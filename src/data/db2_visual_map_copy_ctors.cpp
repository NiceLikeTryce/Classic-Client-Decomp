// Tier 1 [data] — DB2 visual overrides, map group resolve, tier/POI/cache & table copy ctors (Wave 10)
// 14 clean zero-overlap functions (10.1KB) from DBCTypes.h / DBCacheBattlePetName / DBCachePetName

#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static constexpr const char* kDbcTypesFile10 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

static u32 HashTag10(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

struct Db2RecU32Prefix10 {
    u32 id;
    u8 body[16];
};

struct Db2RecU64Prefix10 {
    u64 prefix;
    u8 body[16];
};

struct Db2RecOffset24_10 {
    u8 pad00[24];
    u8 body[16];
};

struct Db2CommonFindRes10 {
    u64 pad00;
    Db2CommonBucket8* found;
};

struct Db2UnitVisualData10 {
    u8 pad00[68];
    u32 visualId;                  // +0x44 (68)
};

struct Db2UnitObjForVisual10 {
    u64 pad00;                     // +0x00
    void* visualMgr;               // +0x08 (qword[1])
    u64 pad10[46];                 // +0x10..+0x17F
    Db2UnitVisualData10* visualData;// +0x180 (qword[48])
    u64 pad188[112];               // +0x188..+0x507
    u32 activeToken;               // +0x508 (qword[161] = dword[322])
    u32 activeTokenHi;
};
static_assert(offsetof(Db2UnitObjForVisual10, visualData) == 48 * 8, "Db2UnitObjForVisual10::visualData");
static_assert(offsetof(Db2UnitObjForVisual10, activeToken) == 161 * 8, "Db2UnitObjForVisual10::activeToken");

struct Db2VisualSpawnPayload10 {
    u8 raw[144];                   // +0x00..+0x8F
    u32 token;                     // +0x90 (144)
    u32 pad94[3];
};
static_assert(offsetof(Db2VisualSpawnPayload10, token) == 144, "Db2VisualSpawnPayload10::token");

struct Db2MapAreaResult40 {
    u32 words[10];
};
static_assert(sizeof(Db2MapAreaResult40) == 40, "Db2MapAreaResult40 size");

struct Db2MapAreaCandidate48 {
    Db2MapAreaResult40 result;
    u8 matched;
    u8 pad29[7];
};

struct Db2MapGroupBucket128 {
    u8 slot0[32];
    u8 slot1[32];
    u8 slot2[32];
    u8 slot3[32];
};
static_assert(sizeof(Db2MapGroupBucket128) == 128, "Db2MapGroupBucket128 size");

struct Db2MapGroupCtx10 {
    u32 pad00;
    u32 systemIndex;               // +0x04
};

struct Db2SpellSpecQuery16 {
    u64 f00;
    i32 mode;
    i32 keyId;
};

struct Db2SpellSpecIter20 {
    void* container;
    void* currentRow;
    i32 index;
    i32 pad14;
};

struct Db2TierStrBuf10 {
    char* data;
    u64 len;
    u64 cap;
    u64 extra[2];
};
static_assert(sizeof(Db2TierStrBuf10) == 40, "Db2TierStrBuf10 size");

struct Db2TierInfoOut96 {
    Db2TierStrBuf10 title;         // +0x00..+0x27
    Db2TierStrBuf10 desc;          // +0x28 (40)..+0x4F
    u32 fieldA;                    // +0x50 (80)
    u32 fieldB;                    // +0x54 (84)
    u32 valid;                     // +0x58 (88)
    i32 score;                     // +0x5C (92)
};
static_assert(offsetof(Db2TierInfoOut96, score) == 92, "Db2TierInfoOut96::score");

struct Db2TierRowRec10 {
    i32 titleOff;                  // +0x00
    i32 descOff;                   // +0x04
    u8 body[16];                   // +0x08
};

struct Db2PoiTempStr24 {
    char* data;
    u64 len;
    u64 capFlags;
};

struct Db2PoiEntry88 {
    u32 id;                        // +0x00
    u32 f04Lo;                     // +0x04
    u32 f04Hi;                     // +0x08
    u32 pad0C;                     // +0x0C
    u64 f10;                       // +0x10
    u64 f18;                       // +0x18
    u32 f20;                       // +0x20
    u32 pad24;                     // +0x24
    Db2TierStrBuf10 label;         // +0x28 (40)..+0x4F
    u8 hasLabel;                   // +0x50 (80)
    u8 pad51[7];                   // +0x51..+0x57
};
static_assert(sizeof(Db2PoiEntry88) == 88, "Db2PoiEntry88 size");

struct Db2PoiTempEntry96 {
    u32 id;                        // +0x00
    u32 f04Lo;                     // +0x04
    u32 f04Hi;                     // +0x08
    u32 pad0C;                     // +0x0C
    u64 f10;                       // +0x10
    u64 f18;                       // +0x18
    u32 f20;                       // +0x20
    u32 pad24;                     // +0x24
    Db2PoiTempStr24 label;         // +0x28 (40)..+0x3F
    u64 pad40[2];                  // +0x40..+0x4F
    u8 hasLabel;                   // +0x50 (80)
    u8 pad51[7];                   // +0x51..+0x57
    u8 valid;                      // +0x58 (88)
    u8 pad59[7];
};
static_assert(offsetof(Db2PoiTempEntry96, hasLabel) == 80, "Db2PoiTempEntry96::hasLabel");
static_assert(offsetof(Db2PoiTempEntry96, valid) == 88, "Db2PoiTempEntry96::valid");

struct Db2PoiListBuf {
    Db2PoiEntry88* data;           // +0x00
    u64 count;                     // +0x08
    u64 capFlags;                  // +0x10
    Db2PoiEntry88 inlineEntries[30]; // +0x18
};

struct Db2MapIdVec16 {
    i32* data;
    u64 count;
};

struct DbCacheBattlePetPacket10 {
    u8 pad00[32];
    WowGuid16 petGuid;             // +0x20 (32)
    u32 pad30;                     // +0x30 (48)
    u8 hasData;                    // +0x34 (52)
    u8 pad35[3];                   // +0x35..+0x37
    u64 timestamp;                 // +0x38 (56)
    char name[129];                // +0x40 (64)..+0xC0
    u8 hasDeclined;                // +0xC1 (193)
    char declinedNames[5][97];     // +0xC2 (194)
};
static_assert(offsetof(DbCacheBattlePetPacket10, hasDeclined) == 193, "DbCacheBattlePetPacket10::hasDeclined");

struct DbCachePetPacket10 {
    u8 pad00[32];
    WowGuid16 petGuid;             // +0x20 (32)
    u8 hasData;                    // +0x30 (48)
    char name[135];                // +0x31 (49)..+0xB7
    u64 timestamp;                 // +0xB8 (184)
    u8 hasDeclined;                // +0xC0 (192)
    char declinedNames[5][97];     // +0xC1 (193)
};
static_assert(offsetof(DbCachePetPacket10, timestamp) == 184, "DbCachePetPacket10::timestamp");
static_assert(offsetof(DbCachePetPacket10, hasDeclined) == 192, "DbCachePetPacket10::hasDeclined");

struct DbCachePetNamePayload {
    char name[136];                // +0x00..+0x87
    char* declinedBuf;             // +0x88 (136)
    WowGuid16 petGuid;             // +0x90 (144)
    u64 timestamp;                 // +0xA0 (160)
};
static_assert(offsetof(DbCachePetNamePayload, declinedBuf) == 136, "DbCachePetNamePayload::declinedBuf");

static inline void InitRangeQuery10(Db2RangeQueryBuf8& q, void* idx, u32 key) noexcept {
    q.curIdx = -1;
    q.keyId = key;
    q.dataPtr = q.inlineBuf;
    q.count = 0;
    q.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    q.tablePtr = idx;
    q.filterKey = key;
}

static inline void CopyCStringBounded(char* dst, const char* src, u64 maxChars) noexcept {
    u64 rem = maxChars;
    while (true) {
        const char ch = *src++;
        *dst++ = ch;
        if (ch == '\0') {
            break;
        }
        if (--rem == 0ULL) {
            *dst = '\0';
            break;
        }
    }
}

} // namespace

