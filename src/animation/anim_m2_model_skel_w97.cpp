// Wave 97: animation M2Model batching, M2SkeletonShared init, M2Scene, ErrorCube, M2SkeletonCache.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/animation.h"

#include <cstddef>
#include <cstdint>

#ifndef WOW_W97_AT_DEFINED
#define WOW_W97_AT_DEFINED
template <typename T>
inline T* w97_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w97_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w97_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif
#include <cstring>

extern void* g_w97am_log_142f41f90;
extern std::uint32_t g_w97am_init_done_142ba60b8;
extern void* g_w97am_skel_pools_142f41f78[2];
extern void* g_w97am_skel_shared_pool_142f41f88;
extern void* g_w97m_pool_vft0_1425e9c90;
extern void* g_w97m_pool_vft1_1425e9c98;
extern std::uint8_t g_w97am_err_cube_1427b9f70[16];

namespace {

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kM2ModelFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Model.cpp";
static constexpr const char* kM2SkelFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SkeletonShared.cpp";
static constexpr const char* kM2SceneFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Scene.cpp";
static constexpr const char* kM2ProcFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SharedProcedural.cpp";
static constexpr const char* kM2CacheFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SkeletonCache.cpp";

inline u32 fnv1a_tail_am(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

inline u64 m2_ptr(const u8* base, std::size_t off) noexcept {
    u32 lo = *reinterpret_cast<const u32*>(base + off);
    u16 hi = *reinterpret_cast<const u16*>(base + off - 2);
    return static_cast<u64>(lo) | (static_cast<u64>(hi) << 32);
}

inline void m2_set_ptr(u8* base, std::size_t off, void* ptr) noexcept {
    u64 v = reinterpret_cast<u64>(ptr);
    *reinterpret_cast<u32*>(base + off) = static_cast<u32>(v);
    *reinterpret_cast<u16*>(base + off - 2) = static_cast<u16>(v >> 32);
}

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* w97m_obj_alloc_14150be60(std::uint32_t size, const char* file, std::int32_t line, std::int32_t tag, std::int32_t flags); // 0x14150CA60
extern void w97m_obj_free_14150c090(void* ptr); // 0x14150CC90
struct W92bDb2PoolEntry;
extern "C" void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
static inline void Adapt_w92b_pool_base_init_1411f8980(void* _a0) { w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(_a0)); }
extern i32 w92b_pool_create_1411f7a50(i32 elem_sz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50
extern void w97j_printf_140211450(const char* fmt, ...); // 0x140212050

extern std::uint8_t* w97am_cmd_alloc_14116b860(void* mdl, void* a2, void* a3, void* a4); // 0x14116C460
extern void w97am_batch_clear_14114f750(void* mdl); // 0x141150350
extern void* w97am_mat_build_141125ea0(void* shared, void* batch); // 0x141126AA0
extern std::int32_t w97am_skel_init_141179c50(void* skel, void* hdr); // 0x14117A850
extern void* w97am_skel_get_14117f7b0(std::uint32_t id, std::int32_t a, std::int32_t b, std::uint32_t flags, std::int32_t c, std::uint8_t* out); // 0x1411803B0
extern void w97am_skel_ready_141179120(void* skel); // 0x141179D20
extern std::uint8_t* w97am_node_alloc_14117c2a0(); // 0x14117CEA0
extern void w97am_err_hdr_141137120(const char* file, std::int32_t line); // 0x141137D20
extern void w97am_err_msg_141137070(const char* fmt, const char* name); // 0x141137C70
extern void w96e_cs_log_write_14020f6a0(void* log, const char* fmt, ...); // 0x14020F6A0
extern std::int32_t w97am_att_init_1411764e0(void* data, std::uint32_t sz, void* seq, void* att, void* ctx); // 0x1411770E0
extern std::int32_t w97am_bone_init_141176930(void* data, std::uint32_t sz, void* seq, void* bone, void* ctx); // 0x141177530
extern std::uint8_t w97am_sf_read_1405aefc0(void* f, void* buf, std::uint32_t n, std::int32_t* rd, std::int32_t z, std::int32_t m); // 0x1405AFBC0
extern void w97am_sf_seek_1405af3c0(void* f, std::uint32_t off, std::int32_t mode); // 0x1405AFFC0
extern std::uint32_t w97am_sf_size_1405ac060(void* f); // 0x1405ACC60
extern void w97am_sf_close_1405aab20(void* pf); // 0x1405AB720
extern std::int32_t w97am_m2_parse_141129380(void* data, std::uint32_t sz, void* base, void* ctx); // 0x141129F80
extern std::int32_t w93c_q_chk_1405abe00(std::uint32_t id, std::int32_t a, std::int32_t b); // 0x1405ABE00
extern void w91b_apply_areatrigger_1408a9200(u32 val); // 0x1408A9E00
extern float w97am_cube_vtx_141180880(void* vtx, std::int32_t hi, std::int32_t axis, std::int32_t a, std::uint32_t b); // 0x141181480
extern std::int32_t w97am_m2_gen_data_141180a80(void* shared, const char* name, std::uint32_t nv, void* v, void* box); // 0x141181680
extern std::int32_t w97am_m2_gen_skin_141180e30(void* shared, std::int32_t nv, std::int32_t ni, void* idx, void* box); // 0x141181A30
extern std::int32_t w97am_m2_init_1411273d0(void* shared); // 0x141127FD0
extern void w97am_m2_post_1411255b0(void* shared); // 0x1411261B0
extern const char* w97am_m2_name_141126280(void* shared); // 0x141126E80
extern void w97am_fmt_1402006b0(char* dst, const char* fmt, std::uint32_t idx); // 0x1402012B0
extern void w97am_skel_cache_init_141179e00(); // 0x14117AA00
extern void w97am_m2_dbg_141137110(std::int32_t z); // 0x141137D10

static bool check_m2_arr(u8* base, u8* arr, u32 sz, u32 elem_sz, const char* label) {
    u32 off = *w97_at<u32>(arr, 4);
    u16 cnt = *reinterpret_cast<u16*>(arr);
    if (off > sz) {
        if (g_w97am_log_142f41f90) w96e_cs_log_write_14020f6a0(g_w97am_log_142f41f90, "M2SkeletonInit M2Array failure, offset():(%d) > size:(%d)", off, sz);
        w96e_cs_log_write_14020f6a0(g_w97am_log_142f41f90, label);
        return false;
    }
    u32 bytes = static_cast<u32>(cnt) * elem_sz;
    if (off + bytes > sz) {
        if (g_w97am_log_142f41f90) w96e_cs_log_write_14020f6a0(g_w97am_log_142f41f90, "M2SkeletonInit M2Array failure, offset()+bytes():(%d + %d) > size:(%d)", off, bytes, sz);
        w96e_cs_log_write_14020f6a0(g_w97am_log_142f41f90, label);
        return false;
    }
    m2_set_ptr(arr, 4, cnt ? (base + off) : nullptr);
    return true;
}

static bool same_batch_key(const u8* a, const u8* b, const u8* m0, const u8* m1) noexcept {
    const u16* wa = reinterpret_cast<const u16*>(a);
    const u16* wb = reinterpret_cast<const u16*>(b);
    return wa[4] == wb[4] && wa[5] == wb[5] && wa[8] == wb[8] && wa[10] == wb[10] && wa[11] == wb[11] &&
           *w97_at<const u16>(m0, 14) == *w97_at<const u16>(m1, 14);
}

} // namespace

// 0x141147020 (2575B) [IDA 0x141146420]
void M2ModelRebuildBatches(u8* mdl, void* a2, void* a3, void* a4) {
    if ((mdl[8] & 1u) == 0) {
        if (u8* cmd = w97am_cmd_alloc_14116b860(mdl, a2, a3, a4)) {
            *reinterpret_cast<u32*>(cmd) = 4;
            *w97_at<u64>(cmd, 8) = 0;
            *w97_at<u32>(cmd, 16) = *reinterpret_cast<u32*>(*w97_at<u8*>(mdl, 24) + 120);
            **w97_at<u8**>(mdl, 104) = cmd;
            *w97_at<u8*>(mdl, 104) = cmd + 8;
        }
        return;
    }

    u8* shared = *w97_at<u8*>(mdl, 976);
    u8* hdr = *w97_at<u8*>(shared, 472);
    if (static_cast<i8>(hdr[16]) >= 0) return;

    w97am_batch_clear_14114f750(mdl);
    *w97_at<u32>(mdl, 936) &= ~2u;
    u8 lod = mdl[833];
    u8* skin = *w97_at<u8*>(shared + lod * 72, 616);
    u16 nb = *w97_at<u16>(skin, 36);
    if (!nb) return;

    u8* mask = *w97_at<u8*>(mdl + lod * 8, 1136);
    u8* batches = reinterpret_cast<u8*>(m2_ptr(skin, 40));
    u8* sections = reinterpret_cast<u8*>(m2_ptr(skin, 32));
    u8* mats = reinterpret_cast<u8*>(m2_ptr(hdr, 116));

    u32 vis_cnt = 0, out_b = 0, out_s = 0, draw_cnt = 0;
    const u8* prev_b = nullptr;
    const u8* prev_s = nullptr;
    for (u16 i = 0; i < nb; ++i) {
        const u8* b = batches + i * 24;
        u16 sid = *w97_at<const u16>(b, 4);
        if ((mask[sid >> 3] & (1u << (sid & 7))) == 0) continue;
        ++vis_cnt;
        const u8* s = sections + sid * 48;
        if (prev_b && same_batch_key(b, prev_b, s, prev_s)) continue;
        ++out_b; ++out_s;
        prev_b = b; prev_s = s;
        u16 mi = *w97_at<const u16>(b, 10);
        u16 mf = *reinterpret_cast<const u16*>(mats + mi * 4);
        u16 mb = *w97_at<const u16>(mats + mi * 4, 2);
        if ((b[0] & 4u) == 0 && (b[6] & 2u) == 0 && *w97_at<const u16>(b, 12) == 0 &&
            (mf & 0x40u) == 0 && (mb == 0 || mb == 1 || (mf & 0x80u) != 0)) {
            ++draw_cnt;
        }
    }
    if (vis_cnt <= out_b) return;

    i32 total = static_cast<i32>(32 * out_b + 56 * out_s + 12 * (draw_cnt + 6));
    u8* res = static_cast<u8*>(Adapt_w57a_AllocTagged(total, 18, kM2ModelFile, fnv1a_tail_am(kM2ModelFile), 5137, 0));
    if (!res) return;

    u8* ob = res + 72;
    u8* od = ob + 24 * out_b;
    u8* os = od + 12 * draw_cnt;
    u8* op = os + 48 * out_s;
    u8* om = op + 8 * out_s;
    *w97_at<u8*>(res, 16) = ob;
    *w97_at<u8*>(res, 24) = od;
    *w97_at<u8*>(res, 32) = os;
    *w97_at<u8*>(res, 40) = op;
    *w97_at<u8*>(res, 48) = nullptr;
    *w97_at<u8*>(res, 56) = om;
    *w97_at<u64>(res, 64) = 0;
    for (u32 i = 0; i < out_s; ++i) std::memset(os + i * 48 + 20, 0, 24);
    std::memset(op, 0, static_cast<std::size_t>(out_s) * 8);
    *w97_at<u8*>(mdl, 1488) = res;

    u16 nsec_all = *w97_at<u16>(skin, 28);
    i32* remap = static_cast<i32*>(Adapt_w57a_AllocTagged(static_cast<i32>(nsec_all) * 4, 18, kM2ModelFile, fnv1a_tail_am(kM2ModelFile), 5140, 0));
    if (remap) std::memset(remap, 0xFF, static_cast<std::size_t>(nsec_all) * 4);

    u32 wb = 0, ws = 0, idx_acc = 0;
    prev_b = nullptr; prev_s = nullptr;
    u8* cur_s = nullptr; u8* cur_b = nullptr; u32* cur_p = nullptr;
    u16* tex_lu = reinterpret_cast<u16*>(m2_ptr(hdr, 132));
    u16* tr_lu = reinterpret_cast<u16*>(m2_ptr(hdr, 148));
    u8* tex_arr = reinterpret_cast<u8*>(m2_ptr(hdr, 84));

    for (u16 i = 0; i < nb; ++i) {
        const u8* b = batches + i * 24;
        u16 sid = *w97_at<const u16>(b, 4);
        if ((mask[sid >> 3] & (1u << (sid & 7))) == 0) continue;
        const u8* s = sections + sid * 48;
        if (prev_b && same_batch_key(b, prev_b, s, prev_s)) {
            u16 vs = *w97_at<const u16>(s, 4);
            u16 cv = *w97_at<u16>(cur_s, 4);
            u16 cn = *w97_at<u16>(cur_s, 6);
            if (cv > vs) { cn = static_cast<u16>(cn + cv - vs); cv = vs; *w97_at<u16>(cur_s, 4) = cv; *w97_at<u16>(cur_s, 6) = cn; }
            u32 end = static_cast<u32>(*w97_at<const u16>(s, 6)) + vs;
            if (static_cast<u32>(cn) + cv < end) *w97_at<u16>(cur_s, 6) = static_cast<u16>(end - cv);
            u32 nidx = static_cast<u32>(*w97_at<u16>(cur_s, 10)) + (static_cast<u32>(cur_s[17]) << 16) +
                       static_cast<u32>(*w97_at<const u16>(s, 10)) + (static_cast<u32>(s[17]) << 16);
            *w97_at<u16>(cur_s, 10) = static_cast<u16>(nidx);
            cur_s[17] = static_cast<u8>(nidx >> 16);
            if (*w97_at<u16>(cur_s, 12) < *w97_at<const u16>(s, 12)) *w97_at<u16>(cur_s, 12) = *w97_at<const u16>(s, 12);
            if (cur_s[16] < s[16]) cur_s[16] = s[16];
            cur_p[1] = i;
            *w97_at<u16>(cur_b, 6) |= *w97_at<const u16>(b, 6);
        } else {
            prev_b = b; prev_s = s;
            cur_s = os + ws * 48; cur_b = ob + wb * 24;
            cur_p = reinterpret_cast<u32*>(op + ws * 8);
            std::memcpy(cur_b, b, 24);
            *w97_at<u16>(cur_b, 4) = static_cast<u16>(ws);
            u16 tc = *w97_at<const u16>(cur_b, 14);
            for (u16 k = 0; k < tc; ++k) {
                i32 tt = *reinterpret_cast<i32*>(tex_arr + tex_lu[*w97_at<const u16>(cur_b, 16) + k] * 16);
                if (tt == 1) { *w97_at<u16>(cur_b, 6) |= 1u; break; }
                if (tt == 6) { *w97_at<u16>(cur_b, 6) |= 4u; break; }
            }
            std::memcpy(cur_s, s, 48);
            *reinterpret_cast<u16*>(cur_s) = static_cast<u16>(ws);
            i32 base_idx = remap ? remap[sid] : -1;
            if (base_idx < 0) { base_idx = static_cast<i32>(idx_acc); if (remap) remap[sid] = base_idx; }
            *w97_at<u16>(cur_s, 8) = static_cast<u16>(base_idx);
            *w97_at<u16>(cur_s, 2) = static_cast<u16>(base_idx >> 16);
            cur_p[0] = i; cur_p[1] = i;
            ++wb; ++ws;
        }
        idx_acc += static_cast<u32>(*w97_at<const u16>(s, 10)) + (static_cast<u32>(s[17]) << 16);
    }
    if (remap) w57a_SMemFree(remap, kM2ModelFile, 5140);

    *reinterpret_cast<u16*>(res) = static_cast<u16>(wb);
    *w97_at<u16>(res, 2) = static_cast<u16>(draw_cnt);
    *w97_at<u16>(res, 4) = static_cast<u16>(ws);
    *w97_at<u32>(res, 8) = idx_acc;

    u32 wd = 0;
    for (u32 i = 0; i < wb; ++i) {
        u8* b = ob + i * 24;
        u16 mi = *w97_at<u16>(b, 10);
        u16 mf = *reinterpret_cast<u16*>(mats + mi * 4);
        u16 mb = *w97_at<u16>(mats + mi * 4, 2);
        if ((b[0] & 4u) == 0 && (b[6] & 2u) == 0 && *w97_at<u16>(b, 12) == 0 &&
            (mf & 0x40u) == 0 && (mb == 0 || mb == 1 || (mf & 0x80u) != 0)) {
            u8* d = od + wd * 12;
            d[0] = b[0];
            u8 df = 0;
            if (mf & 4u) df |= 1u;
            if (!mb) df |= 2u;
            if (mf & 0x80u) { df |= 4u; if (mf & 0x400u) df |= 2u; }
            d[1] = df;
            *w97_at<u16>(d, 4) = *w97_at<u16>(b, 4);
            *w97_at<u16>(d, 6) = tex_lu[*w97_at<u16>(b, 16)];
            *w97_at<u16>(d, 8) = *w97_at<u16>(b, 8);
            *w97_at<u16>(d, 10) = tr_lu[*w97_at<u16>(b, 20)];
            ++wd;
        }
        reinterpret_cast<void**>(om)[i] = w97am_mat_build_141125ea0(shared, b);
    }

    for (u8* ch = *w97_at<u8*>(mdl, 64); ch; ch = *w97_at<u8*>(ch, 80)) {
        if ((ch[8] & 1u) == 0) break;
        if (*w97_at<u16>(ch, 14) != 0) continue;
        u16 nribb = *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(*w97_at<u8*>(ch, 976) + 472) + 296);
        for (u32 r = 0; r < nribb; ++r) {
            u8* rb = reinterpret_cast<u8**>(*w97_at<void*>(ch, 1456))[r];
            *w97_at<u32>(rb, 480) |= 0x8000u;
        }
    }
}

