#!/usr/bin/env python3
from __future__ import annotations

import bisect
import csv
import json
import re
from pathlib import Path

import capstone
import pefile

import match as match_mod
import sweep_templates as st

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
INFO_PATH = ROOT / "config" / "binary_info.json"


def main() -> int:
    exe = match_mod.find_unpacked_exe()
    pe = pefile.PE(str(exe), fast_load=True)
    sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    raw = sec.get_data()
    va0 = sec.VirtualAddress
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fields = list(reader.fieldnames or [])
        rows = list(reader)

    matched_ranges = sorted(
        (int(r["rva"], 16), int(r["rva"], 16) + int(r["size"]))
        for r in rows
        if r["status"] == "matched"
    )
    m_starts = [a for a, _ in matched_ranges]

    def overlaps_matched(a: int, b: int) -> bool:
        idx = bisect.bisect_left(m_starts, b)
        for j in range(max(0, idx - 2), min(len(matched_ranges), idx + 1)):
            ma, mb = matched_ranges[j]
            if a < mb and ma < b:
                return True
        return False

    checks = [
        (rb"\x45\x8b\xc8\x48\x81\xc1", 20, lambda ins: st.match_20_rot(ins) is not None),
        (rb"\x40\x53\x48\x83\xec\x20\x48\x8b\xd9\x48\x81\xc1", 34, lambda ins: st.match_34_p2(ins) is not None),
        (rb"\x40\x53\x48\x83\xec\x20\x48\x8b\xd9\x48\x83\xc1", 31, lambda ins: st.match_34_p2(ins) is not None),
        (rb"\x48\x8b\xc2\x48\x8b\xd1\x48\x8b\xc8\xe9", 14, lambda ins: [st.norm(x) for x in ins] == st.SIG_14_SW),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x8b\xda\x48\x8b\xf9\xba", 45, lambda ins: st.match_45_p2k(ins) is not None),
        (rb"\x8b\x05....\xc1\xe8.\x24\x01\xc3", 12, lambda ins: st.match_12_gbit(ins) is not None),
        (rb"\x48\x83\xec\x28\x48\x8b\xca\x48\x8d\x15", 29, lambda ins: [st.norm(x) for x in ins] == st.SIG_29_STREQ),
        (rb"\x48\xc7\x05....\x00\x00\x00\x00\xc3", 12, lambda ins: [st.norm(x) for x in ins] == st.SIG_12_GZERO),
        (rb"\x8b\x81....\xc1\xe8.\x24\x01\xc3", 12, lambda ins: st.match_rcx_ubit(ins) is not None),
        (rb"\x8b\x81....\xc1\xe8.\x83\xe0\x01\xc3", 13, lambda ins: st.match_rcx_ubit(ins) is not None),
        (rb"\x0f\xb6\x81....\xc0\xe8.\x24\x01\xc3", 13, lambda ins: st.match_rcx_bbit(ins) is not None),
        (rb"\x8b\x15....\x48\x8d\x0d....\xe9", 18, lambda ins: [st.norm(x) for x in ins] == st.SIG_18_DTOR),
        (rb"\x48\x8d\x0d....\xe9", 12, lambda ins: [st.norm(x) for x in ins] == st.SIG_12_DTOR),
        (rb"\x48\x8d\x15....\x48\x8d\x0d....\xe9", 19, lambda ins: [st.norm(x) for x in ins] == st.SIG_19_ARG2),
        (rb"\x41\xb0\x01\xe9", 8, lambda ins: [st.norm(x) for x in ins] == st.SIG_8_R8B1),
        (rb"\x48\xff\x25", 7, lambda ins: [st.norm(x) for x in ins] == st.SIG_7_IJMP),
        (rb"\x40\x53\x48\x83\xec\x20\x48\x8d\x05....\xc7\x41\x18\x00\x00\x00\x00", 44, lambda ins: [st.norm(x) for x in ins] == st.SIG_44D),
        (rb"\x40\x53\x48\x83\xec\x40\x48\x8b\x05", 108, lambda ins: [st.norm(x) for x in ins] == st.SIG_108_META),
        (rb"\x48\x3b\x0d", 30, lambda ins: st.match_30_vdtor(ins) is not None),
        (rb"\x48\x8d\x05....\x48\x83\xc8\x01", 30, lambda ins: [st.norm(x) for x in ins] == st.SIG_30_INIT),
        (rb"\x40\x53\x48\x83\xec\x20\x48\x8d\x05", 41, lambda ins: st.match_41_vdtor(ins) is not None),
        (rb"\x48\x8b\x49\x08\x48\x8b\x01.\xff\x60\x08", 11, lambda ins: st.match_vcall1(ins) is not None),
        (rb"\x48\x8b\x89....\x48\x8b\x01.\xff\x60\x08", 14, lambda ins: st.match_vcall1(ins) is not None),
        (rb"\x48\x8b\x09.\xff\x25", 10, lambda ins: [st.norm(x) for x in ins] == st.SIG_10_IDEREF),
        (rb"\x48\x89\x5c\x24\x08\x48\x89\x74\x24\x10\x57\x48\x83\xec\x20\x48\x8d\x05", 78, lambda ins: [st.norm(x) for x in ins] == st.SIG_78B),
        (rb"\x8b\xca\xe9", 7, lambda ins: [st.norm(x) for x in ins] == st.SIG_7_EDX),
        (rb"\x33\xc9\xe9", 7, lambda ins: [st.norm(x) for x in ins] == st.SIG_7_ECX0),
        (rb"\x49\x83\xc0.\xe9", 9, lambda ins: st.match_9_r8add(ins) is not None),
        (rb"\x48\x8b\x05....\x4c\x8d\x59.\x4c\x8b\x10\x33\xc0\x49\x83\xc2.\x48\x85\xc9", 56, lambda ins: st.match_56_list(ins) is not None),
        (rb"\x40\x56\x48\x83\xec\x20\x48\x8b\x41\x08\x48\x8b\xf1\x48\x85\xc0", 142, lambda ins: [st.norm(x) for x in ins] == st.SIG_142_HTD),
        (rb"\x48\x89\x5c\x24\x10\x57\x48\x83\xec\x60\x33\xc0\x48\x8b\xda\x89", 121, lambda ins: st.match_121_pb_swap(ins) is not None),
        (rb"\x48\x89\x5c\x24\x10\x57\x48\x83\xec\x20\x48\x8d\x05....\x48\x8b\xd9\x48\x89\x01\x48\x3b\x0d", 140, lambda ins: st.match_140_pb_rep1dtor(ins) is not None),
        (rb"\x48\x89\x5c\x24\x10\x57\x48\x83\xec\x20\x48\x8d\x05....\x33\xdb\x48\x89\x01\x48\x8b\xf9\x39", 123, lambda ins: st.match_123_pb_repdtor(ins) is not None),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x30\x65\x48\x8b\x04\x25\x58\x00\x00\x00", 184, lambda ins: [st.norm(x) for x in ins] == st.SIG_184),
        (rb"\x48\x89\x5c\x24\x08\x48\x89\x74\x24\x10\x57\x48\x83\xec\x30\x49\x8b\xd8\x48\x8b\xfa\x8b\xf1\xe8", 78, lambda ins: st.match_78_v3(ins) is not None),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x48\x8b\xda\x48\x8b\xf9\x48\x8d\x15", 62, lambda ins: st.match_62_s3(ins) is not None),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x8b\x42", 57, lambda ins: st.match_57_reloff(ins) is not None),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x48\x8d\x81", 75, lambda ins: st.match_75_reloff(ins) is not None),
        (rb"\x48\xb8\x00\x00\x00\x00\x00\x00\x00\x80\x48\x85\x05", 46, lambda ins: [st.norm(x) for x in ins] == st.SIG_46_FREE),
        (rb"\x48\x83\x3d....\x00\x0f\x95\xc0\xc3", 12, lambda ins: [st.norm(x) for x in ins] == st.SIG_12_GNE),
        (rb"\x0f\xb6\xc2\x48\x8b\x84\xc1....\xc3", 12, lambda ins: st.match_12_idx8(ins) is not None),
        (rb"\x48\x8b\x05....\x48\x8b\x40.\xc3", 12, lambda ins: st.match_12_gderef(ins) is not None),
        (rb"\x8d\x81....\x83\xf8.\x0f\x96\xc0\xc3", 13, lambda ins: st.match_13_range(ins) is not None),
        (rb"\x0f\x10\x05....\x48\x8b\xc1\x0f\x11\x01\xc3", 14, lambda ins: [st.norm(x) for x in ins] == st.SIG_14_OUT16),
        (rb"\x48\x8b\x44\x24\x28\x48\x89\x01\xb8....\xc3", 14, lambda ins: st.match_14_arg5(ins) is not None),
        (rb"\x48\x8b\x05....\x48\x89\x05....\x48\x8b\x05....\x48\x89\x05....\xc3", 29, lambda ins: [st.norm(x) for x in ins] == st.SIG_29_CPY2),
        (rb"\x48\x81\xec\xf8\x01\x00\x00\x65\x48\x8b\x04\x25\x58\x00\x00\x00\x8b\x0d", 306, lambda ins: [st.norm(x) for x in ins] == st.SIG_306_DB2),
        (rb"\x48\x89\x5c\x24\x08\x48\x89\x74\x24\x10\x57\x48\x83\xec\x20\x33\xd2\x48\x8b\xf1\xe8", 97, lambda ins: st.match_97_vlog(ins) is not None),
        (rb"\x48\x89\x5c\x24\x08\x48\x89\x74\x24\x10\x57\x48\x83\xec\x20\x48\x8b\xf2\x48\x8b\xd9", 68, lambda ins: st.match_68_p2(ins) is not None),
        (rb"\x48\x83\xec\x28\x8b\x05....\xff\xc0\x89\x05....\x83\xf8\x01", 44, lambda ins: [st.norm(x) for x in ins] == st.SIG_44_IOS),
        (rb"\x48\x8b\x49.\x48\x85\xc9\x0f\x85....\xc3", 14, lambda ins: st.match_14_pif(ins) is not None),
        (rb"\x48\x8b\x49.\x48\x85\xc9\x74", 29, lambda ins: st.match_29_pfree(ins) is not None),
        (rb"\x48\x8b\x41.\x80\x78.\x00\x0f\x85....\xe9", 19, lambda ins: st.match_19_pif(ins) is not None),
        (rb"\x80\x3d....\x00\x0f\x85....\xc3", 14, lambda ins: [st.norm(x) for x in ins] == st.SIG_14_GBOOL),
        (rb"\x48\x8b\x15....\x48\x85\xd2\x74", 28, lambda ins: [st.norm(x) for x in ins] == st.SIG_28_GCTX),
        (rb"\x48\x83\xec\x28\x48\x3b\xca\x75\x07\x32\xc0\x48\x83\xc4\x28\xc3", 44, lambda ins: st.match_44_v16copy(ins) is not None),
        (rb"\x40\x53\x48\x83\xec\x20\x48\x8d\x05....\x48\x8b\xd9\x48\x89\x01\x48\x3b\x0d", 69, lambda ins: st.match_n_child_dtor(ins) is not None),
        (rb"\x40\x53\x48\x83\xec\x20\x48\x8b\x1d", 93, lambda ins: [st.norm(x) for x in ins] == st.SIG_93),
        (rb"\x48\x89\x5c\x24\x08\x48\x89\x6c\x24\x10\x48\x89\x74\x24\x20\x57\x48\x83\xec\x20\x8b\xda\x8b\xe9", 124, lambda ins: [st.norm(x) for x in ins] == st.SIG_124_DBP),
        (rb"\x48\x85\xd2\x74.\x48\x89\x5c\x24\x10\x56\x48\x83\xec\x20\x48\x8b\xda\x48\x89\x7c\x24\x30\x48\x8b\xf1", 124, lambda ins: st.match_124_tree_rec(ins) is not None),
        (rb"\x48\x89\x5c\x24\x10\x56\x48\x83\xec\x20\x48\x8b\x19\x48\x8b\xf1\x48\x85\xdb\x74", 124, lambda ins: st.match_124_tree_root(ins) is not None),
        (rb"\x48\x8d\x81....\xc7\x81", 31, lambda ins: st.match_31_reloff(ins) is not None),
        (rb"\x48\x2b\xd1\x48\xb8", 31, lambda ins: st.match_31_ptrdiff(ins) is not None),
        (rb"\x48\x8d\x05....\x48\x89\x01\xe9", 15, lambda ins: [st.norm(x) for x in ins] == st.SIG_15_VTJMP),
        (rb"\x48\x89\x0d....\x48\x89\x15....\xc3", 15, lambda ins: [st.norm(x) for x in ins] == st.SIG_15_GSET2),
        (rb"\x0f\x10\x05....\x0f\x11\x05....\xc3", 15, lambda ins: [st.norm(x) for x in ins] == st.SIG_15_V16CPY),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x48\x2b\xd1\x49\x8b\xf8\x48\xb8", 79, lambda ins: st.match_79_memmove(ins) is not None),
        (rb"\x48\x83\xec\x28\x48\x8d\x15....\x48\x8d\x0d....\xe8", 63, lambda ins: [st.norm(x) for x in ins] == st.SIG_63_ADDDESC),
        (rb"\x48\x83\xec\x28\x48\x8d\x0d....\xe8....\x48\x8d\x0d....\x48\x83\xc4\x28\xe9", 32, lambda ins: [st.norm(x) for x in ins] == st.SIG_32),
        (rb"\x48\x8d\x05....\xc7\x41\x18\x00\x00\x00\x00\x48\x89\x01\x48\x8b\xc1\x0f\x10\x02\x44\x88\x41\x30\x0f\x11\x41\x20\xc3", 32, lambda ins: [st.norm(x) for x in ins] == st.SIG_32_V16F),
        (rb"\x4d\x8b\xc8\x4c\x8b\xc2\xba....\xe9", 16, lambda ins: st.match_16_ins4k(ins) is not None),
        (rb"\x48\x83\xec\x28\xe8....\x33\xc0\x48\x83\xc4\x28\xc3", 16, lambda ins: [st.norm(x) for x in ins] == st.SIG_16_CALL0),
        (rb"\x48\x8d\x05....\xc7\x41\x18\x00\x00\x00\x00\x48\x89\x01\x48\x8b\xc1\x88\x51\x20\x44\x89\x41\x24\x44\x88\x49\x28\xc3", 32, lambda ins: [st.norm(x) for x in ins] == st.SIG_32_U8U32U8),
        (rb"\x48\x8d\x05....\xc7\x41\x18\x00\x00\x00\x00\x48\x89\x01\x48\x8b\xc1\x88\x51\x20\x41\x0f\x10\x00\x0f\x11\x41\x28\xc3", 32, lambda ins: [st.norm(x) for x in ins] == st.SIG_32_U8V16),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x48\x8b\xda\x48\x8b\xf9\x48\x8d\x15", 64, lambda ins: st.match_64_f3(ins) is not None),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x48\x2b\xd1\x49\x8b\xf8\x48\xb8", 80, lambda ins: st.match_80_memmove(ins) is not None),
        (rb"\x40\x53\x48\x83\xec\x20\x48\x8b\xc2\x48\x8b\xd9\x48\x8b\xd1\x48\x8b\xc8\xe8", 32, lambda ins: [st.norm(x) for x in ins] == st.SIG_32_SW),
        (rb"\x48\x8b\x0d....\x48\x85\xc9\x74.\x45\x33\xc9\x48\x8d\x15", 32, lambda ins: st.match_32_gfree(ins) is not None),
        (rb"\x33\xd2\x48\x8d\x0d....\xe9", 14, lambda ins: [st.norm(x) for x in ins] == st.SIG_14_G0),
        (rb"\x88\x0d....\xe9", 11, lambda ins: [st.norm(x) for x in ins] == st.SIG_11_GB),
        (rb"\x48\x8b\x51.\x48\x8b\x49.\xe9", 13, lambda ins: st.match_13_pp(ins) is not None),
        (rb"\x44\x8b\x01\x48\x8b\x51.\xe9", 12, lambda ins: st.match_12_s32p(ins) is not None),
        (rb"\x48\x8b\xc1\x48\x8b\x0a\xff\x60\x08", 10, lambda ins: [st.norm(x) for x in ins] == st.SIG_10_CB),
        (rb"\x4d\x8b\x00\x48\x8b\x12\x48\x8b\x09\xe9", 14, lambda ins: [st.norm(x) for x in ins] == st.SIG_14_DDD),
        (rb"\x48\x83\xec\x28\xba....\x48\x8d\x0d....\xe8", 37, lambda ins: st.match_37_init(ins) is not None),
        (rb"\x48\x8d\x81....\xc7\x81....\x48\x89\x42", 26, lambda ins: st.match_26_reloff(ins) is not None),
        (rb"\x48\x83\xec\x28\x41\xb8....\x48\x8d\x15....\x48\x8d\x0d....\xe8", 45, lambda ins: st.match_45_init(ins) is not None),
        (rb"\x40\x53\x48\x83\xec\x20\x48\x8b\xca\x48\x8b\xda\xe8", 44, lambda ins: st.match_44_dtorfree(ins) is not None),
        (rb"\x48\x83\xec\x28\x48\x8d\x0d....\xe8....\x48\x8d\x0d....\xe8....\x48\x8d\x0d....\x48\x83\xc4\x28\xe9", 44, lambda ins: [st.norm(x) for x in ins] == st.SIG_44_INIT2),
        (rb"\x48\x8b\x09\xe9", 8, lambda ins: [st.norm(x) for x in ins] == st.SIG_8_DEREF),
        (rb"\x48\x8b\x41\x08\x48\x8b\x09\xff\x60", 11, lambda ins: st.match_11_objcb(ins) is not None),
        (rb"\xb9....\xe9", 10, lambda ins: st.match_10_ecxk(ins) is not None),
        (rb"\x48\x8b\x89....\x48\x8b\x01\xff\x60", 14, lambda ins: st.match_vcall1(ins) is not None),
        (rb"\x33\xd2\xe9", 7, lambda ins: [st.norm(x) for x in ins] == st.SIG_7_EDX0),
        (rb"\xb2.\xe9", 7, lambda ins: st.match_7_dlk(ins) is not None),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x8b\x9a....\x48\x8b\xf9\xc1\xeb", 71, lambda ins: st.match_71_b3(ins) is not None),
        (rb"\x48\x8b\xca\xe9", 8, lambda ins: [st.norm(x) for x in ins] == st.SIG_8_ARG2),
        (rb"\x48\x8b\xca\xff\x25", 10, lambda ins: [st.norm(x) for x in ins] == st.SIG_10_IARG2),
        (rb"\x8b\x15....\xe9", 11, lambda ins: [st.norm(x) for x in ins] == st.SIG_11_EDXG),
        (rb"\x48\x8b\x49.\x48\x8b\x49.\xe9", 13, lambda ins: st.match_13_dd(ins) is not None),
        (rb"\x88\x51.\x48\x8b\x49.\xe9", 12, lambda ins: st.match_12_setb(ins) is not None),
        (rb"\x8b\xd1\xe9", 7, lambda ins: [st.norm(x) for x in ins] == st.SIG_7_DUP),
        (rb"\x49\x8b\xc8\x48\x81\xc1", 20, lambda ins: st.match_20_rot64(ins) is not None),
        (rb"\x48\x8b\x41.\x48\x8b\x80....\xc3", 12, lambda ins: st.match_12_ddret(ins) is not None),
        (rb"\x8b\xc1\x48\x8d\x0d....\x48\x8b\x04\xc1\xc3", 14, lambda ins: [st.norm(x) for x in ins] == st.SIG_14_GTBL8),
        (rb"\x8b\xc1\x48\x8d\x0d....\x8b\x04\x81\xc3", 13, lambda ins: [st.norm(x) for x in ins] == st.SIG_13_GTBL4),
        (rb"\x48\x8b\xd1\x48\x8b\x0d....\x48\x8b\x01\xff\xa0", 20, lambda ins: st.match_20_gvcall(ins) is not None),
        (rb"\x48\x83\xec\x38\x41\xb9\xfe\xff\xff\xff\xc6\x44\x24\x20\x01", 52, lambda ins: [st.norm(x) for x in ins] == st.SIG_52C),
        (rb"\x48\x83\xec\x28\x33\xd2\x48\x8d\x0d....\xe8....\x48\x8b\x05....\x48\x8d\x0d", 55, lambda ins: [st.norm(x) for x in ins] == st.SIG_55),
        (rb"\x40\x53\x48\x83\xec\x20\xba....\x48\x8b\xd9\xe8", 46, lambda ins: st.match_46_f1f(ins) is not None),
        (rb"\x48\x83\xec\x28\x48\x8d\x0d....\xe8....\x48\x8d\x0d....\xe8....\x48\x8d\x0d....\xe8....\x48\x8d\x0d....\x48\x83\xc4\x28\xe9", 56, lambda ins: [st.norm(x) for x in ins] == st.SIG_56_4CALL),
        (rb"\x48\x8d\x05....\xc7\x41\x18\x00\x00\x00\x00\x48\x89\x01\x48\x8d\x41\x28\x48\x89\x41\x20\x89\x10\x48\x8b\xc1\xc3", 31, lambda ins: [st.norm(x) for x in ins] == st.SIG_31_A),
        (rb"\x48\x8d\x05....\xc7\x41\x18\x00\x00\x00\x00\x48\x89\x01\x48\x8d\x41\x28\x48\x89\x41\x20\x88\x10\x48\x8b\xc1\xc3", 31, lambda ins: [st.norm(x) for x in ins] == st.SIG_31_C),
        (rb"\x33\xd2\x48\x8d\x05....\x48\x89\x01\x48\x8b\xc1\x89\x51\x18\x48\x89\x51\x20\x48\x89\x51\x28\x48\x89\x51\x30\xc3", 31, lambda ins: [st.norm(x) for x in ins] == st.SIG_31_B),
        (rb"\x53\x48\x83\xec\x20\x48\x8d\x05....\xc7\x41\x18\x00\x00\x00\x00\x48\x89\x01\x48\x8b\xd9\x48\x83\xc1\x20\xe8....\x48\x8b\xc3\x48\x83\xc4\x20\x5b\xc3", 44, lambda ins: [st.norm(x) for x in ins] == st.SIG_44_CTOR),
        (rb"\x49\x8b\xc0\x4c\x8b\xd2\x4c\x8b\xc1\x48\x8b\xd0\x49\x8b\xca\xe9", 20, lambda ins: [st.norm(x) for x in ins] == st.SIG_20_ROT3),
        (rb"\x33\xd2\x48\x8d\x0d....\xe9", 14, lambda ins: [st.norm(x) for x in ins] == st.SIG_14_Z2),
        (rb"\x48\x8d\x05....\x48\x89\x05....\xc3", 15, lambda ins: [st.norm(x) for x in ins] == st.SIG_15_SETG),
        (rb"\x48\x8b\xd1\x48\x8d\x0d....\xe9", 15, lambda ins: [st.norm(x) for x in ins] == st.SIG_15_FWDG),
        (rb"\x45\x33\xd2\x48\x8d\x41\xc8\x48\x85\xc9\x49\x0f\x44\xc2\x48\x8b\xc8\xe9", 22, lambda ins: [st.norm(x) for x in ins] == st.SIG_22_THUNK38),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x33\xd2\x48\x8b\xf9\xe8", 72, lambda ins: [st.norm(x) for x in ins] == st.SIG_72_VCALL),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x48\x8b\x01\x33\xd2\x48\x8b\x3d", 65, lambda ins: [st.norm(x) for x in ins] == st.SIG_65_LOCK),
        (rb"\x48\x83\xec\x28\xe8....\x44\x8b\x05....\xba\xf0\xd8\xff\xff\x48\x8b\xc8\xe8", 44, lambda ins: [st.norm(x) for x in ins] == st.SIG_44_ERR),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x48\x8b\x3d....\x48\x8b\xd9\xe8", 63, lambda ins: [st.norm(x) for x in ins] == st.SIG_63_LOCK),
        (rb"\x48\x83\xec\x38\x4c\x89\x4c\x24\x20\x4d\x8b\xc8\x41\xb8\x20\x00\x00\x00\xe8", 28, lambda ins: [st.norm(x) for x in ins] == st.SIG_28_CALL20),
        (rb"\x48\x83\xec\x28\xe8....\x48\x83\xc4\x28\xe9", 18, lambda ins: [st.norm(x) for x in ins] == st.SIG_18_PAIR),
        (rb"\x48\x8d\x15....\xe9", 12, lambda ins: [st.norm(x) for x in ins] == st.SIG_12_FWDG),
        (rb"\x40\x53\x48\x83\xec\x20\x48\x8b\xd9\xe8....\x48\x8b\xcb\x48\x83\xc4\x20\x5b\xe9", 27, lambda ins: [st.norm(x) for x in ins] == st.SIG_27_PAIR),
        (rb"\x45\x33\xc9\x48\x8d\x41\xc8\x48\x85\xc9\x49\x0f\x44\xc1\x48\x8b\xc8\xe9", 22, lambda ins: [st.norm(x) for x in ins] == st.SIG_22_THUNK38_3),
        (rb"\x48\x83\xec\x28\x48\x8d\x15....\x48\x8d\x0d....\xe8....\x48\x8b\x15", 63, lambda ins: [st.norm(x) for x in ins] == st.SIG_63_INIT),
        (rb"\x48\x8d\x05....\x33\xd2\x48\x89\x01\x48\x8d\x41\x28\x48\x89\x41\x20\x89\x51\x18\x89\x10\x48\x8b\xc1\xc3", 29, lambda ins: [st.norm(x) for x in ins] == st.SIG_29_CTOR),
        (rb"\x48\x3b\xd1\x74.\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x48\x8b\x01\x48\x8b\xfa\x48\x8b\xd9\xff\x50\x18", 49, lambda ins: [st.norm(x) for x in ins] == st.SIG_49_PBCOPY),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x48\x8d\x3d....\x48\x8b\xdf\x48\x8d\x0d....\x48\x83\xcb\x01", 109, lambda ins: [st.norm(x) for x in ins] == st.SIG_109_SINIT),
    ]

    hits: list[tuple[int, int]] = []
    taken_ranges: list[tuple[int, int]] = []
    for rx, sz, fn in checks:
        for mt in re.finditer(rx, raw, re.DOTALL):
            rva = va0 + mt.start()
            if mt.start() == 0 or rva % 16 != 0 or raw[mt.start() - 1] != 0xCC:
                continue
            if sz % 16 != 0 and raw[mt.start() + sz] != 0xCC:
                continue
            if sz % 16 not in (0, 15) and raw[mt.start() + sz + 1] != 0xCC:
                continue
            if overlaps_matched(rva, rva + sz):
                continue
            if any(rva < tb and ta < rva + sz for ta, tb in taken_ranges):
                continue
            ins = list(md.disasm(match_mod.read_rva(pe, rva, sz), 0x140000000 + rva))
            if fn(ins):
                hits.append((rva, sz))
                taken_ranges.append((rva, rva + sz))

    print(f"Safe hidden hits to fix: {len(hits)}")
    hits.sort()
    h_starts = [a for a, _ in hits]

    new_rows: list[dict[str, str]] = []
    for r in rows:
        ra = int(r["rva"], 16)
        rb = ra + int(r["size"])
        if r["status"] == "matched":
            new_rows.append(r)
            continue
        idx = bisect.bisect_right(h_starts, ra)
        inside = False
        for j in range(max(0, idx - 1), min(len(hits), idx + 1)):
            ha, hsz = hits[j]
            if ha <= ra < ha + hsz:
                inside = True
                break
        if inside:
            continue
        idx2 = bisect.bisect_right(h_starts, ra)
        if idx2 < len(hits) and ra < hits[idx2][0] < rb:
            r["size"] = str(hits[idx2][0] - ra)
        new_rows.append(r)

    existing_rvas = {int(r["rva"], 16) for r in new_rows}
    for h, sz in hits:
        if h not in existing_rvas:
            addr = 0x140000000 + h
            new_rows.append({
                "address": f"0x{addr:016X}",
                "rva": f"0x{h:08X}",
                "size": str(sz),
                "name": f"sub_{addr:X}",
                "status": "todo",
                "unit": "src/game/block_006.cpp",
                "unwind_rva": "",
            })

    new_rows.sort(key=lambda r: int(r["rva"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fields)
        w.writeheader()
        w.writerows(new_rows)

    info = json.loads(INFO_PATH.read_text(encoding="utf-8"))
    info["split_extra_entries"] = len(new_rows) - info["total_pdata_functions"]
    INFO_PATH.write_text(json.dumps(info, indent=2) + "\n", encoding="utf-8")
    print(f"Updated functions.csv: {len(rows)} -> {len(new_rows)} rows")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
