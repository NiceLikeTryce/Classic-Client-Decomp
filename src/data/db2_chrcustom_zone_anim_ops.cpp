#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Db2Status42A {
    u8 bytes[16];
};
static_assert(sizeof(Db2Status42A) == 16, "Db2Status42A size");

struct Db2RangeQuery42A {
    i32 cursor;
    i32 key;
    char* inlinePtr;
    u64 reserved10;
    std::int64_t capFlags;
    char inlineBuf[8192];
    u64 pad2020;
    i32 filterKey;
    u32 pad202C;
};
static_assert(offsetof(Db2RangeQuery42A, inlinePtr) == 8, "Db2RangeQuery42A::inlinePtr");
static_assert(offsetof(Db2RangeQuery42A, capFlags) == 24, "Db2RangeQuery42A::capFlags");
static_assert(offsetof(Db2RangeQuery42A, inlineBuf) == 32, "Db2RangeQuery42A::inlineBuf");
static_assert(offsetof(Db2RangeQuery42A, filterKey) == 8232, "Db2RangeQuery42A::filterKey");

struct Db2RangeIterVtbl42A {
    void* slot00[5];
    const void* (__fastcall* getCurrent)(void* self, i32* cursor); // +0x28
    void* slot30;
    void (__fastcall* advance)(void* self, i32* cursor); // +0x38
};
static_assert(offsetof(Db2RangeIterVtbl42A, getCurrent) == 40, "Db2RangeIterVtbl42A::getCurrent");
static_assert(offsetof(Db2RangeIterVtbl42A, advance) == 56, "Db2RangeIterVtbl42A::advance");

struct Db2RangeIter42A {
    i32 cursor;
    u32 pad04;
    u64 heapPtr;
    u64 pad10;
    std::int64_t capFlags;
    u8 pad20[8192];
    void* impl; // +0x2020
    Db2RangeIterVtbl42A* vtbl() const noexcept {
        return impl ? *reinterpret_cast<Db2RangeIterVtbl42A**>(impl) : nullptr;
    }
};
static_assert(offsetof(Db2RangeIter42A, heapPtr) == 8, "Db2RangeIter42A::heapPtr");
static_assert(offsetof(Db2RangeIter42A, capFlags) == 24, "Db2RangeIter42A::capFlags");
static_assert(offsetof(Db2RangeIter42A, impl) == 8224, "Db2RangeIter42A::impl");

struct Db2RangeOut42A {
    i32 cursor;
    u32 pad04;
    char* inlinePtr;
    u64 reserved10;
    std::int64_t capFlags;
    char inlineBuf[8192];
    u64 pad2020;
    i32 endSentinel;
    u32 pad202C;
};
static_assert(offsetof(Db2RangeOut42A, inlinePtr) == 8, "Db2RangeOut42A::inlinePtr");
static_assert(offsetof(Db2RangeOut42A, capFlags) == 24, "Db2RangeOut42A::capFlags");
static_assert(offsetof(Db2RangeOut42A, endSentinel) == 8232, "Db2RangeOut42A::endSentinel");

struct Db2HashSlot42A {
    i32 key;
    u32 val;
};
static_assert(sizeof(Db2HashSlot42A) == 8, "Db2HashSlot42A size");

struct Db2SparseMap42A {
    u64 capacity;
    Db2HashSlot42A* slots;
    u64 pad10;
    u64 hasTombstone;
    u64 pad20;
};
static_assert(sizeof(Db2SparseMap42A) == 40, "Db2SparseMap42A size");

struct Db2ColMeta42A {
    u64 pad00;
    i32 storageType; // +0x08
    u32 bitOffset;   // +0x0C
    i32 bitWidth;    // +0x10
    u32 pad14;
};
static_assert(sizeof(Db2ColMeta42A) == 24, "Db2ColMeta42A size");

struct Db2PackedRange42A {
    u64 pad00;
    u64 basePtr;    // +0x08
    u8 pad10[32];
    u32 rowCount;   // +0x30
    u8 pad34[12];
    u32 rowStride;  // +0x40
    u32 pad44;
};
static_assert(offsetof(Db2PackedRange42A, basePtr) == 8, "Db2PackedRange42A::basePtr");
static_assert(offsetof(Db2PackedRange42A, rowCount) == 48, "Db2PackedRange42A::rowCount");
static_assert(offsetof(Db2PackedRange42A, rowStride) == 64, "Db2PackedRange42A::rowStride");

struct Db2MetaBase42A {
    u8 pad00[32];
    const u32* colOffsets; // +0x20
};
static_assert(offsetof(Db2MetaBase42A, colOffsets) == 32, "Db2MetaBase42A::colOffsets");

struct Db2TableDef42A {
    u64 pad00;
    Db2MetaBase42A* metaBase;      // +0x08
    Db2ColMeta42A* cols;           // +0x10
    u8 pad18[16];
    const u32* const* pallets;     // +0x28
    u8 pad30[40];
    Db2SparseMap42A* sparseMaps;   // +0x58
    u8 pad60[224];
    Db2PackedRange42A* packedRange;// +0x140
};
static_assert(offsetof(Db2TableDef42A, cols) == 16, "Db2TableDef42A::cols");
static_assert(offsetof(Db2TableDef42A, pallets) == 40, "Db2TableDef42A::pallets");
static_assert(offsetof(Db2TableDef42A, sparseMaps) == 88, "Db2TableDef42A::sparseMaps");
static_assert(offsetof(Db2TableDef42A, packedRange) == 320, "Db2TableDef42A::packedRange");

static inline u64 db2_murmur_hash_42a(u64 k) noexcept {
    u64 h = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDuLL;
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return h ^ (h >> 33);
}

static inline u64 db2_read_bits_42a(const u8* rec, u32 bitOffset, i32 bitWidth) noexcept {
    u64 raw = *reinterpret_cast<const u64*>(rec + (bitOffset >> 3));
    u32 shl = static_cast<u32>(64 - bitWidth - static_cast<i32>(bitOffset & 7u));
    u32 shr = static_cast<u32>(64 - bitWidth);
    return (raw << shl) >> shr;
}

static inline i32 db2_read_signed_bits_42a(const u8* rec, u32 bitOffset, i32 bitWidth) noexcept {
    i32 signBit = 1 << (bitWidth - 1);
    u64 v = db2_read_bits_42a(rec, bitOffset, bitWidth);
    return static_cast<i32>((static_cast<u64>(signBit) ^ v) - static_cast<u64>(signBit));
}

static inline const Db2HashSlot42A* db2_find_sparse_42a(const Db2SparseMap42A* map, i32 key) noexcept {
    u64 cap = map->capacity;
    u64 mask = cap - 1;
    u64 idx = mask & db2_murmur_hash_42a(static_cast<u64>(static_cast<std::int64_t>(key)));
    u64 step = 0;
    Db2HashSlot42A* slot = map->slots + idx;
    if (slot->key == -2) {
        return map->slots + cap;
    }
    while ((map->hasTombstone && slot->key == -3) || slot->key != key) {
        idx = mask & (++step + idx);
        slot = map->slots + idx;
        if (slot->key == -2) {
            return map->slots + cap;
        }
    }
    return slot;
}

struct Guid16W42A {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(Guid16W42A) == 16, "Guid16W42A size");

struct ChrOptChoiceLocal42A {
    u64 reserved00;
    char* heapPtr;
    u64 pad10;
    std::int64_t capFlags;
    u8 pad20[32];
    u8 block40[16];     // +0x40
    u8 block50[16];     // +0x50
    u32 count60;        // +0x60
    u32 slots64[24];    // +0x64..+0xC3
    u32 padC4;          // +0xC4
    Guid16W42A guidC8;  // +0xC8
    i32 unitDbFlags;    // +0xD8
    u16 wordDC;         // +0xDC
    u16 padDE;          // +0xDE
    u64 tailE0;         // +0xE0
};
static_assert(offsetof(ChrOptChoiceLocal42A, capFlags) == 24, "ChrOptChoiceLocal42A::capFlags");
static_assert(offsetof(ChrOptChoiceLocal42A, count60) == 96, "ChrOptChoiceLocal42A::count60");
static_assert(offsetof(ChrOptChoiceLocal42A, slots64) == 100, "ChrOptChoiceLocal42A::slots64");
static_assert(offsetof(ChrOptChoiceLocal42A, guidC8) == 200, "ChrOptChoiceLocal42A::guidC8");
static_assert(offsetof(ChrOptChoiceLocal42A, unitDbFlags) == 216, "ChrOptChoiceLocal42A::unitDbFlags");
static_assert(offsetof(ChrOptChoiceLocal42A, tailE0) == 224, "ChrOptChoiceLocal42A::tailE0");

