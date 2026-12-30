#include "wow/data.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {
namespace {

struct Db2SparseSecP3 {
    u8 pad00[8];
    u64 dataBase;
    u8 pad10[32];
    u32 recordCount;
    u8 pad34[12];
    u32 recordStride;
};
static_assert(offsetof(Db2SparseSecP3, dataBase) == 0x08);
static_assert(offsetof(Db2SparseSecP3, recordCount) == 0x30);
static_assert(offsetof(Db2SparseSecP3, recordStride) == 0x40);

struct Db2ColP3 {
    u32 storageType;
    u32 bitOffset;
    u32 bitWidth;
};
static_assert(sizeof(Db2ColP3) == 0x0C);

struct Db2HashMapP3 {
    u64 bucketCount;
    u8* buckets;
    u64 reserved;
    u64 tombstonePtr;
};
static_assert(offsetof(Db2HashMapP3, bucketCount) == 0x00);
static_assert(offsetof(Db2HashMapP3, buckets) == 0x08);
static_assert(offsetof(Db2HashMapP3, tombstonePtr) == 0x18);

struct Db2LayoutP3 {
    u8 pad00[32];
    u32* fieldOffsets;
};
static_assert(offsetof(Db2LayoutP3, fieldOffsets) == 0x20);

struct Db2MetaP3 {
    u8 pad00[8];
    Db2LayoutP3* layout;
    u8* colsRaw;
    u8 pad18[40];
    u8** palettes;
    u8 pad48[16];
    u8* hashMapsRaw;
    u8 pad60[224];
    Db2SparseSecP3* sparse;
};
static_assert(offsetof(Db2MetaP3, layout) == 0x08);
static_assert(offsetof(Db2MetaP3, colsRaw) == 0x10);
static_assert(offsetof(Db2MetaP3, palettes) == 0x40);
static_assert(offsetof(Db2MetaP3, hashMapsRaw) == 0x58);
static_assert(offsetof(Db2MetaP3, sparse) == 0x140);

struct Db2RangeQueryP3 {
    i32 curIdx;
    i32 searchKey;
    u8* dataPtr;
    u64 count;
    std::int64_t capFlags;
    u8 inlineBuf[8192];
    u64 indexObj;
    i32 matchKey;
    u32 pad2024;
};
static_assert(offsetof(Db2RangeQueryP3, dataPtr) == 0x08);
static_assert(offsetof(Db2RangeQueryP3, capFlags) == 0x18);
static_assert(offsetof(Db2RangeQueryP3, indexObj) == 0x2020);

struct Db2RangeIterP3 {
    i32 curIdx;
    u32 pad04;
    u8* dataPtr;
    u64 count;
    std::int64_t capFlags;
    u8 inlineBuf[8192];
    u64 vtableOwner;
};
static_assert(offsetof(Db2RangeIterP3, dataPtr) == 0x08);
static_assert(offsetof(Db2RangeIterP3, capFlags) == 0x18);
static_assert(offsetof(Db2RangeIterP3, vtableOwner) == 0x2020);

struct Db2SeqIterVtblP3 {
    u8 pad00[80];
    void (*nextFn)(void*, i32*);
    const u8* (*getRecFn)(void*, i32*);
    u32 (*getKeyFn)(void*, i32*);
};
static_assert(offsetof(Db2SeqIterVtblP3, nextFn) == 0x50);
static_assert(offsetof(Db2SeqIterVtblP3, getRecFn) == 0x58);
static_assert(offsetof(Db2SeqIterVtblP3, getKeyFn) == 0x60);

struct Db2SeqIterObjP3 {
    Db2SeqIterVtblP3* vtbl;
};

struct UnitSoundChannelP3 {
    u32 soundId;
    u8 flags;
    u8 pad05[11];
};
static_assert(sizeof(UnitSoundChannelP3) == 0x10);

struct UnitDisplayObjP3 {
    u8 pad00[8];
    u8 unitRef[504];
    void* soundProvider;
    u8 pad208[152];
    u64 channel0Handle;
    UnitSoundChannelP3 channels[2];
};
static_assert(offsetof(UnitDisplayObjP3, unitRef) == 8);
static_assert(offsetof(UnitDisplayObjP3, soundProvider) == 512);
static_assert(offsetof(UnitDisplayObjP3, channel0Handle) == 672);
static_assert(offsetof(UnitDisplayObjP3, channels) == 680);

struct UnitDisplaySoundParamsP3 {
    u32 channelIdx;
    u8 field04;
    u8 field05;
    u8 pad06[2];
    u32 soundHandle;
    u8 pad0C[12];
    i32 valMsA;
    i32 valMsB;
    i32 valMsC;
    float fltA;
    float fltB;
    u8 pad2C[96];
    u8 flags8C;
};
static_assert(offsetof(UnitDisplaySoundParamsP3, field04) == 4);
static_assert(offsetof(UnitDisplaySoundParamsP3, field05) == 5);
static_assert(offsetof(UnitDisplaySoundParamsP3, soundHandle) == 8);
static_assert(offsetof(UnitDisplaySoundParamsP3, valMsA) == 24);
static_assert(offsetof(UnitDisplaySoundParamsP3, valMsB) == 28);
static_assert(offsetof(UnitDisplaySoundParamsP3, valMsC) == 32);
static_assert(offsetof(UnitDisplaySoundParamsP3, fltA) == 36);
static_assert(offsetof(UnitDisplaySoundParamsP3, fltB) == 40);
static_assert(offsetof(UnitDisplaySoundParamsP3, flags8C) == 140);

struct Vec3P3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3P3) == 0x0C);

struct CamShakeNodeP3 {
    u64 prev;
    CamShakeNodeP3* next;
    u32 pad10;
    i32 groupId;
    u32 startMs;
    u32 endMs;
};
static_assert(offsetof(CamShakeNodeP3, next) == 0x08);
static_assert(offsetof(CamShakeNodeP3, groupId) == 0x14);
static_assert(offsetof(CamShakeNodeP3, startMs) == 0x18);
static_assert(offsetof(CamShakeNodeP3, endMs) == 0x1C);

