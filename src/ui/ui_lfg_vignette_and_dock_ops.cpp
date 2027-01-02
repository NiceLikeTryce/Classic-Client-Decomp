// Tier 5 UI rebuild batch: LFG list, vignette tracking, dock INI settings, currency queue,
// channel updates, minimap lists, and DB2 byte field reads.

#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_1401FE520(const void* guid);
void sub_14020A260(void* ptr, std::size_t size);
void* sub_14020B0A0(int32_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
int32_t sub_14020B8F0(const char* a, const char* b, int64_t n);
void sub_14022D8A0(void* tbl, void* outIt, void* keyPtr);
int32_t sub_14024AFA0(const char* text, const char* fmt, ...);
void sub_140255FC0(void* list);
void sub_14036E720(void* sentinel, void* node);
void* sub_1403818C0(void* node);
void sub_1403E7BE0(void (*cb)(), uint32_t arg1);
void sub_1403E7C70(void (*cb)(), uint32_t arg1);
void sub_1404FE310(void* node);
void sub_1405B78A0(void* opts);
void sub_1405B8BB0(void* stream, void* dst, int32_t size);
uint8_t sub_1406CD030(void* iter, uint32_t bitIndex);
void sub_1406CEB70(void* iter, uint8_t cur);
uint8_t sub_1407C6A70(const void* rec, int32_t flag);
void* sub_14081D6C0();
void* sub_140838C60(uint32_t id, int32_t category);
int32_t sub_140863740(void* table, const void* rec);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
uint32_t sub_14097ACC0(uint32_t maxVal, void* callback, int64_t userData);
void* sub_1409AA4E0(void* rec, void* outGuid);
void* sub_1409BC490(void* cache, const void* guid, void* cb, uint64_t flag);
int32_t Combat_GetCombatSlotType(uint32_t powerType);
void sub_140C6EEC0(void* dst);
void sub_141150D80(void* camera, const void* vec);
void sub_141150DA0(void* camera, uint32_t mode);
void sub_141150EA0(void* camera, uint32_t flag);
uint64_t sub_1411CE3C0();
uint8_t sub_1412378E8(void* unit, uint32_t flag);
void sub_141274EE0(void* cache, const void* guid, void* cb, uint64_t flag);
int32_t sub_1412CD190(void* unit, uint32_t powerType);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void* sub_1414C1C10(int32_t id, uint64_t flags, void* list, int32_t a4, int32_t a5, int32_t a6);
void sub_1415E5490(void* guid, uint64_t flag);
void sub_1415F2E00(const void* slot, uint32_t flag);
void sub_1416068E0(const char* text, uint32_t chatType, const void* params);
int32_t sub_14160CF00();
void sub_141610350(uint32_t channelId, const char* name, uint64_t guid, uint32_t extra, const void* payload);
void sub_141666F00(uint64_t* first1, uint64_t* last1, uint64_t* first2, uint64_t* last2, uint64_t* out, const void* set);
void* sub_14166B360(const void* set, void* outIt, const uint64_t* keyPtr);
void sub_14167BC70(void* dst, const void* begin, const void* end);
void sub_14167BE80(void* dst, const void* begin, const void* end);
int32_t sub_1416C58D0(uint32_t category);
void sub_14176C350(const void* areaRec, void* outA, void* outB);
void* sub_14176C530(void* outPos, const void* mapRec, const void* areaRec, uint32_t flag);
void* sub_141792870(void* mem, const void* key);
void** sub_1417928E0(void* map, const uint32_t* key);
void* sub_141797580(const void* key);
void sub_141825590(void* dispatcher, uint32_t index);
void sub_14184FE70();
void sub_141850060();
void* sub_14185F810(const void* guid);
void sub_14187F050(void* tree, void** outBucket, void* entry, void* pos);
void sub_141881150(void* slot, const void* pos);
void sub_141881530(void* table, uint64_t newBucketCount);
void sub_141A5BE80(void* table, uint64_t newBucketCount);
void sub_141F93AD0(void* ctx, void* slice, void* state);
void sub_141F98F10(void* lexer);
void* sub_142362A20(void* pool, uint32_t flags, const char* typeName, int32_t line, uint32_t count);
void sub_142445D20(void* self);
void sub_14248C6C0(void* info);
void sub_142524620();
void sub_142524660();
void sub_141774B30();

extern const char g_1425E1A15[];       // 0x1425e1a15
extern const void* g_1425E5A90;        // 0x1425e5a90
extern uint8_t g_1425EEA40[16];        // 0x1425eea40
extern uint32_t g_1427BD3C0[];         // 0x1427bd3c0
extern const char* g_1427F5978;        // 0x1427f5978
extern const void* g_1428019D0;        // 0x1428019d0
extern const void* g_142801C40;        // 0x142801c40
extern const void* g_142801D28;        // 0x142801d28
extern const char g_1428064F0[];       // 0x1428064f0
extern int32_t g_14280EAA0[12];        // 0x14280eaa0
extern const char g_142828BA0[];       // 0x142828ba0
extern uint8_t g_142B8DE90[];          // 0x142b8de90
extern uint8_t g_142BB9E48[];          // 0x142bb9e48
extern uint8_t g_142BB9E68[];          // 0x142bb9e68
extern void* g_142BB9E70;              // 0x142bb9e70
extern void* g_142BB9E78;              // 0x142bb9e78
extern uint64_t g_142BB9E88;           // 0x142bb9e88
extern uint8_t g_142BBC090[];          // 0x142bbc090
extern void* g_142BBC098;              // 0x142bbc098
extern uint32_t g_142BBC0C8[4];        // 0x142bbc0c8
extern uint8_t g_142BBD698[];          // 0x142bbd698
extern uint64_t g_142BBD6B8;           // 0x142bbd6b8
extern void** g_142BBD6C0;             // 0x142bbd6c0
extern uint64_t g_142BBD6C8;           // 0x142bbd6c8
extern float g_142BBD6D0;              // 0x142bbd6d0
extern uint64_t g_142BC1938;           // 0x142bc1938
extern void** g_142BC1940;             // 0x142bc1940
extern uint64_t g_142BC1948;           // 0x142bc1948
extern float g_142BC1950;              // 0x142bc1950
extern const char g_142C36AE0[];       // 0x142c36ae0
extern uint8_t g_142CF5070[];          // 0x142cf5070
extern uint8_t g_142CF6D80[];          // 0x142cf6d80
extern uint8_t g_142D0D540[];          // 0x142d0d540
extern uint8_t g_142D0FC00[];          // 0x142d0fc00
extern void* g_143171AC0;              // 0x143171ac0
extern void* g_143171AC8;              // 0x143171ac8
extern uint8_t g_143171E70;            // 0x143171e70
extern uint8_t g_143171E71;            // 0x143171e71
extern char g_143173510[];             // 0x143173510
extern uint32_t g_1431A3B20;           // 0x1431a3b20
extern uint8_t* g_1431A3B28;           // 0x1431a3b28
extern uint64_t g_1431A4768;           // 0x1431a4768
extern uint8_t* g_1431B62C0;           // 0x1431b62c0
extern uint64_t g_1431B62C8;           // 0x1431b62c8
extern uint64_t g_1431B62D0;           // 0x1431b62d0
extern uint8_t g_1431B6310[48];        // 0x1431b6310
extern uint8_t g_1431B6378[16];        // 0x1431b6378
extern uint8_t g_1431B6390[72];        // 0x1431b6390
extern uint8_t g_1431B6C51;            // 0x1431b6c51
extern uint32_t g_1431D1F1C;           // 0x1431d1f1c
extern void* g_1431D1F28;              // 0x1431d1f28
extern void* g_1431D1F30[];            // 0x1431d1f30
extern uint8_t g_1431EE478[];          // 0x1431ee478
extern uint32_t g_1431F1A08;           // 0x1431f1a08
extern uint8_t g_1431F2B40[];          // 0x1431f2b40
}

