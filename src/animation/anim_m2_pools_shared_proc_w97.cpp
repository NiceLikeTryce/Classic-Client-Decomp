// Wave 97: animation M2Model pools init, M2Shared dtor, M2SharedProcedural build.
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

extern void* g_w97m_pool_vft0_1425e9c90;
extern void* g_w97m_pool_vft1_1425e9c98;
extern void* g_w97m_accum_bounds_pool_142f41c78;
extern void* g_w97m_effect_pool_142f41c80;
extern void* g_w97m_matrix_pool_142f41c88;
extern void* g_w97m_wind_phase_pool_142f41c90;
extern void* g_w97m_bone_seq_pool_142f41c70;

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kM2ModelFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Model.cpp";
static constexpr const char* kM2SharedFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shared.cpp";
static constexpr const char* kM2SharedProcFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SharedProcedural.cpp";
static constexpr const char* kM2SharedNodeTag =
    ".?AU?$chained_hash_node@U?$pair@$$CBHPEAVCM2Shared@@@blz@@@blz@@";
static constexpr const char* kM2KeyframeListTag =
    ".?AV?$TSList@UCM2KeyframeData@@V?$TSGetLink@UCM2KeyframeData@@@@$07@@";

inline u32 fnv1a_tail_m(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

inline u64 fmix64_m(u64 x) noexcept {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDull;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ull;
    x ^= x >> 33;
    return x;
}

struct W97mLink {
    W97mLink* next;
    u64 prev_tagged;
};

struct W97mList {
    i32 offset;
    W97mLink head;
};

struct W97mHashNode {
    W97mHashNode* next;
    i32 key;
    i32 pad;
    void* val;
};

struct W97mHashTable {
    u8 pad[32];
    u64 bucket_count;
    W97mHashNode** buckets;
    u64 count;
};

struct W97mPool {
    void* vft;
    u32 item_size;
    u32 pad0c;
    u64 f10;
    u64 f18;
    const char* name;
    i32 pool_id;
    i32 pad2c;
    u64 f30;
};
static_assert(sizeof(W97mPool) == 56, "W97mPool size");

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void w97m_obj_free_14150c090(void* ptr); // 0x14150CC90
extern void* w97m_obj_alloc_14150be60(std::uint32_t size, const char* file, std::int32_t line, std::int32_t tag, std::int32_t flags); // 0x14150CA60
struct W92bDb2PoolEntry;
extern "C" void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
static inline void Adapt_w92b_pool_base_init_1411f8980(void* _a0) { w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(_a0)); }
extern i32 w92b_pool_create_1411f7a50(i32 elem_sz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50

extern void w97m_shared_pre_dtor1_141122ee0(); // 0x141123AE0
extern void w97m_shared_pre_dtor2_141122d50(void* self); // 0x141123950
extern std::uint32_t w97m_shared_file_id_1405abfe0(void* key, std::uint32_t flags); // 0x1405ACBE0
extern void w97m_shared_rel_a_141124660(void* self, std::uint8_t flag); // 0x141125260
extern void w97m_shared_rel_b_141125a60(void* self, std::uint8_t flag); // 0x141126660
extern void* w93a_tslist_head_140211980(void* list); // 0x140211980
extern void w97m_tslist_clear_140255fc0(void* list); // 0x140256BC0
extern void w97m_buf_rel_1403e2200(void* buf); // 0x1403E2E00
extern void* w97m_gx_dev_14041fd70(); // 0x140420970
extern void w97m_ibuf_rel_1403e4c00(void* buf); // 0x1403E5800
extern void w97m_m2_sub_rel_141112f60(); // 0x141113B60
extern void w97m_phys_rel_1414a3ed0(); // 0x1414A4AD0
extern void w97m_skel_unreg_14117d330(void* skel, void* shared); // 0x14117DF30
extern void w97m_skel_dec_14117cbb0(void* skel); // 0x14117D7B0
extern void w97m_skel_extra_rel_14117cfc0(void* skel); // 0x14117DBC0

extern std::int32_t w97am_m2_parse_141129380(void* hdr, std::uint32_t size, void* base, void* ctx); // 0x141129F80
extern void w97am_err_hdr_141137120(const char* file, std::int32_t line); // 0x141137D20
extern const char* w97am_m2_name_141126280(void* shared); // 0x141126E80
extern void w97am_err_msg_141137070(const char* fmt, const char* name); // 0x141137C70

static W97mPool* create_m2_pool(i32 item_size, i32 block_count, const char* name, i32 line) noexcept {
    auto* p = static_cast<W97mPool*>(
        Adapt_w57a_AllocTagged(static_cast<i32>(sizeof(W97mPool)), 18, kM2ModelFile, fnv1a_tail_m(kM2ModelFile), line, 0));
    p->vft = &g_w97m_pool_vft0_1425e9c90;
    p->item_size = 0;
    p->f10 = 0;
    p->f18 = 0;
    p->name = nullptr;
    Adapt_w92b_pool_base_init_1411f8980(p);
    p->vft = &g_w97m_pool_vft1_1425e9c98;
    p->pool_id = -1;
    p->f30 = 0;
    p->item_size = static_cast<u32>(item_size);
    p->name = name;
    p->pool_id = w92b_pool_create_1411f7a50(item_size, block_count, name, 18, 0);
    p->vft = &g_w97m_pool_vft1_1425e9c98;
    p->f30 = 0;
    return p;
}

static void unlink_m2_link(W97mLink* node) noexcept {
    W97mLink* next = node->next;
    if (!next) return;
    u64 prev = node->prev_tagged;
    W97mLink** slot = nullptr;
    if ((prev & 1ull) || prev == 0) {
        slot = reinterpret_cast<W97mLink**>(prev & ~1ull);
    } else {
        i32 delta = static_cast<i32>(reinterpret_cast<std::uintptr_t>(node)) -
                    *reinterpret_cast<i32*>(reinterpret_cast<u8*>(next) + 8);
        slot = reinterpret_cast<W97mLink**>(prev + static_cast<i64>(delta));
    }
    *slot = next;
    next->prev_tagged = prev;
    node->next = nullptr;
    node->prev_tagged = 0;
}

} // namespace

