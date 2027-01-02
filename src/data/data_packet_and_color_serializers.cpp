#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct DataPacketElem90 {
    std::uint8_t body[0x90];
};
static_assert(sizeof(DataPacketElem90) == 0x90, "DataPacketElem90 size");

struct DataPacketVecHeader {
    void* data;
    std::int32_t count;
    std::uint8_t pad0C[0x0C];
};

struct ThreeRecord90Packet {
    std::uint32_t headerWord;
    std::uint32_t secondaryWord;
    std::uint32_t slotValueA;
    std::uint32_t slotValueB;
    std::uint64_t slotHandleA;
    std::uint64_t slotHandleB;
    std::uint32_t slotValueC;
    std::uint32_t slotFlagB;
    DataPacketVecHeader primaryVec;
    DataPacketVecHeader secondaryVec;
    DataPacketVecHeader tertiaryVec;
};

struct TaggedPacketEntry78 {
    std::uint32_t tag;
    std::uint32_t pad04;
    std::uint8_t body[0x70];
};
static_assert(sizeof(TaggedPacketEntry78) == 0x78, "TaggedPacketEntry78 size");

#pragma pack(push, 4)
struct DualVecPacketItem44 {
    std::uint32_t headerWord;
    std::uint32_t secondaryWord;
    std::uint8_t subA[0x1C];
    std::uint8_t subB[0x1C];
    std::uint8_t flag40;
    std::uint8_t pad41[3];
};
#pragma pack(pop)
static_assert(sizeof(DualVecPacketItem44) == 0x44, "DualVecPacketItem44 size");

struct FourPacketListContainer {
    std::uint8_t* listA;
    std::int32_t countA;
    std::uint8_t pad0C[0x0C];
    TaggedPacketEntry78* listB;
    std::int32_t countB;
    std::uint8_t pad24[0x0C];
    DualVecPacketItem44* listC;
    std::int32_t countC;
    std::uint8_t pad3C[0x0C];
    std::int32_t tailCount;
};

struct BitWriterState {
    void* ds;
    std::uint8_t bitValue;
    std::uint8_t hasBit;
};

struct NamedEntryRecord {
    std::uint32_t id;
    std::uint32_t type;
    char shortName[0x31];
    char path[0x101];
    char subName[0x61];
    char desc[0x101];
    std::uint8_t pad29C[0x04];
    std::uint64_t timestamp;
    std::uint32_t flags;
    std::uint8_t pad2AC[0x04];
    std::uint8_t subObj[0x18];
    std::uint8_t flag2C8;
    std::uint8_t flag2C9;
    std::uint8_t flag2CA;
    std::uint8_t pad2CB;
    std::uint8_t tail16[0x10];
    std::uint8_t flag2D8;
};

struct TripletU16 {
    std::uint16_t a;
    std::uint16_t b;
    std::uint16_t c;
};
static_assert(sizeof(TripletU16) == 6, "TripletU16 size");

struct TwelveU32Packet {
    std::uint32_t values[12];
    TripletU16* triplets;
    std::int32_t tripletCount;
    std::uint8_t pad3C[0x0C];
    std::uint8_t tailFlag;
};

struct ByteVec18 {
    std::uint8_t* data;
    std::int32_t count;
    std::uint8_t pad0C[0x0C];
};

struct FlaggedByteBuffersPacket {
    std::uint8_t pad00[0x20];
    std::uint8_t guid[0x10];
    std::uint32_t val30;
    std::uint8_t pad34[0x04];
    std::uint8_t flag38;
    std::uint8_t pad39[0x07];
    ByteVec18 primaryVec;
    ByteVec18 secondaryVec;
};

struct CharSlotElem30 {
    void* obj;
    std::uint64_t fields[3];
    std::uint64_t extra;
    float scale;
    std::uint32_t pad2C;
};
static_assert(sizeof(CharSlotElem30) == 0x30, "CharSlotElem30 size");

struct CharSlotVec {
    CharSlotElem30* data;
    std::size_t count;
    std::uint64_t capAndFlag;
};

struct CharSlotInput {
    std::uint8_t pad00[0x18];
    std::uint8_t header18[0x264];
    std::uint8_t colA;
    std::uint8_t colB;
    std::uint8_t colC;
    std::uint8_t pad27F[0x132];
    std::uint8_t hasDb2Override;
};

