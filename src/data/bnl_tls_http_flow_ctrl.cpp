#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char* kTlsCsslPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkFilterImplCSSL.cpp";
static constexpr const char* kUrlCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_url\\2.2.0.6\\source\\url\\URL.cpp";
static constexpr const char* kManualCtrlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\manual_controller.cpp";
static constexpr const char* kSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kFlowCtrlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\flow_controller.cpp";
static constexpr const char* kStdNetPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
static constexpr const char* kHttpFetcherPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
static constexpr const char* kFlowCachePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\flow_rule_cache.cpp";
static constexpr const char* kTelCtxCcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.cc";
static constexpr const char* kTelCtxHPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";
static constexpr const char* kThroughputNetPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\ThroughputSocketNetworkImpl.cpp";
static constexpr const char* kBgsLowPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp";

struct BnlCtrlBlock11 {
    void** vtable;                 // +0x00 (+16 dispose, +24 destroy)
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
};

struct BnlRefObj8_11 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;
};

struct BnlRefObj12_11 {
    void** vtable;                 // +0x00
    u32 pad08;
    volatile long refCount;        // +0x0C
};

static void ReleaseStrongBnl11(BnlCtrlBlock11* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        using Fn = void (*)(BnlCtrlBlock11*);
        reinterpret_cast<Fn>(ctrl->vtable[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtable[3])(ctrl);
        }
    }
}

static void ReleaseWeakBnl11(BnlCtrlBlock11* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
        using Fn = void (*)(BnlCtrlBlock11*);
        reinterpret_cast<Fn>(ctrl->vtable[3])(ctrl);
    }
}

static bool TryLockStrongBnl11(BnlCtrlBlock11* ctrl) noexcept {
    if (!ctrl) return false;
    for (;;) {
        long cur = ctrl->strongRefs;
        if (cur == 0) return false;
        if (_InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur) == cur) {
            return true;
        }
    }
}

static u32 Fnv1aCstrBnl11(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BnlLogBuf11 {
    u64 field00;                   // +0x00
    const char* fmt;               // +0x08
    char* outBuf;                  // +0x10
    u64 capacity;                  // +0x18
    u64 field20;                   // +0x20
    i32 level;                     // +0x28
    u32 pad2C;                     // +0x2C
    const char* category;          // +0x30
    char storage[536];             // +0x38
};

struct BnlSsoStr40_11 {
    char* data;                    // +0x00
    u64 length;                    // +0x08
    std::int64_t capFlags;         // +0x10
    char inlineBuf[16];            // +0x18
};
static_assert(sizeof(BnlSsoStr40_11) == 40, "BnlSsoStr40_11 size");

struct BnlCsslInitCfg11 {
    i32 mode;                      // +0x00
    u32 pad04;                     // +0x04
    u64 field08;                   // +0x08
    u64 field10[4];                // +0x10..+0x2F
    u64 field30;                   // +0x30
    u8 flag38;                     // +0x38
    u8 pad39[7];
    u64 field40;                   // +0x40
    u8 flag48;                     // +0x48
    u8 pad49[3];
    i32 timeoutSec;                // +0x4C (76)
    BnlSsoStr40_11 strA;           // +0x50 (80)
    BnlSsoStr40_11 strB;           // +0x78 (120)
};

struct TelNamePair80_11 {
    BnlSsoStr40_11 nsName;         // +0x00..+0x27
    BnlSsoStr40_11 msgName;        // +0x28..+0x4F
};
static_assert(sizeof(TelNamePair80_11) == 80, "TelNamePair80_11 size");

struct TelRuleRbNode128_11 {
    TelRuleRbNode128_11* parent;   // +0x00
    TelRuleRbNode128_11* left;     // +0x08
    TelRuleRbNode128_11* right;    // +0x10
    u8 color;                      // +0x18
    u8 pad19[7];
    BnlSsoStr40_11 nsName;         // +0x20 (32)
    BnlSsoStr40_11 msgName;        // +0x48 (72)
    void* ruleObj;                 // +0x70 (112)
    BnlCtrlBlock11* ruleCtrl;      // +0x78 (120)
};
static_assert(sizeof(TelRuleRbNode128_11) == 128, "TelRuleRbNode128_11 size");

struct TelRuleRbTree11 {
    TelRuleRbNode128_11* root;     // +0x00
    TelRuleRbNode128_11* leftmost; // +0x08
    TelRuleRbNode128_11* rightmost;// +0x10
    u64 pad18;                     // +0x18
    u64 size;                      // +0x20 (32)
};

struct TelManualCtrlObj11 {
    u8 pad00[88];
    u32 ruleMode;                  // +0x58 (88)
    u32 pad5C;
    TelRuleRbTree11 ruleTree;      // +0x60 (96)
    u64 mutexObj;                  // +0x88 (136)
};
static_assert(offsetof(TelManualCtrlObj11, ruleTree) == 96, "TelManualCtrlObj11::ruleTree");
static_assert(offsetof(TelManualCtrlObj11, mutexObj) == 136, "TelManualCtrlObj11::mutexObj");

struct TelFlowCtrlFallbackCfg11 {
    i32 flags;                     // +0x00
    u32 pad04;
    void* ruleSource;              // +0x08
};

struct TelSharedBox184_11 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    u8 payload[168];               // +0x10..+0xB7
};
static_assert(sizeof(TelSharedBox184_11) == 184, "TelSharedBox184_11 size");

struct TelSharedBox288_11 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    u8 payload[272];               // +0x10..+0x11F
};
static_assert(sizeof(TelSharedBox288_11) == 288, "TelSharedBox288_11 size");

struct TelFlowCtrlObj11 {
    u64 pad00;                     // +0x00
    u32 ruleMode;                  // +0x08
    u32 pad0C;
    void** clockObj;               // +0x10 (16)
    u64 pad18[3];                  // +0x18..+0x2F
    void** cacheObj;               // +0x30 (48)
    u8 pad38[96];                  // +0x38..+0x97
    BnlSsoStr40_11 cachedEtag;     // +0x98 (152)..+0xBF
    u64 lastLoadedNs;              // +0xC0 (192)
    u64 ttlNs;                     // +0xC8 (200)
    u8 ruleSetObj[40];             // +0xD0 (208)
};
static_assert(offsetof(TelFlowCtrlObj11, cacheObj) == 48, "TelFlowCtrlObj11::cacheObj");
static_assert(offsetof(TelFlowCtrlObj11, cachedEtag) == 152, "TelFlowCtrlObj11::cachedEtag");
static_assert(offsetof(TelFlowCtrlObj11, lastLoadedNs) == 192, "TelFlowCtrlObj11::lastLoadedNs");
static_assert(offsetof(TelFlowCtrlObj11, ruleSetObj) == 208, "TelFlowCtrlObj11::ruleSetObj");

struct BnlPendingConn24_11 {
    u64 sockHandle;                // +0x00
    u32* errPtr;                   // +0x08
    void* callbackObj;             // +0x10
};
static_assert(sizeof(BnlPendingConn24_11) == 24, "BnlPendingConn24_11 size");

struct BnlStdNetObj11 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;
    u8 pad10[24];                  // +0x10..+0x27
    u32 initErr;                   // +0x28 (40)
    u32 pad2C;
    void** socketApi;              // +0x30 (48)
    u64 pad38;                     // +0x38 (56)
    void* dispatcherObj;           // +0x40 (64)
    BnlCtrlBlock11* dispatcherCtrl;// +0x48 (72)
    void** resolverObj;            // +0x50 (80)
    BnlCtrlBlock11* resolverCtrl;  // +0x58 (88)
    void* timerServiceObj;         // +0x60 (96)
    BnlCtrlBlock11* timerCtrl;     // +0x68 (104)
    void** pollerObj;              // +0x70 (112)
    u8 pad78[16];                  // +0x78..+0x87
    u64 lockObj;                   // +0x88 (136)
    u8 pad90[64];                  // +0x90..+0xCF
    BnlPendingConn24_11* pending;  // +0xD0 (208)
    u64 pendingCount;              // +0xD8 (216)
    u64 pendingCapFlags;           // +0xE0 (224)
    u8 padE8[84];                  // +0xE8..+0x13B
    u8 wakeupEnabled;              // +0x13C (316)
    u8 shuttingDown;               // +0x13D (317)
};
static_assert(offsetof(BnlStdNetObj11, initErr) == 40, "BnlStdNetObj11::initErr");
static_assert(offsetof(BnlStdNetObj11, dispatcherObj) == 64, "BnlStdNetObj11::dispatcherObj");
static_assert(offsetof(BnlStdNetObj11, resolverObj) == 80, "BnlStdNetObj11::resolverObj");
static_assert(offsetof(BnlStdNetObj11, timerServiceObj) == 96, "BnlStdNetObj11::timerServiceObj");
static_assert(offsetof(BnlStdNetObj11, pollerObj) == 112, "BnlStdNetObj11::pollerObj");
static_assert(offsetof(BnlStdNetObj11, lockObj) == 136, "BnlStdNetObj11::lockObj");
static_assert(offsetof(BnlStdNetObj11, pending) == 208, "BnlStdNetObj11::pending");
static_assert(offsetof(BnlStdNetObj11, shuttingDown) == 317, "BnlStdNetObj11::shuttingDown");

struct BnlWeakSelfBase11 {
    u64 pad00;                     // +0x00
    void* weakObj;                 // +0x08
    BnlCtrlBlock11* weakCtrl;      // +0x10
};

struct BnlSharedCtrlBox24_11 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    void* objPtr;                  // +0x10
};
static_assert(sizeof(BnlSharedCtrlBox24_11) == 24, "BnlSharedCtrlBox24_11 size");

struct BnlHttpFetcherOwner11 {
    u8 pad00[24];
    void* weakObj;                 // +0x18 (24)
    BnlCtrlBlock11* weakCtrl;      // +0x20 (32)
};