namespace {

static uint32_t fnv1aHash(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    while (*text != '\0') {
        hash ^= static_cast<uint8_t>(*text++);
        hash *= 0x01000193u;
    }
    return hash;
}

static float u64ToFloat(uint64_t v) {
    if (static_cast<int64_t>(v) >= 0) {
        return static_cast<float>(static_cast<int64_t>(v));
    }
    const uint64_t half = (v >> 1) | (v & 1u);
    const float f = static_cast<float>(static_cast<int64_t>(half));
    return f + f;
}

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct Vec3f {
    float x;
    float y;
    float z;
};

struct UldListHeader {
    uint32_t value;
    uint32_t pad04;
    void* head;
    uint64_t tail;
};
static_assert(sizeof(UldListHeader) == 0x18, "UldListHeader size");

struct UldHashNode {
    UldHashNode* next;
};

struct UldHashTable {
    uint64_t bucketCount;
    UldHashNode** buckets;
    uint64_t size;
    uint64_t pad18;
};
static_assert(sizeof(UldHashTable) == 0x20, "UldHashTable size");

struct UldMapIter {
    UldHashNode* node;
    UldHashNode** bucket;
    UldHashNode** end;
};

struct UldContainer {
    UldListHeader lists[4];
    UldHashTable byteMap;
    UldHashTable intMap;
    uint64_t tailData[2];
    uint8_t tailFlag;
    uint8_t padB1[7];
};
static_assert(offsetof(UldContainer, byteMap) == 0x60, "byteMap");
static_assert(offsetof(UldContainer, intMap) == 0x80, "intMap");
static_assert(offsetof(UldContainer, tailFlag) == 0xB0, "tailFlag");

static void clearUldList(UldListHeader* dst, const UldListHeader* src) {
    if (dst == src) {
        return;
    }
    sub_140255FC0(dst);
    dst->value = src->value;
    dst->head = &dst->head;
    dst->tail = reinterpret_cast<uintptr_t>(&dst->head) | 1u;
}

static void copyUldHash(UldHashTable* dst, const UldHashTable* src, const char* typeName, bool isByteMap) {
    if (dst == src) {
        return;
    }
    if (dst->buckets != nullptr) {
        for (uint64_t i = 0; i < dst->bucketCount; ++i) {
            UldHashNode* node = dst->buckets[i];
            while (node != nullptr) {
                UldHashNode* next = node->next;
                sub_14020B190(node, typeName, -6, 0);
                node = next;
            }
            dst->buckets[i] = nullptr;
        }
    }
    dst->size = 0;

    UldHashNode** bucket = src->buckets;
    UldHashNode** end = bucket + src->bucketCount;
    UldMapIter endIt = { nullptr, end, end };
    UldMapIter beginIt = { nullptr, end, end };
    if (bucket != nullptr) {
        UldHashNode* first = *bucket;
        while (first == nullptr && ++bucket < end) {
            first = *bucket;
        }
        beginIt.node = first;
        beginIt.bucket = bucket;
    }
    if (isByteMap) {
        sub_14167BC70(dst, &beginIt, &endIt);
    } else {
        sub_14167BE80(dst, &beginIt, &endIt);
    }
}

struct ChannelLeaveReq {
    uint8_t pad00[0x20];
    char name[0x80];
    uint32_t extra;
    uint32_t channelId;
    uint64_t guid;
    uint8_t payload[0x10];
    char extraMsg[1];
};
static_assert(offsetof(ChannelLeaveReq, channelId) == 0xA4, "channelId");
static_assert(offsetof(ChannelLeaveReq, extraMsg) == 0xC0, "extraMsg");

struct ChannelEntry {
    uint8_t pad00[0x04];
    char name[0x9C];
    uint32_t extra;
    uint32_t channelId;
    uint8_t padA8[0x08];
    uint32_t flags;
    uint8_t padB4[0x87];
    uint8_t suppressLeave1;
    uint8_t suppressLeave2;
    uint8_t pad13D[0x23];
};
static_assert(sizeof(ChannelEntry) == 0x160, "ChannelEntry size");

struct ChatLeaveParams {
    uint64_t headerId;
    uint32_t headerFlags;
    uint32_t pad0C;
    const char* channelName;
    uint8_t pad18[0x60];
    uint64_t extraFlag;
    uint8_t pad80[0x08];
    uint32_t formatFlags;
    uint32_t pad8C;
    uint8_t pad90[0x30];
};
static_assert(sizeof(ChatLeaveParams) == 0xC0, "ChatLeaveParams size");

struct VignetteInitData {
    Vec3f pos;
    uint8_t pad0C[0x04];
    Guid128 guid;
    uint8_t tail[0x10];
};
static_assert(sizeof(VignetteInitData) == 0x30, "VignetteInitData size");

struct VignetteEntry {
    Guid128 link;
    VignetteInitData info;
    Vec3f pos;
    uint32_t pad4C;
    void* extraPtr;
    uint8_t flags;
    uint8_t pad59[7];
    uint8_t active;
    uint8_t pad61[7];
};
static_assert(offsetof(VignetteEntry, info) == 0x10, "info");
static_assert(offsetof(VignetteEntry, pos) == 0x40, "pos");
static_assert(offsetof(VignetteEntry, flags) == 0x58, "flags");
static_assert(offsetof(VignetteEntry, active) == 0x60, "active");

struct VignetteBucket {
    uint8_t pad00[0x18];
    VignetteEntry* primary;
    VignetteEntry* secondary;
};

struct VignetteTrackedPos {
    Vec3f pos;
    uint8_t valid;
    uint8_t pad0D[3];
};

struct VignetteHashNode {
    VignetteHashNode* next;
    Guid128 key;
    VignetteEntry* primary;
    VignetteEntry* secondary;
};

struct PtrHashNode {
    PtrHashNode* next;
    uint64_t key;
};

struct PtrHashSet {
    uint64_t bucketCount;
    PtrHashNode** buckets;
};

static bool ptrHashSetContains(const PtrHashSet* set, uint64_t key) {
    if (set->buckets == nullptr) {
        return false;
    }
    uint64_t h = key;
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    const uint64_t bucketIdx = h & (set->bucketCount - 1u);
    for (PtrHashNode* n = set->buckets[bucketIdx]; n != nullptr; n = n->next) {
        if (n->key == key) {
            return true;
        }
    }
    return false;
}

struct PendingCurrencyDisplay {
    int32_t currencyId;
    int32_t amount;
    int32_t source;
    uint32_t token;
};
static_assert(sizeof(PendingCurrencyDisplay) == 0x10, "PendingCurrencyDisplay size");

struct LfgListEntry {
    uint8_t pad00[0x4C8];
    uint32_t refId;
    uint32_t pad4CC;
};
static_assert(sizeof(LfgListEntry) == 0x4D0, "LfgListEntry size");

struct LfgRbNode {
    LfgRbNode* parent;
    LfgRbNode* left;
    LfgRbNode* right;
    uint8_t isBlack;
    uint8_t pad19[7];
    uint32_t key;
    int32_t count;
};
static_assert(sizeof(LfgRbNode) == 0x28, "LfgRbNode size");

struct ModelFrameCamera {
    uint8_t pad00[0x34];
    Vec3f vec35C;
    Vec3f vec368;
    Vec3f vec374;
    Vec3f vec380;
};

struct UnitModelFrame {
    const void* vtable0;
    uint8_t pad08[0x20];
    const void* vtable28;
    uint8_t pad30[0x1A8];
    const void* vtable1D8;
    uint8_t pad1E0[0x148];
    ModelFrameCamera camera;
    uint8_t pad38C[0x13C];
    uint32_t val4C8;
    uint32_t pad4CC;
    uint64_t val4D0;
    uint64_t val4D8;
    uint32_t val4E0;
    uint32_t val4E4Lo;
    uint32_t val4E4Hi;
    uint32_t val4EC;
    uint32_t val4F0;
    uint32_t pad4F4;
    uint64_t val4F8;
    uint64_t val500;
    uint32_t val508Lo;
    uint32_t val508Hi;
    uint32_t val510;
    uint8_t val514;
    uint8_t pad515[0x13];
    uint64_t val528;
    uint32_t val530;
    float val534;
    float val538;
    uint8_t val53C;
    uint8_t pad53D[3];
    uint64_t val540;
    uint8_t val548;
    uint8_t pad549[7];
    uint64_t val550;
    uint64_t val558;
    uint16_t val560;
};
static_assert(offsetof(UnitModelFrame, vtable1D8) == 0x1D8, "vtable1D8");
static_assert(offsetof(UnitModelFrame, camera) == 0x328, "camera");
static_assert(offsetof(UnitModelFrame, camera.vec35C) == 0x35C, "vec35C");
static_assert(offsetof(UnitModelFrame, val4C8) == 0x4C8, "val4C8");
static_assert(offsetof(UnitModelFrame, val560) == 0x560, "val560");

struct Db2ColStorage {
    uint8_t pad00[0x50];
    uint32_t storageType;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
};

struct Db2Section {
    uint8_t pad00[0x08];
    const uint8_t* recordBase;
    uint8_t pad10[0x20];
    uint32_t recordSize;
    uint8_t pad34[0x0C];
    uint32_t recordCount;
};

struct Db2PalletTable {
    uint8_t pad00[0x48];
    const uint32_t* values;
};

struct Db2CommonTable {
    uint8_t pad00[0x78];
    uint64_t bucketCount;
    void** buckets;
};

struct Db2CommonIter {
    void* node;
    const uint32_t* bucket;
    void* end;
};

struct Db2ColOffsetEntry {
    uint8_t pad00[0x0C];
    uint32_t byteOffset;
};

struct Db2FallbackInfo {
    uint8_t pad00[0x20];
    const Db2ColOffsetEntry* colEntry;
};

struct Db2TableMeta {
    uint8_t pad00[0x08];
    const Db2FallbackInfo* fallback;
    const Db2ColStorage* colStorage;
    uint8_t pad18[0x10];
    const Db2PalletTable* pallet;
    uint8_t pad30[0x28];
    Db2CommonTable* common;
    uint8_t pad60[0xE0];
    const Db2Section* section;
};

struct WindowIniSettings {
    uint32_t id;
    uint32_t pos;
    uint32_t size;
    uint32_t viewportPos;
    uint32_t viewportId;
    uint32_t dockId;
    uint32_t classId;
    uint16_t dockOrder;
    uint8_t collapsed;
};

struct TactPayload {
    int32_t targetId;
    int32_t modeCode;
    uint8_t key[16];
};
static_assert(sizeof(TactPayload) == 0x18, "TactPayload size");

struct TactHashNode {
    TactHashNode* next;
    uint64_t tactId;
    TactPayload payload;
};

struct StringSlice {
    const char* cur;
    const char* base;
};

struct LexerToken {
    uint32_t kind;
    uint32_t pad04;
    int64_t offset;
};

struct LexerTempNode {
    void* unused;
    void* prev;
    LexerTempNode* next;
};

struct LexerTempList {
    LexerTempNode* head;
    uint8_t pad08[0x08];
    LexerTempNode* sentinel;
    uint8_t pad18[0x08];
    void* allocator;
};

struct LexerTempCtx {
    void* source;
    LexerTempList* list;
    uint8_t pad10[0x10];
    uint8_t state[0x10];
    LexerToken token;
    uint32_t mode;
};

struct LexerState {
    Guid128 current;
    uint8_t pad10[0x10];
    void* source;
    uint8_t pad28[0x08];
    uint8_t* stackBase;
    uint8_t* stackTop;
    uint8_t pad40[0x10];
    LexerToken token;
};
static_assert(offsetof(LexerState, stackBase) == 0x30, "stackBase");
static_assert(offsetof(LexerState, token) == 0x50, "token");

struct AreaMapPosResult {
    int32_t kind;
    float x;
    float y;
    uint32_t valid;
};

struct AreaDbRecord {
    int32_t nameOffset;
    int32_t altNameOffset;
    uint32_t id;
    uint8_t pad0C[0x18];
    uint32_t flags;
    uint8_t pad28[0x10];
    uint16_t category;
    uint16_t extraId;
};

struct AreaPinOut {
    uint32_t id;
    float x;
    float y;
    uint32_t pad0C;
    const char* name;
    const char* altName;
    uint8_t hasAltName;
    uint8_t pad21[7];
    uint64_t extra28;
    uint32_t extraId;
    uint8_t hasExtraId;
    uint8_t pad35[3];
    uint64_t extra38;
};

struct FlagFilterNode {
    uint8_t pad00[0x50];
    const uint8_t* modePtr;
};

struct FlagFilterIter {
    FlagFilterNode* node;
    uint8_t polarity;
};

struct EventDispatcher {
    uint8_t pad00[0x68];
    void** listeners;
    uint32_t count;
};

struct UnitDataBlock {
    uint8_t pad00[0xB8];
    uint8_t powerType;
    uint8_t padB9[7];
    int64_t health;
    uint8_t padC8[0xA4];
    uint32_t flags;
};

struct UnitObject {
    uint8_t pad00[0x20];
    uint8_t typeIndex;
    uint8_t pad21[0x167];
    const UnitDataBlock* unitData;
};

struct CachedPowerInfo {
    uint8_t pad00[2];
    uint8_t powerType;
    uint8_t pad03[0x0D];
    uint16_t value;
};

struct GuildLogSrcEntry {
    Guid128 guid1;
    Guid128 guid2;
    uint8_t type;
    uint8_t param;
    uint8_t pad22[2];
    uint32_t ageSec;
};
static_assert(sizeof(GuildLogSrcEntry) == 0x28, "GuildLogSrcEntry size");

struct GuildLogDstEntry {
    uint32_t type;
    uint32_t pad04;
    Guid128 guid1;
    Guid128 guid2;
    uint32_t param;
    uint32_t pad2C;
    uint64_t timestamp;
};
static_assert(sizeof(GuildLogDstEntry) == 0x38, "GuildLogDstEntry size");

struct GuildLogPacket {
    uint8_t pad00[0x20];
    const GuildLogSrcEntry* entries;
    uint32_t count;
};

struct RenderListOpts {
    const void* vtable;
    void* selfPtr1;
    void* selfPtr2;
    uint64_t extra;
    uint32_t flags;
};

struct ObjectWithVignette {
    uint8_t pad00[0x940];
    uint8_t vignetteData[0x48];
};

} // namespace

