#!/usr/bin/env python3
"""Batch-matches exact repeating C++ template families across the entire binary."""

from __future__ import annotations

import csv
import json
import re
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"

SIG_268 = [
    "push rbx", "sub rsp, 0x40", "mov rax, qword ptr [rip]", "mov rbx, rdx", "cmp rax, 2",
    "je T", "lea rax, [rip]", "mov byte ptr [rsp + 0x30], 0", "mov qword ptr [rsp + 0x20], rax",
    "lea rdx, [rsp + 0x20]", "lea rax, [rip]", "lea rcx, [rip]", "mov qword ptr [rsp + 0x28], rax",
    "call T", "lea rcx, [rsp + 0x20]", "call T", "mov rax, qword ptr [rip]", "mov qword ptr [rbx], rax",
    "mov rax, qword ptr [rip]", "mov qword ptr [rbx + 8], rax", "mov rax, rbx", "add rsp, 0x40",
    "pop rbx", "ret",
]


SIG_457 = [
    "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x40", "mov rdi, rdx", "mov rbx, rcx",
    "mov rdx, rcx", "lea rcx, [rsp + 0x20]", "call T", "mov r8, qword ptr [rip]", "test r8, r8",
    "je T", "movabs rcx, 0xff51afd7ed558ccd", "mov rax, rbx", "shr rax, 0x21", "xor rax, rbx",
    "imul rax, rcx", "mov rdx, rax", "shr rdx, 0x21", "xor rdx, rax", "movabs rax, 0xc4ceb9fe1a85ec53",
    "imul rdx, rax", "mov rax, qword ptr [rip]", "mov rcx, rdx", "shr rcx, 0x21", "xor rcx, rdx",
    "dec rax", "and rcx, rax", "mov rax, qword ptr [r8 + rcx*8]", "lea rdx, [r8 + rcx*8]",
    "test rax, rax", "je T", "nop dword ptr [rax]", "cmp rbx, qword ptr [rax + 8]", "je T",
    "mov rdx, rax", "mov rax, qword ptr [rax]", "test rax, rax", "jne T", "mov rcx, qword ptr [rdx]",
    "test rcx, rcx", "je T", "add rcx, 0x10", "mov rdx, rdi", "call T", "jmp T",
    "cmp qword ptr [rip], 0", "jne T", "cmp qword ptr [rip], 0", "je T", "mov rdx, rdi",
    "lea rcx, [rip]", "call T", "lea rcx, [rsp + 0x20]", "call T", "mov rbx, qword ptr [rsp + 0x50]",
    "add rsp, 0x40", "pop rdi", "ret",
]


SIG_59 = [
    "push rbx", "sub rsp, 0x20", "lea rax, [rip]", "mov rbx, rcx", "mov qword ptr [rcx], rax",
    "cmp rcx, qword ptr [rip]", "je T", "mov rcx, qword ptr [rcx + 0x18]", "test rcx, rcx", "je T",
    "mov rax, qword ptr [rcx]", "mov edx, 1", "call qword ptr [rax]", "lea rcx, [rbx + 8]",
    "call T", "mov rcx, rbx", "add rsp, 0x20", "pop rbx", "jmp T",
]


SIG_ERASE = [
    "push rbp", "sub rsp, 0x20", "mov r9, qword ptr [rcx + {OFF_B}]", "mov rbp, rcx",
    "test r9, r9", "je T", "movsxd rax, edx", "movabs rcx, 0xc4ceb9fe1a85ec53",
]


def match_erase_i32(ins_list: list) -> tuple[int, int, int] | None:
    if len(ins_list) < 40 or ins_list[-1].mnemonic != "ret":
        return None
    if ins_list[0].mnemonic != "push" or ins_list[0].op_str != "rbp":
        return None
    if ins_list[1].mnemonic != "sub" or ins_list[1].op_str != "rsp, 0x20":
        return None
    m_b = re.fullmatch(r"mov r9, qword ptr \[rcx \+ (0x[0-9a-f]+)\]", f"{ins_list[2].mnemonic} {ins_list[2].op_str}")
    if not m_b or ins_list[3].op_str != "rbp, rcx" or ins_list[6].mnemonic != "movsxd":
        return None
    if not any("0xff51afd7ed558ccd" in x.op_str for x in ins_list):
        return None
    off_b = int(m_b.group(1), 16)
    off_bc, off_cnt = None, None
    for x in ins_list:
        s = f"{x.mnemonic} {x.op_str}"
        m1 = re.fullmatch(r"mov rax, qword ptr \[rbp \+ (0x[0-9a-f]+)\]", s)
        if m1:
            off_bc = int(m1.group(1), 16)
        m2 = re.fullmatch(r"dec qword ptr \[rbp \+ (0x[0-9a-f]+)\]", s)
        if m2:
            off_cnt = int(m2.group(1), 16)
    if off_bc is None or off_cnt is None or off_b != off_bc + 8 or off_cnt != off_b + 8:
        return None
    return off_bc, off_b, off_cnt


def gen_erase_i32(name: str, off_bc: int) -> tuple[str, str]:
    decls = (
        f"struct M_{name} {{ u8 pad[{off_bc}]; u64 bc; N86** b; u64 cnt; }}; "
        f"extern u8 gt_{name}; extern void dn_{name}(N86*, u32); extern void fn_{name}(N86*, u8*, i32, u64);"
    )
    code = (
        f"void {name}(M_{name}* m, i32 key) {{ if (!m->b) return; u64 h = (std::int64_t)key; "
        f"h ^= h >> 0x21; h *= 0xff51afd7ed558ccdULL; h ^= h >> 0x21; h *= 0xc4ceb9fe1a85ec53ULL; h ^= h >> 0x21; "
        f"N86** p = &m->b[h & (m->bc - 1)]; for (N86* n = *p; n; p = &n->next, n = *p) {{ if (key == n->key) break; }} "
        f"if (N86* v = *p) {{ N86* nxt = v->next; dn_{name}(v, 0); fn_{name}(v, &gt_{name}, -6, 0); *p = nxt; --m->cnt; }} }}"
    )
    return decls, code


SIG_88 = [
    "push rbx", "sub rsp, 0x20", "lea rax, [rip]", "mov rbx, rcx", "mov qword ptr [rcx], rax",
    "cmp rcx, qword ptr [rip]", "je T", "mov rcx, qword ptr [rcx + 0x18]", "test rcx, rcx", "je T",
    "mov rax, qword ptr [rcx]", "mov edx, 1", "call qword ptr [rax]",
    "mov rcx, qword ptr [rbx + 0x20]", "test rcx, rcx", "je T",
    "mov rax, qword ptr [rcx]", "mov edx, 1", "call qword ptr [rax]",
    "lea rcx, [rbx + 8]", "call T", "mov rcx, rbx", "add rsp, 0x20", "pop rbx", "jmp T",
]


SIG_110 = [
    "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "mov rbx, qword ptr [rcx + 0x18]",
    "lea rax, [rip]", "mov qword ptr [rcx], rax", "mov rdi, rcx", "cmp rbx, qword ptr [rip]",
    "je T", "test rbx, rbx", "je T", "cmp qword ptr [rbx + 0x10], 0", "jl T",
    "mov rcx, qword ptr [rbx]", "lea rdx, [rip]", "xor r9d, r9d", "lea r8d, [r9 - 6]", "call T",
    "mov edx, 0x28", "mov rcx, rbx", "call T", "lea rcx, [rdi + 8]", "call T",
    "mov rcx, rdi", "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "jmp T",
]


def gen_110(name: str) -> tuple[str, str]:
    decls = (
        f"extern u8 gv_{name}, gt_{name}; extern S110* ge_{name}; "
        f"extern void wf_{name}(void*, u8*, i32, u64); extern void wfs_{name}(S110*, u32); "
        f"extern void ca_{name}(u64*); extern void cb_{name}(O110*);"
    )
    code = (
        f"void {name}(O110* self) {{ S110* s = self->s; self->vtbl = &gv_{name}; "
        f"if (s != ge_{name} && s) {{ if (s->cap >= 0) {{ wf_{name}(s->data, &gt_{name}, -6, 0); }} "
        f"wfs_{name}(s, 0x28); }} ca_{name}(&self->f8); cb_{name}(self); }}"
    )
    return decls, code


SIG_44C = [
    "sub rsp, 0x28", "cmp rcx, rdx", "jne T", "xor al, al", "add rsp, 0x28", "ret",
    "movups xmm0, xmmword ptr [rdx + 0x20]", "add rdx, 0x30", "movups xmmword ptr [rcx + 0x20], xmm0",
    "add rcx, 0x30", "call T", "mov al, 1", "add rsp, 0x28", "ret",
]


def gen_44c(name: str) -> tuple[str, str]:
    d = f"extern void cr_{name}(u64*, u64*);"
    c = f"bool {name}(O44C* a, O44C* b) {{ if (a == b) return false; a->v = b->v; cr_{name}(&a->f30, &b->f30); return true; }}"
    return d, c


SIG_105 = [
    "sub rsp, 0x28", "mov rax, qword ptr gs:[0x58]", "mov ecx, dword ptr [rip]", "mov edx, 0x110",
    "mov rcx, qword ptr [rax + rcx*8]", "mov eax, dword ptr [rdx + rcx]", "cmp dword ptr [rip], eax",
    "jg T", "mov eax, dword ptr [rip]", "add rsp, 0x28", "ret", "lea rcx, [rip]", "call T",
    "cmp dword ptr [rip], -1", "jne T", "mov eax, dword ptr [rip]", "lea rcx, [rip]", "inc eax",
    "mov dword ptr [rip], eax", "mov dword ptr [rip], eax", "call T", "jmp T",
]
SIG_125 = [
    "push rbx", "sub rsp, 0x20", "mov rax, qword ptr gs:[0x58]", "mov ecx, dword ptr [rip]",
    "mov edx, 0x110", "mov rcx, qword ptr [rax + rcx*8]", "mov eax, dword ptr [rdx + rcx]",
    "cmp dword ptr [rip], eax", "jg T", "lea rax, [rip]", "add rsp, 0x20", "pop rbx", "ret",
    "lea rcx, [rip]", "call T", "cmp dword ptr [rip], -1", "jne T", "lea rbx, [rip]",
    "mov rcx, rbx", "lea r8, [rip]", "lea rdx, [rip]", "call T", "lea rcx, [rip]", "call T",
    "mov rax, rbx", "add rsp, 0x20", "pop rbx", "ret",
]
SIG_98 = [
    "sub rsp, 0x28", "mov rax, qword ptr gs:[0x58]", "mov ecx, dword ptr [rip]", "mov edx, 0x110",
    "mov rcx, qword ptr [rax + rcx*8]", "mov eax, dword ptr [rdx + rcx]", "cmp dword ptr [rip], eax",
    "jg T", "lea rax, [rip]", "add rsp, 0x28", "ret", "lea rcx, [rip]", "call T",
    "cmp dword ptr [rip], -1", "jne T", "lea rcx, [rip]", "call T", "lea rcx, [rip]", "call T", "jmp T",
]


def gen_105(name: str) -> tuple[str, str]:
    return f"extern u32 gc_{name};", f"u32 {name}() {{ static u32 sv = ++gc_{name}; return sv; }}"


def gen_125(name: str) -> tuple[str, str]:
    d = (
        f"extern u8 gn_{name}; extern void gf_{name}(); struct S_{name}; "
        f"extern void in_{name}(S_{name}*, u8*, void(*)()); "
        f"struct S_{name} {{ u64 a[4]; S_{name}() {{ in_{name}(this, &gn_{name}, gf_{name}); }} }};"
    )
    c = f"S_{name}* {name}() {{ static S_{name} so; return &so; }}"
    return d, c


def gen_98(name: str) -> tuple[str, str]:
    d = f"struct S_{name}; extern void dt_{name}(S_{name}*); struct S_{name} {{ u64 a[4]; ~S_{name}() {{ dt_{name}(this); }} }};"
    c = f"S_{name}* {name}() {{ static S_{name} so; return &so; }}"
    return d, c


SIG_184 = [
    "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x30", "mov rax, qword ptr gs:[0x58]",
    "mov rbx, rcx", "mov r8d, dword ptr [rip]", "movzx edi, dl", "mov ecx, 0x110",
    "mov qword ptr [rsp + 0x50], 0", "mov r8, qword ptr [rax + r8*8]", "mov eax, dword ptr [rcx + r8]",
    "cmp dword ptr [rip], eax", "jg T", "mov r8d, dword ptr [rip]", "lea rcx, [rsp + 0x50]",
    "mov byte ptr [rsp + 0x28], 0", "mov r9d, 1", "mov rdx, rbx", "mov byte ptr [rsp + 0x20], dil",
    "call T", "mov rdx, qword ptr [rsp + 0x50]", "test rdx, rdx", "je T", "mov rcx, rbx",
    "call T", "xor eax, eax", "mov rbx, qword ptr [rsp + 0x40]", "add rsp, 0x30", "pop rdi", "ret",
    "lea rcx, [rip]", "call T", "cmp dword ptr [rip], -1", "jne T", "mov eax, dword ptr [rip]",
    "lea rcx, [rip]", "inc eax", "mov dword ptr [rip], eax", "mov dword ptr [rip], eax", "call T", "jmp T",
]


def gen_184(name: str) -> tuple[str, str]:
    d = (
        f"extern u32 gc_{name}; "
        f"extern i32 lk_{name}(void**, void*, u32, u32, u8, u8); "
        f"extern void le_{name}(void*, void*);"
    )
    c = (
        f"i32 {name}(void* self, u8 flag) {{ void* msg = 0; static u32 sk = ++gc_{name}; "
        f"i32 r = lk_{name}(&msg, self, sk, 1, flag, 0); "
        f"if (msg) {{ le_{name}(self, msg); return 0; }} return r; }}"
    )
    return d, c


def match_109_sso(ins_list: list) -> str | None:
    if len(ins_list) != 19 or ins_list[-1].mnemonic != "jmp":
        return None
    if [norm(x) for x in ins_list[:9]] != [
        "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "lea rdi, [rip]",
        "mov rbx, rdi", "lea rcx, [rip]", "or rbx, 1", "mov qword ptr [rip], rbx", "call T",
    ]:
        return None
    m = re.fullmatch(r"mov dword ptr \[rip\], (0x[0-9a-f]+|\d+)", norm(ins_list[10]))
    if not m or [norm(x) for x in ins_list[11:15]] != [
        "mov qword ptr [rip], rdi", "mov qword ptr [rip], rbx",
        "mov dword ptr [rip], 0xffffffff", "mov dword ptr [rip], 0x80000000",
    ]:
        return None
    return m.group(1)


def gen_109_sso(name: str, k: str) -> tuple[str, str]:
    d = (
        f"extern u8 go_{name}, gb_{name}, gd_{name}; extern u64 gp1_{name}, gca_{name}; "
        f"extern u32 gl_{name}, gh_{name}; extern void* gp2_{name}; extern i32 gn_{name}; "
        f"extern void in_{name}(u8*); extern void ax_{name}(u8*);"
    )
    c = (
        f"void {name}() {{ u64 t = reinterpret_cast<u64>(&gb_{name}) | 1ULL; gp1_{name} = t; "
        f"in_{name}(&go_{name}); gl_{name} = {k}; gp2_{name} = &gb_{name}; gca_{name} = t; "
        f"gn_{name} = -1; gh_{name} = 0x80000000u; ax_{name}(&gd_{name}); }}"
    )
    return d, c


SIG_16_RET1 = ["sub rsp, 0x28", "call T", "mov al, 1", "add rsp, 0x28", "ret"]


