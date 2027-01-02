#include "wow/core.h"

#include <cstdint>

extern "C" {
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020B190
void sub_14020A260(void* ptr, std::uint64_t size);                                     // 0x14020A260
void sub_14040BCF0(void* slot, void* node);                                             // 0x14040BCF0

extern const char kSrcFreeTripleStr[];     // 0x142BE49A0
extern const char kSrcFreeBufSlot[];       // 0x142C3EB48
extern const char kSrcFreeBufRoot[];       // 0x142C3EBC0
extern const char kSrcFreePairArray[];     // 0x142C2F748
extern const char kSrcFreeHashBuf[];       // 0x142BE4E80
extern const char kSrcFreeHashRoot[];      // 0x142C2E760
extern const char kSrcFreeNodeStr[];       // 0x142BEA560
extern const char kSrcFreeGlobalA[];       // 0x142C31BB0
extern const char kSrcFreeGlobalB[];       // 0x142C31C00
extern const char kSrcFreeTreeStr[];       // 0x142BEA428
extern const char kSrcFreeStrElem[];       // 0x142BEA700
extern const char kSrcFreeLeafStr[];       // 0x142BE8428
extern const char kSrcFreeDualPtr[];       // 0x142977690
extern const char kSrcFreeRangePtr[];      // 0x1426B2870
extern const char kSrcFreeGlobalVar[];     // 0x1425E1BB0
extern const char kSrcFreePoolSlot[];      // 0x142830750
extern const char kSrcFreeOwnedBuf[];      // 0x142952E00
extern const char kSrcFreeSmallBuf[];      // 0x142C3EB80
extern const char kSrcFreeNamedStr[];      // 0x142C1DF08
extern const char kSrcFreeIndexedBuf[];    // 0x142783530

struct PairSlotItem {
    void* ptr;
    std::uint64_t pad0;
    std::uint64_t pad1;
    std::uint64_t pad2;
};
extern PairSlotItem gTwoPairSlots[2];      // 0x1431A56B8
extern void* gGlobalFreePtrA;              // 0x1431ADD40
extern void* gGlobalFreePtrB;              // 0x1431ADD20
extern void* gGlobalVariantData;           // 0x142F879F0
extern std::uint64_t gGlobalVariantTail;   // 0x142F879F8
extern std::uint64_t gGlobalVariantKind;   // 0x142F87A00
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct SmallStr {
    void* data;
    u64 len;
    i64 capFlags;
    u8 inlineBuf[0x10];
};
static_assert(sizeof(SmallStr) == 0x28);

struct TripleSmallStr {
    SmallStr first;
    SmallStr second;
    SmallStr third;
};

struct ThreeBufHolder {
    u64 pad0;
    void* first;
    u8 pad1[0x18];
    void* second;
    u8 pad2[0x18];
    void* third;
};

struct GuardedPtrOwner {
    u8 pad0[0x20];
    u64 externalFlag;
};

struct TwoBufHolder {
    u8 pad0[0xC0];
    void* primary;
    u8 pad1[0x18];
    void* secondary;
};

struct NodeWithStr18 {
    u8 pad0[0x18];
    void* strData;
    u64 pad1;
    i64 strCap;
};

struct NodeWithStr20 {
    u8 pad0[0x20];
    void* strData;
    u64 pad1;
    i64 strCap;
};

struct TreeWithStr {
    void* root;
    void* strData;
    u64 pad0;
    i64 strCap;
};

struct StrElem28 {
    u64 pad0;
    void* data;
    u8 pad1[0x18];
};
static_assert(sizeof(StrElem28) == 0x28);

struct LeafStrNode {
    void* data;
    u64 pad0;
    i64 capFlags;
};

struct LeafStrHolder {
    u64 pad0;
    LeafStrNode* node;
};

struct DualPtrHolder {
    void* first;
    void* second;
    u32 pad0;
    u8 borrowed;
};

struct PtrPair16 {
    void* ptr;
    u64 meta;
};
static_assert(sizeof(PtrPair16) == 0x10);

struct PoolTableOwner {
    u8 pad0[0x08];
    void** entries;
    u8 pad1[0x1108];
    i32 activeCount;
};

struct PoolSlotRef {
    PoolTableOwner* owner;
    i32 index;
};

struct OwnedBuf12 {
    void* data;
    u32 count;
    u8 owned;
};

struct BufferHeader18 {
    u32 capacity;
    u32 pad0;
    void* data;
    u32 count;
};

struct NamedStrHolder {
    u8 pad0[0x28];
    void* data;
    u64 pad1;
    i64 capFlags;
};

struct IndexedBufHolder {
    u8 pad0[0x38];
    void* data;
    u32 count;
};

} // namespace

