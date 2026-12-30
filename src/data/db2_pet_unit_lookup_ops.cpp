#include "wow/data.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {
namespace {

struct Db2SparseSecP2 {
    u8 pad00[8];
    u64 dataBase;
    u8 pad10[32];
    u32 recordCount;
    u8 pad34[12];
    u32 recordStride;
};
static_assert(offsetof(Db2SparseSecP2, dataBase) == 0x08);
static_assert(offsetof(Db2SparseSecP2, recordCount) == 0x30);
static_assert(offsetof(Db2SparseSecP2, recordStride) == 0x40);

struct Db2ColP2 {
    u32 storageType;
    u32 bitOffset;
    u32 bitWidth;
};
static_assert(sizeof(Db2ColP2) == 0x0C);

struct Db2HashMapP2 {
    u64 bucketCount;
    u8* buckets;
    u64 reserved;
    u64 tombstonePtr;
};
static_assert(offsetof(Db2HashMapP2, bucketCount) == 0x00);
static_assert(offsetof(Db2HashMapP2, buckets) == 0x08);
static_assert(offsetof(Db2HashMapP2, tombstonePtr) == 0x18);

struct Db2LayoutP2 {
    u8 pad00[32];
    u32* fieldOffsets;
};
static_assert(offsetof(Db2LayoutP2, fieldOffsets) == 0x20);

struct Db2MetaP2 {
    u8 pad00[8];
    Db2LayoutP2* layout;
    u8* colsRaw;
    u8 pad18[40];
    u8** palettes;
    u8 pad48[16];
    u8* hashMapsRaw;
    u8 pad60[224];
    Db2SparseSecP2* sparse;
};
static_assert(offsetof(Db2MetaP2, layout) == 0x08);
static_assert(offsetof(Db2MetaP2, colsRaw) == 0x10);
static_assert(offsetof(Db2MetaP2, palettes) == 0x40);
static_assert(offsetof(Db2MetaP2, hashMapsRaw) == 0x58);
static_assert(offsetof(Db2MetaP2, sparse) == 0x140);

struct Db2IterVtblP2 {
    u8 pad00[80];
    void (*nextFn)(void*, i32*);
    const u8* (*getRecFn)(void*, i32*);
};
static_assert(offsetof(Db2IterVtblP2, nextFn) == 0x50);
static_assert(offsetof(Db2IterVtblP2, getRecFn) == 0x58);

struct Db2IterObjP2 {
    Db2IterVtblP2* vtbl;
};

struct QuestSummaryObjP2 {
    i32 targetOrdinal;
    i32 requireActive;
    i32 showProgress;
    u32 pad0C;
    u64 arg10;
    u8 pad18[16];
    u64 funcSrc[5];
    u64 arg50;
    u64 arg58;
    u8 pad60;
    char outText[4096];
    char outKind[64];
    u8 pad10A1[3];
    i32 curCount;
    i32 reqCount;
    i32 isComplete;
};
static_assert(offsetof(QuestSummaryObjP2, arg10) == 0x10);
static_assert(offsetof(QuestSummaryObjP2, funcSrc) == 0x28);
static_assert(offsetof(QuestSummaryObjP2, arg50) == 0x50);
static_assert(offsetof(QuestSummaryObjP2, arg58) == 0x58);
static_assert(offsetof(QuestSummaryObjP2, outText) == 0x61);
static_assert(offsetof(QuestSummaryObjP2, outKind) == 0x1061);
static_assert(offsetof(QuestSummaryObjP2, curCount) == 0x10A4);
static_assert(offsetof(QuestSummaryObjP2, reqCount) == 0x10A8);
static_assert(offsetof(QuestSummaryObjP2, isComplete) == 0x10AC);

struct QuestLogSlotP2 {
    i32 questId;
    i32 pad04;
    u32 flags;
};
static_assert(sizeof(QuestLogSlotP2) == 0x0C);

struct QuestCacheRecP2 {
    u8 pad00[11892];
    i32 reqItemId[4];
    i32 reqItemCount[4];
};
static_assert(offsetof(QuestCacheRecP2, reqItemId) == 11892);
static_assert(offsetof(QuestCacheRecP2, reqItemCount) == 11908);

struct QuestPlayerP2 {
    u8 pad00[59808];
    u8* questLogBase;
    u8 padE9A8[108088];
    u8 invBag;
};
static_assert(offsetof(QuestPlayerP2, questLogBase) == 59808);
static_assert(offsetof(QuestPlayerP2, invBag) == 167904);

struct QuestFuncSizeInfoP2 {
    u64 sizeBytes;
    u64 alignBytes;
    u8 canInline;
};

struct QuestWatchEntryP2 {
    u32 questId;
    u32 meta;
};
static_assert(sizeof(QuestWatchEntryP2) == 0x08);

struct UnitSheathDescP2 {
    u8 pad00[168];
    i32 mountOrState168;
    u8 padAC[9];
    u8 creatureFamily181;
    u8 padB6[10];
    std::int64_t health192;
    u8 padC8[156];
    u32 flags356;
    u8 pad168[124];
    i32 sheathLock484;
};
static_assert(offsetof(UnitSheathDescP2, mountOrState168) == 168);
static_assert(offsetof(UnitSheathDescP2, creatureFamily181) == 181);
static_assert(offsetof(UnitSheathDescP2, health192) == 192);
static_assert(offsetof(UnitSheathDescP2, flags356) == 356);
static_assert(offsetof(UnitSheathDescP2, sheathLock484) == 484);

struct UnitSheathObjP2 {
    u8 pad00[8];
    u64 visualCtrl;
    u8 pad10[376];
    UnitSheathDescP2* desc;
    u8 pad190[5984];
    i32 combatTimer6384;
    u8 pad18F4[96];
    u64 flags6488;
    u8 pad1960[8];
    u32 flags6504;
    u32 pad196C;
    u32 flags6512;
    u8 pad1974[164];
    i32 blockFlag6680;
    u8 pad1A24[12];
    i32 sheathFlag6696;
};
static_assert(offsetof(UnitSheathObjP2, visualCtrl) == 8);
static_assert(offsetof(UnitSheathObjP2, desc) == 392);
static_assert(offsetof(UnitSheathObjP2, combatTimer6384) == 6384);
static_assert(offsetof(UnitSheathObjP2, flags6488) == 6488);
static_assert(offsetof(UnitSheathObjP2, flags6504) == 6504);
static_assert(offsetof(UnitSheathObjP2, flags6512) == 6512);
static_assert(offsetof(UnitSheathObjP2, blockFlag6680) == 6680);
static_assert(offsetof(UnitSheathObjP2, sheathFlag6696) == 6696);

struct UnitSoundQueueEntryP2 {
    u32 triggerTimeMs;
    u32 soundId;
};
static_assert(sizeof(UnitSoundQueueEntryP2) == 0x08);

struct UnitSoundQueueObjP2 {
    u8 pad00[8];
    u64 visualCtrl;
    u8 pad10[6428];
    UnitSoundQueueEntryP2 entries[4];
    u8 pad194C[36];
    u32 flags6512;
};
static_assert(offsetof(UnitSoundQueueObjP2, visualCtrl) == 8);
static_assert(offsetof(UnitSoundQueueObjP2, entries) == 6444);
static_assert(offsetof(UnitSoundQueueObjP2, flags6512) == 6512);

struct Vec3P2 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3P2) == 0x0C);

