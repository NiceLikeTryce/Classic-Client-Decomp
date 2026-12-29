#include "wow/aurora_clubs_service.h"

#include <cstdint>

namespace wow {

extern void* g_auroraClubsFnVtable;
extern void* g_auroraClubsHandlerVtables[16];
extern void* g_auroraClubsGlobalNotifyFn;

extern void AuroraClubsEventSubInit(void* subState, AuroraClubsService* owner);
extern void AuroraClubsStreamSubInit(void* subState, AuroraClubsService* owner);
extern void* AuroraAllocTagged(uint32_t size, uint32_t category, const char* file, uint32_t fileHash, int32_t line, uint32_t flags);
extern void AuroraFreeSized(void* ptr, uint64_t size);
extern void AuroraFreeTagged(void* ptr, void* tag, uint32_t flags);
extern void* AuroraClubMapInit(void* mem);
extern void AuroraClubMapDestroy(void* map);
extern void* AuroraTicketStoreInit(void* mem);
extern void AuroraTicketStoreDestroy(void* store);
extern void* AuroraStreamMgrInit(void* mem);
extern void AuroraStreamMgrDestroy(void* mgr);
extern void AuroraClubsGlobalSetup();
extern void* AuroraSmallFnAlloc(AuroraClubsSmallFn* fn, uint64_t size, uint64_t align, uint8_t trivial);
extern AuroraClubsHandlerEntry** AuroraDispatcherGetSlot(AuroraClubsDispatcher* dispatcher, const uint64_t* methodKey);
extern void AuroraDispatcherSwapSlot(void* slot, AuroraClubsHandlerEntry** entry);
extern void AuroraSmallFnReleaseStorage(AuroraClubsSmallFn* fn);
extern void AuroraSmallFnBindMember(AuroraClubsSmallFn* dst, void* bindingPair);
extern void AuroraSmallFnDestroy(AuroraClubsSmallFn* fn);
extern void AuroraDispatcherRegister9B(AuroraClubsDispatcher* dispatcher, uint64_t key, AuroraClubsSmallFn* fn);
extern void AuroraDispatcherRegisterChat1(AuroraClubsDispatcher* dispatcher, uint64_t key, AuroraClubsSmallFn* fn);
extern void AuroraDispatcherRegisterChat2(AuroraClubsDispatcher* dispatcher, uint64_t key, AuroraClubsSmallFn* fn);
extern void AuroraDispatcherRegisterChat3(AuroraClubsDispatcher* dispatcher, uint64_t key, AuroraClubsSmallFn* fn);
extern void AuroraDispatcherRegisterChat4(AuroraClubsDispatcher* dispatcher, uint64_t key, AuroraClubsSmallFn* fn);

extern void AuroraClubsHandle01();
extern void AuroraClubsHandle02();
extern void AuroraClubsHandle03();
extern void AuroraClubsHandle04();
extern void AuroraClubsHandle1E();
extern void AuroraClubsHandle1F();
extern void AuroraClubsHandle20();
extern void AuroraClubsHandle21();
extern void AuroraClubsHandle22();
extern void AuroraClubsHandle64();
extern void AuroraClubsHandle65();
extern void AuroraClubsHandle66();
extern void AuroraClubsHandle96();
extern void AuroraClubsHandle98();
extern void AuroraClubsHandle99();
extern void AuroraClubsHandle9A();
extern void AuroraClubsHandle9B();
extern void AuroraClubsHandleChat1();
extern void AuroraClubsHandleChat2();
extern void AuroraClubsHandleChat3();
extern void AuroraClubsHandleChat4();
extern void AuroraClubsOnGlobalNotify();

namespace {

static constexpr const char* kAuroraClubsSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraClubs.cpp";
static constexpr const char* kAuroraDispatcherSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraDispatcher.h";

struct AuroraMemberClosure {
    void* vtable;
    void (*fn)();
    uint64_t pad16;
    AuroraClubsService* owner;
};

static_assert(sizeof(AuroraMemberClosure) == 32, "AuroraMemberClosure size");

static uint32_t ComputeFnv1a32(const char* str) {
    uint32_t hash = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(str); *p != 0; ++p) {
        hash = 16777619u * (hash ^ *p);
    }
    return hash;
}

static void DestroyHandlerEntry(AuroraClubsHandlerEntry* entry) {
    if (entry != nullptr) {
        using DtorFn = void (*)(AuroraClubsHandlerEntry*, uint64_t);
        DtorFn dtor = *reinterpret_cast<DtorFn*>(entry->vtable);
        dtor(entry, 1u);
    }
}

static void RegisterClubsHandler(
    AuroraClubsService* owner,
    AuroraClubsDispatcher* dispatcher,
    uint64_t methodKey,
    void* handlerVtable,
    void (*memberFn)(),
    bool useSwapHelper) {
    AuroraClubsSmallFn tempFn{};
    tempFn.storage[0] = 1u;

    AuroraMemberClosure* closure = static_cast<AuroraMemberClosure*>(
        AuroraSmallFnAlloc(&tempFn, sizeof(AuroraMemberClosure), 8u, 1u));
    if (closure != nullptr) {
        closure->vtable = g_auroraClubsFnVtable;
        closure->fn = memberFn;
        closure->pad16 = 0;
        closure->owner = owner;
    }

    uint32_t dispHash = ComputeFnv1a32(kAuroraDispatcherSrc);
    AuroraClubsHandlerEntry* entry = static_cast<AuroraClubsHandlerEntry*>(
        AuroraAllocTagged(sizeof(AuroraClubsHandlerEntry), 25u, kAuroraDispatcherSrc, dispHash, 295, 0u));
    entry->vtable = handlerVtable;
    entry->methodKey = methodKey;
    entry->callback.storage[0] = 1u;

    void* srcObj = ((tempFn.storage[0] & 1u) != 0)
        ? reinterpret_cast<void*>(tempFn.storage[0] & ~uintptr_t(1))
        : static_cast<void*>(&tempFn);
    if (srcObj != nullptr) {
        AuroraClubsCallbackVtable* vtbl = *reinterpret_cast<AuroraClubsCallbackVtable**>(srcObj);
        AuroraClubsCallbackTraits traits{};
        vtbl->getTraits(srcObj, &traits);
        void* dstObj = AuroraSmallFnAlloc(&entry->callback, traits.size, traits.align, traits.isTrivialInline);
        vtbl->moveConstruct(srcObj, dstObj);
    }

    if (useSwapHelper) {
        AuroraClubsHandlerEntry* localEntry = entry;
        AuroraClubsHandlerEntry** slot = AuroraDispatcherGetSlot(dispatcher, &methodKey);
        AuroraDispatcherSwapSlot(slot, &localEntry);
        DestroyHandlerEntry(localEntry);
    } else {
        AuroraClubsHandlerEntry** slot = AuroraDispatcherGetSlot(dispatcher, &methodKey);
        AuroraClubsHandlerEntry* prev = *slot;
        *slot = entry;
        DestroyHandlerEntry(prev);
    }

    void* cleanupObj = ((tempFn.storage[0] & 1u) != 0)
        ? reinterpret_cast<void*>(tempFn.storage[0] & ~uintptr_t(1))
        : static_cast<void*>(&tempFn);
    if (cleanupObj != nullptr) {
        AuroraClubsCallbackVtable* vtbl = *reinterpret_cast<AuroraClubsCallbackVtable**>(cleanupObj);
        vtbl->destroy(cleanupObj, 0u);
        if (useSwapHelper) {
            AuroraSmallFnReleaseStorage(&tempFn);
        } else if ((tempFn.storage[0] & 1u) != 0) {
            AuroraFreeTagged(cleanupObj, nullptr, 0xFFFFFFFAu);
        }
    }
}

struct AuroraBoundPair {
    void (*fn)();
    uint64_t pad8;
    AuroraClubsService* owner;
};

static void RegisterBoundHandler(
    AuroraClubsService* owner,
    AuroraClubsDispatcher* dispatcher,
    uint64_t methodKey,
    void (*fn)(),
    void (*registerFn)(AuroraClubsDispatcher*, uint64_t, AuroraClubsSmallFn*)) {
    AuroraBoundPair pair{fn, 0, owner};
    AuroraClubsSmallFn boundFn{};
    AuroraSmallFnBindMember(&boundFn, &pair);
    registerFn(dispatcher, methodKey, &boundFn);
    AuroraSmallFnDestroy(&boundFn);
}

} // namespace