// 0x14167dd10 (796B) - sub_14167DD10
extern "C" UldContainer* sub_14167DD10(UldContainer* dst, const UldContainer* src) {
    for (int i = 0; i < 4; ++i) {
        clearUldList(&dst->lists[i], &src->lists[i]);
    }
    copyUldHash(&dst->byteMap, &src->byteMap, ".?AU?$chained_hash_node@U?$pair@$$CBHE@blz@@@blz@@", true);
    copyUldHash(&dst->intMap, &src->intMap, ".?AU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@", false);
    dst->tailData[0] = src->tailData[0];
    dst->tailData[1] = src->tailData[1];
    dst->tailFlag = src->tailFlag;
    return dst;
}

// 0x1416094e0 (730B) - sub_1416094E0
extern "C" void sub_1416094E0(const ChannelLeaveReq* req) {
    ChannelEntry* found = nullptr;
    ChannelEntry* entries = reinterpret_cast<ChannelEntry*>(g_1431A3B28);
    if (req->channelId != 0) {
        for (uint32_t i = 0; i < g_1431A3B20; ++i) {
            if (entries[i].channelId == req->channelId) {
                found = &entries[i];
                break;
            }
        }
    } else {
        for (uint32_t i = 0; i < g_1431A3B20; ++i) {
            if (sub_14020B8F0(entries[i].name, req->name, 0x7FFFFFFF) == 0) {
                found = &entries[i];
                break;
            }
        }
    }

    uint8_t payloadCopy[16];
    std::memcpy(payloadCopy, req->payload, sizeof(payloadCopy));
    sub_141610350(req->channelId, req->name, req->guid, req->extra, payloadCopy);

    const char* msg = g_1427F5978;
    if (found != nullptr) {
        if (found->suppressLeave1 != 0) {
            found->suppressLeave1 = 0;
            return;
        }
        if (found->flags == 0) {
            msg = "YOU_CHANGED";
            if (g_143171E71 == 1 && sub_14020B8F0(found->name, g_143173510, 0x7FFFFFFF) == 0) {
                g_1431A4768 = 0;
                g_143171E70 = 0;
                g_143173510[0] = '\0';
                g_143171E71 = 0;
            }
        }
        if (found->suppressLeave2 != 0) {
            found->suppressLeave2 = 0;
            if (found->channelId != 0) {
                return;
            }
        }
    }

    ChatLeaveParams params;
    std::memset(&params, 0, sizeof(params));
    params.channelName = req->name;
    params.formatFlags = 0x100u;
    sub_1416068E0(msg, 0x15u, &params);

    if (req->extraMsg[0] != '\0') {
        ChatLeaveParams extraParams;
        std::memset(&extraParams, 0, sizeof(extraParams));
        extraParams.channelName = req->name;
        extraParams.formatFlags = 0x100u;
        sub_1416068E0(req->extraMsg, 0x15u, &extraParams);
    }
}

