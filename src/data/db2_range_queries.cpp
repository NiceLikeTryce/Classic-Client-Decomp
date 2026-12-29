// Tier 1 [data] High-Yield Wave 5: DB2 range-index lookups, transmog collectors, and spell/quest/currency queries
#include "wow/data.h"
#include <cstddef>
#include <cstdint>

namespace wow {

namespace {

constexpr const char* kDb2TypesH5 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

struct Db2RangeIterVt5 {
    u64 slots[5];
    u8* (*GetRecord)(void* self, i32* cursor); // +0x28 (40)
    u64 slot6;
    void (*Advance)(void* self, i32* cursor);  // +0x38 (56)
};
static_assert(offsetof(Db2RangeIterVt5, GetRecord) == 40, "Db2RangeIterVt5::GetRecord");
static_assert(offsetof(Db2RangeIterVt5, Advance) == 56, "Db2RangeIterVt5::Advance");

struct Db2RangeIterBuf5 {
    i32 cursor;              // +0x00
    i32 keyCopy;             // +0x04
    void* heapBuf;           // +0x08
    u64 len;                 // +0x10
    std::int64_t capFlags;   // +0x18
    u8 inlineData[8192];     // +0x20..+0x201F
    void* tableHandle;       // +0x2020
    u32 lookupKey;           // +0x2028
    u32 pad202C;
};

struct Db2ModelSinkVt5 {
    u64 slot0;
    u64 slot1;
    u64 (*SetSimpleFlags)(u32* self, u32 flags);                                         // +0x10 (16)
    u64 slot3;
    void (*ApplyTextureList)(u32* self, u32 flags, const u16* texIds, u32 count, i32 m); // +0x20 (32)
};
static_assert(offsetof(Db2ModelSinkVt5, SetSimpleFlags) == 16, "Db2ModelSinkVt5::SetSimpleFlags");
static_assert(offsetof(Db2ModelSinkVt5, ApplyTextureList) == 32, "Db2ModelSinkVt5::ApplyTextureList");

struct Db2QuestLogHost5 {
    u8 pad00[2344];          // +0x00..+0x927
    u8 questFilterSub[64];   // +0x928 (2344)
};
static_assert(offsetof(Db2QuestLogHost5, questFilterSub) == 2344, "Db2QuestLogHost5::questFilterSub");

inline void InitRangeReq5(Db2RangeIterBuf5* req, void* indexHandle, u32 key) {
    req->cursor = -1;
    req->keyCopy = static_cast<i32>(key);
    req->heapBuf = req->inlineData;
    req->len = 0;
    req->capFlags = static_cast<std::int64_t>(0x8000000000000400ull);
    req->tableHandle = indexHandle;
    req->lookupKey = key;
}

extern "C" {
extern void* g_db2AnimStateIdx; // 0x142CD13D8
extern void* g_db2ModelTexTable; // 0x142CEEDA0
extern void* g_db2ModelTexIdx; // 0x142CEEE38
extern void* g_db2CharSectionIdx; // 0x142D01E18
extern void* g_db2ZoneTriggerIdx; // 0x142D132D8
extern void* g_db2MountAbilityIdx; // 0x142D0AD78
extern void* g_db2AreaGroupIdx; // 0x142CD0838
extern void* g_db2SpellEffectIdx5; // 0x142CD3E78
extern void* g_db2FactionSkillIdx; // 0x142CCD008
extern void* g_db2SkillLineTable; // 0x142CCCF70
extern void* g_db2QuestLineIdx; // 0x142CDD3A8
extern void* g_db2CurrencyCapIdx; // 0x142CE47E8
extern void* g_db2CurrencyTable; // 0x142D15330
extern const i32 g_db2CurrencyStatArr[1600]; // 0x1431B7560

void Db2IterOpenA5(Db2RangeIterBuf5* req, Db2RangeIterBuf5* outIter); // 0x140238650
void Db2IterOpenB5(Db2RangeIterBuf5* req, Db2RangeIterBuf5* outIter); // 0x140700CF0
void Db2FreeIterBuf5(void* ptr, const char* file, u64 line); // 0x14020B190
i32 Db2CountForeignKeyRows(const void* table, u32 key); // 0x140863810
void Db2IdVecReserve(Db2IdSmallVec* vec, u64 newCap); // 0x140298940
const u8* Db2GetRecord5(void* table, u32 id, u64 unused, void* scratch); // 0x1408638B0

u8 Db2AnimStateGetKind(const u8* rec); // 0x1405C31D0
u16 Db2ModelTexGetId(const u8* rec); // 0x142497530
u64 Db2ModelSinkFinalize(u32* sink); // 0x142498BC0
i32 Db2CharSectionLookupGroup(u32 raceId, u32 genderId); // 0x1416E1DB0
u32 Db2CharSectionGetSrcId(const u8* recPlus4); // 0x141646D60
u32 Db2CharSectionGetDstId(const u8* recPlus4); // 0x141646B80
u8 Db2ZoneTriggerIsActive(const u8* rec); // 0x1423756B0
u32 Db2ZoneTriggerGetId(const u8* rec); // 0x1410B66F0
u8 Db2MountAbilityGetSlot(const u8* rec); // 0x140821710
u32 Db2AreaGroupGetMemberId(const u8* rec); // 0x1407307F0
u32 Db2TransmogGetItemId(const u8* recPlus28); // 0x1417234E0
u32 Db2TransmogGetSourceId(const u8* recPlus16); // 0x141723300
u32 Db2FactionSkillGetSkillId(const u8* recPlus4); // 0x1405C7650
u32 Db2SkillLineGetFlags(const u8* recPlus4); // 0x1405CB900
u32 Db2SkillLineGetCategory(const u8* recPlus4); // 0x1405C9F50
u8 Db2PlayerMatchesSkillFilter(void* playerObj, u32 catId, u32 filterMask, u64 unused); // 0x140600C50
const u32* Db2QuestLogGetFilterMode(void* subObj, u64 tag); // 0x141327650
i32 Db2QuestLogGetZoneId(void* questLogObj); // 0x14132A700
u8 Db2QuestEntryGetFlags(const u8* recPlus8); // 0x141327D00
u32 Db2QuestEntryGetQuestId(const u8* recPlus8); // 0x1413286E0
u32 Db2QuestLogCountChildren(void* questLogObj, u32 questId, u32 mode, u8 recursive); // 0x14132C9C0
u32 Db2CurrencyCapGetDivisor(const u8* rec); // 0x1417CB590
u16 Db2CurrencyGetStatIndex(const u8* recPlus40); // 0x1412AE210
}

inline void CleanupIterPair5(Db2RangeIterBuf5* req, Db2RangeIterBuf5* iter) {
    if (iter->capFlags >= 0) {
        Db2FreeIterBuf5(iter->heapBuf, kDb2TypesH5, 255);
    }
    if (req->capFlags >= 0) {
        Db2FreeIterBuf5(req->heapBuf, kDb2TypesH5, 255);
    }
}

inline bool IsAnimGroupA(u8 v) {
    return v == 0 || v == 4 || v == 7 || v == 8 || v == 13 || v == 15 || v == 16 || v == 19;
}

inline bool IsAnimGroupB(u8 v) {
    return v == 1 || v == 3 || v == 5 || v == 6 || v == 10 || v == 18 || v == 20;
}

inline bool IsAnimGroupC(u8 v) {
    return v == 2 || v == 9;
}

} // namespace

// 0x1405E1530 (885B)
u8 Db2ResolveAnimStateFallback(i32 animSetId, std::int8_t requestedState) {
    const i32 reqInt = requestedState;
    u8 fallback = 0xFFu;

    Db2RangeIterBuf5 req{};
    Db2RangeIterBuf5 iter{};
    InitRangeReq5(&req, g_db2AnimStateIdx, static_cast<u32>(animSetId));
    Db2IterOpenA5(&req, &iter);

    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2RangeIterVt5* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            const u8* rec = vt->GetRecord(iter.tableHandle, &iter.cursor);
            const u8 kind = Db2AnimStateGetKind(rec);
            if (kind == static_cast<u8>(reqInt)) {
                CleanupIterPair5(&req, &iter);
                return static_cast<u8>(reqInt);
            }
            if (fallback == 0xFFu) {
                bool compatible = false;
                if (IsAnimGroupA(static_cast<u8>(reqInt))) {
                    compatible = IsAnimGroupA(kind);
                } else if (IsAnimGroupB(static_cast<u8>(reqInt))) {
                    compatible = IsAnimGroupB(kind);
                } else if (IsAnimGroupC(static_cast<u8>(reqInt))) {
                    compatible = IsAnimGroupC(kind);
                }
                if (compatible) {
                    fallback = kind;
                }
            }
            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }

