#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kBlzUniquePtrPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";

static u32 Fnv1aCstrUp16(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct ChainedHashNode96_16 {
    ChainedHashNode96_16* next;    // +0x00
    u8 payload[88];                // +0x08..+0x5F
};
static_assert(sizeof(ChainedHashNode96_16) == 96, "ChainedHashNode96_16 size");

struct SplineFilterVec32_16 {
    u64* data;                     // +0x00
    u64 count;                     // +0x08
    std::int64_t capFlags;         // +0x10
    u16 tag18;                     // +0x18
    u16 pad1A[3];                  // +0x1A..+0x1F
};
static_assert(sizeof(SplineFilterVec32_16) == 32, "SplineFilterVec32_16 size");

struct SplineContainer48_16 {
    void* header32;                // +0x00
    SplineFilterVec32_16* filterVec; // +0x08
    void* vec12;                   // +0x10
    void* quat16;                  // +0x18
    void* payload260;              // +0x20
    void* aux20;                   // +0x28
};
static_assert(sizeof(SplineContainer48_16) == 48, "SplineContainer48_16 size");

struct SplineOwner16 {
    u64 pad00[2];                  // +0x00..+0x0F
    SplineContainer48_16* container; // +0x10 (16)
};

struct FlaggedObj32_16 {
    u8 flag;                       // +0x00
    u8 pad01[7];                   // +0x01..+0x07
    u64 field08;                   // +0x08
    u64 field10;                   // +0x10
    u32 field18;                   // +0x18
    u32 pad1C;                     // +0x1C
};
static_assert(sizeof(FlaggedObj32_16) == 32, "FlaggedObj32_16 size");

struct VtblObj24_16 {
    void* vtbl;                    // +0x00
    u64 field08;                   // +0x08
    u64 field10;                   // +0x10
};
static_assert(sizeof(VtblObj24_16) == 24, "VtblObj24_16 size");

extern "C" {
extern const char aAuChainedHashN[];                                                           // 0x142C37B10
extern const char aAucsplinefilte[];                                                           // 0x142C26998
extern void* off_1428C4CB0;                                                                    // 0x1428C4CB0

void* sub_14020A0E0(u64 size, u32 tag, const char* file, u32 hash, i32 line);                  // 0x14020A0E0
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);       // 0x14020B0A0
u64 sub_14020A260(void* ptr, u64 size);                                                        // 0x14020A260
void sub_14020B190(void* ptr, const char* tag, u64 line);                                      // 0x14020B190
void sub_1404FFA10(void* dst, i32 val, u64 size);                                              // 0x1404FFA10

void blz_hmap_reserve_1418e5310(BlzChainedHashMapHeader32* map);                               // 0x1418E4710
void* sub_142266620(void* mem, BlzChainedHashMapHeader32* mapCopy, void* ctx);                 // 0x142266620
u64* sub_141199590(void* vecObj, u64 count);                                                   // 0x141199590
void* sub_141F670A0(void* mem, void** argA, void** argB);                                      // 0x141F670A0
void* sub_141FC5500(void* mem, void** argA, void* argB);                                       // 0x141FC5500
void sub_141196B90(void* containerSlot);                                                       // 0x141196B90
void* sub_141F785B0(void* mem, void* arg);                                                     // 0x141F785B0
void* sub_141E4E080(void* mem, void* arg);                                                     // 0x141E4E080
void* sub_141F35590(void* mem, void* arg);                                                     // 0x141F35590
void* cfg23_1418df040(void* mem, u32 val);                                                     // 0x1418DE440
}

static void* AllocUnique16(u64 byteSize, i32 line = 487) noexcept {
    u32 hash = Fnv1aCstrUp16(kBlzUniquePtrPath16);
    return sub_14020A0E0(byteSize, 11u, kBlzUniquePtrPath16, hash, line);
}

