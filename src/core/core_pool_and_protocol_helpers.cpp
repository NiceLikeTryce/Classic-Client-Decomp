#include "wow/core.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct SmallStr16 {
    char* data;
    std::size_t length;
    std::uint64_t capAndFlag;
    char inlineBuf[0x10];
};

struct SmallVec16Elem {
    std::uint64_t low;
    std::uint64_t high;
};
static_assert(sizeof(SmallVec16Elem) == 16, "SmallVec16Elem size");

struct SmallVec16 {
    SmallVec16Elem* data;
    std::size_t count;
    std::uint64_t capAndFlag;
};

struct OwnedVirtualObj {
    struct Vtable {
        void (*destroy)(OwnedVirtualObj*, int);
    };
    Vtable* vtable;
};

struct TaggedOwnedPtr {
    std::uintptr_t bits;
};

struct MessageRecord118 {
    std::uint64_t head00;
    std::uint64_t head08;
    std::uint64_t head10;
    std::uint64_t head18;
    std::uint8_t flag20;
    std::uint8_t pad21[0x07];
    std::uint64_t slotHandleC;
    std::uint64_t slotStateA;
    std::uint64_t entryTagA;
    std::uint16_t word40;
    std::uint16_t pad42;
    std::uint32_t entryFlagB;
    std::uint8_t flag48;
    std::uint8_t flag49;
    std::uint8_t pad4A[0x02];
    std::uint32_t opt4C;
    std::uint8_t has4C;
    std::uint8_t pad51[0x03];
    std::uint8_t opt54;
    std::uint8_t has54;
    std::uint8_t pad56[0x02];
    std::uint32_t opt58;
    std::uint8_t has58;
    std::uint8_t pad5D[0x03];
    std::uint32_t opt60;
    std::uint8_t has60;
    std::uint8_t pad65[0x03];
    std::uint8_t opt68;
    std::uint8_t has68;
    std::uint8_t pad6A[0x06];
    SmallStr16 str70;
    std::uint8_t hasStr70;
    std::uint8_t pad99[0x07];
    std::uint32_t optA0;
    std::uint8_t hasA0;
    std::uint8_t padA5[0x03];
    SmallStr16 strA8;
    std::uint8_t hasStrA8;
    std::uint8_t padD1[0x07];
    std::uint32_t optD8;
    std::uint8_t hasD8;
    std::uint8_t padDD[0x03];
    SmallVec16 vecE0;
    SmallVec16 vecF8;
    std::uint8_t flag110;
    std::uint8_t pad111[0x03];
    std::uint32_t protoStateFlag;
};

struct StreamReaderVtable {
    void* slot00;
    void (*release)(void* self, const void** data, std::uint32_t* pos, std::uint32_t* limit);
};

struct DataStoreStreamReader {
    const void* vtable;
    void* owner;
    void* context;
    std::uint32_t channelId;
    std::uint32_t pad1C;
    std::uint8_t hasPayload;
    std::uint8_t pad21[0x07];
    const StreamReaderVtable* innerVtable;
    const void* data;
    std::uint32_t pos;
    std::uint32_t limit;
    std::uint32_t size;
    std::uint32_t flags;
};

struct MsgPath1020 {
    const void* vtable;
    std::uint8_t pad08[0x10];
    std::uint32_t status;
    std::uint8_t pad1C[0x04];
    std::uint8_t guid[0x10];
    char path[0x3FC];
};

struct MsgPath512 {
    const void* vtable;
    std::uint8_t pad08[0x10];
    std::uint32_t status;
    std::uint8_t pad1C[0x04];
    std::uint32_t slotValueC;
    std::uint32_t slotFlagB;
    std::uint32_t slotHandleC;
    char path[0x1FF];
};

struct MsgInlineStr {
    const void* vtable;
    std::uint8_t pad08[0x10];
    std::uint32_t status;
    std::uint8_t pad1C[0x04];
    std::uint8_t body[0x698];
    char* strPtr;
    std::size_t strLen;
    std::uint64_t strCap;
    char inlineBuf[0x10];
};

struct FourCcContextState {
    std::uint8_t pad00[0x5C];
    std::int32_t blockedFlag;
};

struct SmallTable12 {
    std::uint64_t low;
    std::uint32_t high;
};

