#include "wow/core.h"

#include <cstdint>

extern "C" {
void* sub_14020B0A0(std::uint64_t bytes, std::int32_t tag, const char* file,
                    std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0

extern const char kSrcAllocA[];   // 0x142C2DD70
extern const char kSrcAllocB[];   // 0x142C26A20
extern const char kSrcAllocC[];   // 0x142C26A80
extern const char kSrcAllocD[];   // 0x14294D210
extern const char kSrcAllocE[];   // 0x142C1FE80
extern const char kSrcAllocF[];   // 0x142C3D4B0
extern const char kSrcAllocG[];   // 0x142BEA700
extern const char kSrcAllocH[];   // 0x142BEAC70
extern const char kSrcAllocI[];   // 0x142C541F0
extern const char kSrcAllocJ[];   // 0x142BEDAF8
extern const char kSrcAllocK[];   // 0x142C336A0
extern const char kSrcAllocL[];   // 0x142C2AFB8
extern const char kSrcAllocM[];   // 0x142C1AAC0
extern const char kSrcAllocN[];   // 0x142C1AA18
extern const char kSrcAllocO[];   // 0x142BE7068
extern const char kSrcAllocP[];   // 0x142C48B40
extern const char kSrcAllocQ[];   // 0x142C35B38
extern const char kSrcAllocR[];   // 0x142BE49A0
extern const char kSrcAllocS[];   // 0x1426B2870
extern const char kSrcAllocT[];   // 0x142BE6E30
extern const char kSrcAllocU[];   // 0x1426E89A0
extern const char kSrcAllocV[];   // 0x142C36BC0
extern const char kSrcAllocW[];   // 0x1427BB440

extern const std::uint32_t gPoolWidths14[14];  // 0x14294D268
extern const std::uint32_t gPoolHeights14[14]; // 0x14294D2A0

extern void* gEventListHeadA;     // 0x142BAD600
extern void* gEventListHeadB;     // 0x142BAD5E8
extern std::uint32_t gEventDirty; // 0x143170774
extern void* gNodePoolFreeA;      // 0x142BA6540
extern void* gNodePoolActiveA;    // 0x142BA6550
extern void* gNodePoolFreeB;      // 0x142BA6588
extern std::int32_t gLinkOffsetC; // 0x142BC4B90
extern void* gLinkHeadC;          // 0x142BC4B98
extern void* gRectListHead;       // 0x142BB9B60
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kInlineBit = 0x8000000000000000ULL;

inline u32 Fnv1aHash(const char* text) {
    u32 hash = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(text); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return hash;
}

inline bool IsTaggedNull(u64 ptr) {
    return ptr == 0 || (ptr & 1ULL) != 0;
}

struct IntrusiveLink {
    IntrusiveLink* prev;
    IntrusiveLink* next;
};

inline void UnlinkNode(IntrusiveLink* link) {
    IntrusiveLink* prev = link->prev;
    if (prev == nullptr) {
        return;
    }
    u64 nextRaw = reinterpret_cast<u64>(link->next);
    IntrusiveLink* slot = nullptr;
    if (!IsTaggedNull(nextRaw)) {
        const i32 delta = static_cast<i32>(reinterpret_cast<u64>(link)) -
                          static_cast<i32>(reinterpret_cast<u64>(prev->next));
        slot = reinterpret_cast<IntrusiveLink*>(nextRaw + static_cast<i64>(delta));
    } else {
        slot = reinterpret_cast<IntrusiveLink*>(nextRaw & ~1ULL);
    }
    slot->prev = prev;
    prev->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

inline void PushBackRaw(void** headSlot, void* node) {
    auto* link = static_cast<IntrusiveLink*>(node);
    auto* head = static_cast<IntrusiveLink*>(*headSlot);
    link->prev = head;
    link->next = head->next;
    head->next = link;
    *headSlot = node;
}

struct GrowableVec {
    void* data;
    u64 count;
    u64 capacityFlags;
};

inline void* GrowVectorRaw(GrowableVec* vec, u64 minCap, u64 elemSize, const char* file) {
    const u64 oldFlags = vec->capacityFlags;
    const u64 oldCap = oldFlags & kCapMask;
    u64 nextCap = oldCap + ((oldFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (nextCap < minCap) {
        nextCap = minCap;
    }
    vec->capacityFlags = (oldFlags & kInlineBit) | (nextCap & kCapMask);
    return sub_14020B0A0(nextCap * elemSize, 11, file, Fnv1aHash(file), -6, 0);
}

struct HashMapHeader {
    u64 bucketCount;
    void** buckets;
    u64 count;
    u64 mask;
    float maxLoad;
};

struct BlockPoolTable {
    void** blocks;
    u64 blockMask;
};

struct PlaneDesc14 {
    u32 a;
    u32 pad0;
    u64 b;
    u32 c;
    u32 pad1;
    u64 d;
    u64 area;
    u64 width;
    u64 height;
    u64 ptr;
};

struct RefHandleBox {
    u32 refCount;
    u32 pad;
    u64 handle;
};

struct ListNodeU64 {
    ListNodeU64* next;
    ListNodeU64* prev;
    u64 value;
};

struct ListHeaderU64 {
    u64 tag;
    ListNodeU64* head;
    u64 pad;
    u64 count;
};

struct EventNode {
    IntrusiveLink link;
    u32 flags;
    u32 id;
    char name[32];
    u32 nameLen;
    u32 arg1;
    u32 arg2;
    void* callback;
    u32 arg0;
    u32 pad54;
    u64 userData;
    u64 pad60;
    u64 extra;
};

struct AnimEventNode {
    IntrusiveLink link;
    u32 arg0;
    u32 arg1;
    u32 arg2;
    float value;
};

struct AnimStateNode {
    IntrusiveLink link;
    u32 id;
    u32 typeCode;
    u64 rawWords[13];
    u64 pad80;
    u32 pad88;
    u32 flags;
};

struct GuildReqNode {
    IntrusiveLink link;
    u64 guidLo;
    u64 guidHi;
    u32 distSq;
    u32 paramA;
};

struct GuildReqOwner {
    u64 pad0;
    void* head;
};

struct GuidWrap {
    u64 pad0;
    u64 pad1;
    const u64* guidPtr;
};

} // namespace

// 0x1415833B0 (383B)
extern "C" void EventNode_Register(u32 flags, u32 id, const char* name, void* callback,
                                   u32 arg0, u32 arg1, u32 arg2, u64 userData) {
    const char* text = (name != nullptr) ? name : "";
    u32 len = 0;
    while (text[len] != '\0') {
        ++len;
    }
    const u32 group = flags & 0x03000000u;
    auto* node = static_cast<EventNode*>(sub_14020B0A0(0x70, 8, kSrcAllocA, 0, -2, 8));
    node->link.prev = nullptr;
    node->link.next = nullptr;
    if (group == 0) {
        PushBackRaw(&gEventListHeadA, node);
    } else {
        PushBackRaw(&gEventListHeadB, node);
    }
    u32 copied = 0;
    for (; copied < 31u; ++copied) {
        const char ch = text[copied];
        node->name[copied] = ch;
        if (ch == '\0') {
            break;
        }
    }
    if (copied == 31u) {
        node->name[31] = '\0';
    }
    node->flags = flags;
    node->id = id;
    node->nameLen = len;
    node->arg1 = arg1;
    node->arg2 = arg2;
    node->callback = callback;
    node->arg0 = arg0;
    node->userData = userData;
    node->extra = ((flags & 0x00030001u) == 1u) ? static_cast<u64>(arg1) : 0ULL;
    if (group == 0x01000000u) {
        gEventDirty = 1;
    }
}

// 0x14119E6C0 (326B)
extern "C" void AnimEvent_Push(u32 a, u32 b, u32 c, float value) {
    auto* node = IsTaggedNull(reinterpret_cast<u64>(gNodePoolFreeA))
        ? nullptr
        : static_cast<AnimEventNode*>(gNodePoolFreeA);
    if (node != nullptr) {
        UnlinkNode(&node->link);
    } else {
        node = static_cast<AnimEventNode*>(sub_14020B0A0(0x20, 8, kSrcAllocB, 0, -2, 8));
        node->link.prev = nullptr;
        node->link.next = nullptr;
    }
    node->arg0 = a;
    node->arg1 = b;
    node->arg2 = c;
    node->value = value;
    UnlinkNode(&node->link);
    PushBackRaw(&gNodePoolActiveA, node);
}

// 0x1411ACDF0 (323B)
extern "C" void* AnimState_Acquire(u32 id, u32 typeCode) {
    auto* node = IsTaggedNull(reinterpret_cast<u64>(gNodePoolFreeB))
        ? nullptr
        : static_cast<AnimStateNode*>(gNodePoolFreeB);
    if (node != nullptr) {
        UnlinkNode(&node->link);
    } else {
        node = static_cast<AnimStateNode*>(sub_14020B0A0(0x90, 8, kSrcAllocC, 0, -2, 8));
        auto* raw = reinterpret_cast<u64*>(node);
        for (u32 i = 0; i < 18u; ++i) {
            raw[i] = 0;
        }
        auto* bytes = reinterpret_cast<u8*>(node);
        node->typeCode = 0x50;
        bytes[0x4D] = 0x02;
        bytes[0x4E] = 0xFF;
    }
    node->id = id;
    node->typeCode = typeCode;
    u32 flags = node->flags | 0x80004223u;
    if (typeCode == 0x31u) {
        flags |= (1u << 12);
    }
    node->flags = flags;
    return node;
}

// 0x142358ED0 (319B)
extern "C" PlaneDesc14** PlaneDesc14_CreateTable() {
    const u32 hash = Fnv1aHash(kSrcAllocD);
    auto** table = static_cast<PlaneDesc14**>(sub_14020B0A0(14 * 8, 14, kSrcAllocD, hash, 0xD1, 0));
    for (u32 i = 0; i < 14u; ++i) {
        auto* entry = static_cast<PlaneDesc14*>(sub_14020B0A0(0x40, 14, kSrcAllocD, hash, 0xD3, 0));
        const u64 width = gPoolWidths14[i];
        const u64 height = gPoolHeights14[i];
        entry->a = 0;
        entry->b = 0;
        entry->c = 0;
        entry->d = 0;
        entry->width = width;
        entry->height = height;
        entry->area = width * height;
        entry->ptr = 0;
        table[i] = entry;
    }
    return table;
}

// 0x140C0C8E0 (308B)
extern "C" void GrowableVec16_MoveOrCopy(GrowableVec* dst, GrowableVec* src) {
    if (static_cast<i64>(src->capacityFlags) >= 0) {
        dst->data = src->data;
        dst->count = src->count;
        dst->capacityFlags = src->capacityFlags & kCapMask;
        src->capacityFlags &= kInlineBit;
        src->data = nullptr;
        src->count = 0;
        return;
    }
    dst->count = 0;
    const u64 count = src->count;
    if (count > (dst->capacityFlags & kCapMask) || static_cast<i64>(dst->capacityFlags) >= 0) {
        dst->data = sub_14020B0A0(count * 16, 11, kSrcAllocE, Fnv1aHash(kSrcAllocE), -6, 0);
        dst->capacityFlags = count & kCapMask;
    }
    const u64* srcWords = static_cast<const u64*>(src->data);
    u64* dstWords = static_cast<u64*>(dst->data);
    for (u64 i = 0; i < count * 2; ++i) {
        dstWords[i] = srcWords[i];
    }
    dst->count = count;
}

// 0x141AACB40 (207B)
extern "C" void LinkEntry_Register(void** ownerPtr, void* value) {
    auto* node = static_cast<u64*>(sub_14020B0A0(0x20, 8, kSrcAllocF, 0, -2, 8));
    node[2] = 0;
    node[3] = 0;
    auto* link = reinterpret_cast<IntrusiveLink*>(
        reinterpret_cast<u8*>(node) + gLinkOffsetC);
    UnlinkNode(link);
    PushBackRaw(&gLinkHeadC, link);
    node[0] = reinterpret_cast<u64>(*ownerPtr);
    node[1] = reinterpret_cast<u64>(value);
}

// 0x140424AD0 (186B)
extern "C" HashMapHeader* HashMap8_Init(HashMapHeader* map) {
    map->bucketCount = 8;
    map->count = 0;
    map->mask = 0;
    void** buckets = static_cast<void**>(
        sub_14020B0A0(0x80, 11, kSrcAllocG, Fnv1aHash(kSrcAllocG), -6, 0));
    map->buckets = buckets;
    for (u64 i = 0; i < map->bucketCount; ++i) {
        buckets[i * 2] = nullptr;
    }
    map->maxLoad = 0.75f;
    return map;
}

// 0x14046F8E0 (180B)
extern "C" u8* BlockPool4_GetSlot(BlockPoolTable* table, u64 index) {
    const u64 blockIdx = (index >> 2) & (table->blockMask - 1);
    if (table->blocks[blockIdx] == nullptr) {
        table->blocks[blockIdx] = sub_14020B0A0(0xFE0, 11, kSrcAllocH, Fnv1aHash(kSrcAllocH), -6, 0);
    }
    return static_cast<u8*>(table->blocks[blockIdx]) + (index & 3u) * 0x3F8u;
}

// 0x142577320 (175B)
extern "C" u64* BlockPool8_GetSlot(BlockPoolTable* table, u64 index) {
    const u64 blockIdx = (index >> 3) & (table->blockMask - 1);
    if (table->blocks[blockIdx] == nullptr) {
        table->blocks[blockIdx] = sub_14020B0A0(0x40, 11, kSrcAllocI, Fnv1aHash(kSrcAllocI), -6, 0);
    }
    return static_cast<u64*>(table->blocks[blockIdx]) + (index & 7u);
}

// 0x1406D7070 (175B)
extern "C" GrowableVec* AllocZeroedU32Array(GrowableVec* out, u64 count) {
    u32* data = static_cast<u32*>(
        sub_14020B0A0(count * sizeof(u32), 11, kSrcAllocJ, Fnv1aHash(kSrcAllocJ), -6, 0));
    for (u64 i = 0; i < count; ++i) {
        data[i] = 0;
    }
    out->data = data;
    out->count = count;
    return out;
}

// 0x141773E10 (173B)
extern "C" void* RectListNode_Push(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g) {
    auto* node = static_cast<u32*>(sub_14020B0A0(0x30, 8, kSrcAllocK, 0, -2, 8));
    auto* link = reinterpret_cast<IntrusiveLink*>(node);
    link->prev = nullptr;
    link->next = nullptr;
    PushBackRaw(&gRectListHead, node);
    node[4] = a;
    node[5] = b;
    node[6] = c;
    node[7] = d;
    node[8] = e;
    node[9] = f;
    node[10] = g;
    return node;
}

// 0x141438570 (164B)
extern "C" void* GrowVector8_L(GrowableVec* vec, u64 minCap) {
    return GrowVectorRaw(vec, minCap, 8, kSrcAllocL);
}

// 0x14097B1B0 (164B)
extern "C" void* GrowVector24_M(GrowableVec* vec, u64 minCap) {
    return GrowVectorRaw(vec, minCap, 24, kSrcAllocM);
}

// 0x140969EC0 (164B)
extern "C" void* GrowVector8_N(GrowableVec* vec, u64 minCap) {
    return GrowVectorRaw(vec, minCap, 8, kSrcAllocN);
}

// 0x14086B5E0 (164B)
extern "C" void* GrowVector4_O(GrowableVec* vec, u64 minCap) {
    return GrowVectorRaw(vec, minCap, 4, kSrcAllocO);
}

// 0x141BEEB90 (163B)
extern "C" void* GrowVector32_P(GrowableVec* vec, u64 minCap) {
    return GrowVectorRaw(vec, minCap, 32, kSrcAllocP);
}

// 0x14181FD90 (163B)
extern "C" void* GrowVector32_Q(GrowableVec* vec, u64 minCap) {
    return GrowVectorRaw(vec, minCap, 32, kSrcAllocQ);
}

// 0x141F88D20 (159B)
extern "C" void* GrowVector1_R(GrowableVec* vec, u64 minCap) {
    return GrowVectorRaw(vec, minCap, 1, kSrcAllocR);
}

// 0x141168DB0 (157B)
extern "C" void* GrowVector136_S(GrowableVec* vec, u64 minCap) {
    return GrowVectorRaw(vec, minCap, 0x88, kSrcAllocS);
}

// 0x1402B3AE0 (155B)
extern "C" i32 ListHeaderU64_PushFront(ListHeaderU64* list, u32 low, u32 high) {
    const u64 value = static_cast<u64>(low) | (static_cast<u64>(high) << 32);
    auto* node = static_cast<ListNodeU64*>(
        sub_14020B0A0(sizeof(ListNodeU64), 11, kSrcAllocT, Fnv1aHash(kSrcAllocT), -6, 0));
    if (node != nullptr) {
        node->value = value;
    }
    auto* sentinel = reinterpret_cast<ListNodeU64*>(&list->head);
    node->next = list->head;
    node->prev = sentinel;
    list->head = node;
    node->next->prev = node;
    ++list->count;
    return 1;
}

// 0x1405AEA70 (142B)
extern "C" bool RefHandleBox_Create(u64 handle, RefHandleBox** out) {
    if (handle == 0xFFFFFFFFFFFFFFFFULL) {
        return false;
    }
    auto* box = static_cast<RefHandleBox*>(
        sub_14020B0A0(0x28, 10, kSrcAllocU, Fnv1aHash(kSrcAllocU), 0xC5D, 0));
    box->refCount = 1;
    box->handle = handle;
    *out = box;
    return true;
}

// 0x141882810 (140B)
extern "C" void* GuildReqNode_Push(GuildReqOwner* owner, const GuidWrap* srcWrap, u32 paramA, u32 paramB) {
    auto* node = static_cast<GuildReqNode*>(sub_14020B0A0(0x28, 8, kSrcAllocV, 0, -2, 8));
    node->link.prev = nullptr;
    node->link.next = nullptr;
    PushBackRaw(&owner->head, node);
    node->guidLo = srcWrap->guidPtr[0];
    node->guidHi = srcWrap->guidPtr[1];
    node->distSq = paramB * paramB;
    node->paramA = paramA;
    return node;
}

// 0x1411C24A0 (134B)
extern "C" void* AllocAlignedBlock(u64 size, u64 alignment) {
    const u64 align = (alignment > 8u) ? alignment : 8u;
    void* raw = sub_14020B0A0(size + align + 7u, 1, kSrcAllocW, Fnv1aHash(kSrcAllocW), 0x25, 0);
    const u64 alignedAddr = (reinterpret_cast<u64>(raw) + align + 7u) & ~(align - 1u);
    void** backPtr = reinterpret_cast<void**>(alignedAddr - sizeof(void*));
    *backPtr = raw;
    return reinterpret_cast<void*>(alignedAddr);
}
