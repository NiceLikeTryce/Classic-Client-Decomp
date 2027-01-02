// 0x141273870 (447B) - Unit_ResizeArrayU16  [real=0x141273870]
#include "wow/unit.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                    // 0x14020B190
extern void sub_140474690(uint16_t* elem);                                                               // 0x140474690
}

struct UnitArrayU16 {
    uint16_t* data;       // 0x00
    uint64_t count;       // 0x08
    uint64_t capAndFlags; // 0x10
};
static_assert(sizeof(UnitArrayU16) == 0x18, "UnitArrayU16 size");

// 0x141273870 (447B) - Unit_ResizeArrayU16
extern "C" void Unit_ResizeArrayU16(UnitArrayU16* arr, uint64_t newCount) {
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    uint64_t oldCount = arr->count;

    if (newCount < oldCount) {
        uint16_t* begin = arr->data + newCount;
        uint16_t* end = arr->data + oldCount;
        if (begin != end) {
            std::memmove(begin, end, 0);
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

        auto* nextBuf = static_cast<uint16_t*>(
            sub_14020B0A0(static_cast<size_t>(nextCap) * sizeof(uint16_t), 0x0B, "unit_array_u16", 0u, static_cast<uint32_t>(-6), 0u));
        uint16_t* oldBuf = arr->data;
        for (uint64_t i = 0; i < arr->count; ++i) {
            nextBuf[i] = oldBuf[i];
        }

        if ((arr->capAndFlags & (1ull << 63)) == 0) {
            sub_14020B190(oldBuf, "unit_array_u16", -6, 0u);
        }
        arr->data = nextBuf;
        arr->capAndFlags &= kCapMask;
    }

    for (uint64_t i = arr->count; i < newCount; ++i) {
        sub_140474690(&arr->data[i]);
    }
    arr->count = newCount;
}