struct ChrOptBuf42A {
    u32 optId;          // +0x00
    u8 sex;             // +0x04
    u8 pad05[59];       // +0x05..+0x3F
    u8 block40[16];     // +0x40 (oword[4])
    u8 block50[16];     // +0x50 (oword[5])
    u32 count60;        // +0x60 (a4[24])
    u32 choices[24];    // +0x64..+0xC3 (a4[25..48])
    u32 padC4;          // +0xC4
    Guid16W42A guidC8;  // +0xC8 (a4[50..53])
    i32 unitDbFlags;    // +0xD8 (a4[54])
    u8 byteDC;          // +0xDC (word[110] low)
    u8 flagDD;          // +0xDD (byte[221])
    u8 padDE[2];        // +0xDE..+0xDF
    u64 tailE0;         // +0xE0 (qword[28])
};
static_assert(offsetof(ChrOptBuf42A, block40) == 64, "ChrOptBuf42A::block40");
static_assert(offsetof(ChrOptBuf42A, count60) == 96, "ChrOptBuf42A::count60");
static_assert(offsetof(ChrOptBuf42A, choices) == 100, "ChrOptBuf42A::choices");
static_assert(offsetof(ChrOptBuf42A, guidC8) == 200, "ChrOptBuf42A::guidC8");
static_assert(offsetof(ChrOptBuf42A, unitDbFlags) == 216, "ChrOptBuf42A::unitDbFlags");
static_assert(offsetof(ChrOptBuf42A, flagDD) == 221, "ChrOptBuf42A::flagDD");
static_assert(offsetof(ChrOptBuf42A, tailE0) == 224, "ChrOptBuf42A::tailE0");

struct UnitOptVtbl42A {
    u8 pad00[904];
    const Guid16W42A* (__fastcall* getSlotGuid)(void* self, u32 idx, u32 zero); // +0x388 (904)
    u32 (__fastcall* getSlotVal)(void* self, u32 idx, u32 zero);                 // +0x390 (912)
    u8 pad398[16];
    void (__fastcall* fillOpt)(void* self, void* out, u32 zero);                 // +0x3A8 (936)
};
static_assert(offsetof(UnitOptVtbl42A, getSlotGuid) == 904, "UnitOptVtbl42A::getSlotGuid");
static_assert(offsetof(UnitOptVtbl42A, getSlotVal) == 912, "UnitOptVtbl42A::getSlotVal");
static_assert(offsetof(UnitOptVtbl42A, fillOpt) == 936, "UnitOptVtbl42A::fillOpt");

struct UnitOptSub8_42A {
    u8 pad00[520];
    const u8* customOptSrc; // +0x208 (520)
};
static_assert(offsetof(UnitOptSub8_42A, customOptSrc) == 520, "UnitOptSub8_42A::customOptSrc");

struct UnitOptSub49_42A {
    u8 pad00[828];
    u32 guid33C[4]; // +0x33C (828, 4B aligned)
};
static_assert(offsetof(UnitOptSub49_42A, guid33C) == 828, "UnitOptSub49_42A::guid33C");

struct UnitOptObj42A {
    UnitOptVtbl42A* vtbl;
    UnitOptSub8_42A* sub8;    // +0x08
    Guid16W42A* guidPtr10;    // +0x10
    u8 pad18[368];
    UnitOptSub49_42A* sub49;  // +0x188 (392 = qword[49])
};
static_assert(offsetof(UnitOptObj42A, sub8) == 8, "UnitOptObj42A::sub8");
static_assert(offsetof(UnitOptObj42A, guidPtr10) == 16, "UnitOptObj42A::guidPtr10");
static_assert(offsetof(UnitOptObj42A, sub49) == 392, "UnitOptObj42A::sub49");

struct ChrOptStateOut42A {
    u8 pad00[40];
    void* activeOpt;   // +0x28 (40)
    u32 pad30;
    u32 displayId34;   // +0x34 (52)
};
static_assert(offsetof(ChrOptStateOut42A, activeOpt) == 40, "ChrOptStateOut42A::activeOpt");
static_assert(offsetof(ChrOptStateOut42A, displayId34) == 52, "ChrOptStateOut42A::displayId34");

struct ChrOptSlotRec42A {
    u8 pad00[64];
    u32 maleDisplay;   // +0x40 (64)
    u32 femaleDisplay; // +0x44 (68)
    u8 pad48[132];
    std::int8_t altId; // +0xCC (204)
};
static_assert(offsetof(ChrOptSlotRec42A, maleDisplay) == 64, "ChrOptSlotRec42A::maleDisplay");
static_assert(offsetof(ChrOptSlotRec42A, femaleDisplay) == 68, "ChrOptSlotRec42A::femaleDisplay");
static_assert(offsetof(ChrOptSlotRec42A, altId) == 204, "ChrOptSlotRec42A::altId");

struct ChrOptIdxOut42A {
    u32 val;
    u8 valid;
    u8 flag5;
    u8 pad06[2];
};
static_assert(sizeof(ChrOptIdxOut42A) == 8, "ChrOptIdxOut42A size");

struct ZoneHierState42A {
    u32 areaIds[17]; // +0x00..+0x43
    i32 parentMode;  // +0x44 (68)
};
static_assert(offsetof(ZoneHierState42A, parentMode) == 68, "ZoneHierState42A::parentMode");

struct EquipItemDef42A {
    u8 pad00[24];
    const void* dbRec18; // +0x18 (24)
    u8 pad20[3];
    u8 subType23;        // +0x23 (35)
    u32 floatVal24;      // +0x24 (36)
    u8 stackCount28;     // +0x28 (40)
    u8 flags29;          // +0x29 (41)
    u8 pad2A[3];
    u8 param2D;          // +0x2D (45)
    u16 param2E;         // +0x2E (46)
    u8 pad30[8];
    u16 flags38;         // +0x38 (56)
    u16 displayId3A;     // +0x3A (58)
};
static_assert(offsetof(EquipItemDef42A, dbRec18) == 24, "EquipItemDef42A::dbRec18");
static_assert(offsetof(EquipItemDef42A, subType23) == 35, "EquipItemDef42A::subType23");
static_assert(offsetof(EquipItemDef42A, stackCount28) == 40, "EquipItemDef42A::stackCount28");
static_assert(offsetof(EquipItemDef42A, flags29) == 41, "EquipItemDef42A::flags29");
static_assert(offsetof(EquipItemDef42A, param2D) == 45, "EquipItemDef42A::param2D");
static_assert(offsetof(EquipItemDef42A, param2E) == 46, "EquipItemDef42A::param2E");
static_assert(offsetof(EquipItemDef42A, flags38) == 56, "EquipItemDef42A::flags38");
static_assert(offsetof(EquipItemDef42A, displayId3A) == 58, "EquipItemDef42A::displayId3A");

struct EquipSlot42A {
    u8 pad00[16];
    EquipItemDef42A* def; // +0x10 (16)
    u8 flags18;           // +0x18 (24)
    u8 pad19[7];
};
static_assert(offsetof(EquipSlot42A, def) == 16, "EquipSlot42A::def");
static_assert(offsetof(EquipSlot42A, flags18) == 24, "EquipSlot42A::flags18");

struct EquipInvBucket42A {
    i32 inlineCount;        // +0x00
    u32 pad04;
    EquipSlot42A** heapPtr; // +0x08
    u8 pad10[24];
    i32 heapCount;          // +0x28 (40)
    u32 pad2C[3];
};
static_assert(offsetof(EquipInvBucket42A, heapPtr) == 8, "EquipInvBucket42A::heapPtr");
static_assert(offsetof(EquipInvBucket42A, heapCount) == 40, "EquipInvBucket42A::heapCount");

struct EquipInv42A {
    u64 pad00;
    EquipInvBucket42A* buckets; // +0x08 (stride 56)
};
static_assert(offsetof(EquipInv42A, buckets) == 8, "EquipInv42A::buckets");

struct UnitDisplay42A {
    u32 flags00;
    u32 pad04;
    void* model8; // +0x08
};
static_assert(offsetof(UnitDisplay42A, model8) == 8, "UnitDisplay42A::model8");

struct AnimParamBlock42A {
    i32 ids[11];
    float weight;          // +0x2C
    u8 pad30[16];
    float row1[4];         // +0x40
    float row2[4];         // +0x50
    u64 tail60;            // +0x60
    float scale68;         // +0x68
};
static_assert(offsetof(AnimParamBlock42A, weight) == 44, "AnimParamBlock42A::weight");
static_assert(offsetof(AnimParamBlock42A, scale68) == 104, "AnimParamBlock42A::scale68");

struct Vec3W42A {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3W42A) == 12, "Vec3W42A size");

struct Mat43Buf42A {
    u8 pad00[48];
    Vec3W42A pos; // +0x30
    u8 pad3C[12];
};
static_assert(offsetof(Mat43Buf42A, pos) == 48, "Mat43Buf42A::pos");

struct SpellRangeBox42A {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};
static_assert(sizeof(SpellRangeBox42A) == 24, "SpellRangeBox42A size");

struct SpellCastVtblUnit42A {
    u8 pad00[448];
    const Vec3W42A* (__fastcall* getPos)(void* self, Vec3W42A* out); // +0x1C0 (448)
};
static_assert(offsetof(SpellCastVtblUnit42A, getPos) == 448, "SpellCastVtblUnit42A::getPos");

struct SpellCastPlayer42A {
    SpellCastVtblUnit42A* vtbl;
    u8 pad08[400];
    void* mover198; // +0x198 (qword[51])
};
static_assert(offsetof(SpellCastPlayer42A, mover198) == 408, "SpellCastPlayer42A::mover198");

struct SpellCastScale42A {
    u8 pad00[24];
    float scale; // +0x18 (24)
};
static_assert(offsetof(SpellCastScale42A, scale) == 24, "SpellCastScale42A::scale");

