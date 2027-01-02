// Clean Tier 1 core reconstruction: shared-pointer job wrapper, struct equality comparator, and bnet state object factories.

#include "wow/core.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

using namespace wow;

struct RefCountBlock {
    void** vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};

struct CoreJobDescriptor {
    void** vtable;
    void* targetCtx;
    void* ownerObj;
    void* primaryPtr;
    RefCountBlock* primaryCtrl;
    u8 embeddedStrA[0x28];
    u8 embeddedStrB[0x28];
    void* pad78;
    void* extraSlots[5];
    void* handlerArg;
    void* secondaryPtr;
    RefCountBlock* secondaryCtrl;
};
static_assert(offsetof(CoreJobDescriptor, embeddedStrA) == 0x28, "embeddedStrA");
static_assert(offsetof(CoreJobDescriptor, extraSlots) == 0x80, "extraSlots");
static_assert(offsetof(CoreJobDescriptor, secondaryPtr) == 0xB0, "secondaryPtr");
static_assert(offsetof(CoreJobDescriptor, secondaryCtrl) == 0xB8, "secondaryCtrl");

struct CoreSharedPair {
    u8* ptr;
    RefCountBlock* ctrl;
};

struct CoreStateRecord520 {
    u8 pad00[0x08];
    u64 headerPair[2];
    void* listPtr;
    u64 listCount;
    u8 pad28[0x18];
    u64 words40[16];
    u8 padC0[0x08];
    u8 subA[0x28];
    u8 subB[0x58];
    u8 subC[0x58];
    u8 subD[0x58];
    u64 tailPair[2];
};
static_assert(offsetof(CoreStateRecord520, words40) == 0x40, "words40");
static_assert(offsetof(CoreStateRecord520, subA) == 0xC8, "subA");
static_assert(offsetof(CoreStateRecord520, subB) == 0xF0, "subB");
static_assert(offsetof(CoreStateRecord520, subC) == 0x148, "subC");
static_assert(offsetof(CoreStateRecord520, subD) == 0x1A0, "subD");
static_assert(offsetof(CoreStateRecord520, tailPair) == 0x1F8, "tailPair");

struct CoreStateHolder {
    u8 pad00[0x18];
    void* activeState;
    u32 stateKind;
};

struct CoreSmallStr28 {
    char* data;
    u64 length;
    std::int64_t capFlags;
};

extern void* g_coreJobVtable;                                   // 0x1426A6B90
extern char g_coreJobSmallStrTag;                               // 0x142BE55A0
extern char g_coreStatePoolTag;                                 // 0x1428ACFD0
extern void* g_coreStateVtable6;                                // 0x1428ACF30
extern void* g_coreStateVtable5;                                // 0x1428ACBA0
extern void* g_coreStateVtable1;                                // 0x1428ACC38

