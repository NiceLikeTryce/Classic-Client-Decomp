// Tier 1 [data] High-Yield Wave 4: DB2 unit aura color evaluation, spell launch trajectory, and sound/equipment lookups
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kDb2TypesHeaderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

struct Db2Vec3f {
    float x;
    float y;
    float z;
};

struct Db2Rgba4f {
    float r;
    float g;
    float b;
    float a;
};

struct Db2Guid128 {
    u64 lo;
    u64 hi;
};

struct Db2UnitModelContainer {
    u8 pad00[48];
    void* secondaryModel; // +0x30 (48)
};

struct Db2UnitFadeVtable {
    u64 slots[39];
    void (*QueryFadeAlpha)(void* self, u8* outFlagA, u64* outHasFade, float* outScale); // +0x138 (312)
};
static_assert(offsetof(Db2UnitFadeVtable, QueryFadeAlpha) == 312, "Db2UnitFadeVtable::QueryFadeAlpha");

struct Db2UnitAuraNode {
    u8 pad00[60];
    u32 spellId;          // +0x3C (60)
    u8 pad40[292];
    u32 visualHandle;     // +0x164 (356)
    u8 pad168[152];
    Db2UnitAuraNode* next;// +0x200 (512)
};
static_assert(offsetof(Db2UnitAuraNode, spellId) == 60, "Db2UnitAuraNode::spellId");
static_assert(offsetof(Db2UnitAuraNode, visualHandle) == 356, "Db2UnitAuraNode::visualHandle");
static_assert(offsetof(Db2UnitAuraNode, next) == 512, "Db2UnitAuraNode::next");

struct Db2UnitColorHost {
    u8 pad00[32];
    Db2UnitModelContainer* modelContainer; // +0x20 (32)
    u8 pad28[8];
    void* fadeProvider;                    // +0x30 (48)
    u8 pad38[8];
    u8 colorSyncSubObj[176];               // +0x40..+0xEF (64)
    Db2UnitAuraNode* auraListHead;         // +0xF0 (240)
    u8 padF8[24];
    i32 flashStartTime;                    // +0x110 (272)
    u32 flashColorRgb;                     // +0x114 (276)
    i32 flashHoldMs;                       // +0x118 (280)
    i32 flashFadeMs;                       // +0x11C (284)
    u8 flashAffectsSecondary;              // +0x120 (288)
};
static_assert(offsetof(Db2UnitColorHost, modelContainer) == 32, "Db2UnitColorHost::modelContainer");
static_assert(offsetof(Db2UnitColorHost, auraListHead) == 240, "Db2UnitColorHost::auraListHead");
static_assert(offsetof(Db2UnitColorHost, flashStartTime) == 272, "Db2UnitColorHost::flashStartTime");
static_assert(offsetof(Db2UnitColorHost, flashAffectsSecondary) == 288, "Db2UnitColorHost::flashAffectsSecondary");

struct Db2UnitColorOverridePack {
    u8 applyPrimary;       // +0x00
    u8 applySecondary;     // +0x01
    u8 triggerPostNotify;  // +0x02
    u8 pad03;              // +0x03
    u64 reserved04;        // +0x04
    u64 lightParamA;       // +0x0C (offset 12 -> +4 = 16)
    u64 lightParamB;       // +0x14
    Db2Rgba4f primaryTint; // +0x1C
    Db2Rgba4f primaryEmissive; // +0x2C
    Db2Rgba4f primarySpecular; // +0x3C
    Db2Rgba4f secondaryTint;   // +0x4C
    Db2Rgba4f secondaryEmissive;// +0x5C
    Db2Rgba4f secondarySpecular;// +0x6C
    u8 hasPrimaryBlend;    // +0x7C
    u8 hasSecondaryBlend;  // +0x7D
    u16 pad7E;             // +0x7E
    u16 tailFlags;         // +0x80
};

struct Db2CompressedTableSpan {
    u64 pad00;
    u64 dataStart;         // +0x08
    u8 pad10[32];
    u32 recordSize;        // +0x30 (48)
    u8 pad34[12];
    u32 recordCount;       // +0x40 (64)
};

struct Db2ColMetaEntry {
    u32 compressionKind;   // +0x00
    u32 bitOffsetOrDef;    // +0x04
    u32 bitWidth;          // +0x08
    u32 reserved0C[3];     // +0x0C..+0x17
};
static_assert(sizeof(Db2ColMetaEntry) == 24, "Db2ColMetaEntry size");

struct Db2CommonTableHashBucket {
    u64 capacity;          // +0x00
    u64 entriesPtr;        // +0x08
    u8 pad10[24];
    u64 bucketCount;       // +0x28 (40, qword[5])
    u64 bucketArray;       // +0x30 (48, qword[6])
    u64 pad38;
    u64 hasTombstones;     // +0x40 (64, qword[8])
};