struct QuadSourceP2 {
    u8 pad00[12];
    u32 colorRgba;
    u8 pad10[72];
    float scale;
    u8 pad5C[8];
    float alphaMul;
};
static_assert(offsetof(QuadSourceP2, colorRgba) == 0x0C);
static_assert(offsetof(QuadSourceP2, scale) == 0x58);
static_assert(offsetof(QuadSourceP2, alphaMul) == 0x64);

struct CamShakeTargetP2 {
    const Vec3P2* posPtr;
    u32 pad08;
    Vec3P2 fallbackPos;
};
static_assert(offsetof(CamShakeTargetP2, posPtr) == 0x00);
static_assert(offsetof(CamShakeTargetP2, fallbackPos) == 0x0C);

struct CamShakeRefP2 {
    u8 pad00[16];
    float baseStrength;
    Vec3P2 origin;
};
static_assert(offsetof(CamShakeRefP2, baseStrength) == 0x10);
static_assert(offsetof(CamShakeRefP2, origin) == 0x14);

struct ModelBoundsObjP2 {
    u8 pad00[160];
    float outMin160;
    float outMax164;
    u8 padA8[1348];
    Vec3P2 minVec;
    Vec3P2 maxVec;
    float extX;
    float extY;
    float extZ;
    float extW;
    float padScale;
    i32 modeFlag;
};
static_assert(offsetof(ModelBoundsObjP2, outMin160) == 160);
static_assert(offsetof(ModelBoundsObjP2, outMax164) == 164);
static_assert(offsetof(ModelBoundsObjP2, minVec) == 1516);
static_assert(offsetof(ModelBoundsObjP2, maxVec) == 1528);
static_assert(offsetof(ModelBoundsObjP2, extX) == 1540);
static_assert(offsetof(ModelBoundsObjP2, extY) == 1544);
static_assert(offsetof(ModelBoundsObjP2, extZ) == 1548);
static_assert(offsetof(ModelBoundsObjP2, extW) == 1552);
static_assert(offsetof(ModelBoundsObjP2, padScale) == 1556);
static_assert(offsetof(ModelBoundsObjP2, modeFlag) == 1560);

struct SpecCacheSlotP2 {
    u32 f00;
    u32 pad04;
    u64 f08;
    u32 f10;
    u32 pad14;
    u32 f18;
    u32 pad1C;
    u32 f20;
    u32 pad24;
    u64 f28;
    u32 f30;
    u32 pad34;
    u32 f38;
    u32 pad3C;
    u64 f40;
};
static_assert(sizeof(SpecCacheSlotP2) == 0x48);
static_assert(offsetof(SpecCacheSlotP2, f40) == 0x40);

inline u64 ReadBitsP2(const u8* rec, u32 bitOff, u8 bitWidth, bool isSigned) {
    u64 raw = 0;
    std::memcpy(&raw, rec + (bitOff >> 3), sizeof(raw));
    u32 shL = 64u - bitWidth - (bitOff & 7u);
    u32 shR = 64u - bitWidth;
    u64 val = (raw << shL) >> shR;
    if (isSigned) {
        u64 signBit = 1ULL << (bitWidth - 1u);
        return (val ^ signBit) - signBit;
    }
    return val;
}

inline u64 MurmurHashP2(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

inline u32 Fnv1aHashP2(const char* s) {
    u32 h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s++));
    }
    return h;
}

extern "C" {
void* w38p2_AllocMem_14020B0A0(u64 size, u32 align, const char* file, u32 hash, i32 line, u32 flags);
void w38p2_FreeMem_14020B190(void* ptr, u64 file, u64 line);
}

inline void* AllocMemP2(u64 size, u32 align, const char* file, u32 hash, i32 line, u32 flags) {
    return w38p2_AllocMem_14020B0A0(size, align, file, hash, line, flags);
}

inline void DestroyFuncObjP2(u64* words) {
    u64 hdr = words[0];
    void* target = (hdr & 1u) ? reinterpret_cast<void*>(hdr & ~1ULL) : words;
    if (target) {
        using DestroyFn = void (*)(void*, u32);
        auto** vt = *reinterpret_cast<void***>(target);
        reinterpret_cast<DestroyFn>(vt[0])(target, 0u);
        if (hdr & 1u) {
            w38p2_FreeMem_14020B190(target, 0u, 4294967290ULL);
        }
        words[0] = 1;
    }
}

inline void CloneFuncObjP2(u64* dst, u64* src) {
    dst[0] = 1;
    void* target = (src[0] & 1u) ? reinterpret_cast<void*>(src[0] & ~1ULL) : src;
    if (!target) {
        return;
    }
    auto** vt = *reinterpret_cast<void***>(target);
    QuestFuncSizeInfoP2 info{};
    using SizeFn = void (*)(void*, QuestFuncSizeInfoP2*);
    using CloneFn = void (*)(void*, void*);
    reinterpret_cast<SizeFn>(vt[2])(target, &info);
    void* mem = nullptr;
    if (info.canInline && info.sizeBytes <= 0x28 && info.alignBytes <= 8) {
        mem = dst;
    } else {
        mem = AllocMemP2(info.sizeBytes, 11, nullptr, 0, -6, 0);
        if (mem != dst) {
            dst[0] = reinterpret_cast<u64>(mem) | 1ULL;
        }
    }
    reinterpret_cast<CloneFn>(vt[4])(target, mem);
}

inline u32 ReadDb2U32ColP2(Db2MetaP2* meta, const u8* rec, u32 colByteOff, u32 palByteOff, u32 fieldOff, i32 colIdx) {
    Db2SparseSecP2* sparse = meta->sparse;
    if (sparse && (reinterpret_cast<u64>(rec) - sparse->dataBase) <
                      static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
        Db2ColP2 col{};
        std::memcpy(&col, meta->colsRaw + colByteOff, sizeof(col));
        if (col.storageType == 4) {
            u64 palIdx = ReadBitsP2(rec, col.bitOffset, static_cast<u8>(col.bitWidth), false);
            const u8* palBase = *reinterpret_cast<const u8* const*>(reinterpret_cast<const u8*>(meta->palettes) + palByteOff);
            u32 out = 0;
            std::memcpy(&out, palBase + 4 * (static_cast<u32>(colIdx) + 7u * static_cast<u32>(palIdx)), 4);
            return out;
        }
        return 0;
    }
    u32 out = 0;
    std::memcpy(&out, rec + fieldOff + 4 * colIdx, 4);
    return out;
}