static void CloneServiceStartupHashMap16(
    BlzChainedHashMapHeader32* dst,
    const BlzChainedHashMapHeader32* src) noexcept {
    dst->bucketCount = src->bucketCount;
    dst->buckets = nullptr;
    dst->itemCount = src->itemCount;
    dst->loadFactorBits = src->loadFactorBits;
    blz_hmap_reserve_1418e5310(dst);
    if (!src->buckets || dst->bucketCount == 0) {
        return;
    }

    u32 nodeTagHash = Fnv1aCstrUp16(aAuChainedHashN);
    for (u64 b = 0; b < dst->bucketCount; ++b) {
        for (const auto* node = static_cast<const ChainedHashNode96_16*>(src->buckets[b]);
             node != nullptr;
             node = node->next) {
            auto* copy = static_cast<ChainedHashNode96_16*>(
                sub_14020B0A0(sizeof(ChainedHashNode96_16), 11, aAuChainedHashN, nodeTagHash, -6, 0));
            if (copy) {
                copy->next = static_cast<ChainedHashNode96_16*>(dst->buckets[b]);
                std::memcpy(copy->payload, node->payload, sizeof(copy->payload));
            }
            dst->buckets[b] = copy;
        }
    }
}

} // namespace

// 0x142263D30 (507B) - Clone ServiceStartupConfig hash map and construct unique_ptr (ref ctx)
void** BnlMakeServiceStartupConfigUniquePtrRef(
    void** outPtr, const BlzChainedHashMapHeader32* srcMap, void** ctxPtr) {
    void* mem = AllocUnique16(144ULL);
    if (mem) {
        void* ctx = *ctxPtr;
        BlzChainedHashMapHeader32 mapCopy{};
        CloneServiceStartupHashMap16(&mapCopy, srcMap);
        *outPtr = sub_142266620(mem, &mapCopy, ctx);
    } else {
        *outPtr = nullptr;
    }
    return outPtr;
}

// 0x142266430 (495B) - Clone ServiceStartupConfig hash map and construct unique_ptr (val ctx)
void** BnlMakeServiceStartupConfigUniquePtrVal(
    void** outPtr, const BlzChainedHashMapHeader32* srcMap, void* ctxVal) {
    void* mem = AllocUnique16(144ULL);
    if (mem) {
        BlzChainedHashMapHeader32 mapCopy{};
        CloneServiceStartupHashMap16(&mapCopy, srcMap);
        *outPtr = sub_142266620(mem, &mapCopy, ctxVal);
    } else {
        *outPtr = nullptr;
    }
    return outPtr;
}

// 0x1411978C0 (462B) - Allocate or clear 20-byte spline aux payload and reclaim empty container
u64 BnlSplineToggleAuxPayload20Unique(void* ownerObj, u8 enableFlag) {
    auto* owner = static_cast<SplineOwner16*>(ownerObj);
    if (enableFlag) {
        BnlSplineEnsureContainer48Unique(owner);
        void* mem = AllocUnique16(20ULL);
        if (mem) {
            std::memset(mem, 0, 20);
        }
        SplineContainer48_16* c = owner->container;
        void* prev = c->aux20;
        c->aux20 = mem;
        if (prev) {
            return sub_14020A260(prev, 20ULL);
        }
        return reinterpret_cast<u64>(c);
    }

    SplineContainer48_16* c = owner->container;
    if (!c) {
        return 0ULL;
    }
    void* prevAux = c->aux20;
    c->aux20 = nullptr;
    u64 res = reinterpret_cast<u64>(c);
    if (prevAux) {
        res = sub_14020A260(prevAux, 20ULL);
    }

    c = owner->container;
    if (!c->header32 && !c->filterVec && !c->vec12 && !c->quat16 && !c->payload260 && !c->aux20) {
        owner->container = nullptr;
        if (c) {
            if (c->aux20) sub_14020A260(c->aux20, 20ULL);
            if (c->payload260) sub_14020A260(c->payload260, 260ULL);
            if (c->quat16) sub_14020A260(c->quat16, 16ULL);
            if (c->vec12) sub_14020A260(c->vec12, 12ULL);
            if (c->filterVec) {
                if (c->filterVec->capFlags >= 0) {
                    sub_14020B190(c->filterVec->data, aAucsplinefilte, 4294967290ULL);
                    c->filterVec->data = nullptr;
                }
                sub_14020A260(c->filterVec, sizeof(SplineFilterVec32_16));
            }
            if (c->header32) sub_14020A260(c->header32, 32ULL);
            return sub_14020A260(c, sizeof(SplineContainer48_16));
        }
    }
    return res;
}