struct Db2ColumnDefTable {
    u8 pad00[8];
    const void* rawOffsetsHost;       // +0x08
    const u8* colMetaBase;            // +0x10 (16)
    u8 pad18[16];
    const u32* const* palletTables;   // +0x28 (40)
    u8 pad30[16];
    const u32* const* arrayTables;    // +0x40 (64)
    u8 pad48[16];
    Db2CommonTableHashBucket* commonMap; // +0x58 (88)
    u8 pad60[224];
    const Db2CompressedTableSpan* spanInfo; // +0x140 (320)
};
static_assert(offsetof(Db2ColumnDefTable, colMetaBase) == 16, "Db2ColumnDefTable::colMetaBase");
static_assert(offsetof(Db2ColumnDefTable, palletTables) == 40, "Db2ColumnDefTable::palletTables");
static_assert(offsetof(Db2ColumnDefTable, arrayTables) == 64, "Db2ColumnDefTable::arrayTables");
static_assert(offsetof(Db2ColumnDefTable, commonMap) == 88, "Db2ColumnDefTable::commonMap");
static_assert(offsetof(Db2ColumnDefTable, spanInfo) == 320, "Db2ColumnDefTable::spanInfo");

struct Db2IterVtable {
    u64 slots[5];
    void* (*GetRecord)(void* self, i32* cursor); // +0x28 (40)
    u64 slot6;
    void (*Advance)(void* self, i32* cursor);    // +0x38 (56)
};
static_assert(offsetof(Db2IterVtable, GetRecord) == 40, "Db2IterVtable::GetRecord");
static_assert(offsetof(Db2IterVtable, Advance) == 56, "Db2IterVtable::Advance");

struct Db2RangeIterStorage {
    i32 cursor;            // +0x00
    i32 pad04;             // +0x04
    void* heapBuf;         // +0x08
    u64 len;               // +0x10
    std::int64_t capFlags; // +0x18 (bit 63 = inline)
    u8 inlineData[8192];   // +0x20..+0x201F
    void* tableHandle;     // +0x2020 (8224)
    u32 lookupKey;         // +0x2028 (8232)
    u32 pad202C;
};

struct Db2CasterStateSub {
    u8 pad00[432];
    i32 activeMode;        // +0x1B0 (432)
};

struct Db2SpellCasterObj {
    u8 pad00[8];
    void* unitVisualObj;         // +0x08 (8)
    u8 pad10[376];
    Db2CasterStateSub* stateSub; // +0x188 (392)
    u8 pad190[6280];
    i32 suppressFlag;            // +0x1A18 (6680)
};
static_assert(offsetof(Db2SpellCasterObj, stateSub) == 392, "Db2SpellCasterObj::stateSub");
static_assert(offsetof(Db2SpellCasterObj, suppressFlag) == 6680, "Db2SpellCasterObj::suppressFlag");

struct Db2SpellCastObj {
    u8 pad00[72];
    i32 spellId;           // +0x48 (72)
    u8 pad4C[12];
    Db2Guid128 targetGuid; // +0x58 (88)
    u8 pad68[20];
    u32 castStateFlags;    // +0x7C (124)
    u8 pad80[96];
    Db2Vec3f srcPos;       // +0xE0 (224)
    Db2Vec3f dstPos;       // +0xEC (236)
    u8 padF8[92];
    u32 extraFlags;        // +0x154 (340)
    u8 pad158[8];
    u32 minDistField;      // +0x160 (352)
    u32 maxDistField;      // +0x164 (356)
    u8 pad168[504];
    u8 launchBits;         // +0x360 (864)
};
static_assert(offsetof(Db2SpellCastObj, spellId) == 72, "Db2SpellCastObj::spellId");
static_assert(offsetof(Db2SpellCastObj, targetGuid) == 88, "Db2SpellCastObj::targetGuid");
static_assert(offsetof(Db2SpellCastObj, castStateFlags) == 124, "Db2SpellCastObj::castStateFlags");
static_assert(offsetof(Db2SpellCastObj, srcPos) == 224, "Db2SpellCastObj::srcPos");
static_assert(offsetof(Db2SpellCastObj, dstPos) == 236, "Db2SpellCastObj::dstPos");
static_assert(offsetof(Db2SpellCastObj, extraFlags) == 340, "Db2SpellCastObj::extraFlags");
static_assert(offsetof(Db2SpellCastObj, minDistField) == 352, "Db2SpellCastObj::minDistField");
static_assert(offsetof(Db2SpellCastObj, launchBits) == 864, "Db2SpellCastObj::launchBits");

struct Db2SpellVisualResolveInfo {
    u64 data[2];
    u64 flags;
};

struct Db2SpellEffectRow {
    i32 effectType;
    u32 effectMiscId;
};

struct Db2CommonLookupPair {
    u64 bucketSlot;
    const u8* entryPtr;
};

inline u32 BlendRgbChannel(u32 dstRgb, u32 srcRgb, u32 alpha) {
    if (alpha == 0) {
        return dstRgb;
    }
    if (alpha == 255u) {
        return (dstRgb & 0xFF000000u) | (srcRgb & 0x00FFFFFFu);
    }
    const i32 r0 = static_cast<i32>(dstRgb & 0xFFu);
    const i32 g0 = static_cast<i32>((dstRgb >> 8) & 0xFFu);
    const i32 b0 = static_cast<i32>((dstRgb >> 16) & 0xFFu);
    const i32 r1 = static_cast<i32>(srcRgb & 0xFFu);
    const i32 g1 = static_cast<i32>((srcRgb >> 8) & 0xFFu);
    const i32 b1 = static_cast<i32>((srcRgb >> 16) & 0xFFu);
    const u32 r = static_cast<u32>((r0 + ((static_cast<i32>(alpha) * (r1 - r0)) >> 8)) & 0xFF);
    const u32 g = static_cast<u32>((g0 + ((static_cast<i32>(alpha) * (g1 - g0)) >> 8)) & 0xFF);
    const u32 b = static_cast<u32>((b0 + ((static_cast<i32>(alpha) * (b1 - b0)) >> 8)) & 0xFF);
    return (dstRgb & 0xFF000000u) | r | (g << 8) | (b << 16);
}

