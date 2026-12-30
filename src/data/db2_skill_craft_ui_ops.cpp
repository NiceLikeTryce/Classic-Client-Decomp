#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Db2Status42C {
    u8 bytes[16];
};
static_assert(sizeof(Db2Status42C) == 16, "Db2Status42C size");

struct Db2HashSlot42C {
    i32 key;
    u32 val;
};
static_assert(sizeof(Db2HashSlot42C) == 8, "Db2HashSlot42C size");

struct Db2SparseMap42C {
    u64 capacity;
    Db2HashSlot42C* slots;
    u64 pad10;
    u64 hasTombstone;
    u64 pad20;
};
static_assert(sizeof(Db2SparseMap42C) == 40, "Db2SparseMap42C size");

struct Db2ColMeta42C {
    u64 pad00;
    i32 storageType;
    u32 bitOffset;
    i32 bitWidth;
    u32 pad14;
};
static_assert(sizeof(Db2ColMeta42C) == 24, "Db2ColMeta42C size");

struct Db2PackedRange42C {
    u64 pad00;
    u64 basePtr;
    u8 pad10[32];
    u32 rowCount;
    u8 pad34[12];
    u32 rowStride;
    u32 pad44;
};
static_assert(offsetof(Db2PackedRange42C, rowCount) == 48, "Db2PackedRange42C::rowCount");
static_assert(offsetof(Db2PackedRange42C, rowStride) == 64, "Db2PackedRange42C::rowStride");

struct Db2MetaBase42C {
    u8 pad00[32];
    const u32* colOffsets;
};
static_assert(offsetof(Db2MetaBase42C, colOffsets) == 32, "Db2MetaBase42C::colOffsets");

struct Db2TableDef42C {
    u64 pad00;
    Db2MetaBase42C* metaBase;
    Db2ColMeta42C* cols;
    u8 pad18[16];
    const u32* const* pallets;
    u8 pad30[40];
    Db2SparseMap42C* sparseMaps;
    u8 pad60[224];
    Db2PackedRange42C* packedRange;
};
static_assert(offsetof(Db2TableDef42C, cols) == 16, "Db2TableDef42C::cols");
static_assert(offsetof(Db2TableDef42C, pallets) == 40, "Db2TableDef42C::pallets");
static_assert(offsetof(Db2TableDef42C, sparseMaps) == 88, "Db2TableDef42C::sparseMaps");
static_assert(offsetof(Db2TableDef42C, packedRange) == 320, "Db2TableDef42C::packedRange");

static inline u64 db2_murmur_42c(u64 k) noexcept {
    u64 h = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDuLL;
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return h ^ (h >> 33);
}

static inline u64 db2_bits_42c(const u8* rec, u32 bitOffset, i32 bitWidth) noexcept {
    u64 raw = *reinterpret_cast<const u64*>(rec + (bitOffset >> 3));
    u32 shl = static_cast<u32>(64 - bitWidth - static_cast<i32>(bitOffset & 7u));
    u32 shr = static_cast<u32>(64 - bitWidth);
    return (raw << shl) >> shr;
}

static inline i32 db2_sbits_42c(const u8* rec, u32 bitOffset, i32 bitWidth) noexcept {
    i32 sb = 1 << (bitWidth - 1);
    return static_cast<i32>((static_cast<u64>(sb) ^ db2_bits_42c(rec, bitOffset, bitWidth)) - static_cast<u64>(sb));
}

struct SkillNode42C {
    u8 pad00[48];
    u32 count;      // +0x30 (48)
    u32 pad34;
    u32* items;     // +0x38 (56)
    u32 cap;        // +0x40 (64)
};
static_assert(offsetof(SkillNode42C, count) == 48, "SkillNode42C::count");
static_assert(offsetof(SkillNode42C, items) == 56, "SkillNode42C::items");
static_assert(offsetof(SkillNode42C, cap) == 64, "SkillNode42C::cap");

struct SkillTable42C {
    u64 pad00;
    i32 linkOffset; // +0x08
    u32 pad0C;
    u64 pad10;
    u64 head;       // +0x18 (24)
};
static_assert(offsetof(SkillTable42C, linkOffset) == 8, "SkillTable42C::linkOffset");
static_assert(offsetof(SkillTable42C, head) == 24, "SkillTable42C::head");

static inline SkillNode42C* skill_valid_42c(u64 p) noexcept {
    return ((p & 1u) != 0 || !p) ? nullptr : reinterpret_cast<SkillNode42C*>(p);
}

struct RecipeSub42C {
    u32 recipeId;
    u32 pad04;
    u32* ids;
    u64 count;
    u64 pad18;
};
static_assert(sizeof(RecipeSub42C) == 32, "RecipeSub42C size");

struct RecipeBucket42C {
    i32 linkOffset;
    u32 pad04;
    u64 pad08;
    u64 head;
};
static_assert(sizeof(RecipeBucket42C) == 24, "RecipeBucket42C size");

