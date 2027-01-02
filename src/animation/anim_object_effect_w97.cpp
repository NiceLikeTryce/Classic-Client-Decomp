// Wave 97: animation CObjectEffect::TriggerLoopingEffect.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/animation.h"

#include <cstddef>
#include <cstdint>

extern std::uint8_t g_w97o_effect_db2_142cde0a0[];
extern std::uint8_t g_w97o_group_db2_142cdf5f0[];

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kObjEffFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ObjectEffect.cpp";
static constexpr const char* kGroupNodeTag =
    ".?AU?$chained_hash_node@U?$pair@$$CBHUOBJ_EFFECT_GROUP_LOOKUP@@@blz@@@blz@@";

inline u32 fnv1a_tail_o(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

inline u64 fmix64_o(u64 x) noexcept {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDull;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ull;
    x ^= x >> 33;
    return x;
}

struct W97oEntry {
    W97oEntry* next;
    W97oEntry* prev;
    u32 handle;
    u32 effect_id;
    u64* owner;
    i32 started;
    i32 refcount;
};
static_assert(sizeof(W97oEntry) == 40, "W97oEntry size");

struct W97oInnerNode {
    W97oInnerNode* next;
    u32 key;
    u32 pad;
    W97oEntry* entry;
};

struct W97oInnerMap {
    u64 bucket_count;
    W97oInnerNode** buckets;
    u64 count;
    float load_factor;
    u32 pad;
};

struct W97oGroupNode {
    W97oGroupNode* next;
    i32 group_id;
    u32 pad;
    W97oInnerMap map;
};
static_assert(sizeof(W97oGroupNode) == 48, "W97oGroupNode size");

struct W97oRecKey {
    u64 lo;
    i32 hi;
    u32 pad;
};

struct W97oStartArg {
    i32 group_val;
    u32 pad;
    W97oEntry* entry;
};

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::int32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
extern void w97o_grp_init_14138a820(void* map, std::uint64_t cap); // 0x14138B420
extern void w97o_grp_rehash_14138a0c0(void* map); // 0x14138ACC0
extern W97oEntry** w97o_inner_get_141384020(void* map, std::uint32_t* key); // 0x141384C20
extern std::uint32_t w97o_db2_group_id_141384f80(const void* rec); // 0x141385B80
extern void w97an_oe_ins_141383750(void* mgr, void* out, W97oStartArg* arg); // 0x141384350
extern std::uint8_t w97o_db2_slot_1413843c0(const void* rec); // 0x141384FC0
extern void w97an_oe_spawn_141385d50(void* owner, W97oStartArg* arg, std::uint32_t slot, W97oRecKey* key); // 0x141386950
extern std::uint8_t w97o_db2_is_sound_1413849a0(const void* rec); // 0x1413855A0
extern std::uint8_t w97o_sound_live_14152a080(std::uint32_t handle); // 0x14152AC80
extern void w97o_sound_inc_1415248f0(std::uint32_t handle); // 0x1415254F0
extern std::uint32_t w97o_db2_sound_id_141384d80(const void* rec); // 0x141385980
extern std::uint8_t w97o_sound_is_3d_141526060(std::uint32_t sound_id); // 0x141526C60
extern void w93d_sz_prm_init_140a0aff0(void* p); // 0x140A0AFF0
extern std::uint8_t w93a_dyn_mode_14157b5a0(std::int32_t a, std::int32_t b); // 0x14157B5A0
extern void w97an_snd_play_141298400(void* obj_snd, std::uint32_t sound_id, void* req); // 0x141299000
extern void w93d_sz_prm_dtor_1409c5b40(void* p); // 0x1409C5B40
extern void w97an_oe_post_141387610(void* grp_rec, void* self, W97oEntry* entry); // 0x141388210

} // namespace