// 0x1411966C0 (271B) - Deep-copy spline filter vector into unique_ptr
void** BnlSplineCloneFilterVecUnique(void** outPtr, const void* srcVec) {
    const auto* src = static_cast<const SplineFilterVec32_16*>(srcVec);
    auto* dst = static_cast<SplineFilterVec32_16*>(AllocUnique16(sizeof(SplineFilterVec32_16)));
    if (dst) {
        dst->data = nullptr;
        dst->count = 0;
        dst->capFlags = 0;
        u64 n = src->count;
        u64* buf = sub_141199590(dst, n);
        dst->data = buf;
        dst->capFlags = static_cast<std::int64_t>(n & 0x7FFFFFFFFFFFFFFFULL);
        for (u64 i = 0; i < n; ++i) {
            buf[i] = src->data[i];
        }
        dst->count = n;
        dst->tag18 = src->tag18;
        *outPtr = dst;
    } else {
        *outPtr = nullptr;
    }
    return outPtr;
}

// 0x141F66FE0 (190B) - Allocate 192-byte unique_ptr moving two pointer arguments
void** BnlMakeUnique192MoveTwo(void** outPtr, void** srcA, void** srcB) {
    void* mem = AllocUnique16(192ULL);
    if (mem) {
        void* b = *srcB;
        *srcB = nullptr;
        void* a = *srcA;
        *srcA = nullptr;
        *outPtr = sub_141F670A0(mem, &a, &b);
    } else {
        *outPtr = nullptr;
    }
    return outPtr;
}

// 0x141FC1680 (183B) - Allocate 184-byte unique_ptr moving one pointer argument
void** BnlMakeUnique184MoveOne(void** outPtr, void** srcA, void** argB) {
    void* mem = AllocUnique16(184ULL);
    if (mem) {
        void* b = *argB;
        void* a = *srcA;
        *srcA = nullptr;
        *outPtr = sub_141FC5500(mem, &a, b);
    } else {
        *outPtr = nullptr;
    }
    return outPtr;
}

// 0x1411F1B00 (181B) - Allocate zero-initialized u32 array unique_ptr
void** BnlMakeUniqueZeroU32Array(void** outPtr, u64 count) {
    u64 bytes = (count <= (static_cast<u64>(-1) / 4ULL)) ? (count * 4ULL) : static_cast<u64>(-1);
    void* mem = AllocUnique16(bytes, 495);
    if (mem) {
        sub_1404FFA10(mem, 0, bytes);
        *outPtr = mem;
    } else {
        *outPtr = nullptr;
    }
    return outPtr;
}

// 0x141198EF0 (162B) - Assign 32-byte spline header unique_ptr slot
void** BnlSplineAssignHeader32Unique(void* ownerObj, const void* src32) {
    auto* owner = static_cast<SplineOwner16*>(ownerObj);
    BnlSplineEnsureContainer48Unique(owner);
    void* mem = AllocUnique16(32ULL);
    if (mem) {
        std::memcpy(mem, src32, 32);
    }
    SplineContainer48_16* c = owner->container;
    void* prev = c->header32;
    c->header32 = mem;
    if (prev) {
        sub_14020A260(prev, 32ULL);
    }
    return &c->header32;
}

