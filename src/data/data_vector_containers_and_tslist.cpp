#include "wow/data.h"

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

#pragma pack(push, 4)
struct VecItem68 {
    std::uint64_t header;
    std::uint8_t partA[0x1C];
    std::uint8_t partB[0x1C];
    std::uint8_t flag40;
    std::uint8_t pad41[3];
};
#pragma pack(pop)
static_assert(sizeof(VecItem68) == 0x44, "VecItem68 size");

struct Vec68Container {
    VecItem68* data;
    std::size_t count;
    std::uint64_t capAndFlag;
};

struct BoundedAppendBuf {
    std::size_t used;
    std::size_t capacity;
    std::uint8_t* data;
};

struct HashNode90 {
    HashNode90* next;
    std::uint64_t hashOrPrev;
    std::uint32_t key;
    std::uint8_t body[0x7C];
};
static_assert(sizeof(HashNode90) == 0x90, "HashNode90 size");

struct HashMap90 {
    std::size_t bucketCount;
    HashNode90** buckets;
    std::size_t count;
    float maxLoadFactor;
};

struct Db2RangeRow {
    std::uint32_t id;
    std::uint32_t value;
    std::uint8_t pad08[0x08];
    std::uint8_t flagByte;
};

struct SmallU32Vec {
    std::uint32_t count;
    std::uint32_t pad04;
    std::uint32_t* data;
    std::uint8_t pad10[0x10];
    std::int32_t mode;
};

struct VtableStrGetter {
    std::uint8_t pad00[0x308];
    const char* (*getName)(void* self);
};

struct NamedVirtualObj {
    const VtableStrGetter* vtable;
};

struct RefSlotOwner {
    std::uint8_t pad00[0x118];
    void* slots[3];
    std::uint8_t pad130[0x50];
    std::uint64_t posXY;
    std::uint32_t posZ;
    std::uint8_t pad18C[0x10];
    std::uint32_t tag19C;
};

struct TSLinkIntrusive {
    TSLinkIntrusive* next;
    std::uintptr_t prevTagged;
};

struct TSListContainer {
    std::uint8_t pad00[0x30];
    std::uint8_t listHead[8];
};

struct SmallVec16Elem {
    std::uint64_t lo;
    std::uint64_t hi;
};

struct SmallVec16 {
    SmallVec16Elem* data;
    std::size_t count;
    std::uint64_t capAndFlag;
};

struct SmallStrBuf {
    char* data;
    std::size_t length;
    std::uint64_t capAndFlag;
};

struct GuardedFlagObj {
    std::uint8_t pad00[0xD4];
    std::uint32_t id;
    std::uint8_t padD8[0x110];
    std::uint8_t lock[0x63];
    std::uint8_t flag;
};

struct ComGuid16 {
    std::uint64_t low;
    std::uint64_t high;
};

struct ComObjVtable {
    void* qi;
    void (*addRef)(void* self);
};

struct ComObjectBase {
    const ComObjVtable* vtable;
};

struct DbcU32Vec {
    std::uint32_t* data;
    std::size_t count;
    std::uint64_t capAndFlag;
};

struct DbcVecOwner {
    std::uint8_t pad00[0x10];
    std::int32_t baseOffset;
    std::uint8_t pad14[0x24];
    DbcU32Vec vec;
};

struct PtrVec {
    void** data;
    std::size_t count;
    std::uint64_t capAndFlag;
};

struct ZeroRecord144 {
    std::uint8_t header[0x24];
    std::uint32_t triples[9][3];
};

} // namespace wow

