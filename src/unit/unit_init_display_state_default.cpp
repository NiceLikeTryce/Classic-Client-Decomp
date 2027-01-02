// 0x1414eb4f0 (287B) - unit_init_display_state_default  [real=0x1414eb4f0]
// Matches 0x1414eb4f0: zero-initializes default unit display descriptor slots and tail buffer, then calls sub_1403E78B0.

#include "wow/unit.h"

#include <cstdint>

namespace {

#pragma pack(push, 4)
struct UnitSlotState {
    uint64_t handle;
    uint32_t mode;
    uint8_t flagA;
    uint8_t pad0D[3];
    uint8_t flagB;
    uint8_t pad11[3];
};
static_assert(sizeof(UnitSlotState) == 0x14, "UnitSlotState size");

struct UnitDescriptorBlock {
    uint8_t primaryByte;
    uint8_t pad01[3];
    uint32_t modeA;
    uint32_t modeB;
    uint8_t flagC;
    uint8_t flagD;
    uint8_t flagE;
    uint8_t flagF;
    uint32_t tailWord;
};
static_assert(sizeof(UnitDescriptorBlock) == 0x14, "UnitDescriptorBlock size");

struct UnitDisplayDefaultObj {
    uint64_t keyA;
    uint8_t slot0[0x14];
    uint8_t slot1[0x14];
    uint8_t slot2[0x14];
    uint8_t slot3[0x14];
    uint8_t slot4[0x14];
    uint64_t keyB;
    uint32_t sentinel;
    uint8_t sentinelByte;
    uint8_t pad79[7];
    uint8_t tailBuf[0x69];
};
#pragma pack(pop)
static_assert(offsetof(UnitDisplayDefaultObj, keyB) == 0x6C, "keyB offset");
static_assert(offsetof(UnitDisplayDefaultObj, sentinel) == 0x74, "sentinel offset");
static_assert(offsetof(UnitDisplayDefaultObj, sentinelByte) == 0x78, "sentinelByte offset");
static_assert(offsetof(UnitDisplayDefaultObj, tailBuf) == 0x80, "tailBuf offset");

} // namespace

extern "C" void sub_1403E78B0(uint8_t* tailBuf);

static void init_slot_bytes(uint8_t* slot) {
    auto* s = reinterpret_cast<UnitSlotState*>(slot);
    s->handle = 0;
    s->mode = 1u;
    s->flagA = 0u;
    s->flagB = 0u;
}

extern "C" UnitDisplayDefaultObj* unit_init_display_state_default(
    UnitDisplayDefaultObj* obj,
    const uint64_t* keySrc,
    uint8_t primaryByte) {
    *obj = UnitDisplayDefaultObj{};

    init_slot_bytes(obj->slot0);
    init_slot_bytes(obj->slot1);
    init_slot_bytes(obj->slot2);
    init_slot_bytes(obj->slot3);
    init_slot_bytes(obj->slot4);

    obj->sentinel = 0xFFFFFFFFu;
    obj->sentinelByte = 0xFFu;

    UnitDescriptorBlock primaryDesc{};
    primaryDesc.primaryByte = primaryByte;
    primaryDesc.flagC = 1u;
    primaryDesc.flagE = 1u;

    UnitDescriptorBlock secondaryDesc{};
    secondaryDesc.flagC = 1u;

    uint64_t key = *keySrc;
    obj->keyA = key;
    obj->keyB = key;

    *reinterpret_cast<UnitDescriptorBlock*>(reinterpret_cast<uint8_t*>(obj) + 0x08) = primaryDesc;
    *reinterpret_cast<UnitDescriptorBlock*>(reinterpret_cast<uint8_t*>(obj) + 0x58) = secondaryDesc;

    sub_1403E78B0(obj->tailBuf);
    return obj;
}