inline u64 ReadPackedBits(const u8* rec, u32 bitOff, u8 bitWidth) {
    u64 raw = 0;
    std::memcpy(&raw, rec + (bitOff >> 3), sizeof(raw));
    const u32 shiftLeft = 64u - bitWidth - (bitOff & 7u);
    const u32 shiftRight = 64u - bitWidth;
    return (raw << shiftLeft) >> shiftRight;
}

extern "C" {
extern void* g_db2SpellTable; // 0x142CD3A00
extern const u32 g_db2SpellFlagsFieldOff[8]; // 0x142701EE0
extern void* g_db2SpellEffectIndex; // 0x142CD3E78
extern void* g_db2SpellAuraTable; // 0x142CD3430
extern void* g_db2SpellMissileTable; // 0x142CD3FD0
extern Db2Guid128 g_activeMissileGuid; // 0x142F35510
extern void* g_db2CharSoundIndex; // 0x142CF0958
extern void* g_db2EquipVisualIndex; // 0x142D0CE18

void Db2BlendFlashColor(u32* dstArgb, u32 alphaByte, u32 flashRgb); // 0x141291E80
u32 Db2AuraVisualExpired(Db2UnitAuraNode* aura, u64 timeVal, const i32* nowPtr); // 0x141345D50
void Db2AuraVisualDetach(Db2UnitAuraNode* aura, u8 notifyFlag); // 0x141347670
const u8* Db2TableGetRecord(void* table, u32 id, u64 unused, void* outScratch); // 0x1408638B0
Db2ColumnDefTable* Db2GetSpellMiscDef(); // 0x14073DB30
void Db2AuraEvalColorWeight(Db2UnitAuraNode* aura, u32* outRgb, i32* inOutTime, i32* outWeight); // 0x141344240
void* Db2UnitGetPrimaryModel(Db2UnitColorHost* unit); // 0x141295540
u8 Db2UnitHasFadeProvider(Db2UnitColorHost* unit); // 0x141296DD0
u64 Db2UnitBuildColorOverrides(Db2UnitColorHost* unit, u8 hasSecondary, Db2UnitColorOverridePack* outPack); // 0x14129F660
const Db2Vec3f* Db2RgbaToLinearRgb(Db2Vec3f* outRgb, const Db2Rgba4f* rgba); // 0x14159A530
void Db2ModelSetTint(void* model, const Db2Vec3f* rgb); // 0x141A56E50
void Db2ModelSetEmissive(void* model, const Db2Vec3f* rgb); // 0x141A56EF0
void Db2RgbaToSpecular(u64* outSpec, const Db2Rgba4f* rgba); // 0x14159A020
u64 Db2ModelSetSpecular(void* model, const void* paramPtr, const u64* specVal); // 0x141A57210
u64 Db2UnitNotifyColorChange(void* subObj, u64 unused, u64 flags); // 0x1412943F0

u32 Db2SpellLaunchCheckBlocked(); // 0x1412FF630
i32 Db2SpellGetCastTimeMs(i32 spellId, i32 modeFlag, i32 a3, i32 a4, i32 a5, i32 extraFlags); // 0x1410CA520
void Db2SpellResolveVisualInfo(Db2SpellVisualResolveInfo* outInfo, Db2SpellCastObj* spell, u64 unused); // 0x14110AD30
u32 Db2SpellResolveMissileKit(const Db2SpellVisualResolveInfo* info, u64 flags); // 0x14110B680
u32 Db2SpellResolveAuraId(const Db2SpellVisualResolveInfo* info); // 0x14110B7B0
i32 Db2UnitGetCasterScale(void* unitVisualObj); // 0x1413E7BE0
u8 Db2SpellTableHasId(void* table, u32 spellId); // 0x140869B00
void Db2RangeIterOpen(Db2RangeIterStorage* req, Db2RangeIterStorage* outIter); // 0x140238650
u32 Db2AuraRecordGetScale(const u8* rec); // 0x1406053A0
void Db2FreeTypesBuf(void* ptr, const char* file, u64 line); // 0x14020B190
void Db2SpellAbortCast(Db2SpellCastObj* spell, i32 reason, i32 a3, i32 a4, i32 a5); // 0x1410DD350
void Db2GuidNormalizeZero(Db2Guid128* outGuid, const Db2Guid128* inGuid); // 0x1410ACF20
void Db2UnitLaunchMissileVisual(void* unitVisual, const u8* missileRec, const Db2Guid128* targetGuid); // 0x1413F2030
void Db2SpellCommitLaunch(Db2SpellCasterObj* caster, Db2SpellCastObj* spell, u32 kitId, i32 castFlags, u32 speedBits); // 0x1410F43B0
u32 Db2SpellComputeMissileArc(Db2SpellCasterObj* caster, i32 spellId, u32 kitId,
                              const u32* minDist, const u32* maxDist,
                              Db2Vec3f* outSrc, Db2Vec3f* outDst, float* outFlightTime,
                              u64 a9, u64 a10, i32 a11); // 0x1412FDF40
void Db2LogMissileError(const char* msg); // 0x1406D2840
void* Db2GetNetStatsObj(); // 0x1402BABB0
void Db2QueryLatencyPair(void* netStats, u32 kind, u64* outA, u64* outB); // 0x1411C52D0
void Db2UnitPostLaunchNotify(void* unitVisual); // 0x1413EFE50
void Db2UnitSpawnDelayedMissile(void* unitVisual, const Db2Guid128* guid, const Db2Vec3f* dstPos,
                                i32 unused, u32 maxDist, u32 flightTimeBits); // 0x1413E4550

Db2ColumnDefTable* Db2GetCharSoundDef(); // 0x1407B4620
u64 Db2ReadBitfield64(Db2ColumnDefTable* def, const u8* rec); // 0x140863740
void Db2CommonMapFind(Db2CommonTableHashBucket* map, Db2CommonLookupPair* outPair, const i32* keyPtr); // 0x14022D8A0
i32 Db2ResolveGenderFilter(u32 fieldVal); // 0x140248A80
u16 Db2CharSoundGetEntryId(const u8* rec); // 0x1413DCB40

void Db2EquipVisualIterOpen(Db2RangeIterStorage* req, Db2RangeIterStorage* outIter); // 0x140700CF0
u8 Db2EquipVisualGetFlags(const u8* recPlus4); // 0x141605440
}

} // namespace