    CleanupIterPair5(&req, &iter);
    return fallback;
}

// 0x142496A30 (594B)
u64 Db2CollectModelTextureIds(u32* modelSink, u8 flags, i32 overrideMode, u32 recordKey) {
    u32 mask = ((flags & 1u) != 0) ? 9u : 0u;
    if ((flags & 2u) != 0) {
        mask |= 2u;
    }

    const auto* vt = *reinterpret_cast<const Db2ModelSinkVt5* const*>(modelSink);
    if (overrideMode != 0) {
        return vt->SetSimpleFlags(modelSink, mask);
    }

    if (recordKey != 0) {
        const i32 count = Db2CountForeignKeyRows(&g_db2ModelTexTable, recordKey);
        if (count != 0) {
            u16 texIds[512];
            u32 written = 0;

            Db2RangeIterBuf5 req{};
            Db2RangeIterBuf5 iter{};
            InitRangeReq5(&req, g_db2ModelTexIdx, recordKey);
            Db2IterOpenB5(&req, &iter);

            if (iter.cursor != -1) {
                const auto* ivt = *reinterpret_cast<const Db2RangeIterVt5* const*>(iter.tableHandle);
                while (iter.cursor != -1 && written < 512u) {
                    const u8* rec = ivt->GetRecord(iter.tableHandle, &iter.cursor);
                    texIds[written++] = Db2ModelTexGetId(rec);
                    ivt->Advance(iter.tableHandle, &iter.cursor);
                }
            }
            CleanupIterPair5(&req, &iter);
            vt->ApplyTextureList(modelSink, mask, texIds, static_cast<u32>(count), 1);
        }
    } else {
        modelSink[2] = mask;
    }

    return Db2ModelSinkFinalize(modelSink);
}

