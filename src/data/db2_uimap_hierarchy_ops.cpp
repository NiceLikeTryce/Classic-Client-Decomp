#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" {
void w43a_UiMapVecGrow(void* v, wow::u64 newCap); // 0x1416648D0
void* w43a_SMemAlloc(wow::u64 sz, wow::u32 tag, const char* file, wow::u32 hash, wow::i32 line, wow::u32 flags); // 0x14020BCA0
void w43a_SMemFree(void* ptr, const char* file, wow::i32 line); // 0x14020BD90
}

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Db2Status43A {
    u8 bytes[16];
};
static_assert(sizeof(Db2Status43A) == 16, "Db2Status43A size");

struct Db2IterVtbl43A {
    u8 pad00[80];
    void (__fastcall* advance)(void* self, i32* cursor);         // +0x50 (80)
    const void* (__fastcall* getCurrent)(void* self, i32* cursor); // +0x58 (88)
};
static_assert(offsetof(Db2IterVtbl43A, advance) == 80, "Db2IterVtbl43A::advance");
static_assert(offsetof(Db2IterVtbl43A, getCurrent) == 88, "Db2IterVtbl43A::getCurrent");

struct Db2TableIter43A {
    Db2IterVtbl43A* vtbl;
};

struct UiMapAssignRec43A {
    u32 pad00[4];
    float minX;      // +0x10 (float[4])
    float minY;      // +0x14 (float[5])
    float pad18;     // +0x18 (float[6])
    float maxX;      // +0x1C (float[7])
    float maxY;      // +0x20 (float[8])
    u32 pad24;       // +0x24
    u8 body28[8];    // +0x28 (float + 10)
};
static_assert(offsetof(UiMapAssignRec43A, minX) == 16, "UiMapAssignRec43A::minX");
static_assert(offsetof(UiMapAssignRec43A, maxY) == 32, "UiMapAssignRec43A::maxY");
static_assert(offsetof(UiMapAssignRec43A, body28) == 40, "UiMapAssignRec43A::body28");

struct UiMapVec43A {
    UiMapAssignRec43A** data;
    u64 count;
    u64 capFlags;
};
static_assert(sizeof(UiMapVec43A) == 24, "UiMapVec43A size");

struct UiMapHashNode43A {
    UiMapHashNode43A* next;
    i32 key;
    u32 pad0C;
    UiMapVec43A vec;
};
static_assert(sizeof(UiMapHashNode43A) == 40, "UiMapHashNode43A size");

struct UiMapHashMap43A {
    u64 bucketCount;
    UiMapHashNode43A** buckets;
    u64 size;
};
static_assert(sizeof(UiMapHashMap43A) == 24, "UiMapHashMap43A size");

struct RbNode43A {
    RbNode43A* parent;
    RbNode43A* left;
    RbNode43A* right;
    u8 isBlack;
    u8 pad19[7];
    i32 key;
    u32 pad24;
    UiMapAssignRec43A* rec;
};
static_assert(offsetof(RbNode43A, key) == 32, "RbNode43A::key");
static_assert(offsetof(RbNode43A, rec) == 40, "RbNode43A::rec");

struct RbTree43A {
    RbNode43A* root;
    RbNode43A* leftmost;
    RbNode43A* rightmost;
    u8 pad18[8];
    u64 count;
};
static_assert(sizeof(RbTree43A) == 40, "RbTree43A size");

static inline u64 hash_murmur_43a(u64 k) noexcept {
    u64 h = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDuLL;
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return h ^ (h >> 33);
}

static inline u32 fnv1a_43a(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const char* p = s;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) {
            return h;
        }
        h = (c ^ h) * 16777619u;
    }
}

static inline void uimap_vec_push_43a(UiMapVec43A* vec, UiMapAssignRec43A* rec) noexcept {
    u64 cap = vec->capFlags & 0x7FFFFFFFFFFFFFFFuLL;
    if (vec->count == cap) {
        w43a_UiMapVecGrow(vec, cap + 1);
    }
    vec->data[vec->count++] = rec;
}

struct Db2HashSlot43A {
    i32 key;
    u32 val;
};
static_assert(sizeof(Db2HashSlot43A) == 8, "Db2HashSlot43A size");

struct Db2SparseMap43A {
    u64 capacity;
    Db2HashSlot43A* slots;
    u64 pad10;
    u64 hasTombstone;
    u64 pad20;
};
static_assert(sizeof(Db2SparseMap43A) == 40, "Db2SparseMap43A size");

struct Db2ColMeta43A {
    u64 pad00;
    i32 storageType;
    u32 bitOffset;
    i32 bitWidth;
    u32 pad14;
};
static_assert(sizeof(Db2ColMeta43A) == 24, "Db2ColMeta43A size");

struct Db2PackedRange43A {
    u64 pad00;
    u64 basePtr;
    u8 pad10[32];
    u32 rowCount;
    u8 pad34[12];
    u32 rowStride;
    u32 pad44;
};
static_assert(offsetof(Db2PackedRange43A, rowCount) == 48, "Db2PackedRange43A::rowCount");
static_assert(offsetof(Db2PackedRange43A, rowStride) == 64, "Db2PackedRange43A::rowStride");

