// 0x141169A40 (575B) - Combat_ResizeArray80  [real=0x141169A40]
#include "wow/combat.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                    // 0x14020B190
}

struct CombatElem80 {
    uint8_t data[0x50];
};
static_assert(sizeof(CombatElem80) == 0x50, "CombatElem80 size");

struct CombatArray80 {
    CombatElem80* data;   // 0x00
    uint64_t count;       // 0x08
    uint64_t capAndFlags; // 0x10 (bit 63 = non-owning/inline)
};
static_assert(sizeof(CombatArray80) == 0x18, "CombatArray80 size");

// 0x141169A40 (575B) - Combat_ResizeArray80
extern "C" void Combat_ResizeArray80(CombatArray80* arr, uint64_t newCount) {
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    uint64_t oldCount = arr->count;

    if (newCount < oldCount) {
        CombatElem80* begin = arr->data + newCount;
        CombatElem80* end = arr->data + oldCount;
        if (begin != end) {
            size_t tailBytes = static_cast<size_t>(reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(end)) ;
            std::memmove(begin, end, tailBytes);
            arr->count = static_cast<uint64_t>(begin - arr->data);
        }
        return;
    }

    if (newCount == oldCount) {
        return;
    }

    uint64_t rawCap = arr->capAndFlags;
    uint64_t cap = rawCap & kCapMask;
    if (newCount > cap) {
        uint64_t half = (rawCap >> 1) & 0x3FFFFFFFFFFFFFFFull;
        uint64_t nextCap = cap + half;
        if (nextCap < newCount) {
            nextCap = newCount;
        }
        arr->capAndFlags = (rawCap & ~kCapMask) | (nextCap & kCapMask);

        auto* nextBuf = static_cast<CombatElem80*>(
            sub_14020B0A0(static_cast<size_t>(nextCap) * sizeof(CombatElem80), 0x0B, "combat_array80", 0u, static_cast<uint32_t>(-6), 0u));
        CombatElem80* oldBuf = arr->data;
        std::memcpy(nextBuf, oldBuf, static_cast<size_t>(arr->count) * sizeof(CombatElem80));

        if ((arr->capAndFlags & (1ull << 63)) == 0) {
            sub_14020B190(oldBuf, "combat_array80", -6, 0u);
        }
        arr->data = nextBuf;
        arr->capAndFlags &= kCapMask;
    }

    for (uint64_t i = arr->count; i < newCount; ++i) {
        std::memset(&arr->data[i], 0, sizeof(CombatElem80));
    }
    arr->count = newCount;
}
