#include "wow/unit.h"

#include <cstring>

using u8 = uint8_t;

extern "C" {
extern uint8_t g_beamParamsPool_142f915b8[]; // 0x142f915b8
extern bool sub_14020A9A0(); // 0x14020a9a0
extern void* sub_141484700(const void* guid, int32_t mask, const char* file, uint32_t line); // 0x141484700
extern void* sub_142362A20(void* pool, uint32_t a, const char* tag, int32_t b, uint32_t c); // 0x142362a20
extern void sub_1410E0300(void* beam); // 0x1410e0300
extern void sub_1410E32B0(void* beam, const void* src); // 0x1410e32b0
extern void sub_141345BC0(void* self); // 0x141345bc0
extern void sub_141345EA0(void* self, void* target); // 0x141345ea0
extern void sub_14024E4A0(void* node, u8 flag); // 0x14024e4a0
}

namespace {

struct BeamDesc {
    uint32_t beamId;      // 0x00
    uint32_t spellId;     // 0x04
    uint8_t guidA[0x10];  // 0x08
    uint8_t guidB[0x10];  // 0x18
    uint32_t flags28;     // 0x28
    uint32_t sourceSlot;  // 0x2C
    uint32_t targetSlot;  // 0x30
    uint32_t pad34;
    uint8_t beamData[8];  // 0x38
};

struct BeamEffectObj {
    uint64_t pad00;
    uint8_t guidA[0x10];  // 0x08
    uint8_t guidB[0x10];  // 0x18
    uint8_t guidC[0x10];  // 0x28
    uint32_t beamId;      // 0x38
    uint32_t spellId;     // 0x3C
    uint8_t pad40[0x24];
    uint32_t flags64;     // 0x64
    uint32_t sourceSlot;  // 0x68
    uint32_t pad6C;
    uint32_t targetSlot;  // 0x70
    uint8_t pad74[0x74];
    void* beamParams;     // 0xE8
    uint8_t padF0[0x74];
    uint32_t activeState; // 0x164
    uint8_t pad168[0x50];
    uint8_t node1B8[8];   // 0x1B8
};

} // namespace

// 0x14133e4a0 (256B) - unit_init_beam_params
extern "C" bool sub_14133E4A0(BeamEffectObj* self, const BeamDesc* desc) {
    int32_t mask = static_cast<int8_t>(sub_14020A9A0());
    static constexpr char kSrc[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";
    void* target = sub_141484700(desc->guidA, mask, kSrc, 0x8c4u);
    if (target == nullptr) {
        return false;
    }
    self->activeState = 0u;
    self->beamId = desc->beamId;
    self->spellId = desc->spellId;
    std::memcpy(self->guidA, desc->guidA, 16);
    std::memcpy(self->guidB, desc->guidB, 16);
    std::memcpy(self->guidC, desc->guidA, 16);
    self->flags64 = desc->flags28 | 0x01000000u;
    self->sourceSlot = desc->sourceSlot;
    self->targetSlot = desc->targetSlot;

    void* beam = sub_142362A20(g_beamParamsPool_142f915b8, 0u, ".?AUBeamParams@@", -2, 1u);
    sub_1410E0300(beam);
    self->beamParams = beam;
    if (beam == nullptr) {
        return false;
    }
    sub_1410E32B0(beam, desc->beamData);
    sub_141345BC0(self);
    sub_141345EA0(self, target);
    sub_14024E4A0(self->node1B8, 1u);
    return true;
}
