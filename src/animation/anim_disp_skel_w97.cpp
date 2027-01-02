// Wave 97: animation ObjectDisplay handle event and M2SkeletonShared destroy.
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
#include <intrin.h>

extern void* g_w97ab_cb_vft_1427c3858;
extern std::uint8_t g_w97ab_disp_db2_142cde480[];
extern void** g_w97ab_shake_mgr_142bc1308;
extern void* g_w97ab_bone_pool_142f41f70;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kObjDispFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ObjectDisplay.cpp";
static constexpr const char* kSkelFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SkeletonShared.cpp";
static constexpr const char* kBoneOffTag =
    ".?AV?$TSList@UCM2BoneOffsetSkeletonLoad@@V?$TSGetLink@UCM2BoneOffsetSkeletonLoad@@@@$07@@";
static constexpr const char* kKeyframeListTag =
    ".?AV?$TSList@UCM2KeyframeData@@V?$TSGetLink@UCM2KeyframeData@@@@$07@@";

struct W97abLink {
    W97abLink* next;
    u64 prev_tagged;
};

extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::int32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
extern void w93d_sz_prm_init_140a0aff0(void* p); // 0x140A0AFF0
extern void w93d_sz_prm_dtor_1409c5b40(void* p); // 0x1409C5B40
extern std::uint8_t w97o_sound_live_14152a080(std::uint32_t handle); // 0x14152AC80
extern std::uint8_t w93a_dyn_mode_14157b5a0(std::int32_t a, std::int32_t b); // 0x14157B5A0
extern void w97ab_cb_fn_1412d6d98(); // 0x1412D7998
extern std::uint32_t w97ab_disp_snd_id_14128bc50(const void* rec); // 0x14128C850
extern void w95k_cas_name_1423891d0(std::uint32_t id, char* out, std::uint32_t cap); // 0x1423891D0
extern void w97ab_play_go_141294ef0(std::int32_t slot, std::uint64_t a, std::int32_t b, std::uint32_t id, void* h, const void* g); // 0x141295AF0
extern std::uint8_t w97ab_snd_blocked_14152a410(std::uint32_t a, std::uint64_t b); // 0x14152B010
extern void w93a_dyn_pick_14157b1e0(const void* g, std::uint32_t* prio); // 0x14157B1E0
extern void w93a_dyn_spawn_14152be90(std::uint32_t a, std::uint64_t b, void* params, std::int32_t h, std::int32_t c, std::int32_t d, void* e); // 0x14152BE90

extern void w97m_skel_dec_14117cbb0(void* skel); // 0x14117D7B0
extern std::uint32_t w97m_shared_file_id_1405abfe0(void* key, std::uint32_t flags); // 0x1405ACBE0
extern void* w93a_tslist_head_140211980(void* list); // 0x140211980
extern void w97m_tslist_clear_140255fc0(void* list); // 0x140256BC0
extern void w97m_obj_free_14150c090(void* ptr); // 0x14150CC90
extern void pool_free_slot_1411f7040(std::uint32_t pool_id, std::uint32_t idx); // 0x1411F7C40
extern void w97ab_async_cancel_1408a7d50(void* handle); // 0x1408A8950
extern void w97ab_skel_clear_141178400(void* list); // 0x141179000
extern void w97ab_skel_unreg_1411785c0(void* self); // 0x1411791C0
extern void w97ab_umap_erase_14117d720(void* map, std::uint32_t* key); // 0x14117E320
extern void w97ab_seq_dtor_141121db0(void* seq); // 0x1411229B0
extern void w97ab_kf_dtor_141121df0(void* kf); // 0x1411229F0

static void unlink_ab(W97abLink* node) noexcept {
    W97abLink* next = node->next;
    if (!next) return;
    u64 prev = node->prev_tagged;
    W97abLink** slot = ((prev & 1ull) || !prev)
        ? reinterpret_cast<W97abLink**>(prev & ~1ull)
        : reinterpret_cast<W97abLink**>(prev + static_cast<i32>(reinterpret_cast<std::uintptr_t>(node)) -
                                        *reinterpret_cast<i32*>(reinterpret_cast<u8*>(next) + 8));
    *slot = next;
    next->prev_tagged = prev;
    node->next = nullptr;
    node->prev_tagged = 0;
}

} // namespace