// 0x141145BA0 (977B) [IDA 0x141144FA0]
void* M2ModelInitPools() {
    g_w97m_accum_bounds_pool_142f41c78 = create_m2_pool(68, 16, "M2 Accum Bounds Pool", 439);
    g_w97m_effect_pool_142f41c80 = create_m2_pool(168, 64, "M2 Model Effect Pool", 440);
    g_w97m_matrix_pool_142f41c88 = create_m2_pool(68, 8, "M2 Model Matrix Pool", 441);
    g_w97m_wind_phase_pool_142f41c90 = create_m2_pool(16, 64, "M2 Model Wind Phase Pool", 442);
    g_w97m_bone_seq_pool_142f41c70 = create_m2_pool(104, 1024, "M2 Bone Seq Pool", 15399);
    return &g_w97m_pool_vft1_1425e9c98;
}

// 0x141122B30 (967B) [IDA 0x141121F30]
void M2SharedDestroy(u8* self) {
    w97m_shared_pre_dtor1_141122ee0();
    w97m_shared_pre_dtor2_141122d50(self);

    auto* owner = *w97_at<W97mHashTable*>(self, 8);
    if (owner) {
        i32 key = *w97_at<i32>(self, 336);
        if (key <= 0) {
            u32 flags = *w97_at<u32>(self, 16);
            key = static_cast<i32>(w97m_shared_file_id_1405abfe0(self + 76, (flags >> 13) & 0x20u));
        }
        if (key != 0 && owner->buckets) {
            u64 b = (owner->bucket_count - 1) & fmix64_m(static_cast<u64>(static_cast<i64>(key)));
            W97mHashNode** prev = &owner->buckets[b];
            for (W97mHashNode* cur = *prev; cur; cur = cur->next) {
                if (cur->key == key) break;
                prev = &cur->next;
            }
            if (*prev) {
                W97mHashNode* dead = *prev;
                W97mHashNode* next = dead->next;
                w57a_SMemFree(dead, kM2SharedNodeTag, -6);
                *prev = next;
                --owner->count;
            }
        }
    }

    if (void* p1008 = *w97_at<void*>(self, 1008)) {
        w57a_SMemFree(p1008, kM2SharedFile, 427);
        *w97_at<void*>(self, 1008) = nullptr;
    }
    if (void* p944 = *w97_at<void*>(self, 944)) {
        blz_free_14020a400(p944);
        *w97_at<void*>(self, 944) = nullptr;
        *w97_at<u32>(self, 936) = 0;
    }

    w97m_shared_rel_a_141124660(self, 1);
    w97m_shared_rel_b_141125a60(self, 1);

    auto* kf_list = w97_at<W97mList>(self, 408);
    while (W97mLink* node = static_cast<W97mLink*>(w93a_tslist_head_140211980(kf_list))) {
        void* data = reinterpret_cast<void**>(node)[3];
        w97m_obj_free_14150c090(data);
        unlink_m2_link(node);
        w57a_SMemFree(node, kM2KeyframeListTag, -2);
    }

    u32* slot = w97_at<u32>(self, 664);
    for (i32 i = 0; i < 4; ++i) {
        w97m_buf_rel_1403e2200(slot - 6);
        w97m_buf_rel_1403e2200(slot - 4);
        if (*slot != 0xFFFFFFFFu) {
            void* dev = w97m_gx_dev_14041fd70();
            using RelFn = void(__fastcall*)(void*, u32);
            (*reinterpret_cast<RelFn**>(dev))[3](dev, *slot);
            *slot = 0xFFFFFFFFu;
        }
        auto** ptrs = reinterpret_cast<void**>(slot);
        if (ptrs[1]) {
            w97m_ibuf_rel_1403e4c00(slot + 2);
            ptrs[1] = nullptr;
        }
        if (ptrs[-1]) {
            w97m_m2_sub_rel_141112f60();
            ptrs[-1] = nullptr;
        }
        if (ptrs[-4]) {
            w57a_SMemFree(ptrs[-4], kM2SharedFile, 149);
            ptrs[-4] = nullptr;
        }
        if (ptrs[-6]) {
            w97m_obj_free_14150c090(ptrs[-6]);
            ptrs[-6] = nullptr;
            ptrs[-5] = nullptr;
        }
        slot += 18;
    }

    if (*w97_at<void*>(self, 928)) {
        w97m_phys_rel_1414a3ed0();
        *w97_at<void*>(self, 928) = nullptr;
    }
    if (void* p456 = *w97_at<void*>(self, 456)) {
        w97m_obj_free_14150c090(p456);
        *w97_at<void*>(self, 456) = nullptr;
    }
    *w97_at<void*>(self, 472) = nullptr;

    if (void* skel = *w97_at<void*>(self, 1032)) {
        w97m_skel_unreg_14117d330(skel, self);
        w97m_skel_dec_14117cbb0(skel);
        if ((*w97_at<u32>(self, 16) & 0x80000u) != 0) {
            w97m_skel_extra_rel_14117cfc0(skel);
        }
        *w97_at<void*>(self, 1032) = nullptr;
    }

    unlink_m2_link(w97_at<W97mLink>(self, 992));
    w97m_tslist_clear_140255fc0(w97_at<W97mList>(self, 952));
    w97m_tslist_clear_140255fc0(w97_at<W97mList>(self, 432));
    w97m_tslist_clear_140255fc0(kf_list);
    w97m_tslist_clear_140255fc0(w97_at<W97mList>(self, 384));
    unlink_m2_link(w97_at<W97mLink>(self, 56));
}