// 0x14187f700 (697B) - sub_14187F700
extern "C" void sub_14187F700(const Guid128* guid, const VignetteInitData* init, uint8_t isSecondary) {
    VignetteEntry* entry = static_cast<VignetteEntry*>(
        sub_142362A20(g_1431EE478, 0, ".?AVVignetteEntry@@", -2, 1));
    entry->link = { 0, 0 };
    sub_140C6EEC0(&entry->info);
    entry->flags &= 0xF8u;
    entry->pos = { 0.0f, 0.0f, 0.0f };
    entry->extraPtr = nullptr;
    entry->active = 0;
    std::memcpy(&entry->info, init, sizeof(*init));
    entry->link = *guid;

    VignetteTrackedPos trackedPos;
    std::memset(&trackedPos, 0, sizeof(trackedPos));
    void* bucketRaw = nullptr;
    sub_14187F050(g_142BBD698, &bucketRaw, entry, &trackedPos);
    VignetteBucket* bucket = static_cast<VignetteBucket*>(bucketRaw);

    entry->pos = init->pos;
    trackedPos.pos = init->pos;
    trackedPos.valid = 1;
    sub_141881150(&bucket->primary, &trackedPos);
    if (isSecondary != 0) {
        bucket->secondary = entry;
    } else {
        bucket->primary = entry;
    }

    VignetteEntry* pair0 = bucket->primary;
    VignetteEntry* pair1 = bucket->secondary;

    if (g_142BBD6C0 == nullptr) {
        sub_141881530(&g_142BBD6B8, g_142BBD6B8);
    }
    sub_1401FE520(&entry->info.guid);
    const uint64_t hash = entry->info.guid.hi * 0xA2AA033BULL + entry->info.guid.lo * 0xD6D018F5ULL;
    const uint64_t idx = hash & (g_142BBD6B8 - 1u);
    VignetteHashNode** slot = reinterpret_cast<VignetteHashNode**>(&g_142BBD6C0[idx]);
    VignetteHashNode* node = *slot;
    while (node != nullptr) {
        if (node->key.lo == entry->info.guid.lo && node->key.hi == entry->info.guid.hi) {
            break;
        }
        node = node->next;
    }

    if (node == nullptr) {
        node = static_cast<VignetteHashNode*>(
            sub_14020B0A0(0x28, 0xB, g_142C36AE0, fnv1aHash(g_142C36AE0), -6, 0));
        if (node != nullptr) {
            node->next = *slot;
            node->key = entry->info.guid;
            node->primary = nullptr;
            node->secondary = nullptr;
        }
        *slot = node;
        ++g_142BBD6C8;
        if (u64ToFloat(g_142BBD6C8) / u64ToFloat(g_142BBD6B8) > g_142BBD6D0) {
            sub_141881530(&g_142BBD6B8, g_142BBD6B8 * 2u);
        }
    }
    node->primary = pair0;
    node->secondary = pair1;
}