// 0x1411794E0 (2100B) [IDA 0x1411788E0]
i32 M2SkeletonSharedLoadChunks(u8* skel, u8* data, u32 size) {
    u8* end = data + size;
    *w97_at<u8*>(skel, 400) = data;
    *w97_at<u32>(skel, 432) = size;
    u8 hdr[32]{};
    for (u8* cur = data; cur < end; ) {
        u32 tag = *reinterpret_cast<u32*>(cur);
        u32 csz = *w97_at<u32>(cur, 4);
        u8* body = cur + 8;
        if (tag == 0x314C4B53u) {
            *reinterpret_cast<u8**>(hdr) = body;
            if (body > body + csz) {
                if (g_w97am_log_142f41f90) w96e_cs_log_write_14020f6a0(g_w97am_log_142f41f90, "M2SkeletonHeaderDataInit failure: data(%p) > base(%p) + size(%d)", body, body, csz);
                return 0;
            }
            u32 noff = *w97_at<u32>(body, 8);
            u16 nlen = *w97_at<u16>(body, 4);
            if (noff > csz || noff + nlen > csz) return 0;
            m2_set_ptr(body, 8, nlen ? (body + noff) : nullptr);
            *w97_at<u8*>(skel, 424) = hdr;
        } else if (tag == 0x31534B53u) {
            u8* h = *w97_at<u8*>(skel, 424);
            *w97_at<u8*>(h, 8) = body;
            *w97_at<u32>(skel, 436) = csz;
            if (!check_m2_arr(body, body, csz, 4, "M2SkeletonSequenceInit failure: M2Loop")) return 0;
            if (!check_m2_arr(body, body + 8, csz, 64, "M2SkeletonSequenceInit failure: M2Sequence")) return 0;
            if (!check_m2_arr(body, body + 16, csz, 2, "M2SkeletonSequenceInit failure: sequenceIdxHashById")) return 0;
        } else if (tag == 0x31424B53u) {
            u8* h = *w97_at<u8*>(skel, 424);
            *w97_at<u8*>(h, 16) = body;
            *w97_at<u32>(skel, 440) = csz;
            u8 ctx[98]{};
            *reinterpret_cast<i32*>(ctx) = -1;
            if (!w97am_bone_init_141176930(body, csz, *w97_at<void*>(h, 8), body, ctx)) {
                w96e_cs_log_write_14020f6a0(g_w97am_log_142f41f90, "M2SkeletonBoneInit failure: M2CompBone");
                return 0;
            }
            if (!check_m2_arr(body, body + 8, csz, 2, "M2SkeletonSequenceInit failure: boneIndicesById")) return 0;
        } else if (tag == 0x31414B53u) {
            u8* h = *w97_at<u8*>(skel, 424);
            *w97_at<u8*>(h, 24) = body;
            *w97_at<u32>(skel, 444) = csz;
            u8 ctx[98]{};
            *reinterpret_cast<i32*>(ctx) = -1;
            if (!w97am_att_init_1411764e0(body, csz, *w97_at<void*>(h, 8), body, ctx)) {
                w96e_cs_log_write_14020f6a0(g_w97am_log_142f41f90, "M2SkeletonAttachmentInit failure: M2Attachment");
                return 0;
            }
            if (!check_m2_arr(body, body + 8, csz, 2, "M2SkeletonAttachmentInit failure: attachmentIndicesById")) return 0;
        } else if (tag == 0x44494641u) {
            if (csz & 7u) return 0;
            *w97_at<u8*>(skel, 448) = body;
            *w97_at<u32>(skel, 456) = csz >> 3;
        } else if (tag == 0x44494642u) {
            if (csz & 3u) return 0;
            *w97_at<u8*>(skel, 464) = body;
            *w97_at<u32>(skel, 512) = csz >> 2;
        } else if (tag == 0x44504B53u) {
            *w97_at<u8*>(skel, 576) = body;
            if (!check_m2_arr(body, body, csz, 1, "M2SkeletonParentDataInit failure: M2SkeletonParentData::Name")) return 0;
        }
        cur = body + csz;
    }

    if (!w97am_skel_init_141179c50(skel, hdr)) {
        w97am_err_hdr_141137120(kM2SkelFile, 1897);
        const char* nm = (skel[16] & 1u)
            ? reinterpret_cast<const char*>(m2_ptr(**w97_at<u8**>(skel, 424), 8))
            : "Model not loaded";
        w97am_err_msg_141137070("Failed to initialize model skeleton: %s", nm);
        *w97_at<u32>(skel, 16) |= 0x40u;
        return 0;
    }
    u8* pd = *w97_at<u8*>(skel, 576);
    if (pd) {
        u8 found = 0;
        u8* parent = static_cast<u8*>(w97am_skel_get_14117f7b0(*w97_at<u32>(pd, 8), 0, 0, (*w97_at<u32>(skel, 16) >> 9) & 4u, 1, &found));
        *w97_at<u8*>(skel, 568) = parent;
        if ((parent[16] & 1u) == 0) {
            if (u8* node = w97am_node_alloc_14117c2a0()) {
                *w97_at<u32>(node, 16) = 2;
                *w97_at<u8*>(node, 32) = skel;
                *w97_at<u64>(node, 40) = 0;
                u64* link = reinterpret_cast<u64*>(node);
                if (link[0]) {
                    u64 prev = link[1];
                    u64* slot = ((prev & 1ull) || !prev) ? reinterpret_cast<u64*>(prev & ~1ull)
                        : reinterpret_cast<u64*>(prev + static_cast<i32>(reinterpret_cast<std::uintptr_t>(node)) - *w97_at<i32>(link[0], 8));
                    *slot = link[0];
                    *w97_at<u64>(link[0], 8) = prev;
                }
                u64* head = *w97_at<u64*>(parent, 336);
                link[0] = reinterpret_cast<u64>(head);
                link[1] = head[1];
                head[1] = reinterpret_cast<u64>(node);
                *w97_at<u64*>(parent, 336) = link;
            }
            return 1;
        }
    }
    w97am_skel_ready_141179120(skel);
    return 1;
}

