#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct AuroraClubsDispatcher;

struct AuroraClubsCallbackTraits {
    uint64_t size;
    uint64_t align;
    uint8_t isTrivialInline;
    uint8_t pad17[7];
};

static_assert(offsetof(AuroraClubsCallbackTraits, isTrivialInline) == 16, "isTrivialInline offset");

struct AuroraClubsCallbackVtable {
    void (*destroy)(void* self, uint64_t freeSelf);
    void* reserved8;
    void (*getTraits)(void* self, AuroraClubsCallbackTraits* outTraits);
    void* reserved24;
    void (*moveConstruct)(void* self, void* dst);
};

struct AuroraClubsSmallFn {
    uintptr_t storage[5];
};

static_assert(sizeof(AuroraClubsSmallFn) == 40, "AuroraClubsSmallFn size");

struct AuroraClubsHandlerEntry {
    void* vtable;
    uint64_t methodKey;
    AuroraClubsSmallFn callback;
};

static_assert(sizeof(AuroraClubsHandlerEntry) == 56, "AuroraClubsHandlerEntry size");
static_assert(offsetof(AuroraClubsHandlerEntry, methodKey) == 8, "methodKey offset");
static_assert(offsetof(AuroraClubsHandlerEntry, callback) == 16, "callback offset");

struct AuroraClubsService {
    void* clubMap;
    void* ticketStore;
    void* streamManager;
    AuroraClubsDispatcher* dispatcher;
    uint8_t eventSubState[64];
    uint8_t streamSubState[104];
    uint64_t bucketCapacity;
    uint64_t bucketArray;
    uint64_t bucketMask;
    float maxLoadFactor;
    uint32_t pad228;
    uint32_t activeCount;
    uint16_t stateFlags;
    uint16_t pad238;
};

static_assert(offsetof(AuroraClubsService, dispatcher) == 24, "dispatcher offset");
static_assert(offsetof(AuroraClubsService, eventSubState) == 32, "eventSubState offset");
static_assert(offsetof(AuroraClubsService, streamSubState) == 96, "streamSubState offset");
static_assert(offsetof(AuroraClubsService, bucketCapacity) == 200, "bucketCapacity offset");
static_assert(offsetof(AuroraClubsService, maxLoadFactor) == 224, "maxLoadFactor offset");
static_assert(offsetof(AuroraClubsService, activeCount) == 232, "activeCount offset");
static_assert(offsetof(AuroraClubsService, stateFlags) == 236, "stateFlags offset");

AuroraClubsService* AuroraClubsServiceConstruct(
    AuroraClubsService* self,
    AuroraClubsDispatcher* dispatcher);

} // namespace wow