// 0x141667010 (612B) - sub_141667010
extern "C" void sub_141667010(uint64_t* first, uint64_t* last, uint64_t* scratch, const PtrHashSet* set) {
    const intptr_t count = last - first;
    if (count <= 0x20) {
        if (count <= 1) {
            return;
        }
        for (uint64_t* cur = first + 1; cur != last; ++cur) {
            const uint64_t val = *cur;
            uint64_t* hole = cur;
            while (hole != first && ptrHashSetContains(set, val)) {
                uint64_t* prev = hole - 1;
                uint64_t* found = nullptr;
                sub_14166B360(set, &found, prev);
                if (found != nullptr) {
                    break;
                }
                *hole = *prev;
                hole = prev;
            }
            *hole = val;
        }
        return;
    }

    const intptr_t half = count / 2;
    uint64_t* mid = first + half;
    if (half > 1) {
        const intptr_t q1 = half / 2;
        uint64_t* mid1 = first + q1;
        sub_141667010(first, mid1, scratch, set);
        sub_141667010(mid1, mid, scratch + q1, set);
        sub_141666F00(first, mid1, mid1, mid, scratch, set);
    } else {
        *scratch = *first;
    }

    const intptr_t rightCount = last - mid;
    uint64_t* rightScratch = scratch + half;
    if (rightCount > 1) {
        const intptr_t q2 = (rightCount + count) / 2;
        uint64_t* mid2 = first + q2;
        sub_141667010(mid, mid2, rightScratch, set);
        sub_141667010(mid2, last, scratch + q2, set);
        sub_141666F00(mid, mid2, mid2, last, rightScratch, set);
    } else {
        *rightScratch = *mid;
    }

    sub_141666F00(scratch, rightScratch, rightScratch, scratch + count, first, set);
}

// 0x1417722b0 (583B) - sub_1417722B0
extern "C" void sub_1417722B0(int32_t currencyId, int32_t amount, int32_t source) {
    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142CF5070, currencyId, 0, handleBuf);
    if (rec != nullptr && sub_1407C6A70(rec, 8) != 0) {
        amount /= 100;
    }

    PendingCurrencyDisplay* items = reinterpret_cast<PendingCurrencyDisplay*>(g_1431B62C0);
    for (uint64_t i = 0; i < g_1431B62C8; ++i) {
        if (items[i].currencyId == currencyId && items[i].source == source) {
            return;
        }
    }

    PendingCurrencyDisplay entry;
    entry.currencyId = currencyId;
    entry.amount = amount;
    entry.source = source;
    entry.token = sub_14097ACC0(1000000000u, reinterpret_cast<void*>(&sub_141774B30), currencyId);

    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const uint64_t cap = g_1431B62D0 & kCapMask;
    if (g_1431B62C8 == cap) {
        const uint64_t minCap = cap + 1u;
        const uint64_t grow = (g_1431B62D0 >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const uint64_t newCap = cap + ((cap + grow >= minCap) ? grow : 1u);
        g_1431B62D0 = (g_1431B62D0 & ~kCapMask) | (newCap & kCapMask);

        const char* tagName = ".?AUPendingCurrencyDisplay@@";
        PendingCurrencyDisplay* newBuf = static_cast<PendingCurrencyDisplay*>(
            sub_14020B0A0(static_cast<int32_t>(newCap * sizeof(PendingCurrencyDisplay)), 0xB, tagName, fnv1aHash(tagName), -6, 0));
        items = reinterpret_cast<PendingCurrencyDisplay*>(g_1431B62C0);
        for (uint64_t i = 0; i < g_1431B62C8; ++i) {
            newBuf[i] = items[i];
        }
        if ((g_1431B62D0 & (1ULL << 63)) == 0) {
            sub_14020B190(items, tagName, -6, 0);
        }
        g_1431B62D0 &= kCapMask;
        g_1431B62C0 = reinterpret_cast<uint8_t*>(newBuf);
        items = newBuf;
    }

    items[g_1431B62C8++] = entry;
}

// 0x141794ec0 (579B) - sub_141794EC0
extern "C" LfgListEntry* sub_141794EC0(const void* key) {
    LfgListEntry* entry = static_cast<LfgListEntry*>(sub_141797580(key));
    if (entry == nullptr) {
        const char* srcFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\LFGListInfo.cpp";
        void* mem = sub_14020B0A0(static_cast<int32_t>(sizeof(LfgListEntry)), 0x1D, srcFile, fnv1aHash(srcFile), 0x3BF, 0);
        entry = static_cast<LfgListEntry*>(sub_141792870(mem, key));
    }

    LfgRbNode* sentinel = reinterpret_cast<LfgRbNode*>(g_142BB9E68);
    const uint32_t refId = entry->refId;
    LfgRbNode* cur = sentinel->parent;
    LfgRbNode* parent = sentinel;
    while (cur != nullptr) {
        parent = cur;
        cur = (refId < cur->key) ? cur->left : cur->right;
    }

    LfgRbNode** link = nullptr;
    LfgRbNode* node = parent;
    if (parent != sentinel && refId >= parent->key) {
        if (refId == parent->key) {
            link = nullptr;
        } else {
            link = &parent->right;
        }
    } else {
        if (parent != g_142BB9E70) {
            LfgRbNode* prev = static_cast<LfgRbNode*>(sub_1403818C0(parent));
            if (prev->key >= refId) {
                node = prev;
                link = nullptr;
            } else {
                link = &parent->left;
            }
        } else {
            link = &parent->left;
        }
    }

    if (link != nullptr) {
        const char* nodeTag = ".?AU?$rb_node@U?$pair@$$CBIH@blz@@@blz@@";
        node = static_cast<LfgRbNode*>(
            sub_14020B0A0(static_cast<int32_t>(sizeof(LfgRbNode)), 0xB, nodeTag, fnv1aHash(nodeTag), -6, 0));
        if (node != nullptr) {
            node->key = refId;
            node->count = 0;
        }
        ++g_142BB9E88;
        node->parent = parent;
        node->left = nullptr;
        node->right = nullptr;
        node->isBlack = 0;
        if (parent == sentinel) {
            sentinel->parent = node;
            g_142BB9E70 = node;
            g_142BB9E78 = node;
        } else {
            *link = node;
            if (parent == g_142BB9E70 && link == &parent->left) {
                g_142BB9E70 = node;
            }
            if (parent == g_142BB9E78 && link == &parent->right) {
                g_142BB9E78 = node;
            }
        }
        sub_14036E720(sentinel, node);
    }

    ++node->count;
    uint32_t mapKey = entry->refId;
    *sub_1417928E0(g_142BB9E48, &mapKey) = entry;
    if (sub_14160CF00() != 0) {
        g_1431B6C51 = 1;
    }
    return entry;
}