struct BnlHttpFetcherObj11 {
    u8 pad00[136];
    BnlRefObj8_11* freeList;       // +0x88 (136)
    u8 pad90[32];
    void** networkObj;             // +0xB0 (176)
    u64 padB8;                     // +0xB8 (184)
    BnlHttpFetcherOwner11* owner;  // +0xC0 (192)
    BnlCtrlBlock11* ownerCtrl;     // +0xC8 (200)
    u8 padD0[48];
    u8 notifPosted;                // +0x100 (256)
};
static_assert(offsetof(BnlHttpFetcherObj11, freeList) == 136, "BnlHttpFetcherObj11::freeList");
static_assert(offsetof(BnlHttpFetcherObj11, networkObj) == 176, "BnlHttpFetcherObj11::networkObj");
static_assert(offsetof(BnlHttpFetcherObj11, owner) == 192, "BnlHttpFetcherObj11::owner");
static_assert(offsetof(BnlHttpFetcherObj11, notifPosted) == 256, "BnlHttpFetcherObj11::notifPosted");

struct BnlHttpReqObj11 {
    u8 pad00[24];
    u64 fetchId;                   // +0x18 (24)
    u8 pad20[16];
    void* parentFetcher;           // +0x30 (48)
    BnlCtrlBlock11* parentCtrl;    // +0x38 (56)
    u32 reqType;                   // +0x40 (64)
    u32 pad44;
    u8 addrAndMeta[32];            // +0x48 (72)..+0x67
    u8 hostNameObj[208];           // +0x68 (104)..+0x137
    u64 respOffset;                // +0x138 (312)
    u64 respLen;                   // +0x140 (320)
    u64 respTotal;                 // +0x148 (328)
    u8 pad150[16];
    void** responseSink;           // +0x160 (352)
    u8 headerDelivered;            // +0x168 (360)
    u8 pad169[23];
    void* connPool;                // +0x180 (384)
    u8 closeAfter;                 // +0x188 (392)
    u8 pad189[7];
    void** chunkedDecoder;         // +0x190 (400)
    u8 pad198;
    u8 canceled;                   // +0x199 (409)
    u8 pad19A[270];                // +0x19A..+0x2A7
    u8 headOnlyFlag;               // +0x2A8 (680)
    u8 pad2A9[7];
    u8 respHeaders[16];            // +0x2B0 (688)
    u32 httpMajor;                 // +0x2C0 (704)
    u32 httpMinor;                 // +0x2C4 (708)
    u32 statusCode;                // +0x2C8 (712)
    u32 transferChunked;           // +0x2CC (716)
    u8 pad2D0[16];
    u64 bodyEncoding;              // +0x2E0 (736)
    u64 contentLen;                // +0x2E8 (744)
    u64 rangeStart;                // +0x2F0 (752)
    u64 totalEntityLen;            // +0x2F8 (760)
    u8 pad300[16];
    u64 curReadPos;                // +0x310 (784)
    u64 endReadPos;                // +0x318 (792)
    u8 bodyActive;                 // +0x320 (800)
};
static_assert(offsetof(BnlHttpReqObj11, reqType) == 64, "BnlHttpReqObj11::reqType");
static_assert(offsetof(BnlHttpReqObj11, hostNameObj) == 104, "BnlHttpReqObj11::hostNameObj");
static_assert(offsetof(BnlHttpReqObj11, respOffset) == 312, "BnlHttpReqObj11::respOffset");
static_assert(offsetof(BnlHttpReqObj11, responseSink) == 352, "BnlHttpReqObj11::responseSink");
static_assert(offsetof(BnlHttpReqObj11, canceled) == 409, "BnlHttpReqObj11::canceled");
static_assert(offsetof(BnlHttpReqObj11, headOnlyFlag) == 680, "BnlHttpReqObj11::headOnlyFlag");
static_assert(offsetof(BnlHttpReqObj11, httpMajor) == 704, "BnlHttpReqObj11::httpMajor");
static_assert(offsetof(BnlHttpReqObj11, bodyEncoding) == 736, "BnlHttpReqObj11::bodyEncoding");
static_assert(offsetof(BnlHttpReqObj11, bodyActive) == 800, "BnlHttpReqObj11::bodyActive");

struct BnlAddrNode11 {
    u64 pad00[2];
    u8 addrBytes[28];              // +0x10 (16)..+0x2B
};

struct BnlAddrListObj11 {
    u64 pad00;                     // +0x00
    BnlAddrNode11* head;           // +0x08
    u64 count;                     // +0x10
};

struct TelRuleCacheObj11 {
    u64 pad00;                     // +0x00
    BnlSsoStr40_11 cacheKey;       // +0x08..+0x2F
    BnlSsoStr40_11 endpoint;       // +0x30 (48)..+0x57
    void** persistence;            // +0x58 (88)
};
static_assert(offsetof(TelRuleCacheObj11, endpoint) == 48, "TelRuleCacheObj11::endpoint");
static_assert(offsetof(TelRuleCacheObj11, persistence) == 88, "TelRuleCacheObj11::persistence");

struct TelRuleCachePb11 {
    u8 header[48];                 // +0x00..+0x2F
    u8 hasBits;                    // +0x30 (48)
    u8 pad31[15];                  // +0x31..+0x3F
    u64 timestampMs;               // +0x40 (64)
    u64 pad48;                     // +0x48 (72)
    BnlSsoStr40_11* endpointStr;   // +0x50 (80)
};
static_assert(offsetof(TelRuleCachePb11, timestampMs) == 64, "TelRuleCachePb11::timestampMs");
static_assert(offsetof(TelRuleCachePb11, endpointStr) == 80, "TelRuleCachePb11::endpointStr");

struct TelCtxProgramPb11 {
    void* vtable;                  // +0x00
    u8 unknownFields[40];          // +0x08..+0x2F
    u32 hasBits;                   // +0x30 (48)
    u32 pad34;
    BnlSsoStr40_11* strField0;     // +0x38 (56)
    BnlSsoStr40_11* strField1;     // +0x40 (64)
    void* subMsg;                  // +0x48 (72)
};
static_assert(offsetof(TelCtxProgramPb11, hasBits) == 48, "TelCtxProgramPb11::hasBits");
static_assert(offsetof(TelCtxProgramPb11, subMsg) == 72, "TelCtxProgramPb11::subMsg");

struct BnlThroughputNode11 {
    BnlThroughputNode11* parent;   // +0x00
    BnlThroughputNode11* left;     // +0x08
    BnlThroughputNode11* right;    // +0x10
    u64 colorPad;                  // +0x18
    u64 socketId;                  // +0x20 (32)
    u64 pad28;                     // +0x28 (40)
    u64 bucketKey[2];              // +0x30 (48)..+0x3F
    u64 allocBytes;                // +0x40 (64)
    u64 allocTimeUs;               // +0x48 (72)
};

struct BnlThroughputBucket11 {
    u8 pad00[48];
    u64 totalAllocated;            // +0x30 (48)
};

struct BnlThroughputNetObj11 {
    u64 pad00[5];                  // +0x00..+0x27
    u64 maxAllocAgeUs;             // +0x28 (40)
    u64 pad30[4];                  // +0x30..+0x4F
    BnlThroughputNode11* sentinel; // +0x50 (80)
    BnlThroughputNode11* beginNode;// +0x58 (88)
    u64 pad60[3];                  // +0x60..+0x77
    u8 bucketMap[64];              // +0x78 (120 = 15*8)
};
static_assert(offsetof(BnlThroughputNetObj11, sentinel) == 80, "BnlThroughputNetObj11::sentinel");
static_assert(offsetof(BnlThroughputNetObj11, bucketMap) == 120, "BnlThroughputNetObj11::bucketMap");

struct BgsLowOptions200_11 {
    u64 field00;                   // +0x00
    u8 pad08[32];
    u64 field28;                   // +0x28 (40)
    u8 pad30[32];
    u32 field50;                   // +0x50 (80)
    u16 field54;                   // +0x54 (84)
    u16 pad56;
    u64 field58;                   // +0x58 (88)
    u64 field60;                   // +0x60 (96)
    u64 field68;                   // +0x68 (104)
    i32 field70;                   // +0x70 (112)
    i32 field74;                   // +0x74 (116)
    u64 field78;                   // +0x78 (120)
    u64 field80;                   // +0x80 (128)
    u64 field88;                   // +0x88 (136)
    u64 field90;                   // +0x90 (144)
    u64 field98;                   // +0x98 (152)
    u64 fieldA0;                   // +0xA0 (160)
    u64 fieldA8;                   // +0xA8 (168)
    u64 fieldB0;                   // +0xB0 (176)
    u64 fieldB8;                   // +0xB8 (184)
    u64 fieldC0;                   // +0xC0 (192)
};
static_assert(sizeof(BgsLowOptions200_11) == 200, "BgsLowOptions200_11 size");

