"""8-Core libprotobuf-2.6.1 descriptor.cc BlzHashSet (32B) JACKPOT Sweeper!
FORENSIC BREAKTHROUGH:
  `FindByNameHelper`, `FindEnumTypeByName`, `FindEnumValueByName`, `FindExtensionByName`,
  `FindFieldByName`, `FindFileByName`, `FindFileContainingSymbol`, `FindMessageTypeByName`,
  `FindMethodByName`, `FindOneofByName`, `FindServiceByName` were ALL 1B off (0x58 vs 0x38)!
  Why? Blizzard's `hash_set<string>` is 32B (0x20), NOT stdext::hash_set's 64B (0x40)!
Replaces ONLY known_bad_files_/known_bad_symbols_ in a scratch copy of descriptor.cc with
a 32B BlzHashSet stub, compiles across /GS & /GS- & /O2 & /Ox, and applies ALL 100.0% EXACT matches!"""
import argparse, bisect, csv, os, subprocess, sys
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
PB_SRC = Path('scratch/oss_src/protobuf-2.6.1/src')
PB_CFG = Path('scratch/oss_src/protobuf-2.6.1/vsprojects')
PB_OV  = Path('scratch/pb_blz_test')
OUT = Path('scratch/pb_desc_blz_mega')

STUB = r'''
struct BlzHashSet {
  void* _p[4];
  explicit BlzHashSet(int);
  void clear();
  size_t count(const std::string&) const;
  void insert(const std::string&);
};
'''

def make_patched():
    OUT.mkdir(parents=True, exist_ok=True)
    dst = OUT / 'descriptor.cc'
    if not dst.exists():
        txt = (PB_SRC / 'google/protobuf/descriptor.cc').read_text(encoding='utf-8')
        old1 = '  hash_set<string> known_bad_files_;'
        old2 = '  hash_set<string> known_bad_symbols_;'
        assert old1 in txt and old2 in txt
        txt = txt.replace('class DescriptorPool::Tables {', STUB + '\nclass DescriptorPool::Tables {', 1)
        txt = txt.replace(old1, '  BlzHashSet known_bad_files_;', 1)
        txt = txt.replace(old2, '  BlzHashSet known_bad_symbols_;', 1)
        dst.write_text(txt, encoding='utf-8')
    return dst

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()
    cf = make_patched()

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b'.text'))
    tva = BASE + ts.VirtualAddress
    td = ts.get_data()
    n = len(td)

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size'])) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    matched_by_va = {int(r['address'],16): int(r['size']) for r in rows if r['status']=='matched'}
    def get_overlaps(va, end):
        idx = max(0, bisect.bisect_right(m_st, va) - 10)
        out = []
        while idx < len(m_rows) and m_rows[idx][0] < end:
            if m_rows[idx][1] > va: out.append(m_rows[idx])
            idx += 1
        return out

    cl, env = msvc_env.get_msvc_env('14.28')
    COMMON = ['/Oi', '/Gy', '/MD', '/EHs-c-', '/std:c++14', '/DNDEBUG', '/D_LIB',
              '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
              '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD']
    profiles = [
        ('o2_gs', ['/O2', '/GS'] + COMMON),
        ('o2_ng', ['/O2', '/GS-'] + COMMON),
        ('ox_gs', ['/Ox', '/GS'] + COMMON),
        ('ob1_gs',['/O2', '/Ob1', '/GS'] + COMMON),
    ]
    idx_map = {}; seen = set()
    for ptag, flags in profiles:
        obj = OUT / f'descriptor_{ptag}.obj'
        if not obj.exists():
            cmd = [cl, '/nologo', '/c'] + flags + [f'/I{PB_OV}', f'/I{PB_CFG}', f'/I{PB_SRC}', f'/Fo{obj}', str(cf)]
            r = subprocess.run(cmd, env=env, capture_output=True, text=True)
            if r.returncode != 0:
                print('ERR', ptag, r.stdout[:400], r.stderr[:400])
                continue
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:8]):
                ck = (c, mk)
                if ck in seen: continue
                seen.add(ck)
                idx_map.setdefault(c[:8], []).append((c, mk, sym, ptag))

    print(f'Indexed {len(idx_map):,} unique 8B anchors ({len(seen):,} unique funcs)! Scanning protobuf band...', flush=True)
    hits = {}
    lo = 0x1421d0000 - tva; hi = 0x142265000 - tva
    for off in range(lo, hi, 16):
        key = td[off:off+8]
        if key not in idx_map: continue
        va = tva + off
        for c, mk, sym, ptag in idx_map[key]:
            sz = len(c)
            if off + sz > n: continue
            if matched_by_va.get(va) == sz or matched_by_va.get(va - 0x1000) == sz: continue
            if all((td[off + k] & mk[k]) == c[k] for k in range(sz)):
                ovs = get_overlaps(va, va + sz)
                if not all(o[0] >= va and o[1] <= va + sz for o in ovs): continue
                ov_b = sum(o[2] for o in ovs)
                if sz > ov_b and (va not in hits or sz > hits[va][0]):
                    hits[va] = (sz, ov_b, len(ovs), sym, ptag)

    kept = {}
    for va, info in sorted(hits.items(), key=lambda kv: -kv[1][0]):
        sz = info[0]
        if any(not (va + sz <= k or va >= k + v[0]) for k, v in kept.items()): continue
        kept[va] = info

    net = sum(x[0] - x[1] for x in kept.values())
    print(f'\n=== PROTOBUF DESCRIPTOR.CC BLZHASHSET HITS: {len(kept)} funcs, gross={sum(x[0] for x in kept.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, sym, ptag) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:35]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ptag:7s}  {sym[:52]}')

    if args.apply and kept:
        hr = sorted((va, va + sz) for va, (sz, _, _, _, _) in kept.items())
        hst = [x[0] for x in hr]
        def inside(va):
            i = bisect.bisect_right(hst, va) - 1
            return i >= 0 and hr[i][0] <= va < hr[i][1]
        new_rows = []; upd = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ov_b, nov, sym, ptag = kept[va]
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = 'src/third_party/protobuf-2.6.1/google/protobuf/descriptor.cc'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif inside(va): continue
            else: new_rows.append(r)
        for va, (sz, ov_b, nov, sym, ptag) in sorted(kept.items()):
            if va not in upd:
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'status': 'matched', 'unit': 'src/third_party/protobuf-2.6.1/google/protobuf/descriptor.cc', 'name': sym[:60],
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', newline='', encoding='utf-8') as f:
            w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
            w.writeheader(); w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'\nAPPLIED {len(kept)} descriptor.cc BlzHashSet exact matches (+{net:,}B net)!', flush=True)

if __name__ == '__main__':
    main()
