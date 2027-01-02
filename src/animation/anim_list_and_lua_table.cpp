#include "wow/animation.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct AnimKeyPair {
    u64 low;
    u64 high;
};

struct AnimHashTableVtbl {
    void (*destroyNode)(void* self, void* node);
};

struct AnimHashTable {
    const AnimHashTableVtbl* vtbl;
    i32 linkOffset;
    u32 padC;
    u64 pad10;
    u64 headTagged;
};

struct AnimKeyList {
    AnimHashTable* table;
    AnimHashTable* hash;
    u32 count;
    u32 pad14;
    AnimKeyPair* items;
    u32 capacity;
    u32 pad24;
    u32 growStep;
};

struct AnimKeyVec {
    AnimKeyPair* data;
    u64 count;
};

struct AnimRecVec {
    u8* data;
    u64 count;
};

struct AnimLuaFields {
    i32 val0;
    i32 idx1;
    i32 idx2;
    i32 idx3;
    i32 num4;
    i32 num5;
    i32 num6;
};

struct AnimAttachStore {
    u32 count;
    u32 pad4;
    AnimKeyPair* items;
};

struct AnimOwnerCtx {
    u8 pad0[0x10];
    AnimKeyPair* primaryKey;
    u8 pad18[0x28FC8];
    AnimAttachStore store;
};

extern "C" {
void anim_hash_unlink(AnimHashTable* hash, void* node); // 0x140270cd0
void anim_free_mem(void* ptr, const char* tag, i32 line, u32 flags); // 0x14020bd90
void* anim_alloc_mem(u64 bytes, u32 pool, const char* tag, i32 line, u32 flags); // 0x14020bca0
void anim_list_insert_rec(AnimKeyList* list, const u8* rec); // 0x14139b5d0
i32 anim_lua_new_tbl(void** lp, u32 narr, u32 nrec); // 0x140c99ee0
i32 anim_lua_chk_stack(void* L, i32 n); // 0x14058f490
void anim_lua_err(void* L, const char* msg); // 0x140592120
void anim_lua_push_num(void* L, double val); // 0x1405907f0
void anim_lua_push_int(void* L, i32 val); // 0x140590700
void anim_lua_set_fld(void* L, i32 idx, const char* name); // 0x1405910b0
void anim_lua_ser_a(void** lp, const void* ctx, const void* cfg, u32 opt, i32* out); // 0x140ca3340
void anim_lua_ser_b(void** lp, const void* ctx, const void* cfg, u32 opt, i32* out); // 0x140ca34b0
void anim_lua_ser_c(void** lp, const void* ctx, const void* cfg, u32 opt, i32* out); // 0x140c9dd60
AnimOwnerCtx* anim_owner_get(void); // 0x1412696f0
void* anim_attach_find(AnimAttachStore* store, i32 (*cb)(void*), const void* key, AnimKeyPair* outKey, void* ctx, u32 size, u8 flag); // 0x1413cf520
u8 anim_attach_is_special(AnimAttachStore* store, u32 slot); // 0x1413d13e0
}

inline AnimKeyPair read_attach_key(const AnimAttachStore* store, u32 idx) {
    if (idx < store->count) {
        return store->items[idx];
    }
    return AnimKeyPair{ 0, 0 };
}

} // namespace

// 0x14139ABD0 (real 0x14139B7D0, 595B) — Remove keys, rebuild dynamic list from records
extern "C" void anim_key_list_sync(AnimKeyList* list, const AnimKeyVec* removeKeys, const AnimRecVec* addRecs) {
    for (u64 i = 0; i < removeKeys->count; ++i) {
        AnimHashTable* hash = list->hash;
        if (!hash) continue;
        u64 raw = hash->headTagged;
        u8* cur = ((raw & 1ULL) == 0ULL && raw != 0ULL) ? reinterpret_cast<u8*>(raw) : nullptr;
        while (cur && (reinterpret_cast<uintptr_t>(cur) & 1ULL) == 0ULL) {
            u64 nextRaw = 0;
            std::memcpy(&nextRaw, cur + hash->linkOffset + 8, sizeof(nextRaw));
            u8* next = ((nextRaw & 1ULL) == 0ULL && nextRaw != 0ULL) ? reinterpret_cast<u8*>(nextRaw) : nullptr;
            AnimKeyPair k{};
            std::memcpy(&k, cur + 0x30, sizeof(k));
            if (k.low == removeKeys->data[i].low && k.high == removeKeys->data[i].high) {
                anim_hash_unlink(hash, cur);
                hash->vtbl->destroyNode(hash, cur);
                break;
            }
            cur = next;
        }
    }

    if (list->items) {
        anim_free_mem(list->items, "AnimKeyList", -2, 0);
    }
    list->items = nullptr;
    list->count = 0;
    list->capacity = 0;

    for (u64 i = 0; i < addRecs->count; ++i) {
        const u8* rec = addRecs->data + i * 0xA0u;
        anim_list_insert_rec(list, rec);
        u32 needed = list->count + 1;
        if (needed > list->capacity) {
            u32 step = list->growStep;
            if (step == 0) {
                if (needed >= 16) {
                    list->growStep = 16;
                    step = 16;
                } else {
                    u32 p = list->count & needed;
                    while (p && (p & (p - 1))) p &= p - 1;
                    step = (p < 1) ? 1u : p;
                }
            }
            u32 rem = needed % step;
            if (rem != 0) needed += (step - rem);
            AnimKeyPair* oldItems = list->items;
            list->items = nullptr;
            list->capacity = needed;
            if (needed) {
                list->items = static_cast<AnimKeyPair*>(anim_alloc_mem(static_cast<u64>(needed) * sizeof(AnimKeyPair), 8u, "AnimKeyList", -7, 0));
            }
            if (oldItems) {
                u32 copyN = (needed < list->count) ? needed : list->count;
                if (copyN) {
                    std::memcpy(list->items, oldItems, static_cast<u64>(copyN) * sizeof(AnimKeyPair));
                }
                anim_free_mem(oldItems, "AnimKeyList", -2, 0);
            }
        }
        std::memcpy(&list->items[list->count], rec, sizeof(AnimKeyPair));
        ++list->count;
    }
}