struct SpellCastEntry42A {
    u8 pad00[32];
    u32 boxId20;   // +0x20 (32)
    u32 flags24;   // +0x24 (36)
    u8 pad28[25];
    u8 mode41;     // +0x41 (65)
};
static_assert(offsetof(SpellCastEntry42A, boxId20) == 32, "SpellCastEntry42A::boxId20");
static_assert(offsetof(SpellCastEntry42A, flags24) == 36, "SpellCastEntry42A::flags24");
static_assert(offsetof(SpellCastEntry42A, mode41) == 65, "SpellCastEntry42A::mode41");

struct SpellCastAltBox42A {
    u32 pad00;
    u32 boxId; // +0x04
};
static_assert(offsetof(SpellCastAltBox42A, boxId) == 4, "SpellCastAltBox42A::boxId");

struct SpellCastTarget42A {
    u64 pad00;
    void* unit8;              // +0x08
    SpellCastScale42A* scale; // +0x10
    u8 pad18[360];
    SpellCastEntry42A* entry; // +0x180 (qword[48])
    u8 pad188[8];
    u8 moverA[32];            // +0x190 (qword[50])
    u8 moverB[32];            // +0x1B0 (qword[54])
    u8 pad1D0[680];
    SpellCastAltBox42A* alt;  // +0x478 (qword[143])
    u8 pad480[92];
    u32 state4DC;             // +0x4DC (1244)
};
static_assert(offsetof(SpellCastTarget42A, entry) == 384, "SpellCastTarget42A::entry");
static_assert(offsetof(SpellCastTarget42A, moverA) == 400, "SpellCastTarget42A::moverA");
static_assert(offsetof(SpellCastTarget42A, moverB) == 432, "SpellCastTarget42A::moverB");
static_assert(offsetof(SpellCastTarget42A, alt) == 1144, "SpellCastTarget42A::alt");
static_assert(offsetof(SpellCastTarget42A, state4DC) == 1244, "SpellCastTarget42A::state4DC");

struct SpellRangeReq42A {
    u64 pad00;
    SpellCastTarget42A* target; // +0x08
    u32 pad10;
    float radius14;             // +0x14 (20)
};
static_assert(offsetof(SpellRangeReq42A, target) == 8, "SpellRangeReq42A::target");
static_assert(offsetof(SpellRangeReq42A, radius14) == 20, "SpellRangeReq42A::radius14");

struct BoxRec42A {
    u32 id;
    float minX, minY, minZ, maxX, maxY, maxZ;
};
static_assert(offsetof(BoxRec42A, minX) == 4, "BoxRec42A::minX");

struct BoxWrap42A {
    u8 pad00[12];
    float minX, minY, minZ, maxX, maxY, maxZ;
    u64 pad24;
};
static_assert(offsetof(BoxWrap42A, minX) == 12, "BoxWrap42A::minX");

struct AreaPos42A {
    u8 pad00[688];
    float posX; // +0x2B0 (688)
    float posY; // +0x2B4 (692)
};
static_assert(offsetof(AreaPos42A, posX) == 688, "AreaPos42A::posX");
static_assert(offsetof(AreaPos42A, posY) == 692, "AreaPos42A::posY");

struct AreaTile42A {
    u8 pad00[124];
    u32 areaId; // +0x7C (124)
};
static_assert(offsetof(AreaTile42A, areaId) == 124, "AreaTile42A::areaId");

struct AreaMapNode42A {
    u8 pad00[40];
    AreaTile42A* defaultTile; // +0x28 (40)
};
static_assert(offsetof(AreaMapNode42A, defaultTile) == 40, "AreaMapNode42A::defaultTile");

struct AreaWorld42A {
    u8 pad00[16];
    AreaMapNode42A* slots[2]; // +0x10
    u32 activeSlot;           // +0x20 (32)
    u8 pad24[60];
    AreaPos42A* camPos;       // +0x60 (96)
};
static_assert(offsetof(AreaWorld42A, activeSlot) == 32, "AreaWorld42A::activeSlot");
static_assert(offsetof(AreaWorld42A, camPos) == 96, "AreaWorld42A::camPos");

struct AreaWeatherMgr42A {
    u8 pad00[4416];
    u32 weatherKind1140;     // +0x1140 (4416)
    u8 pad1144[4];
    AreaWorld42A* world1148; // +0x1148 (4424)
    u32 pad1150;
    float curIntensity;      // +0x1154 (4436)
    float prevIntensity;     // +0x1158 (4440)
    float targetIntensity;   // +0x115C (4444)
    float clampedCur;        // +0x1160 (4448)
    float clampedPrev;       // +0x1164 (4452)
    u32 pad1168;
    u32 startTimeA;          // +0x116C (4460)
    u32 startTimeB;          // +0x1170 (4464)
    u32 activeType;          // +0x1174 (4468)
    u32 activeAreaId;        // +0x1178 (4472)
    u8 instantFlag;          // +0x117C (4476)
    u8 smoothFlag;           // +0x117D (4477)
    u8 pad117E[2];
    float scaleStart;        // +0x1180 (4480)
    float scalePrev;         // +0x1184 (4484)
    float scaleCur;          // +0x1188 (4488)
    u32 tintArgb;            // +0x118C (4492)
    u32 particleKitId;       // +0x1190 (4496)
    u32 pad1194;
    u32 pendAreaId;          // +0x1198 (4504)
    u32 pendType;            // +0x119C (4508)
    float pendIntensity;     // +0x11A0 (4512)
    u32 pad11A4;
    const void* pendRec;     // +0x11A8 (4520)
    u32 pendSoundKit;        // +0x11B0 (4528)
    u8 pendSmooth;           // +0x11B4 (4532)
    u8 pad11B5[3];
    float pendScale;         // +0x11B8 (4536)
    u8 pad11BC[4];
    u8 hasPending;           // +0x11C0 (4544)
    u8 isBusy;               // +0x11C1 (4545)
    u8 pad11C2[46];
    u32 activeSoundHandle;   // +0x11F0 (4592)
    u8 pad11F4[140];
    const void* activeRec;   // +0x1280 (4736)
    u32 activeSoundKit;      // +0x1288 (4744)
};
static_assert(offsetof(AreaWeatherMgr42A, world1148) == 4424, "AreaWeatherMgr42A::world1148");
static_assert(offsetof(AreaWeatherMgr42A, curIntensity) == 4436, "AreaWeatherMgr42A::curIntensity");
static_assert(offsetof(AreaWeatherMgr42A, activeType) == 4468, "AreaWeatherMgr42A::activeType");
static_assert(offsetof(AreaWeatherMgr42A, scaleCur) == 4488, "AreaWeatherMgr42A::scaleCur");
static_assert(offsetof(AreaWeatherMgr42A, particleKitId) == 4496, "AreaWeatherMgr42A::particleKitId");
static_assert(offsetof(AreaWeatherMgr42A, pendRec) == 4520, "AreaWeatherMgr42A::pendRec");
static_assert(offsetof(AreaWeatherMgr42A, hasPending) == 4544, "AreaWeatherMgr42A::hasPending");
static_assert(offsetof(AreaWeatherMgr42A, activeSoundHandle) == 4592, "AreaWeatherMgr42A::activeSoundHandle");
static_assert(offsetof(AreaWeatherMgr42A, activeRec) == 4736, "AreaWeatherMgr42A::activeRec");
static_assert(offsetof(AreaWeatherMgr42A, activeSoundKit) == 4744, "AreaWeatherMgr42A::activeSoundKit");

struct UnitSyncVtbl42A {
    u8 pad00[32];
    const void* (__fastcall* getVisual)(void* self, u32 zero); // +0x20 (32)
};
static_assert(offsetof(UnitSyncVtbl42A, getVisual) == 32, "UnitSyncVtbl42A::getVisual");

struct UnitSyncModelVtbl42A {
    u64 pad00;
    void (__fastcall* getGuid)(void* self, Guid16W42A* out); // +0x08
};
static_assert(offsetof(UnitSyncModelVtbl42A, getGuid) == 8, "UnitSyncModelVtbl42A::getGuid");

struct UnitSyncModel42A {
    UnitSyncModelVtbl42A* vtbl;
};

struct UnitSyncVisualHost42A {
    UnitSyncVtbl42A* vtbl;
};

struct UnitSyncDisp42A {
    u8 pad00[8];
    u8 guidAnchor8[40];
    UnitSyncModel42A* model30;        // +0x30 (48)
    u8 pad38[456];
    UnitSyncVisualHost42A* visHost200;// +0x200 (512)
};
static_assert(offsetof(UnitSyncDisp42A, model30) == 48, "UnitSyncDisp42A::model30");
static_assert(offsetof(UnitSyncDisp42A, visHost200) == 512, "UnitSyncDisp42A::visHost200");

struct UnitSyncDispatchVtbl42A {
    u64 pad00;
    u64 (__fastcall* dispatch)(
        void* self, u32 id, const Guid16W42A* guid, float scale, void* a5, void* a6, u64 z1, u64 z2);
};

} // namespace