struct RecipeEntry42C {
    u8 pad00[40];
    u32 key;              // +0x28 (40)
    u32 pad2C;
    RecipeSub42C* subs;   // +0x30 (48)
    u64 subCount;         // +0x38 (56)
};
static_assert(offsetof(RecipeEntry42C, key) == 40, "RecipeEntry42C::key");
static_assert(offsetof(RecipeEntry42C, subs) == 48, "RecipeEntry42C::subs");

struct RecipeDetail42C {
    u8 pad00[40];
    u32 key;        // +0x28 (40)
    u32 pad2C;
    void* obj;      // +0x30 (48)
    u32 skillId;    // +0x38 (56)
};
static_assert(offsetof(RecipeDetail42C, obj) == 48, "RecipeDetail42C::obj");
static_assert(offsetof(RecipeDetail42C, skillId) == 56, "RecipeDetail42C::skillId");

struct RecipeMapSlot42C {
    u8 pad00[48];
    RecipeBucket42C* buckets; // +0x30 (48)
    u64 pad38[2];
    u32 bucketMask;           // +0x48 (72)
    u32 pad4C;
};
static_assert(sizeof(RecipeMapSlot42C) == 80, "RecipeMapSlot42C size");

struct RecipeNode42C {
    u64 pad00;
    RecipeNode42C* next; // +0x08
    u32 recipeId;        // +0x10 (16)
    u32 pad14;
    void* ctx;           // +0x18 (24)
    u8 pad20[64];
    u32 active;          // +0x60 (96)
};
static_assert(offsetof(RecipeNode42C, recipeId) == 16, "RecipeNode42C::recipeId");
static_assert(offsetof(RecipeNode42C, ctx) == 24, "RecipeNode42C::ctx");
static_assert(offsetof(RecipeNode42C, active) == 96, "RecipeNode42C::active");

struct RecipeEvent42C {
    u8 pad00[32];
    u32 recipeId;   // +0x20 (32)
    u32 pad24;
    void* payload;  // +0x28 (40)
    u8 extra30[16]; // +0x30 (48)
    u32 flag40;     // +0x40 (64)
    u8 buf44[28];   // +0x44..+0x5F
    u64 tsA;        // +0x60 (96)
    u64 tsB;        // +0x68 (104)
};
static_assert(offsetof(RecipeEvent42C, recipeId) == 32, "RecipeEvent42C::recipeId");
static_assert(offsetof(RecipeEvent42C, flag40) == 64, "RecipeEvent42C::flag40");
static_assert(offsetof(RecipeEvent42C, tsA) == 96, "RecipeEvent42C::tsA");
static_assert(offsetof(RecipeEvent42C, tsB) == 104, "RecipeEvent42C::tsB");

struct CraftSlot42C {
    u32 spellId;
    u32 pad04[4];
};
static_assert(sizeof(CraftSlot42C) == 20, "CraftSlot42C size");

struct CraftCb42C {
    void* vtbl;
    const char** outName;
};

struct Db2RangeQuery42C {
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
static_assert(offsetof(Db2RangeQuery42C, capFlags) == 24, "Db2RangeQuery42C::capFlags");
static_assert(offsetof(Db2RangeQuery42C, filterKey) == 8232, "Db2RangeQuery42C::filterKey");

struct Db2RangeIterVtbl42C {
    void* slot00[5];
    const i32* (__fastcall* getCurrent)(void* self, i32* cursor);
    void* slot30;
    void (__fastcall* advance)(void* self, i32* cursor);
};

struct Db2RangeIter42C {
    i32 cursor;
    u32 pad04;
    u64 heapPtr;
    u64 pad10;
    std::int64_t capFlags;
    u8 pad20[8192];
    void* impl;
    Db2RangeIterVtbl42C* vtbl() const noexcept {
        return impl ? *reinterpret_cast<Db2RangeIterVtbl42C**>(impl) : nullptr;
    }
};
static_assert(offsetof(Db2RangeIter42C, impl) == 8224, "Db2RangeIter42C::impl");

struct LightVec42C {
    const u32* data;
    u64 count;
};

struct LightRec42C {
    float x;
    float y;
    float z;
    float pad0C;
    float radius; // +0x10 (16)
};
static_assert(offsetof(LightRec42C, radius) == 16, "LightRec42C::radius");

struct LightHit42C {
    float distSq;
    u32 pad04;
    const LightRec42C* rec;
};
static_assert(sizeof(LightHit42C) == 16, "LightHit42C size");

struct AreaTile42C {
    u8 pad00[124];
    u32 areaId; // +0x7C (124)
};
static_assert(offsetof(AreaTile42C, areaId) == 124, "AreaTile42C::areaId");

struct AreaMap42C {
    u8 pad00[40];
    AreaTile42C* tiles[24]; // +0x28 (40)
};
static_assert(offsetof(AreaMap42C, tiles) == 40, "AreaMap42C::tiles");

struct LightMgr42C {
    u8 pad00[16];
    AreaMap42C* maps[2]; // +0x10 (16)
    u32 activeMap;       // +0x20 (32)
    u32 pad24;
    void* lightSource;   // +0x28 (40)
};
static_assert(offsetof(LightMgr42C, activeMap) == 32, "LightMgr42C::activeMap");
static_assert(offsetof(LightMgr42C, lightSource) == 40, "LightMgr42C::lightSource");

struct RepItem42C {
    u8 pad00[274];
    u16 factionId; // +0x112 (274)
    u8 pad114[72];
    u8 standingId; // +0x15C (348)
};
static_assert(offsetof(RepItem42C, factionId) == 274, "RepItem42C::factionId");
static_assert(offsetof(RepItem42C, standingId) == 348, "RepItem42C::standingId");

struct RepFactionRec42C {
    u8 pad00[32];
    i32 nameOff; // +0x20 (32)
};
static_assert(offsetof(RepFactionRec42C, nameOff) == 32, "RepFactionRec42C::nameOff");

struct ActiveSel42C {
    u64 pad00;
    const void* rec; // +0x08
};
static_assert(offsetof(ActiveSel42C, rec) == 8, "ActiveSel42C::rec");

} // namespace

