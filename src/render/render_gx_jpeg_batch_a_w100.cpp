// Wave 100 Batch 9: GxPipeline / D3D11 Sampler / VertexBufferFormat / PostFx / JPEG SOF / URL Auth / TaskDialog.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/render.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w100ra_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW100raObjFillName[] = "ObjectFillEffect";
static const char kW100raHashNodeTag[] =
    ".?AU?$chained_hash_node@U?$pair@$$CBVPipelineHash@@PEAUGxPipeline@@@blz@@@blz@@";
static const char kW100raGxBufPairTag[] = ".?AU?$pair@PEAUGxBuf@@I@blz@@";
static const char kW100raCharTag[] = ".D";
static const char kW100raStrViewTag[] = ".?AV?$basic_string_view@DU?$char_traits@D@blz@@@blz@@";
static const char kW100raSamplerErr[] = "CreateSamplerState failed";
static const char kW100raVtxAttrTag[] = ".?AUpmVertexAttributeDesc@@";
static const char kW100raVtxFmtErr[] = "CreateVertexBufferFormat %u failed";

inline u32 w100ra_fnv1a(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s++));
    }
    return h;
}

} // namespace

extern "C" {

extern u32 sub_1413BDFD0();
extern u64 sub_141405C60(void* unit, u64 flag);
extern u8 sub_1412D5DB0(void* unit);
extern u8 cfgrt_1412d6c30(void* unit, u8 flag);
extern void sub_1413FBF00(void* obj_impl, u8 a2, u64 a3, u64 a4);
extern u8* sub_141403EF0(void* unit, u64 a2);
extern u64 sub_141400FE0(void* unit, i32 a2, u32 a3, i32 a4, i32 a5);
extern u64 sub_141315F70(void* model, u64 a2, u32 a3, u64 a4);
extern u64 sub_14131A4E0(u64 handle, void* cb, const u64* ctx);
extern void two_br_141400be0();

extern u8 unk_1427D82A0[];
extern u64 qword_142BAC7A0;
extern u8* qword_142BAC7A8;
extern u16 word_14316D5A0;
extern u64 qword_142BAC7C0;
extern u8* qword_142BAC7C8;
extern u64 qword_142BAC7D0;
extern float dword_142BAC7D8;
extern u8 xmmword_142BABE38[16];
extern void sub_1414F9C70(void* out_hash, u16 a2, u16 a3, u64 a4, i32 a5, i32 a6, u8 a7, u8 a8, u32 a9, i32 a10);
extern void sub_1404E0D10(void* lock);
extern void sub_1404E0D40(void* lock);
extern u8* sub_1414FD4C0(void* out, u32 flags);
extern void* sub_1403E4910(const void* desc, const char* name);
extern void blz_hmap_reserve_1408ddea0(void* map, u64 cap);
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void sub_1414F0560(void* args);

extern u8 byte_142CB2509;
extern u8 byte_142CB2F1B;

extern void* off_142BDDED0[];
extern void sub_142262D70(void* map, const void* hdr);
extern u8 sub_1422605F0(void* map);
extern u8 sub_142260100(void* ctx, void* map, void* out_tok);
extern void* sub_142262E20(void* map, void* key);
extern u8 sub_14225FDD0(const u64* view, void* out_str);
extern void* sub_142260D50(void* out, void* a, void* b);
extern void blz_string_move_assign(void* dst, void* src);
extern void sv_push_unique_1401ff710(void* str, u64 len);
extern void sub_1404FF230(void* dst, const void* src, u64 len);
extern void sub_14027D160(void* dst, const void* src);
extern void umap_142260320(void* map);

extern u32 dword_1426B3280[];
extern u32 dword_1426B3268[];
extern u32 dword_1426B3298[];
extern u32 dword_1426B32B0[];
extern u32 dword_1426B32B4[];
extern u32 dword_1426B32B8[];
extern u32 dword_1426B32BC[];
extern void sub_1403EF760(void* dev, u32 hr, const char* msg);
extern void svres_140403f90(void* vec, u64 cap);

extern u8 byte_14316B7F1;
extern void* qword_14316B810;
extern void* qword_14316B818;
extern float dword_14316B828[2];
extern float dword_14316B858[2];
extern float dword_142BAC250[272];
extern float dword_142BAC258;
extern float dword_142BAC260;
extern float dword_142BAC264;
extern float dword_142BAC26C;
extern float dword_14316B850;
extern u8 byte_142BAC690;
extern void* qword_14316B820;
extern void* qword_14316B860;
extern void* qword_142CB24C0;
extern u64 xmmword_14276F060[2];
extern void* off_1425E5A90;
extern i32* sub_1403E77D0(void* tex, void* tmp);
extern double sub_14097AB10();
extern void sub_1414FDE30(void* a5, void* a6);
extern u64 sub_1403E96E0(void* dev, const void* rect);
extern void* sub_1414C3AC0(void* tex_ref);
extern void sub_140A19520(void* verts, float* out_cb);
extern void sub_140A18E30(u64 count, const void* src, void* dst);
extern void* sub_1414C1C10(i32 id, i32 flags, void* list, i32 a4, i32 a5, i32 a6);
extern void branch_dtor_1405b84a0(void* list);
extern u8 sub_1414C4200(void* tex);
extern void sub_1414C3700(void* tex, i32* w, i32* h, u64 a4);

extern u64 sub_141277F00(void* player, void* guid, i32 slot, void* out_a, void* out_b);

extern const char Buf[];
extern u8 OsShowErrorTaskDialogEx(void* fn, const char* a1, const char* a2, const char* a3, const char* a4, i32 a5, u64 a6); // 0x1404E2510
extern u8 sub_1404E15B0(const char* a1, const char* a2, const char* a3, const char* a4, i32 a5);

extern u64 sub_1414B1E10(void* body, void* arg2, u8 arg3);

extern u8 unk_142B81550[];
extern u8 byte_1426B2C30[];
extern u32 dword_1426B2B38[];
extern const char* off_1426B2B70[];
extern u8 byte_1426B26E0[];
extern u8 byte_1426B26E1[];
extern u32 dword_142B81554[];
extern void sub_1403ECB90(const char* fmt, u64 idx);

} // extern "C"

