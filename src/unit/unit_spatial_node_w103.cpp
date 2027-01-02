#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct SpatialLink {
    SpatialLink* next;
    uint64_t prevRaw;
};

using FindSpatialFn = void* (*)(void* tbl, const Guid128* guid);
using SetObjGuidFn = void (*)(uint8_t* obj, const Guid128* guid);
using TouchGuidFn = void (*)(const Guid128* guid);
using RehashInsertFn = void (*)(uint8_t* mgr, uint8_t* obj, uint32_t hash);

const auto fn_findSpatial = reinterpret_cast<FindSpatialFn>(0x141305240ULL);
const auto fn_setObjGuid = reinterpret_cast<SetObjGuidFn>(0x1414166C0ULL);
const auto fn_touchGuid = reinterpret_cast<TouchGuidFn>(0x1401FF120ULL);
const auto fn_rehashInsert = reinterpret_cast<RehashInsertFn>(0x141307520ULL);

static void* const g_spatialTbl = reinterpret_cast<void*>(0x142BA8570ULL);
static uint32_t* const g_nextGuidLo = reinterpret_cast<uint32_t*>(0x142F91A60ULL);

inline uint32_t HashGuid(const Guid128& g) {
    uint64_t h = g.lo * 0xD6D018F5ULL + g.hi * 0xA2AA033BULL;
    return static_cast<uint32_t>((h >> 32) + h);
}

} // namespace

// 0x1413042F0 (422B) - SpatialObj_Register
void SpatialObj_Register(uint8_t* mgr, uint8_t* obj, uint32_t mapId, uint32_t subId) {
    Guid128 guid{};
    if ((*reinterpret_cast<const uint64_t*>(obj + 0x58) >> 58) != 0) {
        if (!fn_findSpatial(g_spatialTbl, reinterpret_cast<const Guid128*>(obj + 0x50))) {
            std::memcpy(&guid, obj + 0x50, 16);
        }
    }
    if ((guid.hi >> 58) == 0) {
        uint32_t id = ++(*g_nextGuidLo);
        uint64_t hi = (static_cast<uint64_t>(mapId & 0xFFFFu) + 0x140000ULL) << 16;
        hi = (hi + static_cast<uint64_t>(subId & 0xFFFFu)) << 26;
        guid.lo = id;
        guid.hi = hi;
        fn_setObjGuid(obj, &guid);
    }
    if ((*reinterpret_cast<const uint64_t*>(obj + 0x58) >> 58) == 0) {
        return;
    }
    int32_t linkOff = *reinterpret_cast<const int32_t*>(mgr + 0x50);
    auto* link = reinterpret_cast<SpatialLink*>(obj + linkOff);
    if (link->next) {
        uint64_t prevRaw = link->prevRaw;
        SpatialLink** prevPtr = nullptr;
        if ((prevRaw & 1u) == 0 && prevRaw != 0) {
            int32_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link) -
                                                *reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8));
            prevPtr = reinterpret_cast<SpatialLink**>(prevRaw + diff);
        } else {
            prevPtr = reinterpret_cast<SpatialLink**>(prevRaw & ~1ULL);
        }
        *prevPtr = link->next;
        link->next->prevRaw = link->prevRaw;
        link->next = nullptr;
        link->prevRaw = 0;
    }
    auto* head = *reinterpret_cast<SpatialLink**>(mgr + 0x58);
    link->next = head;
    link->prevRaw = head->prevRaw;
    head->prevRaw = reinterpret_cast<uint64_t>(obj);
    *reinterpret_cast<SpatialLink**>(mgr + 0x58) = link;

    fn_touchGuid(reinterpret_cast<const Guid128*>(obj + 0x50));
    Guid128 key = *reinterpret_cast<const Guid128*>(obj + 0x50);
    uint32_t hash = HashGuid(key);
    fn_rehashInsert(mgr, obj, hash);
    *reinterpret_cast<uint32_t*>(obj + 0x38) = hash;
    fn_touchGuid(&key);
    *reinterpret_cast<Guid128*>(obj + 0x40) = key;
}

} // namespace wow