extern "C" {
extern u8 g_TlsInitSpin11_14337FDD8[16];                                                       // 0x14337FDD8
extern void* g_TlsCsslFactory11_14337FE00;                                                     // 0x14337FE00
extern u8 g_TlsCsslFacInit11_14337FE08;                                                        // 0x14337FE08
extern u8 g_TlsCsslFacDead11_14337FE09;                                                        // 0x14337FE09
extern u8 g_TlsCsslFacLock11_14337FE0A;                                                        // 0x14337FE0A
extern u8 g_TlsCsslReady11_14337FE10;                                                          // 0x14337FE10
extern u8 g_TlsCsslFailed11_14337FE11;                                                         // 0x14337FE11
extern u64 g_TlsCsslHost11_14337FDE8;                                                          // 0x14337FDE8
extern u64 g_TlsCsslHostFlag11_14337FDF0;                                                      // 0x14337FDF0
extern u8 g_TlsCsslHostInit11_14337FDF8;                                                       // 0x14337FDF8
extern u8 g_TlsCsslHostDead11_14337FDF9;                                                       // 0x14337FDF9
extern u8 g_TlsCsslHostLock11_14337FDFA;                                                       // 0x14337FDFA
extern void* g_TlsCsslHostVtbl11_142980B78;                                                    // 0x142980B78
extern void* g_TelRuleSrcCtrlVtbl11_1426A4F08;                                                 // 0x1426A4F08
extern void* g_TelFlowCtrlVtbl11_1426A5BF0;                                                    // 0x1426A5BF0
extern void* g_PbEmptyStr11_142CB0408;                                                         // 0x142CB0408
extern TelCtxProgramPb11* g_TelCtxDefaultInst11_142CB01D0;                                     // 0x142CB01D0
extern void* g_BgsLowDefaultOpts11_14329B200;                                                  // 0x14329B200
extern void* g_BnlSharedPtrBoxVtbl11_1426A6E90;                                                // 0x1426A6E90

void* BnlGetSpinLazy11_1403DF6E0(void* lazy);                                                  // 0x1403DF6E0
void BnlMutexLock11_1404E0D10(void* mtx);                                                      // 0x1404E0D10
void BnlMutexUnlock11_1404E0D40(void* mtx);                                                    // 0x1404E0D40
void BnlAtExitReg11_1403E06A0(void (*fn)(void*), void* arg);                                   // 0x1403E06A0
void BnlDestroyCsslFactory11_1421319A0(void* arg);                                             // 0x1421319A0
void** BnlCreateCsslFactory11_141FC1D40(void*** outPtr);                                       // 0x141FC1D40
void BnlDestroyCsslHost11_142585ED0(void* arg);                                                // 0x142585ED0
void BnlShutdownCssl11_142585F40(void* arg);                                                   // 0x142585F40
void BnlAssertFail11_1402044D0(i32 code, i32 a2, i32 a3, const char* expr);                    // 0x1402044D0
void BnlLogBegin11_1403DF830(void* logObj, const char* file, u64 line);                        // 0x1403DF830
void BnlLogEnd11_1403DFB00(void* logObj);                                                      // 0x1403DFB00
void BnlLogFlush11_1403DDFD0(void* logObj);                                                    // 0x1403DDFD0
void* BnlLogArgStr11_1403DDDA0(void* logObj, const char* s);                                   // 0x1403DDDA0
void* BnlLogArgU64_11_1403DDEB0(void* logObj, u64 v);                                          // 0x1403DDEB0
void* BnlLogArgI64_11_1403DDE50(void* logObj, u64 v);                                          // 0x1403DDE50
void* BnlLogArgHost11_142586DD0(void* logObj, const void* hostObj);                            // 0x142586DD0
void BnlFreeHeap11_14020B190(void* ptr, const char* tag, u64 line);                            // 0x14020B190
void* BnlAllocHeap11_14020B0A0(u32 size, u32 align, const char* tag, u32 hash, i32 line, u32 fl); // 0x14020B0A0
void* BnlAllocTag11_14020A0E0(u32 size, u32 flags, const char* file, u32 hash, u32 line);      // 0x14020A0E0
void BnlFreeTag11_14020A400(void* ptr);                                                        // 0x14020A400
void BnlFreeSized11_14020A260(void* ptr, u64 size);                                            // 0x14020A260
void BnlMemcpy11_1404FF230(void* dst, const void* src, u64 len);                               // 0x1404FF230

void BnlUrlReset11_14212BF20(BnlUrlObject10* url);                                             // 0x14212BF20

void TelRuleParse11_1403A66D0(Db2SharedPtrPair* outRule, const void* spec, u32 mode);          // 0x1403A66D0
void TelRuleTreeFindPos11_1403931E0(void* tree, void* outPosPair, const void* namePair);       // 0x1403931E0
void TelSmallStrInit11_140200210(void* strObj, const char* ptr, u64 len);                      // 0x140200210
void TelRbTreeRebalance11_14036E720(void* tree, void* node);                                   // 0x14036E720
i32 TelLogLevel11_140372970();                                                                 // 0x140372970
void TelFormatRule11_1403A5EB0(void* outStr, const void* spec);                                // 0x1403A5EB0
void TelFormatPair11_1403A5900(void* outStr, const void* pair);                                // 0x1403A5900
void TelLogWrite11_1404EA0C0(const char* cat, i32 lvl, const char* file, i32 line, const char* fmt, ...); // 0x1404EA0C0

void TelRuleCacheCtor11_1403AA5E0(void* dst, void* src);                                       // 0x1403AA5E0
void TelFlowCtrlCtor11_14038DF60(void* dst, void* clockArg, i32 optA, i32 optB, void* optC,
                                 i32 flags, Db2SharedPtrPair* ruleCache, void* extraArg);      // 0x14038DF60
void TelParseRuleSet11_1403A6700(void* outRes, const void* jsonSlice, u32 mode);               // 0x1403A6700
void TelStrReserve11_1401FEB10(void* strObj, u64 newLen);                                      // 0x1401FEB10
void TelRuleSetSwap11_14038F720(void* dstSet, void* srcSet);                                   // 0x14038F720
void TelFlowCtrlSchedule11_1403907C0(void* ctrl, const u64* tsPtr);                            // 0x1403907C0
void TelRuleSetDtor11_14038F500(void* ruleSet);                                                // 0x14038F500

void BnlPendingVecReserve11_142578210(void* vecPtr, u64 newCap);                               // 0x142578210
const char* BnlNetErrToStr11_14256E230(u32 errCode);                                           // 0x14256E230
u8 BnlStdNetQueueDone11_142574BB0(void* netObj, void** cbPtr);                                 // 0x142574BB0

void BnlHttpMakeNotifAction11_14255EE60(void* outAction, const void* argPack, void* flPtr);    // 0x14255EE60
u64 BnlHttpFailReq11_142565D60(void* reqObj, u64 errCode);                                     // 0x142565D60
const char* BnlHttpFindHeader11_14256AC60(void* headersObj, const char* name, u64 zero);       // 0x14256AC60
u32 BnlStrCaseCmp11_1403E00F0(const char* a, const char* b);                                   // 0x1403E00F0
void BnlHttpDetachConn11_142569800(void* pool, void* reqObj);                                  // 0x142569800
u64 BnlHttpFinishReq11_142565930(void* reqObj, u64 errCode);                                   // 0x142565930
u64 BnlHttpReadBody11_142565490(void* reqObj);                                                 // 0x142565490
void** BnlChunkedDecoderCtor11_14256B940(void* mem);                                           // 0x14256B940

void TelRuleCachePbCtor11_1403A7E10(void* pb);                                                 // 0x1403A7E10
u8 TelRuleCachePbParse11_1403CE9F0(void* pb, const void* rawStr);                              // 0x1403CE9F0
void* TelRuleCachePbGetEtag11_140391680(void* pb);                                             // 0x140391680
void* TelRuleCachePbGetRules11_1403915D0(void* pb);                                            // 0x1403915D0
void TelBlzStrMoveAssign11_140213090(void* dst, void* src);                                    // 0x140213090
void TelRuleCachePbDtor11_1403A7E60(void* pb);                                                 // 0x1403A7E60

void BnlHttpSetState11_142563C90(void* reqObj, u64 errCode);                                   // 0x142563C90
void BnlAddrListClear11_14255CA20(void* addrList);                                             // 0x14255CA20
void BnlHttpNotifyResolveDone11_142567EB0(void* parent, void* reqObj, u32 errCode);            // 0x142567EB0

void* PbLogMsgCtor11_1403CC940(void* buf, u64 level, const char* file, u64 line);              // 0x1403CC940
void* PbLogMsgAppend11_1403CD170(void* msg, const char* text);                                 // 0x1403CD170
void PbLogMsgFinish11_1403CCB30(i32* dummy, void* msg);                                        // 0x1403CCB30
void PbLogMsgDtor11_1403CCA70(void* buf);                                                      // 0x1403CCA70
void PbStrAssign11_140200320(void* dstStr, const char* ptr, u64 len);                          // 0x140200320
void* TelCtxGetMutableSub11_1403B5AF0(void* msg);                                              // 0x1403B5AF0
void TelCtxSubMerge11_1403AF4C0(void* dstSub, const void* srcSub);                             // 0x1403AF4C0
u64 TelCtxUnknownMerge11_1403B52A0(void* dstUnk, const void* srcUnk);                          // 0x1403B52A0

BnlThroughputBucket11* BnlThroughputFindBucket11_14257A680(void* bucketMap, const void* key);  // 0x14257A680

void* BgsLowGetLogCat11_141E4FA70(u64 zero);                                                   // 0x141E4FA70
i32 BgsLogGetMinLvl11_1403A9E90(void* cat);                                                    // 0x1403A9E90
u32 BgsLowGetLogSink11_141F2A110();                                                            // 0x141F2A110
i32 BgsLogSinkLvl11_141F781E0(u32 sink);                                                       // 0x141F781E0
void BgsLogRecBegin11_141F77780(void* rec, u32 sink, void* cat, i32 lvl, const char* file, i32 line); // 0x141F77780
void* BgsLogRecAppend11_1402B0160(void* stream, const char* s, u64 len);                       // 0x1402B0160
void BgsLogRecCommit11_141F77960(void* rec);                                                   // 0x141F77960
void BgsLowOptsDtor11_141BB08A0(void* opts);                                                   // 0x141BB08A0

void* BnlTimerSvcCtor11_14257EEE0(void* mem, void** netRef);                                   // 0x14257EEE0
void* BnlDispatcherCtor11_14257EBC0(void* mem, void** netRef);                                 // 0x14257EBC0
u32 BnlCreateNetResolver11_142581000(void* outSharedPair, void* cfgBuf);                       // 0x142581000
} // extern "C"