struct Inline16ByteVec {
    std::uint32_t count;
    std::uint32_t pad04;
    std::uint8_t* heapPtr;
    std::uint32_t cap;
    std::uint32_t flags;
    std::uint8_t inlineBuf[0xFE8];
    std::int32_t inlineCount;
};

struct HashBucketRange {
    std::uint32_t unused;
    std::int32_t startIdx;
    std::int32_t length;
};

struct HashBucketTable {
    std::size_t count;
    HashBucketRange* ranges;
};

struct HashBucketIter {
    std::uint64_t tag;
    HashBucketRange* range;
};

struct HashBucketPool {
    void** entries;
};

struct ListenerNode {
    ListenerNode* prev;
    ListenerNode* next;
    std::uint8_t pad10[0x10];
    std::uint8_t payload[0x18];
    void (*callback)(const void* key, const void* payload, void* userData, std::int32_t zero);
    void* userData;
};

struct NotifierNode128 {
    std::uint8_t data[0x80];
    std::uint32_t id;
    std::uint32_t pad84;
    ListenerNode listeners;
    std::uint32_t flags;
};

struct NotifierCacheVtable {
    std::uint8_t pad00[0x30];
    void (*onHit)(void* self, void* nodeBody);
};

struct NotifierCacheOwner {
    const NotifierCacheVtable* vtable;
    std::uint8_t map[0x08];
};

struct PriorityQueryCtx {
    std::uint32_t id;
    std::uint8_t hasOverride;
};

struct EditableIdList {
    std::uint8_t pad00[0x08];
    std::uint32_t* data;
    std::size_t count;
    std::uint64_t capAndFlag;
    std::uint8_t dirty;
    std::uint8_t pad21;
    std::uint8_t mode;
};

struct RenderSlotElem88 {
    std::uint8_t head[0x48];
    void* ptrA[2];
    void* ptrB[2];
    void* auxNode;
    std::uint8_t subTail[0x10];
    std::uint16_t flags;
    std::uint8_t pad82[6];
};
static_assert(sizeof(RenderSlotElem88) == 0x88, "RenderSlotElem88 size");

struct Record120Elem {
    std::uint32_t id;
    std::uint32_t pad04;
    std::uint64_t slotValueA;
    std::uint32_t slotHandleA;
    std::uint8_t subA[0x1C];
    std::uint8_t subB[0x1C];
    std::uint8_t pad4C[0x04];
    void* strBuf;
    std::uint64_t strLen;
    std::int64_t strCap;
    std::uint8_t pad68[0x10];
};
static_assert(sizeof(Record120Elem) == 0x78, "Record120Elem size");

struct Record120Vec {
    Record120Elem* data;
    std::size_t count;
    std::uint64_t capAndFlag;
};

} // namespace wow

