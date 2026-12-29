#include "wow/craft_info_ui.h"

#include <cstring>

namespace wow {

extern "C" {
void*                CraftInfoGetActivePlayer();
CraftKnownSpellList* CraftInfoGetKnownCraftSpells(void* player, uint32_t craftSkillType);
CraftRecipeEntry*    CraftInfoAllocRecipeBuffer(CraftRecipeVector* vec, uint64_t newCap);
void                 CraftInfoInsertRecipeZeros(
                         CraftRecipeVector* vec, CraftRecipeEntry* pos, uint64_t count, const CraftRecipeEntry* fill);
void                 CraftInfoReserveSlotIndices(CraftSlotIndexVector* vec, uint64_t newCap);
CraftSkillLineHeader* CraftInfoAllocSkillLineBuffer(CraftSkillLineVector* vec);
void                 CraftInfoInsertSkillLineHeaders(
                         CraftSkillLineVector* vec, void* outRange, CraftSkillLineHeader* pos, uint64_t count);
void                 CraftInfoFreeTagged(void* ptr, const char* tag, uint64_t line);
void                 CraftInfoLookupSkillLineAbilities(void* player, uint32_t spellId, void* outArray);
void                 CraftInfoDestroyAbilityArray(void* arr, uint64_t flags);
int16_t              CraftInfoAbilityGetSkillLine(const void* abilityRec);
uint16_t             CraftInfoAbilityGetTrivialRank(const void* abilityRec);
uint16_t             CraftInfoAbilityGetYellowRank(const void* abilityRec);
int32_t              CraftInfoGetPlayerSkillRank(void* player, uint32_t skillLineId);
const void*          CraftInfoGetSpellReagentsRec(uint32_t spellId);
uint32_t             CraftInfoReagentGetItemId(const void* rec, int32_t slot);
uint16_t             CraftInfoReagentGetCount(const void* rec, int32_t slot);
int32_t              CraftInfoCountPlayerItem(void* inventory, uint32_t itemId, uint64_t flags);
const void*          CraftInfoGetSpellEquippedItemsRec(uint32_t spellId);
int8_t               CraftInfoEquipGetItemClass(const void* rec);
uint32_t             CraftInfoEquipGetSubClassMask(const void* rec);
uint32_t             CraftInfoEquipGetInvTypeMask(const void* rec);
const void*          CraftInfoGetSpellEffectsList(uint32_t spellId, uint32_t* outCount);
uint32_t             CraftInfoEffectGetType(const void* effectRec);
uint16_t             CraftInfoEffectGetTargetA(const void* effectRec);
uint16_t             CraftInfoEffectGetTargetB(const void* effectRec);
uint32_t             CraftInfoEffectGetTriggerSpell(const void* effectRec);
bool                 CraftInfoUnitKnowsSpell(void* unit, uint32_t spellId);
bool                 CraftInfoPetKnowsSpell(void* unit, uint32_t spellId, uint64_t flags);
void*                CraftInfoLookupObjectByGuid(const void* guid, uint64_t typeMask, const char* file, uint64_t line);
bool                 CraftInfoIsFilterActive(uint64_t filterId);
void                 CraftInfoMemMove(void* dst, const void* src, uint64_t bytes);
void                 CraftInfoSortRecipeEntries();
void                 CraftInfoNotifyUiUpdated();

extern uint32_t             g_craftActiveSkillType;
extern uint32_t             g_craftNumDisplayRows;
extern uint32_t             g_craftNumSkillLines;
extern uint32_t             g_craftSelectedIndex;
extern uint32_t             g_craftNumSlotFilters;
extern uint32_t             g_craftSeenSlotMask;
extern uint32_t             g_craftActiveSlotFilterMask;
extern uint8_t              g_craftOnlyHaveMaterials;
extern CraftRecipeVector    g_craftRecipeEntries;
extern CraftSkillLineVector g_craftSkillLineHeaders;
extern CraftSlotIndexVector g_craftSlotFilterIndices;
extern uint32_t             g_craftInvTypeToSlotBit[29];
}

namespace craft_info_detail {

constexpr const char* kCraftInfoSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\CraftInfo.cpp";
constexpr const char* kCraftInfoTag = ".?AUCraftInfo@@";
constexpr const char* kSkillLineTag = ".?AUCraftSkillLineInfo@@";
constexpr const char* kAbilityArrTag = ".?AV?$TSFixedArray@PEBVSkillLineAbilityRec_C@@$07@@";

struct AbilityFixedArray {
    int32_t  heapCount;      // +0x00
    uint32_t pad04;          // +0x04
    void**   heapData;       // +0x08
    uint8_t  inlineData[240];
    int32_t  mode;           // +0x100 (256: -1 = heap)
};

struct EffectListView {
    uint64_t     reserved;
    const void** effects;
};

static const uint8_t* GetFirstAbility(const AbilityFixedArray& arr) {
    int32_t count = (arr.mode == -1) ? arr.heapCount : arr.mode;
    if (count == 0) {
        return nullptr;
    }
    const void* const* ptrs = (arr.mode == -1)
                                  ? reinterpret_cast<const void* const*>(arr.heapData)
                                  : reinterpret_cast<const void* const*>(&arr.heapCount);
    return static_cast<const uint8_t*>(ptrs[0]);
}

static void DestroyAbilities(AbilityFixedArray& arr) {
    if (arr.mode == -1) {
        if (arr.heapData != nullptr) {
            CraftInfoFreeTagged(arr.heapData, kAbilityArrTag, 0xFFFFFFFEU);
        }
    } else {
        CraftInfoDestroyAbilityArray(&arr, 0);
    }
}

static void RecordSlotMaskBits(uint32_t slotMask) {
    if ((g_craftSeenSlotMask & slotMask) == slotMask) {
        return;
    }
    for (int32_t bit = 0; bit < 25; ++bit) {
        uint32_t flag = 1U << bit;
        if ((slotMask & flag) != 0 && (g_craftSeenSlotMask & flag) == 0) {
            if (g_craftSlotFilterIndices.count > g_craftNumSlotFilters) {
                g_craftSlotFilterIndices.data[g_craftNumSlotFilters] = bit;
            } else {
                uint64_t cap = static_cast<uint64_t>(g_craftSlotFilterIndices.capAndFlags) & 0x7FFFFFFFFFFFFFFFULL;
                if (g_craftSlotFilterIndices.count == cap) {
                    CraftInfoReserveSlotIndices(&g_craftSlotFilterIndices, cap + 1);
                }
                g_craftSlotFilterIndices.data[g_craftSlotFilterIndices.count] = bit;
                ++g_craftSlotFilterIndices.count;
            }
            ++g_craftNumSlotFilters;
        }
    }
    g_craftSeenSlotMask |= slotMask;
}

static void RegisterSkillLineHeader(int32_t skillLineId) {
    for (uint32_t i = 0; i < g_craftNumSkillLines; ++i) {
        if (g_craftSkillLineHeaders.data[i].skillLineId == skillLineId) {
            return;
        }
    }
    uint64_t needed = static_cast<uint64_t>(g_craftNumSkillLines) + 1;
    if (g_craftSkillLineHeaders.count < needed) {
        uint64_t cap = static_cast<uint64_t>(g_craftSkillLineHeaders.capAndFlags) & 0x7FFFFFFFFFFFFFFFULL;
        if (needed > cap) {
            CraftSkillLineHeader* newBuf = CraftInfoAllocSkillLineBuffer(&g_craftSkillLineHeaders);
            if (g_craftSkillLineHeaders.count != 0) {
                std::memcpy(newBuf, g_craftSkillLineHeaders.data,
                            g_craftSkillLineHeaders.count * sizeof(CraftSkillLineHeader));
            }
            if (g_craftSkillLineHeaders.capAndFlags >= 0) {
                CraftInfoFreeTagged(g_craftSkillLineHeaders.data, kSkillLineTag, 0xFFFFFFFAU);
            }
            g_craftSkillLineHeaders.data = newBuf;
            g_craftSkillLineHeaders.capAndFlags &= 0x7FFFFFFFFFFFFFFFLL;
        }
        struct InsertRange {
            CraftSkillLineHeader* begin;
            CraftSkillLineHeader* mid;
            CraftSkillLineHeader* end;
        } range{};
        CraftInfoInsertSkillLineHeaders(
            &g_craftSkillLineHeaders, &range,
            g_craftSkillLineHeaders.data + g_craftSkillLineHeaders.count,
            needed - g_craftSkillLineHeaders.count);
        for (CraftSkillLineHeader* p = range.begin; p < range.end; ++p) {
            std::memset(p, 0, sizeof(*p));
        }
    }
    g_craftSkillLineHeaders.data[g_craftNumSkillLines].skillLineId = skillLineId;
    ++g_craftNumSkillLines;
}

} // namespace craft_info_detail

void CraftInfoRebuildRecipeList() {
    g_craftNumDisplayRows = 0;
    g_craftSelectedIndex = 0;
    g_craftNumSkillLines = 0;
    g_craftNumSlotFilters = 0;

    if (g_craftActiveSkillType == 0) {
        return;
    }

    void* player = CraftInfoGetActivePlayer();
    if (player == nullptr) {
        return;
    }

    CraftKnownSpellList* knownSpells = CraftInfoGetKnownCraftSpells(player, g_craftActiveSkillType);
    if (knownSpells == nullptr) {
        return;
    }

    g_craftRecipeEntries.count = 0;
    uint64_t knownCount = knownSpells->count;
    uint64_t curCap = static_cast<uint64_t>(g_craftRecipeEntries.capAndFlags) & 0x7FFFFFFFFFFFFFFFULL;
    if (knownCount > curCap) {
        CraftRecipeEntry* newBuf = CraftInfoAllocRecipeBuffer(&g_craftRecipeEntries, knownCount);
        if (g_craftRecipeEntries.count != 0) {
            std::memcpy(newBuf, g_craftRecipeEntries.data, g_craftRecipeEntries.count * sizeof(CraftRecipeEntry));
        }
        if (g_craftRecipeEntries.capAndFlags >= 0) {
            CraftInfoFreeTagged(g_craftRecipeEntries.data, craft_info_detail::kCraftInfoTag, 0xFFFFFFFAU);
        }
        g_craftRecipeEntries.data = newBuf;
        g_craftRecipeEntries.capAndFlags &= 0x7FFFFFFFFFFFFFFFLL;
    }

    CraftRecipeEntry zeroEntry{};
    CraftInfoInsertRecipeZeros(
        &g_craftRecipeEntries,
        g_craftRecipeEntries.data + g_craftRecipeEntries.count,
        knownCount - g_craftRecipeEntries.count,
        &zeroEntry);
    CraftInfoReserveSlotIndices(&g_craftSlotFilterIndices, 25);
    g_craftSeenSlotMask = 0;

    uint32_t outIndex = 0;
    uint32_t totalSpells = static_cast<uint32_t>(knownSpells->count);
    for (uint32_t s = 0; s < totalSpells; ++s) {
        uint32_t spellId = knownSpells->spellIds[s];
        craft_info_detail::AbilityFixedArray abilities{};
        CraftInfoLookupSkillLineAbilities(player, spellId, &abilities);

        const uint8_t* firstAbil = craft_info_detail::GetFirstAbility(abilities);
        int32_t skillLineId = (firstAbil != nullptr) ? CraftInfoAbilityGetSkillLine(firstAbil + 8) : 0;

        CraftRecipeEntry& row = g_craftRecipeEntries.data[outIndex];
        row.spellId = static_cast<int32_t>(spellId);
        row.skillLineId = skillLineId;
        row.difficulty = 0;
        row.slotMask = 0;

        if (firstAbil != nullptr) {
            uint16_t trivialRank = CraftInfoAbilityGetTrivialRank(firstAbil + 8);
            if (trivialRank != 0) {
                int32_t grayRank = static_cast<int16_t>(trivialRank);
                int32_t yellowRank = static_cast<int16_t>(CraftInfoAbilityGetYellowRank(firstAbil + 8));
                if (yellowRank == 0) {
                    yellowRank = (grayRank == 25) ? 0 : (grayRank - 25);
                }
                int32_t playerRank = CraftInfoGetPlayerSkillRank(player, static_cast<uint32_t>(skillLineId));
                if (playerRank < yellowRank) {
                    row.difficulty = 1; // optimal (orange)
                } else if (playerRank < (yellowRank + grayRank) / 2) {
                    row.difficulty = 2; // medium (yellow)
                } else {
                    row.difficulty = (playerRank >= grayRank) ? 4U : 3U; // trivial (gray) / easy (green)
                }
            }
        }

        int32_t maxCraftable = -1;
        const void* reagents = CraftInfoGetSpellReagentsRec(spellId);
        if (reagents != nullptr) {
            void* inventory = static_cast<uint8_t*>(player) + 167904;
            for (int32_t r = 0; r < 8 && maxCraftable != 0; ++r) {
                uint32_t itemId = CraftInfoReagentGetItemId(reagents, r);
                uint16_t reqCount = CraftInfoReagentGetCount(reagents, r);
                if (itemId != 0 && reqCount != 0) {
                    int32_t owned = CraftInfoCountPlayerItem(inventory, itemId, 0);
                    int32_t possible = owned / static_cast<int16_t>(reqCount);
                    if (maxCraftable == -1 || possible < maxCraftable) {
                        maxCraftable = possible;
                    }
                }
            }

            if (g_craftActiveSkillType == 3) {
                const void* equipRec = CraftInfoGetSpellEquippedItemsRec(spellId);
                if (equipRec == nullptr) {
                    row.slotMask = 0x1000000U;
                } else {
                    int8_t itemClass = CraftInfoEquipGetItemClass(equipRec);
                    uint32_t subClassMask = CraftInfoEquipGetSubClassMask(equipRec);
                    uint32_t invTypeMask = CraftInfoEquipGetInvTypeMask(equipRec);
                    if (itemClass < 0) {
                        row.slotMask = 0x1000000U;
                    } else if (itemClass == 2) {
                        row.slotMask = ((subClassMask & 1U) != 0) ? 0x8000U : 0x10000U;
                    } else if (itemClass == 4) {
                        if (invTypeMask == 0) {
                            if ((subClassMask & 0x40U) != 0) {
                                row.slotMask = 0x800000U;
                            }
                        } else {
                            for (uint32_t bit = 0; bit < 29; ++bit) {
                                if ((invTypeMask & (1U << bit)) != 0) {
                                    uint32_t mapped = g_craftInvTypeToSlotBit[bit];
                                    if ((mapped & 0x80000U) != 0) {
                                        mapped &= 0xFF8FFFFFU;
                                    } else if ((mapped & 0x400U) != 0) {
                                        mapped &= 0xFFFFF7FFU;
                                    } else if ((mapped & 0x1000U) != 0) {
                                        mapped &= 0xFFFFDFFFU;
                                    }
                                    row.slotMask = mapped;
                                    break;
                                }
                            }
                            if (row.slotMask == 0) {
                                row.slotMask = 0x1000000U;
                            }
                        }
                    }
                }
                craft_info_detail::RecordSlotMaskBits(row.slotMask);
            } else {
                row.slotMask = 0;
            }
        }

        if (row.difficulty == 0) {
            uint32_t effectCount = 0;
            const auto* effList = static_cast<const craft_info_detail::EffectListView*>(
                CraftInfoGetSpellEffectsList(spellId, &effectCount));
            for (uint32_t e = 0; e < effectCount; ++e) {
                const void* effRec = effList->effects[e];
                if (CraftInfoEffectGetType(effRec) != 36) {
                    continue;
                }
                uint16_t targetA = CraftInfoEffectGetTargetA(effRec);
                uint16_t targetB = CraftInfoEffectGetTargetB(effRec);
                uint32_t learnSpellId = CraftInfoEffectGetTriggerSpell(effRec);
                if (targetA == 5 || targetB == 5) {
                    const void* petGuid = *reinterpret_cast<const uint8_t* const*>(
                        static_cast<const uint8_t*>(player) + 392) + 16;
                    void* petUnit = CraftInfoLookupObjectByGuid(petGuid, 8, craft_info_detail::kCraftInfoSrc, 435);
                    if (petUnit != nullptr &&
                        (CraftInfoUnitKnowsSpell(petUnit, learnSpellId) ||
                         CraftInfoPetKnowsSpell(petUnit, learnSpellId, 0))) {
                        row.difficulty = 5;
                    }
                } else if (CraftInfoUnitKnowsSpell(player, learnSpellId)) {
                    row.difficulty = 5;
                }
                break;
            }
        }

        row.numAvailable = (maxCraftable > 0) ? maxCraftable : 0;
        craft_info_detail::RegisterSkillLineHeader(skillLineId);

        bool filteredOut = CraftInfoIsFilterActive(1) &&
                           g_craftActiveSkillType == 3 &&
                           ((row.slotMask & g_craftActiveSlotFilterMask) == 0 ||
                            (row.numAvailable == 0 && g_craftOnlyHaveMaterials != 0));
        if (!filteredOut) {
            ++g_craftNumDisplayRows;
            outIndex = g_craftNumDisplayRows;
        }

        craft_info_detail::DestroyAbilities(abilities);
    }

    uint32_t headerCount = g_craftNumSkillLines;
    uint64_t totalWithHeaders = static_cast<uint64_t>(headerCount) + g_craftNumDisplayRows;
    if (g_craftRecipeEntries.count < totalWithHeaders) {
        CraftRecipeEntry fillZero{};
        CraftInfoInsertRecipeZeros(
            &g_craftRecipeEntries,
            g_craftRecipeEntries.data + g_craftRecipeEntries.count,
            totalWithHeaders - g_craftRecipeEntries.count,
            &fillZero);
    }

    for (uint32_t h = 0; h < g_craftNumSkillLines; ++h) {
        CraftRecipeEntry& hdr = g_craftRecipeEntries.data[g_craftNumDisplayRows + h];
        hdr.spellId = -1;
        hdr.skillLineId = g_craftSkillLineHeaders.data[h].skillLineId;
    }

    if (g_craftNumSkillLines == 1) {
        g_craftNumSkillLines = 0;
    }
    g_craftNumDisplayRows += g_craftNumSkillLines;

    if (g_craftRecipeEntries.count > g_craftNumDisplayRows) {
        CraftRecipeEntry* newEnd = g_craftRecipeEntries.data + g_craftNumDisplayRows;
        CraftRecipeEntry* oldEnd = g_craftRecipeEntries.data + g_craftRecipeEntries.count;
        if (newEnd != oldEnd) {
            CraftInfoMemMove(newEnd, oldEnd, 0);
            g_craftRecipeEntries.count = g_craftNumDisplayRows;
        }
    }

    CraftInfoSortRecipeEntries();
    CraftInfoNotifyUiUpdated();
}

} // namespace wow