// Exact VA extern declarations verified from IDA refs
extern "C" {
extern void* g_db2SpellVisualEvtIdx10_142D132D8;          // 0x142D132D8
extern void* g_db2SpellVisualKitTbl10_142CD3A00;          // 0x142CD3A00
extern const u32 g_mapDefaultBounds_1427FC3E0[4];         // 0x1427FC3E0
extern void* g_db2UiMapTbl10_142CF6D80;                   // 0x142CF6D80
extern void* g_db2UiMapAssignIdx_142CFF568;               // 0x142CFF568
extern Db2MapGroupBucket128 g_mapGroupBuckets_1431A59F0[4]; // 0x1431A59F0
extern void* g_db2MapTbl10_142D16540;                     // 0x142D16540
extern void* g_db2AreaTbl10_142D16350;                    // 0x142D16350
extern void* g_db2CharCustomIdx10_142CD0FF8;              // 0x142CD0FF8
extern void* g_db2SpecSpellIdx_142D07738;                 // 0x142D07738
extern void* g_db2TierIdx10_142CF3F98;                    // 0x142CF3F98
extern const char g_emptyStr10_1425E1A15[];               // 0x1425E1A15
extern void* g_db2AreaPoiIdx_142CDCFC8;                   // 0x142CDCFC8
extern const u32 g_negOneVec4_1426BAAF0[4];               // 0x1426BAAF0
extern i32 g_classSlotMap_142F90120[228];                 // 0x142F90120
extern u8 g_classSlotRev_142F904B0[84];                   // 0x142F904B0
extern i32 g_classCount_142CC9558;                        // 0x142CC9558
extern void* g_db2ClassSlotIdx_142CE49D8;                 // 0x142CE49D8
extern void* g_dbCacheBattlePetName_142B8E160;            // 0x142B8E160
extern void* g_dbCachePetName_142B8E100;                  // 0x142B8E100
extern void* g_db2ViewBaseVtable_14275ED70;               // 0x14275ED70
extern void* g_db2ViewU64Vtable_14275F5E0;                // 0x14275F5E0
extern void* g_db2ViewU16Vtable_14275F430;                // 0x14275F430
extern void* g_db2ViewU32Vtable_14275F550;                // 0x14275F550
extern void* g_db2ViewI32Vtable_14275F4C0;                // 0x14275F4C0
extern void* g_db2ViewF32Vtable_14275F3A0;                // 0x14275F3A0

void* Db2GetRecord10_1408638B0(void* table, u32 id, u64 a3, void* outHandle); // 0x1408638B0
u8 Db2HasRecord10_140869B00(void* table, u32 id);                             // 0x140869B00
i32 Db2GetBitfield10_140863740(const Db2StorageDesc9* storage, const void* row); // 0x140863740
void Db2CommonMapFind_14022D8A0(Db2CommonMap40* map, Db2CommonFindRes10* outRes, const i32* keyPtr); // 0x14022D8A0
void* Db2RangeOpen10_140238650(Db2RangeQueryBuf8* q, Db2RangeIterBuf8* it);   // 0x140238650
Db2RangeIterBuf8* Db2RangeOpenAlt10_140700CF0(Db2RangeQueryBuf8* q, Db2RangeIterBuf8* it); // 0x140700CF0
void Db2SMemFree10_14020B190(void* ptr, const char* file, u64 line);          // 0x14020B190
void* Db2SMemAllocTag10_14020B0A0(i32 size, i32 flags, const char* file, u32 hash, i32 line, u32 zero); // 0x14020B0A0
void Db2SMemFreeSized10_14020A260(void* ptr, u64 size);                       // 0x14020A260
void Db2Memcpy10_1404FF230(void* dst, const void* src, u64 len);              // 0x1404FF230

u8 HasUnitVisualToken_14028F520(const void* tokenSlot);                       // 0x14028F520
void StopUnitVisualToken_141292CE0(void* visualMgr, void* tokenSlot);         // 0x141292CE0
void ClearUnitVisualToken_14033E1F0(void* tokenSlot);                         // 0x14033E1F0
const Db2StorageDesc9* GetSpellVisualEvtStorage_1408443E0();                  // 0x1408443E0
u32 Db2SpellVisEvtGetKit10_1410B66F0(const void* row);                        // 0x1410B66F0
void InitVisualSpawnPayload_141288F80(void* payload, i32 a2, u32 visId, u32 kitId, i32 mode); // 0x141288F80
void SubmitVisualSpawn_14129AB00(void* visualMgr, void* payload);             // 0x14129AB00
void DestroyVisualSpawnPayload_141289340(void* payload);                      // 0x141289340
u32* AllocVisualToken_141406D20(u32* outToken, u64 kind);                     // 0x141406D20
u8 IsVisualEvtKindA_1423753C0(const void* row);                               // 0x1423753C0
u8 IsVisualEvtKindB_1423756B0(const void* row);                               // 0x1423756B0

u32 Db2UiMapGetSystem10_14165B9E0(const void* body);                          // 0x14165B9E0
void EvalUiMapAssignment_14165EA60(Db2MapAreaCandidate48* outCand, const float* row, const u32* queryArgs, const void* ctx); // 0x14165EA60
void AccumulateMapBucket_14165F540(i32 keyId, void* bucket, const u32* queryArgs, const void* ctx, Db2MapAreaResult40* inOutBest, i32* inOutPrio); // 0x14165F540
u16 Db2MapGetParentId10_14099CA40(const void* body);                          // 0x14099CA40
std::int16_t Db2AreaGetParentA_14022EAF0(const void* body);                   // 0x14022EAF0
std::int16_t Db2AreaGetParentB_14022B0B0(const void* body);                   // 0x14022B0B0

u32 Db2CharCustomRaceFlags_1405CC310(const void* rec);                        // 0x1405CC310
const Db2StorageDesc9* GetCharCustomStorage_140732C00();                      // 0x140732C00

void SpellSpecIterBegin_1416E6FC0(const Db2SpellSpecQuery16* q, Db2SpellSpecIter20* outIt); // 0x1416E6FC0
void* SpellSpecIterNext_1416E70F0(void* container, i32* indexPtr);            // 0x1416E70F0
u16 Db2SpellSpecGetId_1416465B0(const void* body);                            // 0x1416465B0
u8 Db2SpellSpecGetSlotA_1416DEEB0(const void* body);                          // 0x1416DEEB0
u8 Db2SpellSpecGetSlotB_1416DF090(const void* body);                          // 0x1416DF090
u32 Db2SpellSpecGetSpell_141647360(const void* body);                         // 0x141647360
u32 Db2SpecRowGetSpell_1410B4550(const void* body);                           // 0x1410B4550

i32 Db2TierGetMin10_141771100(const void* body);                              // 0x141771100
u32 Db2TierGetMax10_1417712E0(const void* body);                              // 0x1417712E0
void BlzStrAssignCstr_140295750(void* strObj, const char* s);                 // 0x140295750
void FormatTierDesc_14020C390(char* dst, i32 cap, const char* fmt, u32 score);// 0x14020C390
void BlzStrEnsureCap_1401FEB10(void* strObj, u64 len);                        // 0x1401FEB10
u32 Db2TierGetFieldA_1417716A0(const void* body);                             // 0x1417716A0
u32 Db2TierGetFieldB_141771A80(const void* body);                             // 0x141771A80

u32 Db2UiMapGetFlags10_14165CED0(const void* body);                           // 0x14165CED0
const Db2MapIdVec16* GetUiMapChildList_14165FFC0(u32 uiMapId);                // 0x14165FFC0
void BuildPoiEntry_1417D6FE0(Db2PoiTempEntry96* outTmp, u32 uiMapId, void* row); // 0x1417D6FE0
void PoiListReserve_1417D8AB0(Db2PoiListBuf* list, u64 newCap);               // 0x1417D8AB0
void SmallStrCtorLen_140200210(void* dstStr, const char* src, u64 len);       // 0x140200210
void FinalizePoiList_1417D5A70(void* outList, Db2PoiListBuf* srcList);        // 0x1417D5A70
void DestroyPoiList_140F97B60(Db2PoiListBuf* list);                           // 0x140F97B60

std::int8_t Db2ClassSlotGetIdx_1412A8E00(const void* row);                    // 0x1412A8E00

i32 GetProfanityLocale_1408A4EE0();                                           // 0x1408A4EE0
i32 FilterProfanityName_14099FE60(i32 locale, char* nameBuf, i32 a3, u8 a4, i32 a5, i32 a6, i32 a7); // 0x14099FE60
void DbCacheInsertRecord_1406F6E50(void* cacheObj, const WowGuid16* key, const void* payload, u64 arg4); // 0x1406F6E50
void DbCacheInsertMissing_1406F7B70(void* cacheObj, const WowGuid16* key, const u64* emptyPair); // 0x1406F7B70

void Db2SubVecCopy16_1408814E0(void* dstVec, const void* srcVec);             // 0x1408814E0
}