extern "C" {
const void* w42c_Db2GetRecord(void* db, u32 id, void* a3, void* status); // 0x1408644B0
void w42c_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w42c_Db2RangeCopy(const void* req, void* outIter); // 0x140239250
i32 w42c_Db2GetBitfield64(const void* tdef, const void* rec); // 0x140864340
u8 w42c_Db2CheckFlag(void* db, u32 id); // 0x14086A700

i32 w42c_SkillNodeDepth(SkillTable42C* tbl, u32 id, u32 count); // 0x14177DA70
void w42c_SkillGrow(u32* arrHdr, u32 count); // 0x1406E5BC0
const Db2TableDef42C* w42c_GetSkillTableDef(); // 0x140745350

u64 w42c_GetTimeMs(); // 0x1411CEFC0
void w42c_RecipeNotify(u32 id, void* payload, u32 flag, void* buf, void* extra, u64 dtA, u64 dtB, i32 mode); // 0x14175FA50
std::int16_t w42c_RecGetCat(const void* rec); // 0x141749F50
u32 w42c_RecGetKey(const void* rec); // 0x14174D7A0
void* w42c_GetActivePlayer(); // 0x1412696F0
std::int8_t w42c_RecGetClass(const void* body); // 0x14174B9F0
i32 w42c_UnitGetClass(const void* unit); // 0x141245F68
void w42c_RecipeDispatch(void* obj, u32 id, void* ctx, void* payload, u32 skillId, char* flag, i32 mode); // 0x141752960
u64 w42c_RecipeFlush(); // 0x141864F10

u32 w42c_LuaCheckArgs(void* L, u32 n); // 0x140590100
void w42c_LuaError(void* L, const char* msg); // 0x140591520
double w42c_LuaToNumber(void* L, u32 idx); // 0x1405915C0
void w42c_LuaCheckStack(void* L, u32 n); // 0x14058F490
void w42c_LuaEnsureStack(void* L, u32 n, const char* msg); // 0x140591FD0
void w42c_LuaPushString(void* L, const char* s); // 0x140590810
void w42c_LuaPushNumber(void* L, double v); // 0x1405907F0
void w42c_LuaPushNil(void* L); // 0x1405907D0
const void* w42c_GetCraftRec(u32 id); // 0x14083E760
u16 w42c_CraftRecGetFocus(const void* rec); // 0x141809A10
const void* w42c_GetCraftReqRec(u32 id); // 0x1407EE430
u32 w42c_CraftGetTotem(const void* rec, u64 idx); // 0x1410AE2D0
u32 w42c_CraftEnumName(void* db, u32 totem, void* cb, void* fn, i32 mode); // 0x1409ABBC0
void w42c_CraftRebuildCb(); // 0x141809530
u8 w42c_PlayerHasTotem(u8* inv, u32 totem, u64 z); // 0x1413D0060
i32 w42c_IsClassicMode(); // 0x1409BCEB0
u16 w42c_CraftGetCat(const void* rec, u64 idx); // 0x1410AE080
u8 w42c_PlayerHasCat(u8* inv, u32 cat, u64 z); // 0x1413D0940

u8 w42c_LinkRecGetType(const void* rec); // 0x140606F00

const LightVec42C* w42c_GetLightList(void* src, u32 idx); // 0x14238AD60
const void* w42c_MapFindTile(const void* map, u32 tx, u32 ty); // 0x141A4E860
u32 w42c_AreaRecGetFlags(const void* body, u32 idx); // 0x14142AA40
std::int16_t w42c_AreaRecGetParentA(const void* body); // 0x14022F6F0
std::int16_t w42c_AreaRecGetParentB(const void* body); // 0x14022BCB0
void w42c_LightVecPush(void* outVec, const LightHit42C* hit); // 0x141A6ED20

const void* w42c_GetTrainerSpell(u32 id, u32 zero); // 0x141107630
u32 w42c_SpellGetCategory(const void* rec); // 0x1410B9060
u8 w42c_IsSpecialCat(u32 cat); // 0x1410CABF0
u32 w42c_SpellGetSubSpell(const void* rec); // 0x1410B8180
void w42c_IconInfoInit(void* buf); // 0x140C4A3E0
u32 w42c_SpellGetIconId(const void* rec); // 0x1415D3010
u32 w42c_SpellGetFallbackIcon(u32 id, u32 defIcon, u32 zero); // 0x14110EE50
u32 w42c_SpellGetTexHint(const void* rec); // 0x1410CAC30
void w42c_IconApplyHint(u32 hint, void* buf); // 0x1409A9D90
u32 w42c_IconResolveFileId(void* buf, u32 zero); // 0x14132C6F0
void w42c_LuaPushIcon(void* L, u32 fileId); // 0x140966660
void w42c_IconInfoDestroy(void* buf); // 0x1406DB640

u32 w42c_GetStandingIdx(u32 factionId); // 0x1417CE6F0
u8 w42c_PlayerMeetsStanding(const void* rec, u32 standing, u32 req); // 0x14237C810
const char* w42c_GetStandingName(const void* rec, u32 req); // 0x1415DE070
const char* w42c_GetGlobalString(const char* name, u32 len, u64 z); // 0x140963600
void w42c_FormatBuf(char* out, i32 cap, const char* fmt, const char* a1, const char* a2); // 0x14020CF90
u64 w42c_TipAddLine(i32 tipId, const char* text, i32 z1, const i32* c1, const i32* c2, i32 z2, i32 z3); // 0x141A0ABD0

i32 w42c_SkillSelectFind(void* mgr, u32 skillId, u32 slotIdx); // 0x1411EF7D0
void w42c_SkillSelectApply(u32 idx, u8 flag, u64 z1, u64 z2); // 0x1418134F0
u32 w42c_SkillRecGetId(const void* body); // 0x141812D10

extern u8 g_w42c_SkillDb_142CD5520[];        // 0x142CD5520
extern u64 g_w42c_RecipeHead_142BB97B8;      // 0x142BB97B8
extern i32 g_w42c_RecipeFlag_1431AFDE0;      // 0x1431AFDE0
extern u8 g_w42c_RecipeDb_142CEF750[];       // 0x142CEF750
extern RecipeMapSlot42C g_w42c_RecipeMaps_1431AFE10[234]; // 0x1431AFE10
extern RecipeBucket42C* g_w42c_RecipeDetailBkts_142BB94D0; // 0x142BB94D0
extern u32 g_w42c_RecipeDetailMask_142BB94E8;// 0x142BB94E8
extern u8 g_w42c_RecipeClassDb_142CECEF0[];  // 0x142CECEF0
extern u32 g_w42c_CraftCount_1431C13D8;      // 0x1431C13D8
extern CraftSlot42C* g_w42c_CraftSlots_1431C1428; // 0x1431C1428
extern u8 g_w42c_CraftFocusDb_142CE0B40[];   // 0x142CE0B40
extern u8 g_w42c_CraftNameDb_142CFC4B0[];    // 0x142CFC4B0
extern u8 g_w42c_CraftCatDb_142CE37D0[];     // 0x142CE37D0
extern char g_w42c_EmptyStr_1425E1A15[];     // 0x1425E1A15
extern void* g_w42c_CraftCbVtbl_14280ABC0;   // 0x14280ABC0
extern u64 g_w42c_SpellLink_142CD3E78;       // 0x142CD3E78
extern u8 g_w42c_SpellLinkDb_142CD3240[];    // 0x142CD3240
extern u8 g_w42c_SpellLinkSet_142CD26A0[];   // 0x142CD26A0
extern u8 g_w42c_LightDb_142D1AEE0[];        // 0x142D1AEE0
extern u8 g_w42c_AreaDb_142D16350[];         // 0x142D16350
extern u32 g_w42c_TrainerMode_1431C2104;     // 0x1431C2104
extern u32 g_w42c_TrainerCount_1431C210C;    // 0x1431C210C
extern u32** g_w42c_TrainerList_1431C2948;   // 0x1431C2948
extern u8 g_w42c_FactionDb_142D15330[];      // 0x142D15330
extern i32 g_w42c_ColorOk_142BC0B40;         // 0x142BC0B40
extern i32 g_w42c_ColorBad_142BC0B44;        // 0x142BC0B44
extern u8 g_w42c_SelDb_142CDD8E0[];          // 0x142CDD8E0
extern ActiveSel42C* g_w42c_ActiveSel_1431C1538; // 0x1431C1538
extern i32 g_w42c_ActiveSelIdx_1431C1544;    // 0x1431C1544
}

