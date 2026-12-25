"""Zero-compile safe strictly-containing upgrade sweeper across ALL installed MSVC 14.16/14.28/14.29/14.44
and Windows Kits UCRT static .lib COFF archives! Recovers full CRT/STL/UCRT functions blocked by tiny fragments."""
import argparse, bisect, csv, os, struct, sys
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match

BASE = 0x140000000

def parse_coff_bytes(data):
    """Fast in-memory COFF .obj parser returning [(sym, code, mask)]."""
    if len(data) < 20:
        return []
    machine, nsec, _, sym_off, nsym, opt_sz, _ = struct.unpack_from('<HHIIIHH', data, 0)
    if machine != 0x8664:
        return []
    str_off = sym_off + nsym * 18
    if str_off > len(data):
        return []
    def get_str(off):
        end = data.find(b'\x00', str_off + off)
        return data[str_off + off:end].decode('latin1', errors='replace') if end > 0 else ''

    sec_off = 20 + opt_sz
    secs = []
    for i in range(nsec):
        o = sec_off + i * 40
        vsize, vaddr, raw_sz, raw_ptr, rel_ptr, _, nrel, _, chars = struct.unpack_from('<IIIIIIHHI', data, o+8)
        secs.append((raw_sz, raw_ptr, rel_ptr, nrel, chars))

    sec_syms = {}
    i = 0
    while i < nsym:
        o = sym_off + i * 18
        sname_raw = data[o:o+8]
        val, sec_num, sym_type, sc, naux = struct.unpack_from('<IhHBB', data, o+8)
        if sec_num > 0 and val == 0 and sc in (2, 3):
            if sname_raw[:4] == b'\x00\x00\x00\x00':
                sname = get_str(struct.unpack_from('<I', sname_raw, 4)[0])
            else:
                sname = sname_raw.rstrip(b'\x00').decode('latin1', errors='replace')
            if not sname.startswith('.') and (sec_num not in sec_syms or sc == 2):
                sec_syms[sec_num] = sname
        i += 1 + naux

    out = []
    for idx, (raw_sz, raw_ptr, rel_ptr, nrel, chars) in enumerate(secs, 1):
        if not (chars & 0x20000000) or raw_sz < 24 or raw_ptr == 0 or raw_ptr + raw_sz > len(data):
            continue
        code = bytearray(data[raw_ptr:raw_ptr + raw_sz])
        mask = bytearray([0xFF] * raw_sz)
        for r in range(nrel):
            ro = rel_ptr + r * 10
            if ro + 10 > len(data): break
            rvaddr, _, rtype = struct.unpack_from('<IIH', data, ro)
            span = 8 if rtype == 1 else 4
            for k in range(span):
                if 0 <= rvaddr + k < raw_sz:
                    code[rvaddr + k] = 0
                    mask[rvaddr + k] = 0
        sym = sec_syms.get(idx, f'sec{idx}')
        out.append((sym, bytes(code), bytes(mask)))
    return out

