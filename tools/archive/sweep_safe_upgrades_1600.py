"""Safe strictly-containing upgrade sweeper for 100.0% exact proto261 + libvpx-1.8.0 YASM functions
that were previously blocked by tiny bogus mid-function fragments inside their exact body."""
import argparse, bisect, csv, glob, os, subprocess, sys
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, sweep_proto261_gen as sp

BASE = 0x140000000

def assemble_vpx_yasm():
    yasm = os.path.abspath('scratch/tools/yasm/yasm.exe')
    vpx_root = os.path.abspath('scratch/oss_src/libvpx-1.8.0')
    out_dir = os.path.abspath('scratch/vpx_yasm_obj')
    os.makedirs(out_dir, exist_ok=True)
    if not (os.path.exists(yasm) and os.path.exists(vpx_root)):
        return []
    # Find vpx_config.asm if present, else generate minimal
    cfg_dir = os.path.join(out_dir, 'cfg')
    os.makedirs(cfg_dir, exist_ok=True)
    cfg_asm = os.path.join(cfg_dir, 'vpx_config.asm')
    if not os.path.exists(cfg_asm):
        open(cfg_asm, 'w').write(
            'ARCH_X86 equ 0\nARCH_X86_64 equ 1\nHAVE_MMX equ 1\nHAVE_SSE equ 1\n'
            'HAVE_SSE2 equ 1\nHAVE_SSE3 equ 1\nHAVE_SSSE3 equ 1\nHAVE_SSE4_1 equ 1\n'
            'HAVE_AVX equ 1\nHAVE_AVX2 equ 1\nCONFIG_VP8_DECODER equ 1\nCONFIG_VP9_DECODER equ 1\n'
            'CONFIG_VP8_ENCODER equ 1\nCONFIG_VP9_ENCODER equ 1\nCONFIG_VP9_HIGHBITDEPTH equ 0\n'
            'CONFIG_POSTPROC equ 0\nCONFIG_VP9_POSTPROC equ 0\nCONFIG_REALTIME_ONLY equ 0\n'
            'CONFIG_SPATIAL_SVC equ 0\nCONFIG_TEMPORAL_DENOISING equ 0\nCONFIG_PIC equ 0\n'
            'CONFIG_BIG_ENDIAN equ 0\nCONFIG_COEFFICIENT_RANGE_CHECKING equ 0\n'
            'CONFIG_SHARED equ 0\nCONFIG_OS_SUPPORT equ 1\n'
        )
    asms = sorted(glob.glob(os.path.join(vpx_root, '**', '*.asm'), recursive=True))
    objs = []
    for a in asms:
        bn = os.path.basename(a)
        if 'highbd' in bn or 'avx512' in bn:
            continue
        obj = os.path.join(out_dir, bn + '.obj')
        cmd = [
            yasm, '-f', 'win64',
            '-I', cfg_dir,
            '-I', vpx_root,
            '-I', os.path.join(vpx_root, 'third_party', 'x86inc'),
            '-I', os.path.dirname(a),
            '-o', obj, a
        ]
        r = subprocess.run(cmd, capture_output=True)
        if r.returncode == 0 and os.path.exists(obj):
            objs.append((bn, obj))
    return objs

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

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
        idx = max(0, bisect.bisect_right(m_st, va) - 5)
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
        if sz >= 16: by_sz.setdefault(sz, []).append((off, va))

    templates = {}
    # 1. proto261 generated + runtime
    for obj in sorted(glob.glob('scratch/proto_gen_261/gen_obj_1428/*.obj') + glob.glob('scratch/proto_gen_261/rt_obj_1428/*.obj')):
        bn = os.path.basename(obj)
        unit = f'third_party/protobuf-2.6.1/{bn[:-4]}' if 'rt_obj_1428' in obj else f'third_party/protobuf_gen/{bn[:-4]}.pb.cc'
        for sym, code, mask in sp.parse_coff_obj(obj):
            if len(code) >= 16:
                templates.setdefault((len(code), code, mask), ('proto261', sym, unit))

    # 2. libvpx-1.8.0 YASM
    vpx_objs = assemble_vpx_yasm()
    print(f'Assembled {len(vpx_objs)} libvpx-1.8.0 YASM objs')
    for bn, obj in vpx_objs:
        unit = f'third_party/libvpx-1.8.0/{bn}'
        # Also parse all symbols in .text (YASM puts multiple functions in one .text section!)
        data = open(obj, 'rb').read()
        if len(data) < 20: continue
        machine, nsec, _, sym_off, nsym, opt_sz, _ = __import__('struct').unpack_from('<HHIIIHH', data, 0)
        if machine != 0x8664: continue
        str_off = sym_off + nsym * 18
        def get_str(off):
            e = data.find(b'\x00', str_off + off)
            return data[str_off+off:e].decode('latin1', errors='replace') if e > 0 else ''
        secs = []
        for s_i in range(nsec):
            o = 20 + opt_sz + s_i * 40
            vsz, vaddr, rsz, rptr, relptr, _, nrel, _, chars = __import__('struct').unpack_from('<IIIIIIHHI', data, o+8)
            secs.append((rsz, rptr, relptr, nrel, chars))
        # Collect external function symbols per section
        sec_f = {}
        i = 0
        while i < nsym:
            o = sym_off + i * 18
            nr = data[o:o+8]
            val, snum, stype, sc, naux = __import__('struct').unpack_from('<IhHBB', data, o+8)
            if snum > 0 and sc == 2:
                sn = get_str(__import__('struct').unpack_from('<I', nr, 4)[0]) if nr[:4] == b'\x00\x00\x00\x00' else nr.rstrip(b'\x00').decode('latin1', 'replace')
                sec_f.setdefault(snum, []).append((val, sn))
            i += 1 + naux
        for snum, syms in sec_f.items():
            rsz, rptr, relptr, nrel, chars = secs[snum - 1]
            if not (chars & 0x20000000) or rptr == 0: continue
            syms.sort()
            full_code = bytearray(data[rptr:rptr+rsz])
            full_mask = bytearray([0xFF] * rsz)
            for r_i in range(nrel):
                rv, _, rt = __import__('struct').unpack_from('<IIH', data, relptr + r_i * 10)
                span = 8 if rt == 1 else 4
                for k in range(span):
                    if 0 <= rv + k < rsz:
                        full_code[rv+k] = 0
                        full_mask[rv+k] = 0
            for idx_s, (val, sn) in enumerate(syms):
                end_v = syms[idx_s + 1][0] if idx_s + 1 < len(syms) else rsz
                # Trim trailing 0x90 / 0xCC padding
                while end_v > val and full_code[end_v - 1] in (0xCC, 0x90) and full_mask[end_v - 1] == 0xFF:
                    end_v -= 1
                sz_f = end_v - val
                if sz_f >= 32:
                    c = bytes(full_code[val:end_v])
                    m = bytes(full_mask[val:end_v])
                    templates.setdefault((sz_f, c, m), ('libvpx_yasm', sn, unit))

    hits = {}
    for (sz, code, mask), (src, sym, unit) in templates.items():
        for off, va in by_sz.get(sz, ()):
            if va in hits: continue
            if all((b1 & m) == b2 for b1, b2, m in zip(tdata[off:off+sz], code, mask)):
                ovs = get_overlaps(va, va+sz)
                if all(o[0] >= va and o[1] <= va+sz for o in ovs):
                    ov_b = sum(o[2] for o in ovs)
                    if sz > ov_b:
                        hits[va] = (sz, ov_b, len(ovs), src, sym, unit)

    net = sum(x[0] - x[1] for x in hits.values())
    print(f'=== SAFE UPGRADES: {len(hits)} funcs, gross={sum(x[0] for x in hits.values()):,}B, NET=+{net:,}B ===')
    for va, (sz, ov_b, nov, src, sym, unit) in sorted(hits.items(), key=lambda kv: -(kv[1][0]-kv[1][1]))[:25]:
        print(f'  {hex(va)}  {sz:5d}B (ov={nov}:{ov_b:3d}B -> NET +{sz-ov_b:5d}B)  [{src}] {sym[:52]}')

    if args.apply and hits:
        # Remove any overlapping rows strictly inside [va, va+sz), add/update the verified full function
        hit_ranges = sorted((va, va + sz) for va, (sz, _, _, _, _, _) in hits.items())
        h_st = [x[0] for x in hit_ranges]
        def inside_hit(va):
            i = bisect.bisect_right(h_st, va) - 1
            return i >= 0 and hit_ranges[i][0] <= va < hit_ranges[i][1]

        new_rows = []
        updated = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in hits:
                sz, ov_b, nov, src, sym, unit = hits[va]
                r['size'] = str(sz)
                r['status'] = 'matched'
                r['unit'] = unit
                r['name'] = sym if src == 'libvpx_yasm' else f'pb261_{va:x}'
                new_rows.append(r)
                updated.add(va)
            elif inside_hit(va):
                continue
            else:
                new_rows.append(r)
        for va, (sz, ov_b, nov, src, sym, unit) in sorted(hits.items()):
            if va not in updated:
                new_rows.append({
                    'address': f'0x{va:016x}',
                    'rva': f'0x{va - BASE:08x}',
                    'size': str(sz),
                    'name': sym if src == 'libvpx_yasm' else f'pb261_{va:x}',
                    'status': 'matched',
                    'unit': unit,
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
        print(f'APPLIED {len(hits)} safe upgrades (NET +{net:,}B)!')

if __name__ == '__main__':
    main()
