#include "wow/tooltip_item_set.h"

#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void        TooltipAddLine(
                void* frame, const char* leftText, const char* rightText,
                const uint32_t* leftColor, const uint32_t* rightColor, uint8_t wrap, uint8_t extra);
void        TooltipGetGlobalString(
                const char* key, char* outBuf, uint32_t bufSize, int32_t gender, uint64_t a5, uint64_t a6);
const char* TooltipGetGlobalStringPtr(const char* key, uint64_t gender, uint64_t a3);
void        TooltipFormatArgs(char* outBuf, uint32_t bufSize, const char* fmt, ...);
void        TooltipFormatSkillMin(char* outBuf, const char* fmt, const char* skillName, uint32_t minRank, uint64_t extra);
void        TooltipFormatString1(char* outBuf, const char* fmt, const char* arg);
uint32_t    Db2ItemSetGetRequiredSkill(const void* fieldPtr);
uint16_t    Db2ItemSetGetRequiredSkillRank(const void* fieldPtr);
void*       Db2TooltipGetRecord(void* db, uint32_t id, uint64_t a3, void* outCtx);
const char* Db2SkillLineGetName(const void* skillRec);
int32_t     UnitFindSkillLineIndex(TooltipUnitData* player, uint32_t skillId);
void*       Db2ItemSetGetTableMeta();
void*       Db2ItemSetSpellGetTableMeta();
void*       Db2ItemSparseLookup(void* db, uint32_t itemId, uint64_t a3, void* outCtx);
void        Db2ItemSparseLock(void* rec);
const char* Db2ItemSparseGetName(void* rec, uint64_t a2);
void        Db2ItemSparseUnlock(void* rec);
void        ItemSetCollectSpells(uint16_t itemSetId, TooltipUnitData* unit, void* outVec, uint32_t specFilter);
bool        Db2SpellExists(void* db, uint32_t spellId);
uint64_t    Db2SpellTooltipBitfield64(void* meta, const void* rec);
void        TooltipCopyContextSlot(void* dstSlot, const void* srcSlot);
void        TooltipBindActiveContext(void* slot, void* tooltipFrame);
void        SpellFormatDescription(
                uint32_t spellId, char* outBuf, uint32_t bufSize, int32_t a4, int32_t a5, int32_t a6,
                int32_t a7, int32_t a8, int32_t a9, void* a10, void* a11, int32_t a12, int32_t a13,
                int32_t a14, int32_t a15, void* a16);
bool        ItemInstanceCheckBonusFlag(void* itemInst);
void*       Db2SpellMiscLookup(uint32_t spellId);
bool        SpellMiscHasAttribute(void* spellMisc, uint64_t a2, uint64_t mask);
uint8_t     Db2ItemSetSpellGetThreshold(const void* rec);
uint32_t    Db2ItemSetSpellGetSpellId(const void* rec);
void*       Db2SpellLevelsLookup(uint32_t spellId, uint32_t itemLevel);
uint8_t     Db2SpellLevelsGetMaxUsableLevel(const void* rec);
bool        UnitSpellExceedsMaxLevel(TooltipUnitData* player, uint32_t spellId);
const char* TooltipStripColorCodes(const char* src);
void        TooltipFprintf(FILE* fp, const char* fmt, ...);

extern const char g_tooltipEmptyStr[];
extern uint32_t   g_tooltipColorGold;
extern uint32_t   g_tooltipColorWhite;
extern uint32_t   g_tooltipColorRed;
extern uint32_t   g_tooltipColorGray;
extern uint32_t   g_tooltipColorLightYellow;
extern uint32_t   g_tooltipColorGreen;
extern uint32_t   g_tooltipColorLegacyGray;
extern uint32_t   g_classFlagsTable[];
extern uint32_t   g_itemSetFieldOffsets[];
extern void*      g_db2SkillLine;
extern void*      g_db2ItemSparse;
extern void*      g_db2SpellName;
extern const char g_itemSetSpellPtrTag[];
}

namespace tooltip_itemset_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;

struct Db2SectionSpan {
    uint64_t pad00;
    uint64_t baseAddr;
    uint8_t  pad10[32];
    uint32_t rowCount;
    uint8_t  pad34[12];
    uint32_t rowStride;
};

struct Db2FieldDesc {
    uint32_t pad00;
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitSize;
};