struct AllocTable8 {
    std::uint64_t entry;
};

struct PoolItemRecord {
    std::uint8_t pad00[0x28];
    std::uint32_t state;
};

struct PoolPairHolder {
    std::uint8_t pad00[0x10];
    struct Inner {
        std::uint8_t pad00[0x28];
        const std::uint8_t* flagsPtr;
    }* inner;
};

struct FloatPairNameEntry {
    float x;
    float y;
    const char* name;
};

struct CDataStore {
    std::uint8_t* buffer;
    std::uint32_t base;
    std::uint32_t alloc;
    std::uint32_t size;
    std::uint32_t read;
};

struct DataTriple12 {
    std::uint32_t hasFlag;
    std::uint32_t valueA;
    std::uint32_t valueB;
};

struct DataTripleArray {
    DataTriple12* items;
    std::int32_t count;
};

struct DestructibleNode {
    struct Vtable {
        void* slot00;
        void (*cleanup)(DestructibleNode*);
    };
    Vtable* vtable;
    std::uint8_t pad08[0x320];
};

struct LuaSyntaxMeta {
    std::uint8_t pad00[0x08];
    const char* methodName;
    struct ClassInfo {
        std::uint8_t pad00[0x08];
        const char* className;
    }* classInfo;
};

struct LuaState;

} // namespace wow

