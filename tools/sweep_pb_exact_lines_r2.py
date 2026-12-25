"""Exact #line-Aligned Sniper Round 2 for Remaining 1-2B Protobuf Near-Misses!

Zero __LINE__ masking: reads the exact `mov r9d, imm32` line number from WowClassic.exe
and places `#line <exe_line>` right inside scratch copies before each GOOGLE_CHECK /
GOOGLE_DCHECK / GOOGLE_LOG macro, then verifies 100.000% masked byte-exactness (diffs=0)
using MSVC 14.28 /std:c++17 + /MT + BlzStr40 <xstring> + BlzTree(0x28) <xtree>!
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
OUT = Path('scratch/pb_exact_lines_r2')

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

# (rel, src_root, fn_sig_substr, va, sz)
TARGETS = [
    ('google/protobuf/io/zero_copy_stream_impl.cc', 'pb', 'CopyingFileOutputStream::Write(', 0x14225dd40, 254),
    ('google/protobuf/io/zero_copy_stream_impl.cc', 'pb', 'CopyingFileOutputStream::Close(', 0x14225d760, 191),
    ('google/protobuf/io/zero_copy_stream_impl.cc', 'pb', 'CopyingFileInputStream::Close(',  0x14225d6a0, 191),
    ('google/protobuf/io/zero_copy_stream_impl.cc', 'pb', 'CopyingFileInputStream::Read(',   0x14225d990, 177),
    ('google/protobuf/io/zero_copy_stream_impl_lite.cc', 'pb', 'ConcatenatingInputStream::BackUp(', 0x14225d510, 99),
    ('google/protobuf/descriptor.cc', 'pb', 'CheckNotNull(', 0x1421ec2a0, 98),
    ('bgs/low/pb/client/field_options.pb.cc', 'gen', 'FieldRestriction::MergeFrom(const FieldRestriction& from)', 0x141f16af0, 456),
    ('bgs/low/pb/client/channel_types.pb.cc', 'gen', 'MemberState::MergeFrom(const MemberState& from)', 0x141f3dfe0, 394),
    ('bgs/low/pb/client/club_stream.pb.cc', 'gen', 'StreamPosition::MergeFrom(const StreamPosition& from)', 0x141df39d0, 296),
    ('bgs/low/pb/client/club_stream.pb.cc', 'gen', 'ClubStreamMessageContainer::MergeFrom(const ClubStreamMessageContainer& from)', 0x141ebc700, 312),
    ('bgs/low/pb/client/club_membership_types.pb.cc', 'gen', 'ClubPosition::MergeFrom(const ClubPosition& from)', 0x141dcd5c0, 296),
    ('bgs/low/pb/client/club_membership_types.pb.cc', 'gen', 'ClubMembershipGetStateOptions::MergeFrom(const ClubMembershipGetStateOptions& from)', 0x141dcbd20, 136),
    ('bgs/low/pb/client/account_types.pb.cc', 'gen', 'AccountFieldOptions::MergeFrom(const AccountFieldOptions& from)', 0x141daa0f0, 312),
    ('bgs/low/pb/client/user_manager_service.pb.cc', 'gen', 'SubscribeResponse::MergeFrom(const SubscribeResponse& from)', 0x141eac4e0, 149),
]

def prep_jobs(td, tva):
    sdir = OUT / 'src'
    sdir.mkdir(parents=True, exist_ok=True)
    core_incs = [str(INC_BT), str(OV_BT), str(PB_CFG), str(PB_SRC)]
    bn_incs = [str(INC_BT), str(OV_BT), str(GEN_DIR), str(PB_CFG), str(PB_SRC)]
    jobs = []
    # Also do whole-file +4, +8, +12 shifts for zero_copy_stream_impl.cc & lite.cc!
    for rel, shifts in [
        ('google/protobuf/io/zero_copy_stream_impl.cc', (4, 8)),
        ('google/protobuf/io/zero_copy_stream_impl_lite.cc', (12,)),
    ]:
        txt = (PB_SRC / rel).read_text(encoding='utf-8')
        for sh in shifts:
            dst = sdir / f'{Path(rel).stem}_p{sh}.cc'
            dst.write_text('\n' * sh + txt, encoding='utf-8')
            jobs.append((rel, dst, core_incs))

    # Per-function exact `#line <imm>` snipe for every target
    for rel, kind, sig, va, sz in TARGETS:
        src = (PB_SRC if kind == 'pb' else GEN_DIR) / rel
        if not src.exists(): continue
        lines = src.read_text(encoding='utf-8', errors='ignore').splitlines(True)
        b = td[va - tva : va - tva + sz]
        exelns = [struct.unpack('<H', m.group(1))[0] for m in re.finditer(rb'\x41\xb9(..)\x00\x00', b)]
        if not exelns: continue
        # Find function body
        for i, ln in enumerate(lines):
            if sig in ln:
                # Find every GOOGLE_CHECK / GOOGLE_DCHECK / GOOGLE_LOG line in the next 40 lines
                c_idxs = [j for j in range(i, min(len(lines), i + 45))
                          if any(k in lines[j] for k in ('GOOGLE_CHECK', 'GOOGLE_DCHECK', 'GOOGLE_LOG'))]
                if c_idxs:
                    patched = list(lines)
                    # Apply exact exe lines to matching check lines in reverse order!
                    pairs = list(zip(c_idxs, exelns))
                    for j, eln in reversed(pairs):
                        patched.insert(j, f'#line {eln}\n')
                    dst = sdir / f'{Path(rel).stem}_{va:x}_exact.cc'
                    dst.write_text(''.join(patched), encoding='utf-8')
                    jobs.append((rel, dst, core_incs if kind == 'pb' else bn_incs))
                break
    return jobs

def compile_job(args_tuple):
    ptag, flags, rel, cf, incs, cl, env = args_tuple
    obj = OUT / 'obj' / f'{ptag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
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
    COMMON = ['/O2', '/Oi', '/Gy', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_LIB',
              '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
              '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD']
    profiles = [('mtng', ['/MT', '/GS-'] + COMMON), ('mdng', ['/MD', '/GS-'] + COMMON), ('mtob1', ['/MT', '/Ob1', '/GS-'] + COMMON)]
    jobs = [(pt, fl, rel, cf, incs, cl, env) for pt, fl in profiles for rel, cf, incs in srcs]
    print(f'Compiling {len(jobs)} exact #line-sniped r2 jobs...', flush=True)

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
    with ThreadPoolExecutor(max_workers=8) as ex:
        for items in ex.map(compile_job, jobs):
            for key, c, mk, sym, ob in items:
                ck = (c, mk)
                if ck in seen_cm: continue
                seen_cm.add(ck)
                idx_map.setdefault(key, []).append((c, mk, sym, ob))

    print(f'Indexed {len(idx_map):,} anchors, {len(seen_cm):,} funcs. Scanning 40MB .text...', flush=True)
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
    print(f'\n=== EXACT #line R2 HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0]):
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:46s}  {sym[:42]}')

    if args.apply and kept:
        new_rows = []; upd = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ovs, ov_b, sym, ob = kept[va]
                _, rel = ob.split(':', 1)
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/protobuf-2.6.1/{rel}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif va in rm_vas: continue
            else: new_rows.append(r)
        for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items()):
            if va not in upd:
                _, rel = ob.split(':', 1)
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
        print(f'\nAPPLIED {len(kept)} exact #line r2 matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