struct CamShakeMgrP3 {
    u8 pad00[28];
    Vec3P3 defaultPos;
    float defaultExtra;
    CamShakeNodeP3* listHead;
};
static_assert(offsetof(CamShakeMgrP3, defaultPos) == 28);
static_assert(offsetof(CamShakeMgrP3, defaultExtra) == 40);
static_assert(offsetof(CamShakeMgrP3, listHead) == 48);

struct CamShakeOutP3 {
    Vec3P3* refPosPtr;
    i32 initialized;
    Vec3P3 origin;
    i32 filterA;
    i32 filterB;
    u64 accumZero;
    float accumExtra;
    u8 pad2C[20];
    float totalAngle;
};
static_assert(offsetof(CamShakeOutP3, initialized) == 8);
static_assert(offsetof(CamShakeOutP3, origin) == 12);
static_assert(offsetof(CamShakeOutP3, filterA) == 24);
static_assert(offsetof(CamShakeOutP3, filterB) == 28);
static_assert(offsetof(CamShakeOutP3, totalAngle) == 64);

struct CamShakeCandP3 {
    u64 pad00;
    void* entryPayload;
    void* recPtr;
    float amplitude;
    float elapsedSec;
};
static_assert(sizeof(CamShakeCandP3) == 0x20);

struct GrowableU16ArrayP3 {
    u32 count;
    u32 pad04;
    u16* data;
    u32 capacity;
    u32 pad14;
    u32 growStep;
    u32 pad1C;
};
static_assert(sizeof(GrowableU16ArrayP3) == 0x20);
static_assert(offsetof(GrowableU16ArrayP3, data) == 0x08);
static_assert(offsetof(GrowableU16ArrayP3, capacity) == 0x10);
static_assert(offsetof(GrowableU16ArrayP3, growStep) == 0x18);

struct MissileObjP3 {
    u8 pad00[140];
    u8 pos140[16];
    u8 pad9C[68];
    u32 flags224;
    u8 padE4[188];
    float baseProgress;
    float scaleMul;
};
static_assert(offsetof(MissileObjP3, pos140) == 140);
static_assert(offsetof(MissileObjP3, flags224) == 224);
static_assert(offsetof(MissileObjP3, baseProgress) == 416);
static_assert(offsetof(MissileObjP3, scaleMul) == 420);

struct UnitCastBarStateP3 {
    u32 relayId;
    u8 pad04[28];
    i32 durationMs;
    i32 startTimeMs;
    u32 pad28;
    float speedScale;
};
static_assert(offsetof(UnitCastBarStateP3, durationMs) == 32);
static_assert(offsetof(UnitCastBarStateP3, startTimeMs) == 36);
static_assert(offsetof(UnitCastBarStateP3, speedScale) == 44);

struct QuestLogSlotP3 {
    i32 questId;
    i32 pad04;
    u32 flags;
};
static_assert(sizeof(QuestLogSlotP3) == 0x0C);

struct WorldObjPosP3 {
    u8 pad00[104];
    u64 guid104;
    u8 pad70[48];
    Vec3P3 pos160;
    u8 padAC[136];
    u64 transportPtr312;
};
static_assert(offsetof(WorldObjPosP3, guid104) == 104);
static_assert(offsetof(WorldObjPosP3, pos160) == 160);
static_assert(offsetof(WorldObjPosP3, transportPtr312) == 312);

struct TooltipCbNodeP3 {
    u64 vftable;
    i32 keyId;
    u8 flagA;
    u8 flagB;
    u8 pad0E[2];
};
static_assert(sizeof(TooltipCbNodeP3) == 0x10);

inline u64 ReadBitsP3(const u8* rec, u32 bitOff, u8 bitWidth, bool isSigned) {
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

inline u64 MurmurHashP3(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

inline u32 Fnv1aHashP3(const char* s) {
    u32 h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s++));
    }
    return h;
}

extern "C" {
i32 w38p3_GetBitfield64_140863740(Db2MetaP3* meta, const void* rec);
void w38p3_SetDisplaySoundHandle_1413E9E20(UnitDisplayObjP3* disp, u32 ch, u32 handle);
void* w38p3_GetSoundMgr_1413417E0();
void w38p3_SoundMgrConfigure_14133F5A0(void* mgr, UnitDisplaySoundParamsP3* params);
void w38p3_SoundMgrPlay_141347670(void* mgr, u8 flag);
}

inline u32 ReadSparseU32P3(Db2MetaP3* meta, const u8* rec, u32 colByteOff, u32 mapByteOff, u32 palByteOff, u32 layoutOffIdx) {
    Db2SparseSecP3* sparse = meta->sparse;
    if (sparse && (reinterpret_cast<u64>(rec) - sparse->dataBase) <
                      static_cast<u64>(sparse->recordCount * sparse->recordStride)) {
        Db2ColP3 col{};
        std::memcpy(&col, meta->colsRaw + colByteOff, sizeof(col));
        switch (col.storageType) {
            case 1:
                return static_cast<u32>(ReadBitsP3(rec, col.bitOffset, static_cast<u8>(col.bitWidth), false));
            case 2: {
                u64 bf = static_cast<u64>(static_cast<std::int64_t>(w38p3_GetBitfield64_140863740(meta, rec)));
                const Db2HashMapP3* map = reinterpret_cast<const Db2HashMapP3*>(meta->hashMapsRaw + mapByteOff);
                u64 mask = map->bucketCount - 1;
                u64 idx = MurmurHashP3(bf) & mask;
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
                    return col.bitOffset;
                }
                u32 out = 0;
                std::memcpy(&out, entry + 4, 4);
                return out;
            }
            case 3: {
                u32 palIdx = static_cast<u32>(ReadBitsP3(rec, col.bitOffset, static_cast<u8>(col.bitWidth), false));
                const u8* palBase = *reinterpret_cast<const u8* const*>(reinterpret_cast<const u8*>(meta->palettes) + palByteOff);
                u32 out = 0;
                std::memcpy(&out, palBase + 4 * palIdx, 4);
                return out;
            }
            case 5:
                return static_cast<u32>(ReadBitsP3(rec, col.bitOffset, static_cast<u8>(col.bitWidth), true));
            default:
                return 0;
        }
    }
    const u32* offTbl = *reinterpret_cast<const u32* const*>(meta->layout->fieldOffsets);
    u32 out = 0;
    std::memcpy(&out, rec + offTbl[layoutOffIdx], 4);
    return out;
}