// 0x1413F7550 (2094B)
u64 Db2UnitAuraColorEvaluate(void* unitObj, const i32* nowTimePtr) {
    auto* unit = static_cast<Db2UnitColorHost*>(unitObj);
    i32 primaryCount = 0;
    i32 secondaryCount = 0;
    u32 primaryColor = 0x7FC00000u; // NAN bit pattern initially
    u32 secondaryColor = 0xFFFFFFFFu;
    u64 flashEndTime = 0;

    if (unit->flashStartTime != 0) {
        flashEndTime = static_cast<u32>(unit->flashStartTime + unit->flashHoldMs);
        const i32 now = *nowTimePtr;
        if (now - static_cast<i32>(flashEndTime) < 0) {
            primaryCount = 1;
            const u32 rgb = unit->flashColorRgb;
            if (unit->flashAffectsSecondary) {
                secondaryCount = 1;
                Db2BlendFlashColor(&secondaryColor, 255u, rgb);
            }
            Db2BlendFlashColor(&primaryColor, 255u, rgb);
        } else {
            const i32 fadeMs = unit->flashFadeMs;
            if (now - (fadeMs + static_cast<i32>(flashEndTime)) >= 0) {
                unit->flashStartTime = 0;
                unit->flashAffectsSecondary = 0;
            } else {
                const float ratio = 1.0f - (static_cast<float>(now - static_cast<i32>(flashEndTime)) / static_cast<float>(fadeMs));
                const u32 alpha = static_cast<u32>(static_cast<i32>(ratio * 255.0f));
                Db2BlendFlashColor(&primaryColor, alpha, unit->flashColorRgb);
                primaryCount = 1;
                if (unit->flashAffectsSecondary) {
                    secondaryCount = 1;
                    secondaryColor = primaryColor;
                }
            }
        }
    }

    Db2UnitAuraNode* aura = unit->auraListHead;
    while (aura) {
        if (aura->visualHandle != 0 && Db2AuraVisualExpired(aura, flashEndTime, nowTimePtr) != 0) {
            Db2UnitAuraNode* nextAura = aura->next;
            Db2AuraVisualDetach(aura, 1u);
            if (!nextAura) {
                break;
            }
            aura = nextAura;
        }

        u8 scratch = 0;
        const u8* spellRec = Db2TableGetRecord(&g_db2SpellTable, aura->spellId, 0, &scratch);
        bool affectSecondary = true;
        if (spellRec) {
            const Db2ColumnDefTable* def = Db2GetSpellMiscDef();
            const Db2CompressedTableSpan* span = def->spanInfo;
            u32 flagsVal = 0;
            if (span &&
                static_cast<u64>(reinterpret_cast<std::uintptr_t>(spellRec) - span->dataStart) <
                    static_cast<u64>(span->recordSize * span->recordCount)) {
                const auto* col = reinterpret_cast<const Db2ColMetaEntry*>(def->colMetaBase + 104);
                if (col->compressionKind == 4u) {
                    const u64 arrIdx = ReadPackedBits(spellRec, col->bitOffsetOrDef, static_cast<u8>(col->bitWidth));
                    const u32* arrBase = def->arrayTables[4];
                    flagsVal = arrBase[static_cast<u32>(2 * arrIdx)];
                    affectSecondary = (flagsVal & 0x40000u) == 0;
                }
            } else {
                std::memcpy(&flagsVal, spellRec + g_db2SpellFlagsFieldOff[4], sizeof(flagsVal));
                affectSecondary = (flagsVal & 0x40000u) == 0;
            }
        }

        i32 evalTime = *nowTimePtr;
        i32 weight = 0;
        u32 auraRgb = 0;
        Db2AuraEvalColorWeight(aura, &auraRgb, &evalTime, &weight);

        const u32 alphaA = static_cast<u32>(static_cast<i32>((255.0f / static_cast<float>(++primaryCount)) * static_cast<float>(weight))) >> 8;
        primaryColor = BlendRgbChannel(primaryColor, auraRgb, alphaA);

        if (affectSecondary) {
            const u32 alphaB = static_cast<u32>(static_cast<i32>((255.0f / static_cast<float>(++secondaryCount)) * static_cast<float>(weight))) >> 8;
            secondaryColor = BlendRgbChannel(secondaryColor, auraRgb, alphaB);
        }

        aura = aura->next;
    }

    void* primaryModel = Db2UnitGetPrimaryModel(unit);
    void* secondaryModel = unit->modelContainer ? unit->modelContainer->secondaryModel : nullptr;

    constexpr float kInv255 = 0.0039215689f;
    Db2Vec3f primRgb{
        static_cast<float>((primaryColor >> 16) & 0xFFu) * kInv255,
        static_cast<float>((primaryColor >> 8) & 0xFFu) * kInv255,
        static_cast<float>(primaryColor & 0xFFu) * kInv255,
    };
    Db2Vec3f secRgb{
        static_cast<float>((secondaryColor >> 16) & 0xFFu) * kInv255,
        static_cast<float>((secondaryColor >> 8) & 0xFFu) * kInv255,
        static_cast<float>(secondaryColor & 0xFFu) * kInv255,
    };

    if (Db2UnitHasFadeProvider(unit)) {
        u8 flagA = 0;
        u64 hasFade = 0;
        float fadeScale = 1.0f;
        const auto* vt = *reinterpret_cast<const Db2UnitFadeVtable* const*>(unit->fadeProvider);
        vt->QueryFadeAlpha(unit->fadeProvider, &flagA, &hasFade, &fadeScale);
        if ((hasFade & 0xFFu) != 0) {
            primRgb.x *= fadeScale;
            primRgb.y *= fadeScale;
            primRgb.z *= fadeScale;
            secRgb.x *= fadeScale;
            secRgb.y *= fadeScale;
            secRgb.z *= fadeScale;
        }
    }

    const bool hasDistinctSecondary = (secondaryModel != nullptr && secondaryModel != primaryModel);
    Db2UnitColorOverridePack pack{};
    pack.primaryTint = {1.0f, 1.0f, 1.0f, 1.0f};
    pack.secondaryTint = {1.0f, 1.0f, 1.0f, 1.0f};
    pack.primarySpecular = {1.0f, 1.0f, 1.0f, 0.0f};
    pack.secondarySpecular = {1.0f, 1.0f, 1.0f, 0.0f};

    u64 result = Db2UnitBuildColorOverrides(unit, hasDistinctSecondary ? 1u : 0u, &pack);
    Db2Vec3f linearTmp{};
    if (pack.applyPrimary && pack.hasPrimaryBlend) {
        Db2RgbaToLinearRgb(&linearTmp, &pack.primaryTint);
        const float w = pack.primaryTint.a;
        primRgb.x = w * linearTmp.x + primRgb.x * (1.0f - w);
        primRgb.y = w * linearTmp.y + primRgb.y * (1.0f - w);
        primRgb.z = w * linearTmp.z + primRgb.z * (1.0f - w);
    }
    if (pack.applySecondary && pack.hasSecondaryBlend) {
        Db2RgbaToLinearRgb(&linearTmp, &pack.secondaryTint);
        const float w = pack.primaryTint.a;
        secRgb.x = w * linearTmp.x + secRgb.x * (1.0f - w);
        secRgb.y = w * linearTmp.y + secRgb.y * (1.0f - w);
        secRgb.z = w * linearTmp.z + secRgb.z * (1.0f - w);
    }

    u64 specPacked = 0;
    if (primaryModel) {
        Db2ModelSetTint(primaryModel, &primRgb);
        Db2ModelSetEmissive(primaryModel, Db2RgbaToLinearRgb(&linearTmp, &pack.primaryEmissive));
        Db2RgbaToSpecular(&specPacked, &pack.primarySpecular);
        result = Db2ModelSetSpecular(primaryModel, &pack.lightParamB, &specPacked);
    }
    if (hasDistinctSecondary) {
        Db2ModelSetTint(secondaryModel, &secRgb);
        Db2ModelSetEmissive(secondaryModel, Db2RgbaToLinearRgb(&linearTmp, &pack.secondaryEmissive));
        Db2RgbaToSpecular(&specPacked, &pack.secondarySpecular);
        result = Db2ModelSetSpecular(secondaryModel, &pack.lightParamB, &specPacked);
    }
    if (pack.triggerPostNotify) {
        return Db2UnitNotifyColorChange(unit->colorSyncSubObj, 0, 0);
    }
    return result;
}