extern "C" {
void w42a_Db2GetRecord(void* db, u32 id, void* a3, void* status); // 0x1408644B0
const void* w42a_Db2GetRecordRet(void* db, u32 id, void* a3, void* status); // 0x1408644B0
void w42a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w42a_Db2RangeCopy(const void* req, void* outIter); // 0x140239250
i32 w42a_Db2GetBitfield64(const void* tableDef, const void* rec); // 0x140864340
void w42a_SparseFind(const void* map, void* outPair, const i32* key); // 0x14022E4A0

void w42a_ChrOptInit(void* buf); // 0x1405F64F0
void w42a_ChrOptFinalize(void* buf); // 0x1405FBFF0
void w42a_ChrOptCopyAssign(void* dst, const void* src); // 0x1405C51A0
i32 w42a_UnitDbFlags(const void* unit); // 0x141245F68
const Guid16W42A* w42a_GetActivePlayerGuid(); // 0x141269370
ChrOptIdxOut42A* w42a_SlotIndexLookup(ChrOptIdxOut42A* out, u32 idx); // 0x1405E0AB0
const void* w42a_UnitFindSlotObj(const void* unit, u32 slotIdx); // 0x1412479F0
u32 w42a_SlotGetA(const void* obj); // 0x14140D3C0
u32 w42a_SlotGetB(const void* obj); // 0x14140D600
u32 w42a_UnitGetDisplayId(const void* unit); // 0x1412CBBD0
u32 w42a_UnitGetAltDisplayId(const void* unit); // 0x1412C9FF0
const void* w42a_GetDisplayRec(u32 dispId); // 0x14070A280
u32 w42a_DispRecGetModelId(const void* rec); // 0x1405CCD20
u16 w42a_DispRecGetRaceId(const void* rec); // 0x140248A60
const void* w42a_GetRaceRec(u32 raceId); // 0x14070A510
u32 w42a_RaceRecGetFlags(const void* rec); // 0x140248DF0
u8 w42a_ModelRecGetFlags(const void* rec); // 0x1413DCF80
std::int8_t w42a_ModelRecGetAltId(const void* rec); // 0x1405C5B10
const Db2TableDef42A* w42a_GetChrOptTableDef(); // 0x14073B9F0
const void* w42a_GetUnitModel(void* sub8); // 0x141296140
u8 w42a_ModelIsLoaded(const void* model); // 0x141A574E0
u32 w42a_ModelGetAnim(void* model, u32 track); // 0x141A56960
u32 w42a_ModelGetTrackId(void* model, u32 track, u32 zero); // 0x141A56920

const Db2TableDef42A* w42a_GetZoneTableDef(); // 0x140808DF0
u16 w42a_ZoneRecGetDefault(const void* rec); // 0x1409A7490
u16 w42a_ZoneRecGetEntry(const void* rec); // 0x1409A72C0

std::int8_t w42a_MountSlotGetTrack(const void* rec); // 0x14130BDD0
std::int8_t w42a_MountSlotGetNext(const void* rec); // 0x14130BFB0
u8 w42a_MountSlotGetCount(const void* rec); // 0x14130C8F0
void w42a_MountGrowVec(void* disp, void* def, void* ctx); // 0x141319770
float w42a_MountGetSpeed(void* disp, void* def); // 0x141310300
u16 w42a_MountDefGetFlags(const void* dbRec); // 0x14130E140
i32 w42a_MountDefGetAnimVal(const void* dbRec); // 0x1410EFE10
u32 w42a_ModelFindAnim(void* model, u32 animId, u32 flag); // 0x141A57020
i32 w42a_MountCalcAnimSpeed(void* disp, void* def); // 0x141310400
void w42a_MountAdjustAnim(void* disp, void* def, void* unused, i32* ioAnim); // 0x14131E180
void w42a_MountResolveTrackBlend(
    u8* ioMode, u16* ioBlend, u32 a3, void* slot, u8 flag5, void* prevSlot, u8 prevFlags, u16 prevBlend, char silent); // 0x141311B80
void w42a_MountSetTrackAnim(
    void* disp, i32 track, u32 animId, i32 flag, i32 val, float speed, i32 a7, i32 a8, char mode, u16 blend); // 0x14131A010
u8 w42a_ModelHasTrack(void* model, u32 track); // 0x141A57210
void w42a_ModelSetTrackAnim(
    void* model, i32 track, u32 animId, i32 flag, i32 val, float speed, i32 a7, i32 a8, char mode, u16 blend, u32 z, float w); // 0x141A579A0
void w42a_ModelGetAnimState(void* model, i32 track, void* outState); // 0x141A56940
void w42a_ModelPlayTrackFade(void* model, i32 track, u8 mode, u8 a4, u8 a5, i32 z, u16 blend); // 0x141A58140
u32 w42a_MountPickFallbackAnim(
    void* disp, u32 a2, u32 a3, u32 a4, void* a5, void* a6, u32 a7, void* a8); // 0x1413112A0
void w42a_MountUpdatePost(void* disp, u32 state); // 0x141319920

void* w42a_GetActivePlayer(); // 0x1412696F0
u8 w42a_SpellGetCastMode(void* target, u32* outId, u32 z1, u32 z2, void* z3, void* z4); // 0x14135E760
void w42a_SpellBroadcastRange(void* player, u32 id, u32* idPtr, float* radiusPtr); // 0x1410CD940
i32 w42a_IsPvpOrSpecialMode(); // 0x1409BCEB0
void w42a_MoverEvalPos(const void* moverA, Vec3W42A* out, const void* moverB); // 0x14118EF40
void w42a_MoverEvalQuat(const void* moverA, float* outQuat); // 0x14118F250
const BoxWrap42A* w42a_ModelGetBounds(BoxWrap42A* out, void* model); // 0x141A56D40
void w42a_ModelGetAnimInfo(void* model, u32 track, void* outBlock); // 0x141A56940
void w42a_ModelEvalBoneBox(void* model, i32 a2, i32 a3, void* outBox); // 0x141A57030
void w42a_XformFromQuat(void* outXform, const float* quat); // 0x141594190
const float* w42a_XformInvert(void* xform, void* outMat); // 0x1415952C0
void w42a_Vec4ToVec3(Vec3W42A* out, const float* inVec); // 0x14159B130

void w42a_WeatherStopSound(); // 0x141ACA060
void w42a_WeatherStartSound(); // 0x141AC9860
u8 w42a_WeatherRecGetSound(const void* rec); // 0x141A94BC0
const void* w42a_MapFindAreaTile(const void* mapNode, u32 tileX, u32 tileY); // 0x141A4E860
u16 w42a_AreaRecGetSound(const void* rec); // 0x141A94DB0
u32 w42a_WeatherGetActiveType(const void* mgr); // 0x141A99130
u32 w42a_Db2CountForeignKey(void* db, u32 key); // 0x140864410
u8 w42a_WeatherRecGetOverride(const void* rec); // 0x1413D4150
float w42a_WeatherRecGetColor(const void* rec, u32 channel); // 0x141A94AF0
u32 w42a_WeatherRecGetKitId(const void* rec); // 0x141A94FC0
float w42a_WeatherRecGetScale(const void* rec); // 0x1415D5400
u32 w42a_GetGameTimeMs(); // 0x14097B680

void w42a_UnitSyncReset(); // 0x1413FBDC0
u8 w42a_UnitSyncIsSuppressed(const void* disp); // 0x1413FBD80
u32 w42a_VisRecGetSpellId(const void* rec); // 0x1413DEDE0
float w42a_UnitSyncGetScale(const void* disp); // 0x1413E7F30

extern u8 g_w42a_ChrOptDb_142CCF250[];       // 0x142CCF250
extern u8 g_w42a_ChrSlotDb_142CC95A0[];      // 0x142CC95A0
extern u64 g_w42a_ChrOptLink_142CD2EF8;      // 0x142CD2EF8
extern u64 g_w42a_ZoneHierLink_142D04E88;    // 0x142D04E88
extern u8 g_w42a_MountSlotDb_142CFED10[];    // 0x142CFED10
extern u32 g_w42a_MountSlotCount_142F90E90;  // 0x142F90E90
extern u16 g_w42a_MountAnimMax_142F90E94;    // 0x142F90E94
extern u8 g_w42a_SpellBoxDb_142CDE480[];     // 0x142CDE480
extern u8 g_w42a_WeatherDisable_143246B68;   // 0x143246B68
extern u8 g_w42a_AreaDb_142D16350[];         // 0x142D16350
extern u8 g_w42a_WeatherFkDb_142D1BC70[];    // 0x142D1BC70
extern void*** g_w42a_UnitSyncSink_142BC1308;// 0x142BC1308
}