extern "C" {
void* SMemAlloc_14020BCA0(std::size_t size, std::int32_t flags, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t extra); // 0x14020BCA0
void SMemFree_14020BD90(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020BD90
void VecItem68_InitPart_141C465E0(void* part); // 0x141C465E0
void HashMap90_Rehash_141BE72E0(wow::HashMap90* map, std::size_t newBuckets); // 0x141BE72E0
std::size_t HashMap90_HashKey_1401FF830(const std::uint32_t* key); // 0x1401FF830
void* Db2_GetRecord_1408644B0(void* db, std::int32_t id, std::int32_t flags, void* outHandle); // 0x1408644B0
std::uint8_t Db2_GetU8_1409A67C0(const void* field); // 0x1409A67C0
const wow::Db2RangeRow* Db2_RangeFind_14080B680(std::int32_t a, std::int32_t b); // 0x14080B680
std::int32_t Db2_ResolveContext_1409AC040(std::int32_t value, std::uint8_t flag); // 0x1409AC040
void SmallU32Vec_Push_14248DDF0(wow::SmallU32Vec* vec, std::uint32_t value); // 0x14248DDF0
void SmallU32Vec_Apply_1409A9D90(std::uint32_t value, void* ctx); // 0x1409A9D90
void SmallU32Vec_Clear_1409AC920(wow::SmallU32Vec* vec, std::int32_t mode); // 0x1409AC920
void RefSlot_Release_1414C6480(void* slot, std::uint8_t flag); // 0x1414C6480
void RefSlot_AddRef_1414C1870(void* obj, std::uint8_t flag); // 0x1414C1870
wow::TSLinkIntrusive* TSList_Head_140211980(void* list); // 0x140211980
void TSList_Cleanup_140256BC0(void* list); // 0x140256BC0
void TSList_OwnerDtor_140997090(void* owner); // 0x140997090
void SmallStr_Reserve_1401FF710(wow::SmallStrBuf* str, std::size_t newLen); // 0x1401FF710
void CritSec_Lock_1404E1F20(void* lock); // 0x1404E1F20
void CritSec_Unlock_1404E1F60(void* lock); // 0x1404E1F60
void GuardedFlag_Notify_140257E10(void* mgr, void* obj, std::uint32_t id); // 0x140257E10
void DbcVec_ReserveU32_140884420(wow::DbcU32Vec* vec, std::size_t newCap); // 0x140884420
void** PtrVec_Alloc_14049A750(wow::PtrVec* vec, std::size_t count); // 0x14049A750
void MemsetZero_140500610(void* dst, std::int32_t value, std::size_t size); // 0x140500610
void* Crt_AcrtIobFunc_14050FF1C(std::uint32_t idx); // 0x14050FF1C
void Crt_VfprintfImpl_1404D8830(void* stream, va_list args, std::int32_t flags, void* outState); // 0x1404D8830

extern const char g_tagVec68_142C20668[];         // 0x142C20668
extern const char g_tagHashNode90_142C48E30[];    // 0x142C48E30
extern const char g_tagSmallU32Vec_142C1C4B0[];   // 0x142C1C4B0
extern const char g_tagTSLink_142C1BE30[];        // 0x142C1BE30
extern const char g_tagTSOwner_142C1BF90[];       // 0x142C1BF90
extern const char g_tagSmallVec16_142C22700[];    // 0x142C22700
extern std::uint8_t g_db2RangeTable_142CCAD40[];  // 0x142CCAD40
extern void* g_guardedFlagMgr_142CA6128;          // 0x142CA6128
extern const wow::ComGuid16 g_iid0_1426D3A30;     // 0x1426D3A30
extern const wow::ComGuid16 g_iid1_1427BDCD8;     // 0x1427BDCD8
extern const wow::ComGuid16 g_iid2_1427BDCE8;     // 0x1427BDCE8
extern const wow::ComGuid16 g_iid3_1427BDD50;     // 0x1427BDD50
extern const void* g_printfLocale_1426C97F8;      // 0x1426C97F8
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

inline void UnlinkTSNode(TSLinkIntrusive* node) noexcept {
    TSLinkIntrusive* next = node->next;
    if (next == nullptr) return;
    TSLinkIntrusive* prev = nullptr;
    if ((node->prevTagged & 1u) != 0) {
        prev = reinterpret_cast<TSLinkIntrusive*>(node->prevTagged & ~std::uintptr_t{1});
    } else if (node->prevTagged != 0) {
        const std::int32_t delta = static_cast<std::int32_t>(
            reinterpret_cast<std::uintptr_t>(node) - reinterpret_cast<std::uintptr_t>(&next->prevTagged));
        prev = reinterpret_cast<TSLinkIntrusive*>(node->prevTagged + delta);
    }
    if (prev != nullptr) {
        prev->next = next;
    }
    next->prevTagged = node->prevTagged;
    node->next = nullptr;
    node->prevTagged = 0;
}

} // namespace

// 0x140BCF5D0 (542B)
void ResizeVec68Container(Vec68Container* vec, std::size_t newCount) noexcept {
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    if (newCount < vec->count) {
        std::memmove(vec->data + newCount, vec->data + vec->count, 0);
        vec->count = newCount;
        return;
    }
    if (newCount == vec->count) return;
    const std::uint64_t cap = vec->capAndFlag & kCapMask;
    if (newCount > cap) {
        const std::uint64_t grown = cap + ((vec->capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        const std::uint64_t nextCap = (grown >= newCount) ? grown : newCount;
        const std::uint32_t tagHash = CalcFnv1a(g_tagVec68_142C20668);
        VecItem68* nextData = static_cast<VecItem68*>(
            SMemAlloc_14020BCA0(nextCap * sizeof(VecItem68), 0x0B, g_tagVec68_142C20668, tagHash, -6, 0));
        for (std::size_t i = 0; i < vec->count; ++i) {
            nextData[i] = vec->data[i];
        }
        if (static_cast<std::int64_t>(vec->capAndFlag) >= 0) {
            SMemFree_14020BD90(vec->data, g_tagVec68_142C20668, -6, 0);
        }
        vec->data = nextData;
        vec->capAndFlag = nextCap & kCapMask;
    }
    for (std::size_t i = vec->count; i < newCount; ++i) {
        VecItem68& item = vec->data[i];
        VecItem68_InitPart_141C465E0(item.partA);
        VecItem68_InitPart_141C465E0(item.partB);
        item.header = 0;
        item.flag40 = 0;
    }
    vec->count = newCount;
}

// 0x141D88C01 (78B)
std::int32_t AppendToBoundedBuf(const void* src, std::int32_t byteLen, BoundedAppendBuf* buf) noexcept {
    const std::size_t nextUsed = buf->used + static_cast<std::ptrdiff_t>(byteLen);
    if (nextUsed > buf->capacity) {
        return 0;
    }
    std::memmove(buf->data + buf->used, src, static_cast<std::size_t>(byteLen));
    buf->used = nextUsed;
    return 1;
}

// 0x141BD4125 (488B)
void* InsertOrGetHashMap90(HashMap90* map, const std::uint32_t* keyPtr) noexcept {
    if (map->buckets == nullptr) {
        HashMap90_Rehash_141BE72E0(map, map->bucketCount);
    }
    const std::size_t bucketIdx = HashMap90_HashKey_1401FF830(keyPtr) & (map->bucketCount - 1u);
    HashNode90** slot = &map->buckets[bucketIdx];
    HashNode90* node = *slot;
    while (node != nullptr && node->key != *keyPtr) {
        slot = &node->next;
        node = node->next;
    }
    if (node != nullptr) {
        return node->body;
    }
    const std::uint32_t tagHash = CalcFnv1a(g_tagHashNode90_142C48E30);
    HashNode90* created = static_cast<HashNode90*>(
        SMemAlloc_14020BCA0(sizeof(HashNode90), 0x0B, g_tagHashNode90_142C48E30, tagHash, -6, 0));
    if (created != nullptr) {
        std::memset(created, 0, sizeof(HashNode90));
        created->next = *slot;
        created->key = *keyPtr;
        std::uint64_t* s1 = reinterpret_cast<std::uint64_t*>(created->body + 0x10);
        s1[0] = reinterpret_cast<std::uintptr_t>(created->body + 0x28);
        s1[2] = 0x800000000000000FULL;
        std::uint64_t* s2 = reinterpret_cast<std::uint64_t*>(created->body + 0x50);
        s2[0] = reinterpret_cast<std::uintptr_t>(created->body + 0x68);
        s2[2] = 0x800000000000000FULL;
    }
    *slot = created;
    ++map->count;
    if (static_cast<float>(map->count) / static_cast<float>(map->bucketCount) > map->maxLoadFactor) {
        HashMap90_Rehash_141BE72E0(map, map->bucketCount * 2u);
    }
    return created->body;
}

// 0x1409A9C95 (504B)
void LookupDb2RangeContext(std::int32_t primaryId, std::int32_t secondaryId, void* outCtx) noexcept {
    std::uint64_t handle = 0;
    SmallU32Vec vec{};
    const std::uint8_t* rec = static_cast<const std::uint8_t*>(
        Db2_GetRecord_1408644B0(g_db2RangeTable_142CCAD40, primaryId, 0, &handle));
    if (rec != nullptr) {
        SmallU32Vec_Push_14248DDF0(&vec, Db2_GetU8_1409A67C0(rec + 4));
    }
    const Db2RangeRow* row = Db2_RangeFind_14080B680(secondaryId, primaryId);
    if (row != nullptr) {
        SmallU32Vec_Push_14248DDF0(&vec, static_cast<std::uint32_t>(Db2_ResolveContext_1409AC040(static_cast<std::int32_t>(row->value), row->flagByte)));
    }
    std::uint32_t chosen = 0;
    const std::uint32_t len = (vec.mode == -1) ? vec.count : static_cast<std::uint32_t>(vec.mode);
    if (len != 0) {
        const std::uint32_t* arr = (vec.mode == -1) ? vec.data : reinterpret_cast<const std::uint32_t*>(&vec.count);
        chosen = arr[len - 1u];
    }
    SmallU32Vec_Apply_1409A9D90(chosen, outCtx);
    if (vec.mode == -1) {
        if (vec.data != nullptr) {
            SMemFree_14020BD90(vec.data, g_tagSmallU32Vec_142C1C4B0, -2, 0);
        }
    } else {
        SmallU32Vec_Clear_1409AC920(&vec, 0);
    }
}

// 0x1412A6FA0 (110B)
std::int32_t CopyVirtualObjName(NamedVirtualObj* obj, std::uint32_t unused, char* outBuf, std::uint32_t outCap) noexcept {
    (void)unused;
    if (obj->vtable->getName(obj) != nullptr) {
        const char* src = obj->vtable->getName(obj);
        if (outCap == 0) return 1;
        std::size_t rem = outCap - 1u;
        while (rem > 0) {
            const char ch = *src++;
            *outBuf++ = ch;
            if (ch == '\0') return 1;
            --rem;
        }
    }
    *outBuf = '\0';
    return 1;
}

// 0x1414E9FF0 (169B)
void UpdateRefSlotsAndPosition(RefSlotOwner* owner, const std::uint32_t* tagPtr, void** newSlots, const std::uint32_t* pos3) noexcept {
    std::memcpy(&owner->posXY, pos3, sizeof(std::uint64_t));
    owner->posZ = pos3[2];
    owner->tag19C = *tagPtr;
    for (int i = 0; i < 3; ++i) {
        if (owner->slots[i] != nullptr) {
            RefSlot_Release_1414C6480(&owner->slots[i], 1);
        }
    }
    for (int i = 0; i < 3; ++i) {
        if (newSlots[i] != nullptr) {
            RefSlot_AddRef_1414C1870(newSlots[i], 1);
            owner->slots[i] = newSlots[i];
        }
    }
}

// 0x140996CD5 (184B)
void DrainAndFreeTSListOwner(void* unused, TSListContainer* owner) noexcept {
    (void)unused;
    while (TSLinkIntrusive* node = TSList_Head_140211980(owner->listHead)) {
        UnlinkTSNode(node);
        SMemFree_14020BD90(node, g_tagTSLink_142C1BE30, -2, 0);
    }
    TSList_Cleanup_140256BC0(owner->listHead);
    TSList_OwnerDtor_140997090(owner);
    SMemFree_14020BD90(owner, g_tagTSOwner_142C1BF90, -2, 0);
}

// 0x140E43600 (308B)
void MoveOrCloneSmallVec16Elem(SmallVec16* dst, SmallVec16* src) noexcept {
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr std::uint64_t kOwnerMask = 0x8000000000000000ULL;
    if (static_cast<std::int64_t>(src->capAndFlag) >= 0) {
        dst->data = src->data;
        dst->count = src->count;
        dst->capAndFlag = src->capAndFlag & kCapMask;
        src->capAndFlag &= kOwnerMask;
        src->data = nullptr;
        src->count = 0;
        return;
    }
    dst->count = 0;
    const std::size_t n = src->count;
    const std::uint64_t cap = dst->capAndFlag & kCapMask;
    if (n > cap || static_cast<std::int64_t>(dst->capAndFlag) >= 0) {
        const std::uint32_t tagHash = CalcFnv1a(g_tagSmallVec16_142C22700);
        dst->data = static_cast<SmallVec16Elem*>(
            SMemAlloc_14020BCA0(n * sizeof(SmallVec16Elem), 0x0B, g_tagSmallVec16_142C22700, tagHash, -6, 0));
        dst->capAndFlag = n & kCapMask;
    }
    for (std::size_t i = 0; i < n; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->count = n;
}

// 0x140200E95 (137B)
SmallStrBuf* AppendSmallStrBuf(SmallStrBuf* self, const char* src, std::size_t addLen) noexcept {
    const std::size_t oldLen = self->length;
    const std::size_t newLen = oldLen + addLen;
    const std::size_t aliasOff = static_cast<std::size_t>(src - self->data);
    SmallStr_Reserve_1401FF710(self, newLen);
    if (addLen != 0) {
        const char* copySrc = (aliasOff < oldLen) ? (self->data + aliasOff) : src;
        std::memmove(self->data + oldLen, copySrc, addLen);
    }
    self->data[newLen] = '\0';
    self->length = newLen;
    return self;
}

// 0x140253770 (88B)
void SetGuardedFlagAndNotify(GuardedFlagObj* obj, std::uint8_t value) noexcept {
    CritSec_Lock_1404E1F20(obj->lock);
    obj->flag = value;
    GuardedFlag_Notify_140257E10(g_guardedFlagMgr_142CA6128, obj, obj->id);
    CritSec_Unlock_1404E1F60(obj->lock);
}

// 0x1411EA0A0 (183B)
std::uint32_t QueryComInterface4(ComObjectBase* self, const ComGuid16* iid, void** outPtr) noexcept {
    if (outPtr == nullptr) return 0x80070057u;
    *outPtr = nullptr;
    void* result = nullptr;
    if (iid->low == g_iid0_1426D3A30.low && iid->high == g_iid0_1426D3A30.high) {
        result = self;
    } else if (iid->low == g_iid1_1427BDCD8.low && iid->high == g_iid1_1427BDCD8.high) {
        result = self;
    } else if (iid->low == g_iid2_1427BDCE8.low && iid->high == g_iid2_1427BDCE8.high) {
        result = (self != nullptr) ? (reinterpret_cast<std::uint8_t*>(self) + 0x08) : nullptr;
    } else if (iid->low == g_iid3_1427BDD50.low && iid->high == g_iid3_1427BDD50.high) {
        result = (self != nullptr) ? (reinterpret_cast<std::uint8_t*>(self) + 0x10) : nullptr;
    } else {
        return 0x80004002u;
    }
    *outPtr = result;
    if (result == nullptr) return 0x80004002u;
    self->vtable->addRef(self);
    return 0;
}

// 0x14087C0D0 (156B)
void PushDbcOffsetTaggedEntry(DbcVecOwner* owner, std::uint16_t delta, std::uint8_t tag) noexcept {
    std::uint16_t base = (owner->baseOffset > 0) ? static_cast<std::uint16_t>(-owner->baseOffset) : 0u;
    std::uint32_t packed = static_cast<std::uint16_t>(base + delta) | (static_cast<std::uint32_t>(tag) << 16);
    if (owner->vec.count == (owner->vec.capAndFlag & 0x7FFFFFFFFFFFFFFFULL)) {
        DbcVec_ReserveU32_140884420(&owner->vec, owner->vec.count + 1u);
    }
    owner->vec.data[owner->vec.count++] = packed;
}

// 0x14047D600 (143B)
PtrVec* ClonePtrVec(PtrVec* dst, const PtrVec* src) noexcept {
    dst->data = nullptr;
    dst->count = 0;
    dst->capAndFlag = 0;
    const std::size_t n = src->count;
    void** buf = PtrVec_Alloc_14049A750(dst, n);
    dst->data = buf;
    dst->capAndFlag = n & 0x7FFFFFFFFFFFFFFFULL;
    for (std::size_t i = 0; i < n; ++i) {
        buf[i] = src->data[i];
    }
    dst->count = n;
    return dst;
}

// 0x1405C4920 (190B)
ZeroRecord144* ZeroInitRecord144(ZeroRecord144* self) noexcept {
    for (int i = 0; i < 9; ++i) {
        self->triples[i][0] = 0;
        self->triples[i][1] = 0;
        self->triples[i][2] = 0;
        if (i == 0) {
            MemsetZero_140500610(self->triples[i], 0, 12);
        }
    }
    std::memset(self, 0, sizeof(ZeroRecord144));
    return self;
}

// 0x1404DA2E0 (92B)
std::int32_t PrintFormattedToStdout(const char* fmt, ...) noexcept {
    (void)fmt;
    va_list args;
    va_start(args, fmt);
    void* stream = Crt_AcrtIobFunc_14050FF1C(1u);
    std::int32_t outCount = 0;
    Crt_VfprintfImpl_1404D8830(stream, args, 0, &outCount);
    va_end(args);
    return outCount;
}

} // namespace wow