namespace {

static inline void ReleaseRangeBuf10(Db2RangeQueryBuf8& q, Db2RangeIterBuf8& it) noexcept {
    if (it.capFlags >= 0) {
        Db2SMemFree10_14020B190(it.dataPtr, kDbcTypesFile10, 255);
        it.dataPtr = nullptr;
    }
    if (q.capFlags >= 0) {
        Db2SMemFree10_14020B190(q.dataPtr, kDbcTypesFile10, 255);
        q.dataPtr = nullptr;
    }
}

static u32 DecodeDb2Col0ViaFind(const Db2StorageDesc9* storage, const void* row) noexcept {
    const auto* rowBytes = static_cast<const u8*>(row);
    const u64 rowAddr = reinterpret_cast<u64>(rowBytes);
    const Db2SectionData72* sec = storage->section;
    if (sec && (rowAddr - sec->baseAddr) < static_cast<u64>(sec->recordSize * sec->recordCount)) {
        const Db2ColumnFormatMeta24& meta = storage->colMeta[0];
        const u32 byteOff = meta.bitOffsetOrDefault >> 3;
        const u32 bitShift = meta.bitOffsetOrDefault & 7u;
        const u8 bitWidth = static_cast<u8>(meta.bitWidth);
        switch (meta.storageType) {
            case 1u: {
                u64 raw = 0;
                std::memcpy(&raw, rowBytes + byteOff, sizeof(raw));
                return static_cast<u32>((raw << (64u - bitWidth - bitShift)) >> (64u - bitWidth));
            }
            case 2u: {
                const i32 key = Db2GetBitfield10_140863740(storage, row);
                Db2CommonMap40* map = &storage->commonMaps[0];
                Db2CommonFindRes10 res{};
                Db2CommonMapFind_14022D8A0(map, &res, &key);
                Db2CommonBucket8* endPtr = map->buckets + map->capacity;
                return (res.found == endPtr) ? meta.bitOffsetOrDefault : res.found->value;
            }
            case 3u: {
                u64 raw = 0;
                std::memcpy(&raw, rowBytes + byteOff, sizeof(raw));
                const u32 palIdx = static_cast<u32>((raw << (64u - bitWidth - bitShift)) >> (64u - bitWidth));
                return storage->palletTables[0][palIdx];
            }
            case 5u: {
                u64 raw = 0;
                std::memcpy(&raw, rowBytes + byteOff, sizeof(raw));
                const u32 bits = static_cast<u32>((raw << (64u - meta.bitWidth - bitShift)) >> (64u - bitWidth));
                const u32 signBit = 1u << (meta.bitWidth - 1u);
                return (bits ^ signBit) - signBit;
            }
            default:
                return 0xFFFFFFFFu;
        }
    }
    const u32 fieldOff = storage->layoutMeta->fieldOffsets[0];
    u32 outVal = 0;
    std::memcpy(&outVal, rowBytes + fieldOff, sizeof(outVal));
    return outVal;
}

template <typename T>
static Db2TableViewObj10* Db2TableCopyCtorImpl(Db2TableViewObj10* dst, const Db2TableViewObj10* src, void* derivedVtable) {
    dst->vtable = &g_db2ViewBaseVtable_14275ED70;
    std::memcpy(dst->headerCopy, src->headerCopy, sizeof(dst->headerCopy));
    dst->flag70 = src->flag70;
    dst->isCopy = 1u;
    dst->field74 = src->field74;
    dst->vtable = derivedVtable;
    dst->elemData = nullptr;
    dst->elemCount = 0;
    dst->elemCap = 0;

    const u64 count = src->elemCount;
    const auto* srcElems = static_cast<const T*>(src->elemData);
    auto* dstElems = static_cast<T*>(
        Db2SMemAllocTag10_14020B0A0(static_cast<i32>(sizeof(T) * count), 36, kDbcTypesFile10,
                                    HashTag10(kDbcTypesFile10), 251, 0));
    dst->elemData = dstElems;
    dst->elemCap = count & 0x7FFFFFFFFFFFFFFFULL;
    for (u64 i = 0; i < count; ++i) {
        dstElems[i] = srcElems[i];
    }
    dst->elemCount = count;
    Db2SubVecCopy16_1408814E0(dst->subVec, src->subVec);
    return dst;
}

} // namespace