// 0x141717110 (511B) - sub_141717110
extern "C" UnitModelFrame* sub_141717110(UnitModelFrame* self) {
    sub_142445D20(self);
    self->vtable0 = &g_1428019D0;
    self->vtable28 = &g_142801C40;
    self->vtable1D8 = &g_142801D28;
    self->val4C8 = 0;
    self->val4D0 = 0;
    self->val4D8 = 0;
    self->val4E0 = 0;
    self->val4EC = 0;
    self->val4F8 = 0;
    self->val500 = 0;
    self->val510 = 0;
    self->val528 = 0;
    self->val530 = 0;
    self->val53C = 0;
    self->val548 = 0;
    self->val550 = 0;
    self->val558 = 0;
    self->val560 = 0xFFFFu;
    self->val4E4Lo = 1;
    self->val4E4Hi = 0;
    self->val4F0 = 0xFFFFFFFFu;
    self->val508Lo = 0x3F800000u;
    self->val508Hi = 0;
    self->val514 = 0xFFu;
    self->val534 = 1.0f;
    self->val538 = 1.0f;
    self->val540 = 0xFFFFFFFFFFFFFFFFULL;

    sub_141150DA0(&self->camera, 0);
    Vec3f dir = { 0.0f, -0.70710599f, -0.70710599f };
    sub_141150D80(&self->camera, &dir);

    self->camera.vec380 = { 0.8f, 0.8f, 0.64f };
    self->camera.vec35C = { 0.7f, 0.7f, 0.7f };
    self->camera.vec368 = { 0.7f, 0.7f, 0.7f };
    self->camera.vec374 = { 0.7f, 0.7f, 0.7f };

    Vec3f up = { 0.0f, 1.0f, 0.0f };
    sub_141150D80(&self->camera, &up);
    sub_141150EA0(&self->camera, 1);
    return self;
}

// 0x14187a8a0 (506B) - sub_14187A8A0
extern "C" uint8_t sub_14187A8A0(const uint8_t* fieldPtr) {
    Db2TableMeta* meta = static_cast<Db2TableMeta*>(sub_14081D6C0());
    const Db2Section* section = meta->section;
    const uint8_t* recBase = fieldPtr - 0x10;
    if (section != nullptr &&
        static_cast<uint64_t>(recBase - section->recordBase) < static_cast<uint64_t>(section->recordCount * section->recordSize)) {
        meta = static_cast<Db2TableMeta*>(sub_14081D6C0());
        const Db2ColStorage* col = meta->colStorage;
        switch (col->storageType) {
        case 1: {
            const uint32_t bitPos = col->bitOffsetOrDefault;
            const uint32_t shiftR = 64u - col->bitWidth;
            const uint32_t shiftL = shiftR - (bitPos & 7u);
            uint64_t raw = 0;
            std::memcpy(&raw, fieldPtr + (bitPos >> 3), sizeof(raw));
            return static_cast<uint8_t>((raw << shiftL) >> shiftR);
        }
        case 2: {
            meta = static_cast<Db2TableMeta*>(sub_14081D6C0());
            int32_t key = sub_140863740(meta, recBase);
            meta = static_cast<Db2TableMeta*>(sub_14081D6C0());
            Db2CommonTable* common = meta->common;
            Db2CommonIter it;
            sub_14022D8A0(common, &it, &key);
            void* end = common->buckets + common->bucketCount;
            if (it.bucket == end) {
                return static_cast<uint8_t>(col->bitOffsetOrDefault);
            }
            return static_cast<uint8_t>(it.bucket[1]);
        }
        case 3: {
            const uint32_t bitPos = col->bitOffsetOrDefault;
            const uint32_t shiftR = 64u - col->bitWidth;
            const uint32_t shiftL = shiftR - (bitPos & 7u);
            uint64_t raw = 0;
            std::memcpy(&raw, fieldPtr + (bitPos >> 3), sizeof(raw));
            const uint32_t index = static_cast<uint32_t>((raw << shiftL) >> shiftR);
            meta = static_cast<Db2TableMeta*>(sub_14081D6C0());
            return static_cast<uint8_t>(meta->pallet->values[index]);
        }
        case 5: {
            const uint32_t width = col->bitWidth;
            const uint32_t bitPos = col->bitOffsetOrDefault;
            const uint32_t shiftR = 64u - width;
            const uint32_t shiftL = shiftR - (bitPos & 7u);
            const uint32_t signBit = 1u << (width - 1u);
            uint64_t raw = 0;
            std::memcpy(&raw, fieldPtr + (bitPos >> 3), sizeof(raw));
            const uint32_t val = static_cast<uint32_t>((raw << shiftL) >> shiftR);
            return static_cast<uint8_t>((val ^ signBit) - signBit);
        }
        default:
            return 0;
        }
    }

    meta = static_cast<Db2TableMeta*>(sub_14081D6C0());
    uint32_t val = 0;
    std::memcpy(&val, recBase + meta->fallback->colEntry->byteOffset, sizeof(val));
    return static_cast<uint8_t>(val);
}

// 0x142002240 (477B) - sub_142002240
extern "C" void sub_142002240(void*, void*, WindowIniSettings* settings, const char* line) {
    int x = 0;
    int y = 0;
    int v = 0;
    uint32_t u = 0;
    if (sub_14024AFA0(line, "Pos=%i,%i", &x, &y) == 2) {
        settings->pos = static_cast<uint16_t>(x) | (static_cast<uint32_t>(static_cast<uint16_t>(y)) << 16);
    } else if (sub_14024AFA0(line, "Size=%i,%i", &x, &y) == 2) {
        settings->size = static_cast<uint16_t>(x) | (static_cast<uint32_t>(static_cast<uint16_t>(y)) << 16);
    } else if (sub_14024AFA0(line, "ViewportId=0x%08X", &u) == 1) {
        settings->viewportId = u;
    } else if (sub_14024AFA0(line, "ViewportPos=%i,%i", &x, &y) == 2) {
        settings->viewportPos = static_cast<uint16_t>(x) | (static_cast<uint32_t>(static_cast<uint16_t>(y)) << 16);
    } else if (sub_14024AFA0(line, "Collapsed=%d", &v) == 1) {
        settings->collapsed = (v != 0) ? 1 : 0;
    } else if (sub_14024AFA0(line, "DockId=0x%X,%d", &u, &v) == 2) {
        settings->dockId = u;
        settings->dockOrder = static_cast<uint16_t>(v);
    } else if (sub_14024AFA0(line, "DockId=0x%X", &u) == 1) {
        settings->dockId = u;
        settings->dockOrder = 0xFFFFu;
    } else if (sub_14024AFA0(line, "ClassId=0x%X", &u) == 1) {
        settings->classId = u;
    }
}

