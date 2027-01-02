// Wave 100 Batch 7: UTF8-to-Wide / Commerce HTTP / IntroSort / Terrain Liquid / SSE Skin / JPEG DCT / Telemetry.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cwchar>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w100wd_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW100wdCharTag[] = ".D";
static const char kW100wdAcceptLang[] = "Accept-Language: ";
static const char kW100wdWebId[] = "; web.id=";

struct W100SmallStr {
    char* data;
    u64 size;
    u64 cap;
    char sso[16];
};

} // namespace

extern "C" {

extern void sub_14038C9D0(void* wstr, u64 cap);

extern void sub_141E4CA60(void* req);
extern void sv_push_unique_1401ff710(void* str, u64 len);
extern void sub_140213950(void* vec);
extern void sub_14027D160(void* dst, const void* src);
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void* sub_141BF7B10(void* session, void* out_str, void* locale);
extern void sub_1404FF230(void* dst, const void* src, u64 len);
extern void* sub_140200290(void* str, const char* data, u64 len);
extern void sub_140200320(void* dst, const char* data, std::size_t len); // 0x140200320
extern void sub_141BFB7D0();
extern void cfgrt_140371970(void* dst, void* src);
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_141BF4D10(void* dst, void* src);
extern i32 sub_141E4CB20(void* http_mgr, void* req, void* url, void* cb);
extern void sv_res_sc_140299540(void* vec, u64 cap, u64 a3, u64 a4);
extern u64 sub_141BF6B70(void* req);

extern u64* sub_141376A90(u64* begin, u64* end, u8 flag);

extern void* qword_143253480;
extern void* qword_143253488;
extern u8 xmmword_142BABE58[16];
extern u8 sub_141B0E680();
extern void* sub_1414FB100(void* shader, i32 a2, i32 a3, u64 a4, u32 a5, u32 a6, u8 a7, i32 a8, i32 a9, u64 a10);
extern void v41_141b45430(void* chunk, void* dev);
extern void sub_141B448F0(void* chunk, void* dev);
extern void cfg24_141b45520(void* chunk, void* dev);
extern u8* sub_1414C3AC0(void* tex_ref);

extern i32 dword_142B8B100;
extern i16 unk_1428EDDF0[64];
extern double word_1428EDE70[8];

} // extern "C"