struct Db2MetaBase43A {
    u8 pad00[32];
    const u32* colOffsets;
};
static_assert(offsetof(Db2MetaBase43A, colOffsets) == 32, "Db2MetaBase43A::colOffsets");

struct Db2TableDef43A {
    u64 pad00;
    Db2MetaBase43A* metaBase;
    Db2ColMeta43A* cols;
    u8 pad18[16];
    const u32* const* pallets;
    u8 pad30[40];
    Db2SparseMap43A* sparseMaps;
    u8 pad60[224];
    Db2PackedRange43A* packedRange;
};
static_assert(offsetof(Db2TableDef43A, cols) == 16, "Db2TableDef43A::cols");
static_assert(offsetof(Db2TableDef43A, pallets) == 40, "Db2TableDef43A::pallets");
static_assert(offsetof(Db2TableDef43A, sparseMaps) == 88, "Db2TableDef43A::sparseMaps");
static_assert(offsetof(Db2TableDef43A, packedRange) == 320, "Db2TableDef43A::packedRange");

struct Db2RangeQuery43A {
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
static_assert(offsetof(Db2RangeQuery43A, capFlags) == 24, "Db2RangeQuery43A::capFlags");
static_assert(offsetof(Db2RangeQuery43A, filterKey) == 8232, "Db2RangeQuery43A::filterKey");

struct Db2RangeIterVtbl43A {
    void* slot00[5];
    const u8* (__fastcall* getCurrent)(void* self, i32* cursor);
    void* slot30;
    void (__fastcall* advance)(void* self, i32* cursor);
};

struct Db2RangeIter43A {
    i32 cursor;
    u32 pad04;
    u64 heapPtr;
    u64 pad10;
    std::int64_t capFlags;
    u8 pad20[8192];
    void* impl;
    Db2RangeIterVtbl43A* vtbl() const noexcept {
        return impl ? *reinterpret_cast<Db2RangeIterVtbl43A**>(impl) : nullptr;
    }
};
static_assert(offsetof(Db2RangeIter43A, impl) == 8224, "Db2RangeIter43A::impl");

static inline u64 db2_bits_43a(const u8* rec, u32 bitOffset, i32 bitWidth) noexcept {
    u64 raw = *reinterpret_cast<const u64*>(rec + (bitOffset >> 3));
    u32 shl = static_cast<u32>(64 - bitWidth - static_cast<i32>(bitOffset & 7u));
    u32 shr = static_cast<u32>(64 - bitWidth);
    return (raw << shl) >> shr;
}

static inline i32 db2_sbits_43a(const u8* rec, u32 bitOffset, i32 bitWidth) noexcept {
    i32 sb = 1 << (bitWidth - 1);
    return static_cast<i32>((static_cast<u64>(sb) ^ db2_bits_43a(rec, bitOffset, bitWidth)) - static_cast<u64>(sb));
}

struct GuildSrcEntry43A {
    u32 entryId;         // +0x00
    u32 pad04;
    u64 timestamp;       // +0x08
    u32 flags10;         // +0x10
    u32 dbId14;          // +0x14
    u8 hasDbId18;        // +0x18 (24)
    u8 pad19[3];
    char name1C[129];    // +0x1C (28)
    char desc9D[256];    // +0x9D (157)
    u8 pad19D[3];
    u32 extra1A0;        // +0x1A0 (416)
    u8 pad1A4[20];
    u8 body1B8[304];     // +0x1B8 (440)
    u32 tail2E8[20];     // +0x2E8 (744..823)
    u8 pad338[8];
};
static_assert(sizeof(GuildSrcEntry43A) == 832, "GuildSrcEntry43A size");
static_assert(offsetof(GuildSrcEntry43A, name1C) == 28, "GuildSrcEntry43A::name1C");
static_assert(offsetof(GuildSrcEntry43A, desc9D) == 157, "GuildSrcEntry43A::desc9D");
static_assert(offsetof(GuildSrcEntry43A, extra1A0) == 416, "GuildSrcEntry43A::extra1A0");
static_assert(offsetof(GuildSrcEntry43A, body1B8) == 440, "GuildSrcEntry43A::body1B8");
static_assert(offsetof(GuildSrcEntry43A, tail2E8) == 744, "GuildSrcEntry43A::tail2E8");

struct GuildSrcList43A {
    u8 pad00[32];
    GuildSrcEntry43A* entries; // +0x20 (32)
    i32 count;                 // +0x28 (40)
};
static_assert(offsetof(GuildSrcList43A, entries) == 32, "GuildSrcList43A::entries");
static_assert(offsetof(GuildSrcList43A, count) == 40, "GuildSrcList43A::count");

struct GuildNode43A {
    GuildNode43A* next;   // +0x00
    GuildNode43A* prev;   // +0x08
    u64 timestamp;        // +0x10 (16)
    u32 flags18;          // +0x18 (24)
    i32 rank1C;           // +0x1C (28)
    char desc20[256];     // +0x20 (32)
    u8 pad120;
    char name121[129];    // +0x121 (289)
    u8 pad1A2[6];
    u8 body1A8[304];      // +0x1A8 (424)
    u32 tail2D8[20];      // +0x2D8 (728..807)
    u8 flag328;           // +0x328 (808)
    u8 pad329[3];
    u32 entryId32C;       // +0x32C (812)
    u32 tail330[2];       // +0x330 (816)
    u32 extra338;         // +0x338 (824)
    u32 extra33C;         // +0x33C (828)
};
static_assert(offsetof(GuildNode43A, rank1C) == 28, "GuildNode43A::rank1C");
static_assert(offsetof(GuildNode43A, desc20) == 32, "GuildNode43A::desc20");
static_assert(offsetof(GuildNode43A, name121) == 289, "GuildNode43A::name121");
static_assert(offsetof(GuildNode43A, body1A8) == 424, "GuildNode43A::body1A8");
static_assert(offsetof(GuildNode43A, tail2D8) == 728, "GuildNode43A::tail2D8");
static_assert(offsetof(GuildNode43A, entryId32C) == 812, "GuildNode43A::entryId32C");

struct GuildPool43A {
    u64 pad00;
    u32 linkOff;          // +0x08 (8)
    u32 pad0C;
    volatile std::int64_t usedA; // +0x10 (16)
    volatile std::int64_t usedB; // +0x18 (24)
    u64 pad20;
    u32 slotSize;         // +0x28 (40)
};
static_assert(offsetof(GuildPool43A, slotSize) == 40, "GuildPool43A::slotSize");

struct QuestObjEntry43A {
    u8 pad00[8];
    u32 itemId;    // +0x08
    u32 required;  // +0x0C (12)
    u32 flags;     // +0x10 (16)
    u8 pad14[292];
};
static_assert(sizeof(QuestObjEntry43A) == 312, "QuestObjEntry43A size");

struct QuestLogSlot43A {
    u32 questId; // +0x00 (relative to +0x54)
    u32 pad[15];
};
static_assert(sizeof(QuestLogSlot43A) == 64, "QuestLogSlot43A size");

struct QuestUnit43A {
    u8 pad00[59808];
    u8* logBase; // +0xE9A0 (59808; questId starts at +84)
};
static_assert(offsetof(QuestUnit43A, logBase) == 59808, "QuestUnit43A::logBase");

struct QuestInfo43A {
    u8 pad00[11808];
    QuestObjEntry43A* objectives; // +0x2E20 (11808)
};
static_assert(offsetof(QuestInfo43A, objectives) == 11808, "QuestInfo43A::objectives");

struct QuestObjOut43A {
    u8 pad00[16];
    void* ctx10;          // +0x10 (16)
    u8 pad18[16];
    u8 fnHolder28[40];    // +0x28 (40)
    void* owner50;        // +0x50 (80)
    u64 cbCtx58;          // +0x58 (88)
    u8 pad60;
    char text61[4096];    // +0x61 (97..4192)
    char kind1061[64];    // +0x1061 (4193..4256)
    u8 pad10A1[3];
    i32 curCount;         // +0x10A4 (4260)
    i32 reqCount;         // +0x10A8 (4264)
    i32 completed;        // +0x10AC (4268)
    i32 flag10B0;         // +0x10B0 (4272)
    i32 visible10B4;      // +0x10B4 (4276)
};
static_assert(offsetof(QuestObjOut43A, fnHolder28) == 40, "QuestObjOut43A::fnHolder28");
static_assert(offsetof(QuestObjOut43A, owner50) == 80, "QuestObjOut43A::owner50");
static_assert(offsetof(QuestObjOut43A, text61) == 97, "QuestObjOut43A::text61");
static_assert(offsetof(QuestObjOut43A, kind1061) == 4193, "QuestObjOut43A::kind1061");
static_assert(offsetof(QuestObjOut43A, curCount) == 4260, "QuestObjOut43A::curCount");
static_assert(offsetof(QuestObjOut43A, visible10B4) == 4276, "QuestObjOut43A::visible10B4");

struct BlzFn43A {
    u64 slots[5];
};
static_assert(sizeof(BlzFn43A) == 40, "BlzFn43A size");

struct BlzFnVtbl43A {
    void (__fastcall* destroy)(void* self, u32 freeFlag);
    u64 pad08;
    void (__fastcall* querySize)(void* self, u64* outInfo);
    u64 pad18;
    void (__fastcall* cloneInto)(void* self, void* dst);
};

struct BlzFnSizeInfo43A {
    u64 size;
    u64 align;
    u8 trivial;
    u8 pad11[7];
};

static inline void blzfn_destroy_43a(BlzFn43A* fn) noexcept {
    bool isHeap = (fn->slots[0] & 1u) != 0;
    void* obj = isHeap ? reinterpret_cast<void*>(fn->slots[0] & ~u64{1}) : fn;
    if (obj) {
        auto* vt = *reinterpret_cast<BlzFnVtbl43A**>(obj);
        vt->destroy(obj, 0);
        if (isHeap) {
            w43a_SMemFree(obj, nullptr, -6);
        }
        fn->slots[0] = 1u;
    }
}

static inline void blzfn_copy_43a(BlzFn43A* dst, const BlzFn43A* src) noexcept {
    dst->slots[0] = 1u;
    bool isHeap = (src->slots[0] & 1u) != 0;
    void* obj = isHeap ? reinterpret_cast<void*>(src->slots[0] & ~u64{1}) : const_cast<BlzFn43A*>(src);
    if (!obj) {
        return;
    }
    auto* vt = *reinterpret_cast<BlzFnVtbl43A**>(obj);
    BlzFnSizeInfo43A info{};
    vt->querySize(obj, &info.size);
    void* mem = (info.trivial && info.size <= 40 && info.align <= 8)
                    ? dst
                    : w43a_SMemAlloc(info.size, 11, nullptr, 0, -6, 0);
    if (mem != dst) {
        dst->slots[0] = reinterpret_cast<u64>(mem) | 1u;
    }
    vt->cloneInto(obj, mem);
}

struct QuestCbObj43A {
    void* vtbl;
    BlzFn43A fn;
    i32 count;
    u32 pad34;
    const char** outText;
};
static_assert(offsetof(QuestCbObj43A, count) == 48, "QuestCbObj43A::count");
static_assert(offsetof(QuestCbObj43A, outText) == 56, "QuestCbObj43A::outText");

} // namespace