// 0x14103F1C0 (real 0x14103FDC0, 528B) — Push animation track descriptor table to Lua
extern "C" i32 anim_lua_push_track_desc(void* L, const AnimLuaFields* fld) {
    void* state = L;
    i32 tbl = anim_lua_new_tbl(&state, 0, 7);
    auto pushFieldD = [&](const char* name, double v) {
        if (!anim_lua_chk_stack(state, 1)) anim_lua_err(state, "stack overflow");
        else anim_lua_push_num(state, v);
        anim_lua_set_fld(state, tbl, name);
    };
    auto pushFieldI = [&](const char* name, i32 v) {
        if (!anim_lua_chk_stack(state, 1)) anim_lua_err(state, "stack overflow");
        else anim_lua_push_int(state, v);
        anim_lua_set_fld(state, tbl, name);
    };
    pushFieldD("trackId", static_cast<double>(fld->val0));
    pushFieldI("startIdx", fld->idx1 + 1);
    pushFieldI("midIdx", fld->idx2 + 1);
    pushFieldI("endIdx", fld->idx3 + 1);
    pushFieldD("paramA", static_cast<double>(fld->num4));
    pushFieldD("paramB", static_cast<double>(fld->num5));
    pushFieldD("paramC", static_cast<double>(fld->num6));
    return 1;
}

// 0x14103F3D0 (real 0x14103FFD0, 511B) — Serialize animation track fields
extern "C" void anim_serialize_track_desc(void* L, const void* ctx, const void* cfg, AnimLuaFields* fld) {
    void* state = L;
    anim_lua_ser_a(&state, ctx, cfg, 0, &fld->val0);
    anim_lua_ser_b(&state, ctx, cfg, 0, &fld->idx1);
    anim_lua_ser_b(&state, ctx, cfg, 0, &fld->idx2);
    anim_lua_ser_b(&state, ctx, cfg, 0, &fld->idx3);
    anim_lua_ser_c(&state, ctx, cfg, 0, &fld->num4);
    anim_lua_ser_c(&state, ctx, cfg, 0, &fld->num5);
    anim_lua_ser_c(&state, ctx, cfg, 0, &fld->num6);
}

// 0x1419E2630 (real 0x1419E3230, 480B) — Resolve animation attachment slot index
extern "C" u8 anim_resolve_attach_slot(const void* key, i32* outGroup, i32* outSlot) {
    AnimOwnerCtx* owner = anim_owner_get();
    if (!owner) return 0;
    AnimKeyPair foundKey{};
    u32 rawSlot = 0;
    if (!anim_attach_find(&owner->store, nullptr, key, &foundKey, &rawSlot, 0x88, 1)) {
        return 0;
    }
    if (owner->primaryKey->low == foundKey.low && owner->primaryKey->high == foundKey.high) {
        if (rawSlot <= 0x16u) {
            *outSlot = static_cast<i32>(rawSlot);
            return 1;
        }
        if (anim_attach_is_special(&owner->store, rawSlot)) {
            *outGroup = -1;
            *outSlot = static_cast<i32>(rawSlot - 0x17u);
            return 1;
        }
        if (rawSlot >= 0x5Eu && rawSlot - 0x5Eu <= 0x1Fu) {
            *outGroup = -3;
            *outSlot = static_cast<i32>(rawSlot - 0x5Eu);
        }
        if ((rawSlot >= 0x2Fu && rawSlot - 0x2Fu <= 0x17u) || (rawSlot >= 0x4Bu && rawSlot - 0x4Bu <= 5u)) {
            *outGroup = -2;
            *outSlot = static_cast<i32>(rawSlot - 0x2Fu);
            return 1;
        }
        return 0;
    }
    for (u32 i = 0x13u; i < 0x17u; ++i) {
        AnimKeyPair k = read_attach_key(&owner->store, i);
        if (k.low == foundKey.low && k.high == foundKey.high) {
            *outGroup = static_cast<i32>(i - 0x13u);
            *outSlot = static_cast<i32>(rawSlot);
            return 1;
        }
    }
    for (u32 i = 0x4Bu; i < 0x51u; ++i) {
        AnimKeyPair k = read_attach_key(&owner->store, i);
        if (k.low == foundKey.low && k.high == foundKey.high) {
            *outGroup = static_cast<i32>((i - 0x4Bu) + 4u);
            *outSlot = static_cast<i32>(rawSlot);
            return 1;
        }
    }
    return 0;
}