namespace wow {

static constexpr char kDbTypesPathW42A[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr char kChrOptRttiW42A[] = ".?AUChrCustomizationOptionChoice@@";

// 0x141415A10 (2777B)
u64 UnitBuildChrCustomizationOption(void* rawOutState, void* rawUnit, char forceFlag, u32* rawOpt) {
    auto* outState = static_cast<ChrOptStateOut42A*>(rawOutState);
    auto* unit = static_cast<UnitOptObj42A*>(rawUnit);
    auto* opt = reinterpret_cast<ChrOptBuf42A*>(rawOpt);

    ChrOptChoiceLocal42A local{};
    w42a_ChrOptInit(&local);
    local.unitDbFlags = -1;
    local.tailE0 = 1672uLL;
    local.count60 = 0;
    local.wordDC = 0;
    w42a_ChrOptFinalize(&local);
    w42a_ChrOptCopyAssign(opt, &local);

    std::memcpy(opt->block40, local.block40, 16);
    std::memcpy(opt->block50, local.block50, 16);
    opt->count60 = local.count60;
    std::memcpy(opt->choices, local.slots64, sizeof(local.slots64));
    opt->guidC8 = local.guidC8;
    opt->unitDbFlags = local.unitDbFlags;
    std::memcpy(&opt->byteDC, &local.wordDC, 2);
    opt->tailE0 = local.tailE0;
    if (local.capFlags >= 0) {
        w42a_SMemFree(local.heapPtr, kChrOptRttiW42A, -6);
    }

    std::memcpy(&opt->guidC8, unit->sub49->guid33C, 16);
    opt->unitDbFlags = w42a_UnitDbFlags(unit);
    const Guid16W42A* activeGuid = w42a_GetActivePlayerGuid();
    opt->flagDD = (activeGuid->lo == unit->guidPtr10->lo && activeGuid->hi == unit->guidPtr10->hi) ? 1 : 0;
    unit->vtbl->fillOpt(unit, opt, 0);

    for (u32 i = 0; i < 3; ++i) {
        const Guid16W42A* sg = unit->vtbl->getSlotGuid(unit, i, 0);
        if (sg) {
            *reinterpret_cast<Guid16W42A*>(opt->block40 + 12 + i * 8) = *sg;
            *reinterpret_cast<u32*>(opt->block40 + i * 4) = unit->vtbl->getSlotVal(unit, i, 0);
        }
    }
    for (u32 i = 0; i < 12; ++i) {
        ChrOptIdxOut42A idxOut{};
        w42a_SlotIndexLookup(&idxOut, i);
        u32 key = idxOut.valid ? idxOut.val : 0xFFFFFFFFu;
        const void* slotObj = w42a_UnitFindSlotObj(unit, key);
        if (slotObj) {
            opt->choices[i] = w42a_SlotGetA(slotObj);
            opt->choices[12 + i] = w42a_SlotGetB(slotObj);
        }
    }

    u32 dispId = w42a_UnitGetDisplayId(unit);
    u8 valid = 1;
    if (!forceFlag) {
        u8 found = 0;
        const void* dispRec = w42a_GetDisplayRec(dispId);
        const void* modelRec = nullptr;
        bool raceFlag = false;
        Db2Status42A st{};
        if (dispRec) {
            u32 modelId = w42a_DispRecGetModelId(dispRec);
            modelRec = w42a_Db2GetRecordRet(g_w42a_ChrOptDb_142CCF250, modelId, nullptr, &st);
            u16 raceId = w42a_DispRecGetRaceId(dispRec);
            const void* raceRec = w42a_GetRaceRec(raceId);
            if (raceRec) {
                raceFlag = (w42a_RaceRecGetFlags(reinterpret_cast<const u8*>(raceRec) + 24) & 4u) != 0;
            }
        }
        if (unit->sub8->customOptSrc) {
            w42a_ChrOptCopyAssign(opt, unit->sub8->customOptSrc + 96);
            valid = 1;
            found = 1;
        } else {
            const auto* slotRec = static_cast<const ChrOptSlotRec42A*>(
                w42a_Db2GetRecordRet(g_w42a_ChrSlotDb_142CC95A0, opt->optId, nullptr, &st));
            if (!slotRec || !raceFlag) {
                valid = 0;
            } else if (modelRec && (w42a_ModelRecGetFlags(modelRec) & 1u) == 0) {
                found = 0;
            } else {
                const ChrOptSlotRec42A* fbRec = nullptr;
                if (modelRec) {
                    std::int8_t altModel = w42a_ModelRecGetAltId(modelRec);
                    fbRec = static_cast<const ChrOptSlotRec42A*>(
                        w42a_Db2GetRecordRet(g_w42a_ChrSlotDb_142CC95A0, static_cast<u32>(altModel), nullptr, &st));
                }
                const auto* altRec = static_cast<const ChrOptSlotRec42A*>(
                    w42a_Db2GetRecordRet(g_w42a_ChrSlotDb_142CC95A0, static_cast<u32>(slotRec->altId), nullptr, &st));
                u32 curDisp = opt->sex ? slotRec->femaleDisplay : slotRec->maleDisplay;
                u32 altDisp = altRec ? (opt->sex ? altRec->femaleDisplay : altRec->maleDisplay) : 0xFFFFFFFFu;
                if (curDisp == dispId) {
                    valid = 1;
                    found = 1;
                } else if (altRec && altDisp == dispId) {
                    opt->optId = static_cast<u32>(slotRec->altId);
                    valid = 1;
                    found = 1;
                } else if (fbRec) {
                    opt->optId = static_cast<u32>(w42a_ModelRecGetAltId(modelRec));
                    valid = 1;
                    found = 1;
                } else {
                    valid = 0;
                }
            }
        }
        if (modelRec && (w42a_ModelRecGetFlags(modelRec) & 1u) == 0 && found) {
            std::memset(opt->choices, 0, sizeof(opt->choices));
            Db2RangeQuery42A req{};
            req.cursor = -1;
            req.key = static_cast<i32>(w42a_DispRecGetModelId(dispRec));
            req.inlinePtr = req.inlineBuf;
            req.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
            req.filterKey = req.key;
            *reinterpret_cast<u64*>(req.inlineBuf + 8192) = g_w42a_ChrOptLink_142CD2EF8;
            Db2RangeIter42A iter{};
            w42a_Db2RangeCopy(&req, &iter);
            Db2RangeOut42A out{};
            out.cursor = -1;
            out.inlinePtr = out.inlineBuf;
            out.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
            out.endSentinel = -1;
            while (iter.cursor != -1) {
                const auto* row = static_cast<const u8*>(iter.vtbl()->getCurrent(iter.impl, &iter.cursor));
                const Db2TableDef42A* tdef = w42a_GetChrOptTableDef();
                const Db2PackedRange42A* pr = tdef->packedRange;
                bool isPacked = pr && (static_cast<u64>(reinterpret_cast<uintptr_t>(row) - pr->basePtr) <
                                       static_cast<u64>(pr->rowCount * pr->rowStride));
                u32 colVal = 0;
                std::int8_t colIdx = 0;
                if (isPacked) {
                    const Db2ColMeta42A& c0 = tdef->cols[0];
                    switch (c0.storageType) {
                    case 1:
                        colVal = static_cast<u32>(db2_read_bits_42a(row, c0.bitOffset, c0.bitWidth));
                        break;
                    case 2: {
                        i32 key = w42a_Db2GetBitfield64(tdef, row);
                        const Db2SparseMap42A* m = &tdef->sparseMaps[0];
                        const Db2HashSlot42A* s = db2_find_sparse_42a(m, key);
                        colVal = (s == m->slots + m->capacity) ? c0.bitOffset : s->val;
                        break;
                    }
                    case 3: {
                        u32 pi = static_cast<u32>(db2_read_bits_42a(row, c0.bitOffset, c0.bitWidth));
                        colVal = tdef->pallets[0][pi];
                        break;
                    }
                    case 5:
                        colVal = static_cast<u32>(db2_read_signed_bits_42a(row, c0.bitOffset, c0.bitWidth));
                        break;
                    default:
                        break;
                    }
                    const Db2ColMeta42A& c1 = tdef->cols[1];
                    switch (c1.storageType) {
                    case 1:
                        colIdx = static_cast<std::int8_t>(db2_read_bits_42a(row, c1.bitOffset, c1.bitWidth));
                        break;
                    case 2: {
                        i32 key = w42a_Db2GetBitfield64(tdef, row);
                        const Db2SparseMap42A* m = &tdef->sparseMaps[1];
                        const Db2HashSlot42A* s = db2_find_sparse_42a(m, key);
                        colIdx = static_cast<std::int8_t>((s == m->slots + m->capacity) ? c1.bitOffset : s->val);
                        break;
                    }
                    case 3: {
                        u32 pi = static_cast<u32>(db2_read_bits_42a(row, c1.bitOffset, c1.bitWidth));
                        colIdx = static_cast<std::int8_t>(tdef->pallets[3][pi]);
                        break;
                    }
                    case 5:
                        colIdx = static_cast<std::int8_t>(db2_read_signed_bits_42a(row, c1.bitOffset, c1.bitWidth));
                        break;
                    default:
                        break;
                    }
                } else {
                    colVal = *reinterpret_cast<const u32*>(row + tdef->metaBase->colOffsets[0]);
                    colIdx = *reinterpret_cast<const std::int8_t*>(row + tdef->metaBase->colOffsets[1]);
                }
                opt->choices[colIdx] = colVal;
                iter.vtbl()->advance(iter.impl, &iter.cursor);
            }
            if (out.capFlags >= 0) {
                w42a_SMemFree(out.inlinePtr, kDbTypesPathW42A, -1);
            }
            if (iter.capFlags >= 0) {
                w42a_SMemFree(reinterpret_cast<void*>(iter.heapPtr), kDbTypesPathW42A, -1);
            }
            if (req.capFlags >= 0) {
                w42a_SMemFree(req.inlinePtr, kDbTypesPathW42A, -1);
            }
        }
        valid = found;
    } else {
        dispId = w42a_UnitGetAltDisplayId(unit);
    }

    outState->displayId34 = dispId;
    void* model = const_cast<void*>(w42a_GetUnitModel(unit->sub8));
    u64 ret = 0;
    if (model && w42a_ModelIsLoaded(model)) {
        rawOpt[57] = w42a_ModelGetAnim(model, 0xFFFFFFFFu);
        ret = w42a_ModelGetTrackId(model, 0xFFFFFFFFu, 0);
        rawOpt[56] = static_cast<u32>(ret);
    }
    outState->activeOpt = valid ? rawOpt : nullptr;
    return ret;
}

// 0x1409A9360 (2347B)
u64 Db2CollectZoneHierarchyEntries(void* rawOut, i32 zoneId, u32* outCount, u32* outDefaultId) {
    auto* out = static_cast<ZoneHierState42A*>(rawOut);
    Db2RangeQuery42A req{};
    req.cursor = -1;
    req.key = zoneId;
    req.inlinePtr = req.inlineBuf;
    req.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
    req.filterKey = zoneId;
    *reinterpret_cast<u64*>(req.inlineBuf + 8192) = g_w42a_ZoneHierLink_142D04E88;

    Db2RangeIter42A iter{};
    w42a_Db2RangeCopy(&req, &iter);
    Db2RangeOut42A outBuf{};
    outBuf.cursor = -1;
    outBuf.inlinePtr = outBuf.inlineBuf;
    outBuf.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
    outBuf.endSentinel = -1;

    while (iter.cursor != -1) {
        const auto* row = static_cast<const u8*>(iter.vtbl()->getCurrent(iter.impl, &iter.cursor));
        const Db2TableDef42A* tdef = w42a_GetZoneTableDef();
        const Db2PackedRange42A* pr = tdef->packedRange;
        bool isPacked = pr && (static_cast<u64>(reinterpret_cast<uintptr_t>(row) - pr->basePtr) <
                               static_cast<u64>(pr->rowCount * pr->rowStride));
        u8 kind = 0;
        if (isPacked) {
            const Db2ColMeta42A& c0 = tdef->cols[0];
            switch (c0.storageType) {
            case 1:
                kind = static_cast<u8>(db2_read_bits_42a(row, c0.bitOffset, c0.bitWidth));
                break;
            case 2: {
                i32 key = w42a_Db2GetBitfield64(tdef, row);
                const Db2SparseMap42A* m = &tdef->sparseMaps[0];
                const Db2HashSlot42A* s = db2_find_sparse_42a(m, key);
                kind = static_cast<u8>((s == m->slots + m->capacity) ? c0.bitOffset : s->val);
                break;
            }
            case 3: {
                u32 pi = static_cast<u32>(db2_read_bits_42a(row, c0.bitOffset, c0.bitWidth));
                kind = static_cast<u8>(tdef->pallets[0][pi]);
                break;
            }
            case 5:
                kind = static_cast<u8>(db2_read_signed_bits_42a(row, c0.bitOffset, c0.bitWidth));
                break;
            default:
                break;
            }
        } else {
            kind = row[tdef->metaBase->colOffsets[0]];
        }

        bool match = (!kind) || (kind < 0x59u && (kind == 21 ? (out->parentMode == 0) : (kind == static_cast<u32>(out->parentMode))));
        if (match) {
            u16 childId = 0;
            if (isPacked) {
                const Db2ColMeta42A& c1 = tdef->cols[1];
                switch (c1.storageType) {
                case 1:
                    childId = static_cast<u16>(db2_read_bits_42a(row, c1.bitOffset, c1.bitWidth));
                    break;
                case 2: {
                    i32 key = w42a_Db2GetBitfield64(tdef, row);
                    const Db2SparseMap42A* m = &tdef->sparseMaps[1];
                    const Db2HashSlot42A* s = db2_find_sparse_42a(m, key);
                    childId = static_cast<u16>((s == m->slots + m->capacity) ? c1.bitOffset : s->val);
                    break;
                }
                case 3: {
                    u32 pi = static_cast<u32>(db2_read_bits_42a(row, c1.bitOffset, c1.bitWidth));
                    childId = static_cast<u16>(tdef->pallets[3][pi]);
                    break;
                }
                case 5:
                    childId = static_cast<u16>(db2_read_signed_bits_42a(row, c1.bitOffset, c1.bitWidth));
                    break;
                default:
                    break;
                }
            } else {
                childId = *reinterpret_cast<const u16*>(row + tdef->metaBase->colOffsets[1]);
            }

            if (childId) {
                Db2CollectZoneHierarchyEntries(out, static_cast<i32>(childId), outCount, outDefaultId);
            } else {
                u16 isLeaf = 0;
                if (isPacked) {
                    const Db2ColMeta42A& c2 = tdef->cols[2];
                    switch (c2.storageType) {
                    case 1:
                        isLeaf = static_cast<u16>(db2_read_bits_42a(row, c2.bitOffset, c2.bitWidth));
                        break;
                    case 2: {
                        i32 key = w42a_Db2GetBitfield64(tdef, row);
                        const Db2SparseMap42A* m = &tdef->sparseMaps[2];
                        struct PairOut { u64 pad; const Db2HashSlot42A* slot; } pair{};
                        w42a_SparseFind(m, &pair, &key);
                        isLeaf = static_cast<u16>((pair.slot == m->slots + m->capacity) ? c2.bitOffset : pair.slot->val);
                        break;
                    }
                    case 3: {
                        u32 pi = static_cast<u32>(db2_read_bits_42a(row, c2.bitOffset, c2.bitWidth));
                        isLeaf = static_cast<u16>(tdef->pallets[6][pi]);
                        break;
                    }
                    case 5:
                        isLeaf = static_cast<u16>(db2_read_signed_bits_42a(row, c2.bitOffset, c2.bitWidth));
                        break;
                    default:
                        break;
                    }
                } else {
                    isLeaf = *reinterpret_cast<const u16*>(row + tdef->metaBase->colOffsets[2]);
                }

                if (isLeaf) {
                    if (*outCount < 17u) {
                        out->areaIds[(*outCount)++] = w42a_ZoneRecGetEntry(row);
                    }
                } else {
                    u16 defId = w42a_ZoneRecGetDefault(row);
                    if (defId) {
                        *outDefaultId = defId;
                    }
                }
            }
        }
        iter.vtbl()->advance(iter.impl, &iter.cursor);
    }

    if (outBuf.capFlags >= 0) {
        w42a_SMemFree(outBuf.inlinePtr, kDbTypesPathW42A, -1);
    }
    if (iter.capFlags >= 0) {
        w42a_SMemFree(reinterpret_cast<void*>(iter.heapPtr), kDbTypesPathW42A, -1);
    }
    if (req.capFlags >= 0) {
        w42a_SMemFree(req.inlinePtr, kDbTypesPathW42A, -1);
    }
    return 0;
}

// 0x141310A00 (1780B)
u64 UnitEquipOrClearItemDisplaySlot(
    void* rawDisplay, void* rawSlot, void** ioPrevSlot, char* ioFlags, u16* ioTrack,
    const void* rawInv, void* rawCtx, u32 itemId, i32 slotIdx, char silentFlag) {
    auto* disp = static_cast<UnitDisplay42A*>(rawDisplay);
    auto* slot = static_cast<EquipSlot42A*>(rawSlot);
    auto* prevSlot = static_cast<EquipSlot42A*>(*ioPrevSlot);
    auto* inv = static_cast<const EquipInv42A*>(rawInv);

    char prevFlags = *ioFlags;
    u16 prevBlend = *ioTrack;
    *ioFlags = static_cast<char>(prevFlags & 0xF0);
    *ioTrack = 0;
    *ioPrevSlot = slot;

    Db2Status42A st{};
    const auto* rec = static_cast<const u8*>(w42a_Db2GetRecordRet(g_w42a_MountSlotDb_142CFED10, itemId, nullptr, &st));
    if (!rec) {
        return 0;
    }
    const u8* recBody = rec + 4;
    i32 track = w42a_MountSlotGetTrack(recBody);
    bool isDefault = (slotIdx == 0);
    bool clearOnly = (!slot || (slot->flags18 & 0x10u) != 0);
    bool hasDef = (slot && (slot->flags18 & 0x20u) != 0);

    if (!clearOnly) {
        slot->flags18 = static_cast<u8>((slot->flags18 & 0xDDu) | 8u);
        EquipItemDef42A* def = slot->def;
        if (def && def->displayId3A < g_w42a_MountAnimMax_142F90E94) {
            bool shadowed = false;
            i32 nextTrack = w42a_MountSlotGetNext(recBody);
            while (static_cast<u32>(nextTrack) < g_w42a_MountSlotCount_142F90E90) {
                const EquipInvBucket42A* bkt = &inv->buckets[slotIdx + 2 * nextTrack];
                i32 cnt = (bkt->inlineCount == -1 || bkt->heapCount == -1) ? bkt->inlineCount : bkt->heapCount;
                for (i32 k = cnt - 1; k >= 0; --k) {
                    EquipSlot42A** arr = (bkt->heapCount == -1) ? bkt->heapPtr : reinterpret_cast<EquipSlot42A**>(const_cast<EquipInvBucket42A*>(bkt));
                    EquipSlot42A* other = arr[k];
                    if (other && (other->flags18 & 0x10u) == 0) {
                        if (other->def == def) {
                            slot->flags18 |= 0x22u;
                            shadowed = true;
                        }
                        break;
                    }
                }
                if (shadowed) {
                    break;
                }
                const auto* nextRec = static_cast<const u8*>(
                    w42a_Db2GetRecordRet(g_w42a_MountSlotDb_142CFED10, static_cast<u32>(nextTrack), nullptr, &st));
                nextTrack = nextRec ? w42a_MountSlotGetNext(nextRec + 4) : -1;
            }

            if (!shadowed) {
                if (def->flags38 & 0x10u) {
                    w42a_MountGrowVec(disp, def, rawCtx);
                }
                u32 animId = def->displayId3A;
                float speed = w42a_MountGetSpeed(disp, def);
                i32 animVal = 0;
                if (w42a_MountDefGetFlags(def->dbRec18) & 8u) {
                    speed = 0.0f;
                    animVal = w42a_MountDefGetAnimVal(def->dbRec18);
                } else if (def->flags38 & 0x24u) {
                    speed = 0.0f;
                    if (speed >= 0.0f) {
                        animVal = static_cast<i32>(def->stackCount28 * w42a_ModelFindAnim(disp->model8, animId, def->subType23));
                    }
                } else {
                    animVal = w42a_MountCalcAnimSpeed(disp, def);
                    w42a_MountAdjustAnim(disp, def, nullptr, &animVal);
                }
                if (animVal < 0) {
                    animVal = 0;
                }
                u8 mode = def->param2D;
                u16 blend = def->param2E;
                w42a_MountResolveTrackBlend(
                    &mode, &blend, isDefault ? 1u : 0u, slot, hasDef ? 1 : 0, prevSlot, static_cast<u8>(prevFlags), prevBlend, silentFlag);
                if (def->flags29 & 2u) {
                    slot->flags18 |= 4u;
                } else {
                    slot->flags18 &= 0xFBu;
                }
                def->flags38 &= 0xF9FFu;
                *reinterpret_cast<float*>(&def->floatVal24) = speed;
                if (track >= 0xBD) {
                    w42a_MountSetTrackAnim(
                        disp, -1, animId, def->subType23, animVal, speed, isDefault ? 1 : 0, def->stackCount28, static_cast<char>(mode), blend);
                } else {
                    w42a_ModelHasTrack(disp->model8, static_cast<u32>(track));
                    i32 endTrack = track + w42a_MountSlotGetCount(recBody);
                    for (i32 t = track; t <= endTrack; ++t) {
                        if (w42a_ModelHasTrack(disp->model8, static_cast<u32>(t))) {
                            w42a_ModelSetTrackAnim(
                                disp->model8, t, animId, def->subType23, animVal, speed, isDefault ? 1 : 0, def->stackCount28,
                                static_cast<char>(mode), blend, 0, 1.0f);
                        }
                    }
                }
            }
        }
    }

    if (clearOnly && w42a_ModelHasTrack(disp->model8, static_cast<u32>(track))) {
        AnimParamBlock42A blk{};
        blk.weight = 1.0f;
        blk.row1[0] = 1.0f;
        blk.row2[1] = 1.0f;
        blk.scale68 = 1.0f;
        w42a_ModelGetAnimState(disp->model8, track, &blk);
        if (blk.ids[0] != -1) {
            u8 mode = 0;
            u16 blend = 150;
            w42a_MountResolveTrackBlend(&mode, &blend, isDefault ? 1u : 0u, nullptr, 0, prevSlot, static_cast<u8>(prevFlags), prevBlend, silentFlag);
            if (track < 0xBD) {
                i32 endTrack = track + w42a_MountSlotGetCount(recBody);
                for (i32 t = track; t <= endTrack; ++t) {
                    if (w42a_ModelHasTrack(disp->model8, static_cast<u32>(t))) {
                        w42a_ModelPlayTrackFade(disp->model8, t, mode, isDefault ? 1 : 0, 0, 0, blend);
                    }
                }
            } else if (!slotIdx) {
                u32 fbAnim = w42a_MountPickFallbackAnim(disp, 0, 0, 0, nullptr, nullptr, 5, nullptr);
                if (fbAnim >= g_w42a_MountAnimMax_142F90E94) {
                    fbAnim = 0;
                }
                w42a_ModelSetTrackAnim(disp->model8, -1, fbAnim, -1, 0, 1.0f, 1, 0, static_cast<char>(mode), blend, 0, 1.0f);
            }
        }
    }

    if (prevSlot && prevSlot != slot) {
        prevSlot->flags18 &= 0xD7u;
    }
    return 0;
}

// 0x141357160 (1254B)
bool SpellCheckCastPositionInRange(const void* rawCast) {
    const auto* req = static_cast<const SpellRangeReq42A*>(rawCast);
    auto* player = static_cast<SpellCastPlayer42A*>(w42a_GetActivePlayer());
    if (!player) {
        return false;
    }
    void* model = nullptr;
    float radius = req->radius14;
    u32 castId = 0;
    if (w42a_SpellGetCastMode(req->target, &castId, 0, 0, nullptr, nullptr) || !castId) {
        if (req->target->state4DC == 2) {
            return false;
        }
    } else {
        w42a_SpellBroadcastRange(player, castId, &castId, &radius);
    }

    SpellCastTarget42A* tgt = req->target;
    if (!w42a_IsPvpOrSpecialMode()) {
        Vec3W42A tgtPos{};
        Vec3W42A plrPos{};
        w42a_MoverEvalPos(tgt->moverA, &tgtPos, tgt->moverB);
        player->vtbl->getPos(player, &plrPos);
        float dx = plrPos.x - tgtPos.x;
        float dy = plrPos.y - tgtPos.y;
        float dz = plrPos.z - tgtPos.z;
        return (radius * radius) >= (dx * dx + dy * dy + dz * dz);
    }
    if (tgt->entry->mode41 == 8) {
        Vec3W42A tgtPos{};
        Vec3W42A plrPos{};
        w42a_MoverEvalPos(tgt->moverA, &tgtPos, tgt->moverB);
        player->vtbl->getPos(player, &plrPos);
        float dx = plrPos.x - tgtPos.x;
        float dy = plrPos.y - tgtPos.y;
        float dz = plrPos.z - tgtPos.z;
        return (radius * radius) >= (dx * dx + dy * dy + dz * dz);
    }

    if (tgt->unit8) {
        model = const_cast<void*>(w42a_GetUnitModel(tgt->unit8));
    }
    SpellCastEntry42A* entry = tgt->entry;
    SpellRangeBox42A box{};
    if ((entry->flags24 & 0x8000u) == 0) {
        if (entry->mode41) {
            u32 boxId = entry->boxId20;
            if (entry->flags24 & 0x80000u) {
                if (!tgt->alt) {
                    goto model_bounds;
                }
                boxId = tgt->alt->boxId;
            }
            Db2Status42A st{};
            const auto* rec = static_cast<const BoxRec42A*>(
                w42a_Db2GetRecordRet(g_w42a_SpellBoxDb_142CDE480, boxId, nullptr, &st));
            if (rec) {
                box = { rec->minX, rec->minY, rec->minZ, rec->maxX, rec->maxY, rec->maxZ };
                goto have_box;
            }
        model_bounds:
            if (!model || !w42a_ModelIsLoaded(model)) {
                return false;
            }
            BoxWrap42A bw{};
            const BoxWrap42A* res = w42a_ModelGetBounds(&bw, model);
            box = { res->minX, res->minY, res->minZ, res->maxX, res->maxY, res->maxZ };
        } else {
            if (!model || !w42a_ModelIsLoaded(model)) {
                return false;
            }
            AnimParamBlock42A blk{};
            blk.weight = 1.0f;
            blk.row1[0] = 1.0f;
            blk.row2[1] = 1.0f;
            blk.scale68 = 1.0f;
            w42a_ModelGetAnimInfo(model, 0xFFFFFFFFu, &blk);
            BoxWrap42A bw{};
            w42a_ModelEvalBoneBox(model, blk.ids[0], blk.ids[1], &bw);
            box = { bw.minX, bw.minY, bw.minZ, bw.maxX, bw.maxY, bw.maxZ };
        }
    }

have_box:
    float sc = tgt->scale->scale;
    float minX = box.minX * sc - radius;
    float minY = box.minY * sc - radius;
    float minZ = box.minZ * sc - radius;
    float maxX = box.maxX * sc + radius;
    float maxY = box.maxY * sc + radius;
    float maxZ = box.maxZ * sc + radius;

    float quat[4]{};
    w42a_MoverEvalQuat(tgt->moverA, quat);
    Mat43Buf42A xform{};
    w42a_XformFromQuat(&xform, quat);
    w42a_MoverEvalPos(tgt->moverA, &xform.pos, tgt->moverB);
    u8 invBuf[64]{};
    const float* m = w42a_XformInvert(&xform, invBuf);
    Vec3W42A p{};
    w42a_MoverEvalPos(player->mover198, &p, reinterpret_cast<const u8*>(player->mover198) + 32);
    __m128 r0 = _mm_loadu_ps(m);
    __m128 r1 = _mm_loadu_ps(m + 4);
    __m128 r2 = _mm_loadu_ps(m + 8);
    __m128 r3 = _mm_loadu_ps(m + 12);
    __m128 tp = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(p.y), r1), _mm_mul_ps(_mm_set1_ps(p.x), r0)),
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(p.z), r2), r3));
    float tpArr[4];
    _mm_storeu_ps(tpArr, tp);
    Vec3W42A local{};
    w42a_Vec4ToVec3(&local, tpArr);
    return local.x > minX && local.y > minY && local.z > minZ &&
           local.x < maxX && local.y < maxY && local.z < maxZ;
}

