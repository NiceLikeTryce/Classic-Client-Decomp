#pragma once

#include <wow/types.h>
#include <wow/tact_cdn_parser.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactSharedPtrControlBlock {
    void (**vtbl)(TactSharedPtrControlBlock*);
    volatile long strongRefs;
    volatile long weakRefs;
};
static_assert(sizeof(TactSharedPtrControlBlock) == 16, "TactSharedPtrControlBlock size");

struct TactSharedPtrPair {
    void* ptr;
    TactSharedPtrControlBlock* ctrl;
};
static_assert(sizeof(TactSharedPtrPair) == 16, "TactSharedPtrPair size");

struct TactClientHandlerWrapper {
    void* clientHandler;
    void* telemetrySink;
    TactSharedPtrControlBlock* telemetryCtrl;
    u8 pad18[53];
    u8 flagA5;
    u8 flagA6;
    u8 pad4F;
    const char* rootPath;
};
static_assert(offsetof(TactClientHandlerWrapper, telemetrySink) == 8, "telemetrySink offset");
static_assert(offsetof(TactClientHandlerWrapper, telemetryCtrl) == 16, "telemetryCtrl offset");
static_assert(offsetof(TactClientHandlerWrapper, flagA5) == 77, "flagA5 offset");
static_assert(offsetof(TactClientHandlerWrapper, flagA6) == 78, "flagA6 offset");
static_assert(offsetof(TactClientHandlerWrapper, rootPath) == 80, "rootPath offset");

u8 TactClientHandlerCreate(TactClientHandlerWrapper* wrapper,
                           const void* productConfig,
                           const char* rootPath,
                           void* logContext,
                           u8 enableOnline,
                           u8 enableBackground,
                           TactSharedPtrPair* inTelemetrySink);

} // namespace wow
