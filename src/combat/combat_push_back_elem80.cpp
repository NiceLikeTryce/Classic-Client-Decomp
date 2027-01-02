// 0x14114FEC0 (535B) - Combat_PushBackElem80  [real=0x14114FEC0]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

struct CombatVecElem80 {
    uint8_t data[0x50];
};
static_assert(sizeof(CombatVecElem80) == 0x50, "CombatVecElem80 size");

struct CombatVec80 {
    CombatVecElem80* data; // 0x00
    uint64_t count;        // 0x08
    uint64_t capAndFlags;  // 0x10
};
static_assert(sizeof(CombatVec80) == 0x18, "CombatVec80 size");

extern "C" {
extern void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                    // 0x14020B190
}

// 0x14114FEC0 (535B) - Combat_PushBackElem80
extern "C" void Combat_PushBackElem80(CombatVec80* vec, const CombatVecElem80* item) {
    const uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    const uint64_t kInlineBit = 0x8000000000000000ull;

    ptrdiff_t idx = item - vec->data;
    uint64_t rawCap = vec->capAndFlags;
    uint64_t cap = rawCap & kCapMask;
    if (vec->count == cap) {
        uint64_t nextNeeded = cap + 1;
        if (nextNeeded > cap) {
            uint64_t half = (rawCap >> 1) & 0x3FFFFFFFFFFFFFFFull;
            uint64_t grow = (cap + half >= nextNeeded) ? half : 1ull;
            uint64_t nextCap = cap + grow;
            vec->capAndFlags = (rawCap & ~kCapMask) | (nextCap & kCapMask);

            auto* nextBuf = static_cast<CombatVecElem80*>(
                sub_14020B0A0(static_cast<size_t>(nextCap) * sizeof(CombatVecElem80), 0x0B, "combat_vec80", 0u, static_cast<uint32_t>(-6), 0u));
            std::memcpy(nextBuf, vec->data, static_cast<size_t>(vec->count) * sizeof(CombatVecElem80));
            if ((vec->capAndFlags & kInlineBit) == 0) {
                sub_14020B190(vec->data, "combat_vec80", -6, 0u);
            }
            vec->data = nextBuf;
            vec->capAndFlags &= kCapMask;
        }
    }

    CombatVecElem80* dst = &vec->data[vec->count];
    if (static_cast<uint64_t>(idx) < vec->count) {
        std::memcpy(dst, &vec->data[idx], sizeof(CombatVecElem80));
    } else {
        std::memcpy(dst, item, sizeof(CombatVecElem80));
    }
    ++vec->count;
}
