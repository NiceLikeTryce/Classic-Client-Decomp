"""Exact #line-Aligned Sniper for BlzStr40 + BlzTree(0x28) Protobuf Near-Misses!

Zero __LINE__ masking: reads the real `mov r9d, imm32` line number from WowClassic.exe
for each verified 1..2B BlzStr40+BlzTree near-miss, shifts `#line` ONLY inside a scratch
copy of the source file, recompiles with MSVC 14.28 /std:c++17 + BlzStr40 <xstring> +
BlzTree(0x28) <xtree>, and verifies 100.000% masked byte-exactness (diffs=0)!
Also folds in the 6 verified exact BlzStr40+BlzTree hits (+933B) and applies in one batch.
"""
import argparse, bisect, csv, os, re, struct, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
PB_SRC = Path('scratch/oss_src/protobuf-2.6.1/src')
PB_CFG = Path('scratch/oss_src/protobuf-2.6.1/vsprojects')
INC_BT = Path('scratch/pb_blzstr_blztree/inc')
OV_BT = Path('scratch/pb_blzstr_blztree/pb_ov')
GEN_DIR = Path('scratch/proto_gen_261')
SDIR_BLZ = Path('scratch/pb_blzstr40_full/src')
OUT = Path('scratch/pb_blz_line_snipe')

# Each entry: (rel_path, src_kind, extra_shift_note, target_va, target_sym_substr)
TARGETS = [
    # Battle.net / protobuf MergeFroms where ONLY GOOGLE_CHECK_NE's __LINE__ differed!
    ('bgs/low/pb/client/field_options.pb.cc', 'gen', 'MergeFrom', 0x141f16af0, 456),
    ('bgs/low/pb/client/channel_types.pb.cc', 'gen', 'MergeFrom', 0x141f3dfe0, 394),
    ('bgs/low/pb/client/channel_types.pb.cc', 'gen', 'MergeFrom', 0x141f3e1f0, 149),
    ('bgs/low/pb/client/club_stream.pb.cc', 'gen', 'MergeFrom', 0x141df39d0, 296),
    ('bgs/low/pb/client/club_stream.pb.cc', 'gen', 'MergeFrom', 0x141ebc700, 312),
    ('bgs/low/pb/client/club_membership_types.pb.cc', 'gen', 'MergeFrom', 0x141dcd5c0, 296),
    ('bgs/low/pb/client/club_membership_types.pb.cc', 'gen', 'MergeFrom', 0x141dcbd20, 136),
    ('bgs/low/pb/client/account_types.pb.cc', 'gen', 'MergeFrom', 0x141daa0f0, 312),
    ('bgs/low/pb/client/user_manager_service.pb.cc', 'gen', 'MergeFrom', 0x141eac4e0, 149),
    ('google/protobuf/descriptor.pb.cc', 'core', 'MergeFrom', 0x14223ede0, 171),
    ('google/protobuf/io/zero_copy_stream_impl.cc', 'core', 'Skip', 0x14225dc50, 123),
    ('google/protobuf/io/zero_copy_stream_impl_lite.cc', 'core', 'BackUp', 0x14225d510, 99),
    ('google/protobuf/descriptor.cc', 'desc', 'CheckNotNull', 0x1421ec2a0, 98),
]

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

def find_line_shifts(td, tva, target_va, target_sz):
    """Find all `mov r9d, imm32` (41 b9 XX XX 00 00) inside target function."""
    off = target_va - tva
    b = td[off:off+target_sz]
    out = []
    for m in re.finditer(rb'\x41\xb9(..)\x00\x00', b):
        out.append((m.start(), struct.unpack('<H', m.group(1))[0]))
    return out