// 0x1412955C0 (1324B) [IDA 0x1412949C0]
void ObjectDisplayHandleEvent(u32 event_tag, u32 a2, u64 a3, i32 a4, u32 display_id, u32* out_handle, const u64* guid, const u64* target_guid) {
    u8 snd[384]{};
    w93d_sz_prm_init_140a0aff0(snd);

    if (guid[1] >> 58) {
        auto* cb_slot = w97_at<u64>(snd, 144);
        u64 cur = (cb_slot[0] & 1ull) ? (cb_slot[0] & ~1ull) : reinterpret_cast<u64>(cb_slot);
        if (cur) {
            using DtorFn = void(__fastcall*)(u64, i32);
            (*reinterpret_cast<DtorFn**>(cur))[0](cur, 0);
            if (cb_slot[0] & 1ull) w57a_SMemFree(reinterpret_cast<void*>(cb_slot[0] & ~1ull), nullptr, -6);
        }
        cb_slot[0] = reinterpret_cast<u64>(&g_w97ab_cb_vft_1427c3858);
        cb_slot[1] = reinterpret_cast<u64>(w97ab_cb_fn_1412d6d98) + 8;
        std::memcpy(snd + 184, guid, 16);
    }

    if (u8* u = w90_taxi_lookup_141484770(target_guid, 1u, kObjDispFile, 5459)) {
        snd[351] = ((*reinterpret_cast<u32*>(*w97_at<u8*>(u, 16) + 20) & 2u) != 0) ? 1 : 0;
    }

    i32 found = 0;
    u8* rec = Adapt_w90_spell_get_record_1408644b0(g_w97ab_disp_db2_142cde480, display_id, 0, &found);
    char name[272]{};
    w95k_cas_name_1423891d0(w97ab_disp_snd_id_14128bc50(rec + 28), name, 260);

    i32 go_slot = -1;
    switch (event_tag) {
        case 0x304F4724u: go_slot = 0; break;
        case 0x314F4724u: go_slot = 1; break;
        case 0x324F4724u: go_slot = 2; break;
        case 0x334F4724u: go_slot = 3; break;
        case 0x344F4724u: go_slot = 4; break;
        case 0x354F4724u: go_slot = 5; break;
        case 0x30434724u: go_slot = 6; break;
        case 0x31434724u: go_slot = 7; break;
        case 0x32434724u: go_slot = 8; break;
        case 0x33434724u: go_slot = 9; break;
        default: break;
    }
    if (go_slot >= 0) {
        w97ab_play_go_141294ef0(go_slot, a3, a4, display_id, out_handle, guid);
        w93d_sz_prm_dtor_1409c5b40(snd);
        return;
    }

    if (event_tag == 0x4B485324u || event_tag == 0x58465324u) {
        using ShakeFn = void(__fastcall*)(void*, u32, u64);
        (*reinterpret_cast<ShakeFn**>(g_w97ab_shake_mgr_142bc1308))[1](g_w97ab_shake_mgr_142bc1308, a2, a3);
    } else if (event_tag == 0x4C534E24u) {
        if (out_handle && !w97o_sound_live_14152a080(*out_handle) && !w97ab_snd_blocked_14152a410(a2, a3)) {
            *w97_at<i32>(snd, 20) = 1;
            *w97_at<i32>(snd, 56) = 1;
            *w97_at<i32>(snd, 36) = 128;
            snd[341] = 1;
            snd[344] = 1;
            *w97_at<i32>(snd, 312) = 6;
            *w97_at<i32>(snd, 324) = 6;
            u32 prio = 7;
            w93a_dyn_pick_14157b1e0(target_guid, &prio);
            if (prio > 7u) prio = 7u;
            u8 ch = w93a_dyn_mode_14157b5a0(4, static_cast<i32>(prio));
            snd[0] = (ch == 0xFFu) ? 22u : ch;
            w93a_dyn_spawn_14152be90(a2, a3, snd, static_cast<i32>(reinterpret_cast<std::uintptr_t>(out_handle)), 0, 0, nullptr);
        }
    } else if (event_tag == 0x444E5324u || event_tag == 0x4F534E24u) {
        u32 prio = 7;
        w93a_dyn_pick_14157b1e0(guid, &prio);
        if (prio > 7u) prio = 7u;
        u8 ch = w93a_dyn_mode_14157b5a0(4, static_cast<i32>(prio));
        snd[0] = (ch == 0xFFu) ? 22u : ch;
        w93a_dyn_spawn_14152be90(a2, a3, snd, 0, 0, 0, nullptr);
    }
    w93d_sz_prm_dtor_1409c5b40(snd);
}