static void* EnsureCsslFactorySlot11() noexcept {
    if (g_TlsCsslFacDead11_14337FE09) {
        return nullptr;
    }
    while (g_TlsCsslFacLock11_14337FE0A == 0) {
        g_TlsCsslFacLock11_14337FE0A = 1;
        break;
    }
    if (!g_TlsCsslFacInit11_14337FE08) {
        g_TlsCsslFactory11_14337FE00 = nullptr;
        g_TlsCsslFacInit11_14337FE08 = 1;
        g_TlsCsslFacLock11_14337FE0A = 0;
        BnlAtExitReg11_1403E06A0(&BnlDestroyCsslFactory11_1421319A0, &g_TlsCsslFactory11_14337FE00);
    } else {
        g_TlsCsslFacLock11_14337FE0A = 0;
    }
    return g_TlsCsslFacDead11_14337FE09 ? nullptr : &g_TlsCsslFactory11_14337FE00;
}

} // namespace

// 0x142586170 (1072B) - Initialize global CSSL TLS factory singleton under spin-lazy lock
void BnlTlsFilterInitCsslOnce() {
    void* spinMtx = BnlGetSpinLazy11_1403DF6E0(g_TlsInitSpin11_14337FDD8);
    if (spinMtx) {
        BnlMutexLock11_1404E0D10(spinMtx);
    }

    if (!g_TlsCsslReady11_14337FE10 && !g_TlsCsslFailed11_14337FE11) {
        auto** facSlot = static_cast<void***>(EnsureCsslFactorySlot11());
        void** tmpFac = nullptr;
        void** created = BnlCreateCsslFactory11_141FC1D40(&tmpFac);
        void* newPtr = *created;
        *created = nullptr;
        void** oldPtr = static_cast<void**>(*facSlot);
        *facSlot = static_cast<void**>(newPtr);
        if (oldPtr) {
            using DtorFn = void (*)(void**, u64);
            reinterpret_cast<DtorFn>(static_cast<void**>(*oldPtr)[0])(oldPtr, 1ULL);
        }
        if (tmpFac) {
            using DtorFn = void (*)(void**, u64);
            reinterpret_cast<DtorFn>(static_cast<void**>(*tmpFac)[0])(tmpFac, 1ULL);
        }

        facSlot = static_cast<void***>(EnsureCsslFactorySlot11());
        if (!*facSlot) {
            BnlAssertFail11_1402044D0(-2062548858, 0, 0, "*s_csslFactory != nullptr");
        }

        BnlCsslInitCfg11 cfg{};
        cfg.mode = 2;
        cfg.timeoutSec = 600;
        cfg.strA.data = cfg.strA.inlineBuf;
        cfg.strA.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
        cfg.strB.data = cfg.strB.inlineBuf;
        cfg.strB.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);

        facSlot = static_cast<void***>(EnsureCsslFactorySlot11());
        void** fac = *facSlot;

        u64* hostSlot = nullptr;
        if (!g_TlsCsslHostDead11_14337FDF9) {
            g_TlsCsslHostLock11_14337FDFA = 1;
            if (!g_TlsCsslHostInit11_14337FDF8) {
                g_TlsCsslHostFlag11_14337FDF0 = 1;
                g_TlsCsslHost11_14337FDE8 = reinterpret_cast<u64>(g_TlsCsslHostVtbl11_142980B78);
                g_TlsCsslHostInit11_14337FDF8 = 1;
                g_TlsCsslHostLock11_14337FDFA = 0;
                BnlAtExitReg11_1403E06A0(&BnlDestroyCsslHost11_142585ED0, &g_TlsCsslHost11_14337FDE8);
            } else {
                g_TlsCsslHostLock11_14337FDFA = 0;
            }
            if (!g_TlsCsslHostDead11_14337FDF9) {
                hostSlot = &g_TlsCsslHost11_14337FDE8;
            }
        }

        using InitFn = u8 (*)(void**, BnlCsslInitCfg11*, u64*);
        if (reinterpret_cast<InitFn>(static_cast<void**>(*fac)[1])(fac, &cfg, hostSlot)) {
            BnlAtExitReg11_1403E06A0(&BnlShutdownCssl11_142585F40, nullptr);
            g_TlsCsslReady11_14337FE10 = 1;
            BnlLogBuf11 log{};
            log.fmt = "CSSL initialized";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 2;
            log.category = "Network";
            BnlLogBegin11_1403DF830(&log, kTlsCsslPath, 111ULL);
            BnlLogEnd11_1403DFB00(&log);
            BnlLogFlush11_1403DDFD0(&log);
        } else {
            BnlLogBuf11 log{};
            log.fmt = "CSSL initialization failed";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "Network";
            BnlLogBegin11_1403DF830(&log, kTlsCsslPath, 104ULL);
            BnlLogEnd11_1403DFB00(&log);
            BnlLogFlush11_1403DDFD0(&log);
            g_TlsCsslFailed11_14337FE11 = 1;
        }

        if (cfg.strB.capFlags >= 0) {
            BnlFreeHeap11_14020B190(cfg.strB.data, ".D", 4294967290ULL);
        }
        if (cfg.strA.capFlags >= 0) {
            BnlFreeHeap11_14020B190(cfg.strA.data, ".D", 4294967290ULL);
        }
    }

    void* unlockMtx = BnlGetSpinLazy11_1403DF6E0(g_TlsInitSpin11_14337FDD8);
    if (unlockMtx) {
        BnlMutexUnlock11_1404E0D40(unlockMtx);
    }
}

// 0x14212B8D0 (981B) - Merge compatible components, paths, and query strings of two BNL URLs
BnlUrlObject10* BnlUrlMergeRelativeComponents(BnlUrlObject10* dstUrl, const BnlUrlObject10* baseUrl) {
    auto mergeOptionalStr = [](char*& dstField, char* srcField) -> bool {
        if (dstField) {
            if (srcField && std::strcmp(dstField, srcField) != 0) {
                return false;
            }
        } else {
            dstField = srcField;
        }
        return true;
    };

    if (!mergeOptionalStr(dstUrl->scheme, baseUrl->scheme) ||
        !mergeOptionalStr(dstUrl->userInfo, baseUrl->userInfo) ||
        !mergeOptionalStr(dstUrl->host, baseUrl->host)) {
        BnlUrlReset11_14212BF20(dstUrl);
        return dstUrl;
    }

    if (dstUrl->port != 0u) {
        if (baseUrl->port != 0u && baseUrl->port != dstUrl->port) {
            BnlUrlReset11_14212BF20(dstUrl);
            return dstUrl;
        }
    } else {
        dstUrl->port = baseUrl->port;
    }

    if (!mergeOptionalStr(dstUrl->fragment, baseUrl->fragment)) {
        BnlUrlReset11_14212BF20(dstUrl);
        return dstUrl;
    }

    char* mergedPath = nullptr;
    char* mergedQuery = nullptr;
    u32 urlHash = Fnv1aCstrBnl11(kUrlCppPath);

    if (!dstUrl->path) {
        dstUrl->path = baseUrl->path;
    } else if (baseUrl->path) {
        u64 len1 = std::strlen(dstUrl->path);
        u64 len2 = std::strlen(baseUrl->path);
        mergedPath = static_cast<char*>(
            BnlAllocTag11_14020A0E0(static_cast<u32>(len1 + len2 + 2), 9u, kUrlCppPath, urlHash, 440u));
        BnlMemcpy11_1404FF230(mergedPath, dstUrl->path, len1);
        char* endP = mergedPath + len1;
        while (endP > mergedPath && *(endP - 1) == '/') {
            --endP;
        }
        if (endP > mergedPath) {
            *endP++ = '/';
        }
        BnlMemcpy11_1404FF230(endP, baseUrl->path, len2 + 1);
        dstUrl->path = mergedPath;
    }

    if (!dstUrl->query) {
        dstUrl->query = baseUrl->query;
        BnlUrlCompactStorage(dstUrl);
    } else {
        if (baseUrl->query) {
            u64 q1Len = std::strlen(dstUrl->query);
            u64 q2Len = std::strlen(baseUrl->query);
            mergedQuery = static_cast<char*>(
                BnlAllocTag11_14020A0E0(static_cast<u32>(q1Len + q2Len + 2), 9u, kUrlCppPath, urlHash, 461u));
            BnlMemcpy11_1404FF230(mergedQuery, dstUrl->query, q1Len);
            const char* q2 = baseUrl->query;
            if (*q2 == '?') {
                ++q2;
                --q2Len;
            }
            if (*q2 != '\0') {
                mergedQuery[q1Len] = '&';
                BnlMemcpy11_1404FF230(mergedQuery + q1Len + 1, q2, q2Len + 1);
            } else {
                mergedQuery[q1Len] = '\0';
            }
            dstUrl->query = mergedQuery;
        }
        BnlUrlCompactStorage(dstUrl);
        if (mergedQuery) {
            BnlFreeTag11_14020A400(mergedQuery);
        }
    }

    if (mergedPath) {
        BnlFreeTag11_14020A400(mergedPath);
    }
    return dstUrl;
}