// 0x1411691C0 (707B) [IDA 0x1411685C0]
u32 M2ScenePreloadTextures(void*, void* sf) {
    u32 ok = 1;
    u8* md = nullptr;
    u32 md_sz = 0;
    i32 rd = 0;
    u32 hdr[2]{};
    while (w97am_sf_read_1405aefc0(sf, hdr, 8, &rd, 0, -1)) {
        md_sz = hdr[1];
        if (hdr[0] == 808600653u) {
            w97am_sf_seek_1405af3c0(sf, 0, 0);
            md_sz = w97am_sf_size_1405ac060(sf);
        } else if (hdr[0] != 825377869u) {
            w97am_sf_seek_1405af3c0(sf, hdr[1], 1);
            continue;
        }
        md = static_cast<u8*>(w97m_obj_alloc_14150be60(md_sz, kM2SceneFile, 1437, 18, 0));
        if (!w97am_sf_read_1405aefc0(sf, md, md_sz, &rd, 0, -1)) {
            if (md) w97m_obj_free_14150c090(md);
            md = nullptr;
        }
        break;
    }

    u32* txid = nullptr;
    rd = 1;
    while (rd && w97am_sf_read_1405aefc0(sf, hdr, 8, &rd, 0, -1)) {
        if (hdr[0] == 1145657428u) {
            txid = static_cast<u32*>(Adapt_w57a_AllocTagged(static_cast<i32>(hdr[1]), 18, kM2SceneFile, fnv1a_tail_am(kM2SceneFile), 1469, 0));
            if (!w97am_sf_read_1405aefc0(sf, txid, hdr[1], &rd, 0, -1)) txid = nullptr;
            break;
        }
        w97am_sf_seek_1405af3c0(sf, hdr[1], 1);
    }
    w97am_sf_close_1405aab20(&sf);

    u8 ctx[66]{};
    *reinterpret_cast<i32*>(ctx) = -1;
    if (md && w97am_m2_parse_141129380(md, md_sz, md, ctx)) {
        u16 ntex = *w97_at<u16>(md, 80);
        for (u16 i = 0; i < ntex; ++i) {
            if (!txid) continue;
            i32 st = w93c_q_chk_1405abe00(txid[i], 0, 0);
            if (!st) { ok = 0; break; }
            if (st != 2) { w91b_apply_areatrigger_1408a9200(txid[i]); ok = 0; }
        }
        if (txid && ok) w57a_SMemFree(txid, kM2SceneFile, 1576);
    } else {
        ok = 0;
    }
    if (md) w97m_obj_free_14150c090(md);
    return ok;
}

