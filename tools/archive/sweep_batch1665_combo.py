"""8-Core Batch 1665 COMBO Sweeper:
  1) CELT 0.11.0..0.11.3 +32B CELTDecoder/CELTEncoder pad with /MT /fp:fast (was /MD only!)
  2) FLAC 1.2.1 with /MT /fp:fast /Ob1 /Ox /O1 (14.28)
  3) google/protobuf/descriptor.pb.cc (46KB left!) with blz_new_str_ + BlzStr40 <xstring> +
     BlzTree(0x28) <xtree> + repeated_field.h(+4) + /std:c++17 + /MT & /MD + /Ob1!
  4) SDL2-2.0.16 with /MT /GS + EGL=0/ES2=0/YUV=0 (Wave 2 only ran /MT /GS-!)
"""
import argparse, bisect, csv, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import pefile

sys.path.insert(0, os.path.dirname(__file__))
import match, msvc_env, sweep_proto261_gen as sp

BASE = 0x140000000
OSS = Path('scratch/oss_src')
OUT = Path('scratch/batch1665_combo')

def is_fake_blocker(unit, name, osz, sz):
    if osz >= sz: return False
    if osz <= 16 and name in ('pb_1', 't4', 't3', 't2', 't1'): return True
    if not name or not name.startswith('sub_'): return False
    if unit.startswith('src/game/sweep_templates_') or unit.startswith('src/game/block_'): return True
    if osz <= 16 and unit.startswith('src/game/sweep_matched_'): return True
    if osz <= 8 and unit == 'src/game/gx_api.cpp': return True
    return False

SKIP_SDL = ('/android/', '/cocoa/', '/haiku/', '/os2/', '/psp/', '/vita/', '/unix/', '/linux/',
            '/x11/', '/wayland/', '/kmsdrm/', '/emscripten/', '/nacl/', '/uikit/', '/winrt/',
            '/directfb/', '/offscreen/', '/coreaudio/', '/alsa/', '/pulseaudio/', '/sndio/',
            '/oss/', '/jack/', '/openslES/', '/aaudio/', '/nas/', '/fusionsound/', '/qsa/',
            '/netbsd/', '/sun/', '/dsp/', '/paudio/', '/arts/', '/esd/', '/bsd/', '/darwin/', '/test/')

BLZ_HDR = """
#ifndef WOW_BLZ_STR40_HELPERS_
#define WOW_BLZ_STR40_HELPERS_
#include <cstdint>
#include <string>
struct BlzStr40 { char* data_; uint64_t size_; int64_t cap_; char buf_[16]; };
extern "C" void* blz_alloc5(uint32_t sz, uint32_t tag, const char* file, uint32_t hash, uint32_t line);
extern "C" void blz_free4(void* p, const char* file, int line, uint32_t flags);
extern "C" void blz_op_delete(void* p, uint64_t sz);
static const char g_blz_pb_file[] = "D:\\\\BuildServer\\\\WoW\\\\4\\\\work\\\\DedicatedCheckout\\\\Build-Packages\\\\protobuf_blz\\\\2.6.1.2\\\\src\\\\google\\\\protobuf\\\\descriptor.pb.cc";
static __forceinline uint32_t blz_fnv1a_(const char* s) {
    uint32_t h = 0x811c9dc5u;
    for (uint8_t c = static_cast<uint8_t>(*s); c != 0; c = static_cast<uint8_t>(*++s))
        h = (h ^ c) * 0x01000193u;
    return h;
}
static __forceinline ::std::string* blz_new_str_(uint32_t line = 0xb9cu) {
    void* raw = blz_alloc5(0x28u, 0xbu, g_blz_pb_file, blz_fnv1a_(g_blz_pb_file), line);
    if (!raw) return nullptr;
    auto* s = reinterpret_cast<BlzStr40*>(raw);
    s->size_ = 0; s->data_ = s->buf_;
    s->cap_ = static_cast<int64_t>(0x800000000000000full); s->buf_[0] = 0;
    return reinterpret_cast<::std::string*>(s);
}
static __forceinline void blz_str_clear_(void* p) {
    auto* s = reinterpret_cast<BlzStr40*>(p); *s->data_ = 0; s->size_ = 0;
}
static __forceinline void blz_str_delete_(void* p) {
    if (p) {
        auto* s = reinterpret_cast<BlzStr40*>(p);
        if (s->cap_ >= 0) blz_free4(s->data_, g_blz_pb_file, -6, 0);
        blz_op_delete(s, 0x28ull);
    }
}
#endif
"""