// 0x1403922F0 (816B) - Parse and insert/update a manual telemetry flow-control rule in the RB-tree
u8 TelemetryManualFlowAddRule(void* controllerObj, const void* namePair, const void* ruleSpec) {
    auto* ctrl = static_cast<TelManualCtrlObj11*>(controllerObj);
    const auto* names = static_cast<const TelNamePair80_11*>(namePair);

    Db2SharedPtrPair parsedRule{};
    TelRuleParse11_1403A66D0(&parsedRule, ruleSpec, ctrl->ruleMode);
    u8 ok = 0;

    if (parsedRule.obj) {
        BnlMutexLock11_1404E0D10(&ctrl->mutexObj);
        struct TreePos16 {
            TelRuleRbNode128_11* parent;
            TelRuleRbNode128_11** slotPtr;
        } pos{};
        TelRuleTreeFindPos11_1403931E0(&ctrl->ruleTree, &pos, names);

        TelRuleRbNode128_11* target = nullptr;
        if (pos.slotPtr) {
            static constexpr const char* kNodeTag =
                ".?AU?$rb_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@V?$shared_ptr@VRule@flowcontrol@btel@@@2@@blz@@@blz@@";
            u32 h = Fnv1aCstrBnl11(kNodeTag);
            target = static_cast<TelRuleRbNode128_11*>(
                BnlAllocHeap11_14020B0A0(128u, 11u, kNodeTag, h, -6, 0u));
            if (target) {
                TelSmallStrInit11_140200210(&target->nsName, names->nsName.data, names->nsName.length);
                TelSmallStrInit11_140200210(&target->msgName, names->msgName.data, names->msgName.length);
                target->ruleObj = nullptr;
                target->ruleCtrl = nullptr;
            }
            ++ctrl->ruleTree.size;
            target->parent = pos.parent;
            target->left = nullptr;
            target->right = nullptr;
            target->color = 0;
            auto* sentinel = reinterpret_cast<TelRuleRbNode128_11*>(&ctrl->ruleTree);
            if (pos.parent == sentinel) {
                ctrl->ruleTree.root = target;
                ctrl->ruleTree.leftmost = target;
                ctrl->ruleTree.rightmost = target;
            } else {
                *pos.slotPtr = target;
                if (pos.parent == ctrl->ruleTree.leftmost && pos.slotPtr == &pos.parent->left) {
                    ctrl->ruleTree.leftmost = target;
                }
                if (pos.parent == ctrl->ruleTree.rightmost && pos.slotPtr == &pos.parent->right) {
                    ctrl->ruleTree.rightmost = target;
                }
            }
            TelRbTreeRebalance11_14036E720(&ctrl->ruleTree, target);
        } else {
            target = pos.parent;
        }

        auto* newCtrl = static_cast<BnlCtrlBlock11*>(parsedRule.ctrl);
        void* newObj = parsedRule.obj;
        if (newCtrl && !TryLockStrongBnl11(newCtrl)) {
            newObj = nullptr;
        }
        BnlCtrlBlock11* oldCtrl = target->ruleCtrl;
        target->ruleObj = newObj;
        target->ruleCtrl = newCtrl;
        ReleaseStrongBnl11(oldCtrl);

        BnlMutexUnlock11_1404E0D40(&ctrl->mutexObj);
        ok = 1;
    } else {
        if (TelLogLevel11_140372970() != 0 && TelLogLevel11_140372970() <= 4) {
            BnlSsoStr40_11 ruleStr{};
            BnlSsoStr40_11 pairStr{};
            TelFormatRule11_1403A5EB0(&ruleStr, ruleSpec);
            TelFormatPair11_1403A5900(&pairStr, names);
            TelLogWrite11_1404EA0C0("Telemetry", 4, kManualCtrlPath, 108, "Failed to add rule: %s, %s",
                                    pairStr.data, ruleStr.data);
            if (pairStr.capFlags >= 0) {
                BnlFreeHeap11_14020B190(pairStr.data, ".D", 4294967290ULL);
            }
            if (ruleStr.capFlags >= 0) {
                BnlFreeHeap11_14020B190(ruleStr.data, ".D", 4294967290ULL);
            }
        }
        ok = 0;
    }

    ReleaseStrongBnl11(static_cast<BnlCtrlBlock11*>(parsedRule.ctrl));
    return ok;
}

// 0x14038E2F0 (811B) - Construct a shared_ptr<FlowController> with optional rule cache
Db2SharedPtrPair* TelemetryFlowControllerCreateShared(Db2SharedPtrPair* outCtrl, i32 optA, i32 optB,
                                                      void* optC, void* directRuleSrc, const void* fallbackCfg,
                                                      void* clockArg, void* extraArg) {
    u32 spHash = Fnv1aCstrBnl11(kSharedPtrPath);
    Db2SharedPtrPair cachePair{nullptr, nullptr};

    auto allocRuleCache = [&](void* src) -> Db2SharedPtrPair {
        auto* box = static_cast<TelSharedBox184_11*>(
            BnlAllocTag11_14020A0E0(184u, 11u, kSharedPtrPath, spHash, 920u));
        if (!box) {
            return {nullptr, nullptr};
        }
        box->vtable = g_TelRuleSrcCtrlVtbl11_1426A4F08;
        box->strongRefs = 1;
        box->weakRefs = 1;
        TelRuleCacheCtor11_1403AA5E0(box->payload, src);
        return {box->payload, box};
    };

    if (directRuleSrc) {
        cachePair = allocRuleCache(directRuleSrc);
    }

    const auto* fb = static_cast<const TelFlowCtrlFallbackCfg11*>(fallbackCfg);
    i32 flags = 0;
    if (!cachePair.obj && fb && fb->ruleSource) {
        Db2SharedPtrPair replacement = allocRuleCache(fb->ruleSource);
        BnlCtrlBlock11* oldCtrl = static_cast<BnlCtrlBlock11*>(cachePair.ctrl);
        cachePair = replacement;
        ReleaseStrongBnl11(oldCtrl);
    }
    if (fb) {
        flags = fb->flags;
    }

    auto* ctrlBox = static_cast<TelSharedBox288_11*>(
        BnlAllocTag11_14020A0E0(288u, 11u, kSharedPtrPath, spHash, 920u));
    if (ctrlBox) {
        ctrlBox->vtable = g_TelFlowCtrlVtbl11_1426A5BF0;
        ctrlBox->strongRefs = 1;
        ctrlBox->weakRefs = 1;
        TelFlowCtrlCtor11_14038DF60(ctrlBox->payload, clockArg, optA, optB, optC, flags, &cachePair, extraArg);
        outCtrl->obj = ctrlBox->payload;
        outCtrl->ctrl = ctrlBox;
    } else {
        outCtrl->obj = nullptr;
        outCtrl->ctrl = nullptr;
    }

    ReleaseStrongBnl11(static_cast<BnlCtrlBlock11*>(cachePair.ctrl));
    return outCtrl;
}

// 0x14038FDC0 (802B) - Load persisted telemetry flow-control rules on startup if unexpired
void TelemetryFlowControllerLoadCachedRules(void* controllerObj) {
    auto* ctrl = static_cast<TelFlowCtrlObj11*>(controllerObj);
    if (!ctrl->cacheObj) {
        if (TelLogLevel11_140372970() != 0 && TelLogLevel11_140372970() <= 1) {
            TelLogWrite11_1404EA0C0("Telemetry", 1, kFlowCtrlPath, 79,
                                    "FlowControl: Rules persistence disabled, skipping load on startup");
        }
        return;
    }

    if (TelLogLevel11_140372970() != 0 && TelLogLevel11_140372970() <= 1) {
        TelLogWrite11_1404EA0C0("Telemetry", 1, kFlowCtrlPath, 93, "FlowControl: Loading cached rules");
    }

    BnlSsoStr40_11 etag{};
    etag.data = etag.inlineBuf;
    etag.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);

    BnlSsoStr40_11 rulesJson{};
    rulesJson.data = rulesJson.inlineBuf;
    rulesJson.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);

    u64 cachedTs = 0;
    using LoadCacheFn = u8 (*)(void**, BnlSsoStr40_11*, u64*, BnlSsoStr40_11*);
    if (reinterpret_cast<LoadCacheFn>(static_cast<void**>(*ctrl->cacheObj)[2])(
            ctrl->cacheObj, &etag, &cachedTs, &rulesJson)) {
        if (TelLogLevel11_140372970() != 0 && TelLogLevel11_140372970() <= 1) {
            TelLogWrite11_1404EA0C0("Telemetry", 1, kFlowCtrlPath, 99,
                                    "FlowControl: Loaded cached rules: '%s, %llu, %s'",
                                    etag.data, cachedTs, rulesJson.data);
        }

        struct StrSlice16 {
            const char* ptr;
            u64 len;
        } slice{rulesJson.data, rulesJson.length};
        struct ParseOut48 {
            u8 ok;
            u8 pad01[7];
            u8 ruleSet[40];
        } parsed{};
        TelParseRuleSet11_1403A6700(&parsed, &slice, ctrl->ruleMode);
        if (parsed.ok) {
            u64 nowNs = 0;
            using NowFn = void (*)(void**, u64*);
            reinterpret_cast<NowFn>(static_cast<void**>(*ctrl->clockObj)[1])(ctrl->clockObj, &nowNs);
            if (nowNs - cachedTs >= ctrl->ttlNs) {
                if (TelLogLevel11_140372970() != 0 && TelLogLevel11_140372970() <= 1) {
                    TelLogWrite11_1404EA0C0("Telemetry", 1, kFlowCtrlPath, 115,
                                            "FlowControl: Cached rules expired");
                }
            } else {
                if (TelLogLevel11_140372970() != 0 && TelLogLevel11_140372970() <= 1) {
                    TelLogWrite11_1404EA0C0("Telemetry", 1, kFlowCtrlPath, 106,
                                            "FlowControl: Cached rules applied");
                }
                TelStrReserve11_1401FEB10(&ctrl->cachedEtag, etag.length);
                if (etag.length > 0) {
                    BnlMemcpy11_1404FF230(ctrl->cachedEtag.data, etag.data, etag.length);
                }
                ctrl->cachedEtag.data[etag.length] = '\0';
                ctrl->cachedEtag.length = etag.length;
                TelRuleSetSwap11_14038F720(ctrl->ruleSetObj, parsed.ruleSet);
                ctrl->lastLoadedNs = cachedTs;
                TelFlowCtrlSchedule11_1403907C0(ctrl, &cachedTs);
            }
        }
        TelRuleSetDtor11_14038F500(parsed.ruleSet);
    }

    if (rulesJson.capFlags >= 0) {
        BnlFreeHeap11_14020B190(rulesJson.data, ".D", 4294967290ULL);
    }
    if (etag.capFlags >= 0) {
        BnlFreeHeap11_14020B190(etag.data, ".D", 4294967290ULL);
    }
}