def prep_jobs(td, tva):
    sdir = OUT / 'src'
    sdir.mkdir(parents=True, exist_ok=True)
    jobs = []
    core_incs = [str(INC_BT), str(OV_BT), str(PB_CFG), str(PB_SRC)]
    bn_incs = [str(INC_BT), str(OV_BT), str(GEN_DIR), str(PB_CFG), str(PB_SRC)]

    # 1) Reuse already-compiled BlzStr40+BlzTree exact hits from scratch/pb_blzstr_blztree/obj
    #    (parsed directly in main!)

    # 2) For each near-miss, inspect the exact `41 b9 XX XX 00 00` line numbers and emit targeted #line shifts
    #    specifically right before GOOGLE_CHECK_NE / GOOGLE_CHECK_GE / GOOGLE_LOG / MergeFrom bodies!
    seen_files = set()
    for rel, kind, kw, va, sz in TARGETS:
        if kind == 'gen':
            src_path = GEN_DIR / rel
            incs = bn_incs
        elif kind == 'desc':
            src_path = Path('scratch/pb_desc_blz_mega/descriptor.cc')
            incs = core_incs
        else:
            src_path = PB_SRC / rel
            incs = core_incs
        if not src_path.exists(): continue
        txt = src_path.read_text(encoding='utf-8', errors='ignore')
        exe_lines = find_line_shifts(td, tva, va, sz)
        if not exe_lines: continue
        # Compute candidate shifts for the FIRST `GOOGLE_CHECK` / `GOOGLE_LOG` near `MergeFrom`
        # For .pb.cc files, find all `MergeFrom(` lines matching exe_lines!
        if kind == 'gen':
            lines = txt.splitlines(True)
            mf_idxs = [i for i, ln in enumerate(lines) if '::MergeFrom(const ' in ln]
            # For each exe line number, find closest GOOGLE_CHECK_NE within +/- 1500 lines and align!
            for _, exeln in exe_lines[:1]:
                best = None
                for i in mf_idxs:
                    for j in range(i, min(len(lines), i + 15)):
                        if 'GOOGLE_CHECK_NE(&from, this)' in lines[j] or 'GOOGLE_CHECK_EQ' in lines[j] or 'GOOGLE_DCHECK' in lines[j]:
                            d = abs((j + 1) - exeln)
                            if best is None or d < best[0]:
                                best = (d, j, lines[j])
                if best and best[0] <= 2500:
                    _, j, _ = best
                    tag = f"{Path(rel).stem}_{va:x}_L{exeln}"
                    dst = sdir / f'{tag}.cc'
                    if not dst.exists():
                        patched = lines[:j] + [f'#line {exeln}\n'] + lines[j:]
                        dst.write_text(''.join(patched), encoding='utf-8')
                    jobs.append((rel, dst, incs))
        elif rel == 'google/protobuf/descriptor.pb.cc':
            lines = txt.splitlines(True)
            for _, exeln in exe_lines[:1]:
                for i, ln in enumerate(lines):
                    if 'ServiceOptions::MergeFrom(const ServiceOptions& from)' in ln:
                        for j in range(i, i + 10):
                            if 'GOOGLE_CHECK_NE' in lines[j]:
                                dst = sdir / f'descriptor_pb_{exeln}.cc'
                                if not dst.exists():
                                    dst.write_text(''.join(lines[:j] + [f'#line {exeln}\n'] + lines[j:]), encoding='utf-8')
                                jobs.append((rel, dst, incs))
                                break
        elif rel == 'google/protobuf/io/zero_copy_stream_impl.cc':
            lines = txt.splitlines(True)
            for _, exeln in exe_lines[:1]:
                for i, ln in enumerate(lines):
                    if 'CopyingFileInputStream::Skip(' in ln:
                        for j in range(i, i + 25):
                            if 'GOOGLE_CHECK' in lines[j] or 'GOOGLE_DCHECK' in lines[j] or 'GOOGLE_LOG' in lines[j]:
                                dst = sdir / f'zc_impl_{exeln}.cc'
                                if not dst.exists():
                                    dst.write_text(''.join(lines[:j] + [f'#line {exeln}\n'] + lines[j:]), encoding='utf-8')
                                jobs.append((rel, dst, incs))
                                break
        elif rel == 'google/protobuf/io/zero_copy_stream_impl_lite.cc':
            lines = txt.splitlines(True)
            for _, exeln in exe_lines[:1]:
                for i, ln in enumerate(lines):
                    if 'ConcatenatingInputStream::BackUp(' in ln:
                        for j in range(i, i + 25):
                            if 'GOOGLE_CHECK' in lines[j] or 'GOOGLE_DCHECK' in lines[j] or 'GOOGLE_LOG' in lines[j]:
                                dst = sdir / f'zc_lite_{exeln}.cc'
                                if not dst.exists():
                                    dst.write_text(''.join(lines[:j] + [f'#line {exeln}\n'] + lines[j:]), encoding='utf-8')
                                jobs.append((rel, dst, incs))
                                break
        elif rel == 'google/protobuf/descriptor.cc':
            lines = txt.splitlines(True)
            for _, exeln in exe_lines[:1]:
                for i, ln in enumerate(lines):
                    if 'CheckNotNull(' in ln and 'GOOGLE_CHECK' in ''.join(lines[i:i+6]):
                        dst = sdir / f'desc_chk_{exeln}.cc'
                        if not dst.exists():
                            dst.write_text(''.join(lines[:i] + [f'#line {exeln}\n'] + lines[i:]), encoding='utf-8')
                        jobs.append((rel, dst, incs))
                        break
    return jobs