namespace wow::world {

// 0x14038D140 (1101B) - Utf8ToWideSmallStr
void* Utf8ToWideSmallStr(void* out_wstr, const void* in_str) {
    u16* sso_buf = reinterpret_cast<u16*>(static_cast<u8*>(out_wstr) + 24);
    w100wd_at<u16*>(out_wstr, 0) = sso_buf;
    w100wd_at<u64>(out_wstr, 8) = 0;
    w100wd_at<u64>(out_wstr, 16) = 0x800000000000000FULL;
    sso_buf[0] = 0;

    const u64 in_len = w100wd_at<u64>(const_cast<void*>(in_str), 8);
    sub_14038C9D0(out_wstr, in_len);

    const char* p = w100wd_at<const char*>(const_cast<void*>(in_str), 0);
    const char* end = p + in_len;
    std::mbstate_t state{};
    wchar_t wc = 0;
    std::size_t n = std::mbrtowc(&wc, p, static_cast<std::size_t>(end - p), &state);
    while (static_cast<i64>(n) > 0) {
        const u64 next_len = w100wd_at<u64>(out_wstr, 8) + 1;
        sub_14038C9D0(out_wstr, next_len);
        p += n;
        u16* buf = w100wd_at<u16*>(out_wstr, 0);
        buf[next_len - 1] = static_cast<u16>(wc);
        buf[next_len] = 0;
        w100wd_at<u64>(out_wstr, 8) = next_len;
        n = std::mbrtowc(&wc, p, static_cast<std::size_t>(end - p), &state);
    }
    if (static_cast<i64>(n) == -1) {
        w100wd_at<u16*>(out_wstr, 0)[0] = 0;
        w100wd_at<u64>(out_wstr, 8) = 0;
    }
    return out_wstr;
}

// 0x141BFA760 (1096B) - CommerceHttpBuildHeadersAndPost
u64 CommerceHttpBuildHeadersAndPost(u64* session, void* http_mgr, const u64* body_str, void* locale, void* cb_in) {
    u8 req[224];
    std::memset(req, 0, sizeof(req));
    sub_141E4CA60(req);
    req[192] = 1;

    struct HeaderVec {
        u8* data;
        u64 size;
        u64 cap;
    };
    auto* headers = reinterpret_cast<HeaderVec*>(req + 168);
    auto push_hdr = [headers](W100SmallStr* s) {
        if (headers->size == (headers->cap & 0x7FFFFFFFFFFFFFFFULL)) {
            sub_140213950(headers);
        }
        sub_14027D160(headers->data + 40ULL * headers->size, s);
        ++headers->size;
        if (static_cast<i64>(s->cap) >= 0) {
            sub_14020B190(s->data, kW100wdCharTag, -6, 0);
        }
    };

    auto make_str = [](W100SmallStr& s, const char* txt, u64 len) {
        s.data = s.sso;
        s.size = 0;
        s.cap = 0x800000000000000FULL;
        s.sso[0] = '\0';
        sv_push_unique_1401ff710(&s, len);
        std::memcpy(s.data, txt, len);
        s.data[len] = '\0';
        s.size = len;
    };

    W100SmallStr hdr{};
    make_str(hdr, "Content-Type: application/json;charset=UTF-8", 38);
    push_hdr(&hdr);

    W100SmallStr lang{};
    sub_141BF7B10(session, &lang, locale);
    const u64 lang_total = lang.size + 17;
    sv_push_unique_1401ff710(&lang, lang_total);
    if (lang.size != 0) {
        sub_1404FF230(lang.data + 17, lang.data, lang.size);
    }
    std::memcpy(lang.data, kW100wdAcceptLang, 17);
    lang.data[lang_total] = '\0';
    lang.size = lang_total;
    push_hdr(&lang);

    make_str(hdr, "User-Agent: Battle.net/4.0", 23);
    push_hdr(&hdr);

    W100SmallStr cookie{};
    make_str(cookie, "Cookie: BNET_SSID=", 19);
    sub_140200290(&cookie, reinterpret_cast<const char*>(session[95]), session[96]);
    sub_140200290(&cookie, kW100wdWebId, 9);
    sub_140200290(&cookie, reinterpret_cast<const char*>(session[100]), session[101]);
    push_hdr(&cookie);

    sub_140200320(session + 139, reinterpret_cast<const char*>(body_str[0]), body_str[1]);

    u64 closure[11] = {};
    closure[0] = reinterpret_cast<u64>(&sub_141BFB7D0);
    cfgrt_140371970(&closure[1], cb_in);
    closure[9] = reinterpret_cast<u64>(session);

    void* cb_heap = sub_14020B0A0(88u, 11, nullptr, 0u, -6, 0);
    u64 cb_slot = reinterpret_cast<u64>(cb_heap) | 1ULL;
    if (cb_heap != nullptr) {
        sub_141BF4D10(cb_heap, closure);
    }
    const i32 req_id = sub_141E4CB20(http_mgr, req, session + 122, &cb_slot);
    if (cb_heap != nullptr) {
        sub_14020B190(cb_heap, nullptr, -6, 0);
    }

    const u64 cap = session[173] & 0x7FFFFFFFFFFFFFFFULL;
    if (session[172] == cap) {
        sv_res_sc_140299540(session + 171, cap + 1, 0, 0);
    }
    reinterpret_cast<i32*>(session[171])[session[172]++] = req_id;
    return sub_141BF6B70(req);
}

// 0x1413775D0 (1078B) - IntroSortPairsByI32Key
i64 IntroSortPairsByI32Key(u64* begin, u64* end, i64 depth_limit, u8 flag) {
    auto key_of = [](u64 v) -> i32 { return static_cast<i32>(v & 0xFFFFFFFFULL); };

    u64* lo = begin;
    while ((end - lo) > 32 && depth_limit > 0) {
        u64* last = end - 1;
        u64* pivot_ptr = sub_141376A90(lo, end, flag);
        const u64 pivot_val = *pivot_ptr;
        *pivot_ptr = *last;
        *last = pivot_val;
        const i32 pkey = key_of(pivot_val);

        u64* i = lo;
        u64* j = last;
        u64* eq_lo = lo;
        u64* eq_hi = last;
        for (;;) {
            while (key_of(*i) < pkey) ++i;
            do { --j; } while (pkey < key_of(*j) && j != lo);
            if (i >= j) break;
            const u64 tmp = *i;
            *i = *j;
            *j = tmp;
            if (key_of(*i) == pkey) {
                const u64 t2 = *eq_lo;
                *eq_lo++ = *i;
                *i = t2;
            }
            if (key_of(*j) == pkey) {
                --eq_hi;
                const u64 t2 = *j;
                *j = *eq_hi;
                *eq_hi = t2;
            }
            ++i;
        }

        const u64 tmp = *i;
        *i = *last;
        *last = tmp;

        u64* right_end = i - 1;
        for (u64* p = lo; p < eq_lo; ++p, --right_end) {
            const u64 t = *p;
            *p = *right_end;
            *right_end = t;
        }
        u64* left_start = i + 1;
        for (u64* p = last - 1; p > eq_hi; --p, ++left_start) {
            const u64 t = *left_start;
            *left_start = *p;
            *p = t;
        }

        depth_limit >>= 1;
        IntroSortPairsByI32Key(lo, right_end + 1, depth_limit, flag);
        lo = left_start;
    }

    const i64 n = end - lo;
    if (n <= 32) {
        for (u64* p = lo + 1; p < end; ++p) {
            const u64 val = *p;
            const i32 vk = key_of(val);
            u64* q = p;
            while (q > lo && vk < key_of(*(q - 1))) {
                *q = *(q - 1);
                --q;
            }
            *q = val;
        }
        return n;
    }

    auto sift_down = [&](i64 root, i64 len) {
        const u64 val = lo[root];
        i64 hole = root;
        i64 child = 2 * hole + 2;
        while (child < len) {
            if (key_of(lo[child]) < key_of(lo[child - 1])) --child;
            lo[hole] = lo[child];
            hole = child;
            child = 2 * hole + 2;
        }
        if (child == len) {
            lo[hole] = lo[child - 1];
            hole = child - 1;
        }
        while (hole > root) {
            const i64 par = (hole - 1) >> 1;
            if (key_of(lo[par]) >= key_of(val)) break;
            lo[hole] = lo[par];
            hole = par;
        }
        lo[hole] = val;
    };

    for (i64 start = (n >> 1) - 1; start >= 0; --start) {
        sift_down(start, n);
    }
    for (i64 len = n - 1; len > 0; --len) {
        const u64 tmp = lo[len];
        lo[len] = lo[0];
        lo[0] = tmp;
        sift_down(0, len);
    }
    return n;
}

// 0x141B5E8D0 (1072B) - TerrainLiquidDrawChunks
u64 TerrainLiquidDrawChunks(u64* ctx, const u32* batch_list, const i32* clip_rect) {
    const bool use_alt = w100wd_at<u32>(ctx, 20) != 0;
    void* shader_mgr = use_alt ? qword_143253480 : qword_143253488;
    const i32 param_a = (w100wd_at<u32>(ctx, 16) != 0) ? 1 : 0;
    const i32 param_b = use_alt ? 0 : (2 * w100wd_at<i32>(ctx, 24) + 1);
    const i32 param_c = use_alt ? 0 : w100wd_at<i32>(ctx, 12);

    void* dev = reinterpret_cast<void*>(ctx[0]);
    void** dev_vtbl = *reinterpret_cast<void***>(dev);
    using SetShaderFn = void (*)(void*, void*);
    using MapCbFn = float* (*)(void*, u64, u64, u64);
    using UnmapCbFn = void (*)(void*, u64, u64);
    using SetTexFn = void (*)(void*, u64, u64, void*, u8);
    using SetSampFn = void (*)(void*, u64, u64, u64);
    using DrawIdxFn = void (*)(void*, u32, u64, u32, u32, u32, u8);

    void* pso = sub_1414FB100(shader_mgr, param_a, param_b, ctx[4],
                              w100wd_at<u32>(ctx, 40), w100wd_at<u32>(ctx, 44),
                              sub_141B0E680(), 3, param_c, 0ULL);
    reinterpret_cast<SetShaderFn>(dev_vtbl[136 / 8])(dev, pso);

    auto bind_and_draw = [&](u8* tex_obj, u16 mat_flags, u32 idx_cnt, u32 start_idx) {
        const u32 tf = *reinterpret_cast<const u32*>(tex_obj + 20);
        u64 sampler = 0;
        u8* sb = reinterpret_cast<u8*>(&sampler);
        sb[0] = static_cast<u8>(tf & 7u);
        sb[1] = ((mat_flags & 2u) == 0) ? 1u : 0u;
        sb[2] = ((mat_flags & 4u) == 0) ? 1u : 0u;
        sb[3] = static_cast<u8>((tf >> 10) & 7u);
        *reinterpret_cast<u16*>(sb + 4) = static_cast<u16>(((tf >> 3) & 1u) | (2u * (((tf >> 13) & 0x1Fu) | 0xC000u)));
        reinterpret_cast<SetTexFn>(dev_vtbl[16 / 8])(dev, 2ULL, 2ULL, tex_obj, 0u);
        reinterpret_cast<SetSampFn>(dev_vtbl[40 / 8])(dev, 2ULL, 2ULL, sampler);
        reinterpret_cast<DrawIdxFn>(dev_vtbl[320 / 8])(dev, idx_cnt, 1ULL, start_idx, 0u, 0u, xmmword_142BABE58[5]);
    };

    const u32 count = batch_list[0];
    u8* entries = *reinterpret_cast<u8* const*>(batch_list + 2);
    for (u32 i = 0; i < count; ++i) {
        u8* entry = entries + 24ULL * i;
        void* chunk = *reinterpret_cast<void**>(entry);
        if ((w100wd_at<u32>(chunk, 200) & 2u) == 0) {
            continue;
        }
        float* cb = reinterpret_cast<MapCbFn>(dev_vtbl[344 / 8])(dev, 0ULL, 1ULL, 16ULL);
        cb[0] = w100wd_at<float>(chunk, 64);
        cb[1] = w100wd_at<float>(chunk, 68);
        reinterpret_cast<UnmapCbFn>(dev_vtbl[352 / 8])(dev, 0ULL, 1ULL);

        v41_141b45430(chunk, dev);
        if (!use_alt) {
            sub_141B448F0(chunk, dev);
        }
        cfg24_141b45520(chunk, dev);

        u8* mats = w100wd_at<u8*>(chunk, 520);
        void** tex_refs = w100wd_at<void**>(chunk, 248);
        if (entry[8] != 0) {
            const i32 base_x = 16 * w100wd_at<i32>(chunk, 76);
            const i32 base_y = 16 * w100wd_at<i32>(chunk, 80);
            const u32 sub_cnt = w100wd_at<u32>(chunk, 572);
            const u16* subs = w100wd_at<const u16*>(chunk, 552);
            for (u32 s = 0; s < sub_cnt; ++s) {
                const u16* rec = subs + 10ULL * s;
                const u16 mid = rec[0];
                if (mid < 120u && ((entry[9 + (mid >> 3)] >> (mid & 7u)) & 1u) != 0) {
                    const i32 cx = (rec[1] & 0xF) + base_x;
                    const i32 cy = ((rec[1] >> 4) & 0xF) + base_y;
                    if (cx < clip_rect[1] || cx > clip_rect[3] || cy < clip_rect[0] || cy > clip_rect[2]) {
                        u8* mat = mats + 28ULL * mid;
                        u8* tex = sub_1414C3AC0(tex_refs[mid]);
                        const u32 idx_cnt = *reinterpret_cast<const u32*>(rec + 2);
                        const u32 start_idx = *reinterpret_cast<const u32*>(rec + 4) + *reinterpret_cast<const u32*>(mat + 20);
                        bind_and_draw(tex, *reinterpret_cast<const u16*>(mat + 10), idx_cnt, start_idx);
                    }
                }
            }
        } else {
            u32 mat_cnt = w100wd_at<u32>(chunk, 560);
            if (mat_cnt > 120u) mat_cnt = 120u;
            for (u32 m = 0; m < mat_cnt; ++m) {
                if (((entry[9 + (m >> 3)] >> (m & 7u)) & 1u) != 0) {
                    u8* mat = mats + 28ULL * m;
                    u8* tex = sub_1414C3AC0(tex_refs[m]);
                    bind_and_draw(tex, *reinterpret_cast<const u16*>(mat + 10),
                                  *reinterpret_cast<const u32*>(mat + 12),
                                  *reinterpret_cast<const u32*>(mat + 20));
                }
            }
        }
    }
    return count;
}

// 0x141513BC0 (1058B) - SkinMeshVertices4BoneBlendSse
void SkinMeshVertices4BoneBlendSse(u8* dst_verts, const u8* src_verts, u32 vert_count,
                                   const float* bone_mats, i32 uv_set_idx) {
    if (vert_count == 0) {
        return;
    }
    u32 cached_w = 0, cached_idx = 0;
    float col0[4] = {}, col1[4] = {}, col2[4] = {}, col3[4] = {};
    const std::ptrdiff_t uv_off = 32 + 8LL * uv_set_idx;

    for (u32 i = 0; i < vert_count; ++i) {
        const u8* src = src_verts + 48ULL * i;
        u32 weights = *reinterpret_cast<const u32*>(src + 12);
        u32 indices = *reinterpret_cast<const u32*>(src + 16);
        if (weights != cached_w || indices != cached_idx) {
            cached_w = weights;
            cached_idx = indices;
            const float* b0 = bone_mats + 16ULL * (indices & 0xFFu);
            const float w0 = static_cast<float>(weights & 0xFFu) * (1.0f / 255.0f);
            for (u32 k = 0; k < 4; ++k) {
                col0[k] = w0 * b0[k];
                col1[k] = w0 * b0[k + 4];
                col2[k] = w0 * b0[k + 8];
                col3[k] = w0 * b0[k + 12];
            }
            for (u32 b = 1; b < 4; ++b) {
                weights >>= 8;
                indices >>= 8;
                if ((weights & 0xFFu) == 0) break;
                const float* bm = bone_mats + 16ULL * (indices & 0xFFu);
                const float wb = static_cast<float>(weights & 0xFFu) * (1.0f / 255.0f);
                for (u32 k = 0; k < 4; ++k) {
                    col0[k] += wb * bm[k];
                    col1[k] += wb * bm[k + 4];
                    col2[k] += wb * bm[k + 8];
                    col3[k] += wb * bm[k + 12];
                }
            }
        }

        const float px = *reinterpret_cast<const float*>(src + 0);
        const float py = *reinterpret_cast<const float*>(src + 4);
        const float pz = *reinterpret_cast<const float*>(src + 8);
        const float nx = *reinterpret_cast<const float*>(src + 20);
        const float ny = *reinterpret_cast<const float*>(src + 24);
        const float nz = *reinterpret_cast<const float*>(src + 28);

        u8* dst = dst_verts + 32ULL * i;
        for (u32 k = 0; k < 3; ++k) {
            reinterpret_cast<float*>(dst)[k] = px * col0[k] + py * col1[k] + pz * col2[k] + col3[k];
            reinterpret_cast<float*>(dst + 12)[k] = nx * col0[k] + ny * col1[k] + nz * col2[k];
        }
        std::memcpy(dst + 24, src + uv_off, 8);
    }
}

// 0x1420ADFA0 (1055B) - JpegBuildDctQuantTables
u64 JpegBuildDctQuantTables(void* cinfo, u64, u64) {
    u8* fdct = w100wd_at<u8*>(cinfo, 472);
    const i32 num_comps = w100wd_at<i32>(cinfo, 76);
    u8* comp_info = w100wd_at<u8*>(cinfo, 88);

    using ErrFn = u64 (*)(void*);
    using AllocFn = void* (*)(void*, u64, u64);

    for (i32 ci = 0; ci < num_comps; ++ci) {
        const u32 qtbl_no = *reinterpret_cast<const u32*>(comp_info + 96ULL * ci + 16);
        if (qtbl_no > 3u) {
            w100wd_at<i32>(w100wd_at<void*>(cinfo, 0), 40) = 52;
            w100wd_at<u32>(w100wd_at<void*>(cinfo, 0), 44) = qtbl_no;
            return (*w100wd_at<ErrFn*>(cinfo, 0))(cinfo);
        }
        const u16* qtbl = w100wd_at<const u16*>(cinfo, 96 + 8LL * qtbl_no);
        if (!qtbl) {
            w100wd_at<i32>(w100wd_at<void*>(cinfo, 0), 40) = 52;
            w100wd_at<u32>(w100wd_at<void*>(cinfo, 0), 44) = qtbl_no;
            return (*w100wd_at<ErrFn*>(cinfo, 0))(cinfo);
        }

        const i32 dct_method = w100wd_at<i32>(cinfo, 264);
        if (dct_method == 0) {
            i32* dst = w100wd_at<i32*>(fdct, 24 + 8LL * qtbl_no);
            if (!dst) {
                dst = static_cast<i32*>((*w100wd_at<AllocFn*>(cinfo, 8))(cinfo, 1ULL, 256ULL));
                w100wd_at<i32*>(fdct, 24 + 8LL * qtbl_no) = dst;
            }
            for (u32 k = 0; k < 64; ++k) {
                dst[k] = static_cast<i32>(qtbl[k]) << 3;
            }
        } else if (dct_method == 1) {
            i32* dst = w100wd_at<i32*>(fdct, 24 + 8LL * qtbl_no);
            if (!dst) {
                dst = static_cast<i32*>((*w100wd_at<AllocFn*>(cinfo, 8))(cinfo, 1ULL, 256ULL));
                w100wd_at<i32*>(fdct, 24 + 8LL * qtbl_no) = dst;
            }
            for (u32 k = 0; k < 64; ++k) {
                dst[k] = (static_cast<i32>(unk_1428EDDF0[k]) * static_cast<i32>(qtbl[k]) + 1024) >> 11;
            }
        } else if (dct_method == 2) {
            static const double kColScale[8] = {
                0.125, 0.09011997777179934, 0.09567085808222033, 0.1063037618838187,
                0.125, 0.1590948226499883, 0.2309698831902152, 0.4530637236410742
            };
            float* dst = w100wd_at<float*>(fdct, 64 + 8LL * qtbl_no);
            if (!dst) {
                dst = static_cast<float*>((*w100wd_at<AllocFn*>(cinfo, 8))(cinfo, 1ULL, 256ULL));
                w100wd_at<float*>(fdct, 64 + 8LL * qtbl_no) = dst;
            }
            for (u32 r = 0; r < 8; ++r) {
                const double rs = word_1428EDE70[r];
                for (u32 c = 0; c < 8; ++c) {
                    const u32 idx = 8u * r + c;
                    dst[idx] = static_cast<float>(kColScale[c] / (static_cast<double>(qtbl[idx]) * rs));
                }
            }
        } else {
            w100wd_at<i32>(w100wd_at<void*>(cinfo, 0), 40) = 48;
            return (*w100wd_at<ErrFn*>(cinfo, 0))(cinfo);
        }
    }
    (void)dword_142B8B100;
    return 0;
}

// 0x141BECBB0 (1055B) - TelemetryTrackMinMaxTimestamp
void TelemetryTrackMinMaxTimestamp(void* tracker, u64 key, const u8* sample) {
    const u64 sec = *reinterpret_cast<const u64*>(sample + 24);
    const u64 nsec = *reinterpret_cast<const u64*>(sample + 32);
    u8* buckets = w100wd_at<u8*>(tracker, 776);
    if (!buckets) {
        return;
    }

    u64 h = key ^ (key >> 33);
    h = (h * 0xFF51AFD7ED558CCDULL);
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    h ^= (h >> 33);
    const u64 slot = (w100wd_at<u64>(tracker, 768) - 1ULL) & h;

    u64* cur = *reinterpret_cast<u64**>(buckets + 8ULL * slot);
    while (cur != nullptr && cur[1] != key) {
        cur = reinterpret_cast<u64*>(*cur);
    }
    if (!cur) {
        return;
    }
    u64* vec = cur + 2;
    const u64 cnt = vec[1];
    if (cnt == 0) {
        return;
    }

    u64* last = reinterpret_cast<u64*>(vec[0] + 32ULL * (cnt - 1));
    const u64 min_s = last[0], min_ns = last[1];
    const u64 max_s = last[2], max_ns = last[3];
    if (max_s < min_s || (max_s == min_s && max_ns < min_ns)) {
        last[0] = sec; last[1] = nsec;
        last[2] = sec; last[3] = nsec;
        return;
    }
    if (sec < min_s || (sec == min_s && nsec < min_ns)) {
        last[0] = sec;
        last[1] = nsec;
        return;
    }
    if (sec > max_s || (sec == max_s && nsec > max_ns)) {
        last[2] = sec;
        last[3] = nsec;
    }
}

} // namespace wow::world
