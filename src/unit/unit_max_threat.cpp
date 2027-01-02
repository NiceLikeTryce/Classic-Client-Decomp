#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1401FF120(const void*); // 0x1401FF120
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
}

namespace wow {

struct Guid128_w298 {
    uint64_t lo;
    uint64_t hi;
};

struct ThreatNode_w298 {
    uint8_t      pad00[0x28];
    uint32_t     hash;      // +0x28
    uint32_t     pad2C;
    Guid128_w298 guid;      // +0x30
    uint8_t      status;    // +0x40
};

struct ThreatBucket_w298 {
    int32_t          linkOff;
    uint32_t         pad04;
    uint64_t         pad08;
    ThreatNode_w298* head;
};
static_assert(sizeof(ThreatBucket_w298) == 0x18, "ThreatBucket_w298");

struct UnitMaxThreat_w298 {
    uint8_t            pad00000[0x10];
    Guid128_w298*      selfGuid;     // +0x10
    uint8_t            pad00018[0xE8F8 - 0x18];
    uint64_t           targetGuidHi; // +0xE8F8
    uint8_t            pad0E900[0x30];
    ThreatBucket_w298* buckets;      // +0xE930
    uint64_t           pad0E938[2];
    uint32_t           bucketCount;  // +0xE948
    uint32_t           pad0E94C;
    uint32_t           listCount;    // +0xE950
    uint32_t           pad0E954;
    Guid128_w298*      listGuids;    // +0xE958
};
static_assert(offsetof(UnitMaxThreat_w298, selfGuid) == 0x10, "selfGuid");
static_assert(offsetof(UnitMaxThreat_w298, targetGuidHi) == 0xE8F8, "targetGuidHi");
static_assert(offsetof(UnitMaxThreat_w298, listGuids) == 0xE958, "listGuids");

// 0x1412C93C0 (457B) - Unit_C_GetMaxThreatStatus
uint8_t Unit_C_GetMaxThreatStatus_w298(UnitMaxThreat_w298* self) {
    using ResolveFn   = UnitMaxThreat_w298*(__fastcall*)(Guid128_w298*, int, const char*, int);
    using TouchGuidFn = void(__fastcall*)(Guid128_w298*);

    uint8_t best = 0;
    uint32_t i = self->listCount;
    while (i != 0) {
        --i;
        Guid128_w298* g = &self->listGuids[i];
        if (static_cast<uint8_t>(g->hi >> 0x3A) == 0) {
            continue;
        }
        UnitMaxThreat_w298* other = reinterpret_cast<ResolveFn>(&w98a_obj_lookup_141484770)(
            g, 8,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
            0x61DE);
        if (!other) {
            g->lo = 0;
            g->hi = 0;
            continue;
        }

        Guid128_w298* me = self->selfGuid;
        reinterpret_cast<TouchGuidFn>(&sub_1401FF120)(me);
        Guid128_w298 key = *me;

        ThreatNode_w298* found = nullptr;
        if (other->bucketCount != 0xFFFFFFFFu) {
            uint64_t h64 = key.lo * 0xD6D018F5ULL + key.hi * 0xA2AA033BULL;
            uint32_t hash = static_cast<uint32_t>(h64) + static_cast<uint32_t>(h64 >> 32);
            ThreatBucket_w298& b = other->buckets[hash % other->bucketCount];
            uintptr_t raw = reinterpret_cast<uintptr_t>(b.head);
            ThreatNode_w298* cur = ((raw & 1u) == 0 && raw != 0) ? b.head : nullptr;
            while (cur && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
                if (cur->hash == hash && cur->guid.lo == key.lo && cur->guid.hi == key.hi) {
                    found = cur;
                    break;
                }
                auto nextAddr = reinterpret_cast<uintptr_t>(cur) + static_cast<intptr_t>(b.linkOff) + 8;
                cur = *reinterpret_cast<ThreatNode_w298**>(nextAddr);
            }
        }

        uint8_t st = 0;
        if (static_cast<uint8_t>(other->targetGuidHi >> 0x3A) != 0) {
            st = found ? found->status : 0u;
        } else {
            st = found ? 1u : 0u;
        }

        if (best <= 2u) {
            if (st > best) best = st;
        } else if (best == 4u && st == 3u) {
            best = 3u;
        }
    }
    return best;
}

} // namespace wow