inline void PlayChannelSoundP3(UnitDisplayObjP3* disp, UnitDisplaySoundParamsP3* params) {
    u32 ch = params->channelIdx;
    if (!disp->channels[ch].soundId && ch < 2u && (disp->channels[ch].flags & 1u) != 0) {
        using GetSoundFn = u32 (*)(void*, u32, u64);
        auto** vt = *reinterpret_cast<void***>(disp->soundProvider);
        u32 handle = reinterpret_cast<GetSoundFn>(vt[1])(disp->soundProvider, ch, 0);
        w38p3_SetDisplaySoundHandle_1413E9E20(disp, ch, handle);
    }
    params->soundHandle = disp->channels[params->channelIdx].soundId;
    void* mgr = w38p3_GetSoundMgr_1413417E0();
    w38p3_SoundMgrConfigure_14133F5A0(mgr, params);
    w38p3_SoundMgrPlay_141347670(mgr, 1);
}

extern "C" {
void w38p3_Db2RangeQuerySnapshotCopy_140238650(Db2RangeQueryP3* query, Db2RangeIterP3* iter);
void w38p3_Db2RangeOpen_140700CF0(Db2RangeQueryP3* query, Db2RangeIterP3* iter);
Db2MetaP3* w38p3_GetDispSoundMeta_1407B73F0();
Db2MetaP3* w38p3_GetCamShakeMeta_140811320();
Db2MetaP3* w38p3_GetSkillItemMeta_140894920();
i32 w38p3_GetBitfield64_140863740(Db2MetaP3* meta, const void* rec);
float w38p3_DispGetFltA_1413E04E0(const void* rec);
float w38p3_DispGetFltB_1413E08A0(const void* rec);
float w38p3_DispGetFltC_1413E0CA0(const void* rec);
u8 w38p3_DispGetU8A_1413DB0B0(const void* rec);
u8 w38p3_DispGetU8B_1413DBEB0(const void* rec);
u8 w38p3_DispGetFlags_1413DD360(const void* rec);
void* w38p3_ResolveObj_141484770(const void* guid, u64 mask, const char* file, u64 line);
u8 w38p3_CanPlayDispSound_14142A1C0(void* unitRef);
void w38p3_SetDisplaySoundHandle_1413E9E20(UnitDisplayObjP3* disp, u32 ch, u32 handle);
void* w38p3_GetSoundMgr_1413417E0();
void w38p3_SoundMgrConfigure_14133F5A0(void* mgr, UnitDisplaySoundParamsP3* params);
void w38p3_SoundMgrPlay_141347670(void* mgr, u8 flag);
void w38p3_FreeMem_14020B190(void* ptr, const char* file, u64 line);
void* w38p3_AllocMem_14020B0A0(u64 size, u32 align, u64 retAddr, u32 hash, i32 line, u32 flags);

u32 w38p3_GetGameTimeMs_14097AA80();
void w38p3_CamShakePrep_1419E3E90(const void* refPos, u8* outA, u8* outB);
void w38p3_Memset_1404FFA10(void* dst, i32 val, u64 size);
u8 w38p3_ShakeGetKind_141A332D0(const void* rec);
CamShakeCandP3* w38p3_ShakeFindSlot_141A370D0(CamShakeMgrP3* mgr, CamShakeCandP3* arr, u32 cap, const void* rec);
u8 w38p3_ShakeEvalType0_141A361C0(CamShakeMgrP3* mgr, CamShakeOutP3* out, void* payload);
u8 w38p3_ShakeEvalType1_141A36760(CamShakeMgrP3* mgr, CamShakeOutP3* out, void* payload);
float w38p3_ShakeGetDelay_141A34CB0(const void* rec);
u8 w38p3_ShakeGetAxisMode_141A34520(const void* rec);
void w38p3_ShakeEvalDir_141A36C20(CamShakeMgrP3* mgr, Vec3P3* outVec, void* payload, const void* rec, float dt, u8 axis);
void w38p3_ShakeInitMat_1419E3BB0(const void* refPos, void* outMat);
void w38p3_ShakeProjectVec_141A36EE0(CamShakeMgrP3* mgr, Vec3P3* outVec, CamShakeOutP3* out, void* payload, const void* mat);

Db2SeqIterObjP3* w38p3_Db2FirstIter_1408824F0(Db2SeqIterObjP3* db, i32* outKey);
std::int8_t w38p3_GetSkillFlagA_14130BFB0(const void* rec);
std::int8_t w38p3_GetSkillFlagB_14130BDD0(const void* rec);
void w38p3_RegisterSkillBit_14130E270(u32 bitIdx, u64 flag);
i32 w38p3_GetSkillItemSlot_1412A9480(const void* rec);
void w38p3_Db2AddCallback_140860A60(void* db, void* fn, u64 ctx);

double w38p3_MissileScaleDist_1414290C0(MissileObjP3* m, const void* pos);
void* w38p3_GetLocalPlayer_141268AF0();
u8 w38p3_OdItemScan_1412441E8(void* player, i32* outZ, u8* outFlag, void* obj);
void w38p3_GetPlayerTargetXY_14118E340(u64 src, u64* outXY, u64 src2);
double w38p3_MissileScaleTarget_141429440(const void* pos, const void* target);
u8 w38p3_GetClientFlag_14020A9A0();
u64 w38p3_ResolveObjAlt_141484700(void* obj, u32 flag, const char* file, u64 line);
u8 w38p3_CheckMissileClamp_141295BE0(u64 obj);
float w38p3_GetMissileMaxRatio_141295300(u64 obj);

void w38p3_ReleaseVisualSlot_1413190B0();
UnitCastBarStateP3* w38p3_GetUnitCastBar_1415DDCD0(void* unitObj);
void w38p3_RelayCastBar_14109B8F0(u32 relayId);

void w38p3_FmtKeyBuf_1402006B0(char* dst, const char* fmt, const char* prefix);
const char* w38p3_GetGlobalString_140962A00(const char* name, u32 len, u64 unused);
void w38p3_FormatStringA_14020C390(void* dst, i32 cap, const char* fmt, ...);
void w38p3_FormatStringB_14020C530(void* dst, i32 cap, const char* fmt, ...);

u16 w38p3_QuestCritGetType_1406D3F50();
u8 w38p3_QuestCritGetU8A_1406D37E0(const void* rec);
u8 w38p3_QuestCritGetU8B_1406D3B70(const void* rec);
u8 w38p3_QuestCritGetU8C_1406D39A0(const void* rec);
u8 w38p3_QuestCritGetFlags_1406D3D60(const void* rec);
u32 w38p3_QuestCritGetTarget_1406D4110(const void* rec);
u32 w38p3_QuestCritGetCount_1406D36D0(const void* rec);

void** w38p3_TooltipAllocCbSlot_141A2B0F0(void* listPtr);
i32 w38p3_BuildQuestHash_141869690(void* buf, u32 questId);
const u8* w38p3_LookupQuestCache_1406F42C0(void* db, const i32* idPtr, i32 hash, void* fn, u64 a5, u64 a6);
void w38p3_WorldObjCalcPos_141411D60(WorldObjPosP3* obj, void* outBuf);
void* w38p3_Db2GetRecord_1408644B0(void* db, u32 id, u64 unused, u8* outFound);

extern u64 g_DispSoundIdx_142CF1308;
extern u64 g_CamShakeIdx_142D06F78;
extern u8 g_CamShakeAxisLut_142BC1318[];

extern u32 g_SkillInitDone_142F91458;
extern i32 g_SkillTableA_142F91020[189];
extern u32 g_SkillMaxClass_142F90E90;
extern u32 g_SkillMaxId_142CFEEB8;
extern u32 g_SkillClassRows_142F90EA0[96];
extern Db2SeqIterObjP3* g_SkillClassDb_142CFEE50;
extern u16 g_SkillMaxItemId_142F90E94;
extern u32 g_SkillItemDbMax_142D19378;
extern GrowableU16ArrayP3 g_SkillItemArrays_142F91348[5];
extern Db2SeqIterObjP3* g_SkillItemDb_142D19310;
extern u8 g_SkillCbDbA_142D00830[];
extern u8 g_SkillCbDbB_142D02EF0[];
extern void* g_SkillCbFnA_141400330;
extern void* g_SkillCbFnB_141400210;

extern u64 g_TooltipCbVftable_142826108;
extern i32 g_QuestLogCount_1431B7000;
extern QuestLogSlotP3 g_QuestLogSlots_1431B71C0[50];
extern u8 g_QuestCacheDb_142B8E010[];
extern void* g_QuestLogFilterFn_1417C51D0;

extern u8 g_GlobalScalarFlag_142D23FF0;
extern u64 g_GlobalScalarVal_142D23FE8;
extern u8 g_GlobalScalarDb_142CDBBD0[];
} // extern "C"

} // namespace