// 0x141AA06F0 (1232B)
u64 AreaTransitionStartWeatherOrLight(
    void* rawMgr, u32 areaId, u32 weatherType, float intensity,
    const void* rawRec, u32 soundKitId, u8 smoothFlag, float defaultScale) {
    auto* mgr = static_cast<AreaWeatherMgr42A*>(rawMgr);
    if (g_w42a_WeatherDisable_143246B68 || weatherType > 4u) {
        return 0;
    }
    if (mgr->isBusy || mgr->hasPending) {
        mgr->pendRec = rawRec;
        mgr->pendSoundKit = soundKitId;
        mgr->pendSmooth = smoothFlag;
        mgr->pendIntensity = intensity;
        mgr->pendScale = defaultScale;
        mgr->hasPending = 1;
        mgr->pendAreaId = areaId;
        mgr->pendType = weatherType;
        return smoothFlag;
    }

    mgr->smoothFlag = smoothFlag;
    if (mgr->activeSoundHandle) {
        w42a_WeatherStopSound();
    }
    bool startedSound = false;
    if (rawRec) {
        u8 snd = w42a_WeatherRecGetSound(rawRec);
        mgr->activeSoundHandle = snd;
        if (snd) {
            w42a_WeatherStartSound();
            startedSound = true;
        }
    } else {
        mgr->activeSoundHandle = 0;
    }
    if (!startedSound) {
        AreaWorld42A* w = mgr->world1148;
        AreaMapNode42A* mapNode = w->slots[w->activeSlot];
        if (mapNode) {
            u32 tx = static_cast<u32>(static_cast<i32>((17066.666f - w->camPos->posY) * 0.001875f));
            u32 ty = static_cast<u32>(static_cast<i32>((17066.666f - w->camPos->posX) * 0.001875f));
            const auto* tile = static_cast<const AreaTile42A*>(w42a_MapFindAreaTile(mapNode, tx, ty));
            u32 lookupArea = tile ? tile->areaId : (mapNode->defaultTile ? mapNode->defaultTile->areaId : 0xFFFFFFFFu);
            Db2Status42A st{};
            const auto* areaRec = static_cast<const u8*>(
                w42a_Db2GetRecordRet(g_w42a_AreaDb_142D16350, lookupArea, nullptr, &st));
            if (areaRec) {
                u16 snd = w42a_AreaRecGetSound(areaRec + 24);
                mgr->activeSoundHandle = snd;
                if (snd) {
                    w42a_WeatherStartSound();
                }
            }
        }
    }

    bool keepKit = true;
    if (w42a_WeatherGetActiveType(mgr) != weatherType) {
        mgr->particleKitId = 0;
        keepKit = false;
    }
    bool isOverride = false;
    if (rawRec && soundKitId && w42a_Db2CountForeignKey(g_w42a_WeatherFkDb_142D1BC70, soundKitId)) {
        isOverride = true;
        mgr->weatherKind1140 = static_cast<u32>(w42a_WeatherRecGetOverride(rawRec)) - 1;
    }
    bool setKit = false;
    const void* activeRec = nullptr;
    if (rawRec) {
        u32 b = static_cast<u8>(static_cast<i32>(w42a_WeatherRecGetColor(rawRec, 2) * 255.0f + 0.5f));
        u32 g = static_cast<u8>(static_cast<i32>(w42a_WeatherRecGetColor(rawRec, 1) * 255.0f + 0.5f));
        u32 r = static_cast<u8>(static_cast<i32>(w42a_WeatherRecGetColor(rawRec, 0) * 255.0f + 0.5f));
        mgr->tintArgb = b | ((g | ((r | 0xFFFFFF00u) << 8)) << 8);
        u32 kit = w42a_WeatherRecGetKitId(rawRec);
        if (kit && mgr->particleKitId != kit) {
            keepKit = false;
            mgr->particleKitId = kit;
            setKit = true;
        }
        activeRec = rawRec;
    }
    mgr->activeRec = activeRec;
    if (!mgr->particleKitId && !setKit) {
        if (weatherType == 1) {
            mgr->particleKitId = 186226u;
        } else if (weatherType == 2) {
            mgr->particleKitId = 186228u;
        }
        keepKit = false;
    }
    if (w42a_WeatherGetActiveType(mgr) != weatherType || !keepKit) {
        mgr->activeType = weatherType;
    }
    if (isOverride) {
        mgr->activeType = 4u;
    }

    float clamped = (intensity >= 0.0f) ? (intensity < 1.0f ? intensity : 1.0f) : 0.0f;
    float prev = mgr->targetIntensity;
    mgr->prevIntensity = prev;
    mgr->curIntensity = clamped;
    float curScale = rawRec ? w42a_WeatherRecGetScale(rawRec) : defaultScale;
    mgr->scalePrev = w42a_WeatherGetActiveType(mgr) ? mgr->scaleCur : (mgr->scaleStart = curScale, curScale);
    mgr->scaleCur = curScale;
    if (!smoothFlag) {
        mgr->prevIntensity = clamped;
        mgr->targetIntensity = clamped;
        mgr->scalePrev = curScale;
        mgr->scaleStart = curScale;
        mgr->instantFlag = 1;
    }
    mgr->clampedCur = (mgr->curIntensity >= 0.0f) ? (mgr->curIntensity < 0.25f ? mgr->curIntensity : 0.25f) : 0.0f;
    mgr->clampedPrev = (mgr->prevIntensity >= 0.0f) ? (mgr->prevIntensity < 0.25f ? mgr->prevIntensity : 0.25f) : 0.0f;
    u32 nowMs = w42a_GetGameTimeMs();
    mgr->startTimeA = nowMs;
    mgr->startTimeB = nowMs;
    mgr->activeSoundKit = soundKitId;
    mgr->activeAreaId = areaId;
    return areaId;
}

