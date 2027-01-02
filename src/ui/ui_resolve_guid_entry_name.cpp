// 0x1416b47b0 (502B) - ui_resolve_guid_entry_name  [real=0x1416b47b0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct GuidEntryCacheNode {
    GuidEntryCacheNode* next;
    uint32_t entryId;
    uint32_t pad0C;
    uint8_t record[1];
};

struct GuidEntryCacheTable {
    uint64_t bucketCount;
    GuidEntryCacheNode** buckets;
};

extern void* g_playerNameCache;
extern GuidEntryCacheTable g_guidNameCacheTable;
extern void (*g_requestGuidNameEntry)(const uint32_t* entryId, const uint64_t* dummyGuid);

void* sub_1409BC490(void* cache, const uint64_t* guid, void* arg2, void* arg3);
void* sub_1409BC3A0(void* nameEntry, void* outInfo, uint32_t mode, uint32_t flags);
void* sub_1406DB910(GuidEntryCacheTable* table, const uint32_t* key);
}

namespace {

struct GuidOwnerObject {
    uint8_t head[0x10];
    uint64_t guidLo;
    uint64_t guidHi;
};

struct GuidCacheRecord {
    uint8_t head[0xf8];
    void* namePtr;
    uint32_t isEmptyFlag;
    uint8_t mid[0x74];
    uint32_t entryId;
    uint8_t mid2[0x34];
    uint32_t stateFlags;
};

static_assert(offsetof(GuidOwnerObject, guidLo) == 0x10, "guidLo offset");
static_assert(offsetof(GuidCacheRecord, namePtr) == 0xf8, "namePtr offset");
static_assert(offsetof(GuidCacheRecord, isEmptyFlag) == 0x100, "isEmptyFlag offset");
static_assert(offsetof(GuidCacheRecord, entryId) == 0x178, "entryId offset");
static_assert(offsetof(GuidCacheRecord, stateFlags) == 0x1b0, "stateFlags offset");

static uint64_t murmur_mix64(uint64_t key) {
    key *= 0xff51afd7ed558ccdULL;
    key ^= key >> 33;
    key *= 0xc4ceb9fe1a85ec53ULL;
    key ^= key >> 33;
    return key;
}

static GuidCacheRecord* lookup_guid_cache(uint32_t entryId) {
    if (g_guidNameCacheTable.buckets) {
        const uint64_t mask = g_guidNameCacheTable.bucketCount - 1;
        const uint64_t bucketIdx = murmur_mix64(static_cast<uint64_t>(entryId)) & mask;
        GuidEntryCacheNode* node = g_guidNameCacheTable.buckets[bucketIdx];
        while (node && node->entryId != entryId) {
            node = node->next;
        }
        if (node) {
            return reinterpret_cast<GuidCacheRecord*>(node->record);
        }
    }
    auto* inserted = static_cast<GuidCacheRecord*>(sub_1406DB910(&g_guidNameCacheTable, &entryId));
    inserted->entryId = entryId;
    return inserted;
}

} // namespace

void* ui_resolve_guid_entry_name(const void* ownerPtr, void* outInfo, uint32_t mode,
                                 void* callback, void* userData, uint8_t* outPending) {
    const auto* owner = static_cast<const GuidOwnerObject*>(ownerPtr);
    const uint64_t guid[2] = { owner->guidLo, owner->guidHi };
    const uint32_t guidType = static_cast<uint32_t>(owner->guidHi >> 58);

    if (guidType == 2) {
        void* entry = sub_1409BC490(&g_playerNameCache, guid, callback, userData);
        if (entry) {
            return sub_1409BC3A0(entry, outInfo, mode, 0);
        }
        if (callback && outPending) {
            *outPending = 1;
        }
        return nullptr;
    }

    if (guidType != 8 && guidType != 9) {
        return nullptr;
    }

    const uint32_t entryId = static_cast<uint32_t>((owner->guidHi >> 6) & 0x7fffffu);
    if (entryId < 1u) {
        return nullptr;
    }

    uint64_t dummyGuid[2] = { 0, 0 };
    GuidCacheRecord* rec = lookup_guid_cache(entryId);
    if ((rec->stateFlags & 1u) == 0) {
        if ((rec->stateFlags & 2u) == 0) {
            g_requestGuidNameEntry(&entryId, dummyGuid);
            rec->stateFlags |= 2u;
        }
        return nullptr;
    }

    return rec->isEmptyFlag == 0 ? nullptr : rec->namePtr;
}