// 0x1413EF050 (2671B) - Resolve unit display sound parameters from DB2 records
u64 UnitDisplayResolveDb2SoundParams(void* displayObj, i32 displayId, float* outParams) {
    auto* disp = static_cast<UnitDisplayObjP3*>(displayObj);
    auto* params = reinterpret_cast<UnitDisplaySoundParamsP3*>(outParams);

    Db2RangeQueryP3 query{};
    query.curIdx = -1;
    query.searchKey = displayId;
    query.dataPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = g_DispSoundIdx_142CF1308;
    query.matchKey = displayId;

    Db2RangeIterP3 iter{};
    w38p3_Db2RangeQuerySnapshotCopy_140238650(&query, &iter);

    static const char* const kDbcHeader = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    while (iter.curIdx != -1) {
        auto** vt = *reinterpret_cast<void***>(iter.vtableOwner);
        using GetRecFn = const u8* (*)(u64, i32*);
        using NextFn = void (*)(u64, i32*);
        const u8* rec = reinterpret_cast<GetRecFn>(vt[5])(iter.vtableOwner, &iter.curIdx);
        Db2MetaP3* meta = w38p3_GetDispSoundMeta_1407B73F0();

        u32 bitsA = ReadSparseU32P3(meta, rec, 32, 40, 24, 1);
        float fltA = 0.0f;
        std::memcpy(&fltA, &bitsA, 4);
        params->valMsA = static_cast<i32>(fltA * 1000.0f);

        u32 bitsB = ReadSparseU32P3(meta, rec, 56, 80, 48, 2);
        float fltB = 0.0f;
        std::memcpy(&fltB, &bitsB, 4);
        params->valMsB = static_cast<i32>(fltB * 1000.0f);

        params->fltA = w38p3_DispGetFltA_1413E04E0(rec);
        params->valMsC = static_cast<i32>(w38p3_DispGetFltB_1413E08A0(rec) * 1000.0f);
        params->fltB = w38p3_DispGetFltC_1413E0CA0(rec);
        params->field04 = w38p3_DispGetU8A_1413DB0B0(rec);
        params->field05 = w38p3_DispGetU8B_1413DBEB0(rec);

        u8 flags = w38p3_DispGetFlags_1413DD360(rec);
        params->flags8C = static_cast<u8>((params->flags8C & ~3u) | (flags & 3u));
        if ((w38p3_DispGetFlags_1413DD360(rec) & 4u) != 0) {
            const u8* unit = static_cast<const u8*>(w38p3_ResolveObj_141484770(
                disp->unitRef, 8,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitDisplay.cpp",
                8899));
            if (unit) {
                const u8* desc = *reinterpret_cast<const u8* const*>(unit + 392);
                float scale = 0.0f;
                std::memcpy(&scale, desc + 448, 4);
                if (scale > 0.000099999997f) {
                    params->fltA *= scale;
                    params->valMsA = static_cast<i32>(static_cast<float>(params->valMsA) * scale);
                    params->valMsB = static_cast<i32>(static_cast<float>(params->valMsB) * scale);
                    params->valMsC = static_cast<i32>(static_cast<float>(params->valMsC) * scale);
                }
            }
        }

        u8 mode = static_cast<u8>(ReadSparseU32P3(meta, rec, 8, 0, 0, 0));
        if (mode == 0u) {
            params->channelIdx = 0;
            if (((params->flags8C & 1u) != 0 || disp->channel0Handle != 0) &&
                w38p3_CanPlayDispSound_14142A1C0(disp->unitRef)) {
                PlayChannelSoundP3(disp, params);
            }
        } else if (mode == 1u) {
            params->channelIdx = 1;
            if (((params->flags8C & 1u) != 0 || disp->channels[0].flags != 0 || disp->channels[1].soundId != 0) &&
                w38p3_CanPlayDispSound_14142A1C0(disp->unitRef)) {
                PlayChannelSoundP3(disp, params);
            }
        } else if (mode == 2u) {
            params->channelIdx = 0;
            if (((params->flags8C & 1u) != 0 || disp->channel0Handle != 0) &&
                w38p3_CanPlayDispSound_14142A1C0(disp->unitRef)) {
                PlayChannelSoundP3(disp, params);
            }
            params->channelIdx = 1;
            if (((params->flags8C & 1u) != 0 || disp->channels[1].soundId != 0) &&
                w38p3_CanPlayDispSound_14142A1C0(disp->unitRef)) {
                PlayChannelSoundP3(disp, params);
            }
        }

        reinterpret_cast<NextFn>(vt[7])(iter.vtableOwner, &iter.curIdx);
    }

    if (iter.capFlags >= 0) {
        w38p3_FreeMem_14020B190(iter.dataPtr, kDbcHeader, 255);
    }
    if (query.capFlags >= 0) {
        w38p3_FreeMem_14020B190(query.dataPtr, kDbcHeader, 255);
    }
    return 0xFFFFFFFFULL;
}