namespace wow::render {

// 0x1414018F0 (1011B) - UnitUpdateFallLandingAnim
u64 UnitUpdateFallLandingAnim(void* unit, const u8* move_info) {
    const u32 was_flagged = w100ra_at<u32>(unit, 6512) & 0x400u;
    w100ra_at<u32>(unit, 6512) &= ~0x400u;
    if (sub_1413BDFD0() != 0) {
        return sub_141405C60(unit, 0ULL);
    }

    void* obj_impl = w100ra_at<void*>(unit, 8);
    if (move_info[63] == 0 && (*reinterpret_cast<const u32*>(move_info + 28) & 0x801000u) == 0 && was_flagged == 0) {
        return sub_141405C60(unit, 0ULL);
    }
    if ((w100ra_at<u32>(w100ra_at<void*>(unit, 408), 88) & 0x1100000u) != 0) {
        return sub_141405C60(unit, 0ULL);
    }

    const u32 mflags = w100ra_at<u32>(unit, 5688);
    if ((mflags & 0xFu) != 0) {
        if ((mflags & 0x102u) == 0 && sub_1412D5DB0(unit) == 0) {
            if ((mflags & 4u) == 0 || (mflags & 3u) != 0 || cfgrt_1412d6c30(unit, 1u) == 0) {
                sub_1413FBF00(obj_impl, 12u, 1ULL, 0ULL);
                if ((*reinterpret_cast<const u32*>(move_info + 32) & 0x2000u) == 0) {
                    u8* kit = sub_141403EF0(unit, 0ULL);
                    return sub_141400FE0(unit, 6, *reinterpret_cast<const u32*>(kit + 72), -1, 0);
                }
            }
        }
        return sub_141405C60(unit, 0ULL);
    }

    sub_1413FBF00(obj_impl, 12u, 1ULL, 0ULL);
    u64 result = sub_141405C60(unit, 0ULL);
    if (w100ra_at<u64>(unit, 6592) == 0) {
        const u32 anim_id = *reinterpret_cast<const u32*>(sub_141403EF0(unit, 0ULL) + 68);
        void** uvtbl = *reinterpret_cast<void***>(unit);
        using GetModelFn = void* (*)(void*);
        void* model = reinterpret_cast<GetModelFn>(uvtbl[768 / 8])(unit);
        result = sub_141315F70(model, 21246ULL, anim_id, 0ULL);
        w100ra_at<u64>(unit, 6592) = result;
        if (result != 0) {
            const u64 cb_ctx[2] = {w100ra_at<u64>(unit, 59488), 0};
            return sub_14131A4E0(result, reinterpret_cast<void*>(&two_br_141400be0), cb_ctx);
        }
    }
    return result;
}

// 0x1420A7E80 (1010B) - JpegReadStartOfFrameMarker
u8 JpegReadStartOfFrameMarker(void* cinfo, u8 is_prog, u8 is_arith) {
    u8** src = w100ra_at<u8**>(cinfo, 40);
    u8* next_byte = src[0];
    u64 bytes_left = reinterpret_cast<u64>(src[1]);
    w100ra_at<u8>(cinfo, 296) = is_prog;
    w100ra_at<u8>(cinfo, 297) = is_arith;

    using FillFn = u8 (*)(void*);
    auto fill_fn = reinterpret_cast<FillFn>(src[3]);
    auto read_u8 = [&](u8& out) -> bool {
        if (bytes_left == 0) {
            if (fill_fn(cinfo) == 0) return false;
            next_byte = src[0];
            bytes_left = reinterpret_cast<u64>(src[1]);
        }
        out = *next_byte++;
        --bytes_left;
        return true;
    };

    u8 b0, b1, prec, h0, h1, w0, w1, comps;
    if (!read_u8(b0) || !read_u8(b1) || !read_u8(prec) ||
        !read_u8(h0) || !read_u8(h1) || !read_u8(w0) || !read_u8(w1) || !read_u8(comps)) {
        return 0;
    }

    const i32 length = (static_cast<i32>(b0) << 8) + b1;
    w100ra_at<u32>(cinfo, 280) = prec;
    w100ra_at<u32>(cinfo, 52) = (static_cast<u32>(h0) << 8) + h1;
    w100ra_at<u32>(cinfo, 48) = (static_cast<u32>(w0) << 8) + w1;
    w100ra_at<u32>(cinfo, 56) = comps;

    u32* err = w100ra_at<u32*>(cinfo, 0);
    err[11] = w100ra_at<u32>(cinfo, 508);
    err[12] = w100ra_at<u32>(cinfo, 48);
    err[13] = w100ra_at<u32>(cinfo, 52);
    err[14] = comps;
    err[10] = 100;
    using EmitFn = void (*)(void*, u64);
    using ErrExitFn = void (*)(void*);
    reinterpret_cast<EmitFn>((*reinterpret_cast<void***>(cinfo))[1])(cinfo, 1ULL);

    auto fail = [&](u32 code) -> u8 {
        err[10] = code;
        reinterpret_cast<ErrExitFn>((*reinterpret_cast<void***>(cinfo))[0])(cinfo);
        return 0;
    };
    if (w100ra_at<u8>(w100ra_at<void*>(cinfo, 552), 25) != 0) return fail(58u);
    if (w100ra_at<u32>(cinfo, 52) == 0 || w100ra_at<u32>(cinfo, 48) == 0 || comps == 0) return fail(32u);
    if (length - 8 != 3 * static_cast<i32>(comps)) return fail(11u);

    u8* comp_arr = w100ra_at<u8*>(cinfo, 288);
    if (!comp_arr) {
        using AllocFn = u8* (*)(void*, u64, u64);
        comp_arr = (*w100ra_at<AllocFn*>(cinfo, 8))(cinfo, 1ULL, 96ULL * comps);
        w100ra_at<u8*>(cinfo, 288) = comp_arr;
    }

    for (u32 ci = 0; ci < comps; ++ci) {
        u8 cid, hv, qno;
        if (!read_u8(cid) || !read_u8(hv) || !read_u8(qno)) return 0;
        u32* rec = reinterpret_cast<u32*>(comp_arr + 96ULL * ci);
        rec[0] = cid;
        rec[1] = ci;
        rec[2] = hv >> 4;
        rec[3] = hv & 0xFu;
        rec[4] = qno;
        err[11] = cid;
        err[12] = rec[2];
        err[13] = rec[3];
        err[14] = qno;
        err[10] = 101;
        reinterpret_cast<EmitFn>((*reinterpret_cast<void***>(cinfo))[1])(cinfo, 1ULL);
    }

    w100ra_at<u8>(w100ra_at<void*>(cinfo, 552), 25) = 1;
    src[0] = next_byte;
    src[1] = reinterpret_cast<u8*>(bytes_left);
    return 1;
}

// 0x141505E50 (1010B) - GxPipelineGetOrCreateObjectFillEffect
void* GxPipelineGetOrCreateObjectFillEffect(u8 mode_a, i32 mode_b, u64 a3, i32 a4, i32 a5, u8 a6, u8 a7, u32 flags) {
    u32 idx = 0;
    while (idx < 6u) {
        if (unk_1427D82A0[4 * idx] == mode_a &&
            *reinterpret_cast<const u16*>(unk_1427D82A0 + 4 * idx + 2) == static_cast<u16>(mode_b)) {
            break;
        }
        ++idx;
    }
    const u16 has_flag = (unk_1427D82A0[4 * idx] != 0) ? 1u : 0u;
    const u16 shader_id = static_cast<u16>(*reinterpret_cast<const u16*>(unk_1427D82A0 + 4 * idx + 2) + (has_flag ? 3u : 0u));

    u64 key[3] = {0, 0, 0};
    sub_1414F9C70(key, shader_id, has_flag, a3, a5, a4, a6, a7, flags, 0);

    auto find_in = [&key](u64 cap, u8* buckets) -> void* {
        if (!buckets) return nullptr;
        u64* cur = *reinterpret_cast<u64**>(buckets + 8ULL * (key[0] & (cap - 1ULL)));
        while (cur != nullptr) {
            if (cur[1] == key[0] && cur[2] == key[1] && cur[3] == key[2]) {
                return reinterpret_cast<void*>(cur[4]);
            }
            cur = reinterpret_cast<u64*>(cur[0]);
        }
        return nullptr;
    };

    if (void* hit = find_in(qword_142BAC7A0, qword_142BAC7A8)) {
        return hit;
    }

    sub_1404E0D10(&word_14316D5A0);
    void* pso = find_in(qword_142BAC7C0, qword_142BAC7C8);
    if (!pso) {
        u8 desc[48];
        std::memset(desc, 0, sizeof(desc));
        *reinterpret_cast<u16*>(desc + 0) = shader_id;
        *reinterpret_cast<u16*>(desc + 4) = has_flag;
        desc[6] = a7;
        desc[7] = xmmword_142BABE38[12];
        *reinterpret_cast<i32*>(desc + 8) = a4;
        *reinterpret_cast<i32*>(desc + 12) = a5;
        *reinterpret_cast<u64*>(desc + 16) = a3;
        u8 blend_tmp[8] = {};
        u8* blend = sub_1414FD4C0(blend_tmp, flags);
        std::memcpy(desc + 24, blend, 5);
        *reinterpret_cast<u64*>(desc + 32) = 95;
        *reinterpret_cast<i32*>(desc + 40) = 165;
        desc[44] = a6;
        pso = sub_1403E4910(desc, kW100raObjFillName);

        if (!qword_142BAC7C8) {
            blz_hmap_reserve_1408ddea0(&qword_142BAC7C0, qword_142BAC7C0);
        }
        u64* bucket = reinterpret_cast<u64*>(qword_142BAC7C8 + 8ULL * (key[0] & (qword_142BAC7C0 - 1ULL)));
        u64* node = static_cast<u64*>(sub_14020B0A0(40u, 11, kW100raHashNodeTag, w100ra_fnv1a(kW100raHashNodeTag), -6, 0));
        node[0] = *bucket;
        node[1] = key[0];
        node[2] = key[1];
        node[3] = key[2];
        node[4] = reinterpret_cast<u64>(pso);
        *bucket = reinterpret_cast<u64>(node);
        ++qword_142BAC7D0;
        if (static_cast<float>(qword_142BAC7D0) / static_cast<float>(qword_142BAC7C0) > dword_142BAC7D8) {
            blz_hmap_reserve_1408ddea0(&qword_142BAC7C0, 2ULL * qword_142BAC7C0);
        }
        u64 sync_args[3] = {2, reinterpret_cast<u64>(&qword_142BAC7C0), reinterpret_cast<u64>(&qword_142BAC7A0)};
        sub_1414F0560(sync_args);
    }
    sub_1404E0D40(&word_14316D5A0);
    return pso;
}

// 0x140431CA0 (1010B) - GxBufQueueDynamicUpload
void GxBufQueueDynamicUpload(u64* dev, u32* buf, u32 byte_size) {
    u8* b = reinterpret_cast<u8*>(buf);
    if (byte_142CB2509 != 0 && (b[5] == 0 || b[5] == 1)) {
        if (byte_size == 0) {
            byte_size = buf[0];
        }
        byte_142CB2F1B = 1;
        w100ra_at<u8>(w100ra_at<void*>(buf, 56), 160) = 1;

        const u64 cap = dev[341] & 0x7FFFFFFFFFFFFFFFULL;
        if (dev[340] == cap && cap + 1 >= cap) {
            u64 grow = 1;
            const u64 half = (dev[341] >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            if (cap + half >= cap + 1) grow = half;
            const u64 new_cap = cap + grow;
            dev[341] = (dev[341] ^ new_cap) & 0x7FFFFFFFFFFFFFFFULL ^ dev[341];
            u8* new_mem = static_cast<u8*>(sub_14020B0A0(static_cast<u32>(16ULL * new_cap), 11, kW100raGxBufPairTag, w100ra_fnv1a(kW100raGxBufPairTag), -6, 0));
            u8* old_mem = reinterpret_cast<u8*>(dev[339]);
            if (dev[340] != 0) {
                std::memcpy(new_mem, old_mem, 16ULL * dev[340]);
            }
            if (static_cast<i64>(dev[341]) >= 0) {
                sub_14020B190(old_mem, kW100raGxBufPairTag, -6, 0);
            }
            dev[339] = reinterpret_cast<u64>(new_mem);
            dev[341] &= 0x7FFFFFFFFFFFFFFFULL;
        }
        u8* dst = reinterpret_cast<u8*>(dev[339]) + 16ULL * dev[340]++;
        *reinterpret_cast<void**>(dst) = buf;
        *reinterpret_cast<u32*>(dst + 8) = byte_size;
    }
    b[7] = 1;
}

// 0x142260560 (1006B) - UrlParseAuthHeaderPair
void* UrlParseAuthHeaderPair(u8* out_res, void* ctx, const u8* req) {
    struct SmallStr {
        char* data;
        u64 size;
        u64 cap;
        char sso[16];
    };
    auto init_empty_str = [](SmallStr* s) {
        s->data = s->sso;
        s->size = 0;
        s->cap = 0x800000000000000FULL;
        s->sso[0] = '\0';
    };
    auto init_fail = [&]() {
        out_res[0] = 0;
        init_empty_str(reinterpret_cast<SmallStr*>(out_res + 8));
        init_empty_str(reinterpret_cast<SmallStr*>(out_res + 48));
    };

    u8 hdr_map[56];
    std::memset(hdr_map, 0, sizeof(hdr_map));
    sub_142262D70(hdr_map, req + 40);
    if (sub_1422605F0(hdr_map) != 0) {
        SmallStr token{};
        init_empty_str(&token);
        if (sub_142260100(ctx, hdr_map, &token) != 0) {
            SmallStr scheme{};
            init_empty_str(&scheme);
            void*** found = static_cast<void***>(sub_142262E20(hdr_map, off_142BDDED0[0]));
            u64 view[2] = {reinterpret_cast<u64>(found[0][0]), reinterpret_cast<u64>(found[0][1])};
            if (sub_14225FDD0(view, &scheme) != 0) {
                SmallStr combined{};
                init_empty_str(&combined);
                SmallStr tmp{};
                sub_142260D50(&tmp, &scheme, &token);
                blz_string_move_assign(&combined, &tmp);
                if (static_cast<i64>(tmp.cap) >= 0) {
                    sub_14020B190(tmp.data, kW100raCharTag, -6, 0);
                }

                SmallStr tok_copy{};
                init_empty_str(&tok_copy);
                sv_push_unique_1401ff710(&tok_copy, token.size);
                if (token.size != 0) {
                    sub_1404FF230(tok_copy.data, token.data, token.size);
                }
                tok_copy.data[token.size] = '\0';
                tok_copy.size = token.size;

                out_res[0] = 1;
                sub_14027D160(out_res + 8, &combined);
                sub_14027D160(out_res + 48, &tok_copy);
                if (static_cast<i64>(tok_copy.cap) >= 0) sub_14020B190(tok_copy.data, kW100raCharTag, -6, 0);
                if (static_cast<i64>(combined.cap) >= 0) sub_14020B190(combined.data, kW100raCharTag, -6, 0);
            } else {
                init_fail();
            }
            if (static_cast<i64>(scheme.cap) >= 0) sub_14020B190(scheme.data, kW100raCharTag, -6, 0);
        } else {
            init_fail();
        }
        if (static_cast<i64>(token.cap) >= 0) sub_14020B190(token.data, kW100raCharTag, -6, 0);
    } else {
        init_fail();
    }

    if (*reinterpret_cast<i64*>(hdr_map + 48) >= 0) {
        sub_14020B190(*reinterpret_cast<void**>(hdr_map + 32), kW100raStrViewTag, -6, 0);
    }
    umap_142260320(hdr_map);
    return out_res;
}

// 0x1403F2670 (1004B) - D3d11SamplerStateCacheLookupOrCreate
u64* D3d11SamplerStateCacheLookupOrCreate(u64* cache, const u64* key_ptr, void* dev) {
    const u64 key = *key_ptr;
    const u64 cap = cache[0];
    u64* table = reinterpret_cast<u64*>(cache[1]);
    const u64 mask = cap - 1ULL;

    u64 h = (key ^ (key >> 33)) * 0xFF51AFD7ED558CCDULL;
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    h ^= (h >> 33);
    u64 idx = h & mask;
    u64 step = 0;
    while (table[2 * idx] != 0) {
        if (!(cache[3] != 0 && table[2 * idx] == ~0ULL) && table[2 * idx] == key) {
            return &table[2 * idx + 1];
        }
        idx = (idx + ++step) & mask;
    }

    sub_1404E0D10(cache + 8);
    u64* arr = reinterpret_cast<u64*>(cache[5]);
    u64 count = cache[6];
    u64 found_idx = count;
    for (u64 i = 0; i < count; ++i) {
        if (arr[2 * i] == key) {
            found_idx = i;
            break;
        }
    }

    if (found_idx == count) {
        u32 desc[13];
        const u8 b0 = static_cast<u8>(key);
        const u8 b1 = static_cast<u8>(key >> 8);
        const u8 b2 = static_cast<u8>(key >> 16);
        const u8 b3 = static_cast<u8>(key >> 24);
        const u16 w2 = static_cast<u16>(key >> 32);
        desc[0] = ((key & 0x100000000ULL) != 0) ? dword_1426B3280[b0] : dword_1426B3268[b0];
        desc[1] = dword_1426B3298[b1];
        desc[2] = dword_1426B3298[b2];
        desc[3] = dword_1426B3298[b3];
        desc[4] = 0;
        desc[5] = (w2 >> 1) & 0x1Fu;
        desc[6] = (w2 & 1u) + 1u;
        desc[7] = dword_1426B32B0[4 * b1];
        desc[8] = dword_1426B32B4[4 * b1];
        desc[9] = dword_1426B32B8[4 * b1];
        desc[10] = dword_1426B32BC[4 * b1];
        const float min_lod = static_cast<float>((w2 >> 6) & 0x1Fu);
        const float max_lod = static_cast<float>(w2 >> 11);
        std::memcpy(&desc[11], &min_lod, 4);
        std::memcpy(&desc[12], &max_lod, 4);

        void* d3d = w100ra_at<void*>(dev, 1096);
        using CreateSampFn = i32 (*)(void*, const u32*, u64*);
        u64 sampler = 0;
        const i32 hr = reinterpret_cast<CreateSampFn>((*reinterpret_cast<void***>(d3d))[184 / 8])(d3d, desc, &sampler);
        if (hr < 0) {
            sub_1403EF760(dev, static_cast<u32>(hr), kW100raSamplerErr);
        }
        const u64 vec_cap = cache[7] & 0x7FFFFFFFFFFFFFFFULL;
        if (cache[6] == vec_cap) {
            svres_140403f90(cache + 5, vec_cap + 1);
        }
        arr = reinterpret_cast<u64*>(cache[5]);
        found_idx = cache[6]++;
        arr[2 * found_idx] = key;
        arr[2 * found_idx + 1] = sampler;
    }

    while (found_idx > 0) {
        const u64 par = (found_idx - 1) / 2;
        const u64 tk = arr[2 * par]; arr[2 * par] = arr[2 * found_idx]; arr[2 * found_idx] = tk;
        const u64 tv = arr[2 * par + 1]; arr[2 * par + 1] = arr[2 * found_idx + 1]; arr[2 * found_idx + 1] = tv;
        found_idx = par;
    }

    sub_1404E0D40(cache + 8);
    return &arr[2 * found_idx + 1];
}

// 0x1414FE540 (1002B) - PostFxRenderWaterRefractionPass
u64 PostFxRenderWaterRefractionPass(const void* scissor, void* dev, const float* inv_scale, void* rt,
                                    void* a5, void* a6, void* tex_b, void* tex_a, void* tex_c) {
    void** vtbl = *reinterpret_cast<void***>(dev);
    using SetRtFn = void (*)(void*, void*);
    using SetSampFn = void (*)(void*, u8, u64, u64);
    using SetTexFn = void (*)(void*, u8, u64, void*, u8);
    using SetTex4Fn = void (*)(void*, u8, u64, void*);
    using MapCbFn = void* (*)(void*, u8, u64, u64);
    using UnmapCbFn = void (*)(void*, u8, u64);
    using DrawFn = void (*)(void*, u64, u64);

    reinterpret_cast<SetRtFn>(vtbl[144 / 8])(dev, rt);
    void* shader = qword_14316B810;
    if (byte_14316B7F1 == 1u) {
        if (!qword_14316B860) {
            struct TempList { void* vtbl; void* a; void* b; u64 c; u32 d; };
            TempList lst{off_1425E5A90, &lst.a, &lst.a, 0, 0};
            qword_14316B860 = sub_1414C1C10(1273707, 532625, &lst, 0, 1, 0);
            branch_dtor_1405b84a0(&lst);
        }
        if (sub_1414C4200(qword_14316B860) == 0) {
            return 0;
        }
        if (dword_14316B858[0] <= 1.0e-6f) {
            i32 w = 1, h = 1;
            sub_1414C3700(qword_14316B860, &w, &h, 0ULL);
            dword_14316B858[0] = 1.0f / static_cast<float>(w);
            dword_14316B858[1] = 1.0f / static_cast<float>(h);
        }
        shader = qword_14316B818;
    }

    const float* params = (byte_14316B7F1 == 1u) ? dword_14316B858 : dword_14316B828;
    dword_142BAC260 = params[0];
    dword_142BAC264 = params[1];
    if (byte_142BAC690 != 0) {
        i32 tmp[2] = {};
        const float rate = static_cast<float>(sub_1403E77D0(tex_c, tmp)[1]) * params[1] * 0.025f;
        const float next = static_cast<float>(sub_14097AB10()) * rate + dword_14316B850;
        dword_14316B850 = next - static_cast<float>(static_cast<i32>(next));
    }
    dword_142BAC26C = dword_14316B850 - static_cast<float>(static_cast<i32>(dword_14316B850));
    if (byte_14316B7F1 == 1u) {
        sub_1414FDE30(a5, a6);
        dword_142BAC258 = 1.0f / *inv_scale;
    }

    float* vp = static_cast<float*>(dev);
    if (vp[7] != 0.0f || vp[8] != 1.0f || vp[9] != 0.0f || vp[10] != 1.0f || vp[11] != 0.000015258789f || vp[12] != 1.0f) {
        vp[7] = 0.0f; vp[8] = 1.0f; vp[9] = 0.0f; vp[10] = 1.0f; vp[11] = 0.000015258789f; vp[12] = 1.0f;
        w100ra_at<u8>(dev, 24) = 1;
    }

    sub_1403E96E0(dev, scissor);
    reinterpret_cast<SetRtFn>(vtbl[136 / 8])(dev, shader);
    reinterpret_cast<SetSampFn>(vtbl[40 / 8])(dev, 2u, 0ULL, 0x800200000000ULL);
    reinterpret_cast<SetTexFn>(vtbl[16 / 8])(dev, 2u, 0ULL, w100ra_at<void*>(tex_a, 72), 0u);
    reinterpret_cast<SetTexFn>(vtbl[16 / 8])(dev, 2u, 1ULL, w100ra_at<void*>(tex_b, 72), 0u);
    reinterpret_cast<SetTexFn>(vtbl[16 / 8])(dev, 2u, 2ULL, w100ra_at<void*>(tex_c, 72), 0u);
    void* noise_ref = (byte_14316B7F1 == 1u) ? qword_14316B860 : qword_14316B820;
    reinterpret_cast<SetTex4Fn>(vtbl[48 / 8])(dev, 2u, 3ULL, sub_1414C3AC0(noise_ref));

    u8 verts[84];
    std::memset(verts, 0, sizeof(verts));
    i32 dim[2] = {};
    const i32* da = sub_1403E77D0(tex_a, dim);
    const i32* db = sub_1403E77D0(tex_b, dim);
    const i32* dc = sub_1403E77D0(tex_c, dim);
    std::memcpy(verts + 8, da, 8);
    std::memcpy(verts + 16, da, 8);
    std::memcpy(verts + 36, db, 8);
    std::memcpy(verts + 44, db, 8);
    std::memcpy(verts + 64, dc, 8);
    std::memcpy(verts + 72, dc, 8);

    const float scale = std::fmax(static_cast<float>(dc[1]) * 0.00092592591f, 0.25f);
    sub_140A19520(verts + 56, dword_142BAC250);
    dword_142BAC250[0] *= scale;
    dword_142BAC250[1] *= scale;

    void* ps_cb = reinterpret_cast<MapCbFn>(vtbl[344 / 8])(dev, 2u, 1ULL, 1088ULL);
    std::memcpy(ps_cb, dword_142BAC250, 1088);
    reinterpret_cast<UnmapCbFn>(vtbl[352 / 8])(dev, 2u, 1ULL);

    void** gvtbl = *reinterpret_cast<void***>(qword_142CB24C0);
    void* vb = reinterpret_cast<MapCbFn>(gvtbl[344 / 8])(qword_142CB24C0, 0u, 1ULL, 64ULL);
    sub_140A18E30(3ULL, verts, vb);
    reinterpret_cast<UnmapCbFn>(gvtbl[352 / 8])(qword_142CB24C0, 0u, 1ULL);

    reinterpret_cast<DrawFn>(vtbl[312 / 8])(dev, 3ULL, 1ULL);
    return sub_1403E96E0(dev, xmmword_14276F060);
}

// 0x141276290 (993B) - ActivePlayerRefreshWeaponModelByGuid
void ActivePlayerRefreshWeaponModelByGuid(u64* player, const u64* item_guid) {
    if (item_guid[0] == player[9] && item_guid[1] == player[10] && (player[9] != 0 || player[10] != 0)) {
        player[11] = sub_141277F00(player, player + 9, 2, reinterpret_cast<u8*>(player) + 96, reinterpret_cast<u8*>(player) + 30);
    }
    if (item_guid[0] == player[4] && item_guid[1] == player[5] && (player[4] != 0 || player[5] != 0)) {
        player[6] = sub_141277F00(player, player + 4, 1, reinterpret_cast<u8*>(player) + 56, reinterpret_cast<u8*>(player) + 29);
    }
}

// 0x1404E2140 (993B) - OsShowErrorTaskDialog
u8 OsShowErrorTaskDialog(const char* title, const char* header, const char* body, const char* footer, i32 flags, u64 extra) {
    const char* s1 = title ? title : Buf;
    const char* s2 = header ? header : Buf;
    const char* s3 = body ? body : Buf;
    const char* s4 = footer ? footer : Buf;
    if (extra != 0) {
        return OsShowErrorTaskDialogEx(nullptr, s1, s2, s3, s4, flags, extra);
    }
    return sub_1404E15B0(s1, s2, s3, s4, flags);
}

// 0x1414A7060 (992B) - PhysicsWorldNotifyAllBodies
u64 PhysicsWorldNotifyAllBodies(void* world, void* arg2, u8 flag) {
    void* sentinel = static_cast<u8*>(world) + 72;
    void* node = w100ra_at<void*>(world, 80);
    u64 result = 0;
    while (node != sentinel) {
        result = sub_1414B1E10(w100ra_at<void*>(node, 16), arg2, flag);
        node = w100ra_at<void*>(node, 8);
    }
    return result;
}

// 0x1403ED220 (991B) - GxDeviceInitVertexBufferFormats
void GxDeviceInitVertexBufferFormats(u8* dev) {
    static const i32 kSemIdx[13] = {0, 0, 0, 0, 0, 1, 0, 1, 2, 3, 4, 5, 6};

    struct AttrVec {
        u8* data;
        u64 size;
        u64 cap;
        u8 sso[512];
    };

    for (u64 fmt = 0; fmt < 41; ++fmt) {
        const u8* def_hdr = unk_142B81550 + 144ULL * fmt;
        const u8* elems = *reinterpret_cast<const u8* const*>(def_hdr - 8);
        if (!elems) {
            continue;
        }
        const u32 elem_cnt = *reinterpret_cast<const u32*>(def_hdr);

        AttrVec streams[2];
        for (u32 s = 0; s < 2; ++s) {
            streams[s].data = streams[s].sso;
            streams[s].size = 0;
            streams[s].cap = 0x8000000000000010ULL;
        }

        for (u32 e = 0; e < elem_cnt; ++e) {
            const u32* el = reinterpret_cast<const u32*>(elems + 16ULL * e);
            const u8 stream_id = reinterpret_cast<const u8*>(el)[12];
            AttrVec& vec = streams[stream_id];
            const u64 cap = vec.cap & 0x7FFFFFFFFFFFFFFFULL;
            if (vec.size == cap && cap + 1 >= cap) {
                u64 grow = 1;
                const u64 half = (vec.cap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                if (cap + half >= cap + 1) grow = half;
                const u64 new_cap = cap + grow;
                vec.cap = (vec.cap ^ new_cap) & 0x7FFFFFFFFFFFFFFFULL ^ vec.cap;
                u8* new_buf = static_cast<u8*>(sub_14020B0A0(static_cast<u32>(32ULL * new_cap), 11, kW100raVtxAttrTag, w100ra_fnv1a(kW100raVtxAttrTag), -6, 0));
                if (vec.size != 0) {
                    std::memcpy(new_buf, vec.data, 32ULL * vec.size);
                }
                if (static_cast<i64>(vec.cap) >= 0) {
                    sub_14020B190(vec.data, kW100raVtxAttrTag, -6, 0);
                }
                vec.data = new_buf;
                vec.cap &= 0x7FFFFFFFFFFFFFFFULL;
            }
            u8* dst = vec.data + 32ULL * vec.size++;
            std::memset(dst, 0, 32);
            const u32 sem = el[0];
            *reinterpret_cast<u32*>(dst + 0) = dword_1426B2B38[sem];
            dst[4] = byte_1426B2C30[reinterpret_cast<const u8*>(el)[4]];
            *reinterpret_cast<u32*>(dst + 8) = el[2];
            *reinterpret_cast<const char**>(dst + 16) = off_1426B2B70[sem];
            *reinterpret_cast<i32*>(dst + 24) = (sem < 13u) ? kSemIdx[sem] : 0;
        }

        using CreateFmtFn = u8* (*)(void*, void*, const void*, u64*);
        void** vtbl = *reinterpret_cast<void***>(dev);
        for (u64 s = 0; s < 2; ++s) {
            if (streams[s].size != 0) {
                struct FmtDesc {
                    u32 stream;
                    u32 stride;
                    u8 instanced;
                    u8 pad[3];
                    u32 count;
                    u8* attrs;
                };
                const u8 stride_idx = (s != 0) ? byte_1426B26E1[2 * fmt] : byte_1426B26E0[2 * fmt];
                FmtDesc fd{static_cast<u32>(s), dword_142B81554[36u * stride_idx], static_cast<u8>(s != 0 ? 1 : 0), {},
                           static_cast<u32>(streams[s].size), streams[s].data};
                u64 out_handle = 0;
                u8 err_buf[16] = {};
                if (*reinterpret_cast<CreateFmtFn>(vtbl[304 / 8])(dev, err_buf, &fd, &out_handle) != 0) {
                    sub_1403ECB90(kW100raVtxFmtErr, fmt);
                    dev[9] = 0;
                }
                *reinterpret_cast<u64*>(dev + 360 + 16 * fmt + 8 * s) = out_handle;
            } else {
                *reinterpret_cast<u64*>(dev + 360 + 16 * fmt + 8 * s) = 0;
            }
        }

        for (i32 s = 1; s >= 0; --s) {
            if (static_cast<i64>(streams[s].cap) >= 0) {
                sub_14020B190(streams[s].data, kW100raVtxAttrTag, -6, 0);
            }
        }
    }
}

} // namespace wow::render