extern "C" {
const void* w43a_Db2GetRecord(void* db, u32 id, void* a3, void* status); // 0x1408644B0
void w43a_Db2RangeCopy(const void* req, void* outIter); // 0x140239250
i32 w43a_Db2GetBitfield64(const void* tdef, const void* rec); // 0x140864340

void w43a_UiMapMarkTime(); // 0x1411CEFD0
const i32* w43a_Db2IterBegin(void* db, void* outIdx); // 0x1408830F0
void w43a_UiMapInsertRaw(void* rec); // 0x141662640
u32 w43a_UiRecGetMapId(const void* body); // 0x14165DCB0
u32 w43a_UiMapGetOrder(const void* body); // 0x14165C5E0
u32 w43a_UiMapGetFlags(const void* body); // 0x14165C7D0
i32 w43a_UiRecGetCol0(const void* body); // 0x14165E8E0
i32 w43a_UiRecGetCol1(const void* body); // 0x14165E4C0
i32 w43a_UiRecGetCol2(const void* body); // 0x14165E2B0
i32 w43a_UiRecGetCol3(const void* body); // 0x14165E0A0
UiMapVec43A* w43a_UiMapGetBucketVec(void* slot, const i32* key); // 0x14165D050
void** w43a_RbTreeInsert(void* tree, const i32* key); // 0x14165CE90
void w43a_UiHashGrow(UiMapHashMap43A* map, u64 newCap); // 0x1416646B0
void w43a_UiHashRehash(UiMapHashMap43A* map); // 0x141664110
void w43a_RbTreeDestroy(void* tree); // 0x14165CDF0

const Db2TableDef43A* w43a_GetMapRelTableDef(); // 0x140832CB0
const Db2TableDef43A* w43a_GetParentTableDef(); // 0x140889D80

void w43a_GuildClearNodes(u32 count); // 0x141777040
void* w43a_GuildPoolAlloc(u32 size, i32* outTag, u64 z); // 0x1411F79E0
std::int8_t w43a_GuildRecGetRank(const void* body); // 0x140712090

i32 w43a_QuestHashLookup(void* out, u32 questId); // 0x14186A290
void* w43a_QuestGetInfo(void* mgr, u32* qid, i32 hash, void* ctx, void* owner, u64 z); // 0x1406F4EC0
i32 w43a_QuestFindObj(void* info, u32 type, u32 idx); // 0x1409BEED0
u8 w43a_QuestObjEligible(void* unit, void* info, void* obj); // 0x1417C2A50
i32 w43a_QuestClampCount(u32 count); // 0x1409635F0
void w43a_QuestFnWrap(BlzFn43A* out, const void* src); // 0x140372570
void w43a_QuestCbInit(void* dst, void* src); // 0x140229450
void w43a_ItemEnumName(void* db, u32 itemId, void* cb, u64 ctx, i32 mode); // 0x1409ABBC0
void* w43a_GetActivePlayer(); // 0x1412696F0
i32 w43a_PlayerItemCount(u8* inv, u32 itemId, u64 z); // 0x1413D11F0
i32 w43a_UnitQuestCount(void* unit, u32 qid, u32 idx); // 0x1417BA080
const char* w43a_GetGlobalString(const char* name, u32 len, u64 z); // 0x140963600
void w43a_FormatBuf(char* out, i32 cap, const char* fmt, const char* text, i32 cur, i32 req); // 0x14020CF90

extern u8 g_w43a_UiMapInit_1431A5BF8;         // 0x1431A5BF8
extern void* g_w43a_UiMapDbA_142CF6EC0;       // 0x142CF6EC0
extern void* g_w43a_UiMapDbB_142CFF610;       // 0x142CFF610
extern u8 g_w43a_UiMapMetaDb_142CF6D80[];     // 0x142CF6D80
extern u8 g_w43a_UiMapSlots_1431A59F0[];      // 0x1431A59F0
extern u8 g_w43a_UiMapMaps_1431A5A50[];       // 0x1431A5A50
extern u64 g_w43a_MapRelLink_142D0ED18;       // 0x142D0ED18
extern u8 g_w43a_ParentDb_142D16540[];        // 0x142D16540
extern u64 g_w43a_GuildHead_142BB9B80;        // 0x142BB9B80
extern GuildNode43A* g_w43a_GuildList_142BB9B78; // 0x142BB9B78
extern u8 g_w43a_GuildInit_1431B62E0;         // 0x1431B62E0
extern GuildPool43A* g_w43a_GuildPool_1431B6300; // 0x1431B6300
extern u8 g_w43a_GuildRankDb_142CC9790[];     // 0x142CC9790
extern u8 g_w43a_QuestMgr_142B8E010[];        // 0x142B8E010
extern void* g_w43a_BlzFnBaseVtbl_1425E4720;  // 0x1425E4720
extern void* g_w43a_QuestCbVtbl_142808A58;    // 0x142808A58
extern u8 g_w43a_ItemNameDb_142CFC4B0[];      // 0x142CFC4B0
}