// 0x141a59c90 (469B) - sub_141A59C90
extern "C" uint8_t sub_141A59C90(void* stream) {
    uint64_t tactId = 0;
    TactPayload payload;
    payload.targetId = -1;
    payload.modeCode = 2;
    sub_1405B8BB0(stream, &tactId, 8);
    sub_1405B8BB0(stream, payload.key, 16);

    if (g_142BC1940 == nullptr) {
        sub_141A5BE80(&g_142BC1938, g_142BC1938);
    }
    const uint64_t idx = tactId & (g_142BC1938 - 1u);
    TactHashNode** slot = reinterpret_cast<TactHashNode**>(&g_142BC1940[idx]);
    TactHashNode* node = *slot;
    while (node != nullptr && node->tactId != tactId) {
        node = node->next;
    }

    if (node == nullptr) {
        const char* tagName = ".?AU?$chained_hash_node@U?$pair@$$CBVTactID@@UEncryptionPayload@@@blz@@@blz@@";
        node = static_cast<TactHashNode*>(
            sub_14020B0A0(0x28, 0xB, tagName, fnv1aHash(tagName), -6, 0));
        if (node != nullptr) {
            node->next = *slot;
            node->tactId = tactId;
            std::memset(&node->payload, 0, sizeof(node->payload));
        }
        *slot = node;
        ++g_142BC1948;
        if (u64ToFloat(g_142BC1948) / u64ToFloat(g_142BC1938) > g_142BC1950) {
            sub_141A5BE80(&g_142BC1938, g_142BC1938 * 2u);
        }
    }
    node->payload = payload;
    return 1;
}

static const char* skipAsciiWhitespace(const char* p) {
    constexpr uint64_t kWsMask = 0x100002600ULL;
    while (static_cast<uint8_t>(*p) <= 0x20u && ((kWsMask >> static_cast<uint8_t>(*p)) & 1u) != 0) {
        ++p;
    }
    return p;
}

// 0x141f935e0 (444B) - sub_141F935E0
extern "C" LexerState* sub_141F935E0(LexerState* self, StringSlice* slice) {
    LexerTempCtx ctx;
    std::memset(&ctx, 0, sizeof(ctx));
    ctx.source = self->source;
    std::memcpy(ctx.state, g_1425EEA40, sizeof(ctx.state));
    ctx.mode = 2;

    slice->cur = skipAsciiWhitespace(slice->cur);
    if (*slice->cur == '\0') {
        ctx.token.offset = slice->cur - slice->base;
        ctx.token.kind = 1;
    } else {
        sub_141F93AD0(&ctx, slice, self);
        if (ctx.token.kind == 0) {
            slice->cur = skipAsciiWhitespace(slice->cur);
            if (*slice->cur != '\0') {
                ctx.token.offset = slice->cur - slice->base;
                ctx.token.kind = 2;
            }
        }
    }

    self->token = ctx.token;
    if (self->token.kind == 0) {
        self->stackTop -= 0x10;
        Guid128* top = reinterpret_cast<Guid128*>(self->stackTop);
        if (&self->current != top) {
            sub_1401FE520(&self->current);
            self->current = *top;
            top->hi &= 0x0000FFFFFFFFFFFFULL;
        }
    }
    self->stackTop = self->stackBase;
    sub_141F98F10(&self->source);

    LexerTempList* list = ctx.list;
    if (list != nullptr) {
        LexerTempNode* node = list->head;
        while (node != nullptr && node != list->sentinel) {
            LexerTempNode* next = node->next;
            sub_1404FE310(node);
            list->head = next;
            node = next;
        }
        if (list->head != nullptr && list->head == list->sentinel) {
            list->head->prev = nullptr;
        }
        sub_14020A260(list->allocator, 1);
        sub_14020A260(list, sizeof(LexerTempList));
    }
    return self;
}

// 0x14177bd10 (424B) - sub_14177BD10
extern "C" void sub_14177BD10(const Guid128* guid) {
    Guid128 localGuid = *guid;
    sub_1415F2E00(g_1431B6378, 1);

    Guid128* slots = reinterpret_cast<Guid128*>(g_1431B6310);
    for (uint32_t i = 0; i < 3; ++i) {
        if (static_cast<uint8_t>(slots[i].hi >> 58) != 0) {
            sub_1415F2E00(&slots[i], 1);
        }
    }
    std::memset(slots, 0, 3 * sizeof(Guid128));

    uint8_t info[0x48];
    sub_14248C6C0(info);
    std::memset(info + 0x44, 0, 4);
    std::memcpy(g_1431B6390, info, sizeof(info));
    std::memcpy(g_1431B6378, &localGuid, sizeof(localGuid));

    ObjectWithVignette* obj = static_cast<ObjectWithVignette*>(sub_141484770(&localGuid, 2, g_1428064F0, 0x4D));
    if (obj != nullptr) {
        std::memcpy(g_1431B6390, obj->vignetteData, sizeof(obj->vignetteData));
    }

    Guid128 outGuid = { 0, 0 };
    if (sub_1409AA4E0(g_1431B6390, &outGuid) == nullptr) {
        outGuid = { 0, 0 };
    }
    if (static_cast<uint8_t>(outGuid.hi >> 58) != 0) {
        sub_1415E5490(&outGuid, 1);
        sub_142524660();
    } else {
        sub_142524620();
    }
}

// 0x14176bc30 (370B) - sub_14176BC30
extern "C" uint8_t sub_14176BC30(int32_t mapId, int32_t areaId, AreaPinOut* out) {
    uint8_t h1[16];
    uint8_t h2[16];
    const uint8_t* mapRec = sub_1408638B0(g_142CF6D80, mapId, 0, h1);
    const AreaDbRecord* areaRec = reinterpret_cast<const AreaDbRecord*>(sub_1408638B0(g_142D0FC00, areaId, 0, h2));
    if (mapRec == nullptr || areaRec == nullptr) {
        return 0;
    }

    AreaMapPosResult posRes;
    sub_14176C530(&posRes, mapRec, areaRec, 0);
    if (posRes.valid == 0 || posRes.kind == 1) {
        return 0;
    }

    out->id = areaRec->id;
    out->x = posRes.x;
    out->y = posRes.y;
    if (areaRec->extraId != 0) {
        out->extraId = areaRec->extraId;
        if (out->hasExtraId == 0) {
            out->hasExtraId = 1;
        }
    }

    if ((areaRec->flags & 0x8000u) != 0) {
        out->name = g_1425E1A15;
    } else {
        out->name = (areaRec->nameOffset != 0)
            ? reinterpret_cast<const char*>(areaRec) + areaRec->nameOffset
            : g_1425E1A15;
        const int32_t* altPtr = nullptr;
        if (areaRec->category != 0) {
            const int32_t cat = sub_1416C58D0(areaRec->category);
            altPtr = static_cast<const int32_t*>(sub_140838C60(areaRec->id, cat));
        }
        if (altPtr == nullptr) {
            altPtr = &areaRec->altNameOffset;
        }
        const char* altStr = g_1425E1A15;
        if (*altPtr != 0) {
            altStr = reinterpret_cast<const char*>(altPtr) + *altPtr;
        }
        if (altStr != nullptr) {
            out->altName = altStr;
            if (out->hasAltName == 0) {
                out->hasAltName = 1;
            }
        }
    }

    sub_14176C350(areaRec, &out->extra28, &out->extra38);
    return 1;
}