extern "C" {
QuestPlayerP2* w38p2_GetLocalPlayer_141268AF0();
i32 w38p2_FindQuestLogSlotFallback_1417BF8E0();
i32 w38p2_FindQuestLogSlotCached_1417BE120();
i32 w38p2_BuildQuestHashKey_141869690(void* buf, u32 questId);
QuestCacheRecP2* w38p2_LookupQuestCache_1406F42C0(void* db, const i32* key, i32 hash, u64 arg4, u64 arg5, u64 arg6);
void w38p2_WrapQuestCallback_140371970(u64* dst, const void* src);
i32 w38p2_GetQuestEventPriority_1409629F0(i32 kind);
void* w38p2_AllocMem_14020B0A0(u64 size, u32 align, const char* file, u32 hash, i32 line, u32 flags);
void w38p2_FuncMoveCtor_140228850(void* dst, const void* src);
void w38p2_RegisterItemQueryCb_1409AAFC0(void* mgr, i32 itemId, u64* cbObj, u64 userArg, i32 flag);
i32 w38p2_CountInventoryItem_1413D05F0(void* invBag, u32 itemId, u64 bagMask);
const char* w38p2_GetGlobalString_140962A00(const char* name, u32 len, u64 unused);
void w38p2_FormatString_14020C390(char* dst, u32 cap, const char* fmt, ...);
void w38p2_FreeMem_14020B190(void* ptr, u64 file, u64 line);

Db2IterObjP2* w38p2_Db2FirstIter_1408824F0(Db2IterObjP2* db, i32* outKey);
Db2MetaP2* w38p2_GetMeta_1407156D0();
i32 w38p2_GetBitfield64_140863740(Db2MetaP2* meta, const void* rec);

u8 w38p2_CanUpdateSheath_1412D6A60();
u32 w38p2_GetUnitWeaponDisplayId_1413E7730(u64 visualCtrl, u32 hand);
u64 w38p2_GetItemVisualInfo_141424FE0(u32 displayId);
u64 w38p2_GetItemVisualFlags_141185260(u64 info, u32 idx);
u32 w38p2_GetCachedMountOrForm_1412444B0(void* unitObj);
u64 w38p2_GetUnitModel_141295540(u64 visualCtrl);
u8 w38p2_ModelSupportsSheath_141A568E0(u64 model);
u8 w38p2_ModelHasAttach_141A56740(u64 model, u32 attachId);
u8 w38p2_ModelHasSlot_141A56610(u64 model, u32 slot);
u32 w38p2_ModelGetAttach_141A55D20(u64 model, u32 slot, u32 flag);
u64 w38p2_GetEquippedWeapon_141246C60(void* unitObj, u32 slot, u32 flag);
void* w38p2_Db2GetRecord_1408644B0(void* db, u32 id, u64 unused, u8* outFound);
u8 w38p2_ShouldAllowRangedSheath_1412D39D0(void* unitObj);
u64 w38p2_SetModelSheathState_1413F2660(u64 visualCtrl, u64 state, u64 a3, u64 a4);
u8 w38p2_NeedSheathRefresh_1412D6970(void* unitObj);
u64 w38p2_RefreshSheathVisual_14123FF1C(void* unitObj, u64 flag);

void* w38p2_ResolveObjectByGuid_141484770(const void* guidPtr, u64 typeMask, const char* file, u64 line);
u8 w38p2_UnitIsPet_1412B8940(void* unitObj);
i32 w38p2_UnitGetPetPowerStat_1412CC690(void* unitObj, u8 statIdx);
Db2MetaP2* w38p2_GetPetLoyaltyMeta_14074B640();
void w38p2_LuaPushNumber_14058FBF0(void* luaState, double val);
void w38p2_LuaPushNil_1405907D0(void* luaState);

float w38p2_ShakeGetDelay_141A34CB0(const void* rec);
float w38p2_ShakeGetDuration_141A33ED0(const void* rec);
u8 w38p2_ShakeGetFlags_141A34170(const void* rec);
u8 w38p2_ShakeGetMode_141A33CD0(const void* rec);
double w38p2_ShakeGetMaxDist_141A35880(const void* rec);
double w38p2_ShakeGetMinDist_141A35680(const void* rec);
u16 w38p2_ShakeGetCurveId_141A34900(const void* rec);
double w38p2_EvalCurveValue_14085A9C0(u16 curveId);
float w38p2_ShakeGetScale_141A35080(const void* rec);

u8 w38p2_CanModifyQuestWatch_1417CA590();
void w38p2_QuestWatchInsert_1417C0440(QuestWatchEntryP2* list, u32 idx, u32 questId, u64 unused);
void w38p2_QuestWatchSort_1417C4D30(QuestWatchEntryP2* list);
void w38p2_QuestAutoWatchInsert_1417C03A0(QuestWatchEntryP2* list, u32 idx, u32 questId, u64 unused);
void w38p2_SendQuestWatchPacket_14109B590(const void* payload, const std::int16_t* header);

u32 w38p2_GetGameTimeMs_14097AA80();
u32 w38p2_GetSoundFlags_1412B2D10(const void* rec);
u8 w38p2_GetSoundFlagU8_1412ADF10(const void* rec);
i32 w38p2_GetSoundId_1412A9640(const void* rec);
void w38p2_UnitPlayQueuedSound_141400AA0(void* unitObj, i32 soundId, i32 flagA, u32 flagB, i32 flagC);
void w38p2_QuerySoundDuration_141A56430(u64 model, u32 soundId, u64 unused, void* outInfo);

Db2MetaP2* w38p2_GetSpellPowerMetaA_140822AA0();
Db2MetaP2* w38p2_GetSpellPowerMetaB_1408267C0();

float w38p2_GetExtentMinX_141A6E390();
float w38p2_GetExtentMinY_141A6E330();
float w38p2_GetExtentMaxY_141A6E370();
float w38p2_GetExtentMaxX_141A6E350();
void w38p2_PrepExtentA_141A6E530();
void w38p2_PrepExtentB_141A6E500();
void w38p2_PrepExtentC_141A6E520();
void w38p2_PrepExtentD_141A6E510();

void w38p2_SpecLoadPrimary_1416E2C20(SpecCacheSlotP2* slot, u32 specType);
void w38p2_SpecLoadSecondary_1416E2E00(SpecCacheSlotP2* slot, u32 specType);
void w38p2_SpecReset_1416E5900(SpecCacheSlotP2* slot, u64 arg);
u8 w38p2_GetSpecType_1409C3350(const void* rec);

extern i32 g_ActiveQuestId_1431B7008;
extern QuestLogSlotP2 g_QuestLogSlots_1431B71C0[50];
extern u8 g_QuestCacheDb_142B8E010[];
extern u64 g_QuestCbVftableBase_1425E4720;
extern u64 g_QuestCbVftable_142808A58;
extern u8 g_QuestItemMgr_142CFC4B0[];

extern Db2IterObjP2* g_Db2PairTable_142CCA850;
extern u8 g_CreatureFamilyDb_142CC93B0[];

extern u32 g_ActivePetGuidValid_1431AE288;
extern u8* g_ActivePetGuidPtr_1431AE290;
extern u8 g_PetHappinessDb_142CD7230[];
extern i32* g_PetHappinessFieldOff_142706C80;

extern Vec3P2 g_QuadBaseVerts_142BDF840[6];
extern u64 g_QuadBaseUvs_142BDF888[6];
extern u64 g_QuadMeta_142BDF8B8;

extern u32 g_QuestWatchCount_1431B74B0;
extern QuestWatchEntryP2 g_QuestWatchList_1431B7488[5];
extern u32 g_QuestAutoWatchCount_1431B7480;
extern QuestWatchEntryP2 g_QuestAutoWatchList_1431B7478[16];

extern u8 g_UnitSoundDb_142D0AED0[];

extern u8 g_SpellPowerDbA_142D0B0C0[];
extern u32 g_SpellPowerFallbackA_142D0B268;
extern i32 g_SpellPowerFieldOffA_14274F040[];
extern u8 g_SpellPowerDbB_142D0C1E0[];
extern u32 g_SpellPowerFallbackB_142D0C388;
extern i32 g_SpellPowerFieldOffB_1427505E0[];

extern SpecCacheSlotP2* g_SpecCacheSlots_1431AE018[2];
extern u32 g_CachedSpecId_1431AE028;
extern u8 g_SpecDb_142CC9790[];
} // extern "C"

} // namespace