def prep_desc_pb():
    sdir = OUT / 'pb_src'
    sdir.mkdir(parents=True, exist_ok=True)
    src = OSS / 'protobuf-2.6.1/src/google/protobuf/descriptor.pb.cc'
    txt = src.read_text(encoding='utf-8')
    # Patch `new ::std::string` -> `blz_new_str_()`
    txt = re.sub(r'new\s+(?:::)?std::string\s*\(\s*\)', 'blz_new_str_()', txt)
    txt = re.sub(r'new\s+string\s*\(\s*\)', 'blz_new_str_()', txt)
    # Restore line numbers right after BLZ_HDR!
    dst = sdir / 'descriptor_blz.pb.cc'
    dst.write_text(BLZ_HDR + '#line 1\n' + txt, encoding='utf-8')
    return dst

def build_jobs(cl, env):
    jobs = []
    # 1) CELT 0.11.0..0.11.3 (+32B pad) /MT /fp:fast
    for cv in ('celt-0.11.0', 'celt-0.11.1', 'celt-0.11.2', 'celt-0.11.3'):
        d = OSS / cv; lc = d / 'libcelt'; src_c = lc / 'celt.c'
        if not src_c.exists(): continue
        pdir = OUT / f'celt_{cv}'; pdir.mkdir(parents=True, exist_ok=True)
        cf = pdir / 'celt.c'
        if not cf.exists():
            t = src_c.read_text(encoding='utf-8')
            t = t.replace('celt_sig _decode_mem[1];', 'char _fmod_pad_d[32]; celt_sig _decode_mem[1];', 1)
            t = t.replace('celt_word16 oldEBands[1];', 'char _fmod_pad_e[32]; celt_word16 oldEBands[1];', 1)
            cf.write_text(t, encoding='utf-8')
        for pt, ex in [('mt_gs', ['/GS']), ('mt_ng', ['/GS-']), ('mt_ob1_gs', ['/Ob1', '/GS']), ('mt_ob1_ng', ['/Ob1', '/GS-']), ('mt_ox_ng', ['/Ox', '/GS-'])]:
            fl = ['/O2', '/fp:fast', '/Oi', '/Gy', '/MT', '/DNDEBUG', '/DRESTRICT=',
                  '/DFLOATING_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD', '/DCUSTOM_MODES',
                  f'/I{lc}', f'/I{d}'] + ex
            if 'ox' in pt: fl = [x for x in fl if x != '/O2']
            jobs.append((f'{cv}_{pt}', f'{cv}/celt.c', fl, cf, cl, env))
    # Also celt-0.10.0 / 0.11.0 ALL other .c files with /DCUSTOM_MODES /DFLOATING_POINT /DUSE_ALLOCA /DCELT_BUILD /MT /fp:fast!
    for cv in ('celt-0.10.0', 'celt-0.11.0'):
        d = OSS / cv; lc = d / 'libcelt'
        if not lc.is_dir(): continue
        fl_base = ['/O2', '/fp:fast', '/Oi', '/Gy', '/MT', '/DNDEBUG', '/DRESTRICT=',
                   '/DFLOATING_POINT', '/DUSE_ALLOCA', '/DCELT_BUILD', '/DCUSTOM_MODES', f'/I{lc}', f'/I{d}']
        for cf in sorted(lc.glob('*.c')):
            if cf.stem.startswith('test') or cf.stem == 'celt': continue
            for pt, ex in [('cm_ng', ['/GS-']), ('cm_gs', ['/GS'])]:
                jobs.append((f'{cv}_{pt}', f'{cv}/{cf.name}', fl_base + ex, cf, cl, env))

    # 2) FLAC 1.2.1 /MT /fp:fast /Ob1 /Ox /O1
    fs = OSS / 'flac-1.2.1/src/libFLAC'
    if fs.is_dir():
        fb = ['/Oi', '/Gy', '/MT', '/fp:fast', '/DNDEBUG', '/D_CRT_SECURE_NO_WARNINGS',
              '/DFLAC__NO_DLL', '/DVERSION="1.2.1"', f'/I{OSS / "flac-1.2.1/include"}', f'/I{fs / "include"}']
        for cf in sorted(fs.glob('*.c')):
            for pt, ex in [('ob1_ng', ['/O2', '/Ob1', '/GS-']), ('ob1_gs', ['/O2', '/Ob1', '/GS']), ('ox_ng', ['/Ox', '/GS-']), ('o1_ng', ['/O1', '/GS-'])]:
                jobs.append((f'flac_{pt}', f'flac-1.2.1/{cf.name}', fb + ex, cf, cl, env))

    # 3) descriptor.pb.cc with blz_new_str_ + BlzStr40 <xstring> + BlzTree(0x28) <xtree>
    dpb = prep_desc_pb()
    incs = [str(Path('scratch/pb_blzstr_blztree/inc')), str(Path('scratch/pb_blzstr_blztree/pb_ov')),
            str(OSS / 'protobuf-2.6.1/vsprojects'), str(OSS / 'protobuf-2.6.1/src')]
    pcommon = ['/O2', '/Oi', '/Gy', '/EHs-c-', '/std:c++17', '/DNDEBUG', '/D_LIB',
               '/D_CRT_SECURE_NO_WARNINGS', '/D_SILENCE_STDEXT_HASH_DEPRECATION_WARNINGS',
               '/D_HAS_EXCEPTIONS=0', '/DWIN32', '/D_WINDOWS', '/DGOOGLE_PROTOBUF_CMAKE_BUILD'] + [f'/I{i}' for i in incs]
    for pt, ex in [('mt_gs', ['/MT', '/GS']), ('mt_ng', ['/MT', '/GS-']), ('md_gs', ['/MD', '/GS']),
                   ('md_ng', ['/MD', '/GS-']), ('mt_ob1', ['/MT', '/Ob1', '/GS-']), ('md_ob1', ['/MD', '/Ob1', '/GS-'])]:
        jobs.append((f'dpb_{pt}', 'protobuf-2.6.1/google/protobuf/descriptor.pb.cc', pcommon + ex, dpb, cl, env))

    # 4) SDL2-2.0.16 /MT /GS (Wave 2 only ran /MT /GS-!)
    sd = OSS / 'SDL2-2.0.16'
    if (sd / 'src').is_dir():
        sb = ['/O2', '/Oi', '/Gy', '/MT', '/GS', '/DNDEBUG', '/DWIN32', '/D_WINDOWS', '/DSDL_STATIC_LIB',
              '/D_CRT_SECURE_NO_WARNINGS', '/D_WINSOCK_DEPRECATED_NO_WARNINGS',
              '/DSDL_VIDEO_OPENGL_EGL=0', '/DSDL_VIDEO_OPENGL_ES2=0', '/DSDL_VIDEO_RENDER_OGL_ES2=0',
              '/DSDL_HAVE_YUV=0', f'/I{sd / "include"}', f'/I{sd / "src"}']
        for cf in sorted((sd / 'src').rglob('*.c')):
            norm = str(cf).replace('\\', '/')
            if any(s in norm for s in SKIP_SDL): continue
            jobs.append(('sdl16_gs_noyuv', f'SDL2-2.0.16/{cf.name}', sb, cf, cl, env))
    return jobs