// 0x1410DB860 (1743B)
u8 Db2SpellLaunchComputeTrajectory(void* casterObj, void* spellObj, i32 castFlags,
                                   const u32* minDistOut, const u32* maxDistOut, i32 extraFlags) {
    auto* caster = static_cast<Db2SpellCasterObj*>(casterObj);
    auto* spell = static_cast<Db2SpellCastObj*>(spellObj);

    if (Db2SpellLaunchCheckBlocked() != 0) {
        Db2SpellAbortCast(spell, 123, -1, -1, 0);
        return 0;
    }

    const i32 castTime = Db2SpellGetCastTimeMs(
        spell->spellId, caster->stateSub->activeMode != 0 ? 1 : 0, 0, 1, 0, extraFlags);
    const bool isInstant = (castTime <= 0);

    Db2SpellVisualResolveInfo visInfo{};
    Db2SpellResolveVisualInfo(&visInfo, spell, 0);
    const u32 kitId = Db2SpellResolveMissileKit(&visInfo, 0);
    const u32 auraId = Db2SpellResolveAuraId(&visInfo);

    bool launchImmediate = false;
    if (caster->suppressFlag == 0 && (spell->launchBits & 0x40u) == 0 && isInstant && kitId != 0) {
        launchImmediate = true;
        if (auraId != 0 && (visInfo.flags & 0x200000000000ull) == 0) {
            spell->extraFlags |= 0x20000u;
            spell->launchBits |= 0x40u;

            if ((g_activeMissileGuid.hi >> 58) != 0) {
                Db2SpellAbortCast(spell, 123, -1, -1, 0);
                return 0;
            }

            const i32 casterScale = Db2UnitGetCasterScale(caster->unitVisualObj);
            if (Db2SpellTableHasId(&g_db2SpellTable, auraId) && casterScale > 0) {
                Db2RangeIterStorage req{};
                req.cursor = -1;
                req.pad04 = static_cast<i32>(auraId);
                req.heapBuf = req.inlineData;
                req.len = 0;
                req.capFlags = static_cast<std::int64_t>(0x8000000000000400ull);
                req.tableHandle = g_db2SpellEffectIndex;
                req.lookupKey = auraId;

                Db2RangeIterStorage iter{};
                Db2RangeIterOpen(&req, &iter);

                bool blockedByAura = false;
                if (iter.cursor != -1) {
                    const auto* vt = *reinterpret_cast<const Db2IterVtable* const*>(iter.tableHandle);
                    while (iter.cursor != -1) {
                        const auto* row = static_cast<const Db2SpellEffectRow*>(vt->GetRecord(iter.tableHandle, &iter.cursor));
                        if (row->effectType == 6) {
                            u8 scratch[16];
                            const u8* auraRec = Db2TableGetRecord(&g_db2SpellAuraTable, row->effectMiscId, 0, scratch);
                            if (auraRec && static_cast<u32>(casterScale) == Db2AuraRecordGetScale(auraRec)) {
                                blockedByAura = true;
                                break;
                            }
                        }
                        vt->Advance(iter.tableHandle, &iter.cursor);
                    }
                }

                if (iter.capFlags >= 0) {
                    Db2FreeTypesBuf(iter.heapBuf, kDb2TypesHeaderPath, 255);
                }
                if (req.capFlags >= 0) {
                    Db2FreeTypesBuf(req.heapBuf, kDb2TypesHeaderPath, 255);
                }
                if (blockedByAura) {
                    Db2SpellAbortCast(spell, 123, -1, -1, 0);
                    return 0;
                }
            }

            spell->castStateFlags |= 0x60u;
            spell->srcPos = {0.0f, 0.0f, 0.0f};
            spell->dstPos = {0.0f, 0.0f, 0.0f};
            spell->minDistField = 0;
            spell->maxDistField = 0x3F800000u; // 1.0f

            u8 scratch[16];
            const u8* missileRec = Db2TableGetRecord(&g_db2SpellMissileTable, kitId, 0, scratch);
            Db2Guid128 normGuid = spell->targetGuid;
            const u32 guidType = static_cast<u32>(normGuid.hi >> 58);
            if (guidType != 47u && guidType != 0u) {
                Db2Guid128 zero{};
                Db2GuidNormalizeZero(&normGuid, &zero);
            }
            Db2UnitLaunchMissileVisual(caster->unitVisualObj, missileRec, &normGuid);
            Db2SpellCommitLaunch(caster, spell, kitId, castFlags, 0x3F800000u);

            Db2Guid128 savedGuid = spell->targetGuid;
            const u32 savedType = static_cast<u32>(savedGuid.hi >> 58);
            if (savedType != 47u && savedType != 0u) {
                Db2Guid128 zero{};
                Db2GuidNormalizeZero(&savedGuid, &zero);
            }
            g_activeMissileGuid = savedGuid;
            return 0;
        }

        spell->extraFlags |= 0x20000u;
        spell->launchBits |= 0x40u;
    }

    Db2Vec3f srcPos{};
    Db2Vec3f dstPos{};
    float flightTime = 0.0f;
    if (Db2SpellComputeMissileArc(caster, spell->spellId, kitId, minDistOut, maxDistOut,
                                  &srcPos, &dstPos, &flightTime, 0, 0, 0) == 0) {
        Db2LogMissileError("Could not compute missile trajectory");
        Db2SpellAbortCast(spell, 35, -1, -1, 0);
        return 0;
    }

    u64 latencyPair = 0;
    Db2QueryLatencyPair(Db2GetNetStatsObj(), 1u, &latencyPair, &latencyPair);
    const i32 latencyMs = static_cast<i32>(latencyPair >> 32);
    const float maxAllowed = flightTime * 1.3f;
    float adjustedTime = (static_cast<float>(latencyMs) * 0.00050000002f + flightTime) + 0.2f;
    if (adjustedTime > maxAllowed) {
        adjustedTime = maxAllowed;
    }

    spell->castStateFlags |= 0x60u;
    spell->srcPos = srcPos;
    spell->dstPos = dstPos;
    spell->minDistField = *minDistOut;
    spell->maxDistField = *maxDistOut;

    u32 flightBits = 0;
    std::memcpy(&flightBits, &adjustedTime, sizeof(flightBits));

    if (launchImmediate) {
        Db2SpellCommitLaunch(caster, spell, kitId, castFlags, flightBits);
        Db2UnitPostLaunchNotify(caster->unitVisualObj);
        return 1;
    }

    if ((spell->launchBits & 0x40u) != 0) {
        Db2Guid128 normGuid = spell->targetGuid;
        const u32 guidType = static_cast<u32>(normGuid.hi >> 58);
        if (guidType != 47u && guidType != 0u) {
            Db2Guid128 zero{};
            Db2GuidNormalizeZero(&normGuid, &zero);
        }
        Db2UnitSpawnDelayedMissile(caster->unitVisualObj, &normGuid, &dstPos, 0, *maxDistOut, flightBits);
    }
    return 1;
}