// 0x141198E40 (161B) - Assign 12-byte spline vector unique_ptr slot
u64 BnlSplineAssignVec12Unique(void* ownerObj, const void* src12) {
    auto* owner = static_cast<SplineOwner16*>(ownerObj);
    BnlSplineEnsureContainer48Unique(owner);
    void* mem = AllocUnique16(12ULL);
    if (mem) {
        std::memcpy(mem, src12, 12);
    }
    SplineContainer48_16* c = owner->container;
    void* prev = c->vec12;
    c->vec12 = mem;
    if (prev) {
        return sub_14020A260(prev, 12ULL);
    }
    return reinterpret_cast<u64>(c);
}

// 0x141198900 (161B) - Lazily allocate 48-byte spline auxiliary container
void BnlSplineEnsureContainer48Unique(void* ownerObj) {
    auto* owner = static_cast<SplineOwner16*>(ownerObj);
    if (owner->container != nullptr) {
        return;
    }
    auto* mem = static_cast<SplineContainer48_16*>(AllocUnique16(sizeof(SplineContainer48_16)));
    if (mem) {
        std::memset(mem, 0, sizeof(*mem));
    }
    SplineContainer48_16* prev = owner->container;
    owner->container = mem;
    if (prev) {
        sub_141196B90(&owner->container);
    }
}

// 0x141198FA0 (156B) - Assign 16-byte spline quaternion unique_ptr slot
u64 BnlSplineAssignQuat16Unique(void* ownerObj, const void* src16) {
    auto* owner = static_cast<SplineOwner16*>(ownerObj);
    BnlSplineEnsureContainer48Unique(owner);
    void* mem = AllocUnique16(16ULL);
    if (mem) {
        std::memcpy(mem, src16, 16);
    }
    SplineContainer48_16* c = owner->container;
    void* prev = c->quat16;
    c->quat16 = mem;
    if (prev) {
        return sub_14020A260(prev, 16ULL);
    }
    return reinterpret_cast<u64>(c);
}

// 0x1422704F0 (145B) - Allocate zero-initialized 64-byte unique_ptr object
void** BnlMakeUniqueZero64(void** outPtr) {
    void* mem = AllocUnique16(64ULL);
    if (mem) {
        std::memset(mem, 0, 64);
    }
    *outPtr = mem;
    return outPtr;
}

// 0x1403F2370 (142B) - Allocate 32-byte unique_ptr initialized with leading flag byte
void** BnlMakeUniqueFlagged32(void** outPtr, const u8* flagPtr) {
    auto* obj = static_cast<FlaggedObj32_16*>(AllocUnique16(sizeof(FlaggedObj32_16)));
    if (obj) {
        obj->flag = *flagPtr;
        obj->field08 = 0;
        obj->field10 = 0;
        obj->field18 = 0;
    }
    *outPtr = obj;
    return outPtr;
}

// 0x1411969E0 (140B) - Allocate 32-byte unique_ptr copied from source
void** BnlMakeUniqueCopy32(void** outPtr, const void* src32) {
    void* mem = AllocUnique16(32ULL);
    if (mem) {
        std::memcpy(mem, src32, 32);
    }
    *outPtr = mem;
    return outPtr;
}

// 0x1411968C0 (140B) - Allocate 12-byte unique_ptr copied from source
void** BnlMakeUniqueCopy12(void** outPtr, const void* src12) {
    void* mem = AllocUnique16(12ULL);
    if (mem) {
        std::memcpy(mem, src12, 12);
    }
    *outPtr = mem;
    return outPtr;
}

// 0x141E4DE50 (139B) - Allocate and construct 192-byte unique_ptr from argument
void** BnlMakeUnique192FromArg(void** outPtr, void* arg) {
    void* mem = AllocUnique16(192ULL);
    *outPtr = mem ? sub_141F785B0(mem, arg) : nullptr;
    return outPtr;
}

// 0x141E4DDC0 (139B) - Allocate and construct 200-byte unique_ptr from argument
void** BnlMakeUnique200FromArg(void** outPtr, void* arg) {
    void* mem = AllocUnique16(200ULL);
    *outPtr = mem ? sub_141E4E080(mem, arg) : nullptr;
    return outPtr;
}