// 0x1416E62D0 (578B)
u32 Db2LookupCharSectionRemap(u32 baseSectionId, u32 raceId, i32 skipRemap, u32 genderId) {
    if (skipRemap != 0) {
        return baseSectionId;
    }
    const i32 groupId = Db2CharSectionLookupGroup(raceId, genderId);
    if (groupId == 0) {
        return baseSectionId;
    }

    Db2RangeIterBuf5 req{};
    Db2RangeIterBuf5 iter{};
    InitRangeReq5(&req, g_db2CharSectionIdx, static_cast<u32>(groupId));
    Db2IterOpenA5(&req, &iter);

    u32 result = baseSectionId;
    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2RangeIterVt5* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            const u8* recPlus4 = vt->GetRecord(iter.tableHandle, &iter.cursor) + 4;
            if (Db2CharSectionGetSrcId(recPlus4) == baseSectionId) {
                result = Db2CharSectionGetDstId(recPlus4);
                break;
            }
            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }

    CleanupIterPair5(&req, &iter);
    return result;
}

// 0x1423766F0 (541B)
u32 Db2LookupActiveZoneTrigger(i32 mapId) {
    Db2RangeIterBuf5 req{};
    Db2RangeIterBuf5 iter{};
    InitRangeReq5(&req, g_db2ZoneTriggerIdx, static_cast<u32>(mapId));
    Db2IterOpenA5(&req, &iter);

    u32 foundId = 0;
    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2RangeIterVt5* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            const u8* rec = vt->GetRecord(iter.tableHandle, &iter.cursor);
            if (Db2ZoneTriggerIsActive(rec) != 0) {
                foundId = Db2ZoneTriggerGetId(rec);
                break;
            }
            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }

    CleanupIterPair5(&req, &iter);
    return foundId;
}