// 0x1413E61A0 (1528B)
u32 Db2LookupCharSoundVariation(u32 soundId, i32 genderOrRace) {
    if (soundId >= 0x688u) {
        return 0;
    }

    Db2RangeIterStorage req{};
    req.cursor = -1;
    req.pad04 = static_cast<i32>(soundId);
    req.heapBuf = req.inlineData;
    req.len = 0;
    req.capFlags = static_cast<std::int64_t>(0x8000000000000400ull);
    req.tableHandle = g_db2CharSoundIndex;
    req.lookupKey = soundId;

    Db2RangeIterStorage iter{};
    Db2RangeIterOpen(&req, &iter);

    u32 fallbackId = 0;
    u32 matchedId = 0;
    bool foundExact = false;

    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2IterVtable* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            const auto* rec = static_cast<const u8*>(vt->GetRecord(iter.tableHandle, &iter.cursor));
            Db2ColumnDefTable* def = Db2GetCharSoundDef();
            const Db2CompressedTableSpan* span = def->spanInfo;
            const bool isCompressed = (span != nullptr) &&
                (static_cast<u64>(reinterpret_cast<std::uintptr_t>(rec) - span->dataStart) <
                 static_cast<u64>(span->recordSize * span->recordCount));

            u16 col1Val = 0;
            bool col1Valid = true;
            if (isCompressed) {
                const auto* col1 = reinterpret_cast<const Db2ColMetaEntry*>(def->colMetaBase + 32);
                switch (col1->compressionKind) {
                    case 1:
                        col1Val = static_cast<u16>(ReadPackedBits(rec, col1->bitOffsetOrDef, static_cast<u8>(col1->bitWidth)));
                        break;
                    case 2: {
                        const u64 idKey = static_cast<u64>(static_cast<i32>(Db2ReadBitfield64(def, rec)));
                        u64 h = idKey ^ (idKey >> 33);
                        h *= 0xFF51AFD7ED558CCDull;
                        h ^= (h >> 33);
                        h *= 0xC4CEB9FE1A85EC53ull;
                        h ^= (h >> 33);
                        const Db2CommonTableHashBucket* map = def->commonMap;
                        const u64 cap = map->bucketCount;
                        const auto* pairs = reinterpret_cast<const u32*>(map->bucketArray);
                        u64 slot = (cap - 1u) & h;
                        u64 step = 0;
                        bool hit = false;
                        while (true) {
                            const i32 k = static_cast<i32>(pairs[2 * slot]);
                            if (k == -2) {
                                break;
                            }
                            if ((map->hasTombstones == 0 || k != -3) && k == static_cast<i32>(idKey)) {
                                col1Val = static_cast<u16>(pairs[2 * slot + 1]);
                                hit = true;
                                break;
                            }
                            slot = (cap - 1u) & (++step + slot);
                        }
                        if (!hit) {
                            col1Val = static_cast<u16>(col1->bitOffsetOrDef);
                        }
                        break;
                    }
                    case 3: {
                        const u64 idx = ReadPackedBits(rec, col1->bitOffsetOrDef, static_cast<u8>(col1->bitWidth));
                        col1Val = static_cast<u16>(def->palletTables[3][static_cast<u32>(idx)]);
                        break;
                    }
                    case 5: {
                        const u32 bits = col1->bitWidth;
                        const u64 raw = ReadPackedBits(rec, col1->bitOffsetOrDef, static_cast<u8>(bits));
                        const u64 signBit = 1ull << (bits - 1u);
                        col1Val = static_cast<u16>((raw ^ signBit) - signBit);
                        break;
                    }
                    default:
                        col1Valid = false;
                        break;
                }
            } else {
                const u32* offTable = *reinterpret_cast<const u32* const*>(
                    reinterpret_cast<const u8*>(def->rawOffsetsHost) + 32);
                std::memcpy(&col1Val, rec + offTable[1], sizeof(col1Val));
            }

            if (col1Valid && col1Val != 0) {
                u32 col0Val = 0;
                if (isCompressed) {
                    const auto* col0 = reinterpret_cast<const Db2ColMetaEntry*>(def->colMetaBase + 8);
                    switch (col0->compressionKind) {
                        case 1:
                            col0Val = static_cast<u32>(ReadPackedBits(rec, col0->bitOffsetOrDef, static_cast<u8>(col0->bitWidth)));
                            break;
                        case 2: {
                            i32 idKey = static_cast<i32>(Db2ReadBitfield64(def, rec));
                            Db2CommonLookupPair found{};
                            Db2CommonMapFind(def->commonMap, &found, &idKey);
                            const auto* endPtr = reinterpret_cast<const u8*>(
                                def->commonMap->entriesPtr + 8ull * def->commonMap->capacity);
                            if (found.entryPtr == endPtr) {
                                col0Val = col0->bitOffsetOrDef;
                            } else {
                                std::memcpy(&col0Val, found.entryPtr + 4, sizeof(col0Val));
                            }
                            break;
                        }
                        case 3: {
                            const u64 idx = ReadPackedBits(rec, col0->bitOffsetOrDef, static_cast<u8>(col0->bitWidth));
                            col0Val = def->palletTables[0][static_cast<u32>(idx)];
                            break;
                        }
                        case 5: {
                            const u32 bits = col0->bitWidth;
                            const u64 raw = ReadPackedBits(rec, col0->bitOffsetOrDef, static_cast<u8>(bits));
                            const u64 signBit = 1ull << (bits - 1u);
                            col0Val = static_cast<u32>((raw ^ signBit) - signBit);
                            break;
                        }
                        default:
                            col0Val = 0;
                            break;
                    }
                } else {
                    const u32* offTable = *reinterpret_cast<const u32* const*>(
                        reinterpret_cast<const u8*>(def->rawOffsetsHost) + 32);
                    std::memcpy(&col0Val, rec + offTable[0], sizeof(col0Val));
                }

                const i32 resolved = Db2ResolveGenderFilter(col0Val);
                if (resolved != 0) {
                    if (resolved == genderOrRace) {
                        matchedId = Db2CharSoundGetEntryId(rec);
                        foundExact = true;
                        break;
                    }
                } else if (fallbackId == 0) {
                    fallbackId = Db2CharSoundGetEntryId(rec);
                }
            }

            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }

    if (iter.capFlags >= 0) {
        Db2FreeTypesBuf(iter.heapBuf, kDb2TypesHeaderPath, 255);
    }
    if (req.capFlags >= 0) {
        Db2FreeTypesBuf(req.heapBuf, kDb2TypesHeaderPath, 255);
    }
    return foundExact ? matchedId : fallbackId;
}