def match_14_lea(ins_list: list) -> str | None:
    if len(ins_list) != 5:
        return None
    n = [norm(x) for x in ins_list]
    if n[:2] != ["test rcx, rcx", "jne T"] or n[3:] != ["ret", "jmp T"]:
        return None
    m = re.fullmatch(r"lea eax, \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[2])
    return m.group(1) if m else None


def gen_16_ret1(name: str) -> tuple[str, str]:
    return f"extern void f16_{name}();", f"bool {name}() {{ f16_{name}(); return true; }}"


def gen_14_lea(name: str, k: str) -> tuple[str, str]:
    return f"extern u32 t14_{name}(void*);", f"u32 {name}(void* p) {{ if (!p) return {k}; return t14_{name}(p); }}"


def match_78_fwd(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 15 or ins_list[-1].mnemonic != "ret":
        return None
    if [norm(x) for x in ins_list[:10]] != [
        "sub rsp, 0x68", "mov eax, dword ptr [rsp + 0x90]", "xor r10d, r10d",
        "mov dword ptr [rsp + 0x50], eax", "lea rax, [rip]", "mov dword ptr [rsp + 0x48], r10d",
        "mov qword ptr [rsp + 0x40], rax", "lea rax, [rip]", "mov qword ptr [rsp + 0x38], rax",
        "mov dword ptr [rsp + 0x30], r10d",
    ]:
        return None
    m2 = re.fullmatch(r"mov dword ptr \[rsp \+ 0x28\], (0x[0-9a-f]+|\d+)", f"{ins_list[10].mnemonic} {ins_list[10].op_str}")
    m1 = re.fullmatch(r"mov dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", f"{ins_list[11].mnemonic} {ins_list[11].op_str}")
    if not m1 or not m2 or ins_list[12].mnemonic != "call":
        return None
    return m1.group(1), m2.group(1)


def gen_78_fwd(name: str, k1: str, k2: str) -> tuple[str, str]:
    d = (
        f"extern void fa_{name}(); extern void fb_{name}(); "
        f"extern void c78_{name}(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);"
    )
    c = (
        f"void {name}(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) {{ "
        f"c78_{name}(a1, a2, a3, a4, {k1}, {k2}, 0, (void*)&fb_{name}, (void*)&fa_{name}, 0, a5); }}"
    )
    return d, c


SIG_99 = [
    "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "xor ebx, ebx", "mov rdi, rcx",
    "cmp qword ptr [rcx + 8], rbx", "jbe T", "nop word ptr [rax + rax]", "mov rcx, qword ptr [rdi]",
    "lea rdx, [rip]", "xor r9d, r9d", "mov rcx, qword ptr [rcx + rbx*8]", "lea r8d, [r9 - 6]",
    "call T", "inc rbx", "cmp rbx, qword ptr [rdi + 8]", "jb T", "mov rcx, qword ptr [rdi]",
    "lea rdx, [rip]", "xor r9d, r9d", "lea r8d, [r9 - 6]", "mov rbx, qword ptr [rsp + 0x30]",
    "add rsp, 0x20", "pop rdi", "jmp T",
]


def gen_99(name: str) -> tuple[str, str]:
    d = f"extern u8 gt1_{name}, gt2_{name}; extern void wf_{name}(void*, u8*, i32, u64);"
    c = f"void {name}(V99* v) {{ for (u64 i = 0; i < v->count; ++i) {{ wf_{name}(v->arr[i], &gt1_{name}, -6, 0); }} wf_{name}(v->arr, &gt2_{name}, -6, 0); }}"
    return d, c


SIG_78B = [
    "mov qword ptr [rsp + 8], rbx", "mov qword ptr [rsp + 0x10], rsi", "push rdi", "sub rsp, 0x20",
    "lea rax, [rip]", "mov dword ptr [rcx + 0x18], 0", "mov qword ptr [rcx], rax", "mov rsi, rcx",
    "add rcx, 0x20", "mov rdi, rdx", "call T", "mov rdx, rdi", "lea rcx, [rsi + 0x20]", "call T",
    "mov rbx, qword ptr [rsp + 0x30]", "mov rax, rsi", "mov rsi, qword ptr [rsp + 0x38]",
    "add rsp, 0x20", "pop rdi", "ret",
]
SIG_93 = [
    "push rbx", "sub rsp, 0x20", "mov rbx, qword ptr [rip]", "test rbx, rbx", "je T",
    "mov qword ptr [rsp + 0x30], rdi", "nop word ptr [rax + rax]", "mov rdx, qword ptr [rbx + 8]",
    "lea rcx, [rip]", "call T", "mov rdi, qword ptr [rbx + 0x10]", "lea rdx, [rip]",
    "xor r9d, r9d", "mov rcx, rbx", "lea r8d, [r9 - 6]", "call T", "mov rbx, rdi",
    "test rdi, rdi", "jne T", "mov rdi, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rbx", "ret",
]


def gen_78b(name: str) -> tuple[str, str]:
    d = f"extern u8 gv_{name}; extern void if20_{name}(u64*); extern void ia_{name}(u64*, void*);"
    c = f"O44* {name}(O44* self, void* arg) {{ self->f18 = 0; self->vtbl = &gv_{name}; if20_{name}(&self->f20); ia_{name}(&self->f20, arg); return self; }}"
    return d, c


def gen_93(name: str) -> tuple[str, str]:
    d = f"extern N93* gh_{name}; extern u8 gc_{name}, gt_{name}; extern void ur_{name}(u8*, void*); extern void wf_{name}(N93*, u8*, i32, u64);"
    c = f"void {name}() {{ N93* n = gh_{name}; while (n) {{ ur_{name}(&gc_{name}, n->val); N93* nxt = n->next; wf_{name}(n, &gt_{name}, -6, 0); n = nxt; }} }}"
    return d, c


SIG_46 = [
    "push rbx", "sub rsp, 0x20", "mov edx, 1", "mov rbx, rcx", "call T",
    "call T", "movaps xmm1, xmm0", "mov rcx, rbx", "call T", "mov eax, 1",
    "add rsp, 0x20", "pop rbx", "ret",
]
SIG_44A = [
    "push rbx", "sub rsp, 0x20", "lea rax, [rip]", "mov dword ptr [rcx + 0x18], 0",
    "mov qword ptr [rcx], rax", "mov rbx, rcx", "add rcx, 0x20", "call T",
    "mov rax, rbx", "add rsp, 0x20", "pop rbx", "ret",
]
SIG_44B = [
    "sub rsp, 0x28", "mov eax, dword ptr [rip]", "inc eax", "mov dword ptr [rip], eax",
    "cmp eax, 1", "jne T", "call T", "lea rcx, [rip]", "add rsp, 0x28", "jmp T",
]


def gen_46(name: str) -> tuple[str, str]:
    d = f"extern void ca_{name}(void*, u32); extern f32 gf_{name}(); extern void pf_{name}(void*, f32);"
    c = f"i32 {name}(void* lua) {{ ca_{name}(lua, 1); pf_{name}(lua, gf_{name}()); return 1; }}"
    return d, c


def gen_44a(name: str) -> tuple[str, str]:
    d = f"extern u8 gv_{name}; extern void if20_{name}(u64*);"
    c = f"O44* {name}(O44* self) {{ self->f18 = 0; self->vtbl = &gv_{name}; if20_{name}(&self->f20); return self; }}"
    return d, c


def gen_44b(name: str) -> tuple[str, str]:
    d = f"extern i32 gr_{name}; extern u8 gd_{name}; extern void io_{name}(); extern void ar_{name}(u8*);"
    c = f"void {name}() {{ if (++gr_{name} == 1) io_{name}(); ar_{name}(&gd_{name}); }}"
    return d, c


SIG_55 = [
    "sub rsp, 0x28", "xor edx, edx", "lea rcx, [rip]", "call T", "mov rax, qword ptr [rip]",
    "lea rcx, [rip]", "mov byte ptr [rax], 0", "mov qword ptr [rip], 0", "add rsp, 0x28", "jmp T",
]
SIG_52 = [
    "sub rsp, 0x38", "mov r9d, 0xfffffffe", "mov byte ptr [rsp + 0x20], 1", "lea r8, [rip]",
    "xor edx, edx", "lea rcx, [rip]", "call T", "lea rcx, [rip]", "add rsp, 0x38", "jmp T",
]
SIG_32 = [
    "mov rcx, qword ptr [rip]", "test rcx, rcx", "je T", "xor r9d, r9d",
    "lea rdx, [rip]", "lea r8d, [r9 - 2]", "jmp T", "ret",
]
SIG_41 = [
    "push rbx", "sub rsp, 0x20", "lea rax, [rip]", "mov rbx, rcx", "mov qword ptr [rcx], rax",
    "add rcx, 8", "call T", "mov rcx, rbx", "add rsp, 0x20", "pop rbx", "jmp T",
]


def gen_55(name: str) -> tuple[str, str]:
    d = f"extern u8 g1_{name}, g4_{name}; extern u8* g2_{name}; extern u64 g3_{name}; extern void f1_{name}(u8*, u32); extern void f2_{name}(u8*);"
    c = f"void {name}() {{ f1_{name}(&g1_{name}, 0); *g2_{name} = 0; g3_{name} = 0; f2_{name}(&g4_{name}); }}"
    return d, c


def gen_52(name: str) -> tuple[str, str]:
    d = f"extern u8 g1_{name}, g2_{name}, g3_{name}; extern void f1_{name}(u8*, u32, u8*, i32, u8); extern void f2_{name}(u8*);"
    c = f"void {name}() {{ f1_{name}(&g1_{name}, 0, &g2_{name}, -2, 1); f2_{name}(&g3_{name}); }}"
    return d, c


def gen_32(name: str) -> tuple[str, str]:
    d = f"extern void* gp_{name}; extern u8 gt_{name}; extern void wf_{name}(void*, u8*, i32, u64);"
    c = f"void {name}() {{ if (gp_{name}) wf_{name}(gp_{name}, &gt_{name}, -2, 0); }}"
    return d, c


def gen_41(name: str) -> tuple[str, str]:
    d = f"extern u8 gv_{name}; extern void ca_{name}(u64*); extern void cb_{name}(O41*);"
    c = f"void {name}(O41* self) {{ self->vtbl = &gv_{name}; ca_{name}(&self->f8); cb_{name}(self); }}"
    return d, c


SIG_PB_READ = [
    "mov qword ptr [rsp + 0x10], rbx", "mov qword ptr [rsp + 0x18], rsi", "push rdi", "sub rsp, 0x20",
    "mov rax, qword ptr [rcx + 8]", "mov rsi, rdx", "mov rbx, rcx", "cmp rax, qword ptr [rcx + 0x10]",
    "jae T", "movzx ecx, byte ptr [rax]",
]


def gen_pb_read(name: str) -> tuple[str, str]:
    decls = (
        f"extern bool rvs_{name}(CI175*, u32*); extern i32 pl_{name}(CI175*, i32); "
        f"extern bool mp_{name}(void*, CI175*); extern void ppl_{name}(CI175*, i32);"
    )
    code = (
        f"bool {name}(CI175* in, void* msg) {{ u32 len; u8* p = in->cur; "
        f"if (p < in->end && *p < 0x80) {{ len = *p; in->cur = p + 1; }} "
        f"else if (!rvs_{name}(in, &len)) {{ return false; }} "
        f"if (++in->depth > in->max_depth) return false; "
        f"i32 old_lim = pl_{name}(in, (i32)len); "
        f"if (!mp_{name}(msg, in) || !in->legit) return false; "
        f"ppl_{name}(in, old_lim); if (in->depth > 0) --in->depth; return true; }}"
    )
    return decls, code


def match_pb_write_msg(ins_list: list) -> int | None:
    if not 30 <= len(ins_list) <= 38 or ins_list[-1].mnemonic != "jmp":
        return None
    if [norm(x) for x in ins_list[:6]] != ["push rbx", "sub rsp, 0x20", "lea ecx, [rcx*8]", "mov rbx, rdx", "or ecx, 2", "cmp ecx, 0x80"]:
        return None
    for x in ins_list[16:]:
        m = re.fullmatch(r"mov ecx, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", f"{x.mnemonic} {x.op_str}")
        if m:
            return int(m.group(1), 0)
    return None


def gen_pb_write_msg(name: str, off: int) -> tuple[str, str]:
    decls = (
        f"struct Pb_{name} {{ u8 p[{off}]; u32 cached_size; }}; "
        f"extern u8* wvs_{name}(u32, u8*); extern u8* ser_{name}(Pb_{name}*, u8*);"
    )
    code = (
        f"u8* {name}(u32 field_num, Pb_{name}* m, u8* out) {{ "
        f"u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_{name}); "
        f"u32 sz = m->cached_size; "
        f"if (sz < 0x80) {{ p[0] = (u8)sz; return ser_{name}(m, p + 1); }} "
        f"return ser_{name}(m, wvs_{name}(sz, p)); }}"
    )
    return decls, code


def match_n_child_dtor(ins_list: list) -> list[int] | None:
    if len(ins_list) < 19 or ins_list[-1].mnemonic != "jmp":
        return None
    head = [norm(x) for x in ins_list[:7]]
    if head != ["push rbx", "sub rsp, 0x20", "lea rax, [rip]", "mov rbx, rcx", "mov qword ptr [rcx], rax", "cmp rcx, qword ptr [rip]", "je T"]:
        return None
    tail = [norm(x) for x in ins_list[-6:]]
    if tail != ["lea rcx, [rbx + 8]", "call T", "mov rcx, rbx", "add rsp, 0x20", "pop rbx", "jmp T"]:
        return None
    mid = ins_list[7:-6]
    if len(mid) == 0 or len(mid) % 6 != 0:
        return None
    offs = []
    for k in range(0, len(mid), 6):
        blk = [norm(x) for x in mid[k : k + 6]]
        reg = "rcx" if k == 0 else "rbx"
        m = re.fullmatch(rf"mov rcx, qword ptr \[{reg} \+ (0x[0-9a-f]+)\]", blk[0])
        if not m or blk[1:] != ["test rcx, rcx", "je T", "mov rax, qword ptr [rcx]", "mov edx, 1", "call qword ptr [rax]"]:
            return None
        offs.append(int(m.group(1), 16))
    return offs


def gen_n_child_dtor(name: str, offs: list[int]) -> tuple[str, str]:
    max_off = max(offs) + 8
    fields = []
    for o in offs:
        fields.append(f"O_{name}* c_{o:x}")
    # Build struct with exact offsets
    s_lines = [f"struct O_{name} {{ void* vtbl; u64 f8; u64 f10;"]
    cur = 0x18
    for o in offs:
        if o > cur:
            s_lines.append(f"u8 p_{o:x}[{o - cur}];")
        s_lines.append(f"O_{name}* c_{o:x};")
        cur = o + 8
    s_lines.append("};")
    decls = (
        " ".join(s_lines) + " "
        f"extern u8 gv_{name}; extern O_{name}* gs_{name}; "
        f"extern void ca_{name}(u64*); extern void cb_{name}(O_{name}*);"
    )
    calls = " ".join(
        f"if (self->c_{o:x}) {{ (*reinterpret_cast<void(***)(O_{name}*, u32)>(self->c_{o:x}))[0](self->c_{o:x}, 1); }}"
        for o in offs
    )
    code = (
        f"void {name}(O_{name}* self) {{ self->vtbl = &gv_{name}; "
        f"if (self != gs_{name}) {{ {calls} }} ca_{name}(&self->f8); cb_{name}(self); }}"
    )
    return decls, code


def norm(i) -> str:
    op = re.sub(r"\[rip [+-] 0x[0-9a-f]+\]", "[rip]", i.op_str)
    if i.mnemonic in ("call", "jmp") or i.mnemonic.startswith("j"):
        if op.startswith("0x"):
            op = "T"
    return f"{i.mnemonic} {op}".strip()


def gen_268(name: str) -> tuple[str, str]:
    decls = (
        f"extern volatile u64 gs_{name}; extern u64 gra_{name}, grb_{name}; "
        f"extern u8 gv_{name}; extern void gfn_{name}(); "
        f"extern void init_{name}(volatile u64*, H268*); extern void clean_{name}(H268*);"
    )
    code = (
        f"struct O_{name} {{ R268 {name}(); }}; "
        f"R268 O_{name}::{name}() {{ "
        f"if (gs_{name} != 2) {{ H268 h; h.vtbl = &gv_{name}; h.flag = 0; h.fn = (void*)&gfn_{name}; "
        f"init_{name}(&gs_{name}, &h); clean_{name}(&h); }} "
        f"R268 r; r.a = gra_{name}; r.b = grb_{name}; return r; }}"
    )
    return decls, code


def gen_457(name: str) -> tuple[str, str]:
    decls = (
        f"extern N457** gb_{name}; extern u64 gbc_{name}; extern F457 gfb_{name}; "
        f"extern void la_{name}(L457*, u64); extern void lr_{name}(L457*); extern void disp_{name}(void*, void*);"
    )
    code = (
        f"void {name}(u64 key, void* out) {{ L457 lk; la_{name}(&lk, key); "
        f"if (gb_{name}) {{ u64 h = key; h ^= h >> 0x21; h *= 0xff51afd7ed558ccdULL; h ^= h >> 0x21; "
        f"h *= 0xc4ceb9fe1a85ec53ULL; h ^= h >> 0x21; N457** p = &gb_{name}[h & (gbc_{name} - 1)]; "
        f"for (N457* n = *p; n; p = &n->next, n = *p) {{ if (key == n->key) break; }} "
        f"if (*p) {{ disp_{name}((*p)->val, out); goto call_fb; }} }} "
        f"if (gfb_{name}.a != 0 || gfb_{name}.b != 0) {{ call_fb: disp_{name}(&gfb_{name}, out); }} "
        f"lr_{name}(&lk); }}"
    )
    return decls, code


def gen_59(name: str) -> tuple[str, str]:
    decls = (
        f"extern u8 gv_{name}; extern O59* gs_{name}; "
        f"extern void ca_{name}(u64*); extern void cb_{name}(O59*);"
    )
    code = (
        f"void {name}(O59* self) {{ self->vtbl = &gv_{name}; "
        f"if (self != gs_{name} && self->child) {{ (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); }} "
        f"ca_{name}(&self->f8); cb_{name}(self); }}"
    )
    return decls, code


def gen_88(name: str) -> tuple[str, str]:
    decls = (
        f"extern u8 gv_{name}; extern O88* gs_{name}; "
        f"extern void ca_{name}(u64*); extern void cb_{name}(O88*);"
    )
    code = (
        f"void {name}(O88* self) {{ self->vtbl = &gv_{name}; "
        f"if (self != gs_{name}) {{ "
        f"if (self->c1) {{ (*reinterpret_cast<void(***)(O88*, u32)>(self->c1))[0](self->c1, 1); }} "
        f"if (self->c2) {{ (*reinterpret_cast<void(***)(O88*, u32)>(self->c2))[0](self->c2, 1); }} "
        f"}} ca_{name}(&self->f8); cb_{name}(self); }}"
    )
    return decls, code


def main() -> int:
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fields = list(reader.fieldnames or [])
        rows = list(reader)

    cands = []
    for row in rows:
        if row["status"] == "matched":
            continue
        sz, rva = int(row["size"]), int(row["rva"], 16)
        if sz == 108:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            n_ins = [norm(x) for x in ins]
            if n_ins == SIG_268:
                d, c = gen_268(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_108_META:
                d, c = gen_108_meta(row["name"])
                cands.append((row, b, d, c))
        if sz == 223:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_457:
                d, c = gen_457(row["name"])
                cands.append((row, b, d, c))
                continue
        if sz == 69:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_59:
                d, c = gen_59(row["name"])
                cands.append((row, b, d, c))
                continue
        if sz == 110:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_110:
                d, c = gen_110(row["name"])
                cands.append((row, b, d, c))
        if sz == 99:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_99:
                d, c = gen_99(row["name"])
                cands.append((row, b, d, c))
        if sz == 44:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_44C:
                d, c = gen_44c(row["name"])
                cands.append((row, b, d, c))
        if sz == 105:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_105:
                d, c = gen_105(row["name"])
                cands.append((row, b, d, c))
        if sz == 236:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_236:
                d, c = gen_236(row["name"])
                cands.append((row, b, d, c))
        if sz == 173:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_173:
                d, c = gen_173(row["name"])
                cands.append((row, b, d, c))
        if 166 <= sz <= 176:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            ln170 = match_170_pb_merge(ins)
            if ln170 is not None:
                d, c = gen_170_pb_merge(row["name"], ln170)
                cands.append((row, b, d, c))
        if 118 <= sz <= 125:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            ln121 = match_121_pb_swap(ins)
            if ln121 is not None:
                d, c = gen_121_pb_swap(row["name"], ln121)
                cands.append((row, b, d, c))
        if sz == 126:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_126_HT:
                d, c = gen_126_ht(row["name"])
                cands.append((row, b, d, c))
        if sz == 5:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_5_JMP:
                d, c = gen_5_jmp(row["name"])
                cands.append((row, b, d, c))
        if sz in (9, 12):
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if sz == 12 and [norm(x) for x in ins] == SIG_12_GLOB:
                d, c = gen_12_glob(row["name"])
                cands.append((row, b, d, c))
            else:
                om = match_rcx_deref_jmp(ins)
                if om is not None:
                    d, c = gen_rcx_deref_jmp(row["name"], om)
                    cands.append((row, b, d, c))
                else:
                    oa = match_rcx_add_jmp(ins)
                    if oa is not None:
                        d, c = gen_rcx_add_jmp(row["name"], oa)
                        cands.append((row, b, d, c))
                    else:
                        ob = match_rdx_add_jmp(ins)
                        if ob is not None:
                            d, c = gen_rdx_add_jmp(row["name"], ob)
                            cands.append((row, b, d, c))
        if 14 <= sz <= 22:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            m18 = match_18_m3(ins)
            if m18 is not None:
                d, c = gen_18_m3(row["name"], *m18)
                cands.append((row, b, d, c))
        if 36 <= sz <= 44:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k40 = match_40_p2(ins)
            if k40 is not None:
                d, c = gen_40_p2(row["name"], k40)
                cands.append((row, b, d, c))
        if 38 <= sz <= 46:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            m43 = match_43_init(ins)
            if m43 is not None:
                d, c = gen_43_init(row["name"], *m43)
                cands.append((row, b, d, c))
        if 34 <= sz <= 40:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            m37 = match_37_init(ins)
            if m37 is not None:
                d, c = gen_37_init(row["name"], m37)
                cands.append((row, b, d, c))
        if sz in (7, 10):
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k10 = match_10_k(ins)
            if k10 is not None:
                d, c = gen_10_k(row["name"], k10)
                cands.append((row, b, d, c))
        if sz in (10, 13):
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k13 = match_13_k(ins)
            if k13 is not None:
                d, c = gen_13_k(row["name"], k13)
                cands.append((row, b, d, c))
        if 17 <= sz <= 20:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            r20 = match_20_rot(ins)
            if r20 is not None:
                d, c = gen_20_rot(row["name"], *r20)
                cands.append((row, b, d, c))
        if 30 <= sz <= 38:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            p34 = match_34_p2(ins)
            if p34 is not None:
                d, c = gen_34_p2(row["name"], p34)
                cands.append((row, b, d, c))
        if sz == 14:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_14_SW:
                d, c = gen_14_sw(row["name"])
                cands.append((row, b, d, c))
        if 41 <= sz <= 48:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k45 = match_45_p2k(ins)
            if k45 is not None:
                d, c = gen_45_p2k(row["name"], k45)
                cands.append((row, b, d, c))
        if sz == 12:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k12g = match_12_gbit(ins)
            if k12g is not None:
                d, c = gen_12_gbit(row["name"], k12g)
                cands.append((row, b, d, c))
        if 10 <= sz <= 14:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            p12 = match_12_pbit(ins)
            if p12 is not None:
                d, c = gen_12_pbit(row["name"], *p12)
                cands.append((row, b, d, c))
        if sz == 29:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_29_STREQ:
                d, c = gen_29_streq(row["name"])
                cands.append((row, b, d, c))
        if 9 <= sz <= 14:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            rb = match_rcx_ubit(ins)
            if rb is not None:
                d, c = gen_rcx_ubit(row["name"], *rb)
                cands.append((row, b, d, c))
            else:
                bb = match_rcx_bbit(ins)
                if bb is not None:
                    d, c = gen_rcx_bbit(row["name"], *bb)
                    cands.append((row, b, d, c))
        if sz == 12:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_12_GZERO:
                d, c = gen_12_gzero(row["name"])
                cands.append((row, b, d, c))
        if 10 <= sz <= 18:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            p14 = match_p14_b0(ins)
            if p14 is not None:
                d, c = gen_p14_b0(row["name"], *p14)
                cands.append((row, b, d, c))
        if 24 <= sz <= 34:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            c30 = match_30_copy_ret1(ins)
            if c30 is not None:
                d, c = gen_30_copy_ret1(row["name"], *c30)
                cands.append((row, b, d, c))
        if sz == 19:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_19_ARG2:
                d, c = gen_19_arg2(row["name"])
                cands.append((row, b, d, c))
        if sz == 8:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_8_R8B1:
                d, c = gen_8_r8b1(row["name"])
                cands.append((row, b, d, c))
        if sz == 7:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_7_IJMP:
                d, c = gen_7_ijmp(row["name"])
                cands.append((row, b, d, c))
        if 38 <= sz <= 44:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            o41 = match_41_vdtor(ins)
            if o41 is not None:
                d, c = gen_41_vdtor(row["name"], o41)
                cands.append((row, b, d, c))
        if 10 <= sz <= 18:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            vo = match_vcall1(ins)
            if vo is not None:
                d, c = gen_vcall1(row["name"], *vo)
                cands.append((row, b, d, c))
        if sz == 10:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_10_IDEREF:
                d, c = gen_10_ideref(row["name"])
                cands.append((row, b, d, c))
        if sz == 7:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            n_ins = [norm(x) for x in ins]
            if n_ins == SIG_7_EDX:
                d, c = gen_7_edx(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_7_ECX0:
                d, c = gen_7_ecx0(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_7_EDX0:
                d, c = gen_7_edx0(row["name"])
                cands.append((row, b, d, c))
            else:
                dlk = match_7_dlk(ins)
                if dlk is not None:
                    d, c = gen_7_dlk(row["name"], dlk)
                    cands.append((row, b, d, c))
        if 7 <= sz <= 12:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            r8o = match_9_r8add(ins)
            if r8o is not None:
                d, c = gen_9_r8add(row["name"], r8o)
                cands.append((row, b, d, c))
        if 50 <= sz <= 62:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            l56 = match_56_list(ins)
            if l56 is not None:
                d, c = gen_56_list(row["name"], *l56)
                cands.append((row, b, d, c))
        if 132 <= sz <= 152:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            p140 = match_140_pb_rep1dtor(ins)
            if p140 is not None:
                d, c = gen_140_pb_rep1dtor(row["name"], *p140)
                cands.append((row, b, d, c))
        if 115 <= sz <= 132:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            p123 = match_123_pb_repdtor(ins)
            if p123 is not None:
                d, c = gen_123_pb_repdtor(row["name"], *p123)
                cands.append((row, b, d, c))
        if 70 <= sz <= 86:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            v78 = match_78_v3(ins)
            if v78 is not None:
                d, c = gen_78_v3(row["name"], *v78)
                cands.append((row, b, d, c))
        if 56 <= sz <= 68:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            s62 = match_62_s3(ins)
            if s62 is not None:
                d, c = gen_62_s3(row["name"], *s62)
                cands.append((row, b, d, c))
        if 50 <= sz <= 64:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            r57 = match_57_reloff(ins)
            if r57 is not None:
                d, c = gen_57_reloff(row["name"], *r57)
                cands.append((row, b, d, c))
        if 68 <= sz <= 84:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            r75 = match_75_reloff(ins)
            if r75 is not None:
                d, c = gen_75_reloff(row["name"], *r75)
                cands.append((row, b, d, c))
        if sz == 12:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_12_GNE:
                d, c = gen_12_gne(row["name"])
                cands.append((row, b, d, c))
        if 9 <= sz <= 15:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            i12 = match_12_idx8(ins)
            if i12 is not None:
                d, c = gen_12_idx8(row["name"], i12)
                cands.append((row, b, d, c))
            else:
                gd = match_12_gderef(ins)
                if gd is not None:
                    d, c = gen_12_gderef(row["name"], gd)
                    cands.append((row, b, d, c))
        if 10 <= sz <= 16:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            rng = match_13_range(ins)
            if rng is not None:
                d, c = gen_13_range(row["name"], *rng)
                cands.append((row, b, d, c))
        if sz == 14:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_14_OUT16:
                d, c = gen_14_out16(row["name"])
                cands.append((row, b, d, c))
            else:
                k14 = match_14_arg5(ins)
                if k14 is not None:
                    d, c = gen_14_arg5(row["name"], k14)
                    cands.append((row, b, d, c))
        if sz == 29:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_29_CPY2:
                d, c = gen_29_cpy2(row["name"])
                cands.append((row, b, d, c))
        if 290 <= sz <= 325:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_306_DB2:
                d, c = gen_306_db2(row["name"])
                cands.append((row, b, d, c))
        if 88 <= sz <= 106:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            v97 = match_97_vlog(ins)
            if v97 is not None:
                d, c = gen_97_vlog(row["name"], v97)
                cands.append((row, b, d, c))
        if 60 <= sz <= 76:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            p68 = match_68_p2(ins)
            if p68 is not None:
                d, c = gen_68_p2(row["name"], *p68)
                cands.append((row, b, d, c))
        if 10 <= sz <= 18:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            o14 = match_14_pif(ins)
            if o14 is not None:
                d, c = gen_14_pif(row["name"], o14)
                cands.append((row, b, d, c))
        if 25 <= sz <= 34:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            p29 = match_29_pfree(ins)
            if p29 is not None:
                d, c = gen_29_pfree(row["name"], *p29)
                cands.append((row, b, d, c))
        if 13 <= sz <= 25:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            p19 = match_19_pif(ins)
            if p19 is not None:
                d, c = gen_19_pif(row["name"], *p19)
                cands.append((row, b, d, c))
        if sz == 14:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_14_GBOOL:
                d, c = gen_14_gbool(row["name"])
                cands.append((row, b, d, c))
        if sz == 28:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_28_GCTX:
                d, c = gen_28_gctx(row["name"])
                cands.append((row, b, d, c))
        if 36 <= sz <= 52:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            v44 = match_44_v16copy(ins)
            if v44 is not None:
                d, c = gen_44_v16copy(row["name"], *v44)
                cands.append((row, b, d, c))
        if 112 <= sz <= 136:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_124_DBP:
                d, c = gen_124_dbp(row["name"])
                cands.append((row, b, d, c))
            else:
                tr1 = match_124_tree_rec(ins)
                if tr1 is not None:
                    d, c = gen_124_tree_rec(row["name"], *tr1)
                    cands.append((row, b, d, c))
                else:
                    tr2 = match_124_tree_root(ins)
                    if tr2 is not None:
                        d, c = gen_124_tree_root(row["name"], *tr2)
                        cands.append((row, b, d, c))
        if 24 <= sz <= 36:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            r31 = match_31_reloff(ins)
            if r31 is not None:
                d, c = gen_31_reloff(row["name"], *r31)
                cands.append((row, b, d, c))
            else:
                d31 = match_31_ptrdiff(ins)
                if d31 is not None:
                    d, c = gen_31_ptrdiff(row["name"], d31)
                    cands.append((row, b, d, c))
        if sz == 15:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            n_ins = [norm(x) for x in ins]
            if n_ins == SIG_15_VTJMP:
                d, c = gen_15_vtjmp(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_15_GSET2:
                d, c = gen_15_gset2(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_15_V16CPY:
                d, c = gen_15_v16cpy(row["name"])
                cands.append((row, b, d, c))
        if 70 <= sz <= 88:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            m79 = match_79_memmove(ins)
            if m79 is not None:
                d, c = gen_79_memmove(row["name"], m79)
                cands.append((row, b, d, c))
        if sz == 63:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_63_ADDDESC:
                d, c = gen_63_adddesc(row["name"])
                cands.append((row, b, d, c))
        if 28 <= sz <= 36:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            gf32 = match_32_gfree(ins)
            if gf32 is not None:
                d, c = gen_32_gfree(row["name"], gf32)
                cands.append((row, b, d, c))
            ins = list(md.disasm(b, int(row["address"], 16)))
            n_ins = [norm(x) for x in ins]
            if n_ins == SIG_32_V16F:
                d, c = gen_32_v16f(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_32_U8U32U8:
                d, c = gen_32_u8u32u8(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_32_U8V16:
                d, c = gen_32_u8v16(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_32_SW:
                d, c = gen_32_sw(row["name"])
                cands.append((row, b, d, c))
        if 56 <= sz <= 70:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            f64 = match_64_f3(ins)
            if f64 is not None:
                d, c = gen_64_f3(row["name"], *f64)
                cands.append((row, b, d, c))
        if 64 <= sz <= 78:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            b71 = match_71_b3(ins)
            if b71 is not None:
                d, c = gen_71_b3(row["name"], *b71)
                cands.append((row, b, d, c))
        if sz == 8:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_8_ARG2:
                d, c = gen_8_arg2(row["name"])
                cands.append((row, b, d, c))
        if sz == 10:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_10_IARG2:
                d, c = gen_10_iarg2(row["name"])
                cands.append((row, b, d, c))
        if sz == 11:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_11_EDXG:
                d, c = gen_11_edxg(row["name"])
                cands.append((row, b, d, c))
        if 10 <= sz <= 18:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            dd = match_13_dd(ins)
            if dd is not None:
                d, c = gen_13_dd(row["name"], *dd)
                cands.append((row, b, d, c))
            else:
                sb = match_12_setb(ins)
                if sb is not None:
                    d, c = gen_12_setb(row["name"], *sb)
                    cands.append((row, b, d, c))
        if sz == 7:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_7_DUP:
                d, c = gen_7_dup(row["name"])
                cands.append((row, b, d, c))
        if 17 <= sz <= 22:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            r20_64 = match_20_rot64(ins)
            if r20_64 is not None:
                d, c = gen_20_rot64(row["name"], *r20_64)
                cands.append((row, b, d, c))
        if 9 <= sz <= 18:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            ddr = match_12_ddret(ins)
            if ddr is not None:
                d, c = gen_12_ddret(row["name"], *ddr)
                cands.append((row, b, d, c))
        if sz == 14:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_14_GTBL8:
                d, c = gen_14_gtbl8(row["name"])
                cands.append((row, b, d, c))
        if sz == 13:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_13_GTBL4:
                d, c = gen_13_gtbl4(row["name"])
                cands.append((row, b, d, c))
        if 14 <= sz <= 22:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            gv = match_20_gvcall(ins)
            if gv is not None:
                d, c = gen_20_gvcall(row["name"], gv)
                cands.append((row, b, d, c))
        if 40 <= sz <= 52:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k46 = match_46_f1f(ins)
            if k46 is not None:
                d, c = gen_46_f1f(row["name"], k46)
                cands.append((row, b, d, c))
        if sz == 56:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_56_4CALL:
                d, c = gen_56_4call(row["name"])
                cands.append((row, b, d, c))
        if 74 <= sz <= 86:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            m80 = match_80_memmove(ins)
            if m80 is not None:
                d, c = gen_79_memmove(row["name"], m80)
                cands.append((row, b, d, c))
        if 12 <= sz <= 18:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k16 = match_16_ins4k(ins)
            if k16 is not None:
                d, c = gen_16_ins4k(row["name"], k16)
                cands.append((row, b, d, c))
        if sz == 16:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_16_CALL0:
                d, c = gen_16_call0(row["name"])
                cands.append((row, b, d, c))
        if sz == 14:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            n_ins = [norm(x) for x in ins]
            if n_ins == SIG_14_G0:
                d, c = gen_14_g0(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_14_DDD:
                d, c = gen_14_ddd(row["name"])
                cands.append((row, b, d, c))
        if sz == 11:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_11_GB:
                d, c = gen_11_gb(row["name"])
                cands.append((row, b, d, c))
        if 9 <= sz <= 18:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            pp = match_13_pp(ins)
            if pp is not None:
                d, c = gen_13_pp(row["name"], *pp)
                cands.append((row, b, d, c))
        if 10 <= sz <= 16:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            s12 = match_12_s32p(ins)
            if s12 is not None:
                d, c = gen_12_s32p(row["name"], *s12)
                cands.append((row, b, d, c))
        if sz == 10:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_10_CB:
                d, c = gen_10_cb(row["name"])
                cands.append((row, b, d, c))
        if 22 <= sz <= 30:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            r26 = match_26_reloff(ins)
            if r26 is not None:
                d, c = gen_26_reloff(row["name"], *r26)
                cands.append((row, b, d, c))
        if sz == 8:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_8_DEREF:
                d, c = gen_8_deref(row["name"])
                cands.append((row, b, d, c))
        if 9 <= sz <= 14:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            cb11 = match_11_objcb(ins)
            if cb11 is not None:
                d, c = gen_11_objcb(row["name"], cb11)
                cands.append((row, b, d, c))
            else:
                k10 = match_10_ecxk(ins)
                if k10 is not None:
                    d, c = gen_10_ecxk(row["name"], k10)
                    cands.append((row, b, d, c))
        if 40 <= sz <= 50:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k45i = match_45_init(ins)
            if k45i is not None:
                d, c = gen_45_init(row["name"], k45i)
                cands.append((row, b, d, c))
            else:
                k44f = match_44_dtorfree(ins)
                if k44f is not None:
                    d, c = gen_44_dtorfree(row["name"], k44f)
                    cands.append((row, b, d, c))
                elif sz == 44 and [norm(x) for x in ins] == SIG_44_INIT2:
                    d, c = gen_44_init2(row["name"])
                    cands.append((row, b, d, c))
        if 16 <= sz <= 22:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            o20 = match_20_m1(ins)
            if o20 is not None:
                d, c = gen_20_m1(row["name"], o20)
                cands.append((row, b, d, c))
        if sz == 28:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            n_ins = [norm(x) for x in ins]
            if n_ins == SIG_28_F4:
                d, c = gen_28_f4(row["name"])
                cands.append((row, b, d, c))
            else:
                lim = match_28_tbl(ins)
                if lim is not None:
                    d, c = gen_28_tbl(row["name"], lim)
                    cands.append((row, b, d, c))
        if sz == 29:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            n_ins = [norm(x) for x in ins]
            if n_ins == SIG_29_BUF:
                d, c = gen_29_buf(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_29_P2:
                d, c = gen_29_p2(row["name"])
                cands.append((row, b, d, c))
        if sz == 44:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_44D:
                d, c = gen_44d(row["name"])
                cands.append((row, b, d, c))
        if 58 <= sz <= 66:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k62 = match_62_sdd(ins)
            if k62 is not None:
                d, c = gen_62_sdd(row["name"], k62)
                cands.append((row, b, d, c))
        if sz == 94:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_94_TREE:
                d, c = gen_94_tree(row["name"])
                cands.append((row, b, d, c))
        if sz == 30:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            n_ins = [norm(x) for x in ins]
            if n_ins == SIG_30_INIT:
                d, c = gen_30_init(row["name"])
                cands.append((row, b, d, c))
        if 24 <= sz <= 36:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            v30 = match_30_vdtor(ins)
            if v30 is not None:
                d, c = gen_30_vdtor(row["name"], v30)
                cands.append((row, b, d, c))
        if sz == 19:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_19_ARG3:
                d, c = gen_19_arg3(row["name"])
                cands.append((row, b, d, c))
        if sz == 21:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_21_FWD:
                d, c = gen_21_fwd(row["name"])
                cands.append((row, b, d, c))
        if sz == 46:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_46_FREE:
                d, c = gen_46_free(row["name"])
                cands.append((row, b, d, c))
        if sz == 142:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_142_HTD:
                d, c = gen_142_htd(row["name"])
                cands.append((row, b, d, c))
        if sz == 18:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_18_DTOR:
                d, c = gen_18_dtor(row["name"])
                cands.append((row, b, d, c))
        if sz == 12:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_12_DTOR:
                d, c = gen_12_dtor(row["name"])
                cands.append((row, b, d, c))
        if sz == 29:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_29_BUF:
                d, c = gen_29_buf(row["name"])
                cands.append((row, b, d, c))
        if sz == 13:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_13_FWD:
                d, c = gen_13_fwd(row["name"])
                cands.append((row, b, d, c))
        if sz == 190:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_190_HTC:
                d, c = gen_190_htc(row["name"])
                cands.append((row, b, d, c))
        if sz == 125:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            n_ins = [norm(x) for x in ins]
            if n_ins == SIG_125:
                d, c = gen_125(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_125_STAT:
                d, c = gen_125_stat(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_125_SDD:
                d, c = gen_125_sdd(row["name"])
                cands.append((row, b, d, c))
        if sz == 98:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_98:
                d, c = gen_98(row["name"])
                cands.append((row, b, d, c))
        if sz == 184:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_184:
                d, c = gen_184(row["name"])
                cands.append((row, b, d, c))
        if 100 <= sz <= 116:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            st109 = match_109_vec_dtor(ins)
            if st109 is not None:
                d, c = gen_109_vec_dtor(row["name"], st109)
                cands.append((row, b, d, c))
                continue
            k109 = match_109_sso(ins)
            if k109:
                d, c = gen_109_sso(row["name"], k109)
                cands.append((row, b, d, c))
        if sz == 16:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_16_RET1:
                d, c = gen_16_ret1(row["name"])
                cands.append((row, b, d, c))
        if 12 <= sz <= 20:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k14 = match_14_lea(ins)
            if k14:
                d, c = gen_14_lea(row["name"], k14)
                cands.append((row, b, d, c))
        if 72 <= sz <= 82:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            m78 = match_78_msdd(ins)
            if m78 is not None:
                d, c = gen_78_msdd(row["name"], *m78)
                cands.append((row, b, d, c))
        if sz == 78:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_78_ADAPT:
                d, c = gen_78_adapt(row["name"])
                cands.append((row, b, d, c))
            elif [norm(x) for x in ins] == SIG_78B:
                d, c = gen_78b(row["name"])
                cands.append((row, b, d, c))
            else:
                fw = match_78_fwd(ins)
                if fw:
                    d, c = gen_78_fwd(row["name"], fw[0], fw[1])
                    cands.append((row, b, d, c))
        if sz == 93:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_93:
                d, c = gen_93(row["name"])
                cands.append((row, b, d, c))
        if sz == 46:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_46:
                d, c = gen_46(row["name"])
                cands.append((row, b, d, c))
        if sz == 44:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            n_ins = [norm(x) for x in ins]
            if n_ins == SIG_44A:
                d, c = gen_44a(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_44B:
                d, c = gen_44b(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_44_IOS:
                d, c = gen_44_ios(row["name"])
                cands.append((row, b, d, c))
        if sz == 55:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_55:
                d, c = gen_55(row["name"])
                cands.append((row, b, d, c))
        if sz == 52:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            n_ins = [norm(x) for x in ins]
            if n_ins == SIG_52:
                d, c = gen_52(row["name"])
                cands.append((row, b, d, c))
            elif n_ins == SIG_52C:
                d, c = gen_52c(row["name"])
                cands.append((row, b, d, c))
        if sz == 32:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_32:
                d, c = gen_32(row["name"])
                cands.append((row, b, d, c))
        if 80 <= sz <= 94:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            s86 = match_86_sdd(ins)
            if s86 is not None:
                d, c = gen_86_sdd(row["name"], *s86)
                cands.append((row, b, d, c))
        if 44 <= sz <= 52:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            cb49b = match_49b_cb(ins)
            if cb49b is not None:
                d, c = gen_49b_cb(row["name"], *cb49b)
                cands.append((row, b, d, c))
        if 48 <= sz <= 60:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k52 = match_52_sdd(ins)
            if k52 is not None:
                d, c = gen_52_sdd(row["name"], k52)
                cands.append((row, b, d, c))
        if 52 <= sz <= 62:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k57 = match_57_chk(ins)
            if k57 is not None:
                d, c = gen_57_chk(row["name"], k57)
                cands.append((row, b, d, c))
        if 48 <= sz <= 58:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            f53 = match_53_free(ins)
            if f53 is not None:
                d, c = gen_53_free(row["name"], *f53)
                cands.append((row, b, d, c))
        if 76 <= sz <= 88:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            fw81 = match_81_fwd(ins)
            if fw81 is not None:
                d, c = gen_81_fwd(row["name"], *fw81)
                cands.append((row, b, d, c))
        if 66 <= sz <= 76:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            fw70 = match_70_fwd(ins)
            if fw70 is not None:
                d, c = gen_70_fwd(row["name"], *fw70)
                cands.append((row, b, d, c))
        if 44 <= sz <= 52:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            cb49 = match_49_cb(ins)
            if cb49 is not None:
                d, c = gen_49_cb(row["name"], *cb49)
                cands.append((row, b, d, c))
        if sz == 32:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_32B:
                d, c = gen_32b(row["name"])
                cands.append((row, b, d, c))
        if 38 <= sz <= 48:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            cb44 = match_44_cb(ins)
            if cb44 is not None:
                d, c = gen_44_cb(row["name"], *cb44)
                cands.append((row, b, d, c))
        if 24 <= sz <= 28:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            o27 = match_27_set(ins)
            if o27 is not None:
                d, c = gen_27_set(row["name"], o27)
                cands.append((row, b, d, c))
        if sz == 55:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_55B:
                d, c = gen_55b(row["name"])
                cands.append((row, b, d, c))
        if 32 <= sz <= 42:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            cb38 = match_38_cb(ins)
            if cb38 is not None:
                d, c = gen_38_cb(row["name"], cb38[0], cb38[1])
                cands.append((row, b, d, c))
        if sz == 33:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_33:
                d, c = gen_33(row["name"])
                cands.append((row, b, d, c))
        if sz == 140:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_140:
                d, c = gen_140(row["name"])
                cands.append((row, b, d, c))
        if sz == 187:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_187:
                d, c = gen_187(row["name"])
                cands.append((row, b, d, c))
        if sz == 96:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            k96 = match_96_cvar(ins)
            if k96 is not None:
                d, c = gen_96_cvar(row["name"], k96)
                cands.append((row, b, d, c))
        if sz == 85:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_85:
                d, c = gen_85(row["name"])
                cands.append((row, b, d, c))
        if sz == 41:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_41:
                d, c = gen_41(row["name"])
                cands.append((row, b, d, c))
        if sz == 175:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if len(ins) >= 10 and [norm(x) for x in ins[:10]] == SIG_PB_READ:
                d, c = gen_pb_read(row["name"])
                cands.append((row, b, d, c))
        if 120 <= sz <= 136:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            pb_off = match_pb_write_msg(ins)
            if pb_off is not None:
                d, c = gen_pb_write_msg(row["name"], pb_off)
                cands.append((row, b, d, c))
        if 69 <= sz <= 260:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            offs = match_n_child_dtor(ins)
            if offs:
                d, c = gen_n_child_dtor(row["name"], offs)
                cands.append((row, b, d, c))
        if 200 <= sz <= 250:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            er = match_erase_i32(ins)
            if er:
                d, c = gen_erase_i32(row["name"], er[0])
                cands.append((row, b, d, c))
        if sz == 31:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            ns = [norm(x) for x in ins]
            if ns == SIG_31_A:
                d, c = gen_31_a(row["name"])
                cands.append((row, b, d, c))
            elif ns == SIG_31_C:
                d, c = gen_31_c(row["name"])
                cands.append((row, b, d, c))
            elif ns == SIG_31_B:
                d, c = gen_31_b(row["name"])
                cands.append((row, b, d, c))
        if sz == 44:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_44_CTOR:
                d, c = gen_44_ctor(row["name"])
                cands.append((row, b, d, c))
        if sz == 20:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_20_ROT3:
                d, c = gen_20_rot3(row["name"])
                cands.append((row, b, d, c))
        if sz == 14:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_14_Z2:
                d, c = gen_14_z2(row["name"])
                cands.append((row, b, d, c))
        if sz == 15:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            ns = [norm(x) for x in ins]
            if ns == SIG_15_SETG:
                d, c = gen_15_setg(row["name"])
                cands.append((row, b, d, c))
            elif ns == SIG_15_FWDG:
                d, c = gen_15_fwdg(row["name"])
                cands.append((row, b, d, c))
        if sz == 22:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_22_THUNK38:
                d, c = gen_22_thunk38(row["name"])
                cands.append((row, b, d, c))
        if sz == 72:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_72_VCALL:
                d, c = gen_72_vcall(row["name"])
                cands.append((row, b, d, c))
        if sz == 65:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_65_LOCK:
                d, c = gen_65_lock(row["name"])
                cands.append((row, b, d, c))
        if sz == 44:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_44_ERR:
                d, c = gen_44_err(row["name"])
                cands.append((row, b, d, c))
        if sz == 63:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_63_LOCK:
                d, c = gen_63_lock(row["name"])
                cands.append((row, b, d, c))
        if sz == 28:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_28_CALL20:
                d, c = gen_28_call20(row["name"])
                cands.append((row, b, d, c))
        if sz == 18:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_18_PAIR:
                d, c = gen_18_pair(row["name"])
                cands.append((row, b, d, c))
        if sz == 12:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_12_FWDG:
                d, c = gen_12_fwdg(row["name"])
                cands.append((row, b, d, c))
        if sz == 27:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_27_PAIR:
                d, c = gen_27_pair(row["name"])
                cands.append((row, b, d, c))
        if sz == 22:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_22_THUNK38_3:
                d, c = gen_22_thunk38_3(row["name"])
                cands.append((row, b, d, c))
        if sz == 63:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_63_INIT:
                d, c = gen_63_init(row["name"])
                cands.append((row, b, d, c))
        if sz == 29:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_29_CTOR:
                d, c = gen_29_ctor(row["name"])
                cands.append((row, b, d, c))
        if sz == 49:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_49_PBCOPY:
                d, c = gen_49_pbcopy(row["name"])
                cands.append((row, b, d, c))
        if sz == 109:
            b = match_mod.read_rva(pe, rva, sz)
            ins = list(md.disasm(b, int(row["address"], 16)))
            if [norm(x) for x in ins] == SIG_109_SINIT:
                d, c = gen_109_sinit(row["name"])
                cands.append((row, b, d, c))

    seen_names: set[str] = set()
    cands = [cand for cand in cands if not (cand[0]["name"] in seen_names or seen_names.add(cand[0]["name"]))]
    print(f"Found {len(cands)} template copies!")
    header = (
        "struct V49 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void clear(); };\n"
        "struct Obj72 { virtual void f0(); virtual const char* f1(); char pad[0x330]; void* f338; };\n"
        "struct V65 { virtual void f0(int); };\n"
        "struct G65 { char pad[8]; u32 off; char pad2[4]; volatile std::int64_t refcnt; char pad3[0x10]; u32 val28; };\n"
        "struct Base31 { char pad[0x10]; u32 f18; virtual void v() {} Base31() : f18(0) {} };\n"
        "struct Sub31a { u32* p; u32 val; Sub31a() : p(&val) {} };\n"
        "struct S31a : Base31 { Sub31a sub; S31a(u32 v) { *sub.p = v; } };\n"
        "struct Sub31c { u8* p; u8 val; Sub31c() : p(&val) {} };\n"
        "struct S31c : Base31 { Sub31c sub; S31c(u8 v) { *sub.p = v; } };\n"
        "struct S31b : Base31 { u64 f20, f28, f30; S31b() : f20(0), f28(0), f30(0) {} };\n"
        "struct S29a : Base31 { Sub31a sub; S29a() { *sub.p = 0; } };\n"
        "struct S44_sub { void** vtbl; char pad[0x10]; u32 f18; char pad2[4]; char sub[8]; };\n"
        "struct R268 { u64 a; u64 b; };\nstruct H268 { void* vtbl; void* fn; u8 flag; };\n"
        "struct N457 { N457* next; u64 key; u8 val[1]; };\nstruct L457 { u64 pad[4]; };\nstruct F457 { u64 a; u64 b; };\n"
        "struct O59 { void* vtbl; u64 f8; u64 f10; O59* child; };\n"
        "struct O88 { void* vtbl; u64 f8; u64 f10; O88* c1; O88* c2; };\n"
        "struct S110 { void* data; u64 len; std::int64_t cap; };\n"
        "struct O110 { void* vtbl; u64 f8; u64 f10; S110* s; };\n"
        "struct O41 { void* vtbl; u64 f8; };\n"
        "struct O44 { void* vtbl; u64 f8; u64 f10; u32 f18; u32 pad; u64 f20; };\n"
        "struct V16 { u64 a; u64 b; };\n"
        "struct O44C { u64 p[4]; V16 v; u64 f30; };\n"
        "struct N93 { u64 f0; void* val; N93* next; };\n"
        "struct V99 { void** arr; u64 count; };\n"
        "struct N86 { N86* next; i32 key; };\n"
        "struct CI175 { u8* vtbl; u8* cur; u8* end; u8 p[0x0c]; u8 legit; u8 p2[0x13]; i32 depth; i32 max_depth; };\n"
        "struct S85 { const void* a; const void* b; u8 c; };\n"
        "struct alignas(16) F16 { f32 x, y, z, w; };\n"
        "struct Out16 { u64 a, b; };\n"
        "struct O140 { virtual void dtor(i32) = 0; };\n"
        "struct HT126 { u64 cap; u64 f8; u64 count; f32 max_load; };\n"
        "struct N173 { N173* next; u64 pad; u8 val[1]; };\n"
        "struct HT173 { u64 cap; N173** buckets; };\n"
        "struct LogMsg { u8 p[0x40]; LogMsg(u32 l, const char* f, u32 ln); ~LogMsg(); void* stream(const char* m); };\n"
        "struct LogFin { void operator=(void* p); };\n"
        "struct Vec109 { u8* data; u64 count; std::int64_t cap; };\n"
        "struct S125b { void* vtbl; u8 p[0x10]; u32 f18; u32 pad; void* f20; };\n"
        "struct HT190 { u64 cap; N173** buckets; u64 count; };\n"
        "struct Buf29 { void* vtbl; u64 f8, f10; u32 f18; u32 pad; u8* ptr; u8 data[1]; };\n"
        "struct N142 { N142* next; };\n"
        "struct HT142 { u64 cap; N142** buckets; };\n"
        "struct O30 { virtual void dtor(u32) = 0; };\n"
        "struct H30 { u8 pad[0x18]; O30* c; };\n"
        "struct S28f { void* vtbl; u64 f8, f10; u32 f18; u32 pad; u8 f20[16]; };\n"
        "struct S44d { void* vtbl; u64 f8, f10; u32 f18; u32 pad; u8 f20[4]; u8 f24[1]; };\n"
        "struct S62d { void* vtbl; };\n"
        "struct Node94 { u64 pad; Node94* left; Node94* right; };\n"
        "template<u32 Off> struct P12b { struct I { u8 p[Off]; u32 f; }* inner; };\n"
        "struct V11c { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };\n"
        "template<u32 Off> struct O11c { u8 pad[Off]; V11c* v; };\n"
        "struct Node56 { Node56* next; };\n"
        "struct V20g { " + " ".join(f"virtual void f{i}(void*) = 0;" for i in range(64)) + " };\n"
        "struct V78v { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(u32, u32, u32, void*, void*); };\n"
        "struct S306 { u8 a; u64 b, c, d; u32 e; u64 f; S306() : a(0), b(0), c(0), d(0), e(0), f(0) {} };\n"
        "struct Ret306 { u8 data[0x1c8]; };\n"
        "struct Tbl306 { S306 items[8]; u8 tail[0x48]; };\n"
        "static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }\n"
        "static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { "
        "if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } "
        "if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } "
        "return slow(tag, out); }"
    )
    matched_names: dict[str, tuple[str, str]] = {}

    with tempfile.TemporaryDirectory() as tmp:
        tmp_p = Path(tmp)
        for chunk_i in range(0, len(cands), 300):
            chunk = cands[chunk_i : chunk_i + 300]
            cpp = tmp_p / f"tmpl_{chunk_i}.cpp"
            obj = tmp_p / f"tmpl_{chunk_i}.obj"
            lines = ['#include <new>', '#include <intrin.h>', '#include <xmmintrin.h>', '#include "wow/types.h"', "namespace wow {", header]
            for _, _, d, c in chunk:
                lines.append(d)
                lines.append(c)
            lines.append("} // namespace wow")
            cpp.write_text("\n".join(lines), encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            compiled = {}
            for sym, raw, relocs in match_mod.extract_coff_functions(obj):
                sub = match_mod.extract_sub_name(sym)
                if sub:
                    compiled[sub] = (raw, relocs)
            for row, target, d, c in chunk:
                hit = compiled.get(row["name"].lower())
                if hit:
                    mb, tb = match_mod.compare_bytes(hit[0], hit[1], target)
                    if tb > 0 and mb == tb:
                        matched_names[row["name"]] = (d, c)

    print(f"100% byte-matched: {len(matched_names)} ({sum(len(t) for r, t, _, _ in cands if r['name'] in matched_names)} bytes)")
    if not matched_names:
        return 0

    out_cpp = ROOT / "src" / "game" / "sweep_templates_92.cpp"
    lines = ['#include <new>', '#include <intrin.h>', '#include <xmmintrin.h>', '#include "wow/types.h"', "", "namespace wow {", "", header, ""]
    for _, (d, c) in matched_names.items():
        lines.append(d)
        lines.append(c)
    lines += ["", "} // namespace wow", ""]
    out_cpp.write_text("\n".join(lines), encoding="utf-8")

    for row in rows:
        if row["name"] in matched_names:
            row["status"] = "matched"
            row["unit"] = "src/game/sweep_templates_92.cpp"

    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fields)
        w.writeheader()
        w.writerows(rows)

    owners_p = ROOT / "config" / "owners.json"
    owners = json.loads(owners_p.read_text(encoding="utf-8"))
    owners["src/game/sweep_templates_92.cpp"] = {"claimed_at": "2026-12-14", "owner": "NiceLikeTryce"}
    owners_p.write_text(json.dumps(owners, indent=2) + "\n", encoding="utf-8")
    return 0


def match_96_cvar(ins_list: list) -> str | None:
    if len(ins_list) != 15:
        return None
    n = [norm(x) for x in ins_list]
    if n[:12] != [
        "sub rsp, 0x28", "lea rdx, [rip]", "lea rcx, [rip]", "call T",
        "movss xmm0, dword ptr [rip]", "lea rax, [rip]", "mov qword ptr [rip], rax",
        "lea rcx, [rip]", "xor eax, eax", "movss dword ptr [rip], xmm0",
        "mov qword ptr [rip], rax", "mov qword ptr [rip], rax",
    ] or n[13:] != ["add rsp, 0x28", "jmp T"]:
        return None
    m = re.fullmatch(r"mov qword ptr \[rip\], (-?0x[0-9a-f]+|-?\d+)", n[12])
    return m.group(1) if m else None


def gen_96_cvar(name: str, k: str) -> tuple[str, str]:
    d = (
        f"extern void* go_{name}; extern const void* gn_{name}; extern void* gv_{name}; "
        f"extern const f32 gfv_{name}; extern f32 gf_{name}; "
        f"extern u64 ga_{name}, gb_{name}, gc_{name}; extern const void* gat_{name}; "
        f"extern void fi_{name}(void*, const void*); extern i32 fat_{name}(const void*);"
    )
    c = (
        f"i32 {name}() {{ fi_{name}(&go_{name}, &gn_{name}); go_{name} = (void*)(&gv_{name}); "
        f"gf_{name} = gfv_{name}; ga_{name} = 0; gb_{name} = 0; gc_{name} = {k}; "
        f"return fat_{name}(&gat_{name}); }}"
    )
    return d, c


SIG_85 = [
    "sub rsp, 0x48", "mov rax, qword ptr [rip]", "cmp rax, 2", "je T",
    "lea rax, [rip]", "mov byte ptr [rsp + 0x30], 0", "mov qword ptr [rsp + 0x20], rax",
    "lea rdx, [rsp + 0x20]", "lea rax, [rip]", "lea rcx, [rip]",
    "mov qword ptr [rsp + 0x28], rax", "call T", "lea rcx, [rsp + 0x20]", "call T",
    "mov rax, qword ptr [rip]", "add rsp, 0x48", "ret",
]


def gen_85(name: str) -> tuple[str, str]:
    d = (
        f"extern volatile u64 gs_{name}; extern const void* ga_{name}; extern void gcb_{name}(); "
        f"extern void fr_{name}(volatile u64*, S85*); extern void fd_{name}(S85*); extern u64 gr_{name};"
    )
    c = (
        f"u64 {name}() {{ if (gs_{name} != 2) {{ S85 s; s.a = &ga_{name}; s.b = (const void*)(&gcb_{name}); "
        f"s.c = 0; fr_{name}(&gs_{name}, &s); fd_{name}(&s); }} return gr_{name}; }}"
    )
    return d, c


SIG_187 = [
    "mov r11, rsp", "sub rsp, 0xa8", "mov rax, qword ptr [rsp + 0x108]", "movups xmm0, xmmword ptr [rax]",
    "movzx eax, byte ptr [rsp + 0x130]", "mov byte ptr [r11 - 0x28], al",
    "movzx eax, byte ptr [rsp + 0x128]", "mov byte ptr [rsp + 0x78], al",
    "movzx eax, byte ptr [rsp + 0x120]", "mov byte ptr [rsp + 0x70], al",
    "movzx eax, byte ptr [rsp + 0x118]", "mov byte ptr [rsp + 0x68], al",
    "mov eax, dword ptr [rsp + 0x110]", "mov dword ptr [rsp + 0x60], eax",
    "lea rax, [r11 - 0x18]", "mov qword ptr [r11 - 0x50], rax",
    "mov eax, dword ptr [rsp + 0x100]", "mov dword ptr [rsp + 0x50], eax",
    "mov eax, dword ptr [rsp + 0xf8]", "mov dword ptr [rsp + 0x48], eax",
    "mov rax, qword ptr [rsp + 0xf0]", "mov qword ptr [r11 - 0x68], rax",
    "mov eax, dword ptr [rsp + 0xe8]", "mov dword ptr [rsp + 0x38], eax",
    "mov eax, dword ptr [rsp + 0xe0]", "mov dword ptr [rsp + 0x30], eax",
    "mov rax, qword ptr [rsp + 0xd8]", "mov qword ptr [r11 - 0x80], rax",
    "mov rax, qword ptr [rsp + 0xd0]", "mov qword ptr [rsp + 0x20], rax",
    "movaps xmmword ptr [r11 - 0x18], xmm0", "call T", "add rsp, 0xa8", "ret",
]


def gen_187(name: str) -> tuple[str, str]:
    d = (
        f"extern void f187_{name}(u64, u64, u64, u64, u64, u64, u32, u32, "
        f"u64, u32, u32, F16, u32, u8, u8, u8, u8);"
    )
    c = (
        f"void {name}(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, "
        f"u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) {{ "
        f"f187_{name}(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }}"
    )
    return d, c


def match_27_set(ins_list: list) -> str | None:
    if len(ins_list) != 8:
        return None
    n = [norm(x) for x in ins_list]
    if n[:4] != ["push rbx", "sub rsp, 0x20", "mov rbx, rcx", "call T"] or n[5:] != ["add rsp, 0x20", "pop rbx", "ret"]:
        return None
    m = re.fullmatch(r"mov qword ptr \[rax \+ (0x[0-9a-f]+|\d+)\], rbx", n[4])
    return m.group(1) if m else None


def gen_27_set(name: str, off: str) -> tuple[str, str]:
    d = f"extern u8* f27_{name}();"
    c = f"void {name}(u64 v) {{ *reinterpret_cast<u64*>(f27_{name}() + {off}) = v; }}"
    return d, c


SIG_55B = [
    "sub rsp, 0x38", "call T", "mov r8, rax", "lea r9, [rip]", "lea rax, [rip]",
    "lea rdx, [rip]", "mov qword ptr [rsp + 0x20], rax", "lea rcx, [rip]",
    "call T", "add rsp, 0x38", "ret",
]


def gen_55b(name: str) -> tuple[str, str]:
    d = (
        f"extern void* fg55_{name}(); extern void fr55_{name}(void*, void*, void*, void*, void*); "
        f"extern u8 ga55_{name}, gb55_{name}, gc55_{name}, gd55_{name};"
    )
    c = f"void {name}() {{ fr55_{name}(&ga55_{name}, &gb55_{name}, fg55_{name}(), &gc55_{name}, &gd55_{name}); }}"
    return d, c


def match_38_cb(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 9:
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "sub rsp, 0x28" or n[2:5] != ["test rax, rax", "je T", "lea rdx, [rsp + 0x30]"] or n[6:] != ["call rax", "add rsp, 0x28", "ret"]:
        return None
    m1 = re.fullmatch(r"mov rax, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[1])
    m2 = re.fullmatch(r"movabs rcx, (0x[0-9a-f]+|\d+)", n[5])
    return (m1.group(1), m2.group(1)) if (m1 and m2) else None


def gen_38_cb(name: str, off: str, h: str) -> tuple[str, str]:
    d = f"using F38_{name} = void(*)(u64, void*);"
    c = f"void {name}(u8* p) {{ auto f = *reinterpret_cast<F38_{name}*>(p + {off}); if (f) {{ u64 out; f({h}ULL, &out); }} }}"
    return d, c


SIG_33 = [
    "sub rsp, 0x28", "mov rax, qword ptr [rip]", "test rax, rax", "jne T",
    "call T", "mov rax, qword ptr [rip]", "add rsp, 0x28", "ret",
]


def gen_33(name: str) -> tuple[str, str]:
    d = f"extern u64 g33_{name}; extern void f33_{name}();"
    c = f"u64 {name}() {{ if (!g33_{name}) {{ f33_{name}(); }} return g33_{name}; }}"
    return d, c


def match_70_fwd(ins_list: list) -> tuple[str, str, str, str] | None:
    if len(ins_list) != 12 or ins_list[-1].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "sub rsp, 0x58" or n[2:6] != [
        "lea rax, [rip]", "mov qword ptr [rsp + 0x40], rax",
        "lea rax, [rip]", "mov qword ptr [rsp + 0x38], rax",
    ] or n[9:] != ["call T", "add rsp, 0x58", "ret"]:
        return None
    m4 = re.fullmatch(r"mov dword ptr \[rsp \+ 0x48\], (0x[0-9a-f]+|\d+)", n[1])
    m3 = re.fullmatch(r"mov dword ptr \[rsp \+ 0x30\], (0x[0-9a-f]+|\d+)", n[6])
    m2 = re.fullmatch(r"mov dword ptr \[rsp \+ 0x28\], (0x[0-9a-f]+|\d+)", n[7])
    m1 = re.fullmatch(r"mov dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", n[8])
    if not (m1 and m2 and m3 and m4):
        return None
    return m1.group(1), m2.group(1), m3.group(1), m4.group(1)


def gen_70_fwd(name: str, k1: str, k2: str, k3: str, k4: str) -> tuple[str, str]:
    d = (
        f"extern void fa70_{name}(); extern void fb70_{name}(); "
        f"extern void c70_{name}(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);"
    )
    c = (
        f"void {name}(u64 a1, u64 a2, u64 a3, u64 a4) {{ "
        f"c70_{name}(a1, a2, a3, a4, {k1}, {k2}, {k3}, (void*)&fb70_{name}, (void*)&fa70_{name}, {k4}); }}"
    )
    return d, c


def match_49_cb(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 13:
        return None
    n = [norm(x) for x in ins_list]
    if n[:2] != ["push rbx", "sub rsp, 0x20"] or n[3:7] != [
        "test rbx, rbx", "je T", "lea rcx, [rsp + 0x30]", "call T",
    ] or n[7] != "mov rdx, rax" or n[9:] != ["call rbx", "add rsp, 0x20", "pop rbx", "ret"]:
        return None
    m1 = re.fullmatch(r"mov rbx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[2])
    m2 = re.fullmatch(r"movabs rcx, (0x[0-9a-f]+|\d+)", n[8])
    return (m1.group(1), m2.group(1)) if (m1 and m2) else None


def gen_49_cb(name: str, off: str, h: str) -> tuple[str, str]:
    d = f"using F49_{name} = void(*)(u64, void*); extern void* fa49_{name}(void*);"
    c = f"void {name}(u8* p) {{ auto f = *reinterpret_cast<F49_{name}*>(p + {off}); if (f) {{ u64 out; f({h}ULL, fa49_{name}(&out)); }} }}"
    return d, c


SIG_32B = ["sub rsp, 0x28", "lea rcx, [rip]", "call T", "lea rcx, [rip]", "add rsp, 0x28", "jmp T"]


def gen_32b(name: str) -> tuple[str, str]:
    d = f"extern u8 go32_{name}, gd32_{name}; extern void fc32_{name}(void*); extern i32 fa32_{name}(void*);"
    c = f"i32 {name}() {{ fc32_{name}(&go32_{name}); return fa32_{name}(&gd32_{name}); }}"
    return d, c


def match_44_cb(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 10:
        return None
    n = [norm(x) for x in ins_list]
    if n[:2] != ["sub rsp, 0x28", "call T"] or n[3:6] != [
        "test r8, r8", "je T", "lea rdx, [rsp + 0x30]",
    ] or n[7:] != ["call r8", "add rsp, 0x28", "ret"]:
        return None
    m1 = re.fullmatch(r"mov r8, qword ptr \[rax \+ (0x[0-9a-f]+|\d+)\]", n[2])
    m2 = re.fullmatch(r"movabs rcx, (0x[0-9a-f]+|\d+)", n[6])
    return (m1.group(1), m2.group(1)) if (m1 and m2) else None


def gen_44_cb(name: str, off: str, h: str) -> tuple[str, str]:
    d = f"using F44_{name} = void(*)(u64, void*); extern u8* fg44_{name}();"
    c = f"void {name}() {{ auto f = *reinterpret_cast<F44_{name}*>(fg44_{name}() + {off}); if (f) {{ u64 out; f({h}ULL, &out); }} }}"
    return d, c


def match_57_chk(ins_list: list) -> str | None:
    if len(ins_list) != 16:
        return None
    n = [norm(x) for x in ins_list]
    if n[:6] != [
        "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20",
        "mov rdi, rdx", "mov rbx, rcx", "mov rcx, rdi",
    ] or n[7:] != [
        "call T", "lea rcx, [rbx + 0x20]", "mov rdx, rdi", "call T",
        "mov rbx, qword ptr [rsp + 0x30]", "test al, al", "setne al",
        "add rsp, 0x20", "pop rdi", "ret",
    ]:
        return None
    m = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[6])
    return m.group(1) if m else None


def gen_57_chk(name: str, k: str) -> tuple[str, str]:
    d = f"extern void fa57_{name}(void*, u32); extern u8 fb57_{name}(void*, void*);"
    c = f"bool {name}(u8* p, void* q) {{ fa57_{name}(q, {k}); return fb57_{name}(p + 0x20, q) != 0; }}"
    return d, c


def match_53_free(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 13:
        return None
    n = [norm(x) for x in ins_list]
    if n[:2] != ["push rbx", "sub rsp, 0x20"] or n[3:5] != ["mov rbx, rcx", "jl T"] or n[6:10] != [
        "lea rdx, [rip]", "xor r9d, r9d", "lea r8d, [r9 - 6]", "call T",
    ] or n[11:] != ["add rsp, 0x20", "pop rbx", "ret"]:
        return None
    m1 = re.fullmatch(r"cmp qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], 0", n[2])
    m2 = re.fullmatch(r"mov rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[5])
    m3 = re.fullmatch(r"mov qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], 0", n[10])
    if not (m1 and m2 and m3) or m2.group(1) != m3.group(1):
        return None
    return m1.group(1), m2.group(1)


def gen_53_free(name: str, foff: str, poff: str) -> tuple[str, str]:
    d = f"extern u8 gt53_{name}; extern void ff53_{name}(void*, u8*, i32, u64);"
    c = (
        f"void {name}(u8* p) {{ if (*reinterpret_cast<std::int64_t*>(p + {foff}) >= 0) {{ "
        f"ff53_{name}(*reinterpret_cast<void**>(p + {poff}), &gt53_{name}, -6, 0); "
        f"*reinterpret_cast<void**>(p + {poff}) = nullptr; }} }}"
    )
    return d, c


def match_81_fwd(ins_list: list) -> tuple[str, str, str, str] | None:
    if len(ins_list) != 14 or ins_list[-1].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[:3] != ["sub rsp, 0x68", "mov eax, dword ptr [rsp + 0x90]", "mov dword ptr [rsp + 0x50], eax"] or n[3] != "lea rax, [rip]" or n[5:8] != [
        "mov qword ptr [rsp + 0x40], rax", "lea rax, [rip]", "mov qword ptr [rsp + 0x38], rax",
    ] or n[11:] != ["call T", "add rsp, 0x68", "ret"]:
        return None
    m4 = re.fullmatch(r"mov dword ptr \[rsp \+ 0x48\], (0x[0-9a-f]+|\d+)", n[4])
    m3 = re.fullmatch(r"mov dword ptr \[rsp \+ 0x30\], (0x[0-9a-f]+|\d+)", n[8])
    m2 = re.fullmatch(r"mov dword ptr \[rsp \+ 0x28\], (0x[0-9a-f]+|\d+)", n[9])
    m1 = re.fullmatch(r"mov dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", n[10])
    if not (m1 and m2 and m3 and m4):
        return None
    return m1.group(1), m2.group(1), m3.group(1), m4.group(1)


def gen_81_fwd(name: str, k1: str, k2: str, k3: str, k4: str) -> tuple[str, str]:
    d = (
        f"extern void fa81_{name}(); extern void fb81_{name}(); "
        f"extern void c81_{name}(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);"
    )
    c = (
        f"void {name}(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) {{ "
        f"c81_{name}(a1, a2, a3, a4, {k1}, {k2}, {k3}, (void*)&fb81_{name}, (void*)&fa81_{name}, {k4}, a5); }}"
    )
    return d, c


def match_52_sdd(ins_list: list) -> str | None:
    if len(ins_list) != 16:
        return None
    n = [norm(x) for x in ins_list]
    if n[:8] != [
        "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20",
        "mov ebx, edx", "mov rdi, rcx", "call T", "test bl, 1", "je T",
    ] or n[9:] != [
        "mov rcx, rdi", "call T", "mov rbx, qword ptr [rsp + 0x30]",
        "mov rax, rdi", "add rsp, 0x20", "pop rdi", "ret",
    ]:
        return None
    m = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[8])
    return m.group(1) if m else None


def gen_52_sdd(name: str, sz_k: str) -> tuple[str, str]:
    d = f"extern void fd52_{name}(void*); extern void ff52_{name}(void*, u64);"
    c = f"void* {name}(void* p, u32 f) {{ fd52_{name}(p); if (f & 1) {{ ff52_{name}(p, {sz_k}); }} return p; }}"
    return d, c


def match_86_sdd(ins_list: list) -> tuple[str, str, str] | None:
    if len(ins_list) != 21:
        return None
    n = [norm(x) for x in ins_list]
    if n[:3] != ["mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20"] or n[4:7] != [
        "mov edi, edx", "mov rbx, rcx", "jl T",
    ] or n[8:12] != ["lea rdx, [rip]", "xor r9d, r9d", "lea r8d, [r9 - 6]", "call T"] or n[13:15] != [
        "test dil, 1", "je T",
    ] or n[16:] != ["mov rcx, rbx", "call T", "mov rax, rbx", "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "ret"]:
        return None
    m1 = re.fullmatch(r"cmp qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], 0", n[3])
    m2 = re.fullmatch(r"mov rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[7])
    m3 = re.fullmatch(r"mov qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], 0", n[12])
    m4 = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[15])
    if not (m1 and m2 and m3 and m4) or m2.group(1) != m3.group(1):
        return None
    return m1.group(1), m2.group(1), m4.group(1)


def gen_86_sdd(name: str, foff: str, poff: str, sz_k: str) -> tuple[str, str]:
    d = f"extern u8 gt86_{name}; extern void ff86_{name}(void*, u8*, i32, u64); extern void fd86_{name}(void*, u64);"
    c = (
        f"void* {name}(u8* p, u32 f) {{ if (*reinterpret_cast<std::int64_t*>(p + {foff}) >= 0) {{ "
        f"ff86_{name}(*reinterpret_cast<void**>(p + {poff}), &gt86_{name}, -6, 0); "
        f"*reinterpret_cast<void**>(p + {poff}) = nullptr; }} "
        f"if (f & 1) {{ fd86_{name}(p, {sz_k}); }} return p; }}"
    )
    return d, c


def match_49b_cb(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 13:
        return None
    n = [norm(x) for x in ins_list]
    if n[:2] != ["push rbx", "sub rsp, 0x30"] or n[3:7] != [
        "test rbx, rbx", "je T", "lea rcx, [rsp + 0x20]", "call T",
    ] or n[7] != "mov rdx, rax" or n[9:] != ["call rbx", "add rsp, 0x30", "pop rbx", "ret"]:
        return None
    m1 = re.fullmatch(r"mov rbx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[2])
    m2 = re.fullmatch(r"movabs rcx, (0x[0-9a-f]+|\d+)", n[8])
    return (m1.group(1), m2.group(1)) if (m1 and m2) else None


def gen_49b_cb(name: str, off: str, h: str) -> tuple[str, str]:
    d = f"using F49b_{name} = void(*)(u64, void*); extern void* fa49b_{name}(Out16*);"
    c = f"void {name}(u8* p) {{ auto f = *reinterpret_cast<F49b_{name}*>(p + {off}); if (f) {{ Out16 out; f({h}ULL, fa49b_{name}(&out)); }} }}"
    return d, c


SIG_140 = [
    "mov qword ptr [rsp + 0x10], rbx", "push rdi", "sub rsp, 0x20",
    "mov rdi, qword ptr [rip]", "lea r8, [rsp + 0x30]", "inc rdi",
    "mov rbx, rcx", "mov rdx, rcx", "mov qword ptr [rip], rdi",
    "lea rcx, [rip]", "mov qword ptr [rsp + 0x30], rdi", "call T",
    "test byte ptr [rbx], 1", "je T", "mov rcx, qword ptr [rbx]",
    "and rcx, 0xfffffffffffffffe", "jne T", "mov rax, rdi",
    "mov rbx, qword ptr [rsp + 0x38]", "add rsp, 0x20", "pop rdi", "ret",
    "mov rcx, rbx", "mov rax, qword ptr [rcx]", "xor edx, edx",
    "call qword ptr [rax]", "test byte ptr [rbx], 1", "je T",
    "mov rcx, qword ptr [rbx]", "xor r9d, r9d", "and rcx, 0xfffffffffffffffe",
    "xor edx, edx", "lea r8d, [r9 - 6]", "call T",
    "mov qword ptr [rbx], 1", "mov rax, rdi",
    "mov rbx, qword ptr [rsp + 0x38]", "add rsp, 0x20", "pop rdi", "ret",
]


def gen_140(name: str) -> tuple[str, str]:
    d = (
        f"extern u64 gc140_{name}; extern u8 gt140_{name}; "
        f"extern u64 fr140_{name}(u8*, u64*, u64*); extern void ff140_{name}(void*, u64, i32, u64);"
    )
    c = (
        f"u64 {name}(u64* raw) {{ u64 id = ++gc140_{name}; "
        f"reg140_helper(&gt140_{name}, raw, id, fr140_{name}); "
        f"O140* p = (*reinterpret_cast<u8*>(raw) & 1) ? reinterpret_cast<O140*>(*raw & ~1ULL) : reinterpret_cast<O140*>(raw); "
        f"if (p) {{ p->dtor(0); if (*reinterpret_cast<u8*>(raw) & 1) {{ ff140_{name}(reinterpret_cast<void*>(*raw & ~1ULL), 0, -6, 0); }} *raw = 1; }} "
        f"return id; }}"
    )
    return d, c


SIG_108_META = [
    "push rbx", "sub rsp, 0x40", "mov rax, qword ptr [rip]", "mov rbx, rdx",
    "cmp rax, 2", "je T", "lea rax, [rip]", "mov byte ptr [rsp + 0x30], 0",
    "mov qword ptr [rsp + 0x20], rax", "lea rdx, [rsp + 0x20]", "lea rax, [rip]",
    "lea rcx, [rip]", "mov qword ptr [rsp + 0x28], rax", "call T",
    "lea rcx, [rsp + 0x20]", "call T", "mov rax, qword ptr [rip]",
    "mov qword ptr [rbx], rax", "mov rax, qword ptr [rip]",
    "mov qword ptr [rbx + 8], rax", "mov rax, rbx", "add rsp, 0x40", "pop rbx", "ret",
]


def gen_108_meta(name: str) -> tuple[str, str]:
    d = (
        f"extern volatile u64 gs108_{name}; extern const void* ga108_{name}; extern void gcb108_{name}(); "
        f"extern void fr108_{name}(volatile u64*, S85*); extern void fd108_{name}(S85*); "
        f"extern u64 gma108_{name}, gmb108_{name};"
    )
    c = (
        f"Out16* {name}(void*, Out16* out) {{ if (gs108_{name} != 2) {{ "
        f"S85 s; s.a = &ga108_{name}; s.b = (const void*)(&gcb108_{name}); s.c = 0; "
        f"fr108_{name}(&gs108_{name}, &s); fd108_{name}(&s); }} "
        f"out->a = gma108_{name}; out->b = gmb108_{name}; return out; }}"
    )
    return d, c


SIG_44_IOS = [
    "sub rsp, 0x28", "mov eax, dword ptr [rip]", "inc eax", "mov dword ptr [rip], eax",
    "cmp eax, 1", "jne T", "call T", "lea rcx, [rip]", "add rsp, 0x28", "jmp T",
]


def gen_44_ios(name: str) -> tuple[str, str]:
    d = f"extern u32 gc44_{name}; extern void fi44_{name}(); extern u8 gd44_{name}; extern i32 fa44_{name}(void*);"
    c = f"i32 {name}() {{ if (++gc44_{name} == 1) {{ fi44_{name}(); }} return fa44_{name}(&gd44_{name}); }}"
    return d, c


SIG_52C = [
    "sub rsp, 0x38", "mov r9d, 0xfffffffe", "mov byte ptr [rsp + 0x20], 1",
    "lea r8, [rip]", "xor edx, edx", "lea rcx, [rip]", "call T",
    "lea rcx, [rip]", "add rsp, 0x38", "jmp T",
]


def gen_52c(name: str) -> tuple[str, str]:
    d = f"extern u8 ga52c_{name}, gb52c_{name}; extern void f152c_{name}(void*, void*, void*, i32, u8); extern void f252c_{name}(void*);"
    c = f"void {name}() {{ f152c_{name}(&ga52c_{name}, nullptr, &gb52c_{name}, -2, 1); f252c_{name}(&ga52c_{name}); }}"
    return d, c


SIG_55C = [
    "sub rsp, 0x28", "xor edx, edx", "lea rcx, [rip]", "call T",
    "mov rax, qword ptr [rip]", "lea rcx, [rip]", "mov byte ptr [rax], 0",
    "mov qword ptr [rip], 0", "add rsp, 0x28", "jmp T",
]


def gen_55c(name: str) -> tuple[str, str]:
    d = f"extern u8* gp55c_{name}; extern u64 gl55c_{name}; extern u8 gd55c_{name}; extern void fi55c_{name}(u8**, u64); extern i32 fa55c_{name}(void*);"
    c = f"i32 {name}() {{ fi55c_{name}(&gp55c_{name}, 0); *gp55c_{name} = 0; gl55c_{name} = 0; return fa55c_{name}(&gd55c_{name}); }}"
    return d, c


SIG_126_HT = [
    "sub rsp, 0x28", "mov rdx, qword ptr [rcx + 0x10]", "mov r9, rcx", "mov r8, qword ptr [rcx]",
    "xorps xmm0, xmm0", "test rdx, rdx", "js T", "cvtsi2ss xmm0, rdx", "jmp T",
    "mov rax, rdx", "and edx, 1", "shr rax, 1", "or rax, rdx", "cvtsi2ss xmm0, rax",
    "addss xmm0, xmm0", "xorps xmm1, xmm1", "test r8, r8", "js T", "cvtsi2ss xmm1, r8", "jmp T",
    "mov rax, r8", "mov rcx, r8", "shr rcx, 1", "and eax, 1", "or rcx, rax",
    "cvtsi2ss xmm1, rcx", "addss xmm1, xmm1", "divss xmm0, xmm1", "comiss xmm0, dword ptr [r9 + 0x18]",
    "jbe T", "lea rdx, [r8 + r8]", "mov rcx, r9", "call T", "mov al, 1", "add rsp, 0x28", "ret",
    "xor al, al", "add rsp, 0x28", "ret",
]


def gen_126_ht(name: str) -> tuple[str, str]:
    d = f"extern void fr126_{name}(HT126*, u64);"
    c = (
        f"bool {name}(HT126* ht) {{ "
        f"if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) {{ "
        f"fr126_{name}(ht, ht->cap * 2); return true; }} return false; }}"
    )
    return d, c


SIG_125_STAT = [
    "push rbx", "sub rsp, 0x20", "mov rax, qword ptr gs:[0x58]", "mov ecx, dword ptr [rip]",
    "mov edx, 0x110", "mov rcx, qword ptr [rax + rcx*8]", "mov eax, dword ptr [rdx + rcx]",
    "cmp dword ptr [rip], eax", "jg T", "lea rax, [rip]", "add rsp, 0x20", "pop rbx", "ret",
    "lea rcx, [rip]", "call T", "cmp dword ptr [rip], -1", "jne T", "lea rbx, [rip]",
    "mov rcx, rbx", "lea r8, [rip]", "lea rdx, [rip]", "call T", "lea rcx, [rip]",
    "call T", "mov rax, rbx", "add rsp, 0x20", "pop rbx", "ret",
]


def gen_125_stat(name: str) -> tuple[str, str]:
    d = f"struct S125_{name} {{ u8 p[0x10]; S125_{name}(void* a, void* b); }}; extern void *ga125_{name}, *gb125_{name};"
    c = f"S125_{name}* {name}() {{ static S125_{name} s(&ga125_{name}, &gb125_{name}); return &s; }}"
    return d, c


SIG_236 = [
    "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "xor edi, edi",
    "mov qword ptr [rcx + 0x1290], 0xffffffffffffffff", "mov qword ptr [rcx + 0xb88], rdi",
    "mov rbx, rcx", "mov qword ptr [rcx + 0xb90], rdi", "mov qword ptr [rcx + 0xb98], rdi",
    "mov qword ptr [rcx + 0xba0], rdi", "mov qword ptr [rcx + 0xba8], rdi",
    "mov qword ptr [rcx + 0xb70], rdi", "mov qword ptr [rcx + 0xbb0], rdi",
    "mov byte ptr [rcx + 0xcbd], dil", "mov qword ptr [rcx + 0x1280], rdi",
    "mov dword ptr [rcx + 0x1288], edi", "mov byte ptr [rcx + 0x135c], dil",
    "mov qword ptr [rcx + 0x1298], rdi", "mov qword ptr [rcx + 0x12a0], rdi",
    "mov qword ptr [rcx + 0x12a8], rdi", "mov dword ptr [rcx + 0x12b0], edi",
    "mov rcx, qword ptr [rcx + 0x12b8]", "call T",
    "mov rcx, qword ptr [rbx + 0x12c0]", "mov qword ptr [rbx + 0x12b8], rdi", "call T",
    "mov rcx, rbx", "mov qword ptr [rbx + 0x12c0], rdi",
    "mov byte ptr [rbx + 0x12d0], dil", "mov byte ptr [rbx + 0x1304], dil",
    "mov dword ptr [rbx + 0x1300], edi", "mov dword ptr [rbx + 0x1334], edi",
    "mov qword ptr [rbx + 0x12c8], rdi", "mov qword ptr [rbx + 0x1338], rdi",
    "mov dword ptr [rbx + 0x1340], edi", "call T",
    "mov rbx, qword ptr [rsp + 0x30]", "xor eax, eax", "add rsp, 0x20", "pop rdi", "ret",
]


def gen_236(name: str) -> tuple[str, str]:
    d = f"extern void (*gc236_{name})(void*); extern void fc236_{name}(void*);"
    c = (
        f"u32 {name}(u8* p) {{ "
        f"*reinterpret_cast<std::int64_t*>(p + 0x1290) = -1; "
        f"*reinterpret_cast<u64*>(p + 0xb88) = 0; *reinterpret_cast<u64*>(p + 0xb90) = 0; "
        f"*reinterpret_cast<u64*>(p + 0xb98) = 0; *reinterpret_cast<u64*>(p + 0xba0) = 0; "
        f"*reinterpret_cast<u64*>(p + 0xba8) = 0; *reinterpret_cast<u64*>(p + 0xb70) = 0; "
        f"*reinterpret_cast<u64*>(p + 0xbb0) = 0; *reinterpret_cast<u8*>(p + 0xcbd) = 0; "
        f"*reinterpret_cast<u64*>(p + 0x1280) = 0; *reinterpret_cast<u32*>(p + 0x1288) = 0; "
        f"*reinterpret_cast<u8*>(p + 0x135c) = 0; *reinterpret_cast<u64*>(p + 0x1298) = 0; "
        f"*reinterpret_cast<u64*>(p + 0x12a0) = 0; *reinterpret_cast<u64*>(p + 0x12a8) = 0; "
        f"*reinterpret_cast<u32*>(p + 0x12b0) = 0; "
        f"gc236_{name}(*reinterpret_cast<void**>(p + 0x12b8)); *reinterpret_cast<u64*>(p + 0x12b8) = 0; "
        f"gc236_{name}(*reinterpret_cast<void**>(p + 0x12c0)); *reinterpret_cast<u64*>(p + 0x12c0) = 0; "
        f"*reinterpret_cast<u8*>(p + 0x12d0) = 0; *reinterpret_cast<u8*>(p + 0x1304) = 0; "
        f"*reinterpret_cast<u32*>(p + 0x1300) = 0; *reinterpret_cast<u32*>(p + 0x1334) = 0; "
        f"*reinterpret_cast<u64*>(p + 0x12c8) = 0; *reinterpret_cast<u64*>(p + 0x1338) = 0; "
        f"*reinterpret_cast<u32*>(p + 0x1340) = 0; fc236_{name}(p); return 0; }}"
    )
    return d, c


SIG_173 = [
    "push rbp", "sub rsp, 0x20", "mov rbp, rcx", "mov rcx, qword ptr [rcx + 8]",
    "test rcx, rcx", "je T", "mov qword ptr [rsp + 0x38], rsi", "xor esi, esi",
    "cmp qword ptr [rbp], rsi", "jbe T", "mov qword ptr [rsp + 0x30], rbx",
    "mov qword ptr [rsp + 0x40], rdi", "nop dword ptr [rax]",
    "mov rbx, qword ptr [rcx + rsi*8]", "mov rax, rcx", "test rbx, rbx", "je T",
    "nop dword ptr [rax]", "mov rdi, qword ptr [rbx]", "lea rcx, [rbx + 0x10]",
    "call T", "xor r9d, r9d", "lea rdx, [rip]", "mov rcx, rbx", "lea r8d, [r9 - 6]",
    "call T", "mov rbx, rdi", "test rdi, rdi", "jne T",
    "mov rcx, qword ptr [rbp + 8]", "mov rax, rcx", "inc rsi",
    "cmp rsi, qword ptr [rbp]", "jb T", "mov rdi, qword ptr [rsp + 0x40]",
    "mov rcx, rax", "mov rbx, qword ptr [rsp + 0x30]", "xor r9d, r9d",
    "lea rdx, [rip]", "lea r8d, [r9 - 6]", "call T",
    "mov rsi, qword ptr [rsp + 0x38]", "mov qword ptr [rbp + 8], 0",
    "add rsp, 0x20", "pop rbp", "ret",
]


def gen_173(name: str) -> tuple[str, str]:
    d = f"extern u8 gt1_{name}, gt2_{name}; extern void fd173_{name}(void*); extern void ff173_{name}(void*, u8*, i32, u64);"
    c = (
        f"void {name}(HT173* ht) {{ if (!ht->buckets) return; "
        f"for (u64 i = 0; i < ht->cap; ++i) {{ N173* n = ht->buckets[i]; "
        f"while (n) {{ N173* nx = n->next; fd173_{name}(n->val); ff173_{name}(n, &gt1_{name}, -6, 0); n = nx; }} }} "
        f"ff173_{name}(ht->buckets, &gt2_{name}, -6, 0); ht->buckets = nullptr; }}"
    )
    return d, c


def match_121_pb_swap(ins_list: list) -> str | None:
    if len(ins_list) != 31 or ins_list[-1].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:9] != [
        "mov qword ptr [rsp + 0x10], rbx", "push rdi", "sub rsp, 0x60", "xor eax, eax",
        "mov rbx, rdx", "mov dword ptr [rsp + 0x70], eax", "mov rdi, rcx",
        "cmp rdx, rcx", "jne T",
    ] or n[10:] != [
        "lea r8, [rip]", "lea edx, [rax + 3]", "lea rcx, [rsp + 0x20]", "call T",
        "lea rdx, [rip]", "mov rcx, rax", "call T", "mov rdx, rax",
        "lea rcx, [rsp + 0x70]", "call T", "mov eax, 1", "test al, 1", "je T",
        "lea rcx, [rsp + 0x20]", "call T", "mov rdx, rdi", "mov rcx, rbx",
        "mov rbx, qword ptr [rsp + 0x78]", "add rsp, 0x60", "pop rdi", "jmp T",
    ]:
        return None
    m = re.fullmatch(r"mov r9d, (0x[0-9a-f]+|\d+)", n[9])
    return m.group(1) if m else None


def gen_121_pb_swap(name: str, line: str) -> tuple[str, str]:
    d = f"extern void sw121_{name}(void*, void*); extern const char gf121_{name}[], gm121_{name}[];"
    c = (
        f"void {name}(void* to, void* from) {{ "
        f"(from != to) ? void(0) : (LogFin() = LogMsg(3, gf121_{name}, {line}).stream(gm121_{name})); "
        f"sw121_{name}(from, to); }}"
    )
    return d, c


def match_170_pb_merge(ins_list: list) -> str | None:
    if len(ins_list) != 45 or ins_list[-1].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:9] != [
        "mov qword ptr [rsp + 0x10], rbx", "push rdi", "sub rsp, 0x60", "xor eax, eax",
        "mov rbx, rdx", "mov dword ptr [rsp + 0x70], eax", "mov rdi, rcx",
        "cmp rdx, rcx", "jne T",
    ] or n[10:25] != [
        "lea r8, [rip]", "lea edx, [rax + 3]", "lea rcx, [rsp + 0x20]", "call T",
        "lea rdx, [rip]", "mov rcx, rax", "call T", "mov rdx, rax",
        "lea rcx, [rsp + 0x70]", "call T", "mov eax, 1", "test al, 1", "je T",
        "lea rcx, [rsp + 0x20]", "call T",
    ] or n[25:] != [
        "mov eax, dword ptr [rbx + 0x10]", "test al, al", "je T", "test al, 1", "je T",
        "mov rcx, rdi", "call T", "mov rdx, qword ptr [rbx + 0x18]", "mov rcx, rax",
        "test rdx, rdx", "jne T", "mov rax, qword ptr [rip]", "mov rdx, qword ptr [rax + 0x18]",
        "call T", "lea rdx, [rbx + 8]", "lea rcx, [rdi + 8]",
        "mov rbx, qword ptr [rsp + 0x78]", "add rsp, 0x60", "pop rdi", "jmp T",
    ]:
        return None
    m = re.fullmatch(r"mov r9d, (0x[0-9a-f]+|\d+)", n[9])
    return m.group(1) if m else None


def gen_170_pb_merge(name: str, line: str) -> tuple[str, str]:
    d = (
        f"struct PB170_{name} {{ void* vtbl; u64 f8; u32 hb; u32 pad; void* f18; void* mut1(); }}; "
        f"extern PB170_{name}* gd170_{name}; extern void fm170_{name}(void*, void*); "
        f"extern void fs170_{name}(u64*, u64*); extern const char gf170_{name}[], gm170_{name}[];"
    )
    c = (
        f"void {name}(PB170_{name}* to, PB170_{name}* from) {{ "
        f"(from != to) ? void(0) : (LogFin() = LogMsg(3, gf170_{name}, {line}).stream(gm170_{name})); "
        f"u32 hb = from->hb; if (static_cast<u8>(hb)) {{ if (hb & 1) {{ "
        f"void* dst = to->mut1(); fm170_{name}(dst, from->f18 ? from->f18 : gd170_{name}->f18); }} }} "
        f"fs170_{name}(&to->f8, &from->f8); }}"
    )
    return d, c


def match_109_vec_dtor(ins_list: list) -> str | None:
    if len(ins_list) != 28:
        return None
    n = [norm(x) for x in ins_list]
    if n[:4] != ["mov qword ptr [rsp + 8], rbx", "mov qword ptr [rsp + 0x10], rsi", "push rdi", "sub rsp, 0x20"] or n[5:11] != [
        "mov rbx, qword ptr [rcx]", "mov rsi, rcx", "add rdi, rbx", "cmp rbx, rdi", "je T", "mov rcx, rbx",
    ] or n[11] != "call T" or n[13:] != [
        "cmp rbx, rdi", "jne T", "cmp qword ptr [rsi + 0x10], 0", "jl T",
        "mov rcx, qword ptr [rsi]", "lea rdx, [rip]", "xor r9d, r9d", "lea r8d, [r9 - 6]",
        "call T", "mov qword ptr [rsi], 0", "mov rbx, qword ptr [rsp + 0x30]",
        "mov rsi, qword ptr [rsp + 0x38]", "add rsp, 0x20", "pop rdi", "ret",
    ]:
        return None
    m1 = re.fullmatch(r"imul rdi, qword ptr \[rcx \+ 8\], (0x[0-9a-f]+|\d+)", n[4])
    m2 = re.fullmatch(r"add rbx, (0x[0-9a-f]+|\d+)", n[12])
    if not m1 or not m2 or m1.group(1) != m2.group(1):
        return None
    return m1.group(1)


def gen_109_vec_dtor(name: str, stride: str) -> tuple[str, str]:
    d = f"extern void fed_{name}(void*); extern u8 gt_{name}; extern void ffv_{name}(void*, u8*, i32, u64);"
    c = (
        f"void {name}(Vec109* v) {{ u8* p = v->data; u8* end = p + v->count * {stride}; "
        f"for (; p != end; p += {stride}) {{ fed_{name}(p); }} "
        f"if (v->cap >= 0) {{ ffv_{name}(v->data, &gt_{name}, -6, 0); v->data = nullptr; }} }}"
    )
    return d, c


SIG_125_SDD = [
    "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "lea rax, [rip]",
    "mov edi, edx", "mov qword ptr [rcx], rax", "mov rbx, rcx", "mov ecx, dword ptr [rcx + 0x18]",
    "xor edx, edx", "call T", "mov rcx, qword ptr [rbx + 0x20]", "test rcx, rcx", "je T",
    "call T", "test rax, rax", "je T", "mov rcx, qword ptr [rbx + 0x20]", "mov dl, 1",
    "call T", "mov rcx, qword ptr [rbx + 0x20]", "call T", "mov qword ptr [rbx + 0x20], 0",
    "lea rax, [rip]", "mov qword ptr [rbx], rax", "test dil, 1", "je T",
    "mov edx, 0x30", "mov rcx, rbx", "call T", "mov rax, rbx",
    "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "ret",
]


def gen_125_sdd(name: str) -> tuple[str, str]:
    d = (
        f"extern u8 gv1_{name}, gv2_{name}; extern void f1_{name}(u32, u32); "
        f"extern u64 f2_{name}(void*); extern void f3_{name}(void*, bool); "
        f"extern void f4_{name}(void*); extern void f5_{name}(void*, u64);"
    )
    c = (
        f"void* {name}(S125b* self, u32 flags) {{ self->vtbl = &gv1_{name}; f1_{name}(self->f18, 0); "
        f"if (self->f20) {{ if (f2_{name}(self->f20)) f3_{name}(self->f20, true); f4_{name}(self->f20); self->f20 = nullptr; }} "
        f"self->vtbl = &gv2_{name}; if (flags & 1) f5_{name}(self, 0x30); return self; }}"
    )
    return d, c


SIG_190_HTC = [
    "mov qword ptr [rsp + 0x20], rsi", "push r14", "sub rsp, 0x20", "xor r14d, r14d",
    "mov rsi, rcx", "cmp qword ptr [rcx + 8], r14", "je T", "mov qword ptr [rsp + 0x38], rbp",
    "mov ebp, r14d", "cmp qword ptr [rcx], r14", "jbe T", "mov qword ptr [rsp + 0x30], rbx",
    "mov qword ptr [rsp + 0x40], rdi", "mov rax, qword ptr [rsi + 8]",
    "mov rbx, qword ptr [rax + rbp*8]", "test rbx, rbx", "je T", "nop",
    "mov rdi, qword ptr [rbx]", "lea rcx, [rbx + 0x10]", "call T", "xor r9d, r9d",
    "lea rdx, [rip]", "mov rcx, rbx", "lea r8d, [r9 - 6]", "call T",
    "mov rbx, rdi", "test rdi, rdi", "jne T", "mov rax, qword ptr [rsi + 8]",
    "mov qword ptr [rax + rbp*8], r14", "inc rbp", "cmp rbp, qword ptr [rsi]", "jb T",
    "mov rdi, qword ptr [rsp + 0x40]", "mov rbx, qword ptr [rsp + 0x30]",
    "mov rbp, qword ptr [rsp + 0x38]", "mov qword ptr [rsi + 0x10], r14",
    "mov rsi, qword ptr [rsp + 0x48]", "add rsp, 0x20", "pop r14", "ret",
    "mov rbp, qword ptr [rsp + 0x38]", "mov qword ptr [rcx + 0x10], r14",
    "mov rsi, qword ptr [rsp + 0x48]", "add rsp, 0x20", "pop r14", "ret",
    "mov rsi, qword ptr [rsp + 0x48]", "mov qword ptr [rcx + 0x10], r14",
    "add rsp, 0x20", "pop r14", "ret",
]


def gen_190_htc(name: str) -> tuple[str, str]:
    d = f"extern u8 gt190_{name}; extern void fv190_{name}(void*); extern void ff190_{name}(void*, u8*, i32, u64);"
    c = (
        f"void {name}(HT190* ht) {{ if (ht->buckets) {{ for (u64 i = 0; i < ht->cap; ++i) {{ "
        f"N173* n = ht->buckets[i]; while (n) {{ N173* nx = n->next; fv190_{name}(n->val); "
        f"ff190_{name}(n, &gt190_{name}, -6, 0); n = nx; }} ht->buckets[i] = nullptr; }} }} ht->count = 0; }}"
    )
    return d, c


SIG_18_DTOR = ["mov edx, dword ptr [rip]", "lea rcx, [rip]", "jmp T"]


def gen_18_dtor(name: str) -> tuple[str, str]:
    d = f"extern u8 go18_{name}; extern u32 ga18_{name}; extern i32 fd18_{name}(void*, u32);"
    c = f"i32 {name}() {{ return fd18_{name}(&go18_{name}, ga18_{name}); }}"
    return d, c


SIG_12_DTOR = ["lea rcx, [rip]", "jmp T"]


def gen_12_dtor(name: str) -> tuple[str, str]:
    d = f"extern u8 go12_{name}; extern i32 fd12_{name}(void*);"
    c = f"i32 {name}() {{ return fd12_{name}(&go12_{name}); }}"
    return d, c


SIG_29_BUF = [
    "lea rax, [rip]", "mov dword ptr [rcx + 0x18], 0", "mov qword ptr [rcx], rax",
    "lea rax, [rcx + 0x28]", "mov qword ptr [rcx + 0x20], rax", "mov rax, rcx", "ret",
]


def gen_29_buf(name: str) -> tuple[str, str]:
    d = f"extern u8 gv29_{name};"
    c = f"Buf29* {name}(Buf29* self) {{ self->f18 = 0; self->vtbl = &gv29_{name}; self->ptr = self->data; return self; }}"
    return d, c


SIG_13_FWD = ["mov r8, rdx", "mov rdx, rcx", "xor ecx, ecx", "jmp T"]


def gen_13_fwd(name: str) -> tuple[str, str]:
    d = f"extern void ff13_{name}(void*, void*, void*);"
    c = f"void {name}(void* a, void* b) {{ ff13_{name}(nullptr, a, b); }}"
    return d, c


SIG_30_INIT = ["lea rax, [rip]", "or rax, 1", "lea rcx, [rip]", "mov qword ptr [rip], rax", "jmp T"]


def gen_30_init(name: str) -> tuple[str, str]:
    d = f"extern u8 gb30_{name}, gd30_{name}; extern u64 gp30_{name}; extern i32 fa30_{name}(void*);"
    c = f"i32 {name}() {{ gp30_{name} = reinterpret_cast<u64>(&gb30_{name}) | 1ULL; return fa30_{name}(&gd30_{name}); }}"
    return d, c


SIG_46_FREE = [
    "movabs rax, 0x8000000000000000", "test qword ptr [rip], rax", "jne T",
    "mov rcx, qword ptr [rip]", "lea rdx, [rip]", "xor r9d, r9d", "lea r8d, [r9 - 6]", "jmp T",
    "ret",
]


def gen_46_free(name: str) -> tuple[str, str]:
    d = f"extern u64 gc46_{name}; extern void* gp46_{name}; extern u8 gt46_{name}; extern void ff46_{name}(void*, u8*, i32, u64);"
    c = f"void {name}() {{ if ((gc46_{name} & 0x8000000000000000ULL) == 0) ff46_{name}(gp46_{name}, &gt46_{name}, -6, 0); }}"
    return d, c


SIG_142_HTD = [
    "push rsi", "sub rsp, 0x20", "mov rax, qword ptr [rcx + 8]", "mov rsi, rcx",
    "test rax, rax", "je T", "mov qword ptr [rsp + 0x38], rdi", "xor edi, edi",
    "cmp qword ptr [rcx], rdi", "jbe T", "mov qword ptr [rsp + 0x30], rbx",
    "mov rcx, qword ptr [rax + rdi*8]", "mov rdx, rax", "test rcx, rcx", "je T", "nop",
    "mov rbx, qword ptr [rcx]", "lea rdx, [rip]", "xor r9d, r9d", "lea r8d, [r9 - 6]",
    "call T", "mov rcx, rbx", "test rbx, rbx", "jne T",
    "mov rax, qword ptr [rsi + 8]", "mov rdx, rax", "inc rdi",
    "cmp rdi, qword ptr [rsi]", "jb T", "mov rbx, qword ptr [rsp + 0x30]",
    "mov rax, rdx", "xor r9d, r9d", "lea rdx, [rip]", "mov rcx, rax",
    "lea r8d, [r9 - 6]", "call T", "mov rdi, qword ptr [rsp + 0x38]",
    "mov qword ptr [rsi + 8], 0", "add rsp, 0x20", "pop rsi", "ret",
]


def gen_142_htd(name: str) -> tuple[str, str]:
    d = f"extern u8 gt1_{name}, gt2_{name}; extern void ff142_{name}(void*, u8*, i32, u64);"
    c = (
        f"void {name}(HT142* ht) {{ if (!ht->buckets) return; "
        f"for (u64 i = 0; i < ht->cap; ++i) {{ N142* n = ht->buckets[i]; "
        f"while (n) {{ N142* nx = n->next; ff142_{name}(n, &gt1_{name}, -6, 0); n = nx; }} }} "
        f"ff142_{name}(ht->buckets, &gt2_{name}, -6, 0); ht->buckets = nullptr; }}"
    )
    return d, c


SIG_5_JMP = ["jmp T"]


def gen_5_jmp(name: str) -> tuple[str, str]:
    return f"extern void fj5_{name}();", f"void {name}() {{ fj5_{name}(); }}"


SIG_12_GLOB = ["mov rcx, qword ptr [rip]", "jmp T"]


def gen_12_glob(name: str) -> tuple[str, str]:
    return f"extern void* gg12_{name}; extern void fg12_{name}(void*);", f"void {name}() {{ fg12_{name}(gg12_{name}); }}"


def match_rcx_deref_jmp(ins_list: list) -> str | None:
    if len(ins_list) != 2 or ins_list[1].mnemonic != "jmp":
        return None
    m = re.fullmatch(r"mov rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", norm(ins_list[0]))
    return m.group(1) if m else None


def gen_rcx_deref_jmp(name: str, off: str) -> tuple[str, str]:
    return f"extern void fmd_{name}(void*);", f"void {name}(u8* p) {{ fmd_{name}(*reinterpret_cast<void**>(p + {off})); }}"


def match_rcx_add_jmp(ins_list: list) -> str | None:
    if len(ins_list) != 2 or ins_list[1].mnemonic != "jmp":
        return None
    n0 = norm(ins_list[0])
    m = re.fullmatch(r"add rcx, (-?0x[0-9a-f]+|-?\d+)", n0)
    if m:
        return m.group(1)
    m2 = re.fullmatch(r"sub rcx, (-?0x[0-9a-f]+|-?\d+)", n0)
    return f"-({m2.group(1)})" if m2 else None


def gen_rcx_add_jmp(name: str, off: str) -> tuple[str, str]:
    return f"extern void fma_{name}(u8*);", f"void {name}(u8* p) {{ fma_{name}(p + ({off})); }}"


def match_30_vdtor(ins_list: list) -> str | None:
    if len(ins_list) != 9 or ins_list[1].mnemonic != "je" or ins_list[4].mnemonic != "je" or ins_list[7].mnemonic != "jmp" or ins_list[8].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "cmp rcx, qword ptr [rip]" or n[3] != "test rcx, rcx" or n[5:8] != ["mov rax, qword ptr [rcx]", "mov edx, 1", "jmp qword ptr [rax]"]:
        return None
    m = re.fullmatch(r"mov rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[2])
    return m.group(1) if m else None


def gen_30_vdtor(name: str, off: str = "0x18") -> tuple[str, str]:
    o = int(off, 16) if off.startswith("0x") else int(off)
    d = f"struct H30_{name} {{ u8 pad[{o}]; O30* c; }}; extern H30_{name}* gs30v_{name};"
    c = f"void {name}(H30_{name}* self) {{ if (self != gs30v_{name} && self->c) self->c->dtor(1); }}"
    return d, c


SIG_19_ARG3 = ["lea r8, [rip]", "lea rdx, [rip]", "jmp T"]


def gen_19_arg3(name: str) -> tuple[str, str]:
    d = f"extern u8 ga19_{name}, gb19_{name}; extern void f19_{name}(void*, u8*, u8*);"
    c = f"void {name}(void* p) {{ f19_{name}(p, &gb19_{name}, &ga19_{name}); }}"
    return d, c


SIG_21_FWD = ["sub rsp, 0x28", "call T", "mov rcx, rax", "add rsp, 0x28", "jmp T"]


def gen_21_fwd(name: str) -> tuple[str, str]:
    d = f"extern void* fa21_{name}(); extern void fb21_{name}(void*);"
    c = f"void {name}() {{ fb21_{name}(fa21_{name}()); }}"
    return d, c


SIG_28_F4 = [
    "lea rax, [rip]", "mov dword ptr [rcx + 0x18], 0", "mov qword ptr [rcx], rax",
    "mov rax, rcx", "movups xmm0, xmmword ptr [rdx]", "movups xmmword ptr [rcx + 0x20], xmm0", "ret",
]


def gen_28_f4(name: str) -> tuple[str, str]:
    d = f"extern u8 gv28_{name};"
    c = (
        f"S28f* {name}(S28f* self, const f32* v) {{ self->f18 = 0; self->vtbl = &gv28_{name}; "
        f"_mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }}"
    )
    return d, c


SIG_44D = [
    "push rbx", "sub rsp, 0x20", "lea rax, [rip]", "mov dword ptr [rcx + 0x18], 0",
    "mov qword ptr [rcx], rax", "mov rbx, rcx", "add rcx, 0x24", "call T",
    "mov rax, rbx", "add rsp, 0x20", "pop rbx", "ret",
]


def gen_44d(name: str) -> tuple[str, str]:
    d = f"extern u8 gv44d_{name}; extern void fi44d_{name}(void*);"
    c = f"S44d* {name}(S44d* self) {{ self->f18 = 0; self->vtbl = &gv44d_{name}; fi44d_{name}(self->f24); return self; }}"
    return d, c


def match_62_sdd(ins_list: list) -> str | None:
    if len(ins_list) != 18:
        return None
    n = [norm(x) for x in ins_list]
    if n[:9] != [
        "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "lea rax, [rip]",
        "mov ebx, edx", "mov qword ptr [rcx], rax", "mov rdi, rcx", "call T", "test bl, 1",
    ] or n[9] != "je T" or n[11:] != [
        "mov rcx, rdi", "call T", "mov rbx, qword ptr [rsp + 0x30]",
        "mov rax, rdi", "add rsp, 0x20", "pop rdi", "ret",
    ]:
        return None
    m = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[10])
    return m.group(1) if m else None


def gen_62_sdd(name: str, sz_k: str) -> tuple[str, str]:
    d = f"extern u8 gv62_{name}; extern void fb62_{name}(void*); extern void ff62_{name}(void*, u64);"
    c = f"S62d* {name}(S62d* self, u32 flags) {{ self->vtbl = &gv62_{name}; fb62_{name}(self); if (flags & 1) ff62_{name}(self, {sz_k}); return self; }}"
    return d, c


SIG_94_TREE = [
    "test rdx, rdx", "je T", "mov qword ptr [rsp + 0x10], rbx", "push rsi", "sub rsp, 0x20",
    "mov rbx, rdx", "mov qword ptr [rsp + 0x30], rdi", "mov rsi, rcx", "nop word ptr [rax + rax]",
    "mov rdx, qword ptr [rbx + 8]", "mov rcx, rsi", "call T",
    "mov rdi, qword ptr [rbx + 0x10]", "lea rdx, [rip]", "xor r9d, r9d", "mov rcx, rbx",
    "lea r8d, [r9 - 6]", "call T", "mov rbx, rdi", "test rdi, rdi", "jne T",
    "mov rdi, qword ptr [rsp + 0x30]", "mov rbx, qword ptr [rsp + 0x38]",
    "add rsp, 0x20", "pop rsi", "ret",
]


def gen_94_tree(name: str) -> tuple[str, str]:
    d = f"extern u8 gt94_{name}; extern void ff94_{name}(void*, u8*, i32, u64);"
    c = (
        f"void {name}(void* ctx, Node94* node) {{ while (node) {{ "
        f"{name}(ctx, node->left); Node94* r = node->right; ff94_{name}(node, &gt94_{name}, -6, 0); node = r; }} }}"
    )
    return d, c


def match_78_msdd(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 21:
        return None
    n = [norm(x) for x in ins_list]
    if n[:7] != [
        "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "lea rax, [rip]",
        "mov rdi, rcx", "mov qword ptr [rcx], rax", "mov ebx, edx",
    ]:
        return None
    m1 = re.fullmatch(r"add rcx, (0x[0-9a-f]+|\d+)", n[7])
    if not m1 or n[8:13] != ["call T", "lea rcx, [rdi + 8]", "call T", "test bl, 1", "je T"]:
        return None
    m2 = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[13])
    if not m2 or n[14:] != ["mov rcx, rdi", "call T", "mov rbx, qword ptr [rsp + 0x30]", "mov rax, rdi", "add rsp, 0x20", "pop rdi", "ret"]:
        return None
    return m1.group(1), m2.group(1)


def gen_78_msdd(name: str, off1: str, sz_k: str) -> tuple[str, str]:
    d = f"extern u8 gv78m_{name}; extern void fm78m_{name}(void*); extern void fb78m_{name}(void*); extern void ff78m_{name}(void*, u64);"
    c = (
        f"S62d* {name}(S62d* self, u32 flags) {{ self->vtbl = &gv78m_{name}; "
        f"fm78m_{name}(reinterpret_cast<u8*>(self) + {off1}); fb78m_{name}(reinterpret_cast<u8*>(self) + 8); "
        f"if (flags & 1) ff78m_{name}(self, {sz_k}); return self; }}"
    )
    return d, c


SIG_78_ADAPT = [
    "mov qword ptr [rsp + 8], rbx", "mov qword ptr [rsp + 0x10], rsi", "push rdi", "sub rsp, 0x30",
    "mov rax, qword ptr [rsp + 0x68]", "mov r11, r9", "mov rbx, r8", "mov rdi, rdx", "mov rsi, rcx",
    "mov rdx, rcx", "mov rcx, rbx", "mov r10d, dword ptr [rax]", "mov rax, qword ptr [rsp + 0x60]",
    "mov r8d, dword ptr [r11]", "mov dword ptr [rsp + 0x20], r10d", "mov r9d, dword ptr [rax]",
    "call rdi", "mov rbx, qword ptr [rsp + 0x40]", "mov rax, rsi", "mov rsi, qword ptr [rsp + 0x48]",
    "add rsp, 0x30", "pop rdi", "ret",
]


def gen_78_adapt(name: str) -> tuple[str, str]:
    c = f"void* {name}(void* a1, void(*fn)(void*, void*, u32, u32, u32), void* a3, u32* a4, u32* a5, u32* a6) {{ fn(a3, a1, *a4, *a5, *a6); return a1; }}"
    return "", c


def match_43_init(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 8:
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "sub rsp, 0x28" or n[2] != "lea rcx, [rip]" or n[4:] != ["call T", "lea rcx, [rip]", "add rsp, 0x28", "jmp T"]:
        return None
    if n[1] == "xor edx, edx":
        k1 = "0"
    else:
        m1 = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[1])
        if not m1:
            return None
        k1 = m1.group(1)
    if n[3] == "xor r8d, r8d":
        k2 = "0"
    else:
        m2 = re.fullmatch(r"mov r8d, (0x[0-9a-f]+|\d+)", n[3])
        if m2:
            k2 = m2.group(1)
        else:
            m3 = re.fullmatch(r"lea r8d, \[rdx ([+-]) (0x[0-9a-f]+|\d+)\]", n[3])
            if not m3:
                return None
            k2 = f"({k1} {m3.group(1)} {m3.group(2)})"
    return k1, k2


def gen_43_init(name: str, k1: str, k2: str) -> tuple[str, str]:
    d = f"extern u8 go43_{name}, gd43_{name}; extern void f43_{name}(void*, u32, u32); extern i32 fa43_{name}(void*);"
    c = f"i32 {name}() {{ f43_{name}(&go43_{name}, {k1}, {k2}); return fa43_{name}(&gd43_{name}); }}"
    return d, c


def match_37_init(ins_list: list) -> str | None:
    if len(ins_list) != 7:
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "sub rsp, 0x28" or n[2:] != ["lea rcx, [rip]", "call T", "lea rcx, [rip]", "add rsp, 0x28", "jmp T"]:
        return None
    if n[1] == "xor edx, edx":
        return "0"
    m = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[1])
    return m.group(1) if m else None


def gen_37_init(name: str, k1: str) -> tuple[str, str]:
    d = f"extern u8 go37_{name}, gd37_{name}; extern void f37_{name}(void*, u32); extern i32 fa37_{name}(void*);"
    c = f"i32 {name}() {{ f37_{name}(&go37_{name}, {k1}); return fa37_{name}(&gd37_{name}); }}"
    return d, c


def match_10_k(ins_list: list) -> str | None:
    if len(ins_list) != 2 or ins_list[1].mnemonic != "jmp":
        return None
    n0 = norm(ins_list[0])
    if n0 == "xor edx, edx":
        return "0"
    m = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n0)
    return m.group(1) if m else None


def gen_10_k(name: str, k: str) -> tuple[str, str]:
    return f"extern void fk10_{name}(void*, u32);", f"void {name}(void* p) {{ fk10_{name}(p, {k}); }}"


def match_13_k(ins_list: list) -> str | None:
    if len(ins_list) != 3 or ins_list[2].mnemonic != "jmp" or norm(ins_list[0]) != "mov r8, rdx":
        return None
    n1 = norm(ins_list[1])
    if n1 == "xor edx, edx":
        return "0"
    m = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n1)
    return m.group(1) if m else None


def gen_13_k(name: str, k: str) -> tuple[str, str]:
    return f"extern void fk13_{name}(void*, u32, void*);", f"void {name}(void* p, void* q) {{ fk13_{name}(p, {k}, q); }}"


def match_rdx_add_jmp(ins_list: list) -> str | None:
    if len(ins_list) != 2 or ins_list[1].mnemonic != "jmp":
        return None
    n0 = norm(ins_list[0])
    m = re.fullmatch(r"add rdx, (-?0x[0-9a-f]+|-?\d+)", n0)
    if m:
        return m.group(1)
    m2 = re.fullmatch(r"sub rdx, (-?0x[0-9a-f]+|-?\d+)", n0)
    return f"-({m2.group(1)})" if m2 else None


def gen_rdx_add_jmp(name: str, off: str) -> tuple[str, str]:
    return f"extern void frdx_{name}(void*, u8*);", f"void {name}(void* a, u8* b) {{ frdx_{name}(a, b + ({off})); }}"


def match_18_m3(ins_list: list) -> tuple[str, str, str] | None:
    if len(ins_list) != 4 or ins_list[3].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    m1 = re.fullmatch(r"mov r8d, dword ptr \[rdx \+ (0x[0-9a-f]+|\d+)\]", n[0])
    m2 = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[1])
    if not m2 and n[1] == "xor edx, edx":
        k = "0"
    elif m2:
        k = m2.group(1)
    else:
        return None
    m3 = re.fullmatch(r"mov rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[2])
    if not m1 or not m3:
        return None
    return m3.group(1), k, m1.group(1)


def gen_18_m3(name: str, off1: str, k: str, off2: str) -> tuple[str, str]:
    d = f"extern void fm18_{name}(void*, u32, u32);"
    c = f"void {name}(u8* a, u8* b) {{ fm18_{name}(*reinterpret_cast<void**>(a + {off1}), {k}, *reinterpret_cast<u32*>(b + {off2})); }}"
    return d, c


def match_40_p2(ins_list: list) -> str | None:
    if len(ins_list) != 10 or ins_list[9].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:4] != ["push rbx", "sub rsp, 0x20", "mov rbx, rcx", "call T"] or n[5:] != [
        "lea rdx, [rip]", "mov rcx, rbx", "add rsp, 0x20", "pop rbx", "jmp T",
    ]:
        return None
    m = re.fullmatch(r"mov r8d, (0x[0-9a-f]+|\d+)", n[4])
    return m.group(1) if m else None


def gen_40_p2(name: str, k: str) -> tuple[str, str]:
    d = f"extern void f40a_{name}(void*); extern void f40b_{name}(void*, void*, u32); extern u8 g40_{name};"
    c = f"void {name}(void* p) {{ f40a_{name}(p); f40b_{name}(p, &g40_{name}, {k}); }}"
    return d, c


def match_20_m1(ins_list: list) -> str | None:
    if len(ins_list) != 4 or ins_list[3].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[1:3] != ["mov r8, rcx", "mov ecx, 0xffffffff"]:
        return None
    m = re.fullmatch(r"lea rdx, \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[0])
    return m.group(1) if m else None


def gen_20_m1(name: str, off: str) -> tuple[str, str]:
    return f"extern void fm20_{name}(i32, u8*, u8*);", f"void {name}(u8* p) {{ fm20_{name}(-1, p + {off}, p); }}"


def match_28_tbl(ins_list: list) -> str | None:
    if len(ins_list) != 8 or ins_list[5].mnemonic != "ret" or ins_list[7].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    m = re.fullmatch(r"cmp cl, (0x[0-9a-f]+|\d+)", n[0])
    if not m or n[1:] != ["jae T", "movzx eax, cl", "lea rcx, [rip]", "mov rax, qword ptr [rcx + rax*8]", "ret", "lea rax, [rip]", "ret"]:
        return None
    return m.group(1)


def gen_28_tbl(name: str, lim: str) -> tuple[str, str]:
    d = f"extern const void* gt28_{name}[]; extern const u8 gd28_{name};"
    c = f"const void* {name}(u8 idx) {{ return idx < {lim} ? gt28_{name}[idx] : &gd28_{name}; }}"
    return d, c


SIG_29_P2 = ["push rbx", "sub rsp, 0x20", "mov rbx, rcx", "call T", "mov edx, eax", "mov rcx, rbx", "add rsp, 0x20", "pop rbx", "jmp T"]


def gen_29_p2(name: str) -> tuple[str, str]:
    return f"extern u32 f29a_{name}(void*); extern void f29b_{name}(void*, u32);", f"void {name}(void* p) {{ f29b_{name}(p, f29a_{name}(p)); }}"


def match_20_rot(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 5 or ins_list[4].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "mov r9d, r8d" or n[2] != "mov r8d, edx":
        return None
    m1 = re.fullmatch(r"add rcx, (-?0x[0-9a-f]+|-?\d+)", n[1])
    m2 = re.fullmatch(r"mov dl, (0x[0-9a-f]+|\d+)", n[3])
    if not m1 or not m2:
        return None
    return m1.group(1), m2.group(1)


def gen_20_rot(name: str, off: str, k: str) -> tuple[str, str]:
    d = f"extern void fr20_{name}(u8*, u8, u32, u32);"
    c = f"void {name}(u8* p, u32 a2, u32 a3) {{ fr20_{name}(p + ({off}), {k}, a2, a3); }}"
    return d, c


def match_34_p2(ins_list: list) -> str | None:
    if len(ins_list) != 9 or ins_list[8].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:3] != ["push rbx", "sub rsp, 0x20", "mov rbx, rcx"] or n[4:] != [
        "call T", "mov rcx, rbx", "add rsp, 0x20", "pop rbx", "jmp T"
    ]:
        return None
    m = re.fullmatch(r"add rcx, (-?0x[0-9a-f]+|-?\d+)", n[3])
    return m.group(1) if m else None


def gen_34_p2(name: str, off: str) -> tuple[str, str]:
    d = f"extern void f34a_{name}(u8*); extern void f34b_{name}(u8*);"
    c = f"void {name}(u8* p) {{ f34a_{name}(p + ({off})); f34b_{name}(p); }}"
    return d, c


SIG_14_SW = ["mov rax, rdx", "mov rdx, rcx", "mov rcx, rax", "jmp T"]


def gen_14_sw(name: str) -> tuple[str, str]:
    return f"extern void f14sw_{name}(void*, void*);", f"void {name}(void* a, void* b) {{ f14sw_{name}(b, a); }}"


def match_45_p2k(ins_list: list) -> str | None:
    if len(ins_list) != 13 or ins_list[12].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:5] != ["mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "mov ebx, edx", "mov rdi, rcx"] or n[6:] != [
        "call T", "mov edx, ebx", "mov rcx, rdi", "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "jmp T"
    ]:
        return None
    m = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[5])
    return m.group(1) if m else None


def gen_45_p2k(name: str, k: str) -> tuple[str, str]:
    d = f"extern void f45a_{name}(void*, u32); extern void f45b_{name}(void*, u32);"
    c = f"void {name}(void* a, u32 b) {{ f45a_{name}(a, {k}); f45b_{name}(a, b); }}"
    return d, c


def match_12_gbit(ins_list: list) -> str | None:
    if len(ins_list) != 4 or ins_list[3].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "mov eax, dword ptr [rip]" or n[2:] != ["and al, 1", "ret"]:
        return None
    m = re.fullmatch(r"shr eax, (0x[0-9a-f]+|\d+)", n[1])
    return m.group(1) if m else None


def gen_12_gbit(name: str, k: str) -> tuple[str, str]:
    return f"extern u32 g12b_{name};", f"bool {name}() {{ return (g12b_{name} >> {k}) & 1; }}"


def match_12_pbit(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 5 or ins_list[4].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "mov rax, qword ptr [rcx]" or n[3:] != ["and al, 1", "ret"]:
        return None
    m1 = re.fullmatch(r"mov eax, dword ptr \[rax \+ (0x[0-9a-f]+|\d+)\]", n[1])
    m2 = re.fullmatch(r"shr eax, (0x[0-9a-f]+|\d+)", n[2])
    if not m1 or not m2:
        return None
    return m1.group(1), m2.group(1)


def gen_12_pbit(name: str, off: str, k: str) -> tuple[str, str]:
    return "", f"bool {name}(P12b<{off}>* p) {{ return (p->inner->f >> {k}) & 1; }}"


SIG_29_STREQ = ["sub rsp, 0x28", "mov rcx, rdx", "lea rdx, [rip]", "call T", "test eax, eax", "sete al", "add rsp, 0x28", "ret"]


def gen_29_streq(name: str) -> tuple[str, str]:
    d = f"extern i32 f29s_{name}(const char*, const char*); extern const char g29s_{name}[];"
    c = f"bool {name}(void*, const char* s) {{ return f29s_{name}(s, g29s_{name}) == 0; }}"
    return d, c


def match_rcx_ubit(ins_list: list) -> tuple[str, str, str] | None:
    if len(ins_list) != 4 or ins_list[3].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    m1 = re.fullmatch(r"mov eax, dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[0])
    m2 = re.fullmatch(r"shr eax, (0x[0-9a-f]+|\d+)", n[1])
    if not m1 or not m2:
        return None
    if n[2] == "and al, 1":
        return "bool", m1.group(1), m2.group(1)
    if n[2] == "and eax, 1":
        return "u32", m1.group(1), m2.group(1)
    return None


def gen_rcx_ubit(name: str, rty: str, off: str, k: str) -> tuple[str, str]:
    return "", f"{rty} {name}(const u8* p) {{ return (*(const u32*)(p + {off}) >> {k}) & 1; }}"


def match_rcx_bbit(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 4 or ins_list[3].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    m1 = re.fullmatch(r"movzx eax, byte ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[0])
    m2 = re.fullmatch(r"shr al, (0x[0-9a-f]+|\d+)", n[1])
    if not m1 or not m2 or n[2] != "and al, 1":
        return None
    return m1.group(1), m2.group(1)


def gen_rcx_bbit(name: str, off: str, k: str) -> tuple[str, str]:
    return "", f"bool {name}(const u8* p) {{ return (p[{off}] >> {k}) & 1; }}"


SIG_12_GZERO = ["mov qword ptr [rip], 0", "ret"]


def gen_12_gzero(name: str) -> tuple[str, str]:
    return f"extern void* g12z_{name};", f"void {name}() {{ g12z_{name} = nullptr; }}"


def match_p14_b0(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 4 or ins_list[3].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    m1 = re.fullmatch(r"mov rax, qword ptr \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\]", n[0])
    m2 = re.fullmatch(r"movzx eax, byte ptr \[rax \+ (0x[0-9a-f]+|\d+)\]", n[1])
    if not m1 or not m2 or n[2] != "and al, 1":
        return None
    return (m1.group(1) or "0"), m2.group(1)


def gen_p14_b0(name: str, o1: str, o2: str) -> tuple[str, str]:
    return "", f"bool {name}(const u8* const* p) {{ return (*(*(const u8* const*)((const u8*)p + {o1}) + {o2})) & 1; }}"


def match_30_copy_ret1(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 9 or ins_list[8].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "sub rsp, 0x28" or n[5:8] != ["call T", "mov al, 1", "add rsp, 0x28"]:
        return None
    m1 = re.fullmatch(r"mov eax, dword ptr \[rdx \+ (0x[0-9a-f]+|\d+)\]", n[1])
    m2 = re.fullmatch(r"add rdx, (0x[0-9a-f]+|\d+)", n[2])
    m3 = re.fullmatch(r"mov dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], eax", n[3])
    m4 = re.fullmatch(r"add rcx, (0x[0-9a-f]+|\d+)", n[4])
    if not (m1 and m2 and m3 and m4) or m1.group(1) != m3.group(1) or m2.group(1) != m4.group(1):
        return None
    return m1.group(1), m2.group(1)


def gen_30_copy_ret1(name: str, o1: str, o2: str) -> tuple[str, str]:
    d = f"extern void f30c_{name}(u8*, u8*);"
    c = f"bool {name}(u8* dst, u8* src) {{ *(u32*)(dst + {o1}) = *(u32*)(src + {o1}); f30c_{name}(dst + {o2}, src + {o2}); return true; }}"
    return d, c


SIG_19_ARG2 = ["lea rdx, [rip]", "lea rcx, [rip]", "jmp T"]


def gen_19_arg2(name: str) -> tuple[str, str]:
    d = f"extern void f19a_{name}(void*, void*); extern u8 g19a1_{name}; extern u8 g19a2_{name};"
    c = f"void {name}() {{ f19a_{name}(&g19a1_{name}, &g19a2_{name}); }}"
    return d, c


SIG_8_R8B1 = ["mov r8b, 1", "jmp T"]


def gen_8_r8b1(name: str) -> tuple[str, str]:
    return f"extern void f8r_{name}(void*, void*, u8);", f"void {name}(void* a, void* b) {{ f8r_{name}(a, b, 1); }}"


SIG_7_IJMP = ["jmp qword ptr [rip]"]


def gen_7_ijmp(name: str) -> tuple[str, str]:
    return f"extern void (*const g7i_{name})();", f"void {name}() {{ g7i_{name}(); }}"


def match_41_vdtor(ins_list: list) -> str | None:
    if len(ins_list) != 11 or ins_list[10].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:5] != ["push rbx", "sub rsp, 0x20", "lea rax, [rip]", "mov rbx, rcx", "mov qword ptr [rcx], rax"] or n[6:] != [
        "call T", "mov rcx, rbx", "add rsp, 0x20", "pop rbx", "jmp T"
    ]:
        return None
    m = re.fullmatch(r"add rcx, (0x[0-9a-f]+|\d+)", n[5])
    return m.group(1) if m else None


def gen_41_vdtor(name: str, off: str) -> tuple[str, str]:
    d = f"extern void* vt41_{name}; extern void f41a_{name}(u8*); extern void f41b_{name}(u8*);"
    c = f"void {name}(u8* p) {{ *(void**)p = &vt41_{name}; f41a_{name}(p + {off}); f41b_{name}(p); }}"
    return d, c


def match_vcall1(ins_list: list) -> tuple[str, int] | None:
    if len(ins_list) != 3 or ins_list[2].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[1] != "mov rax, qword ptr [rcx]":
        return None
    m1 = re.fullmatch(r"mov rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[0])
    m2 = re.fullmatch(r"jmp qword ptr \[rax \+ (0x[0-9a-f]+|\d+)\]", n[2])
    if not (m1 and m2):
        return None
    vo = int(m2.group(1), 16) if m2.group(1).startswith("0x") else int(m2.group(1))
    if vo % 8 != 0 or not (8 <= vo <= 0x38):
        return None
    return m1.group(1), vo // 8


def gen_vcall1(name: str, off: str, slot: int) -> tuple[str, str]:
    return "", f"void {name}(O11c<{off}>* p) {{ p->v->f{slot}(); }}"


SIG_10_IDEREF = ["mov rcx, qword ptr [rcx]", "jmp qword ptr [rip]"]


def gen_10_ideref(name: str) -> tuple[str, str]:
    return f"extern void (*const g10i_{name})(void*);", f"void {name}(void** p) {{ g10i_{name}(*p); }}"


SIG_7_EDX = ["mov ecx, edx", "jmp T"]


def gen_7_edx(name: str) -> tuple[str, str]:
    return f"extern void f7d_{name}(u32);", f"void {name}(void*, u32 b) {{ f7d_{name}(b); }}"


SIG_7_ECX0 = ["xor ecx, ecx", "jmp T"]


def gen_7_ecx0(name: str) -> tuple[str, str]:
    return f"extern void f7z_{name}(u32);", f"void {name}() {{ f7z_{name}(0); }}"


def match_9_r8add(ins_list: list) -> str | None:
    if len(ins_list) != 2 or ins_list[1].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    m = re.fullmatch(r"add r8, (-?0x[0-9a-f]+|-?\d+)", n[0])
    return m.group(1) if m else None


def gen_9_r8add(name: str, off: str) -> tuple[str, str]:
    return f"extern void f9r8_{name}(void*, void*, u8*);", f"void {name}(void* a, void* b, u8* c) {{ f9r8_{name}(a, b, c + ({off})); }}"


def match_56_list(ins_list: list) -> tuple[str, str, str] | None:
    if len(ins_list) != 17 or ins_list[15].mnemonic != "ret" or ins_list[16].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "mov rax, qword ptr [rip]" or n[2:4] != ["mov r10, qword ptr [rax]", "xor eax, eax"] or n[5:14] != [
        "test rcx, rcx", "cmove r11, rax", "mov rax, qword ptr [r10]", "nop",
        "cmp rax, r11", "je T", "mov rax, qword ptr [rax]", "cmp rax, r10", "jne T"
    ]:
        return None
    m1 = re.fullmatch(r"lea r11, \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[1])
    m2 = re.fullmatch(r"add r10, (0x[0-9a-f]+|\d+)", n[4])
    m3 = re.fullmatch(r"mov eax, (0x[0-9a-f]+|\d+)", n[14])
    if not (m1 and m2 and m3):
        return None
    return m1.group(1), m2.group(1), m3.group(1)


def gen_56_list(name: str, off1: str, off2: str, k: str) -> tuple[str, str]:
    d = f"extern Node56* const* g56_{name}; extern u32 f56_{name}(const u8*, u64, u64, u64);"
    c = (
        f"u32 {name}(const u8* p, u64 a2, u64 a3, u64 a4) {{ "
        f"Node56* s = (Node56*)((u8*)(*g56_{name}) + {off2}); "
        f"const Node56* t = p ? (const Node56*)(p + {off1}) : nullptr; "
        f"Node56* cur = s->next; "
        f"do {{ if (cur == t) return f56_{name}(p, a2, a3, a4); cur = cur->next; }} while (cur != s); "
        f"return {k}; }}"
    )
    return d, c


def match_140_pb_rep1dtor(ins_list: list) -> tuple[str, str, str] | None:
    if len(ins_list) != 40 or ins_list[39].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:8] != [
        "mov qword ptr [rsp + 0x10], rbx", "push rdi", "sub rsp, 0x20", "lea rax, [rip]",
        "mov rbx, rcx", "mov qword ptr [rcx], rax", "cmp rcx, qword ptr [rip]", "je T"
    ] or n[9:15] != [
        "test rcx, rcx", "je T", "mov rax, qword ptr [rcx]", "mov edx, 1", "call qword ptr [rax]", "xor edi, edi"
    ]:
        return None
    m1 = re.fullmatch(r"mov rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[8])
    m2 = re.fullmatch(r"cmp dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], edi", n[15])
    m3 = re.fullmatch(r"mov rax, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", n[19])
    if not (m1 and m2 and m3):
        return None
    if n[16:19] != ["jle T", "mov qword ptr [rsp + 0x30], rsi", "mov esi, edi"] or n[20:] != [
        "mov rcx, qword ptr [rsi + rax]", "test rcx, rcx", "je T", "mov rax, qword ptr [rcx]",
        "mov edx, 1", "call qword ptr [rax]", "inc edi", "add rsi, 8",
        f"cmp edi, dword ptr [rbx + {m2.group(1)}]", "jl T",
        "mov rsi, qword ptr [rsp + 0x30]", f"mov rcx, qword ptr [rbx + {m3.group(1)}]",
        "call T", "lea rcx, [rbx + 8]", "call T", "mov rcx, rbx",
        "mov rbx, qword ptr [rsp + 0x38]", "add rsp, 0x20", "pop rdi", "jmp T"
    ]:
        return None
    return m1.group(1), m3.group(1), m2.group(1)


def gen_140_pb_rep1dtor(name: str, o_sub: str, o_el: str, o_sz: str) -> tuple[str, str]:
    sub_off = int(o_sub, 16) if o_sub.startswith("0x") else int(o_sub)
    el_off = int(o_el, 16) if o_el.startswith("0x") else int(o_el)
    sz_off = int(o_sz, 16) if o_sz.startswith("0x") else int(o_sz)
    p1 = sub_off - 0x18
    p2 = el_off - sub_off - 8
    p3 = sz_off - el_off - 8 - 4
    d = (
        f"struct Elem140_{name} {{ virtual void dtor(u32) = 0; }};\n"
        f"struct Obj140_{name} {{ void* vtbl; u8 meta[0x10]; "
        + (f"u8 p1[{p1}]; " if p1 > 0 else "")
        + f"Elem140_{name}* sub; "
        + (f"u8 p2[{p2}]; " if p2 > 0 else "")
        + f"Elem140_{name}** elems; u32 alloc; "
        + (f"u8 p3[{p3}]; " if p3 > 0 else "")
        + f"i32 size; }};\n"
        f"extern void* vt140_{name}; extern Obj140_{name}* g140_{name}; "
        f"extern void f140f_{name}(void*); extern void f140m_{name}(u8*); extern void f140b_{name}(Obj140_{name}*);"
    )
    c = (
        f"void {name}(Obj140_{name}* p) {{ "
        f"p->vtbl = &vt140_{name}; "
        f"if (p != g140_{name} && p->sub) p->sub->dtor(1); "
        f"for (i32 i = 0; i < p->size; ++i) {{ if (p->elems[i]) p->elems[i]->dtor(1); }} "
        f"f140f_{name}(p->elems); f140m_{name}(p->meta); f140b_{name}(p); }}"
    )
    return d, c


def match_123_pb_repdtor(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 33 or ins_list[32].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:7] != [
        "mov qword ptr [rsp + 0x10], rbx", "push rdi", "sub rsp, 0x20", "lea rax, [rip]",
        "xor ebx, ebx", "mov qword ptr [rcx], rax", "mov rdi, rcx"
    ]:
        return None
    m1 = re.fullmatch(r"cmp dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], ebx", n[7])
    m2 = re.fullmatch(r"mov rax, qword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", n[11])
    if not (m1 and m2):
        return None
    if n[8:11] != ["jle T", "mov qword ptr [rsp + 0x30], rsi", "mov esi, ebx"] or n[12:] != [
        "mov rcx, qword ptr [rsi + rax]", "test rcx, rcx", "je T", "mov rax, qword ptr [rcx]",
        "mov edx, 1", "call qword ptr [rax]", "inc ebx", "add rsi, 8",
        f"cmp ebx, dword ptr [rdi + {m1.group(1)}]", "jl T",
        "mov rsi, qword ptr [rsp + 0x30]", f"mov rcx, qword ptr [rdi + {m2.group(1)}]",
        "call T", "lea rcx, [rdi + 8]", "call T", "mov rcx, rdi",
        "mov rbx, qword ptr [rsp + 0x38]", "add rsp, 0x20", "pop rdi", "jmp T"
    ]:
        return None
    return m2.group(1), m1.group(1)


def gen_123_pb_repdtor(name: str, o_el: str, o_sz: str) -> tuple[str, str]:
    el_off = int(o_el, 16) if o_el.startswith("0x") else int(o_el)
    sz_off = int(o_sz, 16) if o_sz.startswith("0x") else int(o_sz)
    p1 = el_off - 0x18
    p2 = sz_off - el_off - 8 - 4
    d = (
        f"struct Elem123_{name} {{ virtual void dtor(u32) = 0; }};\n"
        f"extern void f123f_{name}(void*);\n"
        f"struct Rep123_{name} {{ Elem123_{name}** elems; u32 alloc; "
        + (f"u8 p2[{p2}]; " if p2 > 0 else "")
        + f"i32 size; "
        f"static __forceinline void destroy(Rep123_{name}* r) {{ " if False else f"__forceinline void destroy() {{ "
        f"for (i32 i = 0; i < size; ++i) {{ if (elems[i]) elems[i]->dtor(1); }} "
        f"f123f_{name}(elems); }} }};\n"
        f"struct Obj123_{name} {{ void* vtbl; u8 meta[0x10]; "
        + (f"u8 p1[{p1}]; " if p1 > 0 else "")
        + f"Rep123_{name} rep; }};\n"
        f"extern void* vt123_{name}; extern void f123m_{name}(u8*); extern void f123b_{name}(Obj123_{name}*);"
    )
    c = (
        f"void {name}(Obj123_{name}* p) {{ "
        f"p->vtbl = &vt123_{name}; "
        f"p->rep.destroy(); "
        f"f123m_{name}(p->meta); f123b_{name}(p); }}"
    )
    return d, c


def match_78_v3(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 21 or ins_list[20].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[:10] != [
        "mov qword ptr [rsp + 8], rbx", "mov qword ptr [rsp + 0x10], rsi", "push rdi", "sub rsp, 0x30",
        "mov rbx, r8", "mov rdi, rdx", "mov esi, ecx", "call T",
        "mov qword ptr [rsp + 0x28], rbx", "mov r9d, esi"
    ] or n[11] != "mov qword ptr [rsp + 0x20], rdi" or n[13:] != [
        "mov rcx, rax", "mov r10, qword ptr [rax]", "call qword ptr [r10 + 0x18]",
        "mov rbx, qword ptr [rsp + 0x40]", "mov rsi, qword ptr [rsp + 0x48]", "add rsp, 0x30", "pop rdi", "ret"
    ]:
        return None
    m1 = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[10])
    m2 = re.fullmatch(r"mov r8d, (0x[0-9a-f]+|\d+)", n[12])
    if not (m1 and m2):
        return None
    return m1.group(1), m2.group(1)


def gen_78_v3(name: str, k1: str, k2: str) -> tuple[str, str]:
    d = f"extern V78v* f78v_{name}();"
    c = f"void {name}(u32 a, void* b, void* c) {{ f78v_{name}()->f3({k1}, {k2}, a, b, c); }}"
    return d, c


def match_62_s3(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 16 or ins_list[15].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:7] != [
        "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20",
        "mov rbx, rdx", "mov rdi, rcx", "lea rdx, [rip]", "call T"
    ] or n[8:10] != ["mov rcx, rdi", "call T"] or n[11:] != [
        "mov rcx, rdi", "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "jmp T"
    ]:
        return None
    m1 = re.fullmatch(r"mov edx, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", n[7])
    m2 = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[10])
    if not (m1 and m2):
        return None
    return m1.group(1), m2.group(1)


def gen_62_s3(name: str, off: str, k: str) -> tuple[str, str]:
    d = (
        f"extern void f62a_{name}(void*, const void*); extern void f62b_{name}(void*, u32); "
        f"extern void f62c_{name}(void*, u32); extern const u8 g62_{name}[];"
    )
    c = f"void {name}(void* a, const u8* b) {{ f62a_{name}(a, g62_{name}); f62b_{name}(a, *(const u32*)(b + {off})); f62c_{name}(a, {k}); }}"
    return d, c


def match_57_reloff(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 16 or ins_list[15].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:3] != ["mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20"] or n[4:7] != [
        "mov rbx, rdx", "sub eax, ecx", "mov rdi, rcx"
    ] or n[8:] != [
        "call T", "mov r8, rbx", "lea rdx, [rip]", "mov rcx, rdi",
        "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "jmp T"
    ]:
        return None
    m1 = re.fullmatch(r"mov eax, dword ptr \[rdx \+ (0x[0-9a-f]+|\d+)\]", n[3])
    m2 = re.fullmatch(r"mov dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], eax", n[7])
    if not (m1 and m2):
        return None
    return m1.group(1), m2.group(1)


def gen_57_reloff(name: str, o_ptr: str, o_off: str) -> tuple[str, str]:
    d = f"extern void f57r1_{name}(u8*, u8*); extern void f57r2_{name}(u8*, const void*, u8*); extern const u8 g57r_{name}[];"
    c = (
        f"void {name}(u8* o, u8* d) {{ "
        f"*(i32*)(o + {o_off}) = (i32)(*(u8* const*)(d + {o_ptr}) - o); "
        f"f57r1_{name}(o, d); f57r2_{name}(o, g57r_{name}, d); }}"
    )
    return d, c


def match_75_reloff(ins_list: list) -> tuple[str, str, str, str, str] | None:
    if len(ins_list) != 19 or ins_list[18].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:3] != ["mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20"] or n[6:9] != [
        "mov rbx, rdx", "sub eax, ecx", "mov rdi, rcx"
    ] or n[10:] != [
        "call T", "mov r8, rbx", "lea rdx, [rip]", "mov rcx, rdi",
        "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "jmp T"
    ]:
        return None
    m1 = re.fullmatch(r"lea rax, \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[3])
    m2 = re.fullmatch(r"mov dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", n[4])
    m3 = re.fullmatch(r"mov qword ptr \[rdx \+ (0x[0-9a-f]+|\d+)\], rax", n[5])
    m4 = re.fullmatch(r"mov dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], eax", n[9])
    if not (m1 and m2 and m3 and m4):
        return None
    return m1.group(1), m2.group(1), m2.group(2), m3.group(1), m4.group(1)


def gen_75_reloff(name: str, o_buf: str, o_k: str, k: str, o_ptr: str, o_off: str) -> tuple[str, str]:
    d = f"extern void f75r1_{name}(u8*, u8*); extern void f75r2_{name}(u8*, const void*, u8*); extern const u8 g75r_{name}[];"
    c = (
        f"void {name}(u8* o, u8* d) {{ "
        f"*(u32*)(o + {o_k}) = {k}; "
        f"u8* q = o + {o_buf}; "
        f"*(u8**)(d + {o_ptr}) = q; "
        f"*(i32*)(o + {o_off}) = (i32)(q - o); "
        f"f75r1_{name}(o, d); f75r2_{name}(o, g75r_{name}, d); }}"
    )
    return d, c


SIG_12_GNE = ["cmp qword ptr [rip], 0", "setne al", "ret"]


def gen_12_gne(name: str) -> tuple[str, str]:
    return f"extern void* g12ne_{name};", f"bool {name}() {{ return g12ne_{name} != nullptr; }}"


def match_12_idx8(ins_list: list) -> str | None:
    if len(ins_list) != 3 or ins_list[2].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "movzx eax, dl":
        return None
    m = re.fullmatch(r"mov rax, qword ptr \[rcx \+ rax\*8(?: ([+-] (?:0x[0-9a-f]+|\d+)))?\]", n[1])
    if not m:
        return None
    return m.group(1) or "+ 0"


def gen_12_idx8(name: str, off: str) -> tuple[str, str]:
    return "", f"void* {name}(const u8* p, u8 idx) {{ return *(void* const*)(p + (u64)idx * 8 {off}); }}"


def match_12_gderef(ins_list: list) -> str | None:
    if len(ins_list) != 3 or ins_list[2].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "mov rax, qword ptr [rip]":
        return None
    m = re.fullmatch(r"mov rax, qword ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\]", n[1])
    return (m.group(1) or "0") if m else None


def gen_12_gderef(name: str, off: str) -> tuple[str, str]:
    return f"extern const u8* g12d_{name};", f"void* {name}() {{ return *(void* const*)(g12d_{name} + {off}); }}"


def match_13_range(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 4 or ins_list[3].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[2] != "setbe al":
        return None
    m1 = re.fullmatch(r"lea eax, \[rcx ([+-] (?:0x[0-9a-f]+|\d+))\]", n[0])
    m2 = re.fullmatch(r"cmp eax, (0x[0-9a-f]+|\d+)", n[1])
    if not (m1 and m2):
        return None
    return m1.group(1), m2.group(1)


def gen_13_range(name: str, off: str, lim: str) -> tuple[str, str]:
    return "", f"bool {name}(u32 x) {{ return (u32)(x {off}) <= {lim}u; }}"


SIG_14_OUT16 = ["movups xmm0, xmmword ptr [rip]", "mov rax, rcx", "movups xmmword ptr [rcx], xmm0", "ret"]


def gen_14_out16(name: str) -> tuple[str, str]:
    return f"extern Out16 g14o_{name};", f"Out16* {name}(Out16* out) {{ *out = g14o_{name}; return out; }}"


def match_14_arg5(ins_list: list) -> str | None:
    if len(ins_list) != 4 or ins_list[3].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[:2] != ["mov rax, qword ptr [rsp + 0x28]", "mov qword ptr [rcx], rax"]:
        return None
    m = re.fullmatch(r"mov eax, (0x[0-9a-f]+|\d+)", n[2])
    return m.group(1) if m else None


def gen_14_arg5(name: str, k: str) -> tuple[str, str]:
    return "", f"u32 {name}(void** out, u64, u64, u64, void* a5) {{ *out = a5; return {k}; }}"


SIG_29_CPY2 = ["mov rax, qword ptr [rip]", "mov qword ptr [rip], rax", "mov rax, qword ptr [rip]", "mov qword ptr [rip], rax", "ret"]


def gen_29_cpy2(name: str) -> tuple[str, str]:
    d = f"extern u64 g29s1_{name}, g29s2_{name}, g29d1_{name}, g29d2_{name};"
    c = f"void {name}() {{ g29d1_{name} = g29s1_{name}; g29d2_{name} = g29s2_{name}; }}"
    return d, c


SIG_306_DB2 = [
    "sub rsp, 0x1f8", "mov rax, qword ptr gs:[0x58]", "mov ecx, dword ptr [rip]", "mov edx, 0x110",
    "mov rcx, qword ptr [rax + rcx*8]", "mov eax, dword ptr [rdx + rcx]", "cmp dword ptr [rip], eax", "jg T",
    "lea rdx, [rip]", "lea rcx, [rsp + 0x20]", "call T", "lea rdx, [rip]", "mov ecx, 3",
    "nop dword ptr [rax + rax]", "lea rdx, [rdx + 0x80]", "movups xmm0, xmmword ptr [rax]",
    "lea rax, [rax + 0x80]", "movups xmmword ptr [rdx - 0x80], xmm0",
    "movups xmm1, xmmword ptr [rax - 0x70]", "movups xmmword ptr [rdx - 0x70], xmm1",
    "movups xmm0, xmmword ptr [rax - 0x60]", "movups xmmword ptr [rdx - 0x60], xmm0",
    "movups xmm1, xmmword ptr [rax - 0x50]", "movups xmmword ptr [rdx - 0x50], xmm1",
    "movups xmm0, xmmword ptr [rax - 0x40]", "movups xmmword ptr [rdx - 0x40], xmm0",
    "movups xmm1, xmmword ptr [rax - 0x30]", "movups xmmword ptr [rdx - 0x30], xmm1",
    "movups xmm0, xmmword ptr [rax - 0x20]", "movups xmmword ptr [rdx - 0x20], xmm0",
    "movups xmm1, xmmword ptr [rax - 0x10]", "movups xmmword ptr [rdx - 0x10], xmm1",
    "sub rcx, 1", "jne T",
    "movups xmm0, xmmword ptr [rax]", "movups xmmword ptr [rdx], xmm0",
    "movups xmm1, xmmword ptr [rax + 0x10]", "movups xmmword ptr [rdx + 0x10], xmm1",
    "movups xmm0, xmmword ptr [rax + 0x20]", "movups xmmword ptr [rdx + 0x20], xmm0",
    "movups xmm1, xmmword ptr [rax + 0x30]", "movups xmmword ptr [rdx + 0x30], xmm1",
    "mov rcx, qword ptr [rax + 0x40]", "lea rax, [rip]", "mov qword ptr [rdx + 0x40], rcx",
    "add rsp, 0x1f8", "ret",
    "lea rcx, [rip]", "call T", "cmp dword ptr [rip], -1", "jne T",
    "mov edx, 8", "lea rax, [rip]", "xor r8d, r8d",
    "mov byte ptr [rax - 0x10], r8b", "mov qword ptr [rax - 8], r8",
    "mov qword ptr [rax], r8", "mov qword ptr [rax + 8], r8",
    "mov dword ptr [rax + 0x10], r8d", "mov qword ptr [rax + 0x18], r8",
    "lea rax, [rax + 0x30]", "sub rdx, 1", "jne T",
    "lea rcx, [rip]", "call T", "jmp T",
]


def gen_306_db2(name: str) -> tuple[str, str]:
    d = f"extern Ret306* f306_{name}(Ret306*, const void*); extern const u8 g306_{name}[];"
    c = f"const void* {name}() {{ static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_{name}(&tmp, g306_{name}); return &table; }}"
    return d, c


def match_97_vlog(ins_list: list) -> str | None:
    if len(ins_list) != 25 or ins_list[24].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:13] != [
        "mov qword ptr [rsp + 8], rbx", "mov qword ptr [rsp + 0x10], rsi", "push rdi", "sub rsp, 0x20",
        "xor edx, edx", "mov rsi, rcx", "call T", "mov rcx, rsi", "mov rbx, rax", "call T",
        "mov r8, qword ptr [rbx]", "mov rcx, rbx", "movsxd rdx, eax"
    ] or n[14:] != [
        "call qword ptr [r8 + 8]", "lea rcx, [rip]", "mov r8, rsi", "test rax, rax",
        "mov rdx, rdi", "cmovne rcx, rax", "mov rbx, qword ptr [rsp + 0x30]",
        "mov rsi, qword ptr [rsp + 0x38]", "add rsp, 0x20", "pop rdi", "jmp T"
    ]:
        return None
    m = re.fullmatch(r"mov rdi, qword ptr \[rbx \+ rdx\*8 \+ (0x[0-9a-f]+|\d+)\]", n[13])
    return m.group(1) if m else None


def gen_97_vlog(name: str, off: str) -> tuple[str, str]:
    pad = (int(off, 16) if off.startswith("0x") else int(off)) - 8
    d = (
        f"struct V97_{name} {{ virtual void f0(); virtual const char* f1(); }};\n"
        f"struct O97_{name} : V97_{name} {{ u8 pad[{pad}]; const char* names[1]; }};\n"
        f"extern O97_{name}* f97g_{name}(void*, u32); extern i32 f97i_{name}(void*);\n"
        f"extern const char g97d_{name}[]; extern void f97l_{name}(const char*, const char*, void*);"
    )
    c = (
        f"void {name}(void* a) {{ "
        f"O97_{name}* o = f97g_{name}(a, 0); i32 idx = f97i_{name}(a); "
        f"const char* nm = o->names[idx]; const char* s = o->f1(); "
        f"f97l_{name}(s ? s : g97d_{name}, nm, a); }}"
    )
    return d, c


def match_68_p2(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 18 or ins_list[17].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:6] != ["mov qword ptr [rsp + 8], rbx", "mov qword ptr [rsp + 0x10], rsi", "push rdi", "sub rsp, 0x20", "mov rsi, rdx", "mov rbx, rcx"] or n[7:10] != [
        "movzx edi, r8b", "mov rcx, rsi", "call T"
    ] or n[11:] != ["movzx r8d, dil", "mov rdx, rsi", "mov rbx, qword ptr [rsp + 0x30]", "mov rsi, qword ptr [rsp + 0x38]", "add rsp, 0x20", "pop rdi", "jmp T"]:
        return None
    m1 = re.fullmatch(r"lea rdx, \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[6])
    m2 = re.fullmatch(r"lea rcx, \[rbx \+ (0x[0-9a-f]+|\d+)\]", n[10])
    if not (m1 and m2):
        return None
    return m1.group(1), m2.group(1)


def gen_68_p2(name: str, o1: str, o2: str) -> tuple[str, str]:
    d = f"extern void f68a_{name}(void*, u8*, u8); extern void f68b_{name}(u8*, void*, u8);"
    c = f"void {name}(u8* a, void* b, u8 c) {{ f68a_{name}(b, a + {o1}, c); f68b_{name}(a + {o2}, b, c); }}"
    return d, c


def match_14_pif(ins_list: list) -> str | None:
    if len(ins_list) != 4 or ins_list[2].mnemonic != "jne" or ins_list[3].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[1] != "test rcx, rcx":
        return None
    m = re.fullmatch(r"mov rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[0])
    return m.group(1) if m else None


def gen_14_pif(name: str, off: str) -> tuple[str, str]:
    return f"extern void f14p_{name}(void*);", f"void {name}(const u8* p) {{ if (void* q = *(void* const*)(p + {off})) f14p_{name}(q); }}"


def match_29_pfree(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 8 or ins_list[2].mnemonic != "je" or ins_list[6].mnemonic != "jmp" or ins_list[7].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[1] != "test rcx, rcx" or n[3:5] != ["xor r9d, r9d", "lea rdx, [rip]"]:
        return None
    m1 = re.fullmatch(r"mov rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[0])
    m2 = re.fullmatch(r"lea r8d, \[r9 (- \d+)\]", n[5])
    if not (m1 and m2):
        return None
    return m1.group(1), m2.group(1).replace(" ", "")


def gen_29_pfree(name: str, off: str, k: str) -> tuple[str, str]:
    d = f"extern void f29f_{name}(void*, const char*, i32, i32); extern const char g29f_{name}[];"
    c = f"void {name}(const u8* p) {{ if (void* q = *(void* const*)(p + {off})) f29f_{name}(q, g29f_{name}, {k}, 0); }}"
    return d, c


def match_19_pif(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 4 or ins_list[2].mnemonic != "jne" or ins_list[3].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    m1 = re.fullmatch(r"mov rax, qword ptr \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\]", n[0])
    m2 = re.fullmatch(r"cmp byte ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\], 0", n[1])
    if not (m1 and m2):
        return None
    return (m1.group(1) or "0"), (m2.group(1) or "0")


def gen_19_pif(name: str, o1: str, o2: str) -> tuple[str, str]:
    d = f"extern void f19t_{name}(const u8*); extern void f19f_{name}(const u8*);"
    c = f"void {name}(const u8* p) {{ if (*(*(const u8* const*)(p + {o1}) + {o2})) f19t_{name}(p); else f19f_{name}(p); }}"
    return d, c


SIG_14_GBOOL = ["cmp byte ptr [rip], 0", "jne T", "ret"]


def gen_14_gbool(name: str) -> tuple[str, str]:
    return f"extern bool g14b_{name}; extern void f14b_{name}();", f"void {name}() {{ if (g14b_{name}) f14b_{name}(); }}"


SIG_28_GCTX = ["mov rdx, qword ptr [rip]", "test rdx, rdx", "je T", "mov r8, rcx", "lea rcx, [rip]", "jmp T", "ret"]


def gen_28_gctx(name: str) -> tuple[str, str]:
    d = f"extern void* g28p_{name}; extern u8 g28c_{name}; extern void f28c_{name}(void*, void*, void*);"
    c = f"void {name}(void* a) {{ if (void* p = g28p_{name}) f28c_{name}(&g28c_{name}, p, a); }}"
    return d, c


def match_44_v16copy(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 14 or ins_list[5].mnemonic != "ret" or ins_list[13].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[:6] != ["sub rsp, 0x28", "cmp rcx, rdx", "jne T", "xor al, al", "add rsp, 0x28", "ret"] or n[10:] != [
        "call T", "mov al, 1", "add rsp, 0x28", "ret"
    ]:
        return None
    m1 = re.fullmatch(r"movups xmm0, xmmword ptr \[rdx \+ (0x[0-9a-f]+|\d+)\]", n[6])
    m2 = re.fullmatch(r"add rdx, (0x[0-9a-f]+|\d+)", n[7])
    m3 = re.fullmatch(r"movups xmmword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], xmm0", n[8])
    m4 = re.fullmatch(r"add rcx, (0x[0-9a-f]+|\d+)", n[9])
    if not (m1 and m2 and m3 and m4) or m1.group(1) != m3.group(1) or m2.group(1) != m4.group(1):
        return None
    return m1.group(1), m2.group(1)


def gen_44_v16copy(name: str, o1: str, o2: str) -> tuple[str, str]:
    off1 = int(o1, 16) if o1.startswith("0x") else int(o1)
    off2 = int(o2, 16) if o2.startswith("0x") else int(o2)
    if off2 != off1 + 16:
        return "", f"/* skip {name} */"
    d = f"struct O44v_{name} {{ u8 pad[{off1}]; V16 v; u8 rest[1]; }}; extern void f44v_{name}(u8*, const u8*);"
    c = f"bool {name}(O44v_{name}* dst, const O44v_{name}* src) {{ if (dst == src) return false; dst->v = src->v; f44v_{name}(dst->rest, src->rest); return true; }}"
    return d, c


SIG_124_DBP = [
    "mov qword ptr [rsp + 8], rbx", "mov qword ptr [rsp + 0x10], rbp", "mov qword ptr [rsp + 0x20], rsi",
    "push rdi", "sub rsp, 0x20", "mov ebx, edx", "mov ebp, ecx", "nop dword ptr [rax + rax]",
    "mov edx, ebx", "mov ecx, ebp", "call T",
    "lea r9, [rsp + 0x40]", "xor r8d, r8d", "mov edx, ebx", "lea rcx, [rip]", "mov rsi, rax", "call T",
    "mov rdi, rax", "test rax, rax", "je T",
    "lea rcx, [rax + 4]", "call T", "movzx ebx, al", "jmp T",
    "xor ebx, ebx", "test rsi, rsi", "jne T", "test rdi, rdi", "jne T",
    "mov rbx, qword ptr [rsp + 0x30]", "mov rax, rsi", "mov rsi, qword ptr [rsp + 0x48]",
    "mov rbp, qword ptr [rsp + 0x38]", "add rsp, 0x20", "pop rdi", "ret",
]


def gen_124_dbp(name: str) -> tuple[str, str]:
    d = (
        f"extern void* f124g_{name}(u32, u32); extern u8* f124f_{name}(void*, u32, u32, u8*); "
        f"extern u8 f124n_{name}(u8*); extern u8 g124_{name};"
    )
    c = (
        f"void* {name}(u32 a, u32 b) {{ void* res; u8* row; do {{ "
        f"res = f124g_{name}(a, b); u8 tmp; row = f124f_{name}(&g124_{name}, b, 0, &tmp); "
        f"b = row ? f124n_{name}(row + 4) : 0; }} while (!res && row); return res; }}"
    )
    return d, c


def match_124_tree_rec(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 33 or ins_list[32].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[:12] != [
        "test rdx, rdx", "je T", "mov qword ptr [rsp + 0x10], rbx", "push rsi", "sub rsp, 0x20",
        "mov rbx, rdx", "mov qword ptr [rsp + 0x30], rdi", "mov rsi, rcx", "nop word ptr [rax + rax]",
        "mov rdx, qword ptr [rbx + 8]", "mov rcx, rsi", "call T"
    ] or n[14:16] != ["mov rdi, qword ptr [rbx + 0x10]", "jl T"] or n[17:] != [
        "lea rdx, [rip]", "xor r9d, r9d", "lea r8d, [r9 - 6]", "call T",
        "xor r9d, r9d", "lea rdx, [rip]", "mov rcx, rbx", "lea r8d, [r9 - 6]", "call T",
        "mov rbx, rdi", "test rdi, rdi", "jne T",
        "mov rdi, qword ptr [rsp + 0x30]", "mov rbx, qword ptr [rsp + 0x38]", "add rsp, 0x20", "pop rsi", "ret"
    ]:
        return None
    m1 = re.fullmatch(r"cmp qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], 0", n[12])
    m2 = re.fullmatch(r"mov rcx, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", n[16])
    if not (m1 and m2):
        return None
    return m2.group(1), m1.group(1)


def gen_124_tree_rec(name: str, o_buf: str, o_cap: str) -> tuple[str, str]:
    bo = int(o_buf, 16) if o_buf.startswith("0x") else int(o_buf)
    co = int(o_cap, 16) if o_cap.startswith("0x") else int(o_cap)
    if co != bo + 16:
        return "", f"/* skip {name} */"
    pad = bo - 0x18
    d = (
        f"struct TN124a_{name} {{ u64 p0; TN124a_{name}* left; TN124a_{name}* right; "
        + (f"u8 p18[{pad}]; " if pad > 0 else "")
        + f"void* buf; u64 len; std::int64_t cap; }};\n"
        f"extern void f124tr_{name}(void*, const char*, i32, i32); extern const char g124a1_{name}[], g124a2_{name}[];"
    )
    c = (
        f"void {name}(void* tree, TN124a_{name}* node) {{ while (node) {{ "
        f"{name}(tree, node->left); TN124a_{name}* r = node->right; "
        f"if (node->cap >= 0) f124tr_{name}(node->buf, g124a1_{name}, -6, 0); "
        f"f124tr_{name}(node, g124a2_{name}, -6, 0); node = r; }} }}"
    )
    return d, c


def match_124_tree_root(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 33 or ins_list[32].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[:12] != [
        "mov qword ptr [rsp + 0x10], rbx", "push rsi", "sub rsp, 0x20",
        "mov rbx, qword ptr [rcx]", "mov rsi, rcx", "test rbx, rbx", "je T",
        "mov qword ptr [rsp + 0x30], rdi", "nop word ptr [rax + rax]",
        "mov rdx, qword ptr [rbx + 8]", "mov rcx, rsi", "call T"
    ] or n[14:16] != ["mov rdi, qword ptr [rbx + 0x10]", "jl T"] or n[17:] != [
        "lea rdx, [rip]", "xor r9d, r9d", "lea r8d, [r9 - 6]", "call T",
        "xor r9d, r9d", "lea rdx, [rip]", "mov rcx, rbx", "lea r8d, [r9 - 6]", "call T",
        "mov rbx, rdi", "test rdi, rdi", "jne T",
        "mov rdi, qword ptr [rsp + 0x30]", "mov rbx, qword ptr [rsp + 0x38]", "add rsp, 0x20", "pop rsi", "ret"
    ]:
        return None
    m1 = re.fullmatch(r"cmp qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], 0", n[12])
    m2 = re.fullmatch(r"mov rcx, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", n[16])
    if not (m1 and m2):
        return None
    return m2.group(1), m1.group(1)


def gen_124_tree_root(name: str, o_buf: str, o_cap: str) -> tuple[str, str]:
    bo = int(o_buf, 16) if o_buf.startswith("0x") else int(o_buf)
    co = int(o_cap, 16) if o_cap.startswith("0x") else int(o_cap)
    if co != bo + 16:
        return "", f"/* skip {name} */"
    pad = bo - 0x18
    d = (
        f"struct TN124b_{name} {{ u64 p0; TN124b_{name}* left; TN124b_{name}* right; "
        + (f"u8 p18[{pad}]; " if pad > 0 else "")
        + f"void* buf; u64 len; std::int64_t cap; }};\n"
        f"extern void f124bc_{name}(TN124b_{name}**, TN124b_{name}*);\n"
        f"extern void f124bf_{name}(void*, const char*, i32, i32); extern const char g124b1_{name}[], g124b2_{name}[];"
    )
    c = (
        f"void {name}(TN124b_{name}** root) {{ TN124b_{name}* node = *root; while (node) {{ "
        f"f124bc_{name}(root, node->left); TN124b_{name}* r = node->right; "
        f"if (node->cap >= 0) f124bf_{name}(node->buf, g124b1_{name}, -6, 0); "
        f"f124bf_{name}(node, g124b2_{name}, -6, 0); node = r; }} }}"
    )
    return d, c


def match_31_reloff(ins_list: list) -> tuple[str, str, str, str, str] | None:
    if len(ins_list) != 6 or ins_list[5].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[3] != "sub eax, ecx":
        return None
    m1 = re.fullmatch(r"lea rax, \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[0])
    m2 = re.fullmatch(r"mov dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", n[1])
    m3 = re.fullmatch(r"mov qword ptr \[rdx \+ (0x[0-9a-f]+|\d+)\], rax", n[2])
    m4 = re.fullmatch(r"mov dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], eax", n[4])
    if not (m1 and m2 and m3 and m4):
        return None
    return m1.group(1), m2.group(1), m2.group(2), m3.group(1), m4.group(1)


def gen_31_reloff(name: str, o_buf: str, o_k: str, k: str, o_ptr: str, o_off: str) -> tuple[str, str]:
    d = f"extern void f31r_{name}(u8*, u8*);"
    c = (
        f"void {name}(u8* o, u8* d) {{ *(u32*)(o + {o_k}) = {k}; u8* q = o + {o_buf}; "
        f"*(u8**)(d + {o_ptr}) = q; *(i32*)(o + {o_off}) = (i32)(q - o); f31r_{name}(o, d); }}"
    )
    return d, c


PTRDIFF_MAP = {
    ("0x6666666666666667", "4"): 40,
    ("0x6666666666666667", "5"): 80,
    ("0xaaaaaaaaaaaaaaab", "3"): 24,
    ("0xaaaaaaaaaaaaaaab", "4"): 48,
    ("0x4924924924924925", "3"): 56,
    ("0x38e38e38e38e38e4", "4"): 72,
}


def match_31_ptrdiff(ins_list: list) -> int | None:
    if len(ins_list) != 8 or ins_list[7].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "sub rdx, rcx" or n[2] != "imul rdx" or n[4:] != ["mov rax, rdx", "shr rax, 0x3f", "add rax, rdx", "ret"]:
        return None
    m1 = re.fullmatch(r"movabs rax, (0x[0-9a-f]+)", n[1])
    m2 = re.fullmatch(r"sar rdx, (0x[0-9a-f]+|\d+)", n[3])
    if not (m1 and m2):
        return None
    return PTRDIFF_MAP.get((m1.group(1), m2.group(1)))


def gen_31_ptrdiff(name: str, sz: int) -> tuple[str, str]:
    d = f"struct E31_{name} {{ u8 d[{sz}]; }};"
    c = f"std::int64_t {name}(const E31_{name}* a, const E31_{name}* b) {{ return b - a; }}"
    return d, c


SIG_15_VTJMP = ["lea rax, [rip]", "mov qword ptr [rcx], rax", "jmp T"]


def gen_15_vtjmp(name: str) -> tuple[str, str]:
    return f"extern void* vt15_{name}; extern void f15v_{name}(void**);", f"void {name}(void** p) {{ *p = &vt15_{name}; f15v_{name}(p); }}"


SIG_15_GSET2 = ["mov qword ptr [rip], rcx", "mov qword ptr [rip], rdx", "ret"]


def gen_15_gset2(name: str) -> tuple[str, str]:
    return f"extern u64 g15a_{name}, g15b_{name};", f"void {name}(u64 a, u64 b) {{ g15a_{name} = a; g15b_{name} = b; }}"


SIG_15_V16CPY = ["movups xmm0, xmmword ptr [rip]", "movups xmmword ptr [rip], xmm0", "ret"]


def gen_15_v16cpy(name: str) -> tuple[str, str]:
    return f"extern V16 g15s_{name}, g15d_{name};", f"void {name}() {{ g15d_{name} = g15s_{name}; }}"


def match_79_memmove(ins_list: list) -> int | None:
    if len(ins_list) != 21 or ins_list[20].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[:5] != ["mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "sub rdx, rcx", "mov rdi, r8"] or n[6] != "imul rdx" or n[8:11] != [
        "mov rax, rdx", "shr rax, 0x3f", "add rdx, rax"
    ] or n[12:] != [
        "mov rdx, rcx", "mov rcx, rdi", "mov r8, rbx", "call T",
        "lea rax, [rbx + rdi]", "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "ret"
    ]:
        return None
    m1 = re.fullmatch(r"movabs rax, (0x[0-9a-f]+)", n[5])
    m2 = re.fullmatch(r"sar rdx, (0x[0-9a-f]+|\d+)", n[7])
    m3 = re.fullmatch(r"imul rbx, rdx, (0x[0-9a-f]+|\d+)", n[11])
    if not (m1 and m2 and m3):
        return None
    return int(m3.group(1), 16) if m3.group(1).startswith("0x") else int(m3.group(1))


def gen_79_memmove(name: str, sz: int) -> tuple[str, str]:
    d = f"struct E79_{name} {{ u8 d[{sz}]; }}; extern void f79m_{name}(void*, const void*, u64);"
    c = (
        f"E79_{name}* {name}(const E79_{name}* first, const E79_{name}* last, E79_{name}* dst) {{ "
        f"u64 bytes = (u64)(last - first) * sizeof(E79_{name}); "
        f"f79m_{name}(dst, first, bytes); return (E79_{name}*)((u8*)dst + bytes); }}"
    )
    return d, c


SIG_63_ADDDESC = [
    "sub rsp, 0x28", "lea rdx, [rip]", "lea rcx, [rip]", "call T",
    "mov rdx, qword ptr [rip]", "test rdx, rdx", "jne T", "call T",
    "mov rdx, qword ptr [rip]", "mov rcx, qword ptr [rip]", "add rsp, 0x28", "jmp T"
]


def gen_63_adddesc(name: str) -> tuple[str, str]:
    d = f"extern void f63a_{name}(void*, void*); extern void f63b_{name}(); extern void f63c_{name}(void*, void*); extern u8 g63a_{name}, g63b_{name}; extern void* g63p_{name};"
    c = f"void {name}() {{ f63a_{name}(&g63a_{name}, &g63b_{name}); if (!g63p_{name}) f63b_{name}(); f63c_{name}(&g63a_{name}, g63p_{name}); }}"
    return d, c


SIG_32_V16F = [
    "lea rax, [rip]", "mov dword ptr [rcx + 0x18], 0", "mov qword ptr [rcx], rax", "mov rax, rcx",
    "movups xmm0, xmmword ptr [rdx]", "mov byte ptr [rcx + 0x30], r8b", "movups xmmword ptr [rcx + 0x20], xmm0", "ret"
]


def gen_32_v16f(name: str) -> tuple[str, str]:
    d = f"struct O32v_{name} {{ void* vtbl; u64 a, b; u32 len; u32 pad; V16 v; u8 flag; }}; extern void* vt32v_{name};"
    c = f"O32v_{name}* {name}(O32v_{name}* p, const V16* v, u8 flag) {{ p->len = 0; p->vtbl = &vt32v_{name}; p->v = *v; p->flag = flag; return p; }}"
    return d, c


def match_16_ins4k(ins_list: list) -> str | None:
    if len(ins_list) != 4 or ins_list[3].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:2] != ["mov r9, r8", "mov r8, rdx"]:
        return None
    m = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[2])
    return m.group(1) if m else None


def gen_16_ins4k(name: str, k: str) -> tuple[str, str]:
    return f"extern void f16k_{name}(void*, u32, void*, void*);", f"void {name}(void* a, void* b, void* c) {{ f16k_{name}(a, {k}, b, c); }}"


SIG_16_CALL0 = ["sub rsp, 0x28", "call T", "xor eax, eax", "add rsp, 0x28", "ret"]


def gen_16_call0(name: str) -> tuple[str, str]:
    return f"extern void f16z_{name}();", f"u32 {name}() {{ f16z_{name}(); return 0; }}"


SIG_32_U8U32U8 = [
    "lea rax, [rip]", "mov dword ptr [rcx + 0x18], 0", "mov qword ptr [rcx], rax", "mov rax, rcx",
    "mov byte ptr [rcx + 0x20], dl", "mov dword ptr [rcx + 0x24], r8d", "mov byte ptr [rcx + 0x28], r9b", "ret"
]


def gen_32_u8u32u8(name: str) -> tuple[str, str]:
    d = f"struct O32x_{name} {{ void* vtbl; u64 a, b; u32 len; u32 pad; u8 x; u32 y; u8 z; }}; extern void* vt32x_{name};"
    c = f"O32x_{name}* {name}(O32x_{name}* p, u8 a, u32 b, u8 c) {{ p->len = 0; p->vtbl = &vt32x_{name}; p->x = a; p->y = b; p->z = c; return p; }}"
    return d, c


SIG_32_U8V16 = [
    "lea rax, [rip]", "mov dword ptr [rcx + 0x18], 0", "mov qword ptr [rcx], rax", "mov rax, rcx",
    "mov byte ptr [rcx + 0x20], dl", "movups xmm0, xmmword ptr [r8]", "movups xmmword ptr [rcx + 0x28], xmm0", "ret"
]


def gen_32_u8v16(name: str) -> tuple[str, str]:
    d = f"struct O32y_{name} {{ void* vtbl; u64 a, b; u32 len; u32 pad; u8 x; u8 p2[7]; V16 v; }}; extern void* vt32y_{name};"
    c = f"O32y_{name}* {name}(O32y_{name}* p, u8 a, const V16* v) {{ p->len = 0; p->vtbl = &vt32y_{name}; p->x = a; p->v = *v; return p; }}"
    return d, c


def match_64_f3(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 16 or ins_list[15].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:7] != [
        "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20",
        "mov rbx, rdx", "mov rdi, rcx", "lea rdx, [rip]", "call T"
    ] or n[8:10] != ["mov rcx, rdi", "call T"] or n[11:] != [
        "mov rcx, rdi", "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "jmp T"
    ]:
        return None
    m1 = re.fullmatch(r"movss xmm1, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", n[7])
    m2 = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[10])
    if not (m1 and m2):
        return None
    return m1.group(1), m2.group(1)


def gen_64_f3(name: str, off: str, k: str) -> tuple[str, str]:
    d = (
        f"extern void f64a_{name}(void*, const void*); extern void f64b_{name}(void*, f32); "
        f"extern void f64c_{name}(void*, u32); extern const u8 g64_{name}[];"
    )
    c = f"void {name}(void* a, const u8* b) {{ f64a_{name}(a, g64_{name}); f64b_{name}(a, *(const f32*)(b + {off})); f64c_{name}(a, {k}); }}"
    return d, c


def match_80_memmove(ins_list: list) -> int | None:
    if len(ins_list) != 22 or ins_list[21].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[:5] != ["mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "sub rdx, rcx", "mov rdi, r8"] or n[6] != "imul rdx" or n[8:11] != [
        "mov rax, rdx", "shr rax, 0x3f", "add rdx, rax"
    ] or n[11:13] != ["lea rbx, [rdx + rdx*8]", "mov rdx, rcx"] or n[14:] != [
        "mov rcx, rdi", "mov r8, rbx", "call T",
        "lea rax, [rbx + rdi]", "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "ret"
    ]:
        return None
    m1 = re.fullmatch(r"movabs rax, (0x[0-9a-f]+)", n[5])
    m2 = re.fullmatch(r"sar rdx, (0x[0-9a-f]+|\d+)", n[7])
    m3 = re.fullmatch(r"shl rbx, (0x[0-9a-f]+|\d+)", n[13])
    if not (m1 and m2 and m3):
        return None
    sh = int(m3.group(1), 16) if m3.group(1).startswith("0x") else int(m3.group(1))
    return 9 << sh


SIG_32_SW = ["push rbx", "sub rsp, 0x20", "mov rax, rdx", "mov rbx, rcx", "mov rdx, rcx", "mov rcx, rax", "call T", "mov rax, rbx", "add rsp, 0x20", "pop rbx", "ret"]


def gen_32_sw(name: str) -> tuple[str, str]:
    return f"extern void f32s_{name}(void*, void*);", f"void* {name}(void* a, void* b) {{ f32s_{name}(b, a); return a; }}"


def match_32_gfree(ins_list: list) -> str | None:
    if len(ins_list) != 8 or ins_list[2].mnemonic != "je" or ins_list[6].mnemonic != "jmp" or ins_list[7].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[:2] != ["mov rcx, qword ptr [rip]", "test rcx, rcx"] or n[3:5] != ["xor r9d, r9d", "lea rdx, [rip]"]:
        return None
    m = re.fullmatch(r"lea r8d, \[r9 (- \d+)\]", n[5])
    return m.group(1).replace(" ", "") if m else None


def gen_32_gfree(name: str, k: str) -> tuple[str, str]:
    d = f"extern void* g32p_{name}; extern const char g32f_{name}[]; extern void f32f_{name}(void*, const char*, i32, i32);"
    c = f"void {name}() {{ if (g32p_{name}) f32f_{name}(g32p_{name}, g32f_{name}, {k}, 0); }}"
    return d, c


SIG_14_G0 = ["xor edx, edx", "lea rcx, [rip]", "jmp T"]


def gen_14_g0(name: str) -> tuple[str, str]:
    return f"extern void f14g0_{name}(void*, u32); extern u8 g14g0_{name};", f"void {name}() {{ f14g0_{name}(&g14g0_{name}, 0); }}"


SIG_11_GB = ["mov byte ptr [rip], cl", "jmp T"]


def gen_11_gb(name: str) -> tuple[str, str]:
    return f"extern u8 g11b_{name}; extern void f11b_{name}(u8);", f"void {name}(u8 v) {{ g11b_{name} = v; f11b_{name}(v); }}"


def match_13_pp(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 3 or ins_list[2].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    m1 = re.fullmatch(r"mov rdx, qword ptr \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\]", n[0])
    m2 = re.fullmatch(r"mov rcx, qword ptr \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\]", n[1])
    if not (m1 and m2):
        return None
    return (m2.group(1) or "0"), (m1.group(1) or "0")


def gen_13_pp(name: str, o1: str, o2: str) -> tuple[str, str]:
    return f"extern void f13pp_{name}(void*, void*);", f"void {name}(const u8* p) {{ f13pp_{name}(*(void* const*)(p + {o1}), *(void* const*)(p + {o2})); }}"


def match_12_s32p(ins_list: list) -> str | None:
    if len(ins_list) != 3 or ins_list[2].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "mov r8d, dword ptr [rcx]":
        return None
    m = re.fullmatch(r"mov rdx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[1])
    return m.group(1) if m else None


def gen_12_s32p(name: str, off: str) -> tuple[str, str]:
    return f"extern void f12s_{name}(const u8*, void*, u32);", f"void {name}(const u8* p) {{ f12s_{name}(p, *(void* const*)(p + {off}), *(const u32*)p); }}"


SIG_10_CB = ["mov rax, rcx", "mov rcx, qword ptr [rdx]", "jmp qword ptr [rax + 8]"]


def gen_10_cb(name: str) -> tuple[str, str]:
    d = f"struct CB10_{name} {{ u64 p; void (*fn)(void*); }};"
    c = f"void {name}(CB10_{name}* cb, void** a) {{ cb->fn(*a); }}"
    return d, c


SIG_14_DDD = ["mov r8, qword ptr [r8]", "mov rdx, qword ptr [rdx]", "mov rcx, qword ptr [rcx]", "jmp T"]


def gen_14_ddd(name: str) -> tuple[str, str]:
    return f"extern void f14ddd_{name}(void*, void*, void*);", f"void {name}(void** a, void** b, void** c) {{ f14ddd_{name}(*a, *b, *c); }}"


def match_26_reloff(ins_list: list) -> tuple[str, str, str, str] | None:
    if len(ins_list) != 4 or ins_list[3].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    m1 = re.fullmatch(r"lea rax, \[rcx \+ (0x[0-9a-f]+|\d+)\]", n[0])
    m2 = re.fullmatch(r"mov dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", n[1])
    m3 = re.fullmatch(r"mov qword ptr \[rdx \+ (0x[0-9a-f]+|\d+)\], rax", n[2])
    if not (m1 and m2 and m3):
        return None
    return m1.group(1), m2.group(1), m2.group(2), m3.group(1)


def gen_26_reloff(name: str, o_buf: str, o_k: str, k: str, o_ptr: str) -> tuple[str, str]:
    d = f"extern void f26r_{name}(u8*, u8*);"
    c = f"void {name}(u8* o, u8* d) {{ *(u32*)(o + {o_k}) = {k}; *(u8**)(d + {o_ptr}) = o + {o_buf}; f26r_{name}(o, d); }}"
    return d, c


def match_45_init(ins_list: list) -> str | None:
    if len(ins_list) != 8 or ins_list[7].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "sub rsp, 0x28" or n[2:] != ["lea rdx, [rip]", "lea rcx, [rip]", "call T", "lea rcx, [rip]", "add rsp, 0x28", "jmp T"]:
        return None
    m = re.fullmatch(r"mov r8d, (0x[0-9a-f]+|\d+)", n[1])
    return m.group(1) if m else None


def gen_45_init(name: str, k: str) -> tuple[str, str]:
    d = f"extern void f45i_{name}(void*, const void*, u32); extern int f45a_{name}(void(*)()); extern u8 g45o_{name}, g45a_{name}[]; extern void g45d_{name}();"
    c = f"int {name}() {{ f45i_{name}(&g45o_{name}, g45a_{name}, {k}); return f45a_{name}(g45d_{name}); }}"
    return d, c


def match_44_dtorfree(ins_list: list) -> str | None:
    if len(ins_list) != 12 or ins_list[11].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:8] != ["push rbx", "sub rsp, 0x20", "mov rcx, rdx", "mov rbx, rdx", "call T", "xor r9d, r9d", "lea rdx, [rip]", "mov rcx, rbx"] or n[9:] != [
        "add rsp, 0x20", "pop rbx", "jmp T"
    ]:
        return None
    m = re.fullmatch(r"lea r8d, \[r9 (- \d+)\]", n[8])
    return m.group(1).replace(" ", "") if m else None


def gen_44_dtorfree(name: str, k: str) -> tuple[str, str]:
    d = f"extern void f44d_{name}(void*); extern void f44f_{name}(void*, const char*, i32, i32); extern const char g44f_{name}[];"
    c = f"void {name}(void*, void* b) {{ f44d_{name}(b); f44f_{name}(b, g44f_{name}, {k}, 0); }}"
    return d, c


SIG_44_INIT2 = ["sub rsp, 0x28", "lea rcx, [rip]", "call T", "lea rcx, [rip]", "call T", "lea rcx, [rip]", "add rsp, 0x28", "jmp T"]


def gen_44_init2(name: str) -> tuple[str, str]:
    d = f"extern void f44i1_{name}(void*); extern void f44i2_{name}(void*); extern int f44at_{name}(void(*)()); extern u8 g44a_{name}, g44b_{name}; extern void g44d_{name}();"
    c = f"int {name}() {{ f44i1_{name}(&g44a_{name}); f44i2_{name}(&g44b_{name}); return f44at_{name}(g44d_{name}); }}"
    return d, c


SIG_8_DEREF = ["mov rcx, qword ptr [rcx]", "jmp T"]


def gen_8_deref(name: str) -> tuple[str, str]:
    return f"extern void f8d_{name}(void*);", f"void {name}(void** p) {{ f8d_{name}(*p); }}"


def match_11_objcb(ins_list: list) -> str | None:
    if len(ins_list) != 3 or ins_list[2].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:2] != ["mov rax, qword ptr [rcx + 8]", "mov rcx, qword ptr [rcx]"]:
        return None
    m = re.fullmatch(r"jmp qword ptr \[rax \+ (0x[0-9a-f]+|\d+)\]", n[2])
    return m.group(1) if m else None


def gen_11_objcb(name: str, off: str) -> tuple[str, str]:
    d = f"struct V11cb_{name} {{ u8 p[{off}]; void (*fn)(void*); }}; struct S11cb_{name} {{ void* obj; V11cb_{name}* v; }};"
    c = f"void {name}(S11cb_{name}* p) {{ p->v->fn(p->obj); }}"
    return d, c


def match_10_ecxk(ins_list: list) -> str | None:
    if len(ins_list) != 2 or ins_list[1].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    m = re.fullmatch(r"mov ecx, (0x[0-9a-f]+|\d+)", n[0])
    return m.group(1) if m else None


def gen_10_ecxk(name: str, k: str) -> tuple[str, str]:
    return f"extern void f10k_{name}(u32);", f"void {name}() {{ f10k_{name}({k}); }}"


SIG_7_EDX0 = ["xor edx, edx", "jmp T"]


def gen_7_edx0(name: str) -> tuple[str, str]:
    return f"extern void f7d0_{name}(void*, u32);", f"void {name}(void* a) {{ f7d0_{name}(a, 0); }}"


def match_7_dlk(ins_list: list) -> str | None:
    if len(ins_list) != 2 or ins_list[1].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    m = re.fullmatch(r"mov dl, (0x[0-9a-f]+|\d+)", n[0])
    return m.group(1) if m else None


def gen_7_dlk(name: str, k: str) -> tuple[str, str]:
    return f"extern void f7dl_{name}(void*, u8);", f"void {name}(void* a) {{ f7dl_{name}(a, {k}); }}"


def match_71_b3(ins_list: list) -> tuple[str, str, str] | None:
    if len(ins_list) != 18 or ins_list[17].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:3] != ["mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20"] or n[4] != "mov rdi, rcx" or n[6:12] != [
        "lea rdx, [rip]", "and bl, 1", "call T", "movzx edx, bl", "mov rcx, rdi", "call T"
    ] or n[13:] != ["mov rcx, rdi", "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "jmp T"]:
        return None
    m1 = re.fullmatch(r"mov ebx, dword ptr \[rdx \+ (0x[0-9a-f]+|\d+)\]", n[3])
    m2 = re.fullmatch(r"shr ebx, (0x[0-9a-f]+|\d+)", n[5])
    m3 = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[12])
    if not (m1 and m2 and m3):
        return None
    return m1.group(1), m2.group(1), m3.group(1)


def gen_71_b3(name: str, off: str, sh: str, k: str) -> tuple[str, str]:
    d = (
        f"extern void f71a_{name}(void*, const void*); extern void f71b_{name}(void*, u8); "
        f"extern void f71c_{name}(void*, u32); extern const u8 g71_{name}[];"
    )
    c = (
        f"void {name}(void* a, const u8* b) {{ u8 bit = (*(const u32*)(b + {off}) >> {sh}) & 1; "
        f"f71a_{name}(a, g71_{name}); f71b_{name}(a, bit); f71c_{name}(a, {k}); }}"
    )
    return d, c


SIG_8_ARG2 = ["mov rcx, rdx", "jmp T"]


def gen_8_arg2(name: str) -> tuple[str, str]:
    return f"extern void f8a2_{name}(void*);", f"void {name}(void*, void* b) {{ f8a2_{name}(b); }}"


SIG_10_IARG2 = ["mov rcx, rdx", "jmp qword ptr [rip]"]


def gen_10_iarg2(name: str) -> tuple[str, str]:
    return f"extern void (*const g10a2_{name})(void*);", f"void {name}(void*, void* b) {{ g10a2_{name}(b); }}"


SIG_11_EDXG = ["mov edx, dword ptr [rip]", "jmp T"]


def gen_11_edxg(name: str) -> tuple[str, str]:
    return f"extern u32 g11d_{name}; extern void f11d_{name}(void*, u32);", f"void {name}(void* a) {{ f11d_{name}(a, g11d_{name}); }}"


def match_13_dd(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 3 or ins_list[2].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    m1 = re.fullmatch(r"mov rcx, qword ptr \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\]", n[0])
    m2 = re.fullmatch(r"mov rcx, qword ptr \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\]", n[1])
    if not (m1 and m2):
        return None
    return (m1.group(1) or "0"), (m2.group(1) or "0")


def gen_13_dd(name: str, o1: str, o2: str) -> tuple[str, str]:
    return f"extern void f13dd_{name}(void*);", f"void {name}(const u8* p) {{ f13dd_{name}(*(void* const*)(*(const u8* const*)(p + {o1}) + {o2})); }}"


def match_12_setb(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 3 or ins_list[2].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    m1 = re.fullmatch(r"mov byte ptr \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\], dl", n[0])
    m2 = re.fullmatch(r"mov rcx, qword ptr \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\]", n[1])
    if not (m1 and m2):
        return None
    return (m1.group(1) or "0"), (m2.group(1) or "0")


def gen_12_setb(name: str, o1: str, o2: str) -> tuple[str, str]:
    return f"extern void f12sb_{name}(void*);", f"void {name}(u8* p, u8 v) {{ p[{o1}] = v; f12sb_{name}(*(void**)(p + {o2})); }}"


SIG_7_DUP = ["mov edx, ecx", "jmp T"]


def gen_7_dup(name: str) -> tuple[str, str]:
    return f"extern void f7dup_{name}(u32, u32);", f"void {name}(u32 a) {{ f7dup_{name}(a, a); }}"


def match_20_rot64(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 5 or ins_list[4].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[0] != "mov r9, r8" or n[2] != "mov r8d, edx":
        return None
    m1 = re.fullmatch(r"add rcx, (-?0x[0-9a-f]+|-?\d+)", n[1])
    m2 = re.fullmatch(r"mov dl, (0x[0-9a-f]+|\d+)", n[3])
    if not m1 or not m2:
        return None
    return m1.group(1), m2.group(1)


def gen_20_rot64(name: str, off: str, k: str) -> tuple[str, str]:
    d = f"extern void fr20_{name}(u8*, u8, u32, u64);"
    c = f"void {name}(u8* p, u32 a2, u64 a3) {{ fr20_{name}(p + ({off}), {k}, a2, a3); }}"
    return d, c


def match_12_ddret(ins_list: list) -> tuple[str, str] | None:
    if len(ins_list) != 3 or ins_list[2].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    m1 = re.fullmatch(r"mov rax, qword ptr \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\]", n[0])
    m2 = re.fullmatch(r"mov rax, qword ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\]", n[1])
    if not (m1 and m2):
        return None
    return (m1.group(1) or "0"), (m2.group(1) or "0")


def gen_12_ddret(name: str, o1: str, o2: str) -> tuple[str, str]:
    return "", f"void* {name}(const u8* p) {{ return *(void* const*)(*(const u8* const*)(p + {o1}) + {o2}); }}"


SIG_14_GTBL8 = ["mov eax, ecx", "lea rcx, [rip]", "mov rax, qword ptr [rcx + rax*8]", "ret"]


def gen_14_gtbl8(name: str) -> tuple[str, str]:
    return f"extern void* g14t8_{name}[];", f"void* {name}(u32 i) {{ return g14t8_{name}[i]; }}"


SIG_13_GTBL4 = ["mov eax, ecx", "lea rcx, [rip]", "mov eax, dword ptr [rcx + rax*4]", "ret"]


def gen_13_gtbl4(name: str) -> tuple[str, str]:
    return f"extern u32 g13t4_{name}[];", f"u32 {name}(u32 i) {{ return g13t4_{name}[i]; }}"


def match_20_gvcall(ins_list: list) -> int | None:
    if len(ins_list) != 4 or ins_list[3].mnemonic != "jmp":
        return None
    n = [norm(x) for x in ins_list]
    if n[:3] != ["mov rdx, rcx", "mov rcx, qword ptr [rip]", "mov rax, qword ptr [rcx]"]:
        return None
    m = re.fullmatch(r"jmp qword ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\]", n[3])
    if not m:
        return None
    vo = int(m.group(1), 16) if (m.group(1) and m.group(1).startswith("0x")) else int(m.group(1) or "0")
    if vo % 8 != 0 or not (0 <= vo < 64 * 8):
        return None
    return vo // 8


def gen_20_gvcall(name: str, slot: int) -> tuple[str, str]:
    return f"extern V20g* g20v_{name};", f"void {name}(void* a) {{ g20v_{name}->f{slot}(a); }}"


def match_46_f1f(ins_list: list) -> str | None:
    if len(ins_list) != 13 or ins_list[12].mnemonic != "ret":
        return None
    n = [norm(x) for x in ins_list]
    if n[:2] != ["push rbx", "sub rsp, 0x20"] or n[3:9] != [
        "mov rbx, rcx", "call T", "call T", "movaps xmm1, xmm0", "mov rcx, rbx", "call T"
    ] or n[10:] != ["add rsp, 0x20", "pop rbx", "ret"]:
        return None
    m1 = re.fullmatch(r"mov edx, (0x[0-9a-f]+|\d+)", n[2])
    m2 = re.fullmatch(r"mov eax, (0x[0-9a-f]+|\d+)", n[9])
    if not (m1 and m2) or m1.group(1) != m2.group(1):
        return None
    return m1.group(1)


def gen_46_f1f(name: str, k: str) -> tuple[str, str]:
    d = f"extern void f46a_{name}(void*, u32); extern f32 f46b_{name}(); extern void f46c_{name}(void*, f32);"
    c = f"u32 {name}(void* p) {{ f46a_{name}(p, {k}); f46c_{name}(p, f46b_{name}()); return {k}; }}"
    return d, c


SIG_56_4CALL = [
    "sub rsp, 0x28", "lea rcx, [rip]", "call T", "lea rcx, [rip]", "call T",
    "lea rcx, [rip]", "call T", "lea rcx, [rip]", "add rsp, 0x28", "jmp T"
]


def gen_56_4call(name: str) -> tuple[str, str]:
    d = f"extern void f56a_{name}(void*), f56b_{name}(void*), f56c_{name}(void*), f56d_{name}(void*); extern u8 g56a_{name}, g56b_{name}, g56c_{name}, g56d_{name};"
    c = f"void {name}() {{ f56a_{name}(&g56a_{name}); f56b_{name}(&g56b_{name}); f56c_{name}(&g56c_{name}); f56d_{name}(&g56d_{name}); }}"
    return d, c


SIG_31_A = [
    "lea rax, [rip]", "mov dword ptr [rcx + 0x18], 0", "mov qword ptr [rcx], rax",
    "lea rax, [rcx + 0x28]", "mov qword ptr [rcx + 0x20], rax", "mov dword ptr [rax], edx",
    "mov rax, rcx", "ret"
]


def gen_31_a(name: str) -> tuple[str, str]:
    return "", f"S31a* {name}(S31a* self, u32 v) {{ return new (self) S31a(v); }}"


SIG_31_C = [
    "lea rax, [rip]", "mov dword ptr [rcx + 0x18], 0", "mov qword ptr [rcx], rax",
    "lea rax, [rcx + 0x28]", "mov qword ptr [rcx + 0x20], rax", "mov byte ptr [rax], dl",
    "mov rax, rcx", "ret"
]


def gen_31_c(name: str) -> tuple[str, str]:
    return "", f"S31c* {name}(S31c* self, u8 v) {{ return new (self) S31c(v); }}"


SIG_31_B = [
    "xor edx, edx", "lea rax, [rip]", "mov qword ptr [rcx], rax", "mov rax, rcx",
    "mov dword ptr [rcx + 0x18], edx", "mov qword ptr [rcx + 0x20], rdx",
    "mov qword ptr [rcx + 0x28], rdx", "mov qword ptr [rcx + 0x30], rdx", "ret"
]


def gen_31_b(name: str) -> tuple[str, str]:
    return "", f"S31b* {name}(S31b* self) {{ return new (self) S31b(); }}"


SIG_44_CTOR = [
    "push rbx", "sub rsp, 0x20", "lea rax, [rip]", "mov dword ptr [rcx + 0x18], 0",
    "mov qword ptr [rcx], rax", "mov rbx, rcx", "add rcx, 0x20", "call T",
    "mov rax, rbx", "add rsp, 0x20", "pop rbx", "ret"
]


def gen_44_ctor(name: str) -> tuple[str, str]:
    d = f"extern void* vt44_{name}[]; extern void sub44_{name}(void*);"
    c = f"S44_sub* {name}(S44_sub* self) {{ self->f18 = 0; self->vtbl = vt44_{name}; sub44_{name}(self->sub); return self; }}"
    return d, c


SIG_20_ROT3 = [
    "mov rax, r8", "mov r10, rdx", "mov r8, rcx", "mov rdx, rax", "mov rcx, r10", "jmp T"
]


def gen_20_rot3(name: str) -> tuple[str, str]:
    d = f"extern std::int64_t f20_{name}(void*, void*, void*, void*);"
    c = f"std::int64_t {name}(void* a, void* b, void* c, void* d) {{ return f20_{name}(b, c, a, d); }}"
    return d, c


SIG_14_Z2 = ["xor edx, edx", "lea rcx, [rip]", "jmp T"]


def gen_14_z2(name: str) -> tuple[str, str]:
    d = f"extern u8 g14_{name}[]; extern std::int64_t f14_{name}(void*, i32);"
    c = f"std::int64_t {name}() {{ return f14_{name}(g14_{name}, 0); }}"
    return d, c


SIG_15_SETG = ["lea rax, [rip]", "mov qword ptr [rip], rax", "ret"]


def gen_15_setg(name: str) -> tuple[str, str]:
    d = f"extern void* vt15_{name}[]; extern void** g15_{name};"
    c = f"void {name}() {{ g15_{name} = vt15_{name}; }}"
    return d, c


SIG_15_FWDG = ["mov rdx, rcx", "lea rcx, [rip]", "jmp T"]


def gen_15_fwdg(name: str) -> tuple[str, str]:
    d = f"extern u8 g15f_{name}[]; extern std::int64_t f15f_{name}(void*, void*);"
    c = f"std::int64_t {name}(void* a) {{ return f15f_{name}(g15f_{name}, a); }}"
    return d, c


SIG_22_THUNK38 = [
    "xor r10d, r10d", "lea rax, [rcx - 0x38]", "test rcx, rcx", "cmove rax, r10", "mov rcx, rax", "jmp T"
]


def gen_22_thunk38(name: str) -> tuple[str, str]:
    d = f"extern std::int64_t f22_{name}(void*, void*, void*, void*);"
    c = f"std::int64_t {name}(char* p, void* b, void* c, void* d) {{ return f22_{name}(p ? p - 0x38 : nullptr, b, c, d); }}"
    return d, c


SIG_72_VCALL = [
    "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "xor edx, edx",
    "mov rdi, rcx", "call T", "mov rcx, rax", "mov r8, qword ptr [rax]",
    "mov rbx, qword ptr [rax + 0x338]", "call qword ptr [r8 + 8]", "lea rcx, [rip]",
    "mov r8, rdi", "test rax, rax", "mov rdx, rbx", "cmovne rcx, rax",
    "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "jmp T"
]


def gen_72_vcall(name: str) -> tuple[str, str]:
    d = f"extern Obj72* g72_{name}(void*, int); extern const char ge72_{name}[]; extern std::int64_t t72_{name}(const char*, void*, void*);"
    c = f"std::int64_t {name}(void* a) {{ Obj72* o = g72_{name}(a, 0); void* x = o->f338; const char* s = o->f1(); return t72_{name}(s ? s : ge72_{name}, x, a); }}"
    return d, c


SIG_65_LOCK = [
    "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "mov rax, qword ptr [rcx]",
    "xor edx, edx", "mov rdi, qword ptr [rip]", "mov rbx, rcx", "call qword ptr [rax]",
    "mov edx, dword ptr [rdi + 8]", "mov rax, 0xffffffffffffffff", "lock xadd qword ptr [rdi + 0x10], rax",
    "mov edx, dword ptr [rdx + rbx - 4]", "mov ecx, dword ptr [rdi + 0x28]",
    "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "jmp T"
]


def gen_65_lock(name: str) -> tuple[str, str]:
    d = f"extern G65* g65_{name}; extern std::int64_t t65_{name}(u32, u32);"
    c = f"std::int64_t {name}(V65* self) {{ G65* g = g65_{name}; self->f0(0); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(reinterpret_cast<char*>(self) + off - 4); return t65_{name}(g->val28, v); }}"
    return d, c


SIG_44_ERR = [
    "sub rsp, 0x28", "call T", "mov r8d, dword ptr [rip]", "mov edx, 0xffffd8f0",
    "mov rcx, rax", "call T", "mov dword ptr [rip], 0xfffffffe", "add rsp, 0x28", "ret"
]


def gen_44_err(name: str) -> tuple[str, str]:
    d = f"extern u32 g44e_{name}; extern void* f44a_{name}(); extern void f44b_{name}(void*, i32, u32);"
    c = f"void {name}() {{ void* p = f44a_{name}(); f44b_{name}(p, -10000, g44e_{name}); g44e_{name} = 0xfffffffeu; }}"
    return d, c


SIG_63_LOCK = [
    "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "mov rdi, qword ptr [rip]",
    "mov rbx, rcx", "call T", "mov edx, dword ptr [rdi + 8]", "mov rax, 0xffffffffffffffff",
    "lock xadd qword ptr [rdi + 0x10], rax", "mov edx, dword ptr [rdx + rbx - 4]",
    "mov ecx, dword ptr [rdi + 0x28]", "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "jmp T"
]


def gen_63_lock(name: str) -> tuple[str, str]:
    d = f"extern G65* g63_{name}; extern void f63p_{name}(void*); extern std::int64_t t63_{name}(u32, u32);"
    c = f"std::int64_t {name}(char* self) {{ G65* g = g63_{name}; f63p_{name}(self); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(self + off - 4); return t63_{name}(g->val28, v); }}"
    return d, c


SIG_28_CALL20 = [
    "sub rsp, 0x38", "mov qword ptr [rsp + 0x20], r9", "mov r9, r8", "mov r8d, 0x20",
    "call T", "add rsp, 0x38", "ret"
]


def gen_28_call20(name: str) -> tuple[str, str]:
    d = f"extern void f28_{name}(void*, void*, u32, void*, void*);"
    c = f"void {name}(void* a, void* b, void* c, void* d) {{ f28_{name}(a, b, 0x20, c, d); }}"
    return d, c


SIG_18_PAIR = ["sub rsp, 0x28", "call T", "add rsp, 0x28", "jmp T"]


def gen_18_pair(name: str) -> tuple[str, str]:
    d = f"extern void f18a_{name}(); extern std::int64_t f18b_{name}();"
    c = f"std::int64_t {name}() {{ f18a_{name}(); return f18b_{name}(); }}"
    return d, c


SIG_12_FWDG = ["lea rdx, [rip]", "jmp T"]


def gen_12_fwdg(name: str) -> tuple[str, str]:
    d = f"extern u8 g12f_{name}[]; extern std::int64_t f12f_{name}(void*, void*);"
    c = f"std::int64_t {name}(void* a) {{ return f12f_{name}(a, g12f_{name}); }}"
    return d, c


SIG_27_PAIR = [
    "push rbx", "sub rsp, 0x20", "mov rbx, rcx", "call T", "mov rcx, rbx", "add rsp, 0x20", "pop rbx", "jmp T"
]


def gen_27_pair(name: str) -> tuple[str, str]:
    d = f"extern void f27a_{name}(void*); extern std::int64_t f27b_{name}(void*);"
    c = f"std::int64_t {name}(void* a) {{ f27a_{name}(a); return f27b_{name}(a); }}"
    return d, c


SIG_22_THUNK38_3 = [
    "xor r9d, r9d", "lea rax, [rcx - 0x38]", "test rcx, rcx", "cmove rax, r9", "mov rcx, rax", "jmp T"
]


def gen_22_thunk38_3(name: str) -> tuple[str, str]:
    d = f"extern std::int64_t f22t_{name}(void*, void*, void*);"
    c = f"std::int64_t {name}(char* p, void* b, void* c) {{ return f22t_{name}(p ? p - 0x38 : nullptr, b, c); }}"
    return d, c


SIG_63_INIT = [
    "sub rsp, 0x28", "lea rdx, [rip]", "lea rcx, [rip]", "call T",
    "mov rdx, qword ptr [rip]", "test rdx, rdx", "jne T", "call T",
    "mov rdx, qword ptr [rip]", "mov rcx, qword ptr [rip]", "add rsp, 0x28", "jmp T"
]


def gen_63_init(name: str) -> tuple[str, str]:
    d = (
        f"extern u8 g63a_{name}[], g63fn_{name}[]; extern void* g63b_{name}; extern void* g63c_{name}; "
        f"extern void f63r_{name}(void*, void*); extern void f63i_{name}(); extern void f63t_{name}(void*, void*);"
    )
    c = f"void {name}() {{ f63r_{name}(g63a_{name}, g63fn_{name}); if (!g63b_{name}) f63i_{name}(); f63t_{name}(g63c_{name}, g63b_{name}); }}"
    return d, c


SIG_29_CTOR = [
    "lea rax, [rip]", "xor edx, edx", "mov qword ptr [rcx], rax", "lea rax, [rcx + 0x28]",
    "mov qword ptr [rcx + 0x20], rax", "mov dword ptr [rcx + 0x18], edx",
    "mov dword ptr [rax], edx", "mov rax, rcx", "ret"
]


def gen_29_ctor(name: str) -> tuple[str, str]:
    return "", f"S29a* {name}(S29a* self) {{ return new (self) S29a(); }}"


SIG_49_PBCOPY = [
    "cmp rdx, rcx", "je T", "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20",
    "mov rax, qword ptr [rcx]", "mov rdi, rdx", "mov rbx, rcx", "call qword ptr [rax + 0x18]",
    "mov rdx, rdi", "mov rcx, rbx", "call T", "mov rbx, qword ptr [rsp + 0x30]",
    "add rsp, 0x20", "pop rdi", "ret"
]


def gen_49_pbcopy(name: str) -> tuple[str, str]:
    d = f"extern void m49_{name}(V49*, V49*);"
    c = f"void {name}(V49* to, V49* from) {{ if (from == to) return; to->clear(); m49_{name}(to, from); }}"
    return d, c


SIG_109_SINIT = [
    "mov qword ptr [rsp + 8], rbx", "push rdi", "sub rsp, 0x20", "lea rdi, [rip]",
    "mov rbx, rdi", "lea rcx, [rip]", "or rbx, 1", "mov qword ptr [rip], rbx",
    "call T", "lea rcx, [rip]", "mov dword ptr [rip], 0x10", "mov qword ptr [rip], rdi",
    "mov qword ptr [rip], rbx", "mov dword ptr [rip], 0xffffffff", "mov dword ptr [rip], 0x80000000",
    "mov rbx, qword ptr [rsp + 0x30]", "add rsp, 0x20", "pop rdi", "jmp T"
]


def gen_109_sinit(name: str) -> tuple[str, str]:
    d = (
        f"extern u8 vt109_{name}[], sub109_{name}[], dtor109_{name}[]; "
        f"extern u64 p109_{name}, f8_109_{name}, f10_109_{name}; "
        f"extern u32 f0_109_{name}, f38_109_{name}, f34_109_{name}; "
        f"extern void ctor109_{name}(void*); extern std::int64_t atexit109_{name}(void*);"
    )
    c = (
        f"std::int64_t {name}() {{ u64 v = reinterpret_cast<std::uintptr_t>(vt109_{name}) | 1; "
        f"p109_{name} = v; ctor109_{name}(sub109_{name}); f0_109_{name} = 0x10; "
        f"f8_109_{name} = reinterpret_cast<std::uintptr_t>(vt109_{name}); f10_109_{name} = v; "
        f"f38_109_{name} = 0xffffffffu; f34_109_{name} = 0x80000000u; return atexit109_{name}(dtor109_{name}); }}"
    )
    return d, c


if __name__ == "__main__":
    raise SystemExit(main())