// 0x1411811E0 (657B) [IDA 0x1411805E0]
void M2SharedProceduralCreateErrorCube(void* shared) {
    u8 box[28]{};
    std::memcpy(box, g_w97am_err_cube_1427b9f70, 16);
    *w97_at<u32>(box, 16) = 1041194025u;
    *w97_at<u32>(box, 20) = 1041194025u;
    *w97_at<u32>(box, 24) = 1047904911u;
    u8 vtx[24 * 48]{};
    u32 b = 0x40000000u;
    for (i32 f = 0; f < 6; ++f) {
        b = static_cast<u32>(w97am_cube_vtx_141180880(vtx + f * 4 * 48, (f & 1) ? 0 : 1, f / 2, 0, b));
    }
    u16 idx[36]{};
    u16 base = 2;
    for (i32 f = 0; f < 6; ++f) {
        i32 o = f * 6;
        idx[o + 0] = static_cast<u16>(base - 2);
        idx[o + 1] = base;
        idx[o + 2] = static_cast<u16>(base - 1);
        idx[o + 3] = static_cast<u16>(base - 1);
        idx[o + 4] = base;
        idx[o + 5] = static_cast<u16>(base + 1);
        base = static_cast<u16>(base + 4);
    }
    if (!w97am_m2_gen_data_141180a80(shared, "ErrorCube", 24, vtx, box)) {
        w97am_err_hdr_141137120(kM2ProcFile, 342);
        w97am_err_msg_141137070("Failed to generate M2Data2 for model: %s", w97am_m2_name_141126280(shared));
        return;
    }
    if (!w97am_m2_gen_skin_141180e30(shared, 24, 36, idx, box)) {
        w97am_err_hdr_141137120(kM2ProcFile, 348);
        w97am_err_msg_141137070("Failed to generate Skin Profile for model: %s", w97am_m2_name_141126280(shared));
        return;
    }
    if (!w97am_m2_init_1411273d0(shared)) {
        w97am_err_hdr_141137120(kM2ProcFile, 354);
        w97am_err_msg_141137070("Failed to initialize model: %s", w97am_m2_name_141126280(shared));
        return;
    }
    w97am_m2_post_1411255b0(shared);
}

