#include "wow/ui.h"
#include <cstdint>

extern "C" {
void* sub_141869690(void* outBuf);
void sub_1406F1070(void* table, void** outPtr, const void* key);
void* sub_1406DBEF0(void* table, const void* key);
void* sub_141268AF0();
bool sub_1417C23B0(void* player, void* rec, void* item);
}

namespace {

struct CacheKeyEntry {
    int32_t id;
    uint32_t extraA;
    uint32_t extraB;
};
static_assert(sizeof(CacheKeyEntry) == 0x0C, "CacheKeyEntry size");

struct CacheNodeHeader {
    uint8_t pad00[0x10];
    uint8_t body[1];
};

struct CachedItemList {
    uint8_t pad00[0x2E20];
    uint8_t* items;
    uint64_t itemCount;
    uint8_t pad2E30[0x128];
    int32_t recordId;
    uint8_t pad2F5C[0x34];
    uint32_t statusFlags;
    uint8_t pad2F94[0x0C];
    uint8_t readyFlag;
};

} // namespace

extern uint32_t g_uiQuestEntryCount;                     // 0x1431B7000
extern uint8_t g_uiQuestEntries[];                       // 0x1431B71C0
extern uint8_t g_uiPairCacheTable[];                     // 0x142B8E018
extern void (*g_uiPairRequestCallback)(const void*, void*); // 0x142B8E038

// 0x1417bff40 (375B) - ui_has_matching_cached_item
int32_t ui_has_matching_cached_item(int32_t targetId) {
    const uint32_t total = g_uiQuestEntryCount;
    const CacheKeyEntry* entries = reinterpret_cast<const CacheKeyEntry*>(g_uiQuestEntries);
    for (uint32_t i = 0; i < total; ++i) {
        const CacheKeyEntry* key = &entries[i];
        if (key->id != targetId) {
            continue;
        }
        uint8_t reqBuf[0x10];
        void* reqCtx = sub_141869690(reqBuf);
        if (key->id < 1) {
            return 0;
        }

        void* foundPtr = nullptr;
        sub_1406F1070(g_uiPairCacheTable, &foundPtr, key);
        CachedItemList* rec = nullptr;
        if (foundPtr != nullptr) {
            uint8_t* raw = static_cast<uint8_t*>(foundPtr);
            rec = reinterpret_cast<CachedItemList*>(raw + 0x10);
        } else {
            rec = static_cast<CachedItemList*>(sub_1406DBEF0(g_uiPairCacheTable, key));
            rec->recordId = key->id;
        }

        if ((rec->statusFlags & 1u) == 0) {
            if ((rec->statusFlags & 2u) != 0) {
                return 0;
            }
            g_uiPairRequestCallback(key, reqCtx);
            rec->statusFlags |= 2u;
            return 0;
        }

        void* player = sub_141268AF0();
        if (player == nullptr) {
            return 0;
        }

        const uint64_t itemCount = rec->itemCount;
        for (uint64_t j = 0; j < itemCount; ++j) {
            uint8_t* item = rec->items + j * 0x138;
            if (sub_1417C23B0(player, rec, item)) {
                return 1;
            }
        }
    }
    return 0;
}
