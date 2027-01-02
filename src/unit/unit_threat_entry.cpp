#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1401FF120(const void*); // 0x1401FF120
extern float w98b_unit_dist2_1410bfef0(const void* a, const void* b); // 0x1410C0AF0
extern float w98b_melee_rng_1411eb320(void* a, void* b); // 0x1411EBF20
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
}

namespace wow {

struct Guid128_w272 {
    uint64_t lo;
    uint64_t hi;
};

struct ThreatNode_w272 {
    uint8_t      pad00[0x28];
    uint32_t     hash;      // +0x28
    uint32_t     pad2C;
    Guid128_w272 guid;      // +0x30
    uint8_t      status;    // +0x40
    uint8_t      threatPct; // +0x41
    uint8_t      pad42[6];
    uint64_t     threatVal; // +0x48
};
static_assert(offsetof(ThreatNode_w272, guid) == 0x30, "guid");
static_assert(offsetof(ThreatNode_w272, threatVal) == 0x48, "threatVal");

struct ThreatBucket_w272 {
    int32_t          linkOff; // +0x00
    uint32_t         pad04;
    uint64_t         pad08;
    ThreatNode_w272* head;    // +0x10
};
static_assert(sizeof(ThreatBucket_w272) == 0x18, "ThreatBucket_w272");

struct UnitThreat_w272 {
    uint8_t            pad00000[0x180];
    uint8_t            pos180[0x10];  // +0x180
    uint8_t            pad00190[0xE8F0 - 0x190];
    Guid128_w272       targetGuid;    // +0xE8F0
    uint8_t            pad0E900[0x30];
    ThreatBucket_w272* buckets;       // +0xE930
    uint64_t           pad0E938[2];
    uint32_t           bucketCount;   // +0xE948
};
static_assert(offsetof(UnitThreat_w272, targetGuid) == 0xE8F0, "targetGuid");
static_assert(offsetof(UnitThreat_w272, buckets) == 0xE930, "buckets");
static_assert(offsetof(UnitThreat_w272, bucketCount) == 0xE948, "bucketCount");

// 0x1412CF390 (574B) - Unit_C_GetThreatEntry
bool Unit_C_GetThreatEntry_w272(
    UnitThreat_w272* self,
    const Guid128_w272* guid,
    uint8_t* outStatus,
    uint8_t* outPct,
    float* outScaled,
    uint64_t* outVal)
{
    using TouchGuidFn = void(__fastcall*)(const Guid128_w272*);
    using ResolveFn   = UnitThreat_w272*(__fastcall*)(const Guid128_w272*, int, const char*, int);
    using GetRangeFn  = float(__fastcall*)(void*, void*);
    using GetPosFn    = void*(__fastcall*)(UnitThreat_w272*, void*);
    using DistSqFn    = float(__fastcall*)(UnitThreat_w272*, void*);

    reinterpret_cast<TouchGuidFn>(&sub_1401FF120)(guid);
    Guid128_w272 key = *guid;

    ThreatNode_w272* node = nullptr;
    if (self->bucketCount != 0xFFFFFFFFu) {
        uint64_t h64 = key.lo * 0xD6D018F5ULL + key.hi * 0xA2AA033BULL;
        uint32_t hash = static_cast<uint32_t>(h64) + static_cast<uint32_t>(h64 >> 32);
        uint32_t idx  = hash % self->bucketCount;
        ThreatBucket_w272& b = self->buckets[idx];
        uintptr_t raw = reinterpret_cast<uintptr_t>(b.head);
        ThreatNode_w272* cur = ((raw & 1u) == 0 && raw != 0) ? b.head : nullptr;
        while (cur && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
            if (cur->hash == hash && cur->guid.lo == key.lo && cur->guid.hi == key.hi) {
                node = cur;
                break;
            }
            auto nextAddr = reinterpret_cast<uintptr_t>(cur) + static_cast<intptr_t>(b.linkOff) + 8;
            cur = *reinterpret_cast<ThreatNode_w272**>(nextAddr);
        }
    }

    if (static_cast<uint8_t>(self->targetGuid.hi >> 0x3A) != 0 && node) {
        if (outStatus) *outStatus = node->status;
        if (outPct)    *outPct    = node->threatPct;
        if (outScaled) {
            if (self->targetGuid.lo == guid->lo && self->targetGuid.hi == guid->hi) {
                *outScaled = 100.0f;
            } else {
                UnitThreat_w272* other = reinterpret_cast<ResolveFn>(&w98a_obj_lookup_141484770)(
                    guid, 8,
                    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
                    0x6213);
                bool isMelee = false;
                if (other) {
                    float rng = reinterpret_cast<GetRangeFn>(&w98b_melee_rng_1411eb320)(self->pos180, other->pos180);
                    auto* vt  = *reinterpret_cast<uintptr_t**>(other);
                    uint8_t tmp[0x10]{};
                    void* otherPos = reinterpret_cast<GetPosFn>(vt[0x1C0 / 8])(other, tmp);
                    float distSq = reinterpret_cast<DistSqFn>(&w98b_unit_dist2_1410bfef0)(self, otherPos);
                    isMelee = (distSq <= rng * rng);
                }
                float mult = isMelee ? 0.909091f : 0.769231f;
                *outScaled = static_cast<float>(node->threatPct) * mult;
            }
        }
        if (outVal) *outVal = node->threatVal;
        return true;
    }

    if (outStatus) *outStatus = (node != nullptr) ? 1u : 0u;
    if (outPct)    *outPct    = 0;
    if (outScaled) *outScaled = 0.0f;
    if (outVal)    *outVal    = 0;
    return false;
}

} // namespace wow
