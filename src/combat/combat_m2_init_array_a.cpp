// 0x141116e00 (277B) - combat_m2_init_array_a  [real=0x141116e00]
// Matches 0x141116e00: validates and initializes an M2Array of 8-byte entries using sub_141116B10.

#include "wow/combat.h"

#include <cstdint>

namespace {

struct CombatM2ArrayHdr {
    uint16_t count;
    uint16_t ptrHi;
    uint32_t offsetOrPtrLo;
};
static_assert(sizeof(CombatM2ArrayHdr) == 0x08, "CombatM2ArrayHdr size");

struct CombatM2InitState {
    int32_t state;
    uint8_t pad04[0x3C];
    uint8_t skipFlag;
};
static_assert(offsetof(CombatM2InitState, skipFlag) == 0x40, "skipFlag offset");

} // namespace

extern "C" void sub_14020EAA0(void* logger, const char* fmt, uint32_t arg0, uint32_t arg1, ...);
extern "C" int32_t sub_141116B10(uint8_t* base, uint32_t size, void* ctx, uint8_t* elem, CombatM2InitState* state);

extern "C" void* g_combat_m2_logger;

extern "C" int32_t combat_m2_init_array_a(
    uint8_t* base,
    uint32_t totalSize,
    void* ctx,
    CombatM2ArrayHdr* arr,
    CombatM2InitState* state) {
    if (state->state == -1 && state->skipFlag == 0u) {
        uint32_t offset = arr->offsetOrPtrLo;
        if (offset > totalSize) {
            if (g_combat_m2_logger != nullptr) {
                sub_14020EAA0(
                    g_combat_m2_logger,
                    "M2Init M2Array failure, offset():(%d) > size:(%d)",
                    offset,
                    totalSize);
            }
            return 0;
        }

        uint32_t byteLen = static_cast<uint32_t>(arr->count) * 8u;
        if (byteLen + offset > totalSize) {
            if (g_combat_m2_logger != nullptr) {
                sub_14020EAA0(
                    g_combat_m2_logger,
                    "M2Init M2Array failure, offset() + byte_size():(%d) > size:(%d)",
                    offset,
                    byteLen,
                    totalSize);
            }
            return 0;
        }

        uintptr_t resolved = (arr->count != 0u) ? reinterpret_cast<uintptr_t>(base + offset) : 0u;
        arr->offsetOrPtrLo = static_cast<uint32_t>(resolved);
        arr->ptrHi = static_cast<uint16_t>(resolved >> 32);
    }

    for (uint32_t i = 0; i < arr->count; ++i) {
        uintptr_t ptr = (static_cast<uintptr_t>(arr->ptrHi) << 32) | arr->offsetOrPtrLo;
        uint8_t* elem = reinterpret_cast<uint8_t*>(ptr + static_cast<size_t>(i) * 8u);
        if (sub_141116B10(base, totalSize, ctx, elem, state) == 0) {
            return 0;
        }
    }
    return 1;
}