// 0x1417BE360 (1496B) - Build quest item needed progress summary text
char QuestBuildItemNeededSummary(i32 questId, void* summaryObj) {
    auto* sum = static_cast<QuestSummaryObjP2*>(summaryObj);
    if (!sum) {
        return 0;
    }

    sum->outText[0] = '\0';
    sum->outKind[0] = '\0';
    sum->reqCount = 0;
    sum->isComplete = 0;
    sum->curCount = 0;

    QuestPlayerP2* player = w38p2_GetLocalPlayer_141268AF0();
    if (!player) {
        return 0;
    }

    i32 qid = questId ? questId : g_ActiveQuestId_1431B7008;
    i32 logIdx = -1;
    if (sum->requireActive) {
        bool found = false;
        for (u32 i = 0; i < 50; ++i) {
            if ((g_QuestLogSlots_1431B71C0[i].flags & 1u) == 0 && g_QuestLogSlots_1431B71C0[i].questId == qid) {
                found = true;
                break;
            }
        }
        logIdx = found ? w38p2_FindQuestLogSlotCached_1417BE120() : w38p2_FindQuestLogSlotFallback_1417BF8E0();
    }

    if (qid <= 0 || (sum->requireActive && logIdx < 0)) {
        return 0;
    }

    u8 hashBuf[16]{};
    i32 qHash = w38p2_BuildQuestHashKey_141869690(hashBuf, static_cast<u32>(qid));
    QuestCacheRecP2* cache = w38p2_LookupQuestCache_1406F42C0(
        g_QuestCacheDb_142B8E010, &qid, qHash, sum->arg10, sum->arg50, 0);
    const u8* logEntry = (static_cast<u32>(logIdx) <= 25u)
                             ? (player->questLogBase + (static_cast<u64>(logIdx) << 6) + 84)
                             : nullptr;
    if (!cache || (sum->requireActive && !logEntry)) {
        return 0;
    }

    i32 seenOrdinal = -1;
    u32 itemIdx = 0;
    bool matched = false;
    for (; itemIdx < 4; ++itemIdx) {
        if (seenOrdinal >= sum->targetOrdinal) {
            return 0;
        }
        if (cache->reqItemId[itemIdx] > 0) {
            ++seenOrdinal;
            if (seenOrdinal == sum->targetOrdinal) {
                matched = true;
                break;
            }
        }
    }
    if (!matched) {
        return 0;
    }

    u64 wrappedCb[5]{};
    w38p2_WrapQuestCallback_140371970(wrappedCb, sum->funcSrc);

    struct InnerCbP2 {
        u64 func[5];
        i32 priority;
        u32 pad2C;
        const char** sepPtr;
    };
    struct OuterCbP2 {
        u64 func[5];
        i32 priority;
        u32 pad2C;
        const char** sepPtr;
        u64 userArg;
    };

    const char* spaceStr = " ";
    InnerCbP2 inner{};
    inner.priority = w38p2_GetQuestEventPriority_1409629F0(1);
    inner.sepPtr = &spaceStr;
    CloneFuncObjP2(inner.func, wrappedCb);

    OuterCbP2 outer{};
    outer.priority = inner.priority;
    outer.sepPtr = inner.sepPtr;
    outer.userArg = sum->arg58;
    CloneFuncObjP2(outer.func, inner.func);

    u64 holderCb[5]{1, 0, 0, 0, 0};
    void* heapObj = AllocMemP2(64, 11, nullptr, 0, -6, 0);
    if (heapObj != holderCb) {
        holderCb[0] = reinterpret_cast<u64>(heapObj) | 1ULL;
    }
    if (heapObj) {
        u64* words = static_cast<u64*>(heapObj);
        words[0] = g_QuestCbVftableBase_1425E4720;
        w38p2_FuncMoveCtor_140228850(words + 1, outer.func);
        *reinterpret_cast<i32*>(words + 6) = outer.priority;
        words[7] = reinterpret_cast<u64>(outer.sepPtr);
        words[0] = g_QuestCbVftable_142808A58;
    }
    DestroyFuncObjP2(outer.func);

    i32 itemId = cache->reqItemId[itemIdx];
    i32 reqCount = cache->reqItemCount[itemIdx];
    w38p2_RegisterItemQueryCb_1409AAFC0(g_QuestItemMgr_142CFC4B0, itemId, holderCb, outer.userArg, 0);

    char tmpText[4160]{};
    if (sum->showProgress) {
        i32 have = w38p2_CountInventoryItem_1413D05F0(&player->invBag, static_cast<u32>(itemId), 8);
        if (have >= reqCount) {
            have = reqCount;
        }
        const char* fmt = w38p2_GetGlobalString_140962A00("QUEST_ITEMS_NEEDED", 0xFFFFFFFFu, 0);
        w38p2_FormatString_14020C390(tmpText, 4096u, fmt, spaceStr, have, reqCount);
        sum->curCount = have;
        sum->reqCount = reqCount;
        sum->isComplete = (have >= reqCount) ? 1 : 0;
    } else {
        const char* fmt = w38p2_GetGlobalString_140962A00("QUEST_ITEMS_NEEDED_NOPROGRESS", 0xFFFFFFFFu, 0);
        w38p2_FormatString_14020C390(tmpText, 4096u, fmt, spaceStr, reqCount);
    }

    std::strncpy(sum->outText, tmpText, 4095);
    sum->outText[4095] = '\0';
    std::strncpy(sum->outKind, "item", 63);
    sum->outKind[63] = '\0';

    DestroyFuncObjP2(inner.func);
    DestroyFuncObjP2(wrappedCb);
    return 1;
}

