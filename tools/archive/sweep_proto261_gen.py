"""Bulk-compile all 65 protoc-2.6.1 generated .pb.cc files and sweep .text for 100% exact matches."""
import argparse, csv, glob, os, struct, subprocess, sys
from concurrent.futures import ThreadPoolExecutor, as_completed
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env

BASE = 0x140000000

def parse_coff_obj(obj_path):
    """Extract (sym_name, raw_bytes, mask_bytes) for every defined function in COFF .obj."""
    with open(obj_path, 'rb') as f:
        data = f.read()
    if len(data) < 20:
        return []
    machine, nsec, _, sym_off, nsym, opt_sz, _ = struct.unpack_from('<HHIIIHH', data, 0)
    if machine != 0x8664:
        return []
    str_off = sym_off + nsym * 18
    def get_str(off):
        end = data.find(b'\x00', str_off + off)
        return data[str_off + off:end].decode('latin1', errors='replace') if end > 0 else ''

    # Parse sections
    sec_off = 20 + opt_sz
    secs = []
    for i in range(nsec):
        o = sec_off + i * 40
        raw_name = data[o:o+8]
        if raw_name.startswith(b'/'):
            name = get_str(int(raw_name[1:].rstrip(b'\x00')))
        else:
            name = raw_name.rstrip(b'\x00').decode('latin1', errors='replace')
        vsize, vaddr, raw_sz, raw_ptr, rel_ptr, _, nrel, _, chars = struct.unpack_from('<IIIIIIHHI', data, o+8)
        secs.append((name, raw_sz, raw_ptr, rel_ptr, nrel, chars))

    # Map section index (1-based) -> primary symbol name at offset 0
    sec_syms = {}
    i = 0
    while i < nsym:
        o = sym_off + i * 18
        sname_raw = data[o:o+8]
        val, sec_num, sym_type, sc, naux = struct.unpack_from('<IhHBB', data, o+8)
        if sec_num > 0 and val == 0 and sc in (2, 3):  # EXTERNAL or STATIC
            if sname_raw[:4] == b'\x00\x00\x00\x00':
                sname = get_str(struct.unpack_from('<I', sname_raw, 4)[0])
            else:
                sname = sname_raw.rstrip(b'\x00').decode('latin1', errors='replace')
            if not sname.startswith('.') and (sec_num not in sec_syms or sc == 2):
                sec_syms[sec_num] = sname
        i += 1 + naux

    funcs = []
    for idx, (name, raw_sz, raw_ptr, rel_ptr, nrel, chars) in enumerate(secs, 1):
        if not (chars & 0x20000000):  # IMAGE_SCN_MEM_EXECUTE
            continue
        if raw_sz < 8 or raw_ptr == 0:
            continue
        code = bytearray(data[raw_ptr:raw_ptr + raw_sz])
        mask = bytearray([0xFF] * raw_sz)
        for r in range(nrel):
            ro = rel_ptr + r * 10
            rvaddr, _, rtype = struct.unpack_from('<IIH', data, ro)
            # Mask 4-byte or 8-byte reloc
            span = 8 if rtype == 1 else 4  # ADDR64=1, ADDR32/REL32/etc.=4
            for k in range(span):
                if 0 <= rvaddr + k < raw_sz:
                    code[rvaddr + k] = 0
                    mask[rvaddr + k] = 0
        # Trim trailing int3/nop padding? No, COFF .text$mn is exact function bytes
        sym = sec_syms.get(idx, f'{os.path.basename(obj_path)}_sec{idx}')
        funcs.append((sym, bytes(code), bytes(mask)))
    return funcs

