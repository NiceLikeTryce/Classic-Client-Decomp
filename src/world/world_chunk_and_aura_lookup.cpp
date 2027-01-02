#include "wow/world.h"

#include <cstdint>

extern "C" {

// 0x1402133E0
void* CoreWorld_GetActiveState_1402133E0();
// 0x141A4D9B0
void WorldFrame_GetStamp_141A4D9B0(std::uint32_t* outStamp, void* state);
// 0x1414D9F40
void WorldSlot_ReleaseHandle_1414D9F40(void* mgr, std::int32_t handle);
// 0x141410040
void WorldChild_Destroy_141410040(void* child);

// 0x1411EB430
std::uint32_t WorldAuraList_Count_1411EB430(void* list);
// 0x1411EB440
std::uint32_t WorldAuraList_GetId_1411EB440(void* list, std::uint32_t idx);
// 0x141106BE0
void* WorldSpell_GetEffects_141106BE0(std::uint32_t spellId, std::uint32_t* outCount);
// 0x14027C420
std::uint16_t WorldSpellEffect_GetType_14027C420(void* effect);
// 0x14027DF70
std::uint32_t WorldSpellEffect_GetValue_14027DF70(void* effect, std::int32_t slot);
// 0x14071CF80
void* WorldDb2_GetSparseStore_14071CF80();

} // extern "C"

struct WorldChunkEntry {
    std::uint16_t flagA;  // 0x00
    std::uint16_t flagB;  // 0x02
    std::uint32_t pad04;  // 0x04
    std::uint32_t stamp;  // 0x08
    std::int32_t handle;  // 0x0C
};
static_assert(sizeof(WorldChunkEntry) == 0x10, "WorldChunkEntry size");

struct WorldChunkNode {
    WorldChunkNode* next;    // 0x00
    std::uintptr_t prevLink; // 0x08
    std::uint8_t pad10[0x40];
    std::uint32_t entryCount;// 0x50
    std::uint32_t pad54;
    WorldChunkEntry* entries;// 0x58
    std::uint8_t pad60[0x10];
    std::uint32_t stamp;     // 0x70
    std::uint8_t pad74[0x84];
    std::uint64_t ownerTag;  // 0xF8
};
static_assert(offsetof(WorldChunkNode, entryCount) == 0x50, "entryCount offset");
static_assert(offsetof(WorldChunkNode, entries) == 0x58, "entries offset");
static_assert(offsetof(WorldChunkNode, stamp) == 0x70, "stamp offset");
static_assert(offsetof(WorldChunkNode, ownerTag) == 0xF8, "ownerTag offset");

struct WorldDb2FallbackInfo {
    std::uint8_t pad00[0x60];
    std::int32_t fieldOffset; // 0x60
};

// Extern globals anchored to original VAs
// 0x142BA5608
extern std::uintptr_t g_worldChunkListHead;
// 0x142BA5618
extern WorldChunkNode* g_worldChunkFreeHead;
// 0x142F3FB60
extern void* g_worldSlotMgr;
// 0x1426F72A0
extern WorldDb2FallbackInfo* g_worldDb2Fallback;