// 0x141367650 (1512B) — Update unit spell visual override and spawn exit/enter visual kits
void Db2UpdateUnitSpellVisualOverride(void* unitObj, u32 newVisualId) {
    auto* unit = static_cast<Db2UnitObjForVisual10*>(unitObj);
    if (newVisualId == unit->visualData->visualId) {
        return;
    }

    if (HasUnitVisualToken_14028F520(&unit->activeToken) != 0u) {
        StopUnitVisualToken_141292CE0(unit->visualMgr, &unit->activeToken);
        ClearUnitVisualToken_14033E1F0(&unit->activeToken);
    }

    if (newVisualId != 0u) {
        Db2RangeQueryBuf8 query{};
        Db2RangeIterBuf8 iter{};
        InitRangeQuery10(query, g_db2SpellVisualEvtIdx10_142D132D8, newVisualId);
        Db2RangeOpen10_140238650(&query, &iter);
        while (iter.curIdx != -1) {
            void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
            if (DecodeDb2Col0ViaFind(GetSpellVisualEvtStorage_1408443E0(), row) == 8u) {
                const u32 kitId = Db2SpellVisEvtGetKit10_1410B66F0(row);
                if (Db2HasRecord10_140869B00(&g_db2SpellVisualKitTbl10_142CD3A00, kitId) != 0u) {
                    Db2VisualSpawnPayload10 payload{};
                    InitVisualSpawnPayload_141288F80(&payload, 0, newVisualId, kitId, 8);
                    SubmitVisualSpawn_14129AB00(unit->visualMgr, &payload);
                    DestroyVisualSpawnPayload_141289340(&payload);
                }
            }
            iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
        }
        ReleaseRangeBuf10(query, iter);
    }

    const u32 activeVisualId = unit->visualData->visualId;
    if (activeVisualId != 0u) {
        u32 tmpTok = 0;
        unit->activeToken = *AllocVisualToken_141406D20(&tmpTok, 7);

        Db2RangeQueryBuf8 query{};
        Db2RangeIterBuf8 iter{};
        InitRangeQuery10(query, g_db2SpellVisualEvtIdx10_142D132D8, activeVisualId);
        Db2RangeOpen10_140238650(&query, &iter);
        while (iter.curIdx != -1) {
            void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
            if (IsVisualEvtKindA_1423753C0(row) != 0u || IsVisualEvtKindB_1423756B0(row) != 0u) {
                const u32 kitId = Db2SpellVisEvtGetKit10_1410B66F0(row);
                Db2VisualSpawnPayload10 payload{};
                InitVisualSpawnPayload_141288F80(&payload, 0, activeVisualId, kitId, 2);
                payload.token = unit->activeToken;
                SubmitVisualSpawn_14129AB00(unit->visualMgr, &payload);
                DestroyVisualSpawnPayload_141289340(&payload);
            }
            iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
        }
        ReleaseRangeBuf10(query, iter);
    }
}