struct Db2TableMeta {
    uint64_t        pad00;
    const uint8_t*  rawMeta;     // +0x08
    const uint8_t*  fields;      // +0x10 (16)
    uint8_t         pad18[16];
    const uint32_t** palletPtrs; // +0x28 (40)
    uint8_t         pad30[16];
    const uint32_t** arrayPtrs;  // +0x40 (64)
    uint8_t         pad48[16];
    const uint64_t* sparseMeta;  // +0x58 (88)
    uint8_t         pad60[224];
    Db2SectionSpan* section;     // +0x140 (320)
};

struct ItemSetSpellVec {
    const void** data;
    uint64_t     count;
    int64_t      capacityAndFlags;
};

static uint64_t HashKey64(uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static uint32_t ReadItemSetPieceId(const void* setRec, uint64_t pieceIdx) {
    auto* meta = static_cast<Db2TableMeta*>(Db2ItemSetGetTableMeta());
    auto recAddr = reinterpret_cast<uint64_t>(setRec);
    if (meta->section != nullptr &&
        (recAddr - meta->section->baseAddr) <
            static_cast<uint64_t>(meta->section->rowCount * meta->section->rowStride)) {
        const auto* fld = reinterpret_cast<const uint32_t*>(meta->fields + 104);
        if (fld[0] != 4U) {
            return 0;
        }
        uint32_t bitOff = fld[1];
        uint8_t bitSz = static_cast<uint8_t>(fld[2]);
        const auto* rawPtr = reinterpret_cast<const uint64_t*>(recAddr + 4ULL + (static_cast<uint64_t>(bitOff) >> 3));
        uint64_t rowIdx = (*rawPtr << (64U - bitSz - (bitOff & 7U))) >> (64U - bitSz);
        return meta->arrayPtrs[4][pieceIdx + 17ULL * static_cast<uint32_t>(rowIdx)];
    }
    return *reinterpret_cast<const uint32_t*>(recAddr + g_itemSetFieldOffsets[4] + 4ULL * pieceIdx);
}

static uint32_t ReadItemSetSpellField(
    const void* rec, uint32_t fieldByteOff, uint32_t palletSlot, uint32_t sparseBaseIdx, uint32_t rawOffIdx) {
    auto* meta = static_cast<Db2TableMeta*>(Db2ItemSetSpellGetTableMeta());
    auto recAddr = reinterpret_cast<uint64_t>(rec);
    if (meta->section != nullptr &&
        (recAddr - meta->section->baseAddr) <
            static_cast<uint64_t>(meta->section->rowCount * meta->section->rowStride)) {
        const auto* fld = reinterpret_cast<const uint32_t*>(meta->fields + fieldByteOff);
        uint32_t storageType = fld[0];
        uint32_t bitOff = fld[1];
        uint32_t bitSz = fld[2];
        const auto* rawPtr = reinterpret_cast<const uint64_t*>(recAddr + (static_cast<uint64_t>(bitOff) >> 3));

        switch (storageType) {
            case 1:
                return static_cast<uint32_t>(
                    (*rawPtr << (64U - static_cast<uint8_t>(bitSz) - (bitOff & 7U))) >>
                    (64U - static_cast<uint8_t>(bitSz)));
            case 2: {
                int32_t key32 = static_cast<int32_t>(Db2SpellTooltipBitfield64(meta, rec));
                uint64_t bucketCount = meta->sparseMeta[sparseBaseIdx];
                const auto* entries = reinterpret_cast<const uint32_t*>(meta->sparseMeta[sparseBaseIdx + 1]);
                uint64_t hasTombs = meta->sparseMeta[sparseBaseIdx + 3];
                uint64_t idx = HashKey64(static_cast<uint64_t>(static_cast<int64_t>(key32))) & (bucketCount - 1ULL);
                uint64_t probe = 0;
                while (true) {
                    int32_t curKey = static_cast<int32_t>(entries[2 * idx]);
                    if (curKey == -2) {
                        return bitOff;
                    }
                    if (!(hasTombs != 0 && curKey == -3) && curKey == key32) {
                        return entries[2 * idx + 1];
                    }
                    idx = (idx + (++probe)) & (bucketCount - 1ULL);
                }
            }
            case 3: {
                uint64_t idx = (*rawPtr << (64U - static_cast<uint8_t>(bitSz) - (bitOff & 7U))) >>
                               (64U - static_cast<uint8_t>(bitSz));
                return meta->palletPtrs[palletSlot][static_cast<uint32_t>(idx)];
            }
            case 5: {
                uint64_t raw = (*rawPtr << (64U - bitSz - (bitOff & 7U))) >> (64U - static_cast<uint8_t>(bitSz));
                uint32_t signBit = 1U << (bitSz - 1U);
                return (static_cast<uint32_t>(raw) ^ signBit) - signBit;
            }
            default:
                return 0;
        }
    }
    const auto* rawOffsets = *reinterpret_cast<const uint32_t* const*>(meta->rawMeta + 32);
    return *reinterpret_cast<const uint32_t*>(recAddr + rawOffsets[rawOffIdx]);
}

static void AppendCstrBounded(char* dst, size_t cap, const char* src) {
    size_t cur = 0;
    while (cur < cap && dst[cur] != '\0') {
        ++cur;
    }
    if (cur >= cap) {
        return;
    }
    size_t rem = cap - cur;
    for (const char* p = src; *p != '\0'; ++p) {
        if (rem > 1) {
            dst[cur++] = *p;
            --rem;
        }
    }
    dst[cur] = '\0';
}

static void WriteXmlEscaped(FILE* fp, const char* text) {
    size_t len = std::strlen(text);
    const char* clean = TooltipStripColorCodes(text);
    char outBuf[2048];
    size_t outIdx = 0;
    for (size_t i = 0; i < len; ++i) {
        char ch = clean[i];
        if (ch == '<') {
            outBuf[outIdx++] = '&';
            outBuf[outIdx++] = 'l';
            outBuf[outIdx++] = 't';
            outBuf[outIdx++] = ';';
            continue;
        }
        if (ch == '>') {
            outBuf[outIdx++] = '&';
            outBuf[outIdx++] = 'g';
            outBuf[outIdx++] = 't';
            outBuf[outIdx++] = ';';
            continue;
        }
        if (ch == '&') {
            outBuf[outIdx++] = '&';
            outBuf[outIdx++] = 'a';
            outBuf[outIdx++] = 'm';
            outBuf[outIdx++] = 'p';
            outBuf[outIdx++] = ';';
            continue;
        }
        outBuf[outIdx++] = ch;
    }
    outBuf[outIdx] = '\0';
    std::fputs(outBuf, fp);
}

} // namespace tooltip_itemset_detail