static uint32_t readMaskBits(FlagFilterIter* it, uint32_t mask, uint32_t bitCount) {
    if (it->node == nullptr || *it->node->modePtr != 2) {
        sub_1406CEB70(it, (it->node != nullptr) ? *it->node->modePtr : 0);
    }
    uint32_t bit = 1u;
    for (uint32_t i = 0; i < bitCount; ++i) {
        if (sub_1406CD030(it, i) != it->polarity) {
            mask |= bit;
        } else {
            mask &= ~bit;
        }
        bit = (bit << 1) | (bit >> 31);
    }
    return mask;
}

// 0x1418251c0 (369B) - sub_1418251C0
extern "C" void sub_1418251C0() {
    uint32_t masks[4];
    std::memcpy(masks, g_142BBC0C8, sizeof(masks));

    FlagFilterIter it0 = { static_cast<FlagFilterNode*>(g_143171AC0), 1 };
    masks[0] = readMaskBits(&it0, masks[0], 2);

    FlagFilterIter it1 = { static_cast<FlagFilterNode*>(g_143171AC8), 1 };
    masks[1] = readMaskBits(&it1, masks[1], 11);

    std::memcpy(g_142BBC0C8, masks, sizeof(masks));
    EventDispatcher* disp = static_cast<EventDispatcher*>(g_142BBC098);
    if (disp == nullptr) {
        return;
    }
    const uint32_t count = disp->count;
    uint32_t foundIdx = count;
    for (uint32_t i = 0; i < count; ++i) {
        const uint32_t idx = count - i - 1u;
        if (disp->listeners[idx] == g_142BBC090) {
            foundIdx = idx;
            break;
        }
    }
    if (foundIdx < count) {
        sub_141825590(disp, foundIdx);
    }
}

// 0x141a316f0 (367B) - sub_141A316F0
extern "C" int32_t sub_141A316F0(const void* guid, int8_t powerType, uint8_t raw) {
    UnitObject* unit = static_cast<UnitObject*>(sub_141484770(guid, 8, g_142828BA0, 0xFF));
    if (unit != nullptr) {
        if (((unit->unitData->flags >> 13) & 1u) != 0 && sub_1412378E8(unit, 0) == 0) {
            return 0;
        }
        int32_t pt = powerType;
        if (pt == 0x13 || pt == -1) {
            pt = unit->unitData->powerType;
        }
        if (pt == -2) {
            const int64_t hp = unit->unitData->health;
            return (hp <= 0x7FFFFFFF) ? static_cast<int32_t>(hp) : 0x7FFFFFFF;
        }
        if (((g_1427BD3C0[unit->typeIndex] >> 5) & 1u) == 0 &&
            pt != unit->unitData->powerType &&
            pt != 0x0A) {
            return 0;
        }
        const int32_t val = sub_1412CD190(unit, static_cast<uint8_t>(pt));
        int32_t div = 1;
        if (raw == 0) {
            const int32_t slotDiv = Combat_GetCombatSlotType(static_cast<uint8_t>(pt));
            if (slotDiv != 0) {
                div = slotDiv;
            }
        }
        return val / div;
    }

    const CachedPowerInfo* info = static_cast<const CachedPowerInfo*>(sub_14185F810(guid));
    if (info == nullptr || (powerType != 0x13 && powerType != info->powerType)) {
        return 0;
    }
    int32_t div = 1;
    if (raw == 0) {
        const int32_t slotDiv = Combat_GetCombatSlotType(info->powerType);
        if (slotDiv != 0) {
            div = slotDiv;
        }
    }
    return static_cast<int32_t>(info->value) / div;
}

// 0x14190fb50 (364B) - sub_14190FB50
extern "C" void sub_14190FB50(const GuildLogPacket* pkt) {
    const uint64_t now = sub_1411CE3C0();
    GuildLogDstEntry* dst = reinterpret_cast<GuildLogDstEntry*>(g_1431F2B40);
    for (uint32_t i = 0; i < g_1431F1A08; ++i) {
        sub_141274EE0(g_142B8DE90, &dst[i].guid1, reinterpret_cast<void*>(&sub_1401FE520), 0);
        if (static_cast<uint8_t>(dst[i].guid2.hi >> 58) != 0) {
            sub_141274EE0(g_142B8DE90, &dst[i].guid2, reinterpret_cast<void*>(&sub_1401FE520), 0);
        }
    }

    uint32_t count = pkt->count;
    if (count > 0x64u) {
        count = 0x64u;
    }
    g_1431F1A08 = count;
    for (uint32_t i = 0; i < count; ++i) {
        const GuildLogSrcEntry& src = pkt->entries[i];
        dst[i].type = src.type;
        dst[i].guid1 = src.guid1;
        sub_1409BC490(g_142B8DE90, &dst[i].guid1, reinterpret_cast<void*>(&sub_1401FE520), 0);
        dst[i].guid2 = src.guid2;
        if (static_cast<uint8_t>(dst[i].guid2.hi >> 58) == 2) {
            sub_1409BC490(g_142B8DE90, &dst[i].guid2, reinterpret_cast<void*>(&sub_1401FE520), 0);
        }
        dst[i].param = src.param;
        dst[i].timestamp = now - src.ageSec;
    }
}

// 0x141851110 (355B) - sub_141851110
extern "C" void sub_141851110() {
    sub_1403E7BE0(&sub_14184FE70, 0);
    sub_1403E7C70(&sub_141850060, 0);

    RenderListOpts opts;
    opts.vtable = &g_1425E5A90;
    opts.selfPtr1 = &opts.selfPtr1;
    opts.selfPtr2 = &opts.selfPtr1;
    opts.extra = 0;
    opts.flags = 0;
    for (int i = 0; i < 12; ++i) {
        g_1431D1F30[i] = sub_1414C1C10(g_14280EAA0[i], 0x82001ULL, &opts, 1, 1, 0);
    }

    uint8_t handleBuf[16];
    const uint8_t* rec = sub_1408638B0(g_142D0D540, 0x287, 0, handleBuf);
    if (rec != nullptr) {
        int32_t listId = 0;
        std::memcpy(&listId, rec, sizeof(listId));
        RenderListOpts miniOpts;
        miniOpts.vtable = &g_1425E5A90;
        miniOpts.selfPtr1 = &miniOpts.selfPtr1;
        miniOpts.selfPtr2 = &miniOpts.selfPtr1;
        miniOpts.extra = 0;
        miniOpts.flags = 0;
        g_1431D1F28 = sub_1414C1C10(listId, 0x82001ULL, &miniOpts, 1, 1, 0);
        sub_1405B78A0(&miniOpts);
    }
    g_1431D1F1C = 0;
    sub_1405B78A0(&opts);
}