// 0x141A36430 (2441B) - Accumulate active camera shake DB2 effects
u64 CameraShakeAccumulateDb2Effects(void* mgrObj, float* outState) {
    auto* mgr = static_cast<CamShakeMgrP3*>(mgrObj);
    auto* out = reinterpret_cast<CamShakeOutP3*>(outState);
    u32 nowMs = w38p3_GetGameTimeMs_14097AA80();
    if (!out->initialized) {
        out->initialized = 1;
        out->origin = mgr->defaultPos;
        out->accumExtra = 0.0f;
        std::memcpy(&out->origin, &mgr->defaultPos, sizeof(Vec3P3));
    }

    u8 prepA = 0;
    u8 prepB = 0;
    w38p3_CamShakePrep_1419E3E90(out->refPosPtr, &prepA, &prepB);
    out->accumZero = 0;
    out->accumExtra = 0.0f;

    CamShakeCandP3 cands[64]{};
    w38p3_Memset_1404FFA10(cands, 0, sizeof(cands));

    static const char* const kDbcHeader = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    CamShakeNodeP3* sentinel = reinterpret_cast<CamShakeNodeP3*>(mgr->listHead);
    for (CamShakeNodeP3* node = sentinel->next; node != sentinel; node = node->next) {
        if (!node->startMs || node->startMs > nowMs) {
            continue;
        }
        if (node->endMs && node->endMs < nowMs) {
            continue;
        }

        float dt = static_cast<float>(static_cast<i32>(nowMs - node->startMs)) * 0.001f;
        Db2RangeQueryP3 query{};
        query.curIdx = -1;
        query.searchKey = node->groupId;
        query.dataPtr = query.inlineBuf;
        query.count = 0;
        query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        query.indexObj = g_CamShakeIdx_142D06F78;
        query.matchKey = node->groupId;

        Db2RangeIterP3 iter{};
        w38p3_Db2RangeOpen_140700CF0(&query, &iter);

        while (iter.curIdx != -1) {
            auto** vt = *reinterpret_cast<void***>(iter.vtableOwner);
            using GetRecFn = const u8* (*)(u64, i32*);
            using NextFn = void (*)(u64, i32*);
            const u8* rec = reinterpret_cast<GetRecFn>(vt[5])(iter.vtableOwner, &iter.curIdx);
            Db2MetaP3* meta = w38p3_GetCamShakeMeta_140811320();

            bool passA = true;
            if (out->filterA != 0) {
                u8 flags = static_cast<u8>(ReadSparseU32P3(meta, rec, 248, 400, 240, 10));
                passA = (flags & 2u) != 0;
            }
            bool passB = true;
            if (passA && out->filterB != 0) {
                u8 flags = static_cast<u8>(ReadSparseU32P3(meta, rec, 248, 400, 240, 10));
                passB = (flags & 1u) != 0;
            }

            if (passA && passB) {
                u8 kind = w38p3_ShakeGetKind_141A332D0(rec);
                if (kind <= 2u) {
                    double ampD = Db2EvaluateCameraShakeAmplitude(
                        mgr, out, reinterpret_cast<const float*>(reinterpret_cast<const u8*>(node) + 16),
                        dt, const_cast<u8*>(rec));
                    float amp = 0.0f;
                    std::memcpy(&amp, &ampD, 4);
                    if (amp >= 0.0049999999f) {
                        CamShakeCandP3* slot = w38p3_ShakeFindSlot_141A370D0(mgr, cands, 64, rec);
                        if (slot && amp > slot->amplitude) {
                            slot->amplitude = amp;
                            slot->elapsedSec = dt;
                            slot->entryPayload = reinterpret_cast<u8*>(node) + 16;
                            slot->recPtr = const_cast<u8*>(rec);
                        }
                    }
                }
            }
            reinterpret_cast<NextFn>(vt[7])(iter.vtableOwner, &iter.curIdx);
        }

        if (iter.capFlags >= 0) {
            w38p3_FreeMem_14020B190(iter.dataPtr, kDbcHeader, 255);
        }
        if (query.capFlags >= 0) {
            w38p3_FreeMem_14020B190(query.dataPtr, kDbcHeader, 255);
        }
    }

    u8 accum = 0;
    for (u32 i = 0; i < 64 && cands[i].recPtr && cands[i].amplitude >= 0.0049999999f; ++i) {
        u8 kind = w38p3_ShakeGetKind_141A332D0(cands[i].recPtr);
        if (kind == 0u) {
            accum |= w38p3_ShakeEvalType0_141A361C0(mgr, out, cands[i].entryPayload);
        } else if (kind == 1u) {
            accum |= w38p3_ShakeEvalType1_141A36760(mgr, out, cands[i].entryPayload);
        } else if (kind == 2u) {
            const void* rec = cands[i].recPtr;
            float dt = cands[i].elapsedSec - w38p3_ShakeGetDelay_141A34CB0(rec);
            Vec3P3 dir{};
            u8 axis = w38p3_ShakeGetAxisMode_141A34520(rec);
            w38p3_ShakeEvalDir_141A36C20(mgr, &dir, cands[i].entryPayload, rec, dt, g_CamShakeAxisLut_142BC1318[axis]);
            float angle = (cands[i].amplitude * 0.017453292f) * dir.x;
            if (axis == 0u) {
                out->totalAngle += angle;
                accum |= 1u;
            } else if (axis == 1u) {
                u8 matA[32]{};
                u8 matB[32]{};
                Vec3P3 proj{};
                w38p3_ShakeInitMat_1419E3BB0(out->refPosPtr, matA);
                w38p3_ShakeProjectVec_141A36EE0(mgr, &proj, out, cands[i].entryPayload, matB);
                float invA = 1.0f / std::sqrt(proj.x * proj.x + proj.y * proj.y + proj.z * proj.z);
                const float* fwd = reinterpret_cast<const float*>(reinterpret_cast<const u8*>(out->refPosPtr) + 12);
                float invB = 1.0f / std::sqrt(fwd[0] * fwd[0] + fwd[1] * fwd[1] + fwd[2] * fwd[2]);
                float dot = (fwd[0] * invB) * (proj.x * invA) +
                            (fwd[1] * invB) * (proj.y * invA) +
                            (fwd[2] * invB) * (proj.z * invA);
                out->totalAngle += dot * angle;
                accum |= 1u;
            }
        }
    }
    return accum;
}