int64_t TooltipAddItemSetLines(
    void* tooltipFrame,
    TooltipOutputState* outState,
    TooltipItemSetContext* setCtx,
    const uint32_t* equippedPieceItemIds,
    uint32_t specFilter) {
    char fmtBuf[2048];
    char lineBuf[4096];

    TooltipAddLine(tooltipFrame, " ", nullptr, &g_tooltipColorGold, &g_tooltipColorGold, 1, 0);
    TooltipGetGlobalString("ITEM_SET_NAME", fmtBuf, sizeof(fmtBuf), -1, 0, 0);

    const char* setName = g_tooltipEmptyStr;
    if (*setCtx->itemSetRecord != 0) {
        setName = reinterpret_cast<const char*>(setCtx->itemSetRecord) + *setCtx->itemSetRecord;
    }
    TooltipFormatArgs(lineBuf, sizeof(lineBuf), fmtBuf, setName, setCtx->equippedPieces, setCtx->totalPieces);
    TooltipAddLine(tooltipFrame, lineBuf, nullptr, &g_tooltipColorGold, &g_tooltipColorGold, 0, 0);

    const void* setFields = setCtx->itemSetRecord + 1;
    uint32_t reqSkill = Db2ItemSetGetRequiredSkill(setFields);
    if (reqSkill != 0) {
        uint16_t reqRank = Db2ItemSetGetRequiredSkillRank(setFields);
        TooltipGetGlobalString(reqRank != 0 ? "ITEM_MIN_SKILL" : "ITEM_REQ_SKILL", fmtBuf, sizeof(fmtBuf), -1, 0, 0);

        uint64_t dbCtx = 0;
        void* skillRec = Db2TooltipGetRecord(g_db2SkillLine, reqSkill, 0, &dbCtx);
        const char* skillName = Db2SkillLineGetName(skillRec);
        if (reqRank != 0) {
            TooltipFormatSkillMin(lineBuf, fmtBuf, skillName, reqRank, 0);
        } else {
            TooltipFormatString1(lineBuf, fmtBuf, skillName);
        }

        bool meetsSkill = false;
        int32_t skillIdx = UnitFindSkillLineIndex(setCtx->localPlayer, reqSkill);
        if (skillIdx >= 0) {
            const uint8_t* pf = setCtx->localPlayer->playerFields;
            uint32_t rank = *reinterpret_cast<const uint16_t*>(pf + 2LL * skillIdx + 3204);
            if (rank != 0) {
                rank += *reinterpret_cast<const uint16_t*>(pf + 2LL * skillIdx + 5252);
            }
            meetsSkill = (rank >= reqRank);
        }
        const uint32_t* col = meetsSkill ? &g_tooltipColorWhite : &g_tooltipColorRed;
        TooltipAddLine(tooltipFrame, lineBuf, nullptr, col, col, 0, 0);
    }

    for (uint64_t i = 0; i < 17; ++i) {
        uint32_t pieceId = tooltip_itemset_detail::ReadItemSetPieceId(setCtx->itemSetRecord, i);
        if (pieceId == 0) {
            continue;
        }
        uint32_t lookupId = (equippedPieceItemIds[i] != 0) ? equippedPieceItemIds[i] : pieceId;
        uint64_t dbCtx = 0;
        void* sparseRec = Db2ItemSparseLookup(g_db2ItemSparse, lookupId, 0, &dbCtx);
        if (sparseRec == nullptr) {
            continue;
        }
        Db2ItemSparseLock(sparseRec);
        const char* itemName = Db2ItemSparseGetName(sparseRec, 0);
        Db2ItemSparseUnlock(sparseRec);
        if (itemName == nullptr) {
            continue;
        }
        TooltipFormatString1(lineBuf, "  %s", itemName);
        const uint32_t* col = (equippedPieceItemIds[i] != 0) ? &g_tooltipColorLightYellow : &g_tooltipColorGray;
        TooltipAddLine(tooltipFrame, lineBuf, nullptr, col, col, 0, 0);
    }

    TooltipAddLine(tooltipFrame, " ", nullptr, &g_tooltipColorGold, &g_tooltipColorGold, 1, 0);

    TooltipUnitData* targetUnit = setCtx->inspectedUnit;
    if (targetUnit == nullptr || (g_classFlagsTable[targetUnit->classId] & 0x20U) != 0) {
        targetUnit = setCtx->localPlayer;
    }

    tooltip_itemset_detail::ItemSetSpellVec spells{};
    ItemSetCollectSpells(setCtx->itemDesc->itemSetId, targetUnit, &spells, specFilter);

    if (spells.count == 0) {
        const char* noSpec = TooltipGetGlobalStringPtr("ITEM_SET_BONUS_NO_VALID_SPEC", 0xFFFFFFFFULL, 0);
        TooltipAddLine(tooltipFrame, noSpec, nullptr, &g_tooltipColorGray, &g_tooltipColorGray, 1, 0);
    } else {
        if (setCtx->isLegacySet != 0) {
            const char* legacyMsg = TooltipGetGlobalStringPtr("ITEM_SET_LEGACY_INACTIVE_BONUS", 0xFFFFFFFFULL, 0);
            TooltipAddLine(tooltipFrame, legacyMsg, nullptr, &g_tooltipColorLegacyGray, &g_tooltipColorLegacyGray, 1, 0);
        }

        for (uint32_t idx = 0; idx < spells.count; ++idx) {
            const void* spellRec = spells.data[idx];
            if (spellRec == nullptr) {
                continue;
            }
            if (outState->xmlDumpFile != nullptr) {
                TooltipFprintf(outState->xmlDumpFile, "\t\t\t<setspelldesc_%u>", idx);
            }

            uint32_t spellId = tooltip_itemset_detail::ReadItemSetSpellField(spellRec, 32, 3, 5, 1);
            if (Db2SpellExists(g_db2SpellName, spellId)) {
                uint64_t ctxSlot[6]{};
                ctxSlot[0] = 1;
                TooltipCopyContextSlot(ctxSlot, setCtx);
                TooltipBindActiveContext(ctxSlot, tooltipFrame);
                SpellFormatDescription(
                    spellId, fmtBuf, sizeof(fmtBuf), 0, 0, 0, 0, 1, 0, nullptr, nullptr, 0, 1, 0, -2, nullptr);
                ctxSlot[0] = 1;
                TooltipBindActiveContext(ctxSlot, nullptr);

                bool spellAllowed = true;
                if (setCtx->itemInstance != nullptr) {
                    bool instOk = ItemInstanceCheckBonusFlag(setCtx->itemInstance);
                    if (setCtx->localPlayer != nullptr && spellId != 0 && !instOk &&
                        (setCtx->localPlayer->unitFlags & 4U) != 0) {
                        void* misc = Db2SpellMiscLookup(spellId);
                        spellAllowed = SpellMiscHasAttribute(misc, 0, 0x2000ULL);
                    }
                }

                uint8_t threshold = Db2ItemSetSpellGetThreshold(spellRec);
                if (setCtx->isLegacySet == 0 &&
                    setCtx->canActivateSet != 0 &&
                    spellAllowed &&
                    static_cast<int32_t>(setCtx->equippedPieces) >= static_cast<int32_t>(threshold)) {
                    const char* bonusFmt = TooltipGetGlobalStringPtr("ITEM_SET_BONUS", 0xFFFFFFFFULL, 0);
                    TooltipFormatArgs(lineBuf, sizeof(lineBuf), bonusFmt, fmtBuf);
                    uint32_t lineColor = g_tooltipColorGreen;

                    uint32_t checkSpellId = Db2ItemSetSpellGetSpellId(spellRec);
                    void* lvlRec = Db2SpellLevelsLookup(checkSpellId, outState->itemLevel);
                    if (lvlRec != nullptr) {
                        uint8_t maxLvl = Db2SpellLevelsGetMaxUsableLevel(lvlRec);
                        int32_t playerLvl = *reinterpret_cast<const int32_t*>(setCtx->localPlayer->playerFields + 8552);
                        if (maxLvl != 0 && playerLvl > static_cast<int32_t>(maxLvl)) {
                            char maxFmt[256];
                            char maxStr[256];
                            TooltipGetGlobalString("ITEM_SPELL_MAX_USABLE_LEVEL", maxFmt, sizeof(maxFmt), -1, 0, 0);
                            TooltipFormatArgs(maxStr, sizeof(maxStr), maxFmt, static_cast<uint32_t>(maxLvl));
                            if (UnitSpellExceedsMaxLevel(setCtx->localPlayer, checkSpellId)) {
                                lineColor = g_tooltipColorRed;
                            }
                            tooltip_itemset_detail::AppendCstrBounded(lineBuf, sizeof(lineBuf), maxStr);
                        }
                    }

                    TooltipAddLine(tooltipFrame, lineBuf, nullptr, &lineColor, &lineColor, 1, 0);
                    if (outState->xmlDumpFile != nullptr) {
                        tooltip_itemset_detail::WriteXmlEscaped(outState->xmlDumpFile, fmtBuf);
                    }
                } else {
                    uint8_t reqPieces =
                        static_cast<uint8_t>(tooltip_itemset_detail::ReadItemSetSpellField(spellRec, 56, 6, 10, 2));
                    const char* grayFmt = TooltipGetGlobalStringPtr("ITEM_SET_BONUS_GRAY", 0xFFFFFFFFULL, 0);
                    TooltipFormatArgs(lineBuf, sizeof(lineBuf), grayFmt, static_cast<uint32_t>(reqPieces), fmtBuf);

                    void* lvlRec = Db2SpellLevelsLookup(spellId, outState->itemLevel);
                    if (lvlRec != nullptr) {
                        uint8_t maxLvl = Db2SpellLevelsGetMaxUsableLevel(lvlRec);
                        int32_t playerLvl = *reinterpret_cast<const int32_t*>(setCtx->localPlayer->playerFields + 8552);
                        if (maxLvl != 0 && playerLvl > static_cast<int32_t>(maxLvl)) {
                            char maxFmt[256];
                            char maxStr[256];
                            TooltipGetGlobalString("ITEM_SPELL_MAX_USABLE_LEVEL", maxFmt, sizeof(maxFmt), -1, 0, 0);
                            TooltipFormatArgs(maxStr, sizeof(maxStr), maxFmt, static_cast<uint32_t>(maxLvl));
                            tooltip_itemset_detail::AppendCstrBounded(lineBuf, sizeof(lineBuf), maxStr);
                        }
                    }

                    TooltipAddLine(tooltipFrame, lineBuf, nullptr, &g_tooltipColorGray, &g_tooltipColorGray, 1, 0);
                    if (outState->xmlDumpFile != nullptr) {
                        tooltip_itemset_detail::WriteXmlEscaped(outState->xmlDumpFile, fmtBuf);
                    }
                }
            }

            if (outState->xmlDumpFile != nullptr) {
                TooltipFprintf(outState->xmlDumpFile, "</setspelldesc_%u>\n", idx);
            }
        }
    }

    if (spells.capacityAndFlags >= 0) {
        TactFreeTagged(spells.data, g_itemSetSpellPtrTag, tooltip_itemset_detail::kDefaultFreeLine);
    }
    return 0;
}

} // namespace wow