def compile_one(cc, obj_dir, cl, env, flags):
    rel = os.path.relpath(cc, 'scratch/proto_gen_261').replace('\\', '_').replace('/', '_')
    obj = os.path.join(obj_dir, rel[:-6] + '.obj')
    cmd = [
        cl, '/nologo', '/c', *flags,
        '/Iscratch/oss_src/protobuf-2.6.1/src',
        '/Iscratch/proto_gen_261',
        f'/Fo{obj}',
        cc
    ]
    r = subprocess.run(cmd, env=env, capture_output=True, text=True)
    return cc, obj, r.returncode, (r.stdout + r.stderr)[:200]

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--msvc', default='14.28')
    ap.add_argument('--flags', default='/O2 /Ob2 /Oi /Gy /EHsc /MD /DNDEBUG')
    args = ap.parse_args()

    cl, env = msvc_env.get_msvc_env(args.msvc)
    flags = args.flags.split()
    obj_dir = os.path.join('scratch', 'proto_gen_261', f'obj_{args.msvc}_{abs(hash(args.flags))%10000}')
    os.makedirs(obj_dir, exist_ok=True)

    ccs = sorted(glob.glob('scratch/proto_gen_261/**/*.pb.cc', recursive=True))
    print(f'Compiling {len(ccs)} .pb.cc files with MSVC {args.msvc} ({args.flags})...')
    objs = []
    fails = 0
    with ThreadPoolExecutor(max_workers=8) as ex:
        futs = [ex.submit(compile_one, cc, obj_dir, cl, env, flags) for cc in ccs]
        for f in as_completed(futs):
            cc, obj, rc, msg = f.result()
            if rc == 0 and os.path.exists(obj):
                objs.append((cc, obj))
            else:
                fails += 1
                if fails <= 5:
                    print(f'  COMPILE FAIL {cc}: {msg.strip()}')
    print(f'Compiled ok={len(objs)}, fail={fails}')

    # Extract all compiled functions, deduplicate by (len, masked_code, mask)
    templates = {}  # (size, code, mask) -> (sym, cc)
    total_objs_funcs = 0
    for cc, obj in objs:
        for sym, code, mask in parse_coff_obj(obj):
            total_objs_funcs += 1
            key = (len(code), code, mask)
            if key not in templates:
                templates[key] = (sym, cc)
    print(f'Extracted {total_objs_funcs} obj funcs -> {len(templates)} unique templates')

    # Group templates by size
    by_size = {}
    for (sz, code, mask), (sym, cc) in templates.items():
        by_size.setdefault(sz, []).append((code, mask, sym, cc))

    # Load unpacked exe .text
    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b'.text')][0]
    tva = BASE + text.VirtualAddress
    tdata = text.get_data()

    # Load CSV
    with open('config/functions.csv', 'r', encoding='utf-8') as f:
        rows = list(csv.DictReader(f))
    assert len(rows) >= 248000

    # Match against ALL unmatched CSV functions
    hits = []
    seen_va = set()
    for idx, r in enumerate(rows):
        if r['status'] == 'matched':
            continue
        sz = int(r['size'])
        cands = by_size.get(sz)
        if not cands:
            continue
        va = int(r['address'], 16)
        if va in seen_va:
            continue
        off = va - tva
        if off < 0 or off + sz > len(tdata):
            continue
        target = tdata[off:off + sz]
        for code, mask, sym, cc in cands:
            # Fast check first 2 unmasked bytes? Just mask compare
            ok = True
            for b1, b2, m in zip(target, code, mask):
                if (b1 & m) != b2:
                    ok = False
                    break
            if ok:
                hits.append((idx, va, sz, sym, cc))
                seen_va.add(va)
                break

    tot_bytes = sum(h[2] for h in hits)
    print(f'EXACT MATCHES (unmatched CSV): {len(hits)} funcs, {tot_bytes:,} bytes!')
    for idx, va, sz, sym, cc in sorted(hits, key=lambda x: -x[2])[:25]:
        print(f'  {hex(va)}  {sz:5d}B  {sym[:65]}  ({os.path.basename(cc)})')

    if args.apply and hits:
        for idx, va, sz, sym, cc in hits:
            rel_cc = cc.replace('\\', '/')
            rows[idx]['status'] = 'matched'
            rows[idx]['unit'] = f'third_party/protobuf_gen/{os.path.basename(cc)}'
            if not rows[idx]['name'] or rows[idx]['name'].startswith('sub_'):
                rows[idx]['name'] = f'pb261_{va:x}'
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', encoding='utf-8', newline='') as f:
            w = csv.DictWriter(f, fieldnames=['address','rva','size','name','status','unit','unwind_rva'])
            w.writeheader()
            w.writerows(rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'APPLIED {len(hits)} matches (+{tot_bytes:,}B) to config/functions.csv!')

if __name__ == '__main__':
    main()