// 0x14131BA50 (1544B) - Initialize skill, class, and item subclass lookup tables
void* Db2InitSkillClassLookupTables() {
    if (g_SkillInitDone_142F91458) {
        return nullptr;
    }

    w38p3_Memset_1404FFA10(g_SkillTableA_142F91020, -1, 756);
    g_SkillMaxClass_142F90E90 = g_SkillMaxId_142CFEEB8 + 1;
    w38p3_Memset_1404FFA10(g_SkillClassRows_142F90EA0, 0, 384);

    u32 idx = 0;
    if (g_SkillClassDb_142CFEE50) {
        Db2SeqIterObjP3* db = g_SkillClassDb_142CFEE50;
        i32 key = -2;
        key = *reinterpret_cast<i32*>(w38p3_Db2FirstIter_1408824F0(db, &key));
        while (key != -2) {
            u32 classId = db->vtbl->getKeyFn(db, &key);
            g_SkillClassRows_142F90EA0[3 * classId + 2] = static_cast<u32>(-1);
            const u8* rec = db->vtbl->getRecFn(db, &key);
            i32 flagA = w38p3_GetSkillFlagA_14130BFB0(rec + 4);
            if (static_cast<u32>(flagA) < g_SkillMaxClass_142F90E90) {
                g_SkillClassRows_142F90EA0[3 * classId + 2] = static_cast<u32>(flagA);
                g_SkillClassRows_142F90EA0[3 * flagA] |= (1u << classId);
            }
            i32 flagB = w38p3_GetSkillFlagB_14130BDD0(rec + 4);
            if (static_cast<u32>(flagB) < 0xBDu) {
                g_SkillTableA_142F91020[flagB] = static_cast<i32>(idx);
            }
            ++idx;
            db->vtbl->nextFn(db, &key);
        }
    }

    u32 mask = g_SkillClassRows_142F90EA0[0];
    g_SkillClassRows_142F90EA0[1] = 0;
    u32 bitIdx = 1;
    while (mask) {
        u32 bit = 1u << bitIdx;
        if (mask & bit) {
            w38p3_RegisterSkillBit_14130E270(bitIdx, 1);
            mask &= ~bit;
        }
        ++bitIdx;
    }

    g_SkillMaxItemId_142F90E94 = static_cast<u16>(g_SkillItemDbMax_142D19378 + 1);
    for (u32 i = 0; i < 5; ++i) {
        GrowableU16ArrayP3* arr = &g_SkillItemArrays_142F91348[i];
        u32 want = g_SkillMaxItemId_142F90E94;
        if (want > arr->count && want > arr->capacity) {
            u32 step = arr->growStep;
            if (!step) {
                if (want >= 128u) {
                    arr->growStep = 128u;
                    step = 128u;
                } else {
                    step = want;
                    for (u32 t = want & (want - 1u); t; t &= t - 1u) {
                        step = t;
                    }
                    if (!step) {
                        step = 1u;
                    }
                }
            }
            u32 newCap = (want % step) ? (want + step - (want % step)) : want;
            u16* oldBuf = arr->data;
            arr->data = nullptr;
            arr->capacity = newCap;
            if (newCap) {
                arr->data = static_cast<u16*>(w38p3_AllocMem_14020B0A0(2ULL * newCap, 8, 0, 0, -7, 0));
            }
            if (oldBuf) {
                u32 copyCount = (newCap >= arr->count) ? arr->count : newCap;
                for (u32 j = 0; j < copyCount; ++j) {
                    arr->data[j] = oldBuf[j];
                }
                w38p3_FreeMem_14020B190(oldBuf, ".?AV?$TSGrowableArray@G$07@@", 4294967294ULL);
            }
        }
        arr->count = want;
        w38p3_Memset_1404FFA10(arr->data, 0xFF, 2ULL * want);
    }

    if (g_SkillItemDb_142D19310) {
        Db2SeqIterObjP3* db = g_SkillItemDb_142D19310;
        i32 key = -2;
        key = *reinterpret_cast<i32*>(w38p3_Db2FirstIter_1408824F0(db, &key));
        while (key != -2) {
            u16 itemId = static_cast<u16>(db->vtbl->getKeyFn(db, &key));
            const u8* rec = db->vtbl->getRecFn(db, &key);
            Db2MetaP3* meta = w38p3_GetSkillItemMeta_140894920();
            u8 bucket = static_cast<u8>(ReadSparseU32P3(meta, rec, 32, 40, 24, 1));
            i32 slot = w38p3_GetSkillItemSlot_1412A9480(rec);
            g_SkillItemArrays_142F91348[bucket].data[slot] = itemId;
            db->vtbl->nextFn(db, &key);
        }
    }

    w38p3_Db2AddCallback_140860A60(g_SkillCbDbA_142D00830, g_SkillCbFnA_141400330, 0);
    w38p3_Db2AddCallback_140860A60(g_SkillCbDbB_142D02EF0, g_SkillCbFnB_141400210, 0);
    g_SkillInitDone_142F91458 = 1;
    return nullptr;
}