// 0x14138989C (1294B) [IDA 0x141388C9C]
void ObjectEffectTriggerLooping(u64* self, u32 effect_id, i32 group_id) {
    u8 found = 0;
    u8* rec = Adapt_w90_spell_get_record_1408644b0(g_w97o_effect_db2_142cde0a0, effect_id, 0, &found);
    if (!rec) return;

    auto** buckets = reinterpret_cast<W97oGroupNode**>(self[7]);
    if (!buckets) {
        w97o_grp_init_14138a820(self + 6, self[6]);
        buckets = reinterpret_cast<W97oGroupNode**>(self[7]);
    }

    u64 bidx = (self[6] - 1) & fmix64_o(static_cast<u64>(static_cast<i64>(group_id)));
    W97oGroupNode** slot = &buckets[bidx];
    for (W97oGroupNode* n = *slot; n; n = n->next) {
        if (n->group_id == group_id) break;
        slot = &n->next;
    }

    W97oGroupNode* grp = *slot;
    if (!grp) {
        grp = static_cast<W97oGroupNode*>(
            Adapt_w57a_AllocTagged(static_cast<i32>(sizeof(W97oGroupNode)), 11, kGroupNodeTag, fnv1a_tail_o(kGroupNodeTag), -6, 0));
        if (grp) {
            grp->next = buckets[bidx];
            grp->group_id = group_id;
            grp->map.bucket_count = 8;
            grp->map.buckets = nullptr;
            grp->map.count = 0;
            grp->map.load_factor = 1.0f;
        }
        buckets[bidx] = grp;
        ++self[8];
        w97o_grp_rehash_14138a0c0(self + 6);
    }

    auto* active_sentinel = reinterpret_cast<W97oEntry*>(self + 16);
    for (W97oEntry* e = active_sentinel->next; e != active_sentinel; e = e->next) {
        if (e->effect_id == effect_id) {
            *w97o_inner_get_141384020(&grp->map, &effect_id) = e;
            if (e->next) {
                e->prev->next = e->next;
                e->next->prev = e->prev;
            }
            auto* head = reinterpret_cast<W97oEntry*>(self + 14);
            e->next = head;
            e->prev = reinterpret_cast<W97oEntry*>(self[15]);
            self[15] = reinterpret_cast<u64>(e);
            e->prev->next = e;
            if (w97o_db2_is_sound_1413849a0(rec + 12) == 1) {
                w97o_sound_inc_1415248f0(e->handle);
                ++e->refcount;
            }
            return;
        }
    }

    if (grp->map.buckets) {
        u64 ib = (grp->map.bucket_count - 1) & fmix64_o(static_cast<u64>(static_cast<i32>(effect_id)));
        W97oInnerNode** islot = &grp->map.buckets[ib];
        for (W97oInnerNode* in = *islot; in; in = in->next) {
            if (in->key == effect_id) break;
            islot = &in->next;
        }
        if (*islot) {
            ++(*islot)->entry->refcount;
            return;
        }
    }

    auto* e = static_cast<W97oEntry*>(
        Adapt_w57a_AllocTagged(static_cast<i32>(sizeof(W97oEntry)), 3, kObjEffFile, fnv1a_tail_o(kObjEffFile), 919, 0));
    e->next = nullptr;
    e->prev = nullptr;
    e->handle = 0;
    e->effect_id = effect_id;
    e->owner = self;
    e->started = 0;
    e->refcount = 1;
    *w97o_inner_get_141384020(&grp->map, &effect_id) = e;

    auto* head = reinterpret_cast<W97oEntry*>(self + 14);
    e->next = head;
    e->prev = reinterpret_cast<W97oEntry*>(self[15]);
    self[15] = reinterpret_cast<u64>(e);
    e->prev->next = e;

    u8* grp_rec = nullptr;
    i32 grp_val = 0;
    u32 gid = w97o_db2_group_id_141384f80(rec + 12);
    if (gid) {
        u32 tmp_id = 0;
        u8* gr = Adapt_w90_spell_get_record_1408644b0(g_w97o_group_db2_142cdf5f0, gid, 0, &tmp_id);
        if (gr && gr[16] && gr[17] && gr[18]) {
            grp_rec = gr;
            grp_val = static_cast<i32>(gr[16]);
        }
    }

    W97oStartArg arg{ grp_val, 0, e };
    u8 attach_out[64]{};
    w97an_oe_ins_141383750(self + 10, attach_out, &arg);

    if (e->owner && e->started <= 0) {
        u8* r2 = Adapt_w90_spell_get_record_1408644b0(g_w97o_effect_db2_142cde0a0, e->effect_id, 0, &found);
        if (r2) {
            W97oRecKey rk{ *reinterpret_cast<u64*>(r2), *reinterpret_cast<i32*>(r2 + 8), 0 };
            u32 sslot = w97o_db2_slot_1413843c0(r2 + 12);
            w97an_oe_spawn_141385d50(e->owner, &arg, sslot, &rk);
            if (w97o_db2_is_sound_1413849a0(r2 + 12) == 1) {
                if (w97o_sound_live_14152a080(e->handle)) {
                    w97o_sound_inc_1415248f0(e->handle);
                } else {
                    u32 sid = w97o_db2_sound_id_141384d80(r2 + 12);
                    u8 is3d = w97o_sound_is_3d_141526060(sid);
                    u8 snd_params[368]{};
                    w93d_sz_prm_init_140a0aff0(snd_params);
                    *reinterpret_cast<i32*>(snd_params + 312) = 2;
                    *reinterpret_cast<i32*>(snd_params + 324) = 2;
                    snd_params[347] = 0;
                    *reinterpret_cast<i32*>(snd_params + 56) = 1;
                    *reinterpret_cast<i32*>(snd_params + 36) = 128;
                    *reinterpret_cast<i32*>(snd_params + 20) = (is3d != 1) ? 1 : 0;
                    u8 chan = w93a_dyn_mode_14157b5a0(15, 7);
                    snd_params[0] = (chan == 0xFFu) ? 22u : chan;

                    struct SndReq {
                        void* arg;
                        void* params;
                        u32* handle;
                        const char* tag;
                        i32 pad0;
                        u64 z0;
                        i32 z1;
                    } req{ &arg, snd_params, &e->handle, "CObjectEffect::TriggerLoopingEffect", 0, 0, 0 };

                    w97an_snd_play_141298400(reinterpret_cast<u8*>(e->owner) + 24, w97o_db2_sound_id_141384d80(r2 + 12), &req);
                    w93d_sz_prm_dtor_1409c5b40(snd_params);
                }
            }
            ++e->started;
        }
    }

    if (grp_rec) {
        w97an_oe_post_141387610(grp_rec, self, e);
    }
}