// 0x140A07F90 (109B)
extern "C" void TripleSmallStr_Destroy(TripleSmallStr* obj) {
    if (obj->third.capFlags >= 0) {
        sub_14020B190(obj->third.data, kSrcFreeTripleStr, -6, 0);
    }
    if (obj->second.capFlags >= 0) {
        sub_14020B190(obj->second.data, kSrcFreeTripleStr, -6, 0);
    }
    if (obj->first.capFlags >= 0) {
        sub_14020B190(obj->first.data, kSrcFreeTripleStr, -6, 0);
    }
}

// 0x141B5F520 (104B)
extern "C" void ThreeBufHolder_Destroy(ThreeBufHolder* holder) {
    if (holder->third != nullptr) {
        sub_14020B190(holder->third, kSrcFreeBufSlot, -2, 0);
    }
    if (holder->second != nullptr) {
        sub_14020B190(holder->second, kSrcFreeBufSlot, -2, 0);
    }
    if (holder->first != nullptr) {
        sub_14020B190(holder->first, kSrcFreeBufRoot, -2, 0);
    }
}

// 0x140254330 (84B)
extern "C" void GuardedPtr_Release(const GuardedPtrOwner* owner, void** slot, u32* lenOut, u32* capOut) {
    void* ptr = *slot;
    if (ptr != nullptr && owner->externalFlag == 0) {
        sub_14020B190(ptr, nullptr, -7, 0);
    }
    *slot = nullptr;
    *lenOut = 0;
    *capOut = 0;
}

// 0x1425C1280 (83B)
extern "C" void GlobalPairSlots_Destroy() {
    for (i32 i = 1; i >= 0; --i) {
        if (gTwoPairSlots[i].ptr != nullptr) {
            sub_14020B190(gTwoPairSlots[i].ptr, kSrcFreePairArray, -2, 0);
        }
    }
}

// 0x141604890 (82B)
extern "C" void TwoBufHolder_Destroy(TwoBufHolder* holder) {
    if (holder->secondary != nullptr) {
        sub_14020B190(holder->secondary, kSrcFreeHashBuf, -2, 0);
    }
    if (holder->primary != nullptr) {
        sub_14020B190(holder->primary, kSrcFreeHashRoot, -2, 0);
    }
}

// 0x140420820 (76B)
extern "C" void NodeWithStr18_Destroy(NodeWithStr18** slot) {
    NodeWithStr18* node = *slot;
    if (node == nullptr) {
        return;
    }
    if (node->strCap >= 0) {
        sub_14020B190(node->strData, kSrcFreeNodeStr, -6, 0);
        node->strData = nullptr;
    }
    sub_14020A260(node, 0x50);
}

// 0x1404207D0 (76B)
extern "C" void NodeWithStr20_Destroy(NodeWithStr20** slot) {
    NodeWithStr20* node = *slot;
    if (node == nullptr) {
        return;
    }
    if (node->strCap >= 0) {
        sub_14020B190(node->strData, kSrcFreeNodeStr, -6, 0);
        node->strData = nullptr;
    }
    sub_14020A260(node, 0x58);
}

// 0x1425C2810 (75B)
extern "C" void GlobalFreePtrPair_Destroy() {
    if (gGlobalFreePtrA != nullptr) {
        sub_14020B190(gGlobalFreePtrA, kSrcFreeGlobalA, -2, 0);
    }
    if (gGlobalFreePtrB != nullptr) {
        sub_14020B190(gGlobalFreePtrB, kSrcFreeGlobalB, -2, 0);
    }
}

// 0x14044BCF0 (75B)
extern "C" void TreeWithStr_Destroy(TreeWithStr* tree) {
    if (tree->strCap >= 0) {
        sub_14020B190(tree->strData, kSrcFreeTreeStr, -6, 0);
        tree->strData = nullptr;
    }
    if (tree->root != nullptr) {
        sub_14040BCF0(&tree->root, tree->root);
    }
}