namespace wow {

static constexpr char kDbTypesPathW43A[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr char kUiMapNodeRttiW43A[] =
    ".?AU?$chained_hash_node@U?$pair@$$CBHV?$vector@PEBVUiMapAssignmentRec_C@@V?$allocator@PEBVUiMapAssignmentRec_C@@@blz@@@blz@@@blz@@@blz@@";

// 0x141663290 (2027B)
void UiMapInitAssignmentTables() {
    if (g_w43a_UiMapInit_1431A5BF8) {
        return;
    }
    g_w43a_UiMapInit_1431A5BF8 = 1;
    w43a_UiMapMarkTime();
    if (g_w43a_UiMapDbA_142CF6EC0) {
        auto* it = static_cast<Db2TableIter43A*>(g_w43a_UiMapDbA_142CF6EC0);
        i32 cur = -2;
        u8 tmp = 0;
        cur = *w43a_Db2IterBegin(it, &tmp);
        while (cur != -2) {
            w43a_UiMapInsertRaw(const_cast<void*>(it->vtbl->getCurrent(it, &cur)));
            it->vtbl->advance(it, &cur);
        }
    }
    w43a_UiMapMarkTime();

    RbTree43A trees[4]{};
    for (u32 k = 0; k < 4; ++k) {
        auto* sentinel = reinterpret_cast<RbNode43A*>(&trees[k]);
        trees[k].root = nullptr;
        trees[k].leftmost = sentinel;
        trees[k].rightmost = sentinel;
        trees[k].count = 0;
    }

    Db2Status43A st{};
    if (g_w43a_UiMapDbB_142CFF610) {
        auto* it = static_cast<Db2TableIter43A*>(g_w43a_UiMapDbB_142CFF610);
        i32 cur = -2;
        cur = *w43a_Db2IterBegin(it, &st);
        while (cur != -2) {
            auto* rec = const_cast<UiMapAssignRec43A*>(static_cast<const UiMapAssignRec43A*>(it->vtbl->getCurrent(it, &cur)));
            u32 mapId = w43a_UiRecGetMapId(rec->body28);
            const auto* mrec = static_cast<const u8*>(w43a_Db2GetRecord(g_w43a_UiMapMetaDb_142CF6D80, mapId, nullptr, &st));
            if (mrec) {
                const u8* mbody = mrec + 4;
                u32 order = w43a_UiMapGetOrder(mbody);
                u32 flags = w43a_UiMapGetFlags(mbody);
                if (order < 4u && flags != 1u && flags != 0u) {
                    bool noCols = true;
                    u8* slot = g_w43a_UiMapSlots_1431A59F0 + 128u * order;
                    i32 c0 = w43a_UiRecGetCol0(rec->body28);
                    if (c0 > 0) {
                        noCols = false;
                        uimap_vec_push_43a(w43a_UiMapGetBucketVec(slot, &c0), rec);
                    }
                    i32 c1 = w43a_UiRecGetCol1(rec->body28);
                    if (c1 > 0) {
                        noCols = false;
                        uimap_vec_push_43a(w43a_UiMapGetBucketVec(slot + 32, &c1), rec);
                    }
                    i32 c2 = w43a_UiRecGetCol2(rec->body28);
                    if (c2 > 0) {
                        noCols = false;
                        uimap_vec_push_43a(w43a_UiMapGetBucketVec(slot + 64, &c2), rec);
                    }
                    i32 c3 = w43a_UiRecGetCol3(rec->body28);
                    if (c3 >= 0) {
                        if (noCols) {
                            uimap_vec_push_43a(w43a_UiMapGetBucketVec(slot + 96, &c3), rec);
                        } else {
                            RbTree43A& tree = trees[order];
                            auto* sentinel = reinterpret_cast<RbNode43A*>(&tree);
                            RbNode43A* n = tree.root;
                            RbNode43A* lb = sentinel;
                            while (n) {
                                if (n->key < c3) {
                                    n = n->right;
                                } else {
                                    lb = n;
                                    n = n->left;
                                }
                            }
                            bool replace = (lb == sentinel || c3 < lb->key);
                            if (!replace) {
                                UiMapAssignRec43A* old = lb->rec;
                                bool b0 = w43a_UiRecGetCol0(old->body28) > 0;
                                bool n0 = c0 > 0;
                                if (b0 == n0) {
                                    bool b1 = w43a_UiRecGetCol1(old->body28) > 0;
                                    bool n1 = c1 > 0;
                                    if (b1 == n1) {
                                        bool b2 = w43a_UiRecGetCol2(old->body28) > 0;
                                        bool n2 = c2 > 0;
                                        if (b2 == n2) {
                                            float areaNew = (rec->maxY - rec->minY) * (rec->maxX - rec->minX);
                                            float areaOld = (old->maxY - old->minY) * (old->maxX - old->minX);
                                            replace = areaNew > areaOld;
                                        } else {
                                            replace = b2;
                                        }
                                    } else {
                                        replace = b1;
                                    }
                                } else {
                                    replace = b0;
                                }
                            }
                            if (replace) {
                                *w43a_RbTreeInsert(&tree, &c3) = rec;
                            }
                        }
                    }
                }
            }
            it->vtbl->advance(it, &cur);
        }
    }

    for (u32 k = 0; k < 4; ++k) {
        auto* map = reinterpret_cast<UiMapHashMap43A*>(g_w43a_UiMapMaps_1431A5A50 + 128u * k);
        auto* sentinel = reinterpret_cast<RbNode43A*>(&trees[k]);
        for (RbNode43A* n = trees[k].leftmost; n != sentinel;) {
            i32 key = n->key;
            UiMapAssignRec43A* rec = n->rec;
            u64 bcount = map->bucketCount;
            if (!map->buckets) {
                w43a_UiHashGrow(map, bcount);
                bcount = map->bucketCount;
            }
            u64 mask = bcount - 1;
            u64 idx = mask & hash_murmur_43a(static_cast<u64>(static_cast<std::int64_t>(key)));
            UiMapHashNode43A** chain = &map->buckets[idx];
            UiMapHashNode43A* found = *chain;
            while (found && found->key != key) {
                found = found->next;
            }
            if (!found) {
                auto* nn = static_cast<UiMapHashNode43A*>(
                    w43a_SMemAlloc(sizeof(UiMapHashNode43A), 11, kUiMapNodeRttiW43A, fnv1a_43a(kUiMapNodeRttiW43A), -6, 0));
                if (nn) {
                    nn->next = *chain;
                    nn->key = key;
                    nn->vec.data = nullptr;
                    nn->vec.count = 0;
                    nn->vec.capFlags = 0;
                }
                *chain = nn;
                ++map->size;
                w43a_UiHashRehash(map);
                uimap_vec_push_43a(&nn->vec, rec);
            }
            if (n->right) {
                n = n->right;
                while (n->left) {
                    n = n->left;
                }
            } else {
                RbNode43A* p = n->parent;
                while (n == p->right) {
                    n = p;
                    p = p->parent;
                }
                if (n->right != p) {
                    n = p;
                }
            }
        }
    }
    for (u32 k = 0; k < 4; ++k) {
        w43a_RbTreeDestroy(&trees[k]);
    }
}

// 0x1417C12A0 (2042B)
char Db2HasParentHierarchyMatch(i32 mapId, i32 targetParentId) {
    Db2RangeQuery43A req{};
    req.cursor = -1;
    req.key = mapId;
    req.inlinePtr = req.inlineBuf;
    req.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
    req.filterKey = mapId;
    *reinterpret_cast<u64*>(req.inlineBuf + 8192) = g_w43a_MapRelLink_142D0ED18;

    Db2RangeIter43A iter{};
    w43a_Db2RangeCopy(&req, &iter);
    char matched = 0;
    Db2Status43A st{};

    while (iter.cursor != -1) {
        const u8* row = iter.vtbl()->getCurrent(iter.impl, &iter.cursor);
        const Db2TableDef43A* tdef = w43a_GetMapRelTableDef();
        const Db2PackedRange43A* pr = tdef->packedRange;
        bool isPacked = pr && (static_cast<u64>(reinterpret_cast<uintptr_t>(row) - pr->basePtr) <
                               static_cast<u64>(pr->rowCount * pr->rowStride));
        u16 nodeId = 0;
        if (isPacked) {
            const Db2ColMeta43A& c0 = tdef->cols[0];
            switch (c0.storageType) {
            case 1:
                nodeId = static_cast<u16>(db2_bits_43a(row, c0.bitOffset, c0.bitWidth));
                break;
            case 2: {
                i32 key = w43a_Db2GetBitfield64(tdef, row);
                const Db2SparseMap43A* m = &tdef->sparseMaps[0];
                u64 mask = m->capacity - 1;
                u64 idx = mask & hash_murmur_43a(static_cast<u64>(static_cast<std::int64_t>(key)));
                u64 step = 0;
                Db2HashSlot43A* s = m->slots + idx;
                while (s->key != -2 && ((m->hasTombstone && s->key == -3) || s->key != key)) {
                    idx = mask & (++step + idx);
                    s = m->slots + idx;
                }
                nodeId = static_cast<u16>((s->key == -2) ? c0.bitOffset : s->val);
                break;
            }
            case 3: {
                u32 pi = static_cast<u32>(db2_bits_43a(row, c0.bitOffset, c0.bitWidth));
                nodeId = static_cast<u16>(tdef->pallets[0][pi]);
                break;
            }
            case 5:
                nodeId = static_cast<u16>(db2_sbits_43a(row, c0.bitOffset, c0.bitWidth));
                break;
            default:
                break;
            }
        } else {
            nodeId = *reinterpret_cast<const u16*>(row + tdef->metaBase->colOffsets[0]);
        }

        const auto* rec = static_cast<const u8*>(w43a_Db2GetRecord(g_w43a_ParentDb_142D16540, nodeId, nullptr, &st));
        i32 curId = nodeId;
        while (rec) {
            if (curId == targetParentId) {
                matched = 1;
                break;
            }
            const Db2TableDef43A* pdef = w43a_GetParentTableDef();
            const Db2PackedRange43A* ppr = pdef->packedRange;
            bool pPacked = ppr && (static_cast<u64>(reinterpret_cast<uintptr_t>(rec) - ppr->basePtr) <
                                   static_cast<u64>(ppr->rowCount * ppr->rowStride));
            u16 nextParent = 0;
            if (pPacked) {
                const Db2ColMeta43A& c3 = pdef->cols[3];
                const u8* recOff = rec + 8;
                switch (c3.storageType) {
                case 1:
                    nextParent = static_cast<u16>(db2_bits_43a(recOff, c3.bitOffset, c3.bitWidth));
                    break;
                case 2: {
                    i32 key = w43a_Db2GetBitfield64(pdef, rec);
                    const Db2SparseMap43A* m = &pdef->sparseMaps[3];
                    u64 mask = m->capacity - 1;
                    u64 idx = mask & hash_murmur_43a(static_cast<u64>(static_cast<std::int64_t>(key)));
                    u64 step = 0;
                    Db2HashSlot43A* s = m->slots + idx;
                    while (s->key != -2 && ((m->hasTombstone && s->key == -3) || s->key != key)) {
                        idx = mask & (++step + idx);
                        s = m->slots + idx;
                    }
                    nextParent = static_cast<u16>((s->key == -2) ? c3.bitOffset : s->val);
                    break;
                }
                case 3: {
                    u32 pi = static_cast<u32>(db2_bits_43a(recOff, c3.bitOffset, c3.bitWidth));
                    nextParent = static_cast<u16>(pdef->pallets[9][pi]);
                    break;
                }
                case 5:
                    nextParent = static_cast<u16>(db2_sbits_43a(recOff, c3.bitOffset, c3.bitWidth));
                    break;
                default:
                    break;
                }
            } else {
                nextParent = *reinterpret_cast<const u16*>(rec + pdef->metaBase->colOffsets[3]);
            }
            curId = nextParent;
            rec = static_cast<const u8*>(w43a_Db2GetRecord(g_w43a_ParentDb_142D16540, nextParent, nullptr, &st));
        }
        if (matched) {
            break;
        }
        iter.vtbl()->advance(iter.impl, &iter.cursor);
    }

    if (iter.capFlags >= 0) {
        w43a_SMemFree(reinterpret_cast<void*>(iter.heapPtr), kDbTypesPathW43A, -1);
    }
    if (req.capFlags >= 0) {
        w43a_SMemFree(req.inlinePtr, kDbTypesPathW43A, -1);
    }
    return matched;
}

// 0x141777190 (1580B)
void GuildRefreshNewsOrEventEntries(const void* rawList) {
    const auto* list = static_cast<const GuildSrcList43A*>(rawList);
    u32 curCount = 0;
    for (u64 p = g_w43a_GuildHead_142BB9B80; (p & 1u) == 0 && p;) {
        ++curCount;
        p = reinterpret_cast<const GuildNode43A*>(p)->prev ? reinterpret_cast<u64>(reinterpret_cast<const GuildNode43A*>(p)->prev) : 0;
    }
    if (g_w43a_GuildInit_1431B62E0 && list->count == static_cast<i32>(curCount)) {
        return;
    }
    if (curCount) {
        w43a_GuildClearNodes(curCount);
    }
    Db2Status43A st{};
    i32 maxN = (list->count > 40) ? 40 : list->count;
    for (i32 i = 0; i < maxN; ++i) {
        const GuildSrcEntry43A& src = list->entries[i];
        GuildPool43A* pool = g_w43a_GuildPool_1431B6300;
        i32 tag = 0;
        auto* node = static_cast<GuildNode43A*>(w43a_GuildPoolAlloc(pool->slotSize, &tag, 0));
        if (node) {
            *reinterpret_cast<i32*>(reinterpret_cast<u8*>(node) + pool->linkOff - 4) = tag;
            _InterlockedExchangeAdd64(&pool->usedA, 1);
            _InterlockedExchangeAdd64(&pool->usedB, 1);
        }
        node->next = nullptr;
        node->prev = nullptr;
        node->timestamp = src.timestamp;
        node->flags18 = src.flags10;
        node->rank1C = -1;
        std::memset(node->body1A8, 0, sizeof(node->body1A8));
        std::memset(node->tail2D8, 0, 64);
        node->flag328 = 0;
        node->entryId32C = src.entryId;
        node->tail330[0] = 0;
        node->tail330[1] = 0;

        std::strncpy(node->name121, src.name1C, 128);
        node->name121[128] = 0;
        std::strncpy(node->desc20, src.desc9D, 256);
        node->desc20[255] = 0;
        std::memcpy(node->body1A8, src.body1B8, sizeof(node->body1A8));
        std::memcpy(node->tail2D8, src.tail2E8, sizeof(node->tail2D8));
        node->extra338 = src.tail2E8[18];
        node->extra33C = src.tail2E8[19];
        node->tail330[0] = src.extra1A0;
        if (src.hasDbId18) {
            const auto* rec = static_cast<const u8*>(w43a_Db2GetRecord(g_w43a_GuildRankDb_142CC9790, src.dbId14, nullptr, &st));
            if (rec) {
                i32 rank = w43a_GuildRecGetRank(rec + 12);
                node->rank1C = rank;
                for (u64 p = g_w43a_GuildHead_142BB9B80; (p & 1u) == 0 && p;) {
                    auto* other = reinterpret_cast<GuildNode43A*>(p);
                    if (other->entryId32C == node->entryId32C && other->rank1C == rank) {
                        other->rank1C = -1;
                        break;
                    }
                    p = reinterpret_cast<u64>(other->prev);
                }
            }
        }
        GuildNode43A* head = g_w43a_GuildList_142BB9B78;
        node->next = head;
        node->prev = head->prev;
        head->prev = node;
        g_w43a_GuildList_142BB9B78 = node;
    }
    g_w43a_GuildInit_1431B62E0 = 1;
}

// 0x1417BB390 (1403B)
u64 QuestBuildItemObjectiveLine(void* rawUnit, u32 questId, u32 objIdx, void* rawOut) {
    auto* unit = static_cast<QuestUnit43A*>(rawUnit);
    auto* out = static_cast<QuestObjOut43A*>(rawOut);
    if (!out || !unit) {
        return 0;
    }
    out->text61[0] = 0;
    out->kind1061[0] = 0;
    out->reqCount = 0;
    out->curCount = 0;
    out->flag10B0 = 1;
    out->visible10B4 = 1;

    u32 qid = questId;
    u8 hashTmp[16]{};
    i32 h = w43a_QuestHashLookup(hashTmp, questId);
    auto* info = static_cast<QuestInfo43A*>(w43a_QuestGetInfo(g_w43a_QuestMgr_142B8E010, &qid, h, out->ctx10, out->owner50, 0));
    bool foundSlot = false;
    if (qid) {
        const auto* slots = reinterpret_cast<const QuestLogSlot43A*>(unit->logBase + 84);
        for (u32 i = 0; i < 25; ++i) {
            if (slots[i].questId == qid) {
                foundSlot = true;
                break;
            }
        }
    }
    if (!info || !foundSlot) {
        return 0;
    }
    i32 oi = w43a_QuestFindObj(info, 1, objIdx);
    if (oi < 0) {
        return 0;
    }
    QuestObjEntry43A* obj = &info->objectives[oi];
    if ((obj->flags & 0x48u) == 8u || !w43a_QuestObjEligible(unit, info, obj)) {
        return 0;
    }
    if (obj->flags & 0x40u) {
        out->visible10B4 = 0;
        return 1;
    }

    const char* itemName = " ";
    i32 reqClamped = w43a_QuestClampCount(obj->required);
    BlzFn43A fnA{};
    w43a_QuestFnWrap(&fnA, out->fnHolder28);
    BlzFn43A fnB{};
    blzfn_copy_43a(&fnB, &fnA);
    BlzFn43A fnC{};
    BlzFn43A fnD{};
    fnC.slots[0] = 1u;
    blzfn_copy_43a(&fnD, &fnB);
    auto* cb = static_cast<QuestCbObj43A*>(w43a_SMemAlloc(sizeof(QuestCbObj43A), 11, nullptr, 0, -6, 0));
    if (cb) {
        cb->vtbl = &g_w43a_QuestCbVtbl_142808A58;
        w43a_QuestCbInit(&cb->fn, &fnD);
        cb->count = reqClamped;
        cb->outText = &itemName;
    }
    fnC.slots[0] = reinterpret_cast<u64>(cb) | 1u;
    blzfn_destroy_43a(&fnD);

    w43a_ItemEnumName(g_w43a_ItemNameDb_142CFC4B0, obj->itemId, &fnC, out->cbCtx58, 0);
    i32 have = static_cast<i32>(obj->required);
    auto* activePlr = static_cast<u8*>(w43a_GetActivePlayer());
    if (unit == reinterpret_cast<QuestUnit43A*>(activePlr)) {
        i32 cnt = w43a_PlayerItemCount(activePlr + 167904, obj->itemId, 0);
        if (cnt < have) {
            have = cnt;
        }
    } else {
        i32 cnt = w43a_UnitQuestCount(unit, qid, objIdx);
        if (cnt < have) {
            have = cnt;
        }
    }
    const char* fmt = w43a_GetGlobalString("QUEST_ITEMS_NEEDED", 0xFFFFFFFFu, 0);
    char buf[4168]{};
    w43a_FormatBuf(buf, 4096, fmt, itemName, have, static_cast<i32>(obj->required));
    out->curCount = have;
    out->reqCount = static_cast<i32>(obj->required);
    out->completed = (have >= static_cast<i32>(obj->required)) ? 1 : 0;
    std::strncpy(out->text61, buf, 4095);
    out->text61[4095] = 0;
    std::strncpy(out->kind1061, "item", 63);
    out->kind1061[63] = 0;
    blzfn_destroy_43a(&fnB);
    blzfn_destroy_43a(&fnA);
    return 1;
}

} // namespace wow