// 0x140821A30 (539B)
void* Db2LookupMountAbilityBySlot(i32 mountId, i32 slotIndex) {
    Db2RangeIterBuf5 req{};
    Db2RangeIterBuf5 iter{};
    InitRangeReq5(&req, g_db2MountAbilityIdx, static_cast<u32>(mountId));
    Db2IterOpenB5(&req, &iter);

    void* found = nullptr;
    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2RangeIterVt5* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            u8* rec = vt->GetRecord(iter.tableHandle, &iter.cursor);
            if (static_cast<i32>(Db2MountAbilityGetSlot(rec)) == slotIndex) {
                found = rec;
                break;
            }
            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }

    CleanupIterPair5(&req, &iter);
    return found;
}

// 0x140730B10 (536B)
void* Db2LookupAreaGroupMember(i32 areaGroupId, i32 areaId) {
    Db2RangeIterBuf5 req{};
    Db2RangeIterBuf5 iter{};
    InitRangeReq5(&req, g_db2AreaGroupIdx, static_cast<u32>(areaGroupId));
    Db2IterOpenB5(&req, &iter);

    void* found = nullptr;
    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2RangeIterVt5* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            u8* rec = vt->GetRecord(iter.tableHandle, &iter.cursor);
            if (Db2AreaGroupGetMemberId(rec) == static_cast<u32>(areaId)) {
                found = rec;
                break;
            }
            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }

    CleanupIterPair5(&req, &iter);
    return found;
}

// 0x141722930 (533B)
void Db2CollectTransmogItemIds(const Db2TableIndexHost* tableHost, i32 setKey, Db2IdSmallVec* outIds) {
    const i32 count = Db2CountForeignKeyRows(tableHost, static_cast<u32>(setKey));
    Db2IdVecReserve(outIds, static_cast<u64>(count));

    Db2RangeIterBuf5 req{};
    Db2RangeIterBuf5 iter{};
    InitRangeReq5(&req, tableHost->rangeIndex, static_cast<u32>(setKey));
    Db2IterOpenA5(&req, &iter);

    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2RangeIterVt5* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            const u8* rec = vt->GetRecord(iter.tableHandle, &iter.cursor);
            const u32 val = Db2TransmogGetItemId(rec + 28);
            const u64 cap = outIds->capFlags & 0x7FFFFFFFFFFFFFFFull;
            if (outIds->count == cap) {
                Db2IdVecReserve(outIds, cap + 1);
            }
            outIds->data[outIds->count++] = val;
            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }

    CleanupIterPair5(&req, &iter);
}

// 0x141722710 (533B)
void Db2CollectTransmogSourceIds(const Db2TableIndexHost* tableHost, i32 setKey, Db2IdSmallVec* outIds) {
    const i32 count = Db2CountForeignKeyRows(tableHost, static_cast<u32>(setKey));
    Db2IdVecReserve(outIds, static_cast<u64>(count));

    Db2RangeIterBuf5 req{};
    Db2RangeIterBuf5 iter{};
    InitRangeReq5(&req, tableHost->rangeIndex, static_cast<u32>(setKey));
    Db2IterOpenA5(&req, &iter);

    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2RangeIterVt5* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            const u8* rec = vt->GetRecord(iter.tableHandle, &iter.cursor);
            const u32 val = Db2TransmogGetSourceId(rec + 16);
            const u64 cap = outIds->capFlags & 0x7FFFFFFFFFFFFFFFull;
            if (outIds->count == cap) {
                Db2IdVecReserve(outIds, cap + 1);
            }
            outIds->data[outIds->count++] = val;
            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }

    CleanupIterPair5(&req, &iter);
}

// 0x142377320 (521B)
u8 Db2SpellHasEffectType11(i32 spellId) {
    Db2RangeIterBuf5 req{};
    Db2RangeIterBuf5 iter{};
    InitRangeReq5(&req, g_db2SpellEffectIdx5, static_cast<u32>(spellId));
    Db2IterOpenA5(&req, &iter);

    u8 found = 0;
    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2RangeIterVt5* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            const auto* effectType = reinterpret_cast<const u32*>(vt->GetRecord(iter.tableHandle, &iter.cursor));
            if (*effectType == 11u) {
                found = 1;
                break;
            }
            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }

    CleanupIterPair5(&req, &iter);
    return found;
}