def iter_lib_members(lib_path):
    data = lib_path.read_bytes()
    if not data.startswith(b'!<arch>\n'):
        return
    pos = 8
    n = len(data)
    while pos + 60 <= n:
        hdr = data[pos:pos+60]
        name = hdr[:16].decode('latin1', errors='ignore').strip()
        try:
            sz = int(hdr[48:58].decode('latin1').strip())
        except ValueError:
            break
        body = data[pos+60:pos+60+sz]
        pos += 60 + sz + (sz & 1)
        if name in ('/', '//') or len(body) < 20:
            continue
        if struct.unpack_from('<H', body, 0)[0] == 0x8664:
            yield body

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    lib_dirs = [
        Path(r'C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\lib\x64'),
        Path(r'C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Tools\MSVC\14.29.30133\lib\x64'),
        Path(r'C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.16.27023\lib\x64'),
        Path(r'C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Tools\MSVC\14.44.35207\lib\x64'),
        Path(r'C:\Program Files (x86)\Windows Kits\10\Lib\10.0.19041.0\ucrt\x64'),
        Path(r'C:\Program Files (x86)\Windows Kits\10\Lib\10.0.22621.0\ucrt\x64'),
    ]
    skip_sub = ('d.lib', 'd0.lib', 'd1.lib', 'clang_rt', 'asan', 'fuzzer', 'profile', 'ubsan', 'scudo')
    libs = []
    for d in lib_dirs:
        if d.is_dir():
            for p in sorted(d.glob('*.lib')):
                ln = p.name.lower()
                if any(s in ln for s in skip_sub): continue
                libs.append(p)
    print(f'Scanning {len(libs)} release MSVC/UCRT .lib archives...')

    templates = {}
    for lp in libs:
        tag = f'{lp.parent.parent.name}/{lp.name}'
        for body in iter_lib_members(lp):
            for sym, code, mask in parse_coff_bytes(body):
                templates.setdefault((len(code), code, mask), (tag, sym))
    print(f'Unique MSVC/UCRT COFF templates (>=24B): {len(templates)}')

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b'.text')][0]
    tva = BASE + text.VirtualAddress
    tdata = text.get_data()

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size'])) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    matched_vas = set(x[0] for x in m_rows)

    def get_overlaps(va, end):
        idx = max(0, bisect.bisect_right(m_st, va) - 10)
        out = []
        while idx < len(m_rows) and m_rows[idx][0] < end:
            if m_rows[idx][1] > va:
                out.append(m_rows[idx])
            idx += 1
        return out

    n = len(tdata)
    starts = [off for off in range(0, n, 16) if (off == 0 or tdata[off-1] == 0xCC) and tdata[off] != 0xCC]
    by_sz = {}
    for i, off in enumerate(starts):
        va = tva + off
        if va in matched_vas: continue
        end = starts[i+1] if i+1 < len(starts) else n
        while end > off and tdata[end-1] == 0xCC: end -= 1
        sz = end - off
        if sz >= 24: by_sz.setdefault(sz, []).append((off, va))

    hits = {}
    for (sz, code, mask), (tag, sym) in templates.items():
        for off, va in by_sz.get(sz, ()):
            if va in hits: continue
            if all((b1 & m) == b2 for b1, b2, m in zip(tdata[off:off+sz], code, mask)):
                ovs = get_overlaps(va, va+sz)
                if all(o[0] >= va and o[1] <= va+sz for o in ovs):
                    ov_b = sum(o[2] for o in ovs)
                    if sz > ov_b:
                        hits[va] = (sz, ov_b, len(ovs), tag, sym)

    net = sum(x[0] - x[1] for x in hits.values())
    print(f'=== MSVC/UCRT SAFE UPGRADES: {len(hits)} funcs, gross={sum(x[0] for x in hits.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, tag, sym) in sorted(hits.items(), key=lambda kv: -(kv[1][0]-kv[1][1]))[:30]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:4d}B -> NET +{sz-ov_b:5d}B)  [{tag}] {sym[:48]}')

    if args.apply and hits:
        hit_ranges = sorted((va, va + sz) for va, (sz, _, _, _, _) in hits.items())
        h_st = [x[0] for x in hit_ranges]
        def inside_hit(va):
            i = bisect.bisect_right(h_st, va) - 1
            return i >= 0 and hit_ranges[i][0] <= va < hit_ranges[i][1]

        new_rows = []
        updated = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in hits:
                sz, ov_b, nov, tag, sym = hits[va]
                r['size'] = str(sz)
                r['status'] = 'matched'
                r['unit'] = f'third_party/msvc/{tag}'
                r['name'] = f'{sym}_{va:x}' if not sym.startswith('?') else f'crt_{va:x}'
                new_rows.append(r)
                updated.add(va)
            elif inside_hit(va):
                continue
            else:
                new_rows.append(r)
        for va, (sz, ov_b, nov, tag, sym) in sorted(hits.items()):
            if va not in updated:
                new_rows.append({
                    'address': f'0x{va:016x}',
                    'rva': f'0x{va - BASE:08x}',
                    'size': str(sz),
                    'name': f'{sym}_{va:x}' if not sym.startswith('?') else f'crt_{va:x}',
                    'status': 'matched',
                    'unit': f'third_party/msvc/{tag}',
                    'unwind_rva': '',
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', encoding='utf-8', newline='') as f:
            w = csv.DictWriter(f, fieldnames=['address','rva','size','name','status','unit','unwind_rva'])
            w.writeheader()
            w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'APPLIED {len(hits)} MSVC/UCRT matches (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