struct W97dUrlParts;
extern "C" void w97d_parse_url_140389b20(W97dUrlParts* _p0, const void* _p1); // 0x14038A720
static inline void Call_w97d_parse_url_140389b20(void* a0, const u8* a1) { w97d_parse_url_140389b20(reinterpret_cast<W97dUrlParts*>(a0), static_cast<const void*>(a1)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(u64 _a0, u32 _a1, const char* _a2, i32 _a3, u32 _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, static_cast<std::uint32_t>(_a3), static_cast<std::int32_t>(_a4)); }
extern "C" bool CoreStateCmpSubA(const void* a, const void* b);                             // 0x1403942A0
extern "C" bool CoreStateCmpSubBCD(const void* a, const void* b);                           // 0x1403949D0
extern "C" bool CoreStateCmpTailList(u64 countA, const void* ptrA, u64 countB, const void* ptrB, u8 f1, u8 f2, u8 f3); // 0x140394560
extern "C" void atl_buf_mgr_ctor_140210770(void* obj);                                               // 0x140211370

static inline u32 CoreStateFnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

static inline void ReleaseSharedRef(RefCountBlock* ctrl) {
    if (ctrl == nullptr) {
        return;
    }
    if (_InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        using Fn = void(*)(RefCountBlock*);
        reinterpret_cast<Fn>(ctrl->vtable[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtable[3])(ctrl);
        }
    }
}

static inline void LockSharedWeak(void*& outPtr, RefCountBlock*& outCtrl, const CoreSharedPair* src) {
    outPtr = src->ptr;
    outCtrl = src->ctrl;
    if (outCtrl == nullptr) {
        return;
    }
    long cur = outCtrl->strongRefs;
    while (cur != 0) {
        long prev = _InterlockedCompareExchange(&outCtrl->strongRefs, cur + 1, cur);
        if (prev == cur) {
            return;
        }
        cur = prev;
    }
    outPtr = nullptr;
}

static inline void DestroyPreviousState(CoreStateHolder* holder) {
    if (holder->stateKind >= 1u && holder->stateKind <= 8u && holder->activeState != nullptr) {
        using DtorFn = void(*)(void*, i32);
        void** vtbl = *reinterpret_cast<void***>(holder->activeState);
        reinterpret_cast<DtorFn>(vtbl[0])(holder->activeState, 1);
    }
}

// 0x14037FF36 (257B)
CoreJobDescriptor* InitCoreJobDescriptor(
    CoreJobDescriptor* self,
    void* targetCtx,
    void* ownerObj,
    void* handlerArg,
    void* extraArg0,
    void* extraArg1,
    void* extraArg2,
    void* extraArg3,
    void* extraArg4,
    const CoreSharedPair* primaryPair,
    const CoreSharedPair* secondaryPair) {
    self->vtable = &g_coreJobVtable;
    self->targetCtx = targetCtx;
    self->ownerObj = ownerObj;
    LockSharedWeak(self->primaryPtr, self->primaryCtrl, primaryPair);
    Call_w97d_parse_url_140389b20(self->embeddedStrA, primaryPair->ptr + 0xD0);
    self->extraSlots[0] = extraArg4;
    self->extraSlots[1] = extraArg2;
    self->extraSlots[2] = extraArg1;
    self->extraSlots[3] = extraArg3;
    self->extraSlots[4] = extraArg0;
    self->handlerArg = handlerArg;
    LockSharedWeak(self->secondaryPtr, self->secondaryCtrl, secondaryPair);
    return self;
}

// 0x14038004C (192B)
void DestroyCoreJobDescriptor(CoreJobDescriptor* self) {
    ReleaseSharedRef(self->secondaryCtrl);
    CoreSmallStr28* strB = reinterpret_cast<CoreSmallStr28*>(self->embeddedStrB);
    if (strB->capFlags >= 0) {
        Adapt_w57a_SMemFree(strB->data, &g_coreJobSmallStrTag, -6, 0);
    }
    CoreSmallStr28* strA = reinterpret_cast<CoreSmallStr28*>(self->embeddedStrA);
    if (strA->capFlags >= 0) {
        Adapt_w57a_SMemFree(strA->data, &g_coreJobSmallStrTag, -6, 0);
    }
    ReleaseSharedRef(self->primaryCtrl);
}

// 0x140394A30 (526B)
bool AreCoreStateRecordsEqual(const CoreStateRecord520* lhs, const CoreStateRecord520* rhs, u8 cmpFlag) {
    if (lhs->headerPair[0] != rhs->headerPair[0] || lhs->headerPair[1] != rhs->headerPair[1]) {
        return false;
    }
    for (int i = 0; i < 16; ++i) {
        if (lhs->words40[i] != rhs->words40[i]) {
            return false;
        }
    }
    if (!CoreStateCmpSubA(lhs->subA, rhs->subA)) return false;
    if (!CoreStateCmpSubBCD(lhs->subB, rhs->subB)) return false;
    if (!CoreStateCmpSubBCD(lhs->subC, rhs->subC)) return false;
    if (!CoreStateCmpSubBCD(lhs->subD, rhs->subD)) return false;
    if (lhs->tailPair[0] != rhs->tailPair[0] || lhs->tailPair[1] != rhs->tailPair[1]) {
        return false;
    }
    return CoreStateCmpTailList(lhs->listCount, &lhs->listPtr, rhs->listCount, &rhs->listPtr, cmpFlag, cmpFlag, cmpFlag);
}

// 0x141F1B4B1 (199B)
void* EnsureCoreStateKind6(CoreStateHolder* holder) {
    if (holder->stateKind == 6u) {
        return holder->activeState;
    }
    DestroyPreviousState(holder);
    holder->stateKind = 6u;
    u8* mem = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(0x20u, 0xBu, &g_coreStatePoolTag, 0x62B, CoreStateFnv1a(&g_coreStatePoolTag)));
    if (mem != nullptr) {
        *reinterpret_cast<void***>(mem) = &g_coreStateVtable6;
        atl_buf_mgr_ctor_140210770(mem + 8);
        std::memset(mem + 0x10, 0, 9u);
    }
    holder->activeState = mem;
    return mem;
}

// 0x141F1B5C0 (235B)
void* EnsureCoreStateKind5(CoreStateHolder* holder) {
    if (holder->stateKind == 5u) {
        return holder->activeState;
    }
    DestroyPreviousState(holder);
    holder->stateKind = 5u;
    u8* mem = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(0x38u, 0xBu, &g_coreStatePoolTag, 0x600, CoreStateFnv1a(&g_coreStatePoolTag)));
    if (mem != nullptr) {
        *reinterpret_cast<void***>(mem) = &g_coreStateVtable5;
        atl_buf_mgr_ctor_140210770(mem + 8);
        std::memset(mem + 0x10, 0, 0x11u);
        std::memset(mem + 0x30, 0, 4u);
    }
    holder->activeState = mem;
    return mem;
}

// 0x141F1B6D0 (237B)
void* EnsureCoreStateKind1(CoreStateHolder* holder) {
    if (holder->stateKind == 1u) {
        return holder->activeState;
    }
    DestroyPreviousState(holder);
    holder->stateKind = 1u;
    u8* mem = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(0x30u, 0xBu, &g_coreStatePoolTag, 0x554, CoreStateFnv1a(&g_coreStatePoolTag)));
    if (mem != nullptr) {
        *reinterpret_cast<void***>(mem) = &g_coreStateVtable1;
        atl_buf_mgr_ctor_140210770(mem + 8);
        std::memset(mem + 0x10, 0, 0x20u);
    }
    holder->activeState = mem;
    return mem;
}