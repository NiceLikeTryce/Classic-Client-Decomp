// 0x1413db830 (445B) - unit_construct_id_generator_state  [real=0x1413db830]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint32_t g_unitDefaultVersion;
extern uint32_t g_unitNoiseState;
extern uint32_t g_unitNoiseSeed;
extern uint8_t g_unitNoiseTable[256];

void sub_1410ACF20(void* outGuid, const void* inGuid);
}

namespace {

struct UnitGenState {
    uint64_t zero00;
    uint64_t zero08;
    uint64_t zero10;
    uint32_t pad18;
    uint8_t flag1C;
    uint8_t pad1D[7];
    uint8_t flag24;
    uint8_t pad25[7];
    uint8_t flag2C;
    uint8_t pad2D[7];
    uint8_t flag34;
    uint8_t pad35[3];
    uint32_t zero38;
    uint32_t version;
    uint64_t scaleOne;
    uint32_t nextNoiseId;
    uint32_t pad4C;
    uint64_t zero50;
    uint64_t zero58;
    uint64_t guidLo;
    uint64_t guidHi;
    uint64_t tail[8];
    uint32_t zeroB0;
    uint8_t flagsB4;
    uint8_t padB5[3];
    uint64_t blockB8[6];
};

static_assert(offsetof(UnitGenState, flag1C) == 0x1c, "flag1C offset");
static_assert(offsetof(UnitGenState, flag24) == 0x24, "flag24 offset");
static_assert(offsetof(UnitGenState, flag2C) == 0x2c, "flag2C offset");
static_assert(offsetof(UnitGenState, flag34) == 0x34, "flag34 offset");
static_assert(offsetof(UnitGenState, version) == 0x3c, "version offset");
static_assert(offsetof(UnitGenState, nextNoiseId) == 0x48, "nextNoiseId offset");
static_assert(offsetof(UnitGenState, guidLo) == 0x60, "guidLo offset");
static_assert(offsetof(UnitGenState, zeroB0) == 0xb0, "zeroB0 offset");
static_assert(offsetof(UnitGenState, flagsB4) == 0xb4, "flagsB4 offset");
static_assert(offsetof(UnitGenState, blockB8) == 0xb8, "blockB8 offset");

static uint32_t rotl32(uint32_t v, uint32_t s) {
    return (v << s) | (v >> (32u - s));
}

static uint32_t read_u32_table(int32_t offset) {
    return *reinterpret_cast<const uint32_t*>(g_unitNoiseTable + offset);
}

} // namespace

void* unit_construct_id_generator_state(void* statePtr) {
    auto* state = static_cast<UnitGenState*>(statePtr);
    state->flag1C = 0;
    state->flag24 = 0;
    state->flag2C = 0;
    state->flag34 = 0;
    state->zero00 = 0;
    state->zero08 = 0;
    state->zero10 = 0;
    state->zero38 = 0;
    state->version = g_unitDefaultVersion;
    state->scaleOne = 0x3f800000ULL;
    state->nextNoiseId = 0;
    state->zero50 = 0;
    state->zero58 = 0;

    uint64_t zeroGuid[2] = { 0, 0 };
    state->guidLo = zeroGuid[0];
    state->guidHi = zeroGuid[1];

    const uint32_t guidType = static_cast<uint32_t>(state->guidHi >> 58);
    if (guidType != 0x2f && guidType != 0) {
        uint64_t resolved[2] = { 0, 0 };
        sub_1410ACF20(resolved, zeroGuid);
        state->guidLo = resolved[0];
        state->guidHi = resolved[1];
    }

    for (int32_t i = 0; i < 8; ++i) {
        state->tail[i] = 0;
    }
    state->zeroB0 = 0;
    state->flagsB4 &= 0xf8u;
    for (int32_t i = 0; i < 6; ++i) {
        state->blockB8[i] = 0;
    }

    const uint32_t st = g_unitNoiseState;
    const uint32_t b0 = st & 0xffu;
    const uint32_t b1 = (st >> 8) & 0xffu;
    const uint32_t b2 = (st >> 16) & 0xffu;
    const uint32_t b3 = st >> 24;

    const int32_t i3 = static_cast<int32_t>(b3) + (b3 >= 4u ? -4 : 0xb8);
    const int32_t i2 = static_cast<int32_t>(b2) + ((st & 0xff0000u) >= 0xc0000u ? -12 : 0xc8);
    const int32_t i1 = static_cast<int32_t>(b1) + (b1 >= 0x18u ? -24 : 0xd4);
    const int32_t i0 = static_cast<int32_t>(b0) + (b0 >= 0x1cu ? -28 : 0xd8);

    uint32_t next = rotl32(read_u32_table(i1), 3);
    next ^= rotl32(read_u32_table(i3), 1);
    next ^= rotl32(read_u32_table(i2), 2);
    next ^= read_u32_table(i0);
    next += g_unitNoiseSeed;

    g_unitNoiseSeed = next;
    g_unitNoiseState = (static_cast<uint32_t>(i3) << 24)
                     | (static_cast<uint32_t>(i2) << 16)
                     | (static_cast<uint32_t>(i1) << 8)
                     | static_cast<uint32_t>(i0);
    state->nextNoiseId = next;
    return state;
}