// 0x1411784A0 (1160B) [IDA 0x1411778A0]
void M2SkeletonSharedDestroy(u8* self) {
    if (u8* parent = *w97_at<u8*>(self, 568)) {
        u64 cur = *w97_at<u64>(parent, 344);
        cur = ((cur & 1ull) || !cur) ? 0 : cur;
        while (cur && (cur & 1ull) == 0) {
            u64 next = *w97_at<u64>(cur, 8);
            if (*w97_at<i32>(cur, 16) == 2 && *w97_at<u8*>(cur, 32) == self) {
                unlink_ab(reinterpret_cast<W97abLink*>(cur));
                u8* pool = static_cast<u8*>(g_w97ab_bone_pool_142f41f70);
                u32 stride = *w97_at<u32>(pool, 8);
                _InterlockedExchangeAdd64(w97_at<volatile long long>(pool, 16), -1);
                pool_free_slot_1411f7040(*w97_at<u32>(pool, 40),
                                              *reinterpret_cast<u32*>(cur + stride - 4));
            }
            cur = next;
        }
        w97m_skel_dec_14117cbb0(parent);
        *w97_at<u8*>(self, 568) = nullptr;
    }

    u64 c368 = *w97_at<u64>(self, 368);
    c368 = ((c368 & 1ull) || !c368) ? 0 : c368;
    while (c368 && (c368 & 1ull) == 0) {
        u64 next = *w97_at<u64>(c368, 8);
        if (void* h = *w97_at<void*>(c368, 16)) {
            w97ab_async_cancel_1408a7d50(h);
            *w97_at<void*>(c368, 16) = nullptr;
        }
        c368 = next;
    }

    u32* flags = w97_at<u32>(self, 16);
    if (*flags & 8u) *flags |= 0x10u;
    else w97ab_skel_clear_141178400(self + 352);

    if (void* h312 = *w97_at<void*>(self, 312)) {
        w97ab_async_cancel_1408a7d50(h312);
        *w97_at<void*>(self, 312) = nullptr;
    }

    u64 c504 = *w97_at<u64>(self, 504);
    c504 = ((c504 & 1ull) || !c504) ? 0 : c504;
    while (c504 && (c504 & 1ull) == 0) {
        u64 next = *w97_at<u64>(c504, 8);
        w97ab_async_cancel_1408a7d50(*w97_at<void*>(c504, 16));
        *w97_at<void*>(c504, 16) = nullptr;
        unlink_ab(reinterpret_cast<W97abLink*>(c504));
        w57a_SMemFree(reinterpret_cast<void*>(c504), kBoneOffTag, -2);
        c504 = next;
    }

    w97ab_skel_unreg_1411785c0(self);
    if (u8* owner = *w97_at<u8*>(self, 8)) {
        u32 key = self[44] ? w97m_shared_file_id_1405abfe0(self + 44, 0) : *w97_at<u32>(self, 304);
        if (key) w97ab_umap_erase_14117d720(owner + 16, &key);
    }

    if (u8* seqs = *w97_at<u8*>(self, 520)) {
        u32 count = *w97_at<u32>(self, 512);
        for (u32 i = 0; i < count; ++i) w97ab_seq_dtor_141121db0(seqs + 32ull * i);
        *w97_at<void*>(self, 520) = nullptr;
        *w97_at<u32>(self, 512) = 0;
    }

    while (void* kf = w93a_tslist_head_140211980(self + 376)) {
        w97ab_kf_dtor_141121df0(kf);
        w57a_SMemFree(kf, kKeyframeListTag, -2);
    }

    if (void* p472 = *w97_at<void*>(self, 472)) {
        w57a_SMemFree(p472, kSkelFile, 221);
        *w97_at<void*>(self, 472) = nullptr;
    }
    if (void* p408 = *w97_at<void*>(self, 408)) {
        w97m_obj_free_14150c090(p408);
        *w97_at<void*>(self, 408) = nullptr;
    }
    if (void* p400 = *w97_at<void*>(self, 400)) {
        w97m_obj_free_14150c090(p400);
        *w97_at<void*>(self, 400) = nullptr;
    }
    *w97_at<void*>(self, 424) = nullptr;

    unlink_ab(w97_at<W97abLink>(self, 552));
    unlink_ab(w97_at<W97abLink>(self, 536));
    w97m_tslist_clear_140255fc0(self + 488);
    w97m_tslist_clear_140255fc0(self + 376);
    w97m_tslist_clear_140255fc0(self + 352);
    w97m_tslist_clear_140255fc0(self + 328);
    unlink_ab(w97_at<W97abLink>(self, 24));
}