// 0x141181680 (937B) [IDA 0x141180A80]
i32 M2SharedBuildProcedural(u8* self, const char* name, u32 bone_count, const void* bone_data, const u8* bounds) {
    u32 name_len = static_cast<u32>(std::strlen(name)) + 1;
    u32 bones_bytes = 48u * bone_count;
    u32 alloc_size = name_len + bones_bytes + 549u;
    u32 payload_size = alloc_size - 8u;

    if (void* old_buf = *w97_at<void*>(self, 456)) {
        w97m_obj_free_14150c090(old_buf);
    }
    u8* raw = static_cast<u8*>(w97m_obj_alloc_14150be60(alloc_size, kM2SharedProcFile, 107, 18, 0));
    *w97_at<u8*>(self, 456) = raw;
    std::memset(raw, 0, alloc_size);

    u8* hdr = raw + 8;
    *w97_at<u8*>(self, 472) = hdr;
    *reinterpret_cast<u32*>(hdr) = 808600653u; // 'MD20'
    *w97_at<u32>(hdr, 4) = 274u;
    *w97_at<u32>(hdr, 8) = name_len;
    *w97_at<u32>(hdr, 12) = 304u;
    if (name_len != 0) {
        std::strncpy(w97_at<char>(hdr, 304), name, name_len - 1);
        hdr[304 + name_len - 1] = 0;
    }

    u32 bones_off = name_len + 304u;
    std::memcpy(hdr + 160, bounds, 28);
    *w97_at<u32>(hdr, 64) = bones_off;
    *w97_at<u32>(hdr, 60) = bone_count;
    std::memcpy(hdr + bones_off, bone_data, bones_bytes);

    u32 seq_off = bones_bytes + name_len + 304u;
    *w97_at<u32>(hdr, 28) = 1u;
    *w97_at<u32>(hdr, 32) = seq_off;
    u8* seq = hdr + seq_off;
    *w97_at<u32>(seq, 4) = 1u;
    *w97_at<u32>(seq, 12) = 32u;
    *w97_at<u32>(seq, 16) = 1u;
    std::memcpy(seq + 32, bounds, 28);
    *w97_at<u16>(seq, 60) = 0xFFFFu;

    u32 bone_off = bones_bytes + name_len + 368u;
    *w97_at<u32>(hdr, 44) = 1u;
    *w97_at<u32>(hdr, 48) = bone_off;
    u8* bone = hdr + bone_off;
    *reinterpret_cast<i32*>(bone) = -1;
    *w97_at<u32>(bone, 4) = 0x100000u;
    *w97_at<u16>(bone, 8) = 0xFFFFu;
    *w97_at<i32>(bone, 12) = -136300657;
    *w97_at<u32>(bone, 84) = *w97_at<const u32>(bounds, 8);

    u32 bone_lut_off = bones_bytes + name_len + 456u;
    *w97_at<u32>(hdr, 52) = 1u;
    *w97_at<u32>(hdr, 56) = bone_lut_off;
    *reinterpret_cast<u16*>(hdr + bone_lut_off) = 0xFFFFu;

    u32 tex_off = bones_bytes + name_len + 458u;
    *w97_at<u32>(hdr, 80) = 1u;
    *w97_at<u32>(hdr, 84) = tex_off;
    *w97_at<u16>(hdr + tex_off, 4) = 3u;
    *w97_at<u32>(hdr + tex_off, 8) = 11u;
    *w97_at<u32>(hdr + tex_off, 12) = bones_bytes + name_len + 474u;
    std::strncpy(reinterpret_cast<char*>(hdr + bones_bytes + name_len + 474u), "procedural", 10);
    hdr[bones_bytes + name_len + 484u] = 0;

    u32 trans_off = name_len + bones_bytes + 485u;
    *w97_at<u32>(hdr, 88) = 1u;
    *w97_at<u32>(hdr, 92) = trans_off;
    u32 ts_off = trans_off + 20u;
    u8* trans = hdr + trans_off;
    *w97_at<u16>(trans, 2) = 0xFFFFu;
    *w97_at<u32>(trans, 4) = 1u;
    *w97_at<u32>(trans, 8) = ts_off;
    *reinterpret_cast<u32*>(hdr + ts_off) = 1u;
    *w97_at<u32>(hdr + ts_off, 4) = ts_off + 8u;
    u32 val_off = ts_off + 10u;
    *w97_at<u32>(trans, 12) = 1u;
    *w97_at<u32>(trans, 16) = val_off;
    *reinterpret_cast<u32*>(hdr + val_off) = 1u;
    u32 weight_off = ts_off + 18u;
    *w97_at<u32>(hdr + val_off, 4) = weight_off;
    *reinterpret_cast<u16*>(hdr + weight_off) = 0x7FFFu;

    *w97_at<u32>(hdr, 104) = 1u;
    *w97_at<u32>(hdr, 108) = name_len + bones_bytes + 527u;
    *w97_at<u32>(hdr, 112) = 1u;
    u32 blend_off = name_len + bones_bytes + 529u;
    *w97_at<u32>(hdr, 116) = blend_off;
    *reinterpret_cast<u16*>(hdr + blend_off) = 1u;
    *w97_at<u32>(hdr, 120) = 1u;
    *w97_at<u32>(hdr, 124) = name_len + bones_bytes + 533u;
    *w97_at<u32>(hdr, 128) = 1u;
    *w97_at<u32>(hdr, 132) = name_len + bones_bytes + 535u;
    *w97_at<u32>(hdr, 144) = 1u;
    *w97_at<u32>(hdr, 148) = name_len + bones_bytes + 537u;
    *w97_at<u32>(hdr, 152) = 1u;
    u32 tex_lut_off = name_len + bones_bytes + 539u;
    *w97_at<u32>(hdr, 156) = tex_lut_off;
    *reinterpret_cast<u16*>(hdr + tex_lut_off) = 0xFFFFu;
    *w97_at<u32>(hdr, 68) = 1u;

    struct ParseCtx {
        i32 mode;
        u8 pad[44];
        void* seq_ptr;
        u16 tail;
        u8 pad2[6];
    } ctx{};
    ctx.mode = -1;
    ctx.seq_ptr = hdr + 28;

    if (w97am_m2_parse_141129380(hdr, payload_size, hdr, &ctx)) {
        *w97_at<u32>(self, 16) |= 1u;
        return 1;
    }
    w97am_err_hdr_141137120(kM2SharedProcFile, 221);
    w97am_err_msg_141137070("Corrupt model data: %s", w97am_m2_name_141126280(self));
    return 0;
}