// 0x142576970 (756B) - Connect a non-blocking socket on StandardNetworkImpl and queue pending connect
void BnlStdNetworkConnectSocket(void* netObj, u64 sockHandle, const void* addrObj, u64 addrLen,
                                u32* outErr, void** inOutCallback) {
    auto* net = static_cast<BnlStdNetObj11*>(netObj);
    if (net->shuttingDown) {
        *outErr = 1u;
        BnlLogBuf11 log{};
        log.fmt = "Connect(1) called after shutdown";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Network";
        BnlLogBegin11_1403DF830(&log, kStdNetPath, 477ULL);
        BnlLogEnd11_1403DFB00(&log);
        BnlLogFlush11_1403DDFD0(&log);
        return;
    }

    using ConnectFn = u32 (*)(void**, u64, const void*, u64);
    u32 err = reinterpret_cast<ConnectFn>(static_cast<void**>(*net->socketApi)[5])(
        net->socketApi, sockHandle, addrObj, addrLen);
    *outErr = err;

    if (err == 15u) {
        BnlMutexLock11_1404E0D10(&net->lockObj);
        if (net->shuttingDown) {
            *outErr = 1u;
            BnlLogBuf11 log{};
            log.fmt = "Connect(2) called after shutdown";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "Network";
            BnlLogBegin11_1403DF830(&log, kStdNetPath, 498ULL);
            BnlLogEnd11_1403DFB00(&log);
            BnlLogFlush11_1403DDFD0(&log);
        } else {
            u64 cap = net->pendingCapFlags & 0x7FFFFFFFFFFFFFFFULL;
            if (net->pendingCount == cap) {
                BnlPendingVecReserve11_142578210(&net->pending, cap + 1);
            }
            BnlPendingConn24_11& slot = net->pending[net->pendingCount++];
            slot.sockHandle = sockHandle;
            slot.errPtr = outErr;
            slot.callbackObj = *inOutCallback;
            *inOutCallback = nullptr;

            using AddPollFn = void (*)(void**, u64, u64);
            using WakePollFn = void (*)(void**);
            reinterpret_cast<AddPollFn>(static_cast<void**>(*net->pollerObj)[1])(net->pollerObj, sockHandle, 6ULL);
            reinterpret_cast<WakePollFn>(static_cast<void**>(*net->pollerObj)[4])(net->pollerObj);
        }
    } else {
        if (err == 0u) {
            using SetNonBlockFn = u32 (*)(void**, u64, u64);
            u32 nbErr = reinterpret_cast<SetNonBlockFn>(static_cast<void**>(*net->socketApi)[13])(
                net->socketApi, sockHandle, 0ULL);
            *outErr = nbErr;
            if (nbErr != 0u) {
                BnlLogBuf11 log{};
                log.fmt = "failed to set socket to non-blocking: %s";
                log.outBuf = log.storage;
                log.capacity = 512;
                log.level = 4;
                log.category = "Network";
                BnlLogBegin11_1403DF830(&log, kStdNetPath, 520ULL);
                BnlLogArgStr11_1403DDDA0(&log, BnlNetErrToStr11_14256E230(*outErr));
                BnlLogEnd11_1403DFB00(&log);
                BnlLogFlush11_1403DDFD0(&log);
            }
        }
        BnlMutexLock11_1404E0D10(&net->lockObj);
        if (BnlStdNetQueueDone11_142574BB0(net, inOutCallback) && net->wakeupEnabled) {
            using WakePollFn = void (*)(void**);
            reinterpret_cast<WakePollFn>(static_cast<void**>(*net->pollerObj)[4])(net->pollerObj);
        }
    }
    BnlMutexUnlock11_1404E0D40(&net->lockObj);
}

// 0x142564D60 (756B) - Post HTTPFetcherImpl scheduler notification onto the network dispatcher
void BnlHttpFetcherPostNotification(void* fetcherObj) {
    auto* fetcher = static_cast<BnlHttpFetcherObj11*>(fetcherObj);
    if (fetcher->notifPosted) {
        BnlLogBuf11 log{};
        log.fmt = "HTTP: notification: scheduler already posted";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 0;
        log.category = "Downloader";
        BnlLogBegin11_1403DF830(&log, kHttpFetcherPath, 2101ULL);
        BnlLogEnd11_1403DFB00(&log);
        BnlLogFlush11_1403DDFD0(&log);
        return;
    }

    BnlCtrlBlock11* ownerCtrl = fetcher->ownerCtrl;
    if (TryLockStrongBnl11(ownerCtrl) && fetcher->owner) {
        void* weakObj = fetcher->owner->weakObj;
        BnlCtrlBlock11* weakCtrl = fetcher->owner->weakCtrl;
        if (weakCtrl) {
            _InterlockedExchangeAdd(&weakCtrl->weakRefs, 1);
        }

        fetcher->notifPosted = 1;
        BnlRefObj8_11* fl = fetcher->freeList;
        if (!fl) {
            BnlAssertFail11_1402044D0(-2062548858, 0, 0, "freeList != nullptr");
        }
        _InterlockedIncrement(&fl->refCount);

        struct NotifPack24 {
            void* fetcher;
            void* weakObj;
            BnlCtrlBlock11* weakCtrl;
        } pack{fetcher, weakObj, weakCtrl};
        if (weakCtrl) {
            _InterlockedExchangeAdd(&weakCtrl->weakRefs, 1);
        }

        BnlRefObj12_11* action = nullptr;
        BnlHttpMakeNotifAction11_14255EE60(&action, &pack, &fl);
        ReleaseWeakBnl11(pack.weakCtrl);

        using GetDispFn = void** (*)(void**);
        void** disp = reinterpret_cast<GetDispFn>(static_cast<void**>(*fetcher->networkObj)[3])(fetcher->networkObj);
        using PostFn = void (*)(void**, BnlRefObj12_11**);
        reinterpret_cast<PostFn>(static_cast<void**>(*disp)[5])(disp, &action);

        if (action && _InterlockedExchangeAdd(&action->refCount, -1) == 1) {
            using DtorFn = void (*)(BnlRefObj12_11*, u64);
            reinterpret_cast<DtorFn>(action->vtable[0])(action, 1ULL);
        }
        ReleaseWeakBnl11(weakCtrl);
        ReleaseStrongBnl11(ownerCtrl);
        return;
    }

    BnlLogBuf11 log{};
    log.fmt = "HTTP fetcher notification dropped, shutting down";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.level = 3;
    log.category = "Downloader";
    BnlLogBegin11_1403DF830(&log, kHttpFetcherPath, 2096ULL);
    BnlLogEnd11_1403DFB00(&log);
    BnlLogFlush11_1403DDFD0(&log);

    if (ownerCtrl && ownerCtrl->strongRefs > 0) {
        ReleaseStrongBnl11(ownerCtrl);
    }
}

// 0x142565120 (700B) - Process parsed HTTP response headers, Connection keep-alive, and chunked body setup
u64 BnlHttpFetcherHandleResponseHeaders(void* reqObj) {
    auto* req = static_cast<BnlHttpReqObj11*>(reqObj);
    if (req->canceled) {
        BnlAssertFail11_1402044D0(-2062548858, 0, 0, "!m_canceled");
    }

    req->respOffset = req->rangeStart;
    req->respLen = req->contentLen;
    req->respTotal = req->totalEntityLen;

    if (!req->headOnlyFlag) {
        req->headerDelivered = 1;
        using OnHdrFn = u8 (*)(void**, u64, void*);
        if (!reinterpret_cast<OnHdrFn>(static_cast<void**>(*req->responseSink)[3])(
                req->responseSink, req->fetchId, req->addrAndMeta)) {
            return BnlHttpFailReq11_142565D60(req, 2ULL);
        }
    }

    const char* connHdr = BnlHttpFindHeader11_14256AC60(req->respHeaders, "Connection", 0ULL);
    if (connHdr) {
        bool keepOpen = false;
        if (req->httpMajor == 1u) {
            if (req->httpMinor != 0u) {
                keepOpen = (BnlStrCaseCmp11_1403E00F0("close", connHdr) != 0u);
            } else {
                keepOpen = (BnlStrCaseCmp11_1403E00F0("keep-alive", connHdr) == 0u);
            }
        }
        if (!keepOpen) {
            req->closeAfter = 1;
        }
    }

    if (req->closeAfter) {
        BnlHttpDetachConn11_142569800(req->connPool, req);
    }

    if (req->reqType != 1u) {
        if (req->reqType != 2u) {
            BnlAssertFail11_1402044D0(-2062548858, 0, 0, "m_request.type == FETCH_REQ_SIZE");
        }
        return BnlHttpFinishReq11_142565930(req, 0ULL);
    }

    if (req->statusCode == 204u) {
        return BnlHttpFinishReq11_142565930(req, 0ULL);
    }

    if (req->bodyEncoding != 0ULL) {
        if (req->bodyEncoding != 1ULL || req->transferChunked != 1u) {
            return BnlHttpFailReq11_142565D60(req, 8ULL);
        }
        BnlLogBuf11 log{};
        log.fmt = "HTTP: fetch ID %d: chunked transfer encoding";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 1;
        log.category = "Downloader";
        BnlLogBegin11_1403DF830(&log, kHttpFetcherPath, 1396ULL);
        BnlLogArgU64_11_1403DDEB0(&log, req->fetchId);
        BnlLogEnd11_1403DFB00(&log);
        BnlLogFlush11_1403DDFD0(&log);

        u32 hash = Fnv1aCstrBnl11(kHttpFetcherPath);
        void* rawDec = BnlAllocTag11_14020A0E0(296u, 9u, kHttpFetcherPath, hash, 1397u);
        void** newDec = rawDec ? BnlChunkedDecoderCtor11_14256B940(rawDec) : nullptr;
        void** oldDec = req->chunkedDecoder;
        req->chunkedDecoder = newDec;
        if (oldDec) {
            using DtorFn = void (*)(void**, u64);
            reinterpret_cast<DtorFn>(static_cast<void**>(*oldDec)[0])(oldDec, 1ULL);
        }
    }

    req->curReadPos = req->rangeStart;
    req->endReadPos = req->rangeStart + req->contentLen;
    req->bodyActive = 1;
    return BnlHttpReadBody11_142565490(req);
}