// 0x141180750 (587B) [IDA 0x14117FB50]
void M2SkeletonCacheInit(i16 flags, i32 cap) {
    if (g_w97am_init_done_142ba60b8) w97j_printf_140211450("Model2: M2Initialize called more than once\n");
    else g_w97am_init_done_142ba60b8 = 1;
    i32 n = cap ? cap : 128;
    const u32 h = fnv1a_tail_am(kM2CacheFile);
    char name[256]{};
    for (u32 i = 0; i < 2; ++i) {
        w97am_fmt_1402006b0(name, "CM2Skeleton%d", i);
        u8* p = static_cast<u8*>(Adapt_w57a_AllocTagged(56, 18, kM2CacheFile, h, 687, 0));
        *reinterpret_cast<void**>(p) = &g_w97m_pool_vft0_1425e9c90;
        std::memset(p + 8, 0, 32);
        Adapt_w92b_pool_base_init_1411f8980(p);
        *reinterpret_cast<void**>(p) = &g_w97m_pool_vft1_1425e9c98;
        *w97_at<u64>(p, 48) = 0;
        *w97_at<char*>(p, 32) = name;
        *w97_at<i32>(p, 8) = 176;
        *w97_at<i32>(p, 40) = w92b_pool_create_1411f7a50(176, n, name, 18, 0);
        g_w97am_skel_pools_142f41f78[i] = p;
    }
    u8* sp = static_cast<u8*>(Adapt_w57a_AllocTagged(56, 18, kM2CacheFile, h, 691, 0));
    *reinterpret_cast<void**>(sp) = &g_w97m_pool_vft0_1425e9c90;
    std::memset(sp + 8, 0, 32);
    Adapt_w92b_pool_base_init_1411f8980(sp);
    *reinterpret_cast<void**>(sp) = &g_w97m_pool_vft1_1425e9c98;
    *w97_at<const char*>(sp, 32) = "CM2SkeletonShared";
    *w97_at<u64>(sp, 48) = 0;
    *w97_at<i32>(sp, 8) = 592;
    *w97_at<i32>(sp, 40) = w92b_pool_create_1411f7a50(592, 128, "CM2SkeletonShared", 18, 0);
    g_w97am_skel_shared_pool_142f41f88 = sp;
    w97am_skel_cache_init_141179e00();
    if (flags & 0x400) w97am_m2_dbg_141137110(0);
}