// 0x14165F040 (1275B) — Resolve best UI map group assignment from direct/map/area buckets
void* Db2ResolveMapGroupArea(void* outResult, const u32* queryArgs, const void* ctxObj) {
    auto* out = static_cast<Db2MapAreaResult40*>(outResult);
    const auto* ctx = static_cast<const Db2MapGroupCtx10*>(ctxObj);

    if (ctx->systemIndex >= 4u) {
        out->words[0] = 0u;
        out->words[1] = 0u;
        out->words[2] = 0x7F7FFFFFu;
        out->words[3] = 0x7F7FFFFFu;
        out->words[4] = 0x7F7FFFFFu;
        out->words[5] = 0x7F7FFFFFu;
        out->words[6] = 0x7F7FFFFFu;
        out->words[7] = 3u;
        out->words[8] = 0xFFFFFFFFu;
        out->words[9] = 3u;
        return outResult;
    }

    Db2MapAreaResult40 best{};
    best.words[0] = 0u;
    best.words[1] = 0u;
    std::memcpy(&best.words[2], g_mapDefaultBounds_1427FC3E0, sizeof(g_mapDefaultBounds_1427FC3E0));
    best.words[6] = 0x7F7FFFFFu;
    best.words[7] = 3u;
    best.words[8] = 0xFFFFFFFFu;
    best.words[9] = 3u;

    u8 handleA = 0;
    if (queryArgs[9] != 0u) {
        auto* rec = static_cast<const Db2RecU32Prefix10*>(
            Db2GetRecord10_1408638B0(&g_db2UiMapTbl10_142CF6D80, queryArgs[9], 0, &handleA));
        if (rec && Db2UiMapGetSystem10_14165B9E0(rec->body) == ctx->systemIndex) {
            Db2RangeQueryBuf8 query{};
            Db2RangeIterBuf8 iter{};
            InitRangeQuery10(query, g_db2UiMapAssignIdx_142CFF568, queryArgs[9]);
            Db2RangeOpen10_140238650(&query, &iter);

            bool directHit = false;
            Db2MapAreaCandidate48 cand{};
            while (iter.curIdx != -1) {
                const auto* row = static_cast<const float*>(
                    iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
                EvalUiMapAssignment_14165EA60(&cand, row, queryArgs, ctxObj);
                if (cand.matched != 0u) {
                    directHit = true;
                    break;
                }
                iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
            }
            ReleaseRangeBuf10(query, iter);
            if (directHit) {
                *out = cand.result;
                return outResult;
            }
        }
    }

    Db2MapGroupBucket128& buckets = g_mapGroupBuckets_1431A59F0[ctx->systemIndex];
    i32 bestPrio = 0;

    if (static_cast<i32>(queryArgs[7]) > 0) {
        AccumulateMapBucket_14165F540(static_cast<i32>(queryArgs[7]), buckets.slot0, queryArgs, ctxObj, &best, &bestPrio);
    }
    if (static_cast<i32>(queryArgs[8]) > 0) {
        AccumulateMapBucket_14165F540(static_cast<i32>(queryArgs[8]), buckets.slot1, queryArgs, ctxObj, &best, &bestPrio);
    }
    i32 mapId = static_cast<i32>(queryArgs[6]);
    if (mapId > 0) {
        while (auto* mapRec = static_cast<const Db2RecU64Prefix10*>(
                   Db2GetRecord10_1408638B0(&g_db2MapTbl10_142D16540, static_cast<u32>(mapId), 0, &handleA))) {
            AccumulateMapBucket_14165F540(mapId, buckets.slot2, queryArgs, ctxObj, &best, &bestPrio);
            mapId = Db2MapGetParentId10_14099CA40(mapRec->body);
        }
    }
    const i32 areaId = static_cast<i32>(queryArgs[5]);
    if (areaId >= 0) {
        auto* areaRec = static_cast<const Db2RecOffset24_10*>(
            Db2GetRecord10_1408638B0(&g_db2AreaTbl10_142D16350, static_cast<u32>(areaId), 0, &handleA));
        if (areaRec) {
            AccumulateMapBucket_14165F540(areaId, buckets.slot3, queryArgs, ctxObj, &best, &bestPrio);
            const std::int16_t parentA = Db2AreaGetParentA_14022EAF0(areaRec->body);
            if ((static_cast<u16>(parentA) & 0x8000u) == 0u) {
                AccumulateMapBucket_14165F540(parentA, buckets.slot3, queryArgs, ctxObj, &best, &bestPrio);
            }
            const std::int16_t parentB = Db2AreaGetParentB_14022B0B0(areaRec->body);
            if ((static_cast<u16>(parentB) & 0x8000u) == 0u) {
                AccumulateMapBucket_14165F540(parentB, buckets.slot3, queryArgs, ctxObj, &best, &bestPrio);
            }
        }
    }

    *out = best;
    return outResult;
}

// 0x1405DF5D0 (1019B) — Evaluate character customization group mode (0/1/2/3)
u32 Db2EvaluateCharCustomGroupMode(i32 groupId, const void* raceRec) {
    if (!raceRec || (Db2CharCustomRaceFlags_1405CC310(raceRec) & 0x19u) == 0u) {
        return 0u;
    }

    u32 resultMode = 1u;
    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery10(query, g_db2CharCustomIdx10_142CD0FF8, static_cast<u32>(groupId));
    Db2RangeOpen10_140238650(&query, &iter);

    while (iter.curIdx != -1) {
        void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
        const u8 val = static_cast<u8>(DecodeDb2Col0ViaFind(GetCharCustomStorage_140732C00(), row));
        if (val == 0u) {
            resultMode = 2u;
        } else if (val == 1u) {
            resultMode = 3u;
            break;
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf10(query, iter);
    return resultMode;
}

// 0x1416E41C0 (902B) — Check whether a spell belongs to a specialization or base class
u8 Db2CheckSpellSpecMembership(i32 spellId, i32 mode, i32 specId) {
    if (mode == 0) {
        Db2SpellSpecQuery16 qA{ 0, 1, spellId };
        Db2SpellSpecIter20 itA{};
        SpellSpecIterBegin_1416E6FC0(&qA, &itA);
        u8 fallbackFound = 0u;
        while (itA.currentRow) {
            auto* recA = static_cast<const Db2RecU32Prefix10*>(itA.currentRow);
            const u16 recSpec = Db2SpellSpecGetId_1416465B0(recA->body);
            if (static_cast<i32>(recSpec) == specId) {
                return 1u;
            }
            if (recSpec == 0u) {
                fallbackFound = 1u;
                Db2SpellSpecQuery16 qB{ 0, 0, specId };
                Db2SpellSpecIter20 itB{};
                SpellSpecIterBegin_1416E6FC0(&qB, &itB);
                while (itB.currentRow) {
                    auto* recB = static_cast<const Db2RecU32Prefix10*>(itB.currentRow);
                    if (Db2SpellSpecGetSlotA_1416DEEB0(recB->body) == Db2SpellSpecGetSlotA_1416DEEB0(recA->body)
                        && Db2SpellSpecGetSlotB_1416DF090(recB->body) == Db2SpellSpecGetSlotB_1416DF090(recA->body)
                        && static_cast<i32>(Db2SpellSpecGetSpell_141647360(recB->body)) != spellId) {
                        return 0u;
                    }
                    ++itB.index;
                    itB.currentRow = SpellSpecIterNext_1416E70F0(itB.container, &itB.index);
                }
            }
            ++itA.index;
            itA.currentRow = SpellSpecIterNext_1416E70F0(itA.container, &itA.index);
        }
        return fallbackFound;
    }

    if (mode != 1) {
        return 0u;
    }

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery10(query, g_db2SpecSpellIdx_142D07738, static_cast<u32>(specId));
    Db2RangeOpen10_140238650(&query, &iter);

    u8 matched = 0u;
    while (iter.curIdx != -1) {
        auto* rec = static_cast<const Db2RecU32Prefix10*>(
            iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
        if (static_cast<i32>(Db2SpecRowGetSpell_1410B4550(rec->body)) == spellId) {
            matched = 1u;
            break;
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf10(query, iter);
    return matched;
}

// 0x141772FE0 (838B) — Populate tier threshold title, formatted description, and metadata
u8 Db2PopulateTierThresholdInfo(i32 groupId, i32 score, void* outInfo) {
    auto* info = static_cast<Db2TierInfoOut96*>(outInfo);
    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery10(query, g_db2TierIdx10_142CF3F98, static_cast<u32>(groupId));
    Db2RangeOpenAlt10_140700CF0(&query, &iter);

    const Db2TierRowRec10* matchedRow = nullptr;
    while (iter.curIdx != -1) {
        auto* row = static_cast<const Db2TierRowRec10*>(
            iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
        if (Db2TierGetMin10_141771100(row->body) <= score) {
            const u32 maxScore = Db2TierGetMax10_1417712E0(row->body);
            if (maxScore == 0u || static_cast<i32>(maxScore) >= score) {
                matchedRow = row;
                break;
            }
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }

    if (!matchedRow) {
        ReleaseRangeBuf10(query, iter);
        return 0u;
    }

    info->valid = 1u;
    info->score = score;
    const char* titleBase = reinterpret_cast<const char*>(matchedRow);
    const char* titleStr = matchedRow->titleOff ? (titleBase + matchedRow->titleOff) : g_emptyStr10_1425E1A15;
    BlzStrAssignCstr_140295750(&info->title, titleStr);

    const char* descBase = reinterpret_cast<const char*>(&matchedRow->descOff);
    const char* descFmt = matchedRow->descOff ? (descBase + matchedRow->descOff) : g_emptyStr10_1425E1A15;
    char formatted[512]{};
    FormatTierDesc_14020C390(formatted, 512, descFmt, static_cast<u32>(score));

    const u64 fmtLen = std::strlen(formatted);
    BlzStrEnsureCap_1401FEB10(&info->desc, fmtLen);
    if (fmtLen != 0ULL) {
        Db2Memcpy10_1404FF230(info->desc.data, formatted, fmtLen);
    }
    info->desc.data[fmtLen] = '\0';
    info->desc.len = fmtLen;

    info->fieldA = Db2TierGetFieldA_1417716A0(matchedRow->body);
    info->fieldB = Db2TierGetFieldB_141771A80(matchedRow->body);
    ReleaseRangeBuf10(query, iter);
    return 1u;
}

// 0x1417D7840 (831B) — Collect all AreaPOI entries across a UI map's child list
void* Db2CollectUiMapPoiEntries(void* outList, u32 uiMapId) {
    static constexpr const char* kCharTag = ".D";
    Db2PoiListBuf list{};
    list.data = list.inlineEntries;
    list.count = 0;
    list.capFlags = 0x800000000000001EULL;

    u8 handleA = 0;
    auto* mapRec = static_cast<const Db2RecU32Prefix10*>(
        Db2GetRecord10_1408638B0(&g_db2UiMapTbl10_142CF6D80, uiMapId, 0, &handleA));
    if (mapRec && (Db2UiMapGetFlags10_14165CED0(mapRec->body) & 4u) != 0u) {
        const Db2MapIdVec16* childList = GetUiMapChildList_14165FFC0(uiMapId);
        for (u64 i = 0; i < childList->count; ++i) {
            const i32 childId = childList->data[i];
            Db2RangeQueryBuf8 query{};
            Db2RangeIterBuf8 iter{};
            InitRangeQuery10(query, g_db2AreaPoiIdx_142CDCFC8, static_cast<u32>(childId));
            Db2RangeOpen10_140238650(&query, &iter);
            while (iter.curIdx != -1) {
                void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
                Db2PoiTempEntry96 tmp{};
                BuildPoiEntry_1417D6FE0(&tmp, uiMapId, row);
                if (tmp.valid != 0u) {
                    const u64 cap = list.capFlags & 0x7FFFFFFFFFFFFFFFULL;
                    if (list.count == cap) {
                        PoiListReserve_1417D8AB0(&list, cap + 1ULL);
                    }
                    Db2PoiEntry88& dst = list.data[list.count];
                    dst.id = tmp.id;
                    dst.f04Lo = tmp.f04Lo;
                    dst.f04Hi = tmp.f04Hi;
                    dst.f10 = tmp.f10;
                    dst.f18 = tmp.f18;
                    dst.f20 = tmp.f20;
                    dst.hasLabel = tmp.hasLabel;
                    if (tmp.hasLabel != 0u) {
                        SmallStrCtorLen_140200210(&dst.label, tmp.label.data, tmp.label.len);
                    }
                    ++list.count;
                    if (tmp.hasLabel != 0u && (tmp.label.capFlags & 0x8000000000000000ULL) == 0ULL) {
                        Db2SMemFree10_14020B190(tmp.label.data, kCharTag, 4294967290ULL);
                    }
                }
                iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
            }
            ReleaseRangeBuf10(query, iter);
        }
    }

    FinalizePoiList_1417D5A70(outList, &list);
    DestroyPoiList_140F97B60(&list);
    return outList;
}

// 0x1412D3E50 (710B) — Initialize per-class slot index forward and reverse lookup tables
void Db2InitClassSlotLookupTables() {
    for (i32 i = 0; i < 228; ++i) {
        g_classSlotMap_142F90120[i] = static_cast<i32>(g_negOneVec4_1426BAAF0[i & 3]);
    }
    for (i32 i = 0; i < 84; ++i) {
        g_classSlotRev_142F904B0[i] = 19u;
    }

    const i32 classTotal = g_classCount_142CC9558;
    for (i32 cls = 1; cls <= classTotal; ++cls) {
        Db2RangeQueryBuf8 query{};
        Db2RangeIterBuf8 iter{};
        InitRangeQuery10(query, g_db2ClassSlotIdx_142CE49D8, static_cast<u32>(cls));
        Db2RangeOpen10_140238650(&query, &iter);

        const i32 mapBase = (cls - 1) * 19;
        const i32 revBase = (cls - 1) * 7;
        i32 slotOrder = 0;
        while (iter.curIdx != -1) {
            void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
            const std::int8_t slotId = Db2ClassSlotGetIdx_1412A8E00(row);
            g_classSlotMap_142F90120[mapBase + slotId] = slotOrder;
            g_classSlotRev_142F904B0[revBase + slotOrder] = static_cast<u8>(slotId);
            ++slotOrder;
            iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
        }
        ReleaseRangeBuf10(query, iter);
    }
}

// 0x1406F8C50 (442B) — Store received BattlePetName record into client DBCache
void DbCacheBattlePetNameStore(const void* packetObj) {
    static constexpr const char* kBattlePetSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBClient\\DBCacheBattlePetName.cpp";

    const auto* pkt = static_cast<const DbCacheBattlePetPacket10*>(packetObj);
    if (pkt->hasData == 0u) {
        const u64 emptyPair[2] = { 0, 0 };
        DbCacheInsertMissing_1406F7B70(&g_dbCacheBattlePetName_142B8E160, &pkt->petGuid, emptyPair);
        return;
    }

    DbCachePetNamePayload payload{};
    payload.petGuid = pkt->petGuid;
    payload.timestamp = pkt->timestamp;
    CopyCStringBounded(payload.name, pkt->name, 128);

    if (pkt->hasDeclined != 0u) {
        payload.declinedBuf = static_cast<char*>(
            Db2SMemAllocTag10_14020B0A0(485, 36, kBattlePetSrc, HashTag10(kBattlePetSrc), 27, 0));
        for (i32 i = 0; i < 5; ++i) {
            CopyCStringBounded(payload.declinedBuf + (97 * i), pkt->declinedNames[i], 96);
        }
    }

    if (payload.name[0] != '\0') {
        const i32 locale = GetProfanityLocale_1408A4EE0();
        if (FilterProfanityName_14099FE60(locale, payload.name, 1, 1, 1, 1, 0) != 0) {
            payload.name[0] = '\0';
        }
    }

    DbCacheInsertRecord_1406F6E50(&g_dbCacheBattlePetName_142B8E160, &pkt->petGuid, &payload, 0);
    Db2SMemFreeSized10_14020A260(payload.declinedBuf, 485);
}

// 0x1406F8430 (383B) — Store received PetName record into client DBCache
void DbCachePetNameStore(const void* packetObj) {
    static constexpr const char* kPetNameSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBClient\\DBCachePetName.cpp";

    const auto* pkt = static_cast<const DbCachePetPacket10*>(packetObj);
    if (pkt->hasData == 0u) {
        const u64 emptyPair[2] = { 0, 0 };
        DbCacheInsertMissing_1406F7B70(&g_dbCachePetName_142B8E100, &pkt->petGuid, emptyPair);
        return;
    }

    DbCachePetNamePayload payload{};
    payload.petGuid = pkt->petGuid;
    payload.timestamp = pkt->timestamp;
    CopyCStringBounded(payload.name, pkt->name, 128);

    if (pkt->hasDeclined != 0u) {
        payload.declinedBuf = static_cast<char*>(
            Db2SMemAllocTag10_14020B0A0(485, 36, kPetNameSrc, HashTag10(kPetNameSrc), 26, 0));
        for (i32 i = 0; i < 5; ++i) {
            CopyCStringBounded(payload.declinedBuf + (97 * i), pkt->declinedNames[i], 96);
        }
    }

    DbCacheInsertRecord_1406F6E50(&g_dbCachePetName_142B8E100, &pkt->petGuid, &payload, 0);
    Db2SMemFreeSized10_14020A260(payload.declinedBuf, 485);
}

// 0x140881060 (379B) — Copy constructor for u64-keyed DB2 table view
Db2TableViewObj10* Db2TableCopyCtorU64(Db2TableViewObj10* dst, const Db2TableViewObj10* src) {
    return Db2TableCopyCtorImpl<u64>(dst, src, &g_db2ViewU64Vtable_14275F5E0);
}

// 0x140880BE0 (379B) — Copy constructor for u16-keyed DB2 table view
Db2TableViewObj10* Db2TableCopyCtorU16(Db2TableViewObj10* dst, const Db2TableViewObj10* src) {
    return Db2TableCopyCtorImpl<u16>(dst, src, &g_db2ViewU16Vtable_14275F430);
}

// 0x140880EE0 (377B) — Copy constructor for u32-keyed DB2 table view
Db2TableViewObj10* Db2TableCopyCtorU32(Db2TableViewObj10* dst, const Db2TableViewObj10* src) {
    return Db2TableCopyCtorImpl<u32>(dst, src, &g_db2ViewU32Vtable_14275F550);
}

// 0x140880D60 (377B) — Copy constructor for i32-keyed DB2 table view
Db2TableViewObj10* Db2TableCopyCtorI32(Db2TableViewObj10* dst, const Db2TableViewObj10* src) {
    return Db2TableCopyCtorImpl<i32>(dst, src, &g_db2ViewI32Vtable_14275F4C0);
}

// 0x140880A60 (377B) — Copy constructor for float-keyed DB2 table view
Db2TableViewObj10* Db2TableCopyCtorF32(Db2TableViewObj10* dst, const Db2TableViewObj10* src) {
    return Db2TableCopyCtorImpl<u32>(dst, src, &g_db2ViewF32Vtable_14275F3A0);
}

} // namespace wow
