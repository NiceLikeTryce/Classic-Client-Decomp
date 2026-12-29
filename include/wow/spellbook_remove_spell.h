#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SpellBookHashSetNode {
    SpellBookHashSetNode* next;
    uint32_t key;
    uint32_t pad0C;
};
static_assert(sizeof(SpellBookHashSetNode) == 16, "SpellBookHashSetNode size mismatch");

struct SpellBookRefCountNode {
    SpellBookRefCountNode* next;
    int32_t key;
    int32_t refCount;
};
static_assert(sizeof(SpellBookRefCountNode) == 16, "SpellBookRefCountNode size mismatch");

struct SpellBookPassiveLink {
    SpellBookPassiveLink* next;
    uint64_t prevTagged;
    uint32_t spellId;
    uint32_t pad14;
};
static_assert(offsetof(SpellBookPassiveLink, spellId) == 16, "SpellBookPassiveLink::spellId");

struct SpellBookEntry {
    uint32_t entryType;      // 0x00 (0): 1=spell, 4=flyout
    uint32_t spellOrFlyoutId;// 0x04 (4)
    uint64_t pad08;          // 0x08 (8)
    int32_t tabId;           // 0x10 (16)
    uint8_t flags;           // 0x14 (20): bit0=offSpec, bit1=superseded
    uint8_t pad15[3];
};
static_assert(sizeof(SpellBookEntry) == 24, "SpellBookEntry size mismatch");
static_assert(offsetof(SpellBookEntry, tabId) == 16, "SpellBookEntry::tabId");
static_assert(offsetof(SpellBookEntry, flags) == 20, "SpellBookEntry::flags");

struct SpellBookTabInfo {
    int32_t tabId;           // 0x00 (0)
    int32_t spellCount;      // 0x04 (4)
    int32_t activeSpellCount;// 0x08 (8)
    int32_t extraCount;      // 0x0C (12)
    int32_t flyoutCount;     // 0x10 (16)
    uint32_t pad14;          // 0x14 (20)
};
static_assert(sizeof(SpellBookTabInfo) == 24, "SpellBookTabInfo size mismatch");

struct SpellBookRemoveU32Array {
    uint32_t count;
    uint32_t pad04;
    uint32_t* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t chunkGranularity;
    uint32_t pad1C;
};
static_assert(sizeof(SpellBookRemoveU32Array) == 32, "SpellBookRemoveU32Array size mismatch");

struct SpellBookTrackedPair {
    uint32_t spellId;
    uint32_t flags;
};
static_assert(sizeof(SpellBookTrackedPair) == 8, "SpellBookTrackedPair size mismatch");

struct SpellBookTrackedArray {
    uint32_t count;
    uint32_t pad04;
    SpellBookTrackedPair* data;
};

struct SpellBookFlyoutInfo {
    uint8_t pad00[88];
    uint32_t activeSlotCount; // 0x58 (88)
};
static_assert(offsetof(SpellBookFlyoutInfo, activeSlotCount) == 88, "SpellBookFlyoutInfo::activeSlotCount");

struct SpellBookEffectArray {
    uint64_t reserved;
    void** effects;
};

int64_t SpellBookRemoveSpell(uint32_t spellId, int32_t suppressNotify);

} // namespace wow