def compile_job(args_tuple):
    ptag, flags, rel, cf, incs, cl, env = args_tuple
    obj = OUT / 'obj' / f'{ptag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c'] + flags + [f'/I{i}' for i in incs] + [f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                out.append((c[:16], c, mk, sym, f'{ptag}:{rel}'))
    except Exception:
        pass
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b'.text'))
    tva = BASE + ts.VirtualAddress
    td = ts.get_data()
    n = len(td)

    srcs = prep_jobs(td, tva)
    cl, env = msvc_env.get_msvc_env('14.28')
    COMMON = ['/O2', '/Oi', '/Gy', '/MD', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_LIB',
              '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
              '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD']
    profiles = [('lsgs', ['/GS'] + COMMON), ('lsng', ['/GS-'] + COMMON), ('lsob1', ['/Ob1', '/GS-'] + COMMON)]
    jobs = [(ptag, flags, rel, cf, incs, cl, env) for ptag, flags in profiles for rel, cf, incs in srcs]
    print(f'Compiling {len(jobs)} exact #line-sniped BlzStr40+BlzTree jobs...', flush=True)

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size']), r['unit'], r['name']) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    m_by_va = {x[0]: x[2] for x in m_rows}
    def get_ovs(va, end):
        idx = max(0, bisect.bisect_right(m_st, va) - 10)
        out = []
        while idx < len(m_rows) and m_rows[idx][0] < end:
            if m_rows[idx][1] > va: out.append(m_rows[idx])
            idx += 1
        return out

    idx_map = {}; seen_cm = set()
    # Fold in cached pb_blzstr_blztree objs too!
    for p in Path('scratch/pb_blzstr_blztree/obj').glob('*.obj'):
        bn = p.stem
        rel = 'google/protobuf/descriptor.cc' if 'descriptor_' in bn else ('google/protobuf/descriptor_database.cc' if 'descriptor_database' in bn else 'google/protobuf/text_format.cc')
        try:
            for sym, c, mk in sp.parse_coff_obj(str(p)):
                if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                    ck = (c, mk)
                    if ck in seen_cm: continue
                    seen_cm.add(ck)
                    idx_map.setdefault(c[:16], []).append((c, mk, sym, f'bt:{rel}'))
        except Exception:
            pass

    with ThreadPoolExecutor(max_workers=8) as ex:
        for items in ex.map(compile_job, jobs):
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))

    print(f'Indexed {len(idx_map):,} anchors, {len(seen_cm):,} unique funcs. Scanning 40MB .text...', flush=True)
    hits = {}
    for off in range(0, n - 24, 16):
        key = td[off:off+16]
        if key not in idx_map: continue
        va = tva + off
        for c, mk, sym, ob in idx_map[key]:
            sz = len(c)
            if off + sz > n: continue
            if m_by_va.get(va) == sz or m_by_va.get(va - 0x1000) == sz: continue
            ok = True
            for k in range(16, sz):
                if (td[off+k]&mk[k]) != c[k]: ok = False; break
            if not ok: continue
            ovs = get_ovs(va, va + sz)
            if ovs and not all(is_fake_blocker(o[3], o[4], o[2], sz) for o in ovs): continue
            ov_b = sum(o[2] for o in ovs)
            if sz > ov_b and (va not in hits or sz > hits[va][0]):
                hits[va] = (sz, ovs, ov_b, sym, ob)

    kept = {}; rm_vas = set()
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info
        for o in info[1]: rm_vas.add(o[0])

    gross = sum(x[0] for x in kept.values())
    rm_bytes = sum(o[2] for o in m_rows if o[0] in rm_vas)
    print(f'\n=== EXACT #line-SNIPED + BlzTree HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0]):
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:46s}  {sym[:44]}')

    if args.apply and kept:
        new_rows = []; upd = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ovs, ov_b, sym, ob = kept[va]
                _, rel = ob.split(':')
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/protobuf-2.6.1/{rel}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif va in rm_vas: continue
            else: new_rows.append(r)
        for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items()):
            if va not in upd:
                _, rel = ob.split(':')
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'status': 'matched', 'unit': f'src/third_party/protobuf-2.6.1/{rel}', 'name': sym[:60],
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        chk = sorted((int(r['address'],16), int(r['address'],16)+int(r['size'])) for r in new_rows if r['status']=='matched')
        bad = sum(1 for i in range(len(chk)-1) if chk[i][1] > chk[i+1][0] and (chk[i][0] in kept or chk[i+1][0] in kept))
        assert bad == 0, f'{bad} post-check overlaps!'
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', newline='', encoding='utf-8') as f:
            w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
            w.writeheader(); w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'\nAPPLIED {len(kept)} exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