def compile_job(args_tuple):
    tag, unit_rel, flags, cf, cl, env = args_tuple
    obj = OUT / 'obj' / f'{tag}_{cf.stem}.obj'
    obj.parent.mkdir(parents=True, exist_ok=True)
    if not obj.exists():
        cmd = [cl, '/nologo', '/c', *flags, f'/Fo{obj}', str(cf)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True)
        if r.returncode != 0: return []
    out = []
    try:
        for sym, c, mk in sp.parse_coff_obj(str(obj)):
            if len(c) >= 24 and all(m == 0xFF for m in mk[:16]):
                out.append((c[:16], c, mk, sym, f'{tag}:{unit_rel}'))
    except Exception:
        pass
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()
    cl, env = msvc_env.get_msvc_env('14.28')
    jobs = build_jobs(cl, env)
    print(f'Compiling/loading {len(jobs)} Batch 1665 COMBO jobs across 8 cores...', flush=True)

    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b'.text'))
    tva = BASE + ts.VirtualAddress
    td = ts.get_data()
    n = len(td)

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

    print(f'Indexed {len(idx_map):,} anchors ({len(seen_cm):,} funcs). Scanning 40MB .text...', flush=True)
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
    print(f'\n=== BATCH 1665 COMBO HITS: {len(kept)} funcs, gross={gross:,}B, rm={len(rm_vas)}({rm_bytes:,}B), NET=+{gross-rm_bytes:,}B ===')
    for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items(), key=lambda kv: -kv[1][0])[:40]:
        print(f'  {hex(va)}  {sz:5d}B (rm={len(ovs)}:{ov_b:3d}B -> NET +{sz-ov_b:4d}B)  {ob:48s}  {sym[:40]}')

    if args.apply and kept:
        new_rows = []; upd = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in kept:
                sz, ovs, ov_b, sym, ob = kept[va]
                _, rel = ob.split(':', 1)
                r['size'] = str(sz); r['status'] = 'matched'
                r['unit'] = f'src/third_party/{rel}'
                r['name'] = sym[:60]
                new_rows.append(r); upd.add(va)
            elif va in rm_vas: continue
            else: new_rows.append(r)
        for va, (sz, ovs, ov_b, sym, ob) in sorted(kept.items()):
            if va not in upd:
                _, rel = ob.split(':', 1)
                new_rows.append({
                    'address': f'0x{va:016x}', 'rva': f'0x{va - BASE:08x}', 'size': str(sz),
                    'status': 'matched', 'unit': f'src/third_party/{rel}', 'name': sym[:60],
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
        print(f'\nAPPLIED {len(kept)} combo exact matches (NET +{gross-rm_bytes:,}B, 0 overlaps)!', flush=True)

if __name__ == '__main__':
    main()