// 0x141378E60 (364B) - Compute clamped missile travel progress ratio
float MissileComputeProgressRatio(void* missileObj) {
    auto* m = static_cast<MissileObjP3*>(missileObj);
    float progress = m->baseProgress;
    if ((m->flags224 & 0x40000000u) != 0) {
        double distD = w38p3_MissileScaleDist_1414290C0(m, m->pos140);
        float distF = 0.0f;
        std::memcpy(&distF, &distD, 4);
        progress = distF * progress;
    }

    u8* player = static_cast<u8*>(w38p3_GetLocalPlayer_141268AF0());
    if (player) {
        void* obj = w38p3_ResolveObj_141484770(
            m, 8,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Missile_C.cpp",
            2751);
        i32 outZ = 0;
        u8 outFlag = 0;
        if (w38p3_OdItemScan_1412441E8(player, &outZ, &outFlag, obj)) {
            u64 xyPair = 0;
            i32 zVal = outZ;
            u64 p408 = *reinterpret_cast<const u64*>(player + 408);
            struct PairBuf {
                u64 xy;
                i32 z;
                i32 pad;
            } targetPos{};
            w38p3_GetPlayerTargetXY_14118E340(p408, &xyPair, p408 + 32);
            targetPos.xy = xyPair;
            targetPos.z = zVal;
            double scaleD = w38p3_MissileScaleTarget_141429440(m->pos140, &targetPos);
            float scaleF = 0.0f;
            std::memcpy(&scaleF, &scaleD, 4);
            progress = scaleF * progress;
        }
    }

    u8 altFlag = w38p3_GetClientFlag_14020A9A0();
    u64 altObj = w38p3_ResolveObjAlt_141484700(
        m, altFlag,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Missile_C.cpp",
        2759);
    if (altObj && w38p3_CheckMissileClamp_141295BE0(altObj)) {
        progress = std::fmin(progress, w38p3_GetMissileMaxRatio_141295300(altObj + 64));
    }

    progress *= m->scaleMul;
    if (progress < 0.0f) {
        return 0.0f;
    }
    return std::fmin(progress, 1.0f);
}

// 0x1412DB670 (288B) - Rescale unit cast bar duration when casting speed changes
u64 UnitRescaleCastBarDuration(void* unitObj) {
    const u8* obj = static_cast<const u8*>(w38p3_ResolveObj_141484770(
        unitObj, 8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
        1599));
    if (!obj) {
        return 1;
    }

    const u8* sub = *reinterpret_cast<const u8* const*>(obj + 8);
    if (*reinterpret_cast<const u64*>(sub + 440) != 0) {
        w38p3_ReleaseVisualSlot_1413190B0();
        sub = *reinterpret_cast<const u8* const*>(obj + 8);
    }
    if (*reinterpret_cast<const u64*>(sub + 472) != 0) {
        w38p3_ReleaseVisualSlot_1413190B0();
    }

    UnitCastBarStateP3* bar = w38p3_GetUnitCastBar_1415DDCD0(unitObj);
    if (bar) {
        i32 nowMs = static_cast<i32>(w38p3_GetGameTimeMs_14097AA80());
        const u8* desc = *reinterpret_cast<const u8* const*>(obj + 392);
        float newScale = 0.0f;
        std::memcpy(&newScale, desc + 468, 4);
        i32 oldDur = bar->durationMs;
        float oldDurF = static_cast<float>(oldDur);
        i32 newDur = static_cast<i32>((newScale / bar->speedScale) * oldDurF);
        i32 elapsed = (bar->startTimeMs - nowMs < 0) ? (nowMs - bar->startTimeMs) : oldDur;
        bar->durationMs = newDur;
        bar->speedScale = newScale;
        bar->startTimeMs = nowMs - static_cast<i32>((static_cast<float>(elapsed) / oldDurF) * static_cast<float>(newDur));
        w38p3_RelayCastBar_14109B8F0(bar->relayId);
    }
    return 1;
}