extern "C" {
void* SMemAlloc_14020BCA0(std::size_t size, std::int32_t flags, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t extra); // 0x14020BCA0
void SMemFree_14020BD90(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020BD90
void DataStore_ReadU8_1405B9080(void* ds, std::uint8_t* outVal); // 0x1405B9080
void DataStore_ReadU32_1405B9120(void* ds, std::uint32_t* outVal); // 0x1405B9120
void DataStore_ReadU64_1405B91C0(void* ds, std::uint64_t* outVal); // 0x1405B91C0
void DataStore_ReadGuid_1402AB370(void* ds, void* outGuid); // 0x1402AB370
void DataStore_WriteU16_1405B9D10(void* ds, std::uint16_t val); // 0x1405B9D10
void DataStore_WriteU32_1405B9DB0(void* ds, std::uint32_t val); // 0x1405B9DB0
void PacketVec90_Resize_140C13E40(wow::DataPacketVecHeader* vec, std::int32_t count); // 0x140C13E40
void PacketVec90_ReadElem_140BED9E0(void* elem, void* ds, std::uint8_t mode); // 0x140BED9E0
std::uint8_t PacketElem70_Write_140BAD9F0(const void* elem, void* ds); // 0x140BAD9F0
void PacketSub1C_Write_141C467A0(void* ds, const void* sub); // 0x141C467A0
void BitWriter_FlushBits_140A3E480(wow::BitWriterState* writer); // 0x140A3E480
void NamedEntry_CopySub_140B8BBA0(void* dst, const void* src); // 0x140B8BBA0
void ByteVec_Resize_1403EFEE0(wow::ByteVec18* vec, std::int32_t count); // 0x1403EFEE0
double Lua_ToNumber_1405915C0(void* L, std::int32_t idx); // 0x1405915C0
std::int32_t Lua_IsNumber_140590100(void* L, std::int32_t idx); // 0x140590100
std::int32_t Lua_IsString_140590130(void* L, std::int32_t idx); // 0x140590130
const char* Lua_ToLString_140591520(void* L, std::int32_t idx, std::size_t* outLen); // 0x140591520
void LuaL_Error_140592120(void* L, const char* msg); // 0x140592120
void* Lua_GetGlobalState_14095E700(); // 0x14095E700
void Lua_PushString_140590810(void* L, const char* s); // 0x140590810
void Lua_RawGet_140590A40(void* L, std::int32_t idx); // 0x140590A40
void Lua_SetTop_140591250(void* L, std::int32_t idx); // 0x140591250
void* Frame_FindFromLua_140964320(std::int32_t a, void* L, std::uint32_t tag, std::int32_t b, std::uint8_t c, std::uint8_t d); // 0x140964320
void CharSlotVec_Reserve_1409FEF90(wow::CharSlotVec* vec, std::size_t newCap); // 0x1409FEF90
void* CharSlot_Ctor_1402B99F0(void* mem); // 0x1402B99F0
void CharSlot_InitFromInput_1402BAAD0(void* slot, const wow::CharSlotInput* input); // 0x1402BAAD0
const void* Db2_FindTwoCol_14076E0A0(std::uint8_t a, std::uint8_t b, std::uint8_t c); // 0x14076E0A0
std::uint32_t Db2_ReadU32_1409F47B0(const void* rec); // 0x1409F47B0
std::uint8_t Db2_ReadU8_1409F45E0(const void* rec); // 0x1409F45E0
void CharSlot_Finalize_141952E70(const void* header18); // 0x141952E70
void Inline16Vec_Grow_14086A7E0(wow::Inline16ByteVec* vec, std::uint32_t delta, void* ctx); // 0x14086A7E0
std::uint32_t Bucket_Hash_14085D000(void* owner, const void* key, std::uint32_t seed, std::int32_t zero); // 0x14085D000
void BucketTable_Find_14086CB00(const wow::HashBucketTable* table, wow::HashBucketIter* outIter, const std::uint32_t* hash); // 0x14086CB00
void Bucket_OnReplaced_14085D300(void** start, void** end, std::ptrdiff_t count, void (*cb)(void*)); // 0x14085D300
void NotifierCache_Find_1406F1C70(void* map, wow::NotifierNode128** outNode, const void* key); // 0x1406F1C70
wow::NotifierNode128* NotifierCache_Insert_1406DBF10(void* map, const void* key); // 0x1406DBF10
void ListenerList_Clear_1406E8B10(wow::ListenerNode* head); // 0x1406E8B10
void NotifierCache_PostUpdate_14070FB00(wow::NotifierCacheOwner* owner, const void* key); // 0x14070FB00
void* Db2_GetRecord_1408644B0(void* db, std::int32_t id, std::int32_t flags, void* outHandle); // 0x1408644B0
std::uint32_t* Db2_ResolveBestPriority_1408D59E0(std::uint32_t* outVal, const void* rec, const wow::PriorityQueryCtx* ctx, std::int32_t zero); // 0x1408D59E0
void EditableList_Reserve_140299540(void* vec, std::size_t newCap); // 0x140299540
void RenderSlot_Prepare_14040A560(wow::RenderSlotElem88* dst, const wow::RenderSlotElem88* src); // 0x14040A560
void RenderSlot_MoveSubTail_14041E110(void* dst, void* src); // 0x14041E110
void Record120Vec_Grow_140BCB8D0(wow::Record120Vec* vec, std::size_t newCap); // 0x140BCB8D0
void Record120_InitSub_141C465E0(void* sub); // 0x141C465E0

extern wow::CharSlotVec g_charSlots_142D28808;            // 0x142D28808
extern const char g_tagCharSlot_14277E570[];              // 0x14277E570
extern const char g_errSetCharModel_14277E030[];          // 0x14277E030
extern std::uint32_t g_charModelTag_142D28298;            // 0x142D28298
extern void* g_charModelFrame_142D282D8;                  // 0x142D282D8
extern std::uint8_t g_db2PriorityFlag_142D1F3A0;          // 0x142D1F3A0
extern std::uint8_t g_db2PriorityA_142D0D1C0[];           // 0x142D0D1C0
extern std::uint8_t g_db2PriorityB_142D0C810[];           // 0x142D0C810
extern const char g_tagRec120Str_142C206F8[];             // 0x142C206F8
}

namespace wow {

namespace {

inline std::uint32_t CalcFnv1a(const char* s) noexcept {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

inline void CopyBoundedCString(char* dst, const char* src, std::size_t maxChars) noexcept {
    std::size_t i = 0;
    for (; i < maxChars && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

inline float ClampUnit(double v) noexcept {
    const float f = static_cast<float>(v);
    if (f < 0.0f) return 0.0f;
    return (f > 1.0f) ? 1.0f : f;
}

} // namespace

// 0x140BED800 (477B)
void ReadThreeRecord90Vectors(ThreeRecord90Packet* pkt, void* ds, std::uint8_t mode) noexcept {
    std::uint32_t v = 0;
    std::uint64_t q = 0;
    DataStore_ReadU32_1405B9120(ds, &v); pkt->headerWord = v; v = 0;
    DataStore_ReadU32_1405B9120(ds, &v); pkt->secondaryWord = v; v = 0;
    DataStore_ReadU32_1405B9120(ds, &v); pkt->slotValueA = v; v = 0;
    DataStore_ReadU32_1405B9120(ds, &v); pkt->slotValueB = v; q = 0;
    DataStore_ReadU64_1405B91C0(ds, &q); pkt->slotHandleA = q; q = 0;
    DataStore_ReadU64_1405B91C0(ds, &q); pkt->slotHandleB = q; v = 0;
    DataStore_ReadU32_1405B9120(ds, &v); pkt->slotValueC = v; v = 0;
    DataStore_ReadU32_1405B9120(ds, &v); pkt->slotFlagB = v; v = 0;
    DataStore_ReadU32_1405B9120(ds, &v); PacketVec90_Resize_140C13E40(&pkt->primaryVec, static_cast<std::int32_t>(v)); v = 0;
    DataStore_ReadU32_1405B9120(ds, &v); PacketVec90_Resize_140C13E40(&pkt->secondaryVec, static_cast<std::int32_t>(v)); v = 0;
    DataStore_ReadU32_1405B9120(ds, &v); PacketVec90_Resize_140C13E40(&pkt->tertiaryVec, static_cast<std::int32_t>(v));

    for (std::int32_t i = 0; i < pkt->primaryVec.count; ++i) {
        PacketVec90_ReadElem_140BED9E0(static_cast<std::uint8_t*>(pkt->primaryVec.data) + static_cast<std::size_t>(i) * 0x90, ds, mode);
    }
    for (std::int32_t i = 0; i < pkt->secondaryVec.count; ++i) {
        PacketVec90_ReadElem_140BED9E0(static_cast<std::uint8_t*>(pkt->secondaryVec.data) + static_cast<std::size_t>(i) * 0x90, ds, mode);
    }
    for (std::int32_t i = 0; i < pkt->tertiaryVec.count; ++i) {
        PacketVec90_ReadElem_140BED9E0(static_cast<std::uint8_t*>(pkt->tertiaryVec.data) + static_cast<std::size_t>(i) * 0x90, ds, mode);
    }
}

// 0x140BADC90 (396B)
std::uint8_t WriteFourPacketLists(const FourPacketListContainer* c, void* ds) noexcept {
    std::uint8_t ok = 1;
    DataStore_WriteU32_1405B9DB0(ds, static_cast<std::uint32_t>(c->countA));
    DataStore_WriteU32_1405B9DB0(ds, static_cast<std::uint32_t>(c->countB));
    DataStore_WriteU32_1405B9DB0(ds, static_cast<std::uint32_t>(c->countC));
    DataStore_WriteU32_1405B9DB0(ds, static_cast<std::uint32_t>(c->tailCount));

    for (std::int32_t i = 0; i < c->countA; ++i) {
        ok = (PacketElem70_Write_140BAD9F0(c->listA + static_cast<std::size_t>(i) * 0x70, ds) != 0 && ok != 0) ? 1 : 0;
    }
    for (std::int32_t i = 0; i < c->countB; ++i) {
        DataStore_WriteU32_1405B9DB0(ds, c->listB[i].tag);
        ok = (PacketElem70_Write_140BAD9F0(c->listB[i].body, ds) != 0 && ok != 0) ? 1 : 0;
    }
    for (std::int32_t i = 0; i < c->countC; ++i) {
        const DualVecPacketItem44& item = c->listC[i];
        DataStore_WriteU32_1405B9DB0(ds, item.headerWord);
        DataStore_WriteU32_1405B9DB0(ds, item.secondaryWord);
        PacketSub1C_Write_141C467A0(ds, item.subA);
        PacketSub1C_Write_141C467A0(ds, item.subB);
        BitWriterState bw{ ds, 0, 0 };
        if (item.flag40 == (item.flag40 & 1u)) {
            bw.bitValue = item.flag40;
            bw.hasBit = 1;
        }
        BitWriter_FlushBits_140A3E480(&bw);
    }
    return ok;
}

// 0x140B93AC0 (366B)
std::uint8_t CopyNamedEntryRecord(NamedEntryRecord* dst, const NamedEntryRecord* src) noexcept {
    dst->id = src->id;
    dst->type = src->type;
    dst->timestamp = src->timestamp;
    dst->flags = src->flags;
    dst->flag2C8 = src->flag2C8;
    dst->flag2C9 = src->flag2C9;
    dst->flag2CA = src->flag2CA;
    if (dst->flag2D8 != src->flag2D8) {
        dst->flag2D8 = src->flag2D8;
    }
    CopyBoundedCString(dst->shortName, src->shortName, 0x30);
    CopyBoundedCString(dst->path, src->path, 0x100);
    CopyBoundedCString(dst->subName, src->subName, 0x60);
    CopyBoundedCString(dst->desc, src->desc, 0x100);
    NamedEntry_CopySub_140B8BBA0(dst->subObj, src->subObj);
    std::memcpy(dst->tail16, src->tail16, sizeof(dst->tail16));
    return 1;
}

// 0x140BFC570 (337B)
std::uint8_t WriteTwelveU32AndTriplets(const TwelveU32Packet* pkt, void* ds) noexcept {
    for (int i = 0; i < 12; ++i) {
        DataStore_WriteU32_1405B9DB0(ds, pkt->values[i]);
    }
    DataStore_WriteU32_1405B9DB0(ds, static_cast<std::uint32_t>(pkt->tripletCount));
    for (std::int32_t i = 0; i < pkt->tripletCount; ++i) {
        DataStore_WriteU16_1405B9D10(ds, pkt->triplets[i].a);
        DataStore_WriteU16_1405B9D10(ds, pkt->triplets[i].b);
        DataStore_WriteU16_1405B9D10(ds, pkt->triplets[i].c);
    }
    BitWriterState bw{ ds, 0, 0 };
    if (pkt->tailFlag == (pkt->tailFlag & 1u)) {
        bw.bitValue = pkt->tailFlag;
        bw.hasBit = 1;
    }
    BitWriter_FlushBits_140A3E480(&bw);
    return 1;
}

// 0x140B39270 (286B)
void ReadFlaggedByteBuffers(FlaggedByteBuffersPacket* pkt, void* ds) noexcept {
    std::uint8_t b = 0;
    DataStore_ReadU8_1405B9080(ds, &b);
    const std::uint8_t hasHeader = static_cast<std::uint8_t>(b >> 7);
    if (pkt->flag38 != hasHeader) {
        pkt->flag38 = hasHeader;
    }
    std::uint32_t len = 0;
    DataStore_ReadU32_1405B9120(ds, &len);
    ByteVec_Resize_1403EFEE0(&pkt->primaryVec, static_cast<std::int32_t>(len));
    len = 0;
    DataStore_ReadU32_1405B9120(ds, &len);
    ByteVec_Resize_1403EFEE0(&pkt->secondaryVec, static_cast<std::int32_t>(len));
    if (pkt->flag38 != 0) {
        DataStore_ReadGuid_1402AB370(ds, pkt->guid);
        len = 0;
        DataStore_ReadU32_1405B9120(ds, &len);
        pkt->val30 = len;
    }
    for (std::int32_t i = 0; i < pkt->primaryVec.count; ++i) {
        b = 0;
        DataStore_ReadU8_1405B9080(ds, &b);
        pkt->primaryVec.data[i] = b;
    }
    for (std::int32_t i = 0; i < pkt->secondaryVec.count; ++i) {
        b = 0;
        DataStore_ReadU8_1405B9080(ds, &b);
        pkt->secondaryVec.data[i] = b;
    }
}

// 0x140966A70 (364B)
std::int32_t ParseLuaRgbaColorPacked(void* L, std::int32_t startIdx, std::uint32_t* outColor) noexcept {
    const float r = ClampUnit(Lua_ToNumber_1405915C0(L, startIdx));
    const float g = ClampUnit(Lua_ToNumber_1405915C0(L, startIdx + 1));
    const float b = ClampUnit(Lua_ToNumber_1405915C0(L, startIdx + 2));
    std::int32_t nextIdx = startIdx + 3;
    float a = 1.0f;
    if (Lua_IsNumber_140590100(L, nextIdx) != 0) {
        a = ClampUnit(Lua_ToNumber_1405915C0(L, nextIdx));
        ++nextIdx;
    }
    const std::uint32_t packed =
        (static_cast<std::uint32_t>(static_cast<std::uint8_t>(a * 255.0f + 0.5f)) << 24) |
        (static_cast<std::uint32_t>(static_cast<std::uint8_t>(r * 255.0f + 0.5f)) << 16) |
        (static_cast<std::uint32_t>(static_cast<std::uint8_t>(g * 255.0f + 0.5f)) << 8) |
        static_cast<std::uint32_t>(static_cast<std::uint8_t>(b * 255.0f + 0.5f));
    *outColor = packed;
    return nextIdx;
}

// 0x1409F57E0 (348B)
void AppendCharSlotEntry(const CharSlotInput* input) noexcept {
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const std::uint64_t cap = g_charSlots_142D28808.capAndFlag & kCapMask;
    if (g_charSlots_142D28808.count == cap) {
        CharSlotVec_Reserve_1409FEF90(&g_charSlots_142D28808, cap + 1);
    }
    CharSlotElem30* slot = &g_charSlots_142D28808.data[g_charSlots_142D28808.count];
    if (slot != nullptr) {
        const std::uint32_t tagHash = CalcFnv1a(g_tagCharSlot_14277E570);
        void* mem = SMemAlloc_14020BCA0(0x450, 3, g_tagCharSlot_14277E570, tagHash, 0x8BB, 0);
        slot->obj = CharSlot_Ctor_1402B99F0(mem);
        slot->fields[0] = 0;
        slot->fields[1] = 0;
        slot->fields[2] = 0;
        slot->extra = 0;
        slot->scale = 1.0f;
    }
    ++g_charSlots_142D28808.count;
    CharSlot_InitFromInput_1402BAAD0(slot->obj, input);
    if (input->hasDb2Override != 0) {
        const void* rec = Db2_FindTwoCol_14076E0A0(input->colA, input->colB, input->colC);
        if (rec != nullptr) {
            std::uint8_t* objBytes = static_cast<std::uint8_t*>(slot->obj);
            *reinterpret_cast<std::uint32_t*>(objBytes + 0x240) = Db2_ReadU32_1409F47B0(rec);
            *reinterpret_cast<std::uint32_t*>(objBytes + 0x248) = Db2_ReadU8_1409F45E0(rec);
            *reinterpret_cast<std::uint32_t*>(objBytes + 0x244) = 1;
        }
    }
    CharSlot_Finalize_141952E70(input->header18);
}

// 0x14086A900 (414B)
void ResizeInline16ByteVec(Inline16ByteVec* vec, std::uint32_t newCount, void* ctx) noexcept {
    if (vec->inlineCount == -1) {
        if (newCount > vec->count) {
            Inline16Vec_Grow_14086A7E0(vec, newCount - vec->count, ctx);
        }
        vec->count = newCount;
        return;
    }
    if (newCount <= 0x100u) {
        vec->inlineCount = static_cast<std::int32_t>(newCount);
        return;
    }
    const std::uint32_t inlinePart = (static_cast<std::uint32_t>(vec->inlineCount) <= 2u)
        ? static_cast<std::uint32_t>(vec->inlineCount)
        : 2u;
    std::uint8_t temp[32]{};
    if (inlinePart != 0) {
        std::memmove(temp, vec, static_cast<std::size_t>(inlinePart) * 16);
    }
    vec->count = 0;
    vec->heapPtr = nullptr;
    vec->cap = 0;
    vec->flags = 0;
    Inline16Vec_Grow_14086A7E0(vec, inlinePart, ctx);
    if (inlinePart != 0) {
        std::memmove(vec->heapPtr + static_cast<std::size_t>(vec->count) * 16, temp, static_cast<std::size_t>(inlinePart) * 16);
    }
    vec->count += inlinePart;
    const std::uint32_t remain = static_cast<std::uint32_t>(vec->inlineCount) - inlinePart;
    Inline16Vec_Grow_14086A7E0(vec, remain, ctx);
    if (remain != 0) {
        std::memmove(
            vec->heapPtr + static_cast<std::size_t>(vec->count) * 16,
            reinterpret_cast<const std::uint8_t*>(vec) + static_cast<std::size_t>(inlinePart) * 16,
            static_cast<std::size_t>(remain) * 16);
    }
    vec->count += remain;
    vec->inlineCount = -1;
    if (newCount > vec->count) {
        Inline16Vec_Grow_14086A7E0(vec, newCount - vec->count, ctx);
    }
    vec->count = newCount;
}

// 0x140869910 (320B)
std::uint8_t ReplaceHashBucketEntryPtr(std::uint8_t* owner, std::uint32_t seed, void* oldPtr, void* newPtr, const HashBucketTable* table, HashBucketPool* pool) noexcept {
    if (oldPtr == nullptr || newPtr == nullptr) {
        return 0;
    }
    const std::uint32_t newHash = Bucket_Hash_14085D000(owner, newPtr, seed, 0);
    if (Bucket_Hash_14085D000(owner, oldPtr, seed, 0) != newHash) {
        return 0;
    }
    HashBucketIter iter{};
    BucketTable_Find_14086CB00(table, &iter, &newHash);
    if (iter.range == table->ranges + table->count) {
        return 0;
    }
    const std::int32_t start = iter.range->startIdx;
    const std::int32_t len = iter.range->length;
    void* const sentinel = owner + 0x1C0;
    for (std::int32_t i = 0; i < len; ++i) {
        void* cur = pool->entries[start + i];
        if (cur != nullptr && cur != sentinel && cur == oldPtr) {
            pool->entries[start + i] = newPtr;
            const auto cbPtr = *reinterpret_cast<void (* const*)(void*)>(*reinterpret_cast<const std::uint8_t* const*>(owner + 8) + 0x98);
            if (cbPtr != nullptr) {
                void** begin = pool->entries + start;
                void** end = begin + len;
                Bucket_OnReplaced_14085D300(begin, end, end - begin, cbPtr);
            }
            return 1;
        }
    }
    return 0;
}

// 0x14070F2A0 (304B)
void UpdateNode128AndNotifyListeners(NotifierCacheOwner* owner, const std::uint32_t* key, const void* newData) noexcept {
    NotifierNode128* node = nullptr;
    NotifierCache_Find_1406F1C70(owner->map, &node, key);
    if (node == nullptr) {
        node = NotifierCache_Insert_1406DBF10(owner->map, key);
        node->id = *key;
    } else {
        owner->vtable->onHit(owner, node->data + 0x10);
    }
    node->flags |= 4u;
    std::memcpy(node->data, newData, sizeof(node->data));
    node->flags |= 1u;
    for (ListenerNode* it = node->listeners.next; it != &node->listeners; it = it->next) {
        it->callback(key, it->payload, it->userData, 0);
    }
    ListenerList_Clear_1406E8B10(&node->listeners);
    ListenerList_Clear_1406E8B10(&node->listeners);
    node->flags &= ~4u;
    if ((node->flags & 8u) != 0) {
        NotifierCache_PostUpdate_14070FB00(owner, key);
    }
}

// 0x1408D5D40 (301B)
std::uint32_t* ResolveDb2PriorityEntry(std::uint32_t* outVal, std::int32_t id, PriorityQueryCtx* ctx) noexcept {
    if (g_db2PriorityFlag_142D1F3A0 == 0) {
        *outVal = 0;
        ctx->hasOverride = 0;
        return outVal;
    }
    std::uint32_t fallbackId = 0;
    const std::uint8_t* recA = static_cast<const std::uint8_t*>(Db2_GetRecord_1408644B0(g_db2PriorityA_142D0D1C0, id, 0, &fallbackId));
    if (recA == nullptr) {
        *outVal = 0;
        ctx->hasOverride = 0;
        return outVal;
    }
    const std::uint32_t activeId = (ctx->hasOverride != 0) ? ctx->id : fallbackId;
    const std::uint16_t recBId = *reinterpret_cast<const std::uint16_t*>(recA + 0x12);
    const void* recB = (g_db2PriorityFlag_142D1F3A0 != 0)
        ? Db2_GetRecord_1408644B0(g_db2PriorityB_142D0C810, recBId, 0, &fallbackId)
        : nullptr;
    if (recB == nullptr) {
        *outVal = 0;
        ctx->hasOverride = 0;
        return outVal;
    }
    PriorityQueryCtx subCtx{};
    subCtx.id = (ctx->hasOverride != 0) ? activeId : 0;
    subCtx.hasOverride = ctx->hasOverride;
    Db2_ResolveBestPriority_1408D59E0(outVal, recB, &subCtx, 0);
    ctx->hasOverride = 0;
    return outVal;
}

// 0x1406CB1C0 (285B)
void AddUniqueIdIfEditable(EditableIdList* list, std::uint32_t id) noexcept {
    if (static_cast<std::uint8_t>(list->mode - 2) > 1u) {
        return;
    }
    for (std::size_t i = 0; i < list->count; ++i) {
        if (list->data[i] == id) {
            return;
        }
    }
    list->dirty = 1;
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    const std::uint64_t cap = list->capAndFlag & kCapMask;
    if (list->count == cap) {
        EditableList_Reserve_140299540(&list->data, cap + 1);
    }
    list->data[list->count++] = id;
}

// 0x1409F2B20 (274B)
std::int32_t LuaSetCharSelectModelFrame(void* L) noexcept {
    if (Lua_IsString_140590130(L, 1) == 0) {
        LuaL_Error_140592120(L, g_errSetCharModel_14277E030);
        return 0;
    }
    const char* frameName = Lua_ToLString_140591520(L, 1, nullptr);
    void* globalL = Lua_GetGlobalState_14095E700();
    Lua_PushString_140590810(globalL, frameName);
    Lua_RawGet_140590A40(globalL, -10002);
    void* found = Frame_FindFromLua_140964320(0, globalL, g_charModelTag_142D28298, -1, 0, 0);
    Lua_SetTop_140591250(globalL, -2);
    if (found != nullptr) {
        g_charModelFrame_142D282D8 = found;
    }
    return 0;
}

// 0x140408200 (273B)
RenderSlotElem88* MoveConstructRenderSlotRange(RenderSlotElem88* begin, RenderSlotElem88* end, RenderSlotElem88* dst) noexcept {
    while (begin != end) {
        if (dst != nullptr) {
            RenderSlot_Prepare_14040A560(dst, begin);
            dst->ptrA[0] = begin->ptrA[0]; begin->ptrA[0] = nullptr;
            dst->ptrA[1] = begin->ptrA[1]; begin->ptrA[1] = nullptr;
            dst->ptrB[0] = begin->ptrB[0]; begin->ptrB[0] = nullptr;
            dst->ptrB[1] = begin->ptrB[1]; begin->ptrB[1] = nullptr;
            dst->auxNode = nullptr;
            RenderSlot_MoveSubTail_14041E110(dst->subTail, begin->subTail);
            dst->flags = begin->flags;
        }
        ++begin;
        ++dst;
    }
    return dst;
}

// 0x140BCF7F0 (269B)
void ResizeRecord120Vec(Record120Vec* vec, std::size_t newCount) noexcept {
    if (newCount < vec->count) {
        for (std::size_t i = newCount; i < vec->count; ++i) {
            if (vec->data[i].strCap >= 0) {
                SMemFree_14020BD90(vec->data[i].strBuf, g_tagRec120Str_142C206F8, -6, 0);
                vec->data[i].strBuf = nullptr;
            }
        }
        vec->count = newCount;
        return;
    }
    if (newCount == vec->count) {
        return;
    }
    Record120Vec_Grow_140BCB8D0(vec, newCount);
    for (std::size_t i = vec->count; i < newCount; ++i) {
        Record120Elem& elem = vec->data[i];
        Record120_InitSub_141C465E0(elem.subA);
        Record120_InitSub_141C465E0(elem.subB);
        elem.strBuf = nullptr;
        elem.strLen = 0;
        elem.strCap = 0;
        elem.slotValueA = 0;
        elem.slotHandleA = 0;
        elem.id = 0;
    }
    vec->count = newCount;
}

} // namespace wow