// 0x140390EC0 (613B) - Load and deserialize persisted telemetry flow-control rule cache protobuf
u8 TelemetryFlowRuleCacheLoad(void* cacheObj, void* outEtag, u64* outTimestampNs, void* outRulesJson) {
    auto* cache = static_cast<TelRuleCacheObj11*>(cacheObj);
    BnlSsoStr40_11 rawBlob{};
    rawBlob.data = rawBlob.inlineBuf;
    rawBlob.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);

    u8 ok = 0;
    using ReadFn = u8 (*)(void**, BnlSsoStr40_11*, BnlSsoStr40_11*);
    if (reinterpret_cast<ReadFn>(static_cast<void**>(*cache->persistence)[5])(
            cache->persistence, &cache->cacheKey, &rawBlob) &&
        rawBlob.length > 0) {
        TelRuleCachePb11 pb{};
        TelRuleCachePbCtor11_1403A7E10(&pb);
        if (TelRuleCachePbParse11_1403CE9F0(&pb, &rawBlob)) {
            bool epMatch = true;
            if ((pb.hasBits & 8u) != 0u) {
                u64 lenA = cache->endpoint.length;
                u64 lenB = pb.endpointStr->length;
                u64 minLen = (lenB < lenA) ? lenB : lenA;
                epMatch = (static_cast<u32>(lenA) == static_cast<u32>(lenB)) &&
                          (minLen == 0 || std::memcmp(cache->endpoint.data, pb.endpointStr->data, minLen) == 0);
            }
            if (epMatch) {
                TelBlzStrMoveAssign11_140213090(outEtag, TelRuleCachePbGetEtag11_140391680(&pb));
                *outTimestampNs = 1000000ULL * pb.timestampMs;
                TelBlzStrMoveAssign11_140213090(outRulesJson, TelRuleCachePbGetRules11_1403915D0(&pb));
                ok = 1;
            } else if (TelLogLevel11_140372970() != 0 && TelLogLevel11_140372970() <= 4) {
                TelLogWrite11_1404EA0C0("Telemetry", 4, kFlowCachePath, 82,
                                        "FlowControl: Rule cache endpoint mismatch: '%s' != '%s'");
            }
        } else if (TelLogLevel11_140372970() != 0 && TelLogLevel11_140372970() <= 4) {
            TelLogWrite11_1404EA0C0("Telemetry", 4, kFlowCachePath, 76,
                                    "FlowControl: Failed to deserialize rule cache protobuf");
        }
        TelRuleCachePbDtor11_1403A7E60(&pb);
    } else if (TelLogLevel11_140372970() != 0 && TelLogLevel11_140372970() <= 4) {
        TelLogWrite11_1404EA0C0("Telemetry", 4, kFlowCachePath, 69,
                                "FlowControl: Failed to load rule cache from persistence");
    }

    if (rawBlob.capFlags >= 0) {
        BnlFreeHeap11_14020B190(rawBlob.data, ".D", 4294967290ULL);
    }
    return ok;
}

// 0x1425680B0 (586B) - Handle DNS resolution callback for an HTTPFetcherImpl request
void BnlHttpFetcherOnNameResolved(void* reqObj, u32 errCode, void* addrListObj) {
    auto* req = static_cast<BnlHttpReqObj11*>(reqObj);
    BnlCtrlBlock11* parentCtrl = req->parentCtrl;
    if (!TryLockStrongBnl11(parentCtrl)) {
        return;
    }

    if (req->parentFetcher) {
        auto* addrList = static_cast<BnlAddrListObj11*>(addrListObj);
        u32 status = 0u;
        if (req->canceled) {
            status = 1u;
            BnlHttpSetState11_142563C90(req, 1ULL);
        } else if (errCode != 0u || addrList->count == 0) {
            BnlLogBuf11 log{};
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "Downloader";
            if (errCode != 0u) {
                log.fmt = "HTTP: name resolution failed for '%s': %s";
                BnlLogBegin11_1403DF830(&log, kHttpFetcherPath, 868ULL);
                void* s1 = BnlLogArgHost11_142586DD0(&log, req->hostNameObj);
                BnlLogArgStr11_1403DDDA0(s1, BnlNetErrToStr11_14256E230(errCode));
            } else {
                log.fmt = "HTTP: name resolution found no address for '%s'";
                BnlLogBegin11_1403DF830(&log, kHttpFetcherPath, 874ULL);
                BnlLogArgHost11_142586DD0(&log, req->hostNameObj);
            }
            BnlLogEnd11_1403DFB00(&log);
            BnlLogFlush11_1403DDFD0(&log);
            status = 11u;
            BnlHttpSetState11_142563C90(req, 11ULL);
        } else {
            std::memcpy(req->addrAndMeta, addrList->head->addrBytes, 28);
            BnlAddrListClear11_14255CA20(addrList);
        }
        BnlHttpNotifyResolveDone11_142567EB0(req->parentFetcher, req, status);
    }

    ReleaseStrongBnl11(parentCtrl);
}

// 0x1403AF280 (575B) - Protobuf MergeFrom for Telemetry Context ProgramInfo message
u64 TelemetryContextProgramMergeFrom(void* dstMsg, const void* srcMsg) {
    auto* dst = static_cast<TelCtxProgramPb11*>(dstMsg);
    const auto* src = static_cast<const TelCtxProgramPb11*>(srcMsg);

    if (dst == src) {
        u8 logBuf[64]{};
        i32 dummy = 0;
        void* msg = PbLogMsgCtor11_1403CC940(logBuf, 3ULL, kTelCtxCcPath, 812ULL);
        void* appended = PbLogMsgAppend11_1403CD170(msg, "CHECK failed: (&from) != (this): ");
        PbLogMsgFinish11_1403CCB30(&dummy, appended);
        PbLogMsgDtor11_1403CCA70(logBuf);
    }

    if ((src->hasBits & 0xFFu) != 0u) {
        u32 hdrHash = Fnv1aCstrBnl11(kTelCtxHPath);
        auto mergeStrField = [&](BnlSsoStr40_11*& dstField, BnlSsoStr40_11* srcField, u32 bit, u32 line) {
            if ((src->hasBits & bit) == 0u) {
                return;
            }
            dst->hasBits |= bit;
            if (dstField == g_PbEmptyStr11_142CB0408) {
                auto* s = static_cast<BnlSsoStr40_11*>(
                    BnlAllocTag11_14020A0E0(40u, 11u, kTelCtxHPath, hdrHash, line));
                if (s) {
                    s->data = s->inlineBuf;
                    s->length = 0;
                    s->capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
                    s->inlineBuf[0] = '\0';
                }
                dstField = s;
            }
            if (dstField != srcField) {
                PbStrAssign11_140200320(dstField, srcField->data, srcField->length);
            }
        };

        mergeStrField(dst->strField0, src->strField0, 1u, 2205u);
        mergeStrField(dst->strField1, src->strField1, 2u, 2281u);

        if ((src->hasBits & 4u) != 0u) {
            void* dstSub = TelCtxGetMutableSub11_1403B5AF0(dst);
            void* srcSub = src->subMsg ? src->subMsg : g_TelCtxDefaultInst11_142CB01D0->subMsg;
            TelCtxSubMerge11_1403AF4C0(dstSub, srcSub);
        }
    }

    return TelCtxUnknownMerge11_1403B52A0(dst->unknownFields, src->unknownFields);
}

// 0x14257B660 (540B) - Expire stale per-socket bandwidth allocations in ThroughputSocketNetworkImpl
u8 BnlThroughputNetworkExpireStaleAllocs(void* netObj, const u64* nowUsPtr) {
    auto* net = static_cast<BnlThroughputNetObj11*>(netObj);
    auto* sentinel = reinterpret_cast<BnlThroughputNode11*>(&net->sentinel);
    BnlThroughputNode11* cur = net->beginNode;
    u8 anyExpired = 0;

    while (cur != sentinel) {
        if (cur->allocBytes != 0ULL) {
            if (*nowUsPtr >= cur->allocTimeUs) {
                if (*nowUsPtr - cur->allocTimeUs > net->maxAllocAgeUs) {
                    BnlLogBuf11 log{};
                    log.fmt = "throttling: expired bandwidth allocation of %d bytes for socket %d";
                    log.outBuf = log.storage;
                    log.capacity = 512;
                    log.level = 3;
                    log.category = "Network";
                    BnlLogBegin11_1403DF830(&log, kThroughputNetPath, 872ULL);
                    void* s1 = BnlLogArgU64_11_1403DDEB0(&log, cur->allocBytes);
                    BnlLogArgI64_11_1403DDE50(s1, cur->socketId);
                    BnlLogEnd11_1403DFB00(&log);
                    BnlLogFlush11_1403DDFD0(&log);

                    BnlThroughputBucket11* bucket = BnlThroughputFindBucket11_14257A680(net->bucketMap, cur->bucketKey);
                    bucket->totalAllocated -= cur->allocBytes;
                    cur->allocBytes = 0;
                    cur->allocTimeUs = 0;
                    anyExpired = 1;
                }
            } else {
                BnlLogBuf11 log{};
                log.fmt = "time moving backwards in throttling network";
                log.outBuf = log.storage;
                log.capacity = 512;
                log.level = 3;
                log.category = "Network";
                BnlLogBegin11_1403DF830(&log, kThroughputNetPath, 861ULL);
                BnlLogEnd11_1403DFB00(&log);
                BnlLogFlush11_1403DDFD0(&log);
                cur->allocTimeUs = *nowUsPtr;
            }
        }

        if (cur->right) {
            cur = cur->right;
            while (cur->left) {
                cur = cur->left;
            }
        } else {
            BnlThroughputNode11* parent = cur->parent;
            while (cur == parent->right) {
                cur = parent;
                parent = parent->parent;
            }
            if (cur->right != parent) {
                cur = parent;
            }
        }
    }
    return anyExpired;
}