// 0x140231B20 (1130B) - Find DB2 record matching uint16 and uint8 column pair
void* Db2FindRecordByU16AndU8(i32 keyU16, i32 keyU8) {
    if (!g_Db2PairTable_142CCA850) {
        return nullptr;
    }
    i32 iterKey = -2;
    Db2IterObjP2* table = g_Db2PairTable_142CCA850;
    iterKey = *reinterpret_cast<i32*>(w38p2_Db2FirstIter_1408824F0(table, &iterKey));
    if (iterKey == -2) {
        return nullptr;
    }

    while (iterKey != -2) {
        const u8* rec = table->vtbl->getRecFn(table, &iterKey);
        Db2MetaP2* meta = w38p2_GetMeta_1407156D0();
        Db2SparseSecP2* sparse = meta->sparse;
        u16 valA = 0;
        if (sparse && (reinterpret_cast<u64>(rec) - sparse->dataBase) <
                          static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
            Db2ColP2 col{};
            std::memcpy(&col, meta->colsRaw + 8, sizeof(col));
            switch (col.storageType) {
                case 1:
                    valA = static_cast<u16>(ReadBitsP2(rec, col.bitOffset, static_cast<u8>(col.bitWidth), false));
                    break;
                case 2: {
                    u64 bf = static_cast<u64>(static_cast<std::int64_t>(w38p2_GetBitfield64_140863740(meta, rec)));
                    const Db2HashMapP2* map = reinterpret_cast<const Db2HashMapP2*>(meta->hashMapsRaw);
                    u64 mask = map->bucketCount - 1;
                    u64 idx = MurmurHashP2(bf) & mask;
                    u64 step = 0;
                    const u8* entry = map->buckets + 8 * idx;
                    i32 k = 0;
                    std::memcpy(&k, entry, 4);
                    while (k != -2 && ((map->tombstonePtr && k == -3) || k != static_cast<i32>(bf))) {
                        idx = (idx + ++step) & mask;
                        entry = map->buckets + 8 * idx;
                        std::memcpy(&k, entry, 4);
                    }
                    if (k == -2) {
                        valA = static_cast<u16>(col.bitOffset);
                    } else {
                        std::memcpy(&valA, entry + 4, 2);
                    }
                    break;
                }
                case 3: {
                    u32 palIdx = static_cast<u32>(ReadBitsP2(rec, col.bitOffset, static_cast<u8>(col.bitWidth), false));
                    const u8* palBase = meta->palettes[0];
                    std::memcpy(&valA, palBase + 4 * palIdx, 2);
                    break;
                }
                case 5:
                    valA = static_cast<u16>(ReadBitsP2(rec, col.bitOffset, static_cast<u8>(col.bitWidth), true));
                    break;
                default:
                    valA = 0;
                    break;
            }
        } else {
            const u32* offTbl = *reinterpret_cast<const u32* const*>(meta->layout->fieldOffsets);
            std::memcpy(&valA, rec + offTbl[0], 2);
        }

        if (valA == static_cast<u16>(keyU16)) {
            u8 valB = 0;
            if (sparse && (reinterpret_cast<u64>(rec) - sparse->dataBase) <
                              static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
                Db2ColP2 col{};
                std::memcpy(&col, meta->colsRaw + 32, sizeof(col));
                switch (col.storageType) {
                    case 1:
                        valB = static_cast<u8>(ReadBitsP2(rec, col.bitOffset, static_cast<u8>(col.bitWidth), false));
                        break;
                    case 2: {
                        u64 bf = static_cast<u64>(static_cast<std::int64_t>(w38p2_GetBitfield64_140863740(meta, rec)));
                        const Db2HashMapP2* map = reinterpret_cast<const Db2HashMapP2*>(meta->hashMapsRaw + 40);
                        u64 mask = map->bucketCount - 1;
                        u64 idx = MurmurHashP2(bf) & mask;
                        u64 step = 0;
                        const u8* entry = map->buckets + 8 * idx;
                        i32 k = 0;
                        std::memcpy(&k, entry, 4);
                        while (k != -2 && ((map->tombstonePtr && k == -3) || k != static_cast<i32>(bf))) {
                            idx = (idx + ++step) & mask;
                            entry = map->buckets + 8 * idx;
                            std::memcpy(&k, entry, 4);
                        }
                        if (k == -2) {
                            valB = static_cast<u8>(col.bitOffset);
                        } else {
                            valB = entry[4];
                        }
                        break;
                    }
                    case 3: {
                        u32 palIdx = static_cast<u32>(ReadBitsP2(rec, col.bitOffset, static_cast<u8>(col.bitWidth), false));
                        const u8* palBase = meta->palettes[3];
                        valB = palBase[4 * palIdx];
                        break;
                    }
                    case 5:
                        valB = static_cast<u8>(ReadBitsP2(rec, col.bitOffset, static_cast<u8>(col.bitWidth), true));
                        break;
                    default:
                        valB = 0;
                        break;
                }
            } else {
                const u32* offTbl = *reinterpret_cast<const u32* const*>(meta->layout->fieldOffsets);
                valB = rec[offTbl[1]];
            }
            if (valB == static_cast<u8>(keyU8)) {
                return const_cast<u8*>(rec);
            }
        }
        table->vtbl->nextFn(table, &iterKey);
    }
    return nullptr;
}

// 0x141273500 (804B) - Update unit weapon sheath idle visual state
u64 UnitUpdateWeaponSheathVisualState(void* unitObj) {
    auto* unit = static_cast<UnitSheathObjP2*>(unitObj);
    bool suppressed = (unit->desc->mountOrState168 != 0) || ((unit->flags6512 & 0x40u) != 0);
    if (!w38p2_CanUpdateSheath_1412D6A60()) {
        return 0;
    }
    if (unit->combatTimer6384 > 0 && (unit->flags6504 & 0x200000u) == 0) {
        return 0;
    }
    if ((unit->desc->flags356 & 0x40000u) != 0 || unit->desc->health192 <= 0) {
        return reinterpret_cast<u64>(unit->desc);
    }
    if ((unit->flags6488 >> 58) != 0 || suppressed || unit->blockFlag6680 != 0) {
        return 0;
    }

    u32 weapDisp = w38p2_GetUnitWeaponDisplayId_1413E7730(unit->visualCtrl, 1u);
    u64 weapInfo = w38p2_GetItemVisualInfo_141424FE0(weapDisp);
    if (weapInfo) {
        if ((w38p2_GetItemVisualFlags_141185260(weapInfo, 0) & 0xE0000u) != 0 ||
            (w38p2_GetItemVisualFlags_141185260(weapInfo, 1) & 1u) != 0) {
            return 0;
        }
    }
    if (w38p2_GetCachedMountOrForm_1412444B0(unit) != 0 || unit->desc->sheathLock484 != 0) {
        return reinterpret_cast<u64>(unit->desc);
    }

    if (unit->visualCtrl) {
        u64 model = w38p2_GetUnitModel_141295540(unit->visualCtrl);
        if (model && w38p2_ModelSupportsSheath_141A568E0(model)) {
            if (w38p2_ModelHasAttach_141A56740(model, 90) &&
                w38p2_ModelHasAttach_141A56740(model, 89) &&
                w38p2_ModelHasSlot_141A56610(model, 3) &&
                w38p2_ModelHasSlot_141A56610(model, 2) &&
                w38p2_ModelGetAttach_141A55D20(model, 3, 0) != 90 &&
                w38p2_ModelGetAttach_141A55D20(model, 2, 0) != 90 &&
                w38p2_ModelGetAttach_141A55D20(model, 3, 0) != 89 &&
                w38p2_ModelGetAttach_141A55D20(model, 2, 0) != 89) {
                return 0;
            }
        }
    }

    u64 mainHand = w38p2_GetEquippedWeapon_141246C60(unit, 0, 0);
    u64 offHand = w38p2_GetEquippedWeapon_141246C60(unit, 1, 0);
    u64 ranged = w38p2_GetEquippedWeapon_141246C60(unit, 2, 0);
    u8 found = 0;
    const u8* famRec = static_cast<const u8*>(
        w38p2_Db2GetRecord_1408644B0(g_CreatureFamilyDb_142CC93B0, unit->desc->creatureFamily181, 0, &found));
    if (!famRec || famRec[62] != 0) {
        ranged = 0;
    }

    u64 vctrl = unit->visualCtrl;
    u8 ctrlFlags = *reinterpret_cast<const u8*>(vctrl + 580);
    if ((ctrlFlags & 1u) != 0 && unit->sheathFlag6696 != 0 && !w38p2_ShouldAllowRangedSheath_1412D39D0(unit)) {
        return 0;
    }

    i32 curState = *reinterpret_cast<const i32*>(vctrl + 572);
    if (curState == 1) {
        return w38p2_SetModelSheathState_1413F2660(vctrl, ranged ? 2u : 0u, 0, 0);
    }
    if (curState == 2) {
        return w38p2_SetModelSheathState_1413F2660(vctrl, 0, 0, 0);
    }
    if (curState != 0) {
        return 0;
    }

    if (mainHand || offHand) {
        w38p2_SetModelSheathState_1413F2660(vctrl, 1, 0, 0);
    } else if (ranged) {
        w38p2_SetModelSheathState_1413F2660(vctrl, 2, 0, 0);
    }
    if (w38p2_NeedSheathRefresh_1412D6970(unit)) {
        return w38p2_RefreshSheathVisual_14123FF1C(unit, 1);
    }
    return 0;
}