// 0x1405FF9C0 (518B)
u32 Db2FindFactionSkillRankIdx(void* playerObj, i32 factionGroupId, i32 targetSkillId, u32 filterMask) {
    u32 idx = 0xFFFFFFFFu;
    Db2RangeIterBuf5 req{};
    Db2RangeIterBuf5 iter{};
    InitRangeReq5(&req, g_db2FactionSkillIdx, static_cast<u32>(factionGroupId));
    Db2IterOpenA5(&req, &iter);

    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2RangeIterVt5* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            ++idx;
            const u8* recPlus4 = vt->GetRecord(iter.tableHandle, &iter.cursor) + 4;
            const u32 skillId = Db2FactionSkillGetSkillId(recPlus4);
            u64 scratch = 0;
            const u8* skillRec = Db2GetRecord5(&g_db2SkillLineTable, skillId, 0, &scratch);
            if (skillRec) {
                const u8* skillPlus4 = skillRec + 4;
                if ((Db2SkillLineGetFlags(skillPlus4) & 1u) == 0) {
                    const u32 catId = Db2SkillLineGetCategory(skillPlus4);
                    if (Db2PlayerMatchesSkillFilter(playerObj, catId, filterMask, 0) != 0 &&
                        Db2FactionSkillGetSkillId(recPlus4) == static_cast<u32>(targetSkillId)) {
                        break;
                    }
                }
            }
            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }

    CleanupIterPair5(&req, &iter);
    return idx;
}

// 0x14132C6C0 (510B)
u32 Db2CountVisibleQuestEntries(void* questLogObj) {
    auto* host = static_cast<Db2QuestLogHost5*>(questLogObj);
    u32 total = 0;
    const u32 filterMode = *Db2QuestLogGetFilterMode(host->questFilterSub, 24);
    const i32 zoneId = Db2QuestLogGetZoneId(questLogObj);

    Db2RangeIterBuf5 req{};
    Db2RangeIterBuf5 iter{};
    InitRangeReq5(&req, g_db2QuestLineIdx, static_cast<u32>(zoneId));
    Db2IterOpenB5(&req, &iter);

    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2RangeIterVt5* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            const u8* recPlus8 = vt->GetRecord(iter.tableHandle, &iter.cursor) + 8;
            const u8 flags = Db2QuestEntryGetFlags(recPlus8);
            if ((flags & 4u) == 0 && (flags & 8u) == 0) {
                const u32 questId = Db2QuestEntryGetQuestId(recPlus8);
                total += Db2QuestLogCountChildren(questLogObj, questId, filterMode, 1u);
                if ((Db2QuestEntryGetFlags(recPlus8) & 0x10u) != 0) {
                    ++total;
                }
            }
            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }

    CleanupIterPair5(&req, &iter);
    return total;
}

// 0x1417CDF50 (504B)
u32 Db2ComputeCurrencyCapRatio(u32 currencyId) {
    Db2RangeIterBuf5 req{};
    Db2RangeIterBuf5 iter{};
    InitRangeReq5(&req, g_db2CurrencyCapIdx, currencyId);
    Db2IterOpenB5(&req, &iter);

    const u8* lastRec = nullptr;
    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2RangeIterVt5* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            lastRec = vt->GetRecord(iter.tableHandle, &iter.cursor);
            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }
    CleanupIterPair5(&req, &iter);

    if (!lastRec) {
        return 0;
    }
    const u32 divisor = Db2CurrencyCapGetDivisor(lastRec);
    if (divisor == 0) {
        return 0;
    }

    i32 totalStat = 0;
    u8 scratch = 0;
    const u8* curRec = Db2GetRecord5(&g_db2CurrencyTable, currencyId, 0, &scratch);
    if (curRec) {
        const u16 statIdx = Db2CurrencyGetStatIndex(curRec + 40);
        if (statIdx <= 0x18Fu) {
            totalStat = g_db2CurrencyStatArr[4u * statIdx + 2] + g_db2CurrencyStatArr[4u * statIdx + 1];
        }
    }
    return static_cast<u32>(totalStat / static_cast<i32>(divisor));
}

} // namespace wow
