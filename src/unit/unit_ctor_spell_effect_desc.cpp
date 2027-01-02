// 0x141288d10 (269B) - unit_ctor_spell_effect_desc  [real=0x141288d10]
// Matches 0x141288d10: zero-initializes spell/effect descriptor struct, sets default capacities/flags, initializes inline handle, and calls sub_141297E70.

#include "wow/unit.h"

#include <cstdint>

namespace {

#pragma pack(push, 4)
struct UnitSpellEffectDesc {
    uint64_t header;
    uint32_t flags08;
    uint64_t cap0C;
    uint64_t word14;
    uint8_t pad1C[0x0C];
    uint8_t byte28;
    uint8_t pad29[0x0F];
    uint8_t byte38;
    uint8_t pad39[0x07];
    uint64_t slots40[10];
    uint8_t handle90[4];
    uint64_t word94;
    uint64_t word9C;
    uint32_t stateA4;
    uint32_t modeFlags;
    uint32_t padAC;
    uint64_t wordB0;
    uint8_t padB8[0x10];
    uint64_t wordC8;
    uint64_t wordD0;
    uint64_t wordD8;
    uint32_t wordE0;
    uint32_t padE4;
    uint64_t wordE8;
    void* inlinePtr;
    uint64_t wordF8;
    uint64_t capAndFlag;
    uint8_t inlineStorage[0x10];
    uint64_t word118;
    uint32_t word120;
    uint32_t versionFlag;
};
#pragma pack(pop)
static_assert(offsetof(UnitSpellEffectDesc, cap0C) == 0x0C, "cap0C offset");
static_assert(offsetof(UnitSpellEffectDesc, byte28) == 0x28, "byte28 offset");
static_assert(offsetof(UnitSpellEffectDesc, byte38) == 0x38, "byte38 offset");
static_assert(offsetof(UnitSpellEffectDesc, handle90) == 0x90, "handle90 offset");
static_assert(offsetof(UnitSpellEffectDesc, stateA4) == 0xA4, "stateA4 offset");
static_assert(offsetof(UnitSpellEffectDesc, modeFlags) == 0xA8, "modeFlags offset");
static_assert(offsetof(UnitSpellEffectDesc, inlinePtr) == 0xF0, "inlinePtr offset");
static_assert(offsetof(UnitSpellEffectDesc, capAndFlag) == 0x100, "capAndFlag offset");
static_assert(offsetof(UnitSpellEffectDesc, inlineStorage) == 0x108, "inlineStorage offset");
static_assert(offsetof(UnitSpellEffectDesc, versionFlag) == 0x124, "versionFlag offset");

} // namespace

extern "C" void sub_14022DC70(void* handle);
extern "C" void sub_141297E70(UnitSpellEffectDesc* self, const void* src);

extern "C" UnitSpellEffectDesc* unit_ctor_spell_effect_desc(UnitSpellEffectDesc* self, const void* src) {
    self->cap0C = 0x0Fu;
    self->header = 0;
    self->flags08 = 0u;
    self->word14 = 0;
    self->byte28 = 0u;
    self->byte38 = 0u;

    for (uint32_t i = 0; i < 10u; ++i) {
        self->slots40[i] = 0;
    }

    sub_14022DC70(self->handle90);
    self->word94 = 0;
    self->inlinePtr = self->inlineStorage;
    self->word9C = 0;
    self->capAndFlag = 0x8000000000000002ULL;
    self->stateA4 = 0u;
    self->modeFlags = 0x40000000u;
    self->wordB0 = 0;
    self->wordC8 = 0;
    self->wordD0 = 0;
    self->wordD8 = 0;
    self->wordE0 = 0u;
    self->wordE8 = 0;
    self->wordF8 = 0;
    self->word118 = 0;
    self->word120 = 0u;
    self->versionFlag = 1u;

    sub_141297E70(self, src);
    return self;
}