// 0x141E4FA90 (514B) - Lazily allocate default Battle.net Aurora low-level options struct
void* BgsLowGetOrCreateDefaultOptions() {
    if (g_BgsLowDefaultOpts11_14329B200) {
        return g_BgsLowDefaultOpts11_14329B200;
    }

    void* cat = BgsLowGetLogCat11_141E4FA70(0ULL);
    if (BgsLogGetMinLvl11_1403A9E90(cat) <= 1) {
        u32 sink = BgsLowGetLogSink11_141F2A110();
        if (BgsLogSinkLvl11_141F781E0(sink) <= 1) {
            u32 activeSink = BgsLowGetLogSink11_141F2A110();
            if (activeSink != 0u) {
                struct LogRecBuf {
                    u8 header[160];
                    u8 stream[144];
                } rec{};
                BgsLogRecBegin11_141F77780(rec.header, activeSink, cat, 1, kBgsLowPath, 65);
                void* s1 = BgsLogRecAppend11_1402B0160(rec.stream, "|", 1ULL);
                void* s2 = BgsLogRecAppend11_1402B0160(s1, "event", 5ULL);
                void* s3 = BgsLogRecAppend11_1402B0160(s2, "=", 1ULL);
                BgsLogRecAppend11_1402B0160(s3, "low_option_not_initialized", 26ULL);
                BgsLogRecCommit11_141F77960(rec.header);
            }
        }
    }

    u32 hash = Fnv1aCstrBnl11(kUniquePtrPath);
    auto* opts = static_cast<BgsLowOptions200_11*>(
        BnlAllocTag11_14020A0E0(200u, 11u, kUniquePtrPath, hash, 487u));
    if (opts) {
        opts->field00 = 1;
        opts->field28 = 1;
        opts->field50 = 1;
        opts->field54 = 1;
        opts->field58 = 0;
        opts->field60 = 0;
        opts->field68 = 0;
        opts->field70 = -1;
        opts->field74 = 5;
        opts->field78 = 1;
        opts->field80 = 0;
        opts->field88 = 0;
        opts->field90 = 0;
        opts->field98 = 0;
        opts->fieldA0 = 1;
        opts->fieldA8 = 0;
        opts->fieldB0 = 0;
        opts->fieldB8 = 0;
        opts->fieldC0 = 0;
    }

    void* oldOpts = g_BgsLowDefaultOpts11_14329B200;
    g_BgsLowDefaultOpts11_14329B200 = opts;
    if (oldOpts) {
        BgsLowOptsDtor11_141BB08A0(oldOpts);
        BnlFreeSized11_14020A260(oldOpts, 200ULL);
    }
    return g_BgsLowDefaultOpts11_14329B200;
}

// 0x1425747A0 (473B) - Create StandardNetworkImpl timer service shared_ptr and enable_shared_from_this
void BnlStdNetworkCreateTimerService(void* netObj) {
    auto* net = static_cast<BnlStdNetObj11*>(netObj);
    if (net->initErr != 0u) {
        return;
    }
    if (net->timerServiceObj) {
        BnlAssertFail11_1402044D0(-2062548858, 0, 0, "m_timerService == nullptr");
    }

    u32 netHash = Fnv1aCstrBnl11(kStdNetPath);
    void* rawSvc = BnlAllocTag11_14020A0E0(32u, 9u, kStdNetPath, netHash, 904u);
    void* svcObj = nullptr;
    void* refHolder = nullptr;
    bool heldRef = false;
    if (rawSvc) {
        refHolder = net;
        _InterlockedIncrement(&net->refCount);
        svcObj = BnlTimerSvcCtor11_14257EEE0(rawSvc, &refHolder);
        heldRef = true;
    }

    u32 spHash = Fnv1aCstrBnl11(kSharedPtrPath);
    auto* box = static_cast<BnlSharedCtrlBox24_11*>(
        BnlAllocTag11_14020A0E0(24u, 11u, kSharedPtrPath, spHash, 599u));
    if (box) {
        box->vtable = g_BnlSharedPtrBoxVtbl11_1426A6E90;
        box->strongRefs = 1;
        box->weakRefs = 1;
        box->objPtr = svcObj;
    }

    if (svcObj) {
        auto* weakBase = static_cast<BnlWeakSelfBase11*>(svcObj);
        if (box) {
            _InterlockedExchangeAdd(&box->weakRefs, 1);
        }
        BnlCtrlBlock11* oldWeak = weakBase->weakCtrl;
        weakBase->weakObj = svcObj;
        weakBase->weakCtrl = reinterpret_cast<BnlCtrlBlock11*>(box);
        ReleaseWeakBnl11(oldWeak);
    }

    BnlCtrlBlock11* oldCtrl = net->timerCtrl;
    net->timerServiceObj = svcObj;
    net->timerCtrl = reinterpret_cast<BnlCtrlBlock11*>(box);
    ReleaseStrongBnl11(oldCtrl);

    if (heldRef && refHolder) {
        auto* refObj = static_cast<BnlRefObj8_11*>(refHolder);
        if (_InterlockedExchangeAdd(&refObj->refCount, -1) == 1) {
            using DtorFn = void (*)(BnlRefObj8_11*, u64);
            reinterpret_cast<DtorFn>(refObj->vtable[0])(refObj, 1ULL);
        }
    }
}

// 0x142574030 (473B) - Create StandardNetworkImpl dispatcher shared_ptr and enable_shared_from_this
void BnlStdNetworkCreateDispatcher(void* netObj) {
    auto* net = static_cast<BnlStdNetObj11*>(netObj);
    if (net->initErr != 0u) {
        return;
    }
    if (net->dispatcherObj) {
        BnlAssertFail11_1402044D0(-2062548858, 0, 0, "m_dispatcher == nullptr");
    }

    u32 netHash = Fnv1aCstrBnl11(kStdNetPath);
    void* rawDisp = BnlAllocTag11_14020A0E0(32u, 9u, kStdNetPath, netHash, 877u);
    void* dispObj = nullptr;
    void* refHolder = nullptr;
    bool heldRef = false;
    if (rawDisp) {
        refHolder = net;
        _InterlockedIncrement(&net->refCount);
        dispObj = BnlDispatcherCtor11_14257EBC0(rawDisp, &refHolder);
        heldRef = true;
    }

    u32 spHash = Fnv1aCstrBnl11(kSharedPtrPath);
    auto* box = static_cast<BnlSharedCtrlBox24_11*>(
        BnlAllocTag11_14020A0E0(24u, 11u, kSharedPtrPath, spHash, 599u));
    if (box) {
        box->vtable = g_BnlSharedPtrBoxVtbl11_1426A6E90;
        box->strongRefs = 1;
        box->weakRefs = 1;
        box->objPtr = dispObj;
    }

    if (dispObj) {
        auto* weakBase = static_cast<BnlWeakSelfBase11*>(dispObj);
        if (box) {
            _InterlockedExchangeAdd(&box->weakRefs, 1);
        }
        BnlCtrlBlock11* oldWeak = weakBase->weakCtrl;
        weakBase->weakObj = dispObj;
        weakBase->weakCtrl = reinterpret_cast<BnlCtrlBlock11*>(box);
        ReleaseWeakBnl11(oldWeak);
    }

    BnlCtrlBlock11* oldCtrl = net->dispatcherCtrl;
    net->dispatcherObj = dispObj;
    net->dispatcherCtrl = reinterpret_cast<BnlCtrlBlock11*>(box);
    ReleaseStrongBnl11(oldCtrl);

    if (heldRef && refHolder) {
        auto* refObj = static_cast<BnlRefObj8_11*>(refHolder);
        if (_InterlockedExchangeAdd(&refObj->refCount, -1) == 1) {
            using DtorFn = void (*)(BnlRefObj8_11*, u64);
            reinterpret_cast<DtorFn>(refObj->vtable[0])(refObj, 1ULL);
        }
    }
}

// 0x142574210 (395B) - Create StandardNetworkImpl DNS resolver and bind its dispatcher
void BnlStdNetworkCreateResolver(void* netObj) {
    auto* net = static_cast<BnlStdNetObj11*>(netObj);
    if (net->initErr != 0u) {
        return;
    }

    u64 cfgScratch = 0;
    u32 err = BnlCreateNetResolver11_142581000(&net->resolverObj, &cfgScratch);
    if (err != 0u) {
        BnlLogBuf11 log{};
        log.fmt = "failed to create network resolver: %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Network";
        BnlLogBegin11_1403DF830(&log, kStdNetPath, 889ULL);
        BnlLogArgStr11_1403DDDA0(&log, BnlNetErrToStr11_14256E230(err));
        BnlLogEnd11_1403DFB00(&log);
        BnlLogFlush11_1403DDFD0(&log);
        net->initErr = err;
        return;
    }

    if (!net->resolverObj) {
        BnlAssertFail11_1402044D0(-2062548858, 0, 0, "m_resolver != nullptr");
    }
    if (!net->dispatcherObj) {
        BnlAssertFail11_1402044D0(-2062548858, 0, 0, "m_dispatcher != nullptr");
    }

    Db2SharedPtrPair dispCopy{net->dispatcherObj, net->dispatcherCtrl};
    if (net->dispatcherCtrl && !TryLockStrongBnl11(net->dispatcherCtrl)) {
        dispCopy.obj = nullptr;
    }

    using BindDispFn = void (*)(void**, Db2SharedPtrPair*);
    reinterpret_cast<BindDispFn>(static_cast<void**>(*net->resolverObj)[1])(net->resolverObj, &dispCopy);
    ReleaseStrongBnl11(static_cast<BnlCtrlBlock11*>(dispCopy.ctrl));
}

} // namespace wow