AuroraClubsService* AuroraClubsServiceConstruct(
    AuroraClubsService* self,
    AuroraClubsDispatcher* dispatcher) {
    self->clubMap = nullptr;
    self->ticketStore = nullptr;
    self->streamManager = nullptr;

    AuroraClubsEventSubInit(self->eventSubState, self);
    AuroraClubsStreamSubInit(self->streamSubState, self);

    self->dispatcher = dispatcher;
    self->bucketCapacity = 8u;
    self->bucketArray = 0;
    self->bucketMask = 0;
    self->maxLoadFactor = 1.0f;
    self->activeCount = 0;
    self->stateFlags = 0;

    uint32_t clubsHash = ComputeFnv1a32(kAuroraClubsSrc);

    void* newClubMap = AuroraClubMapInit(AuroraAllocTagged(144u, 3u, kAuroraClubsSrc, clubsHash, 54, 0u));
    void* oldClubMap = self->clubMap;
    self->clubMap = newClubMap;
    if (oldClubMap != nullptr) {
        AuroraClubMapDestroy(oldClubMap);
        AuroraFreeSized(oldClubMap, 144u);
    }

    void* newTicketStore = AuroraTicketStoreInit(AuroraAllocTagged(56u, 3u, kAuroraClubsSrc, clubsHash, 55, 0u));
    void* oldTicketStore = self->ticketStore;
    self->ticketStore = newTicketStore;
    if (oldTicketStore != nullptr) {
        AuroraTicketStoreDestroy(oldTicketStore);
        AuroraFreeSized(oldTicketStore, 56u);
    }

    void* newStreamMgr = AuroraStreamMgrInit(AuroraAllocTagged(1360u, 3u, kAuroraClubsSrc, clubsHash, 56, 0u));
    void* oldStreamMgr = self->streamManager;
    self->streamManager = newStreamMgr;
    if (oldStreamMgr != nullptr) {
        AuroraStreamMgrDestroy(oldStreamMgr);
        AuroraFreeSized(oldStreamMgr, 1360u);
    }

    AuroraClubsGlobalSetup();

    struct HandlerSpec {
        uint64_t methodKey;
        void (*fn)();
        bool useSwap;
    };

    static const HandlerSpec kSpecs[16] = {
        {0x80909D73C0000001ull, AuroraClubsHandle01, false},
        {0x80909D73C0000002ull, AuroraClubsHandle02, false},
        {0x80909D73C0000003ull, AuroraClubsHandle03, false},
        {0x80909D73C0000004ull, AuroraClubsHandle04, false},
        {0x80909D73C000001Eull, AuroraClubsHandle1E, false},
        {0x80909D73C000001Full, AuroraClubsHandle1F, false},
        {0x80909D73C0000020ull, AuroraClubsHandle20, false},
        {0x80909D73C0000021ull, AuroraClubsHandle21, false},
        {0x80909D73C0000022ull, AuroraClubsHandle22, false},
        {0x80909D73C0000064ull, AuroraClubsHandle64, true},
        {0x80909D73C0000065ull, AuroraClubsHandle65, true},
        {0x80909D73C0000066ull, AuroraClubsHandle66, true},
        {0x80909D73C0000096ull, AuroraClubsHandle96, true},
        {0x80909D73C0000098ull, AuroraClubsHandle98, true},
        {0x80909D73C0000099ull, AuroraClubsHandle99, true},
        {0x80909D73C000009Aull, AuroraClubsHandle9A, true},
    };

    for (size_t i = 0; i < 16; ++i) {
        RegisterClubsHandler(
            self, dispatcher, kSpecs[i].methodKey, g_auroraClubsHandlerVtables[i],
            kSpecs[i].fn, kSpecs[i].useSwap);
    }

    RegisterBoundHandler(self, dispatcher, 0x80909D73C000009Bull, AuroraClubsHandle9B, AuroraDispatcherRegister9B);
    RegisterBoundHandler(self, dispatcher, 0x2B34597BC0000001ull, AuroraClubsHandleChat1, AuroraDispatcherRegisterChat1);
    RegisterBoundHandler(self, dispatcher, 0x2B34597BC0000002ull, AuroraClubsHandleChat2, AuroraDispatcherRegisterChat2);
    RegisterBoundHandler(self, dispatcher, 0x2B34597BC0000003ull, AuroraClubsHandleChat3, AuroraDispatcherRegisterChat3);
    RegisterBoundHandler(self, dispatcher, 0x2B34597BC0000004ull, AuroraClubsHandleChat4, AuroraDispatcherRegisterChat4);

    g_auroraClubsGlobalNotifyFn = reinterpret_cast<void*>(&AuroraClubsOnGlobalNotify);
    return self;
}

} // namespace wow