// 0x140422560 (75B)
extern "C" void StrElem28_DestroyRange(StrElem28* first, StrElem28* last) {
    while (first != last) {
        sub_14020B190(first->data, kSrcFreeStrElem, -6, 0);
        ++first;
    }
}

// 0x14040F6B0 (75B)
extern "C" void LeafStrHolder_Destroy(LeafStrHolder* holder) {
    LeafStrNode* node = holder->node;
    if (node == nullptr) {
        return;
    }
    if (node->capFlags >= 0) {
        sub_14020B190(node->data, kSrcFreeLeafStr, -6, 0);
        node->data = nullptr;
    }
    sub_14020A260(node, 0x18);
}

// 0x1425290C0 (74B)
extern "C" void DualPtrHolder_Release(DualPtrHolder* holder) {
    if (holder->borrowed == 0) {
        if (holder->first != nullptr) {
            sub_14020B190(holder->first, kSrcFreeDualPtr, 0x37A, 0);
        } else {
            sub_14020B190(holder->second, kSrcFreeDualPtr, 0x37F, 0);
        }
    }
    holder->first = nullptr;
    holder->second = nullptr;
    holder->borrowed = 0;
}

// 0x1403F0B60 (70B)
extern "C" void PtrRange_FreeEach(void** first, void** last) {
    while (first != last) {
        if (*first != nullptr) {
            sub_14020B190(*first, kSrcFreeRangePtr, 0xA8, 0);
        }
        ++first;
    }
}

// 0x1403EA0A0 (70B)
extern "C" void PtrPair16Range_FreeEach(PtrPair16* first, PtrPair16* last) {
    while (first != last) {
        if (first->ptr != nullptr) {
            sub_14020B190(first->ptr, kSrcFreeRangePtr, 0xA8, 0);
        }
        ++first;
    }
}

// 0x1425B9E00 (68B)
extern "C" void GlobalVariant_Reset() {
    if (static_cast<u32>(gGlobalVariantKind) == 3u && gGlobalVariantData != nullptr) {
        sub_14020B190(gGlobalVariantData, kSrcFreeGlobalVar, 0x25, 0);
    }
    gGlobalVariantData = nullptr;
    gGlobalVariantTail = 0;
    gGlobalVariantKind = 0;
}

// 0x141A97010 (67B)
extern "C" void PoolSlot_FreeEntry(PoolSlotRef* ref, void* ptr) {
    sub_14020B190(ptr, kSrcFreePoolSlot, 0xE55, 0);
    PoolTableOwner* owner = ref->owner;
    owner->entries[ref->index] = nullptr;
    --owner->activeCount;
}

// 0x1423639C0 (56B)
extern "C" void OwnedBuf12_Release(OwnedBuf12* buf) {
    if (buf->data == nullptr) {
        return;
    }
    if (buf->owned != 0) {
        sub_14020B190(buf->data, kSrcFreeOwnedBuf, 0x0C, 0);
    }
    buf->data = nullptr;
    buf->count = 0;
}

// 0x141B5B1C0 (54B)
extern "C" void BufferHeader18_ResetSmall(BufferHeader18* hdr) {
    if (hdr->data != nullptr) {
        sub_14020B190(hdr->data, kSrcFreeSmallBuf, -2, 0);
    }
    hdr->count = 0;
    hdr->capacity = 0;
    hdr->data = nullptr;
}

// 0x1416D4240 (54B)
extern "C" void BufferHeader18_ResetHash(BufferHeader18* hdr) {
    if (hdr->data != nullptr) {
        sub_14020B190(hdr->data, kSrcFreeHashBuf, -2, 0);
    }
    hdr->count = 0;
    hdr->capacity = 0;
    hdr->data = nullptr;
}

// 0x140A45690 (53B)
extern "C" void NamedStrHolder_Release(NamedStrHolder* holder) {
    if (holder->capFlags >= 0) {
        sub_14020B190(holder->data, kSrcFreeNamedStr, -6, 0);
        holder->data = nullptr;
    }
}

// 0x140A326F0 (49B)
extern "C" void IndexedBufHolder_Release(IndexedBufHolder* holder) {
    sub_14020B190(holder->data, kSrcFreeIndexedBuf, 0x296, 0);
    holder->data = nullptr;
    holder->count = 0;
}
