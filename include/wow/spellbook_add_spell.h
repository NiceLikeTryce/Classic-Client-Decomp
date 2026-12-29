#pragma once
// Classic/Source/Ui/SpellBookFrame.cpp
// SpellBookAddLearnedSpell (0x141648D40, 6,089B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct SpellBookGrowableU32Array {
    uint32_t  count;
    uint32_t  pad04;
    uint32_t* data;
    uint32_t  capacity;
    uint32_t  granularity;
};
static_assert(sizeof(SpellBookGrowableU32Array) == 24, "SpellBookGrowableU32Array size");

struct SpellBookStanceEntry {
    uint32_t spellId;
    uint8_t  isUsable;
    uint8_t  hasMissingReq;
    uint8_t  pad06[2];
};
static_assert(sizeof(SpellBookStanceEntry) == 8, "SpellBookStanceEntry size");

struct SpellBookPassiveNode {
    SpellBookPassiveNode* next;
    SpellBookPassiveNode* prev;
    uint32_t              spellId;
    uint32_t              pad14;
};
static_assert(sizeof(SpellBookPassiveNode) == 24, "SpellBookPassiveNode size");

struct SpellBookSpellEntry {
    uint32_t entryType;  // +0x00 (1 = known)
    uint32_t spellId;    // +0x04
    uint32_t tabInfoA;   // +0x08
    uint32_t tabInfoB;   // +0x0C
    uint32_t skillLine;  // +0x10
    uint8_t  flags;      // +0x14 (bit0=offSpec/hidden, bit1=overridden)
    uint8_t  pad15[3];
};
static_assert(sizeof(SpellBookSpellEntry) == 24, "SpellBookSpellEntry size");

struct SpellBookTabBucket {
    uint32_t tabId;
    uint32_t totalSpells;
    uint32_t visibleSpells;
};

void SpellBookAddLearnedSpell(uint32_t spellId, int32_t isNewLearn, int32_t replaceSpellId, int32_t suppressActionBar);

} // namespace wow