// 0x14160B970 (676B)
void* Db2LookupEquipmentVisualTier(i32 visualId, i32 targetFlags) {
    Db2RangeIterStorage req{};
    req.cursor = -1;
    req.pad04 = visualId;
    req.heapBuf = req.inlineData;
    req.len = 0;
    req.capFlags = static_cast<std::int64_t>(0x8000000000000400ull);
    req.tableHandle = g_db2EquipVisualIndex;
    req.lookupKey = static_cast<u32>(visualId);

    Db2RangeIterStorage iter{};
    Db2EquipVisualIterOpen(&req, &iter);

    i32 bestRank = 0;
    void* bestRec = nullptr;
    void* exactRec = nullptr;

    if (iter.cursor != -1) {
        const auto* vt = *reinterpret_cast<const Db2IterVtable* const*>(iter.tableHandle);
        while (iter.cursor != -1) {
            auto* rec = static_cast<u8*>(vt->GetRecord(iter.tableHandle, &iter.cursor));
            const i32 flags = static_cast<i32>(Db2EquipVisualGetFlags(rec + 4));
            if (flags == targetFlags) {
                exactRec = rec;
                break;
            }
            if (flags == (targetFlags & ~8)) {
                bestRank = 3;
                bestRec = rec;
            } else if (flags == ((targetFlags & ~5) | 4)) {
                if (bestRank < 3) {
                    bestRank = 2;
                    bestRec = rec;
                }
            } else if (flags == ((targetFlags & ~13) | 4) && bestRank < 2) {
                bestRank = 1;
                bestRec = rec;
            }
            vt->Advance(iter.tableHandle, &iter.cursor);
        }
    }

    if (iter.capFlags >= 0) {
        Db2FreeTypesBuf(iter.heapBuf, kDb2TypesHeaderPath, 255);
    }
    if (req.capFlags >= 0) {
        Db2FreeTypesBuf(req.heapBuf, kDb2TypesHeaderPath, 255);
    }
    return exactRec ? exactRec : bestRec;
}

} // namespace wow