namespace {

struct WorldChunkBucket {
    std::uint64_t pad00[2];
    WorldChunkNode* slots[12]; // 0x10..0x6F
    std::uint64_t pad70;       // 0x70..0x77
};
static_assert(sizeof(WorldChunkBucket) == 0x78, "WorldChunkBucket size");

struct WorldChunkContainer {
    std::uint8_t pad00[0x258];
    void* primaryChild;         // 0x258
    void** extraChildren;       // 0x260
    std::uint64_t extraCount;   // 0x268
    std::uint8_t pad270[0x18];
    WorldChunkBucket buckets[2];// 0x288 (slots start at 0x298)
};
static_assert(offsetof(WorldChunkContainer, extraCount) == 0x268, "extraCount offset");
static_assert(offsetof(WorldChunkContainer, buckets) == 0x288, "buckets offset");

struct WorldSpellEffectVec {
    std::uint64_t pad00;
    void** items; // 0x08
};

struct WorldSpellEntry {
    std::uint32_t spellId;
    std::uint8_t pad04[0xAC];
};
static_assert(sizeof(WorldSpellEntry) == 0xB0, "WorldSpellEntry size");

struct WorldSpellOwner {
    std::uint8_t pad00[0x180];
    std::uint8_t auraList[0x19F8]; // 0x180
    std::uint32_t entryCount;      // 0x1B78
    std::uint8_t pad1B7C[0x8C];
    WorldSpellEntry entries[1];    // 0x1C08
    std::uint8_t pad1CB8[0xCB06];
    std::uint8_t flagsB;           // 0xE7BE
    std::uint8_t padE7BF[0x3F];
    std::uint8_t flagsA;           // 0xE7FE
};
static_assert(offsetof(WorldSpellOwner, entryCount) == 0x1B78, "entryCount offset");
static_assert(offsetof(WorldSpellOwner, entries) == 0x1C08, "entries offset");
static_assert(offsetof(WorldSpellOwner, flagsB) == 0xE7BE, "flagsB offset");
static_assert(offsetof(WorldSpellOwner, flagsA) == 0xE7FE, "flagsA offset");

struct WorldDb2RangeMeta {
    std::uint8_t pad00[0x08];
    std::uintptr_t baseAddr;  // 0x08
    std::uint8_t pad10[0x20];
    std::uint32_t stride;     // 0x30
    std::uint8_t pad34[0x0C];
    std::uint32_t count;      // 0x40
};

struct WorldDb2FieldMeta {
    std::uint8_t pad00[0x248];
    std::int32_t encoding; // 0x248 (4 = bitpacked indexed)
    std::uint32_t bitOff;  // 0x24C
    std::uint32_t bitLen;  // 0x250
};

struct WorldDb2PaletteStore {
    std::uint8_t pad00[0xC0];
    const std::uint32_t* values; // 0xC0
};

struct WorldDb2SparseStore {
    std::uint8_t pad00[0x10];
    WorldDb2FieldMeta* fieldMeta;   // 0x10
    std::uint8_t pad18[0x28];
    WorldDb2PaletteStore* palette;  // 0x40
    std::uint8_t pad48[0xF8];
    WorldDb2RangeMeta* rangeMeta;   // 0x140
};

} // namespace

// 0x1410E3060 (578B)
void WorldChunk_ReleaseAllNodes(void* containerPtr) {
    auto* container = reinterpret_cast<WorldChunkContainer*>(containerPtr);

    for (std::uint32_t b = 0u; b < 2u; ++b) {
        WorldChunkBucket& bucket = container->buckets[b];
        for (std::uint32_t s = 0u; s < 12u; ++s) {
            WorldChunkNode* target = bucket.slots[s];
            if (!target) {
                continue;
            }
            std::uint32_t stamp = 0u;
            WorldFrame_GetStamp_141A4D9B0(&stamp, CoreWorld_GetActiveState_1402133E0());

            std::uintptr_t cur = ((g_worldChunkListHead & 1u) == 0u) ? g_worldChunkListHead : 0u;
            while (cur != 0u && (cur & 1u) == 0u) {
                auto* node = reinterpret_cast<WorldChunkNode*>(cur);
                std::uintptr_t next = node->prevLink;
                if (node == target) {
                    node->ownerTag = 0u;
                    node->stamp = stamp;
                    for (std::uint32_t i = 0u; i < node->entryCount; ++i) {
                        node->entries[i].stamp = stamp;
                    }
                    for (std::uint32_t i = 0u; i < node->entryCount; ++i) {
                        WorldChunkEntry& e = node->entries[i];
                        if (e.flagA != 0xFFFFu && e.flagB != 0xFFFFu && e.handle != -1) {
                            WorldSlot_ReleaseHandle_1414D9F40(g_worldSlotMgr, e.handle);
                        }
                    }
                    if (node->next) {
                        std::uintptr_t prevAddr = 0u;
                        if ((node->prevLink & 1u) == 0u && node->prevLink != 0u) {
                            prevAddr = node->prevLink + static_cast<std::ptrdiff_t>(
                                static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(node) -
                                *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(node->next) + 8)));
                        } else {
                            prevAddr = node->prevLink & ~static_cast<std::uintptr_t>(1u);
                        }
                        *reinterpret_cast<WorldChunkNode**>(prevAddr) = node->next;
                        node->next->prevLink = node->prevLink;
                        node->next = nullptr;
                        node->prevLink = 0u;
                    }
                    node->next = g_worldChunkFreeHead;
                    node->prevLink = g_worldChunkFreeHead->prevLink;
                    g_worldChunkFreeHead->prevLink = reinterpret_cast<std::uintptr_t>(node);
                    g_worldChunkFreeHead = node;
                }
                cur = next;
            }
            bucket.slots[s] = nullptr;
        }
        bucket.pad00[0] = 0u;
    }

    for (std::uint64_t i = 0u; i < container->extraCount; ++i) {
        if (container->extraChildren[i]) {
            WorldChild_Destroy_141410040(container->extraChildren[i]);
        }
    }
    container->extraCount = 0u;
    if (container->primaryChild) {
        WorldChild_Destroy_141410040(container->primaryChild);
        container->primaryChild = nullptr;
    }
}