// 0x1416F2830 (800B) - GetPetHappiness Lua getter
u64 ScriptGetPetHappiness(void* luaState) {
    u8 guid[16]{};
    if (g_ActivePetGuidValid_1431AE288) {
        std::memcpy(guid, g_ActivePetGuidPtr_1431AE290, 16);
    }

    void* petObj = w38p2_ResolveObjectByGuid_141484770(
        guid, 8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp", 2057);
    u8 found = 0;
    const u8* dbRec = nullptr;
    if (petObj && w38p2_UnitIsPet_1412B8940(petObj)) {
        dbRec = static_cast<const u8*>(
            w38p2_Db2GetRecord_1408644B0(g_PetHappinessDb_142CD7230, 1, 0, &found));
    }

    if (!dbRec) {
        w38p2_LuaPushNil_1405907D0(luaState);
        w38p2_LuaPushNumber_14058FBF0(luaState, 100.0);
        w38p2_LuaPushNumber_14058FBF0(luaState, 0.0);
        return 3;
    }

    i32 happiness = w38p2_UnitGetPetPowerStat_1412CC690(petObj, 4);
    u32 tier = 0;
    for (; tier < 3; ++tier) {
        Db2MetaP2* meta = w38p2_GetPetLoyaltyMeta_14074B640();
        Db2SparseSecP2* sparse = meta->sparse;
        i32 threshold = 0;
        if (sparse && (reinterpret_cast<u64>(dbRec) - sparse->dataBase) <
                          static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
            Db2ColP2 col{};
            std::memcpy(&col, meta->colsRaw + 32, sizeof(col));
            if (col.storageType == 4) {
                u64 palIdx = ReadBitsP2(dbRec, col.bitOffset, static_cast<u8>(col.bitWidth), false);
                const u8* palBase = meta->palettes[1];
                std::memcpy(&threshold, palBase + 4 * (tier + 3 * static_cast<u32>(palIdx)), 4);
            }
        } else {
            std::memcpy(&threshold, dbRec + g_PetHappinessFieldOff_142706C80[1] + 4 * tier, 4);
        }
        if (happiness < threshold) {
            break;
        }
    }

    w38p2_LuaPushNumber_14058FBF0(luaState, static_cast<double>(tier));
    if (tier == 0) {
        w38p2_LuaPushNumber_14058FBF0(luaState, 100.0);
        w38p2_LuaPushNumber_14058FBF0(luaState, 0.0);
        return 3;
    }

    u32 idx = tier - 1;
    Db2MetaP2* meta = w38p2_GetPetLoyaltyMeta_14074B640();
    Db2SparseSecP2* sparse = meta->sparse;
    float dmgPct = 0.0f;
    if (sparse && (reinterpret_cast<u64>(dbRec) - sparse->dataBase) <
                      static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
        Db2ColP2 col{};
        std::memcpy(&col, meta->colsRaw + 8, sizeof(col));
        if (col.storageType == 4) {
            u64 palIdx = ReadBitsP2(dbRec, col.bitOffset, static_cast<u8>(col.bitWidth), false);
            const u8* palBase = meta->palettes[0];
            std::memcpy(&dmgPct, palBase + 4 * (idx + 3 * static_cast<u32>(palIdx)), 4);
        }
    } else {
        std::memcpy(&dmgPct, dbRec + g_PetHappinessFieldOff_142706C80[0] + 4 * idx, 4);
    }
    w38p2_LuaPushNumber_14058FBF0(luaState, static_cast<double>(dmgPct * 100.0f));

    float loyaltyRate = 0.0f;
    if (sparse && (reinterpret_cast<u64>(dbRec) - sparse->dataBase) <
                      static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
        Db2ColP2 col{};
        std::memcpy(&col, meta->colsRaw + 56, sizeof(col));
        if (col.storageType == 4) {
            u64 palIdx = ReadBitsP2(dbRec, col.bitOffset, static_cast<u8>(col.bitWidth), false);
            const u8* palBase = meta->palettes[2];
            std::memcpy(&loyaltyRate, palBase + 4 * (idx + 3 * static_cast<u32>(palIdx)), 4);
        }
    } else {
        std::memcpy(&loyaltyRate, dbRec + g_PetHappinessFieldOff_142706C80[2] + 4 * idx, 4);
    }
    w38p2_LuaPushNumber_14058FBF0(luaState, static_cast<double>(loyaltyRate));
    return 3;
}

// 0x141A36170 (704B) - Evaluate camera shake DB2 effect amplitude with distance falloff
double Db2EvaluateCameraShakeAmplitude(void* ctxObj, void* targetObj, const float* refPos, float elapsedSec, void* recPtr) {
    (void)ctxObj;
    const auto* target = static_cast<const CamShakeTargetP2*>(targetObj);
    const auto* ref = reinterpret_cast<const CamShakeRefP2*>(refPos);

    float delay = w38p2_ShakeGetDelay_141A34CB0(recPtr);
    if (elapsedSec < delay) {
        return 0.0;
    }
    float dt = elapsedSec - delay;
    float duration = w38p2_ShakeGetDuration_141A33ED0(recPtr);
    u8 flags = w38p2_ShakeGetFlags_141A34170(recPtr);
    if (dt > duration && (flags & 4u) == 0) {
        return 0.0;
    }

    float fadeIn = (dt < 0.029999999f) ? (dt * 33.333336f) : 1.0f;
    float fadeOut = 1.0f;
    if ((flags & 4u) == 0) {
        float rem = duration - dt;
        if (rem < 0.039999999f) {
            fadeOut = 1.0f - (rem * 25.0f);
        }
    }
    float weight = fadeOut * fadeIn;

    u8 mode = w38p2_ShakeGetMode_141A33CD0(recPtr);
    if (mode != 2u) {
        Vec3P2 pos = (mode == 1u) ? *target->posPtr : target->fallbackPos;
        float dx = pos.x - ref->origin.x;
        float dy = pos.y - ref->origin.y;
        float dz = pos.z - ref->origin.z;
        float distSq = dx * dx + dy * dy + dz * dz;
        double maxDistD = w38p2_ShakeGetMaxDist_141A35880(recPtr);
        float maxDist = 0.0f;
        std::memcpy(&maxDist, &maxDistD, sizeof(maxDist));
        if (distSq >= maxDist * maxDist) {
            weight = 0.0f;
        } else {
            double minDistD = w38p2_ShakeGetMinDist_141A35680(recPtr);
            float minDist = 0.0f;
            std::memcpy(&minDist, &minDistD, sizeof(minDist));
            if (distSq > minDist * minDist) {
                float t = (std::sqrt(distSq) - minDist) / (maxDist - minDist);
                float clamped = (t >= 0.0f) ? std::fmin(t, 1.0f) : 0.0f;
                weight = (1.0f - clamped) * weight;
            } else {
                weight = 1.0f;
            }
        }
    }

    float scaled = weight * ref->baseStrength;
    if (scaled < 0.0049999999f) {
        return 0.0;
    }

    float curveMul = 1.0f;
    u16 curveId = w38p2_ShakeGetCurveId_141A34900(recPtr);
    if (curveId != 0) {
        double cv = w38p2_EvalCurveValue_14085A9C0(curveId);
        std::memcpy(&curveMul, &cv, sizeof(curveMul));
    }
    float outVal = w38p2_ShakeGetScale_141A35080(recPtr) * (curveMul * scaled);
    double ret = 0.0;
    std::memcpy(&ret, &outVal, sizeof(outVal));
    return ret;
}

// 0x1423A92D0 (697B) - Build scaled 6-vertex unit quad geometry and tinted colors
u32* RenderBuildUnitQuadVertices(const void* quadObj, void* outPos, u64* outUv, void* outColor, u64* outMeta, u32* outCountA, u32* outCountB) {
    const auto* src = static_cast<const QuadSourceP2*>(quadObj);
    auto* pos = static_cast<Vec3P2*>(outPos);
    auto* col = static_cast<u32*>(outColor);
    for (u32 i = 0; i < 6; ++i) {
        float s = src->scale;
        pos[i].x = g_QuadBaseVerts_142BDF840[i].x * s;
        pos[i].y = g_QuadBaseVerts_142BDF840[i].y * s;
        pos[i].z = g_QuadBaseVerts_142BDF840[i].z * s;
        outUv[i] = g_QuadBaseUvs_142BDF888[i];
        u32 rgba = src->colorRgba;
        u8 alpha = static_cast<u8>(static_cast<i32>(static_cast<float>(rgba >> 24) * src->alphaMul));
        col[i] = (rgba & 0x00FFFFFFu) | (static_cast<u32>(alpha) << 24);
    }
    *outCountA = 4;
    *outMeta = g_QuadMeta_142BDF8B8;
    *outCountB = 4;
    return outCountB;
}

// 0x1417B7CA0 (571B) - Add or remove quest from watched / auto-watch lists
char QuestWatchListSetWatched(u32 questId, char watchFlag, char silentFlag) {
    if (!w38p2_CanModifyQuestWatch_1417CA590()) {
        return 0;
    }

    if (watchFlag) {
        for (u32 i = 0; i < g_QuestWatchCount_1431B74B0; ++i) {
            if (g_QuestWatchList_1431B7488[i].questId == questId) {
                return 0;
            }
        }
        u32 insertIdx = (g_QuestWatchCount_1431B74B0 > 4u) ? 4u : g_QuestWatchCount_1431B74B0;
        w38p2_QuestWatchInsert_1417C0440(g_QuestWatchList_1431B7488, insertIdx, questId, 0);
        if (g_QuestWatchCount_1431B74B0 != 5u) {
            ++g_QuestWatchCount_1431B74B0;
        }
        w38p2_QuestWatchSort_1417C4D30(g_QuestWatchList_1431B7488);

        u32 dst = 0;
        for (u32 i = 0; i < g_QuestAutoWatchCount_1431B7480; ++i) {
            if (g_QuestAutoWatchList_1431B7478[i].questId != questId) {
                g_QuestAutoWatchList_1431B7478[dst++] = g_QuestAutoWatchList_1431B7478[i];
            }
        }
        g_QuestAutoWatchCount_1431B7480 = dst;
    } else {
        for (u32 i = 0; i < g_QuestAutoWatchCount_1431B7480; ++i) {
            if (g_QuestAutoWatchList_1431B7478[i].questId == questId) {
                return 0;
            }
        }
        u32 insertIdx = (g_QuestAutoWatchCount_1431B7480 != 0u) ? 0u : g_QuestAutoWatchCount_1431B7480;
        w38p2_QuestAutoWatchInsert_1417C03A0(g_QuestAutoWatchList_1431B7478, insertIdx, questId, 0);
        if (g_QuestAutoWatchCount_1431B7480 != 1u) {
            ++g_QuestAutoWatchCount_1431B7480;
            if (g_QuestAutoWatchCount_1431B7480 > 1u) {
                QuestWatchEntryP2 last = g_QuestAutoWatchList_1431B7478[g_QuestAutoWatchCount_1431B7480 - 1];
                for (u32 i = g_QuestAutoWatchCount_1431B7480 - 1; i > 0; --i) {
                    g_QuestAutoWatchList_1431B7478[i] = g_QuestAutoWatchList_1431B7478[i - 1];
                }
                g_QuestAutoWatchList_1431B7478[0] = last;
            }
        }

        u32 dst = 0;
        for (u32 i = 0; i < g_QuestWatchCount_1431B74B0; ++i) {
            if (g_QuestWatchList_1431B7488[i].questId != questId) {
                g_QuestWatchList_1431B7488[dst++] = g_QuestWatchList_1431B7488[i];
            }
        }
        g_QuestWatchCount_1431B74B0 = dst;
    }

    if (!silentFlag) {
        struct PacketP2 {
            u32 questId;
            u8 state;
        } pkt{questId, 1};
        std::int16_t hdr = 257;
        w38p2_SendQuestWatchPacket_14109B590(&pkt, &hdr);
    }
    return 1;
}

// 0x1412E7EE0 (520B) - Advance pending unit sound queue from DB2 records
void UnitAdvancePendingSoundQueue(void* unitObj) {
    auto* unit = static_cast<UnitSoundQueueObjP2*>(unitObj);
    if (unit->entries[0].soundId == static_cast<u32>(-1)) {
        return;
    }

    u32 idx = 0;
    for (; idx < 4; ++idx) {
        if (unit->entries[idx].soundId != 0) {
            break;
        }
    }
    if (idx == 4) {
        unit->flags6512 |= 0x200u;
        unit->entries[0].soundId = static_cast<u32>(-1);
        return;
    }

    if (unit->entries[idx].triggerTimeMs > w38p2_GetGameTimeMs_14097AA80()) {
        return;
    }

    u8 found = 0;
    const u8* rec = static_cast<const u8*>(
        w38p2_Db2GetRecord_1408644B0(g_UnitSoundDb_142D0AED0, unit->entries[idx].soundId, 0, &found));
    if (!rec) {
        return;
    }

    const u8* payload = rec + 12;
    u32 flag20000 = w38p2_GetSoundFlags_1412B2D10(payload) & 0x20000u;
    i32 noFlag1000000 = (w38p2_GetSoundFlags_1412B2D10(payload) & 0x1000000u) == 0 ? 1 : 0;
    u32 qSoundId = unit->entries[idx].soundId;
    u8 found2 = 0;
    const u8* rec2 = qSoundId ? static_cast<const u8*>(w38p2_Db2GetRecord_1408644B0(g_UnitSoundDb_142D0AED0, qSoundId, 0, &found2)) : nullptr;
    i32 isDefault = (!qSoundId || !rec2 || w38p2_GetSoundFlagU8_1412ADF10(rec2 + 12) != 0) ? 1 : 0;
    i32 soundId = w38p2_GetSoundId_1412A9640(payload);
    w38p2_UnitPlayQueuedSound_141400AA0(unit, soundId, isDefault, flag20000, noFlag1000000);
    unit->entries[idx].soundId = 0;

    if (idx < 3 && unit->entries[idx + 1].soundId != 0) {
        struct DurInfoP2 {
            u32 pad00;
            u32 durationMs;
            u8 rest[40];
        } dur{};
        u32 nextId = static_cast<u32>(w38p2_GetSoundId_1412A9640(payload));
        u64 model = unit->visualCtrl ? w38p2_GetUnitModel_141295540(unit->visualCtrl) : 0;
        w38p2_QuerySoundDuration_141A56430(model, nextId, 0, &dur);
        unit->entries[idx + 1].triggerTimeMs += dur.durationMs + 500u + w38p2_GetGameTimeMs_14097AA80();
    } else {
        unit->flags6512 |= 0x200u;
        unit->entries[0].soundId = static_cast<u32>(-1);
    }
}

// 0x1417F33D0 (463B) - Lookup DB2 spell power/mask column by flag selector
u32 Db2LookupSpellPowerCostOrMask(std::int16_t flags, u64 recordId, i32 columnIdx) {
    u8 found = 0;
    if ((flags & 0x200) != 0) {
        const u8* rec = static_cast<const u8*>(
            w38p2_Db2GetRecord_1408644B0(g_SpellPowerDbA_142D0B0C0, static_cast<u32>(recordId), 0, &found));
        if (!rec) {
            rec = static_cast<const u8*>(
                w38p2_Db2GetRecord_1408644B0(g_SpellPowerDbA_142D0B0C0, g_SpellPowerFallbackA_142D0B268, 0, &found));
            if (!rec) {
                return 0;
            }
        }
        return ReadDb2U32ColP2(w38p2_GetSpellPowerMetaA_140822AA0(), rec, 32, 8,
                               static_cast<u32>(g_SpellPowerFieldOffA_14274F040[1]), columnIdx);
    }
    const u8* rec = static_cast<const u8*>(
        w38p2_Db2GetRecord_1408644B0(g_SpellPowerDbB_142D0C1E0, static_cast<u32>(recordId), 0, &found));
    if (!rec) {
        rec = static_cast<const u8*>(
            w38p2_Db2GetRecord_1408644B0(g_SpellPowerDbB_142D0C1E0, g_SpellPowerFallbackB_142D0C388, 0, &found));
        if (!rec) {
            return 0;
        }
    }
    return ReadDb2U32ColP2(w38p2_GetSpellPowerMetaB_1408267C0(), rec, 32, 8,
                           static_cast<u32>(g_SpellPowerFieldOffB_1427505E0[1]), columnIdx);
}

// 0x141A6D200 (447B) - Apply computed model extent bounds and copy min/max vectors
u64 ModelBoundsApplyTransformExtents(void* boundsObj, const void* minVec, const void* maxVec, float padScale, i32 modeFlag) {
    auto* b = static_cast<ModelBoundsObjP2*>(boundsObj);
    w38p2_PrepExtentA_141A6E530();
    b->extX = w38p2_GetExtentMinX_141A6E390();
    w38p2_PrepExtentB_141A6E500();
    b->extY = w38p2_GetExtentMinY_141A6E330();
    w38p2_PrepExtentC_141A6E520();
    b->extW = w38p2_GetExtentMaxY_141A6E370();
    w38p2_PrepExtentD_141A6E510();
    b->extZ = w38p2_GetExtentMaxX_141A6E350();
    b->padScale = padScale;
    b->modeFlag = modeFlag;
    std::memcpy(&b->minVec, minVec, sizeof(Vec3P2));
    std::memcpy(&b->maxVec, maxVec, sizeof(Vec3P2));
    b->outMin160 = b->extY;
    b->outMax164 = b->extX;
    u32 bits = 0;
    std::memcpy(&bits, &b->extX, 4);
    return bits;
}

// 0x1416E78F0 (366B) - Lazily allocate and populate specialization cache entries
u64 SpecializationCacheLoadById(u32 specId) {
    QuestPlayerP2* player = w38p2_GetLocalPlayer_141268AF0();
    if (player && specId == *reinterpret_cast<const u32*>(player->questLogBase + 1848)) {
        return reinterpret_cast<u64>(player->questLogBase);
    }

    static const char* const kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\SpecializationInfo.cpp";
    u64 lastRet = reinterpret_cast<u64>(player ? player->questLogBase : nullptr);
    for (u32 i = 0; i < 2; ++i) {
        if (!g_SpecCacheSlots_1431AE018[i]) {
            auto* slot = static_cast<SpecCacheSlotP2*>(
                AllocMemP2(sizeof(SpecCacheSlotP2), 29, kSrcPath, Fnv1aHashP2(kSrcPath), 508, 0));
            slot->f00 = 0;
            slot->f08 = 0;
            slot->f10 = 0;
            slot->f18 = 0;
            slot->f20 = 0;
            slot->f28 = 0;
            slot->f30 = 0;
            slot->f38 = 0;
            slot->f40 = 0;
            g_SpecCacheSlots_1431AE018[i] = slot;
            lastRet = reinterpret_cast<u64>(slot);
        }
    }

    if (specId == g_CachedSpecId_1431AE028) {
        return lastRet;
    }

    g_CachedSpecId_1431AE028 = specId;
    u8 found = 0;
    const u8* rec = static_cast<const u8*>(
        w38p2_Db2GetRecord_1408644B0(g_SpecDb_142CC9790, specId, 0, &found));
    if (rec) {
        u32 specType = w38p2_GetSpecType_1409C3350(rec + 12);
        w38p2_SpecLoadPrimary_1416E2C20(g_SpecCacheSlots_1431AE018[0], specType);
        specType = w38p2_GetSpecType_1409C3350(rec + 12);
        w38p2_SpecLoadSecondary_1416E2E00(g_SpecCacheSlots_1431AE018[1], specType);
        return reinterpret_cast<u64>(g_SpecCacheSlots_1431AE018[1]);
    }

    w38p2_SpecReset_1416E5900(g_SpecCacheSlots_1431AE018[0], 0);
    g_SpecCacheSlots_1431AE018[0]->f40 = 0;
    w38p2_SpecReset_1416E5900(g_SpecCacheSlots_1431AE018[1], 0);
    g_SpecCacheSlots_1431AE018[1]->f40 = 0;
    return reinterpret_cast<u64>(g_SpecCacheSlots_1431AE018[1]);
}

} // namespace wow
