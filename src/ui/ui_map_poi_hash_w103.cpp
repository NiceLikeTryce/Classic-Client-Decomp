// 0x14176D510 (1091B) - MapPoi_RebuildAreaHash
// Reconstructed from orig/wow_world_module.exe (DBCTypes.h)

#include "wow/ui.h"
#include <cstdint>

namespace wow {

namespace {

struct AreaNode {
    AreaNode* next;
    uint32_t areaId;
    uint32_t pad0C;
};

struct AreaHashMap {
    uint64_t bucketCount;
    AreaNode** buckets;
    uint64_t count;
    float maxLoadFactor;
};

using FnSMemAlloc = void* (*)(size_t size, uint32_t flags, const char* file, int32_t line, uint32_t tag);
using FnSMemFree = void (*)(void* ptr, const char* file, int32_t line, uint32_t tag);
using FnGetMapId = uint32_t (*)();
using FnInitAreaIter = void (*)(void* iter, void* key);
using FnDb2GetRecord = const uint8_t* (*)(void* db2, uint32_t id, uint32_t a, uint32_t* outStatus);
using FnDb2GetU16 = uint16_t (*)(const uint8_t* rec);
using FnAreaMapEnsure = void (*)(uint32_t key, AreaHashMap* map);
using FnAreaMapRehash = void (*)(AreaHashMap* map, uint64_t newCap);
using FnNotifyPoiChanged = void (*)();

inline uint32_t Fnv1aHash(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

inline uint64_t MixKey64(int64_t k) {
    uint64_t x = static_cast<uint64_t>(k);
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

} // namespace

void MapPoi_RebuildAreaHash() {
    auto* map = reinterpret_cast<AreaHashMap*>(0x142BBA6B0);
    const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90);
    const auto smemAlloc = reinterpret_cast<FnSMemAlloc>(0x14020BCA0);
    const char* kNodeFile = reinterpret_cast<const char*>(0x142BF2BB0);

    if (map->buckets) {
        for (uint64_t i = 0; i < map->bucketCount; ++i) {
            AreaNode* cur = map->buckets[i];
            while (cur) {
                AreaNode* next = cur->next;
                smemFree(cur, kNodeFile, -6, 0);
                cur = next;
            }
            map->buckets[i] = nullptr;
        }
    }
    map->count = 0;

    uint32_t mapId = reinterpret_cast<FnGetMapId>(0x141484AB0)();
    struct IterState {
        int32_t state;
        uint32_t mapId;
        uint8_t* data;
        uint64_t count;
        uint64_t cap;
        uint8_t inlineBuf[0x2000];
    };
    struct KeyState {
        void* db2;
        uint32_t mapId;
        int32_t curId;
        uint8_t* data;
        uint64_t count;
        uint64_t cap;
        uint8_t inlineBuf[0x2000];
    };

    const uint64_t kCap = 0x8000000000000400ULL;
    IterState iter{};
    iter.state = -1;
    iter.mapId = mapId;
    iter.data = iter.inlineBuf;
    iter.cap = kCap;

    KeyState key{};
    key.db2 = *reinterpret_cast<void**>(0x142D10898);
    key.mapId = mapId;
    key.curId = -1;

    reinterpret_cast<FnInitAreaIter>(0x1407018F0)(&iter, &key.curId);

    const auto db2Get = reinterpret_cast<FnDb2GetRecord>(0x1408644B0);
    const auto getU16 = reinterpret_cast<FnDb2GetU16>(0x1413D5F60);
    const auto rehash = reinterpret_cast<FnAreaMapRehash>(0x140709E90);
    const auto ensure = reinterpret_cast<FnAreaMapEnsure>(0x142492370);

    if (key.curId != -1) {
        for (;;) {
            auto getRec = *reinterpret_cast<const uint8_t* (**)(void*, int32_t*)>(
                *reinterpret_cast<uintptr_t*>(key.db2) + 0x28);
            const uint8_t* rec = getRec(key.db2, &key.curId);
            uint32_t status = 0;
            const uint8_t* areaRec = db2Get(
                reinterpret_cast<void*>(0x142CCAF30),
                *reinterpret_cast<const uint32_t*>(rec + 0x1C),
                0,
                &status);
            if (areaRec) {
                uint16_t parent = getU16(areaRec + 0x0C);
                if (parent != 0) {
                    ensure(parent, map);
                    uint16_t areaId = *reinterpret_cast<const uint16_t*>(rec + 0x38);
                    if (areaId != 0) {
                        if (!map->buckets) {
                            rehash(map, map->bucketCount);
                        }
                        (void)Fnv1aHash(kNodeFile);
                        auto* node = static_cast<AreaNode*>(
                            smemAlloc(sizeof(AreaNode), 0xB, kNodeFile, -6, 0));
                        if (node) {
                            node->next = nullptr;
                            node->areaId = areaId;
                        }
                        uint64_t bucket = MixKey64(static_cast<int32_t>(node->areaId)) & (map->bucketCount - 1);
                        AreaNode** slot = &map->buckets[bucket];
                        bool exists = false;
                        while (*slot) {
                            if ((*slot)->areaId == node->areaId) {
                                exists = true;
                                break;
                            }
                            slot = &(*slot)->next;
                        }
                        if (exists) {
                            smemFree(node, kNodeFile, -6, 0);
                        } else {
                            *slot = node;
                            ++map->count;
                            float load = static_cast<float>(map->count) / static_cast<float>(map->bucketCount);
                            if (load > map->maxLoadFactor) {
                                rehash(map, map->bucketCount * 2);
                            }
                        }
                    }
                }
            }

            auto next = *reinterpret_cast<void (**)(void*, int32_t*)>(
                *reinterpret_cast<uintptr_t*>(key.db2) + 0x38);
            next(key.db2, &key.curId);
            if (key.curId == -1) {
                break;
            }
        }
    }

    const char* kDbcFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    if (static_cast<int64_t>(iter.cap) >= 0) {
        smemFree(iter.data, kDbcFile, 0xFF, 0);
    }
    reinterpret_cast<FnNotifyPoiChanged>(0x1410956F0)();
}

} // namespace wow