// 0x141E4DEE0 (137B) - Allocate and construct 128-byte unique_ptr from argument
void** BnlMakeUnique128FromArg(void** outPtr, void* arg) {
    void* mem = AllocUnique16(128ULL);
    *outPtr = mem ? sub_141F35590(mem, arg) : nullptr;
    return outPtr;
}

// 0x1417E9E50 (136B) - Allocate and construct 24-byte unique_ptr from u32 value
void** BnlMakeUnique24FromU32(void** outPtr, const u32* valPtr) {
    void* mem = AllocUnique16(24ULL);
    *outPtr = mem ? cfg23_1418df040(mem, *valPtr) : nullptr;
    return outPtr;
}

// 0x141FC7AA0 (134B) - Allocate zero-initialized 48-byte unique_ptr object (variant A)
void** BnlMakeUniqueZero48A(void** outPtr) {
    void* mem = AllocUnique16(48ULL);
    if (mem) {
        std::memset(mem, 0, 48);
    }
    *outPtr = mem;
    return outPtr;
}

// 0x141196950 (134B) - Allocate zero-initialized 48-byte unique_ptr object (variant B)
void** BnlMakeUniqueZero48B(void** outPtr) {
    void* mem = AllocUnique16(48ULL);
    if (mem) {
        std::memset(mem, 0, 48);
    }
    *outPtr = mem;
    return outPtr;
}

// 0x141196A70 (132B) - Allocate 16-byte unique_ptr copied from source
void** BnlMakeUniqueCopy16(void** outPtr, const void* src16) {
    void* mem = AllocUnique16(16ULL);
    if (mem) {
        std::memcpy(mem, src16, 16);
    }
    *outPtr = mem;
    return outPtr;
}

// 0x141FC1D40 (131B) - Allocate 24-byte unique_ptr initialized with vtable
void** BnlMakeUniqueVtbl24(void** outPtr) {
    auto* obj = static_cast<VtblObj24_16*>(AllocUnique16(sizeof(VtblObj24_16)));
    if (obj) {
        obj->vtbl = off_1428C4CB0;
        obj->field08 = 0;
        obj->field10 = 0;
    }
    *outPtr = obj;
    return outPtr;
}

// 0x141196640 (126B) - Allocate zero-initialized 32-byte unique_ptr object (variant A)
void** BnlMakeUniqueZero32A(void** outPtr) {
    void* mem = AllocUnique16(32ULL);
    if (mem) {
        std::memset(mem, 0, 32);
    }
    *outPtr = mem;
    return outPtr;
}

// 0x141196B00 (125B) - Allocate zero-initialized 20-byte unique_ptr object
void** BnlMakeUniqueZero20(void** outPtr) {
    void* mem = AllocUnique16(20ULL);
    if (mem) {
        std::memset(mem, 0, 20);
    }
    *outPtr = mem;
    return outPtr;
}

// 0x1425272B0 (123B) - Allocate zero-initialized 32-byte unique_ptr object (variant B)
void** BnlMakeUniqueZero32B(void** outPtr) {
    void* mem = AllocUnique16(32ULL);
    if (mem) {
        std::memset(mem, 0, 32);
    }
    *outPtr = mem;
    return outPtr;
}

// 0x142527230 (121B) - Allocate zero-initialized 12-byte unique_ptr object
void** BnlMakeUniqueZero12(void** outPtr) {
    void* mem = AllocUnique16(12ULL);
    if (mem) {
        std::memset(mem, 0, 12);
    }
    *outPtr = mem;
    return outPtr;
}

// 0x142527330 (119B) - Allocate zero-initialized 16-byte unique_ptr object
void** BnlMakeUniqueZero16(void** outPtr) {
    void* mem = AllocUnique16(16ULL);
    if (mem) {
        std::memset(mem, 0, 16);
    }
    *outPtr = mem;
    return outPtr;
}

} // namespace wow