// 0x141A15620 (280B) - Format millisecond duration into localized tooltip text
void TooltipFormatDurationString(void* tooltipObj, i32 colorId, float durationMs, const char* keyPrefix, const char* extraArg) {
    if (!tooltipObj || !keyPrefix) {
        return;
    }
    *static_cast<char*>(tooltipObj) = '\0';

    float mul = 0.001f;
    const char* suffixFmt = "%s_SEC";
    if (durationMs >= 86400000.0f) {
        mul = 0.000000011574074f;
        suffixFmt = "%s_DAYS";
    } else if (durationMs >= 3600000.0f) {
        mul = 0.00000027777779f;
        suffixFmt = "%s_HOURS";
    } else if (durationMs >= 60000.0f) {
        mul = 0.000016666667f;
        suffixFmt = "%s_MIN";
    }

    float scaled = mul * durationMs;
    if (scaled <= 0.0f) {
        scaled = 0.0f;
    }
    char keyBuf[256]{};
    w38p3_FmtKeyBuf_1402006B0(keyBuf, suffixFmt, keyPrefix);
    const char* fmt = w38p3_GetGlobalString_140962A00(keyBuf, 0xFFFFFFFFu, 0);
    if (extraArg) {
        w38p3_FormatStringA_14020C390(tooltipObj, colorId, fmt, extraArg, static_cast<double>(scaled));
    } else {
        w38p3_FormatStringB_14020C530(tooltipObj, colorId, fmt, static_cast<double>(scaled));
    }
}

// 0x1406D54C0 (260B) - Match DB2 quest criteria record against filter state
char Db2MatchQuestCriteriaFilter(void* recPtr, const u32* filterObj) {
    auto* filter = const_cast<u32*>(filterObj);
    if (filter[0] != w38p3_QuestCritGetType_1406D3F50()) {
        return 0;
    }
    u8 reqA = w38p3_QuestCritGetU8A_1406D37E0(recPtr);
    if (reqA && filter[1] != reqA) {
        return 0;
    }
    u8 reqB = w38p3_QuestCritGetU8B_1406D3B70(recPtr);
    if (reqB && filter[6] != reqB) {
        return 0;
    }
    u8 reqC = w38p3_QuestCritGetU8C_1406D39A0(recPtr);
    if (reqC && filter[5] != reqC) {
        return 0;
    }

    u32 target = w38p3_QuestCritGetTarget_1406D4110(recPtr);
    u32 count = w38p3_QuestCritGetCount_1406D36D0(recPtr);
    u8 flags = w38p3_QuestCritGetFlags_1406D3D60(recPtr);
    if ((flags & 2u) != 0 && filter[2] == target && filter[3] <= count) {
        filter[4] = 2;
        return 0;
    }
    if (filter[2] == target && filter[3] == count) {
        if ((flags & 8u) != 0) {
            filter[4] = 0;
            return 1;
        }
        filter[4] = 1;
    }
    return 0;
}

// 0x141A0E110 (178B) - Allocate and attach numeric tooltip callback entry
void** TooltipRegisterNumericCallback(void* hostObj, i32 keyId, char flagA, char flagB) {
    static const char* const kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.h";
    auto* node = static_cast<TooltipCbNodeP3*>(
        w38p3_AllocMem_14020B0A0(sizeof(TooltipCbNodeP3), 3,
                                 reinterpret_cast<u64>(kSrcPath), Fnv1aHashP3(kSrcPath), 827, 0));
    node->vftable = g_TooltipCbVftable_142826108;
    node->keyId = keyId;
    node->flagA = static_cast<u8>(flagA);
    node->flagB = static_cast<u8>(flagB);
    void** slot = w38p3_TooltipAllocCbSlot_141A2B0F0(static_cast<u8*>(hostObj) + 8);
    *slot = node;
    return slot;
}

// 0x1417C1D10 (126B) - Return true if quest log slot has cache flag 0x1000
bool QuestLogIsEntryFlagged1000(i32 entryIdx) {
    if (entryIdx < 0 || entryIdx >= g_QuestLogCount_1431B7000) {
        return false;
    }
    const QuestLogSlotP3* slot = &g_QuestLogSlots_1431B71C0[entryIdx];
    if ((slot->flags & 1u) != 0) {
        return false;
    }
    u8 hashBuf[16]{};
    i32 qHash = w38p3_BuildQuestHash_141869690(hashBuf, static_cast<u32>(slot->questId));
    const u8* cache = w38p3_LookupQuestCache_1406F42C0(
        g_QuestCacheDb_142B8E010, &slot->questId, qHash, g_QuestLogFilterFn_1417C51D0, 0, 0);
    if (!cache) {
        return false;
    }
    u32 flags = 0;
    std::memcpy(&flags, cache + 96, 4);
    return (flags & 0x1000u) != 0;
}

// 0x141412510 (97B) - Get effective world position accounting for transport attachment
void* WorldObjGetEffectivePosition(void* objPtr, void* outPos) {
    auto* obj = static_cast<WorldObjPosP3*>(objPtr);
    auto* out = static_cast<Vec3P3*>(outPos);
    if (obj->transportPtr312 != 0 || (obj->guid104 >> 58) != 0) {
        u8 buf[64]{};
        w38p3_WorldObjCalcPos_141411D60(obj, buf);
        std::memcpy(out, buf + 48, sizeof(Vec3P3));
        return out;
    }
    *out = obj->pos160;
    return out;
}

// 0x1409BB700 (96B) - Lazily fetch and cache DB2 record 1 scalar value
u64 Db2GetCachedGlobalScalar1() {
    if (g_GlobalScalarFlag_142D23FF0) {
        return g_GlobalScalarVal_142D23FE8;
    }
    u8 found = 0;
    const i32* rec = static_cast<const i32*>(
        w38p3_Db2GetRecord_1408644B0(g_GlobalScalarDb_142CDBBD0, 1, 0, &found));
    g_GlobalScalarVal_142D23FE8 = rec ? static_cast<u64>(static_cast<std::int64_t>(rec[1])) : 0ULL;
    g_GlobalScalarFlag_142D23FF0 = 1;
    return g_GlobalScalarVal_142D23FE8;
}

} // namespace wow