// 0x1413190C0 (520B)
void UnitSyncDefaultMountAnimTrack(void* rawDisplay, char immediateFlag) {
    auto* disp = static_cast<UnitDisplay42A*>(rawDisplay);
    void* model = disp->model8;
    if (!model || !w42a_ModelIsLoaded(model)) {
        return;
    }
    i32 blendMode = immediateFlag ? 0 : 5;
    u32 fbAnim = w42a_MountPickFallbackAnim(disp, 0, 0, 0, nullptr, nullptr, 5, nullptr);
    if (w42a_ModelGetTrackId(model, 0xFFFFFFFFu, 0) != fbAnim) {
        w42a_ModelSetTrackAnim(model, -1, fbAnim, -1, 0, 1.0f, blendMode, 0, 0, 0, 0, 1.0f);
    }
    Db2Status42A st{};
    for (u32 i = 1; i < g_w42a_MountSlotCount_142F90E90; ++i) {
        const auto* rec = static_cast<const u8*>(w42a_Db2GetRecordRet(g_w42a_MountSlotDb_142CFED10, i, nullptr, &st));
        if (!rec) {
            continue;
        }
        const u8* body = rec + 4;
        i32 track = w42a_MountSlotGetTrack(body);
        if (w42a_ModelHasTrack(model, static_cast<u32>(track)) &&
            w42a_ModelGetTrackId(model, static_cast<u32>(track), 0) != 0xFFFFFFFFu) {
            w42a_ModelPlayTrackFade(model, track, 5, 1, 0, 0, 150);
            i32 endTrack = track + w42a_MountSlotGetCount(body);
            for (i32 t = track; t <= endTrack; ++t) {
                if (w42a_ModelHasTrack(model, static_cast<u32>(t))) {
                    w42a_ModelPlayTrackFade(model, t, 5, 1, 0, 0, 150);
                }
            }
        }
    }
    disp->flags00 |= 0x100u;
    w42a_MountUpdatePost(disp, 4);
    if (!immediateFlag) {
        disp->flags00 |= 0x20u;
    }
}

// 0x1413ED4D0 (199B)
u64 UnitSyncDisplayScaleToVisual(void* rawDisplay) {
    auto* disp = static_cast<UnitSyncDisp42A*>(rawDisplay);
    w42a_UnitSyncReset();
    if (w42a_UnitSyncIsSuppressed(disp)) {
        return 1;
    }
    const void* vis = disp->visHost200->vtbl->getVisual(disp->visHost200, 0);
    if (!vis) {
        return 0;
    }
    const u8* visBody = static_cast<const u8*>(vis) + 24;
    if (!w42a_VisRecGetSpellId(visBody)) {
        return 0;
    }
    Guid16W42A guid{};
    disp->model30->vtbl->getGuid(disp->model30, &guid);
    float scale = w42a_UnitSyncGetScale(disp);
    u32 spellId = w42a_VisRecGetSpellId(visBody);
    auto* sinkVtbl = reinterpret_cast<UnitSyncDispatchVtbl42A*>(*g_w42a_UnitSyncSink_142BC1308);
    return sinkVtbl->dispatch(g_w42a_UnitSyncSink_142BC1308, spellId, &guid, scale, disp->guidAnchor8, disp->guidAnchor8, 0, 0);
}

} // namespace wow
