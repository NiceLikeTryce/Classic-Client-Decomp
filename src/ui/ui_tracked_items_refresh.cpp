#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void* sub_1406DCAF0(void*, int32_t*); // 0x1406DCAF0
extern void sub_1406F1C70(void*, void*, const int32_t*); // 0x1406F1C70
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint32_t sub_14165C7D0(uint8_t* rec); // 0x14165C7D0
extern void sub_14165CC20(void* ctx, uint32_t id, uint32_t zero); // 0x14165CC20
extern int32_t sub_1417C22D0(void* player, int32_t itemId, uint8_t flag, uint32_t a, uint32_t b); // 0x1417C22D0
extern uint8_t g_data_142B8EC18[]; // 0x142B8EC18
extern uint8_t g_data_142B8EC38[]; // 0x142B8EC38
extern uint8_t g_data_142CF7980[]; // 0x142CF7980
extern uint8_t g_data_1431B7C00[]; // 0x1431B7C00
extern uint8_t g_data_1431B7DBC[]; // 0x1431B7DBC
extern uint8_t g_data_1431B7DC0[]; // 0x1431B7DC0
}

namespace wow {

namespace {

struct TrackedEntry {
    int32_t itemId;      // +0x00
    uint32_t pad04;      // +0x04
    uint8_t flags08;     // +0x08
    uint8_t flags09;     // +0x09
    uint8_t pad0A[2];
};
static_assert(sizeof(TrackedEntry) == 0x0C, "TrackedEntry size mismatch");

struct ItemCacheObj {
    uint8_t pad0[0x1C];
    int32_t id;          // +0x1C
    uint8_t pad20[0x2F38];
    int32_t reqId;       // +0x2F58
    uint8_t pad2F5C[0x34];
    uint32_t stateFlags; // +0x2F90
    uint8_t pad2F94[0x0C];
    uint8_t loadedFlag;  // +0x2FA0
};

using GetPlayerFn = void* (*)();
using InitCtxFn = void (*)(void* ctx, uint32_t id, uint32_t zero);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outIdx);
using ReadU32Fn = uint32_t (*)(uint8_t* rec);
using FindCacheFn = void (*)(void* cache, ItemCacheObj** outObj, const TrackedEntry* entry);
using AllocCacheFn = ItemCacheObj* (*)(void* cache, const TrackedEntry* entry);
using RequestFn = void (*)(const TrackedEntry* entry, void* outCtx);
using CheckItemReadyFn = int32_t (*)(void* player, int32_t itemId, uint8_t flag, uint32_t a, uint32_t b);

const auto fn_getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0);
const auto fn_initCtx = reinterpret_cast<InitCtxFn>(&sub_14165CC20);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(&w98b_db2_get_1408638b0);
const auto fn_readU32 = reinterpret_cast<ReadU32Fn>(&sub_14165C7D0);
const auto fn_findCache = reinterpret_cast<FindCacheFn>(&sub_1406F1C70);
const auto fn_allocCache = reinterpret_cast<AllocCacheFn>(&sub_1406DCAF0);
const auto fn_checkItemReady = reinterpret_cast<CheckItemReadyFn>(&sub_1417C22D0);

static const uint32_t* const g_curSetId = reinterpret_cast<const uint32_t*>(g_data_1431B7DBC);
static const uint32_t* const g_entryCount = reinterpret_cast<const uint32_t*>(g_data_1431B7C00);
static TrackedEntry* const g_entries = reinterpret_cast<TrackedEntry*>(g_data_1431B7DC0);
static void* const g_setDb = reinterpret_cast<void*>(g_data_142CF7980);
static void* const g_itemCache = reinterpret_cast<void*>(g_data_142B8EC18);
static RequestFn* const g_reqFn = reinterpret_cast<RequestFn*>(g_data_142B8EC38);

} // namespace

// 0x1417C8220 (677B) - UiTrackedItems_RefreshStates
void UiTrackedItems_RefreshStates() {
    if (!fn_getPlayer()) {
        return;
    }

    uint8_t ctx[0x10]{};
    const uint32_t setId = *g_curSetId;
    fn_initCtx(ctx, setId, 0);
    uint32_t outIdx = 0;
    uint8_t* rec = fn_getDb2Rec(g_setDb, setId, 0, &outIdx);
    if (rec && fn_readU32(rec + 4) != 0) {
        const uint32_t count = *g_entryCount;
        for (uint32_t i = 0; i < count; ++i) {
            TrackedEntry& outer = g_entries[i];
            if ((outer.flags08 & 1u) == 0) {
                continue;
            }
            for (uint32_t j = 0; j < count; ++j) {
                TrackedEntry& inner = g_entries[j];
                uint8_t reqBuf[0x10]{};
                if (inner.itemId < 1) {
                    continue;
                }
                ItemCacheObj* obj = nullptr;
                fn_findCache(g_itemCache, &obj, &inner);
                if (!obj || (obj->loadedFlag & 1u) == 0) {
                    if (!obj) {
                        obj = fn_allocCache(g_itemCache, &inner);
                        obj->reqId = inner.itemId;
                    }
                }
                if (obj->stateFlags & 1u) {
                    if (obj->id == outer.itemId) {
                        if (inner.flags08 & 0x10u) {
                            outer.flags08 |= 0x10u;
                        }
                        if (inner.flags08 & 4u) {
                            outer.flags08 |= 4u;
                        }
                    }
                } else if ((obj->stateFlags & 2u) == 0) {
                    (*g_reqFn)(&inner, reqBuf);
                    obj->stateFlags |= 2u;
                }
            }
        }
        return;
    }

    const uint32_t count = *g_entryCount;
    for (uint32_t i = 0; i < count; ++i) {
        TrackedEntry& e = g_entries[i];
        bool clearBit = false;
        if (e.flags09 & 1u) {
            clearBit = (fn_checkItemReady(fn_getPlayer(), e.itemId, 1, 0, 0) == 0);
        } else {
            clearBit = ((e.flags08 & 0x80u) != 0) || ((e.flags08 & 0x40u) != 0);
        }
        if (clearBit) {
            e.flags08 &= ~4u;
        } else {
            e.flags08 |= 4u;
        }
    }
}

} // namespace wow