// 0x1410F1500 (572B)
std::uint32_t WorldSpell_ResolveAuraOverride(std::uint32_t spellId, void* ownerPtr) {
    if (!ownerPtr) {
        return spellId;
    }
    auto* owner = reinterpret_cast<WorldSpellOwner*>(ownerPtr);

    if ((owner->flagsA & 0x08u) != 0u) {
        std::uint32_t count = WorldAuraList_Count_1411EB430(owner->auraList);
        for (std::uint32_t i = 0u; i < count; ++i) {
            std::uint32_t auraSpell = WorldAuraList_GetId_1411EB440(owner->auraList, i);
            if (auraSpell == 0u) {
                continue;
            }
            std::uint32_t effCount = 0u;
            auto* vec = reinterpret_cast<WorldSpellEffectVec*>(WorldSpell_GetEffects_141106BE0(auraSpell, &effCount));
            for (std::uint32_t j = 0u; j < effCount; ++j) {
                void* eff = vec->items[j];
                if (eff && WorldSpellEffect_GetType_14027C420(eff) == 0x0193u) {
                    if (WorldSpellEffect_GetValue_14027DF70(eff, 0) == spellId) {
                        return WorldSpellEffect_GetValue_14027DF70(eff, 1);
                    }
                }
            }
        }
    }

    if ((owner->flagsB & 0x08u) != 0u) {
        for (std::uint32_t i = 0u; i < owner->entryCount; ++i) {
            std::uint32_t auraSpell = owner->entries[i].spellId;
            std::uint32_t effCount = 0u;
            auto* vec = reinterpret_cast<WorldSpellEffectVec*>(WorldSpell_GetEffects_141106BE0(auraSpell, &effCount));
            for (std::uint32_t j = 0u; j < effCount; ++j) {
                void* eff = vec->items[j];
                if (!eff || WorldSpellEffect_GetType_14027C420(eff) != 0x0193u) {
                    continue;
                }
                auto* store = reinterpret_cast<WorldDb2SparseStore*>(WorldDb2_GetSparseStore_14071CF80());
                WorldDb2RangeMeta* range = store->rangeMeta;
                std::uint32_t baseVal = 0u;
                std::uintptr_t effAddr = reinterpret_cast<std::uintptr_t>(eff);
                if (range && (effAddr - range->baseAddr) < static_cast<std::size_t>(range->count) * range->stride) {
                    auto* fm = reinterpret_cast<WorldDb2SparseStore*>(WorldDb2_GetSparseStore_14071CF80())->fieldMeta;
                    if (fm->encoding == 4) {
                        std::uint32_t shift = 64u - fm->bitLen;
                        std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(
                            reinterpret_cast<const std::uint8_t*>(eff) + (fm->bitOff >> 3u));
                        std::uint32_t pIdx = static_cast<std::uint32_t>((raw << (shift - (fm->bitOff & 7u))) >> shift);
                        auto* pal = reinterpret_cast<WorldDb2SparseStore*>(WorldDb2_GetSparseStore_14071CF80())->palette;
                        baseVal = pal->values[pIdx * 2u];
                    }
                } else {
                    baseVal = *reinterpret_cast<const std::uint32_t*>(
                        reinterpret_cast<const std::uint8_t*>(eff) + g_worldDb2Fallback->fieldOffset);
                }
                if (baseVal == spellId) {
                    return WorldSpellEffect_GetValue_14027DF70(eff, 1);
                }
            }
        }
    }

    return spellId;
}