namespace wow {

static constexpr char kDbTypesPathW42C[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr char kFixedArrayRttiW42C[] = ".?AV?$TSFixedArray@H$07@@";

// 0x14177E720 (905B)
u64 SkillLineUpdateSlotHierarchy(void* rawTable) {
    auto* tbl = static_cast<SkillTable42C*>(rawTable);
    SkillNode42C* node = skill_valid_42c(tbl->head);
    Db2Status42C st{};
    while (node) {
        SkillNode42C* next = skill_valid_42c(*reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(node) + tbl->linkOffset + 8));
        if (node->count >= 2) {
            i32 bestDepth = 0;
            u32 bestId = 0;
            for (i32 i = static_cast<i32>(node->count) - 1; i >= 0; --i) {
                i32 d = w42c_SkillNodeDepth(tbl, node->items[i], node->count);
                if (d > bestDepth) {
                    bestDepth = d;
                    bestId = node->items[i];
                }
            }
            if (bestId) {
                if (node->items) {
                    w42c_SMemFree(node->items, kFixedArrayRttiW42C, -2);
                }
                node->cap = 0;
                node->count = 0;
                node->items = nullptr;
                if (bestDepth) {
                    w42c_SkillGrow(&node->count, static_cast<u32>(bestDepth));
                }
                node->count = static_cast<u32>(bestDepth);
                u32 curId = bestId;
                bool failed = false;
                for (i32 i = bestDepth - 1; i >= 0; --i) {
                    node->items[i] = curId;
                    const auto* rec = static_cast<const u8*>(w42c_Db2GetRecord(g_w42c_SkillDb_142CD5520, curId, nullptr, &st));
                    if (!rec) {
                        failed = true;
                        break;
                    }
                    const Db2TableDef42C* tdef = w42c_GetSkillTableDef();
                    const Db2PackedRange42C* pr = tdef->packedRange;
                    bool isPacked = pr && (static_cast<u64>(reinterpret_cast<uintptr_t>(rec) - pr->basePtr) <
                                           static_cast<u64>(pr->rowCount * pr->rowStride));
                    u16 parentId = 0;
                    if (isPacked) {
                        const Db2ColMeta42C& c2 = tdef->cols[2];
                        switch (c2.storageType) {
                        case 1:
                            parentId = static_cast<u16>(db2_bits_42c(rec, c2.bitOffset, c2.bitWidth));
                            break;
                        case 2: {
                            i32 key = w42c_Db2GetBitfield64(tdef, rec);
                            const Db2SparseMap42C* m = &tdef->sparseMaps[2];
                            u64 mask = m->capacity - 1;
                            u64 idx = mask & db2_murmur_42c(static_cast<u64>(static_cast<std::int64_t>(key)));
                            u64 step = 0;
                            Db2HashSlot42C* s = m->slots + idx;
                            while (s->key != -2 && ((m->hasTombstone && s->key == -3) || s->key != key)) {
                                idx = mask & (++step + idx);
                                s = m->slots + idx;
                            }
                            parentId = static_cast<u16>((s->key == -2) ? c2.bitOffset : s->val);
                            break;
                        }
                        case 3: {
                            u32 pi = static_cast<u32>(db2_bits_42c(rec, c2.bitOffset, c2.bitWidth));
                            parentId = static_cast<u16>(tdef->pallets[6][pi]);
                            break;
                        }
                        case 5:
                            parentId = static_cast<u16>(db2_sbits_42c(rec, c2.bitOffset, c2.bitWidth));
                            break;
                        default:
                            break;
                        }
                    } else {
                        parentId = *reinterpret_cast<const u16*>(rec + tdef->metaBase->colOffsets[2]);
                    }
                    curId = parentId;
                }
                if (failed) {
                    if (node->items) {
                        w42c_SMemFree(node->items, kFixedArrayRttiW42C, -2);
                    }
                    node->cap = 0;
                    node->count = 0;
                    node->items = nullptr;
                }
            }
        }
        node = next;
    }
    return 0;
}

// 0x141753C10 (857B)
u64 SkillLineBroadcastRecipeUpdate(const void* rawEvt) {
    const auto* evt = static_cast<const RecipeEvent42C*>(rawEvt);
    g_w42c_RecipeFlag_1431AFDE0 = 1;
    void* activeCtx = nullptr;
    for (u64 p = g_w42c_RecipeHead_142BB97B8; (p & 1u) == 0 && p;) {
        auto* n = reinterpret_cast<RecipeNode42C*>(p);
        if (n->recipeId == evt->recipeId && n->active == 1) {
            activeCtx = n->ctx;
            break;
        }
        p = reinterpret_cast<u64>(n->next);
    }
    u64 dtA = w42c_GetTimeMs() - evt->tsA;
    u64 dtB = w42c_GetTimeMs() - evt->tsB;
    u8 extraBuf[28]{};
    std::memcpy(extraBuf, evt->buf44, sizeof(extraBuf));
    w42c_RecipeNotify(evt->recipeId, evt->payload, evt->flag40, extraBuf, const_cast<u8*>(evt->extra30), dtA, dtB, 1);

    Db2Status42C st{};
    const void* rec = w42c_Db2GetRecord(g_w42c_RecipeDb_142CEF750, evt->recipeId, nullptr, &st);
    if (rec) {
        std::int16_t cat = w42c_RecGetCat(rec);
        if (cat >= 0 && cat < 234) {
            u32 key = w42c_RecGetKey(rec);
            RecipeMapSlot42C& ms = g_w42c_RecipeMaps_1431AFE10[cat];
            if (ms.bucketMask != 0xFFFFFFFFu) {
                RecipeBucket42C& bkt = ms.buckets[key % ms.bucketMask];
                for (u64 p = bkt.head; (p & 1u) == 0 && p;
                     p = *reinterpret_cast<const u64*>(p + bkt.linkOffset + 8)) {
                    auto* ent = reinterpret_cast<RecipeEntry42C*>(p);
                    if (ent->key == key) {
                        for (u64 s = 0; s < ent->subCount; ++s) {
                            RecipeSub42C& sub = ent->subs[s];
                            if (sub.recipeId == evt->recipeId) {
                                for (u64 j = 0; j < sub.count; ++j) {
                                    u32 rid = sub.ids[j];
                                    if (g_w42c_RecipeDetailMask_142BB94E8 != 0xFFFFFFFFu) {
                                        RecipeBucket42C& dbkt = g_w42c_RecipeDetailBkts_142BB94D0[rid % g_w42c_RecipeDetailMask_142BB94E8];
                                        for (u64 q = dbkt.head; (q & 1u) == 0 && q;
                                             q = *reinterpret_cast<const u64*>(q + dbkt.linkOffset + 8)) {
                                            auto* det = reinterpret_cast<RecipeDetail42C*>(q);
                                            if (det->key == rid) {
                                                void* plr = w42c_GetActivePlayer();
                                                const void* crec = w42c_Db2GetRecord(g_w42c_RecipeClassDb_142CECEF0, det->skillId, nullptr, &st);
                                                if (plr && crec) {
                                                    std::int8_t reqClass = w42c_RecGetClass(static_cast<const u8*>(crec) + 12);
                                                    if (static_cast<u8>(reqClass) == 0xFFu || reqClass == w42c_UnitGetClass(plr)) {
                                                        char tmp = 0;
                                                        w42c_RecipeDispatch(det->obj, evt->recipeId, activeCtx, evt->payload, det->skillId, &tmp, 1);
                                                    }
                                                }
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        break;
                    }
                }
            }
        }
    }
    return w42c_RecipeFlush();
}

// 0x1418071B0 (823B)
u64 ScriptGetCraftSpellFocus(void* luaState) {
    if (!w42c_LuaCheckArgs(luaState, 1)) {
        w42c_LuaError(luaState, "Usage: GetCraftSpellFocus(index)");
        return 0;
    }
    u32 idx = static_cast<u32>(static_cast<i32>(w42c_LuaToNumber(luaState, 1)) - 1);
    if (idx >= g_w42c_CraftCount_1431C13D8) {
        w42c_GetActivePlayer();
        return 0;
    }
    CraftSlot42C* slot = &g_w42c_CraftSlots_1431C1428[idx];
    auto* plr = static_cast<u8*>(w42c_GetActivePlayer());
    i32 pushed = 0;
    if (slot && plr) {
        Db2Status42C st{};
        const void* crec = w42c_GetCraftRec(slot->spellId);
        if (crec) {
            u16 focusId = w42c_CraftRecGetFocus(crec);
            if (focusId) {
                const auto* frec = static_cast<const i32*>(
                    w42c_Db2GetRecord(g_w42c_CraftFocusDb_142CE0B40, focusId, nullptr, &st));
                if (frec) {
                    w42c_LuaCheckStack(luaState, 2);
                    const char* name = (*frec) ? (reinterpret_cast<const char*>(frec) + *frec) : g_w42c_EmptyStr_1425E1A15;
                    w42c_LuaPushString(luaState, name);
                    w42c_LuaPushNumber(luaState, 1.0);
                    pushed = 1;
                }
            }
        }
        const void* rrec = w42c_GetCraftReqRec(slot->spellId);
        if (rrec) {
            for (u64 i = 0; i < 2; ++i) {
                u32 totem = w42c_CraftGetTotem(rrec, i);
                if (!totem) {
                    continue;
                }
                const char* outName = nullptr;
                CraftCb42C cb{ &g_w42c_CraftCbVtbl_14280ABC0, &outName };
                if (!w42c_CraftEnumName(g_w42c_CraftNameDb_142CFC4B0, totem, &cb, reinterpret_cast<void*>(&w42c_CraftRebuildCb), 1)) {
                    w42c_LuaEnsureStack(luaState, 2, "stack overflow");
                    w42c_LuaPushString(luaState, outName);
                    if (w42c_PlayerHasTotem(plr + 167904, totem, 0)) {
                        w42c_LuaPushNumber(luaState, 1.0);
                    } else {
                        w42c_LuaPushNil(luaState);
                    }
                    ++pushed;
                }
            }
            if (w42c_IsClassicMode()) {
                for (u64 i = 0; i < 2; ++i) {
                    u16 cat = w42c_CraftGetCat(rrec, i);
                    if (!cat) {
                        continue;
                    }
                    const auto* nrec = static_cast<const i32*>(
                        w42c_Db2GetRecord(g_w42c_CraftCatDb_142CE37D0, cat, nullptr, &st));
                    if (nrec) {
                        w42c_LuaEnsureStack(luaState, 2, "stack overflow");
                        const char* name = (*nrec) ? (reinterpret_cast<const char*>(nrec) + *nrec) : g_w42c_EmptyStr_1425E1A15;
                        w42c_LuaPushString(luaState, name);
                        if (w42c_PlayerHasCat(plr + 167904, cat, 0)) {
                            w42c_LuaPushNumber(luaState, 1.0);
                        } else {
                            w42c_LuaPushNil(luaState);
                        }
                        ++pushed;
                    }
                }
            }
        }
    }
    return static_cast<u64>(2 * pushed);
}

// 0x141111330 (610B)
char Db2HasSpellLinkedCategoryFlag(i32 spellId) {
    Db2RangeQuery42C req{};
    req.cursor = -1;
    req.key = spellId;
    req.inlinePtr = req.inlineBuf;
    req.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
    req.filterKey = spellId;
    *reinterpret_cast<u64*>(req.inlineBuf + 8192) = g_w42c_SpellLink_142CD3E78;

    Db2RangeIter42C iter{};
    w42c_Db2RangeCopy(&req, &iter);
    char found = 0;
    Db2Status42C st{};
    const u32 mask = 67112961u;
    while (iter.cursor != -1) {
        const i32* row = iter.vtbl()->getCurrent(iter.impl, &iter.cursor);
        if (row[0] == 1) {
            const void* rec = w42c_Db2GetRecord(g_w42c_SpellLinkDb_142CD3240, static_cast<u32>(row[1]), nullptr, &st);
            if (rec) {
                u8 t = w42c_LinkRecGetType(rec);
                if (t <= 26u && ((mask >> t) & 1u) != 0) {
                    found = 1;
                    break;
                }
            }
        } else if (row[0] == 13 && w42c_Db2CheckFlag(g_w42c_SpellLinkSet_142CD26A0, static_cast<u32>(row[1]))) {
            found = 1;
            break;
        }
        iter.vtbl()->advance(iter.impl, &iter.cursor);
    }
    if (iter.capFlags >= 0) {
        w42c_SMemFree(reinterpret_cast<void*>(iter.heapPtr), kDbTypesPathW42C, -1);
    }
    if (req.capFlags >= 0) {
        w42c_SMemFree(req.inlinePtr, kDbTypesPathW42C, -1);
    }
    return found;
}

// 0x141A68850 (598B)
u64 WorldCollectNearbyAreaLights(const void* rawMgr, const float* pos, void* outVec) {
    const auto* mgr = static_cast<const LightMgr42C*>(rawMgr);
    const AreaMap42C* map = mgr->maps[mgr->activeMap];
    if (!map) {
        return mgr->activeMap;
    }
    Db2Status42C st{};
    for (u32 i = 0; i < 24; ++i) {
        const AreaTile42C* tile = map->tiles[i];
        if (!tile) {
            continue;
        }
        const LightVec42C* vec = w42c_GetLightList(mgr->lightSource, i);
        for (u64 k = (i == 0 ? 1 : 0); k < vec->count; ++k) {
            const auto* rec = static_cast<const LightRec42C*>(
                w42c_Db2GetRecord(g_w42c_LightDb_142D1AEE0, vec->data[k], nullptr, &st));
            if (!rec || rec->radius < 3.0f) {
                continue;
            }
            u32 tx = static_cast<u32>(static_cast<i32>((rec->y - 17066.666f) * -0.001875f));
            u32 ty = static_cast<u32>(static_cast<i32>((rec->x - 17066.666f) * -0.001875f));
            const auto* hitTile = static_cast<const AreaTile42C*>(w42c_MapFindTile(map, tx, ty));
            bool ok = (!hitTile || hitTile->areaId == tile->areaId);
            if (!ok) {
                const void* arec = w42c_Db2GetRecord(g_w42c_AreaDb_142D16350, hitTile->areaId, nullptr, &st);
                if (arec) {
                    const u8* body = static_cast<const u8*>(arec) + 24;
                    if ((w42c_AreaRecGetFlags(body, 1) & 0x100u) == 0 &&
                        (static_cast<i32>(tile->areaId) == w42c_AreaRecGetParentA(body) ||
                         static_cast<i32>(tile->areaId) == w42c_AreaRecGetParentB(body))) {
                        ok = true;
                    }
                }
            }
            if (ok) {
                float dx = pos[0] - rec->x;
                float dy = pos[1] - rec->y;
                float dz = pos[2] - rec->z;
                float dsq = dy * dy + dx * dx + dz * dz;
                if (dsq < rec->radius * rec->radius) {
                    LightHit42C hit{ dsq, 0, rec };
                    w42c_LightVecPush(outVec, &hit);
                }
            }
        }
    }
    return 0;
}

// 0x14182A920 (398B)
u64 ScriptGetTrainerServiceIcon(void* luaState) {
    if (!w42c_LuaCheckArgs(luaState, 1)) {
        w42c_LuaError(luaState, "Usage: GetTrainerServiceIcon(index)");
        return 0;
    }
    u32 idx = static_cast<u32>(static_cast<i32>(w42c_LuaToNumber(luaState, 1)) - 1);
    if (idx >= g_w42c_TrainerCount_1431C210C || !g_w42c_TrainerList_1431C2948[idx]) {
        w42c_LuaPushNil(luaState);
        return 1;
    }
    u32 spellId = *g_w42c_TrainerList_1431C2948[idx];
    if (g_w42c_TrainerMode_1431C2104 == 2) {
        const void* rec = w42c_GetTrainerSpell(spellId, 0);
        if (rec) {
            u32 cat = w42c_SpellGetCategory(rec);
            const void* useRec = nullptr;
            if (w42c_IsSpecialCat(cat)) {
                useRec = rec;
            } else if (cat == 36 || cat == 57) {
                const void* subRec = w42c_GetTrainerSpell(w42c_SpellGetSubSpell(rec), 0);
                if (subRec && w42c_SpellGetIconId(subRec)) {
                    useRec = subRec;
                }
            }
            if (useRec) {
                u32 info[34]{};
                w42c_IconInfoInit(info);
                info[0] = w42c_SpellGetIconId(useRec);
                w42c_IconApplyHint(w42c_SpellGetTexHint(rec), info);
                w42c_LuaPushIcon(luaState, w42c_IconResolveFileId(info, 0));
                w42c_IconInfoDestroy(info);
                return 1;
            }
        }
    }
    w42c_LuaPushIcon(luaState, w42c_SpellGetFallbackIcon(spellId, 136243u, 0));
    return 1;
}

// 0x141A0BB60 (340B)
u64 TooltipAppendItemReqReputation(i32 tipId, const void* const* rawItemPtr) {
    const auto* item = static_cast<const RepItem42C*>(*rawItemPtr);
    if (!item->factionId) {
        return 0;
    }
    Db2Status42C st{};
    const auto* frec = static_cast<const RepFactionRec42C*>(
        w42c_Db2GetRecord(g_w42c_FactionDb_142D15330, item->factionId, nullptr, &st));
    if (!frec) {
        return 0;
    }
    u32 req = item->standingId;
    bool meets = w42c_PlayerMeetsStanding(frec, w42c_GetStandingIdx(item->factionId), req) != 0;
    const char* rankName = w42c_GetStandingName(frec, req);
    const char* factionName = frec->nameOff ? (reinterpret_cast<const char*>(&frec->nameOff) + frec->nameOff) : g_w42c_EmptyStr_1425E1A15;
    const char* fmt = w42c_GetGlobalString("ITEM_REQ_REPUTATION", 0xFFFFFFFFu, 0);
    char buf[4096]{};
    w42c_FormatBuf(buf, 4096, fmt, factionName, rankName);
    const i32* color = meets ? &g_w42c_ColorOk_142BC0B40 : &g_w42c_ColorBad_142BC0B44;
    return w42c_TipAddLine(tipId, buf, 0, color, color, 0, 0);
}

// 0x141814EC0 (172B)
u64 SkillLineSetActiveRecipeSelection(void*, u32 slotIdx, const u16* recipeIdPtr, const u32* skillIdPtr) {
    u32 skillId = *skillIdPtr;
    auto* plr = static_cast<u8*>(w42c_GetActivePlayer());
    if (plr) {
        i32 sel = w42c_SkillSelectFind(plr + 73392, skillId, slotIdx);
        if (sel > 0) {
            w42c_SkillSelectApply(static_cast<u32>(sel), 1, 0, 0);
        }
        u16 rid = recipeIdPtr ? *recipeIdPtr : 0;
        Db2Status42C st{};
        const void* rec = w42c_Db2GetRecord(g_w42c_SelDb_142CDD8E0, rid, nullptr, &st);
        if (!rid || (rec && g_w42c_ActiveSel_1431C1538 &&
                     rid == w42c_SkillRecGetId(static_cast<const u8*>(g_w42c_ActiveSel_1431C1538->rec) + 8) && sel > 0)) {
            g_w42c_ActiveSelIdx_1431C1544 = sel;
        }
    }
    return 1;
}

} // namespace wow