extern "C" {
void* SMemAlloc_14020BCA0(std::size_t size, std::int32_t flags, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t extra); // 0x14020BCA0
void SMemFree_14020BD90(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020BD90
void SmallStr_CtorPtrLen_140200E10(wow::SmallStr16* self, const char* ptr, std::size_t len); // 0x140200E10
void SmallVec_CopyE0_140F8A450(wow::SmallVec16* dst, const wow::SmallVec16* src); // 0x140F8A450
void SmallVec_CopyF8_140F8A320(wow::SmallVec16* dst, const wow::SmallVec16* src); // 0x140F8A320
void OwnedObj_CopyAssign_1402BF930(wow::TaggedOwnedPtr* dst, const wow::TaggedOwnedPtr* src); // 0x1402BF930
void StreamReader_Init_140255380(void* vtable, const void** data, std::uint32_t* pos, std::uint32_t* limit); // 0x140255380
void CDataStore_GetU8_1405B9080(wow::CDataStore* store, std::uint8_t* out); // 0x1405B9080
void CDataStore_GetU32_1405B9120(wow::CDataStore* store, std::uint32_t* out); // 0x1405B9120
void CDataStore_GetDataInPlace_1405B98B0(wow::CDataStore* store, const void** outPtr, std::uint32_t size); // 0x1405B98B0
std::int32_t FourCc_PreCheck_1413EAFF0(void* ctx, std::uint32_t flag); // 0x1413EAFF0
void FourCc_Dispatch_1413FC490(void* ctx, std::uint32_t kind); // 0x1413FC490
void MsgInlineStr_InitBody_140C65190(void* body); // 0x140C65190
void* Db2_GetRecord_1408644B0(void* db, std::int32_t id, std::int32_t flags, void* outHandle); // 0x1408644B0
std::uint8_t Db2_CheckBit_14142AA40(const void* field, std::int32_t bit); // 0x14142AA40
std::int32_t PoolItem_CheckState_141AB1550(void* inner, std::int32_t id); // 0x141AB1550
void PoolNode_Dtor_1408E8DA0(wow::DestructibleNode* node); // 0x1408E8DA0
void PoolNode_Recycle_142363720(void* pool, wow::DestructibleNode* node, std::int32_t a, std::int32_t b); // 0x142363720
void OperatorDeleteSized_1401FF120(void* ptr, std::size_t size); // 0x1401FF120
void DataTripleArray_Resize_140C139E0(wow::DataTripleArray* arr, std::uint32_t count); // 0x140C139E0
std::int32_t Lua_GetTop_14058FE00(wow::LuaState* L); // 0x14058FE00
void Lua_SetTop_14058F490(wow::LuaState* L, std::int32_t idx); // 0x14058F490
std::int32_t Lua_Type_1405916D0(wow::LuaState* L, std::int32_t idx); // 0x1405916D0
void** Lua_ToUserdata_140591690(wow::LuaState* L, std::int32_t idx); // 0x140591690
void* LuaObj_Cast_141437EE0(void* raw); // 0x141437EE0
std::int32_t LuaArg_ReadU32_141438B90(wow::LuaState* L, std::int32_t idx, std::uint32_t* out); // 0x141438B90
const char* LuaArg_TypeName_141437F50(const std::uint32_t* typePtr); // 0x141437F50
void LuaArg_PushBool_141438AC0(wow::LuaState* L, std::uint8_t value); // 0x141438AC0
void* LuaObj_GetExpectedType_1413B5860(void); // 0x1413B5860
const char* LuaType_GetName_1402DB5C0(void* typeObj); // 0x1402DB5C0
void Lua_PushFString_1405906B0(wow::LuaState* L, const char* fmt, ...); // 0x1405906B0
void Lua_Error_14058F7F0(wow::LuaState* L); // 0x14058F7F0

extern const char g_tagSmallVec16_142C229C0[];                // 0x142C229C0
extern const void* g_vtableDataStreamOuter_14278E750;         // 0x14278E750
extern const void* g_vtableDataStreamInner_1425F46C0;         // 0x1425F46C0
extern const void* g_vtableMsgPath1020_142975198;             // 0x142975198
extern const void* g_vtableMsgPath512_14278F5D0;              // 0x14278F5D0
extern const void* g_vtableMsgInlineStr_142973B68;            // 0x142973B68
extern wow::FourCcContextState* g_fourCcCtx_143170DF8;        // 0x143170DF8
extern wow::SmallTable12 g_clearTblA_14337E940[2];            // 0x14337E940
extern wow::SmallTable12 g_clearTblB_14337E928[2];            // 0x14337E928
extern wow::AllocTable8 g_clearTblC_14337E950[2];             // 0x14337E950
extern std::uint64_t g_activeGuid_1431EF0B8;                  // 0x1431EF0B8
extern wow::FloatPairNameEntry g_floatPairTable_142778920[5]; // 0x142778920
extern const char g_strUnknown_1425F3138[];                   // 0x1425F3138
extern std::uint8_t g_db2CheckTable_142D16F50[];              // 0x142D16F50
extern std::uint8_t g_nodeRecyclePool_1431F0968[];            // 0x1431F0968
}

namespace wow {

namespace {

inline std::uint32_t Fnv1aHash32(const char* s) noexcept {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

inline void MoveOrCopySmallStr(SmallStr16& dst, SmallStr16& src) noexcept {
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr std::uint64_t kInlineFlag = 0x800000000000000FULL;
    if (static_cast<std::int64_t>(src.capAndFlag) >= 0) {
        dst.capAndFlag &= kCapMask;
        dst.data = src.data;
        dst.length = src.length;
        dst.capAndFlag = src.capAndFlag & kCapMask;
        src.data = src.inlineBuf;
        src.length = 0;
        src.capAndFlag = kInlineFlag;
        src.inlineBuf[0] = '\0';
    } else {
        SmallStr_CtorPtrLen_140200E10(&dst, src.data, src.length);
    }
}

inline void CopyBoundedCString(char* dst, const char* src, std::size_t maxChars) noexcept {
    std::size_t i = 0;
    while (i < maxChars) {
        const char ch = src[i];
        dst[i] = ch;
        ++i;
        if (ch == '\0') return;
    }
    dst[i] = '\0';
}

} // namespace

// 0x140F631C0 (1014B)
SmallVec16* MoveOrCloneSmallVec16(SmallVec16* dst, SmallVec16* src) noexcept {
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr std::uint64_t kOwnerMask = 0x8000000000000000ULL;
    dst->data = nullptr;
    dst->count = 0;
    dst->capAndFlag = 0;
    if (static_cast<std::int64_t>(src->capAndFlag) >= 0) {
        dst->data = src->data;
        dst->count = src->count;
        dst->capAndFlag = src->capAndFlag & kCapMask;
        src->capAndFlag &= kOwnerMask;
        src->data = nullptr;
        src->count = 0;
        return dst;
    }
    const std::size_t count = src->count;
    const std::uint32_t tagHash = Fnv1aHash32(g_tagSmallVec16_142C229C0);
    SmallVec16Elem* buf = static_cast<SmallVec16Elem*>(
        SMemAlloc_14020BCA0(count * sizeof(SmallVec16Elem), 0x0B, g_tagSmallVec16_142C229C0, tagHash, -6, 0));
    dst->data = buf;
    dst->capAndFlag = count & kCapMask;
    for (std::size_t i = 0; i < count; ++i) {
        buf[i] = src->data[i];
    }
    dst->count = count;
    return dst;
}

// 0x140F632F0 (companion inside 0x140F631C0 span)
MessageRecord118* MoveMessageRecord118(MessageRecord118* dst, MessageRecord118* src) noexcept {
    dst->head00 = src->head00;
    dst->head08 = src->head08;
    dst->head10 = src->head10;
    dst->head18 = src->head18;
    dst->flag20 = src->flag20;
    dst->slotHandleC = src->slotHandleC;
    dst->slotStateA = src->slotStateA;
    dst->entryTagA = src->entryTagA;
    dst->word40 = src->word40;
    dst->entryFlagB = src->entryFlagB;
    dst->flag48 = src->flag48;
    dst->flag49 = src->flag49;
    dst->has4C = src->has4C;
    if (src->has4C) dst->opt4C = src->opt4C;
    dst->has54 = src->has54;
    if (src->has54) dst->opt54 = src->opt54;
    dst->has58 = src->has58;
    if (src->has58) dst->opt58 = src->opt58;
    dst->has60 = src->has60;
    if (src->has60) dst->opt60 = src->opt60;
    dst->has68 = src->has68;
    if (src->has68) dst->opt68 = src->opt68;
    dst->hasStr70 = src->hasStr70;
    if (src->hasStr70) MoveOrCopySmallStr(dst->str70, src->str70);
    dst->hasA0 = src->hasA0;
    if (src->hasA0) dst->optA0 = src->optA0;
    dst->hasStrA8 = src->hasStrA8;
    if (src->hasStrA8) MoveOrCopySmallStr(dst->strA8, src->strA8);
    dst->hasD8 = src->hasD8;
    if (src->hasD8) dst->optD8 = src->optD8;
    dst->vecE0 = {nullptr, 0, 0};
    SmallVec_CopyE0_140F8A450(&dst->vecE0, &src->vecE0);
    dst->vecF8 = {nullptr, 0, 0};
    SmallVec_CopyF8_140F8A320(&dst->vecF8, &src->vecF8);
    dst->flag110 = src->flag110;
    dst->protoStateFlag = src->protoStateFlag;
    return dst;
}

// 0x1408CDFA0 (219B)
TaggedOwnedPtr* AssignTaggedOwnedPtr(TaggedOwnedPtr* dst, const TaggedOwnedPtr* src) noexcept {
    if (dst == src) return dst;
    OwnedVirtualObj* obj = nullptr;
    if ((dst->bits & 1u) != 0) {
        obj = reinterpret_cast<OwnedVirtualObj*>(dst->bits & ~std::uintptr_t{1});
    } else {
        obj = reinterpret_cast<OwnedVirtualObj*>(dst);
    }
    if (obj != nullptr) {
        obj->vtable->destroy(obj, 0);
        if ((dst->bits & 1u) != 0) {
            void* mem = reinterpret_cast<void*>(dst->bits & ~std::uintptr_t{1});
            SMemFree_14020BD90(mem, nullptr, -6, 0);
        }
        dst->bits = 1u;
    }
    OwnedObj_CopyAssign_1402BF930(dst, src);
    return dst;
}

// 0x141FC2D80 (213B)
void** MoveNullClearPtrRange(void** begin, void** end, void** out) noexcept {
    while (begin != end) {
        if (out != nullptr) {
            *out = *begin;
            *begin = nullptr;
        }
        ++out;
        ++begin;
    }
    return out;
}

// 0x140C318E0 (303B)
DataStoreStreamReader* InitDataStoreStreamReader(DataStoreStreamReader* self, void* owner, void* context, CDataStore* store, std::uint32_t channelId) noexcept {
    self->channelId = channelId;
    self->owner = owner;
    self->context = context;
    self->vtable = g_vtableDataStreamOuter_14278E750;
    self->innerVtable = static_cast<const StreamReaderVtable*>(g_vtableDataStreamInner_1425F46C0);
    self->data = nullptr;
    self->pos = 0;
    self->size = 0;
    self->flags = 0xFFFFFFFFu;
    self->limit = 0;
    StreamReader_Init_140255380(&self->innerVtable, &self->data, &self->pos, &self->limit);
    std::uint8_t headerByte = 0;
    self->hasPayload = 1;
    CDataStore_GetU8_1405B9080(store, &headerByte);
    self->hasPayload = static_cast<std::uint8_t>(headerByte >> 7);
    std::uint32_t payloadSize = 0;
    CDataStore_GetU32_1405B9120(store, &payloadSize);
    const void* payloadPtr = nullptr;
    CDataStore_GetDataInPlace_1405B98B0(store, &payloadPtr, payloadSize);
    if (self->limit != 0xFFFFFFFFu) {
        self->innerVtable->release(&self->innerVtable, &self->data, &self->pos, &self->limit);
    }
    self->size = payloadSize;
    self->data = payloadPtr;
    self->pos = 0;
    self->limit = 0xFFFFFFFFu;
    self->flags = 0;
    return self;
}

// 0x1413FBBF0 (240B)
void DispatchFourCcChunk(void* ctx, std::uint32_t fourCc) noexcept {
    if (g_fourCcCtx_143170DF8 != nullptr && g_fourCcCtx_143170DF8->blockedFlag == 0) {
        if (FourCc_PreCheck_1413EAFF0(ctx, 0x400u) != 0) return;
    }
    switch (fourCc) {
        case 0x31444624u: FourCc_Dispatch_1413FC490(ctx, 0); break;
        case 0x32444624u: FourCc_Dispatch_1413FC490(ctx, 1); break;
        case 0x33444624u: FourCc_Dispatch_1413FC490(ctx, 2); break;
        case 0x34444624u: FourCc_Dispatch_1413FC490(ctx, 3); break;
        case 0x35444624u: FourCc_Dispatch_1413FC490(ctx, 4); break;
        case 0x36444624u: FourCc_Dispatch_1413FC490(ctx, 5); break;
        default: break;
    }
}

// 0x1424C95E0 (120B)
MsgPath1020* InitMsgPath1020(MsgPath1020* self, const void* guid16, const char* path) noexcept {
    self->vtable = g_vtableMsgPath1020_142975198;
    self->status = 0;
    std::memcpy(self->guid, guid16, sizeof(self->guid));
    CopyBoundedCString(self->path, path, 0x3FCu);
    return self;
}

// 0x140AEBEC0 (88B)
MsgPath512* InitMsgPath512(MsgPath512* self, std::uint32_t metaWordA, std::uint32_t metaWordB, std::uint32_t metaWordC, const char* path) noexcept {
    self->vtable = g_vtableMsgPath512_14278F5D0;
    self->status = 0;
    self->slotValueC = metaWordA;
    self->slotFlagB = metaWordB;
    self->slotHandleC = metaWordC;
    CopyBoundedCString(self->path, path, 0x1FFu);
    return self;
}

// 0x1424AFA70 (109B)
MsgInlineStr* InitMsgInlineStrDefault(MsgInlineStr* self) noexcept {
    self->vtable = g_vtableMsgInlineStr_142973B68;
    self->status = 0;
    MsgInlineStr_InitBody_140C65190(self->body);
    self->strPtr = self->inlineBuf;
    self->strLen = 0;
    self->strCap = 0x8000000000000001ULL;
    self->inlineBuf[0] = '\0';
    return self;
}

// 0x1401FE6A0 (128B)
void ClearGlobalSmallTables() noexcept {
    for (int i = 0; i < 2; ++i) {
        g_clearTblA_14337E940[i].low = 0;
        g_clearTblA_14337E940[i].high = 0;
    }
    for (int i = 0; i < 2; ++i) {
        g_clearTblB_14337E928[i].low = 0;
        g_clearTblB_14337E928[i].high = 0;
    }
    for (int i = 0; i < 2; ++i) {
        g_clearTblC_14337E950[i].entry = 0;
    }
}

// 0x1413CF2D0 (99B)
bool HasActiveGuidTag() noexcept {
    return static_cast<std::uint8_t>(g_activeGuid_1431EF0B8 >> 58) != 0;
}

// 0x140981B10 (88B)
const char* LookupFloatPairName(float x, float y) noexcept {
    constexpr float kEps = 0.001f;
    for (int i = 0; i < 5; ++i) {
        const FloatPairNameEntry& entry = g_floatPairTable_142778920[i];
        if (std::fabs(x - entry.x) < kEps && std::fabs(y - entry.y) < kEps) {
            return entry.name;
        }
    }
    return g_strUnknown_1425F3138;
}

// 0x141A4F7A0 (142B)
std::int32_t CheckPoolItemFlagsAndDb2(PoolPairHolder* holder, std::int32_t id) noexcept {
    if (holder->inner == nullptr) return 0;
    const std::uint8_t flags = *holder->inner->flagsPtr;
    return static_cast<std::int32_t>((flags & (flags >> 3)) & 1u);
}

// 0x141A4F7C0 (companion inside 0x141A4F7A0 span)
std::int32_t CheckDb2OrPoolItemState(PoolPairHolder* holder, std::int32_t id) noexcept {
    std::uint64_t handle = 0;
    const std::uint8_t* rec = static_cast<const std::uint8_t*>(Db2_GetRecord_1408644B0(g_db2CheckTable_142D16F50, id, 0, &handle));
    if (rec != nullptr && (Db2_CheckBit_14142AA40(rec + 0x18, 1) & 1u) != 0) {
        return 1;
    }
    if (id >= 0 && holder->inner != nullptr) {
        return PoolItem_CheckState_141AB1550(holder->inner, id);
    }
    return 0;
}

// 0x1418BCF50 (104B)
DestructibleNode* DeletingDtorPoolNode(DestructibleNode* self, std::uint32_t flags) noexcept {
    PoolNode_Dtor_1408E8DA0(self);
    if ((flags & 1u) != 0) {
        if ((flags & 4u) != 0) {
            OperatorDeleteSized_1401FF120(self, 0x328u);
        } else if (self != nullptr) {
            PoolNode_Recycle_142363720(g_nodeRecyclePool_1431F0968, self, 0, 0);
        }
    }
    return self;
}

// 0x1413A5B90 (326B)
int LuaCallBoolWithU32Arg(LuaState* L, const LuaSyntaxMeta* meta, bool (*callback)(void*, std::uint32_t)) noexcept {
    if (Lua_GetTop_14058FE00(L) != 2) {
        Lua_SetTop_14058F490(L, 1);
        Lua_PushFString_1405906B0(L, "SYNTAX ERROR - %s:%s : Expected 2 parameters", meta->classInfo->className, meta->methodName);
        Lua_Error_14058F7F0(L);
        return 0;
    }
    void* obj = nullptr;
    if (Lua_GetTop_14058FE00(L) >= 1) {
        const std::int32_t t = Lua_Type_1405916D0(L, 1);
        if (t != 0) {
            if (t != 7) {
                Lua_SetTop_14058F490(L, 1);
                const char* expected = LuaType_GetName_1402DB5C0(LuaObj_GetExpectedType_1413B5860());
                Lua_PushFString_1405906B0(L, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", meta->classInfo->className, meta->methodName, expected);
                Lua_Error_14058F7F0(L);
                return 0;
            }
            void** ud = Lua_ToUserdata_140591690(L, 1);
            obj = LuaObj_Cast_141437EE0(*ud);
            if (!obj) {
                Lua_SetTop_14058F490(L, 1);
                const char* expected = LuaType_GetName_1402DB5C0(LuaObj_GetExpectedType_1413B5860());
                Lua_PushFString_1405906B0(L, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", meta->classInfo->className, meta->methodName, expected);
                Lua_Error_14058F7F0(L);
                return 0;
            }
        }
    }
    std::uint32_t arg = 0;
    if (!LuaArg_ReadU32_141438B90(L, 2, &arg)) {
        Lua_SetTop_14058F490(L, 1);
        const char* expected = LuaArg_TypeName_141437F50(&arg);
        Lua_PushFString_1405906B0(L, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", meta->classInfo->className, meta->methodName, expected);
        Lua_Error_14058F7F0(L);
        return 0;
    }
    LuaArg_PushBool_141438AC0(L, callback(obj, arg) ? 1u : 0u);
    return 1;
}

} // namespace wow
