// Tier 1 [data] — BNL HTTP fetcher, WebSocket, SChannel TLS, Curl URL, Telemetry, and Protobuf init (Wave 8)
// 10 clean zero-overlap functions (6.1KB)

#include "wow/data.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static u32 BnlHashTag(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

struct BnlLogBuf8 {
    u64 f00;
    const char* fmt;
    char* outBuf;
    u64 capacity;
    u64 length;
    i32 level;
    u32 pad2C;
    const char* category;
    char storage[536];
};
static_assert(offsetof(BnlLogBuf8, level) == 40, "BnlLogBuf8::level");
static_assert(offsetof(BnlLogBuf8, category) == 48, "BnlLogBuf8::category");
static_assert(offsetof(BnlLogBuf8, storage) == 56, "BnlLogBuf8::storage");

struct BnlRefCtrlBlock8 {
    void** vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};

struct BnlIntrusiveObj8 {
    void** vtable;
    volatile long refCount;
};

static void ReleaseWeakCtrlBnl(BnlRefCtrlBlock8* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
        using Fn = void (*)(BnlRefCtrlBlock8*);
        reinterpret_cast<Fn>(ctrl->vtable[3])(ctrl);
    }
}

static void ReleaseStrongCtrlBnl(BnlRefCtrlBlock8* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        using Fn = void (*)(BnlRefCtrlBlock8*);
        reinterpret_cast<Fn>(ctrl->vtable[2])(ctrl);
        ReleaseWeakCtrlBnl(ctrl);
    }
}

struct BnlUrlTempBuf8 {
    u64 pad00[17];                 // +0x00..+0x87
    void* heapBuf;                 // +0x88 (136)
    u64 pad90[3];                  // +0x90..+0xA7
    const char* hostCopy;          // +0xA8 (168)
    u32 padB0;                     // +0xB0
    u32 padB4;                     // +0xB4
    u64 padB8[3];                  // +0xB8..+0xCF
};
static_assert(offsetof(BnlUrlTempBuf8, heapBuf) == 136, "BnlUrlTempBuf8::heapBuf");
static_assert(offsetof(BnlUrlTempBuf8, hostCopy) == 168, "BnlUrlTempBuf8::hostCopy");

struct BnlWsHandshakeObj {
    u8 pad00[248];
    i32 phase;
};
static_assert(offsetof(BnlWsHandshakeObj, phase) == 248, "BnlWsHandshakeObj::phase");

struct BnlWebSocketState8 {
    void** vtable;                 // +0x00
    u64 pad08;                     // +0x08
    u8 streamA[40];                // +0x10 (16)..+0x37
    u8 streamB[40];                // +0x38 (56)..+0x5F
    void* arg96;                   // +0x60 (96)
    u8 pad68[32];                  // +0x68..+0x87
    void* arg136;                  // +0x88 (136)
    u8 pad90[32];                  // +0x90..+0xAF
    void* arg176;                  // +0xB0 (176)
    u8 padB8[32];                  // +0xB8..+0xD7
    void* arg216;                  // +0xD8 (216)
    u8 padE0[32];                  // +0xE0..+0xFF
    void* arg256;                  // +0x100 (256)
    u8 pad108[56];                 // +0x108..+0x13F
    i32 state;                     // +0x140 (320)
    u32 pad144;                    // +0x144
    u8 pad148[48];                 // +0x148..+0x177
    BnlWsHandshakeObj* handshake;  // +0x178 (376)
    u8 pad180[88];                 // +0x180..+0x1D7
    u64 customHandlerTag;          // +0x1D8 (472)
};
static_assert(offsetof(BnlWebSocketState8, state) == 320, "BnlWebSocketState8::state");
static_assert(offsetof(BnlWebSocketState8, handshake) == 376, "BnlWebSocketState8::handshake");
static_assert(offsetof(BnlWebSocketState8, customHandlerTag) == 472, "BnlWebSocketState8::customHandlerTag");

struct BnlPreStr40 {
    void* data;
    u64 len;
    std::int64_t capFlags;
    u64 inlineExtra[2];
};
static_assert(sizeof(BnlPreStr40) == 40, "BnlPreStr40 size");

struct BnlPreStrVec24 {
    BnlPreStr40* data;
    u64 count;
    u64 capFlags;
};

struct BnlEndpointTreeNode {
    BnlEndpointTreeNode* parent;   // +0x00
    BnlEndpointTreeNode* left;     // +0x08
    BnlEndpointTreeNode* right;    // +0x10
    u64 pad18;                     // +0x18
    void* valueObj;                // +0x20 (32)
};

struct BnlEndpointMapHead {
    BnlEndpointTreeNode* root;     // +0x00
    BnlEndpointTreeNode* first;    // +0x08
    u64 pad10[2];                  // +0x10..+0x1F
    u64 count;                     // +0x20 (32)
};

struct BnlEndpointMapWrap {
    BnlEndpointMapHead* head;
};

struct BnlTelemetryService8 {
    u8 pad00[40];                  // +0x00..+0x27
    u8 configObj[88];              // +0x28 (40)..+0x7F
    void* transportCtx;            // +0x80 (128)
};
static_assert(offsetof(BnlTelemetryService8, transportCtx) == 128, "BnlTelemetryService8::transportCtx");

struct BnlSharedTransport160 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    u8 payload[144];               // +0x10..+0x9F
};
static_assert(sizeof(BnlSharedTransport160) == 160, "BnlSharedTransport160 size");

struct BnlSChannelFuncTable {
    void* fn00;
    void* fn08;
    void* fn10;
    u32 (*acquireCredentialsHandleA)(void* principal, const char* pkg, u32 credUse, void* logonId,
                                     void* authData, void* getKeyFn, void* getKeyArg,
                                     void* outCred, void* outExpiry); // +0x18 (24)
};

struct BnlSChannelApiHolder {
    void* pad00;
    BnlSChannelFuncTable* table;
};

struct BnlSChannelCred80 {
    u32 version;                   // +0x00
    u32 pad04[13];                 // +0x04..+0x37
    u32 enabledProtocols;          // +0x38 (56 = DWORD2 of v26 at +48)
    u32 pad3C[3];                  // +0x3C..+0x47
    u32 flags;                     // +0x48 (72 = DWORD2 of v27 at +64)
    u32 pad4C;                     // +0x4C
};
static_assert(sizeof(BnlSChannelCred80) == 80, "BnlSChannelCred80 size");
static_assert(offsetof(BnlSChannelCred80, enabledProtocols) == 56, "BnlSChannelCred80::enabledProtocols");
static_assert(offsetof(BnlSChannelCred80, flags) == 72, "BnlSChannelCred80::flags");

struct BnlSChannelContext8 {
    u64 pad00[27];                 // +0x00..+0xD7
    void* weakObjA;                // +0xD8 (qword[27])
    BnlRefCtrlBlock8* weakCtrlA;   // +0xE0 (qword[28])
    void* weakObjB;                // +0xE8 (qword[29])
    BnlRefCtrlBlock8* weakCtrlB;   // +0xF0 (qword[30])
};
static_assert(offsetof(BnlSChannelContext8, weakObjA) == 216, "BnlSChannelContext8::weakObjA");

struct BnlSChannelFilter160 {
    void* vtable;                  // +0x00
    u8 baseData[32];               // +0x08..+0x27
    void* weakObjB;                // +0x28 (40)
    BnlRefCtrlBlock8* weakCtrlB;   // +0x30 (48)
    u32 role;                      // +0x38 (56)
    u8 handshakeDone;              // +0x3C (60)
    u8 pad3D[3];                   // +0x3D..+0x3F
    u64 credHandle[2];             // +0x40 (64)..+0x4F
    u64 stateA[2];                 // +0x50 (80)..+0x5F
    u64 stateB[2];                 // +0x60 (96)..+0x6F
    u32 stateFlags;                // +0x70 (112)
    u32 pad74;                     // +0x74
    u8 flag78;                     // +0x78 (120)
    u8 pad79[7];                   // +0x79..+0x7F
    u64 tail[4];                   // +0x80 (128)..+0x9F
};
static_assert(sizeof(BnlSChannelFilter160) == 160, "BnlSChannelFilter160 size");

struct BnlUrlCurlShared56 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    u64 f10;                       // +0x10
    u64 f18;                       // +0x18
    u64 f20;                       // +0x20
    u64 f28;                       // +0x28
    u64 lockWord;                  // +0x30 (48)
};
static_assert(sizeof(BnlUrlCurlShared56) == 56, "BnlUrlCurlShared56 size");

struct BnlUrlCurlObj160 {
    void* vtable;                  // +0x00
    u64 listAHead;                 // +0x08
    void* listAPrev;               // +0x10
    void* listANext;               // +0x18
    u8 flag20;                     // +0x20
    u8 pad21[7];                   // +0x21..+0x27
    u64 f28;                       // +0x28
    void* sharedPayload;           // +0x30 (48)
    BnlUrlCurlShared56* sharedCtrl;// +0x38 (56)
    u64 f40[4];                    // +0x40..+0x5F
    u64 listBHead;                 // +0x60 (96)
    void* listBPrev;               // +0x68 (104)
    void* listBNext;               // +0x70 (112)
    u8 flag78;                     // +0x78 (120)
    u8 pad79[7];                   // +0x79..+0x7F
    u64 f80;                       // +0x80 (128)
    u64 f88;                       // +0x88 (136)
    u8 flag90;                     // +0x90 (144)
    u8 pad91[7];                   // +0x91..+0x97
    u64 f98;                       // +0x98 (152)
};
static_assert(sizeof(BnlUrlCurlObj160) == 160, "BnlUrlCurlObj160 size");

struct BnlServiceCallbackSlot40 {
    u64 tagOrVtable;               // +0x00 (bit 0 = heap ptr)
    u8 storage[32];                // +0x08..+0x27
};
static_assert(sizeof(BnlServiceCallbackSlot40) == 40, "BnlServiceCallbackSlot40 size");

struct BnlServiceThreadState8 {
    u64 pad00;                     // +0x00
    BnlIntrusiveObj8* serviceObj;  // +0x08 (8)
    BnlIntrusiveObj8* pumpObj;     // +0x10 (16)
    u64 pad18;                     // +0x18
    u64 sleepIntervalMs;           // +0x20 (32)
    std::int64_t drainTimeoutMs;   // +0x28 (40)
    u32 pad30;                     // +0x30
    u32 threadPriority;            // +0x34 (52)
    u64 threadNameFlag;            // +0x38 (56)
    BnlServiceCallbackSlot40 onEnter; // +0x40 (64)
    BnlServiceCallbackSlot40 onExit;  // +0x68 (104)
    u8 running;                    // +0x90 (144)
    u8 pad91[7];                   // +0x91..+0x97
};
static_assert(offsetof(BnlServiceThreadState8, onEnter) == 64, "BnlServiceThreadState8::onEnter");
static_assert(offsetof(BnlServiceThreadState8, onExit) == 104, "BnlServiceThreadState8::onExit");
static_assert(offsetof(BnlServiceThreadState8, running) == 144, "BnlServiceThreadState8::running");

struct PbConnectSuccessObj104 {
    void* vtable;                  // +0x00
    char* inlineStrPtr;            // +0x08
    u64 inlineStrLen;              // +0x10
    u64 inlineStrCap;              // +0x18
    char inlineStrBuf[16];         // +0x20 (32)..+0x2F
    u8 rest[56];                   // +0x30..+0x67
};
static_assert(sizeof(PbConnectSuccessObj104) == 104, "PbConnectSuccessObj104 size");

static void InvokeSmallCallback40(BnlServiceCallbackSlot40* slot) noexcept {
    void* target = ((slot->tagOrVtable & 1ULL) != 0ULL)
        ? reinterpret_cast<void*>(slot->tagOrVtable & ~1ULL)
        : static_cast<void*>(slot);
    if (target) {
        auto* obj = static_cast<BnlIntrusiveObj8*>(target);
        using InvokeFn = void (*)(void*);
        reinterpret_cast<InvokeFn>(obj->vtable[1])(target);
    }
}

} // namespace

// External symbols with exact verified VAs from IDA refs
extern "C" {
extern const char g_httpsSchemeTag_1425F55D4[];                  // 0x1425F55D4
extern void* g_httpHostVtable_14297B260;                         // 0x14297B260
extern void* g_telemetryTransportVtable_1426A6150;               // 0x1426A6150
extern void* g_schannelFilterVtable_1428C4DC8;                   // 0x1428C4DC8
extern void* g_urlCurlVtable_1428ACD60;                          // 0x1428ACD60
extern void* g_urlCurlSharedVtable_1428ACE20;                    // 0x1428ACE20
extern void* g_sharedStateVtable_142813BE8;                      // 0x142813BE8
extern void* g_globalSharedStatePtr_1431EFE18;                   // 0x1431EFE18
extern BnlRefCtrlBlock8* g_globalSharedStateCtrl_1431EFE20;      // 0x1431EFE20
extern u8 g_pbConnectSuccessInitFlag_142CB0341;                  // 0x142CB0341
extern void* g_pbConnectSuccessVtable_1426AAD98;                 // 0x1426AAD98
extern void* g_pbConnectSuccessDefault_142CB0328;                // 0x142CB0328

int __stdcall send(std::uintptr_t s, const char* buf, int len, int flags);
int __stdcall WSAGetLastError();

void* BnlAllocTag_14020A0E0(i32 size, i32 flags, const char* file, u32 hash, i32 line); // 0x14020A0E0
void* BnlAllocNode_14020B0A0(i32 size, i32 flags, const char* file, u32 hash, i32 line, u32 zero); // 0x14020B0A0
void BnlFree_14020A400(void* ptr);                               // 0x14020A400
void BnlFreeTag_14020B190(void* ptr, const char* tag, u64 line); // 0x14020B190
void BnlMemset_1404FFA10(void* dst, i32 val, u64 len);           // 0x1404FFA10

void BnlLogBegin_1403DF830(void* logBuf, const char* file, u64 line); // 0x1403DF830
void* BnlLogArgU64_1403DDEB0(void* logBuf, u64 val);             // 0x1403DDEB0
void* BnlLogArgStr_1403DDDA0(void* logBuf, const char* s);       // 0x1403DDDA0
void* BnlLogArgUrl_142586DD0(void* logBuf, const void* urlObj);  // 0x142586DD0
void* BnlLogArgAddr_1425712C0(void* logBuf, const void* addr);   // 0x1425712C0
void BnlLogArgSockErr_142578700(const i32* errPtr, void* logBuf);// 0x142578700
void BnlLogEnd_1403DFB00(void* logBuf);                          // 0x1403DFB00
void BnlLogFlush_1403DDFD0(void* logBuf);                        // 0x1403DDFD0

void BnlHttpParseIpAddr_142570940(BnlHttpAddr28* outAddr, const char* hostStr); // 0x142570940
u32 BnlStrEqualsIgnoreCase_1403E00F0(const char* a, const char* b); // 0x1403E00F0
void BnlHttpListPush_14255F760(BnlHttpListHead24* list, BnlHttpRequestObj8** reqPtr); // 0x14255F760
void BnlHttpStartDns_142567950(void* reqObj);                    // 0x142567950
void BnlUrlInitHost_14212B630(BnlUrlTempBuf8* outUrl, const char* hostStr); // 0x14212B630
void BnlHttpPumpQueue_142564D60(BnlHttpFetcherObj8* fetcher);    // 0x142564D60
u8 BnlHttpAddrEquals_142570850(const BnlHttpAddr28* a, const BnlHttpAddr28* b); // 0x142570850
void BnlUrlCopyHost_14212B2E0(void* dst, i32 a2, i32 a3, const char* host, i32 a5, u64 a6, u64 a7, u64 a8); // 0x14212B2E0

u32 BnlWsPollActive_141F81360(void* wsObj, u8* outYield);        // 0x141F81360
void* BnlWsCopyEndpoint_140371970(void* dst, void* src);         // 0x140371970
BnlWsHandshakeObj* BnlWsHandshakeCtor_141F83190(void* mem, void* epA, void* epB); // 0x141F83190
void BnlWsApplyCustomHandler_141F88C30(BnlWsHandshakeObj* hs);   // 0x141F88C30
void BnlWsHandshakeTick_141F87010(BnlWsHandshakeObj* hs, u8* outYield); // 0x141F87010
void BnlWsOnConnected_141F80D40(void* wsObj);                    // 0x141F80D40
void BnlWsServerSendResponse_141F84A50(BnlWsHandshakeObj* hs, void* a2, void* a3, void* a4, u64 a5); // 0x141F84A50
void BnlWsServerReadHeaders_141F884E0(BnlWsHandshakeObj* hs);    // 0x141F884E0
void BnlWsServerStart_141F88D10(BnlWsHandshakeObj* hs);          // 0x141F88D10
void BnlWsClientStart_141F87590(BnlWsHandshakeObj* hs, void* a2, void* a3, void* a4, void* a5, void* a6); // 0x141F87590
void BnlWsClientFinish_141F86700(BnlWsHandshakeObj* hs, void* a2, void* a3, void* a4); // 0x141F86700

void BnlTelemetryTransportCtorSingle_140395780(void* dst, void* cfg, i32 count, void* ctx, void* ep); // 0x140395780
void BnlTelemetryTransportCtorMulti_140395490(void* dst, void* cfg, void* ctx, BnlPreStrVec24* eps); // 0x140395490
void BnlPreStrVecReserve_140213950(BnlPreStrVec24* vec);         // 0x140213950
void BnlPreStrMoveCtor_14027D160(BnlPreStr40* dst, BnlPreStr40* src); // 0x14027D160

void BnlSChannelLogError_141FC1B20(void* ctxObj, u64 level, const char* msg); // 0x141FC1B20
BnlSChannelApiHolder* BnlSChannelGetApi_141FC8360();             // 0x141FC8360
void BnlSChannelFilterBaseCtor_141FC7080(void* dst, u64 role, Db2SharedPtrPair* weakPair); // 0x141FC7080

void BnlMutexInit_1404E0D20(void* lockWord);                     // 0x1404E0D20

u32 TelemetryGetLogLevel_140372970();                            // 0x140372970
void TelemetryWriteLog_1404EA0C0(const char* cat, i32 level, const char* file, i32 line, const char* msg); // 0x1404EA0C0
void TelemetrySetThreadName_1404E0F30();                         // 0x1404E0F30
void TelemetrySetThreadPriority_1404E10D0(u32 prio);             // 0x1404E10D0
void TelemetrySleepMs_1404E11C0(u64 ms);                         // 0x1404E11C0
std::int64_t TelemetryNowMs_1404E4890();                         // 0x1404E4890
void TelemetryYieldThread_1404E1310();                           // 0x1404E1310

u8 PbIsStartupStarted_1403CD550();                               // 0x1403CD550
u8 PbIsStartupComplete_1403CD540();                              // 0x1403CD540
void* PbLogMsgCtor_1403CC940(void* buf, u64 level, const char* file, u64 line); // 0x1403CC940
void* PbLogMsgAppend_1403CD170(void* msg, const char* text);     // 0x1403CD170
void PbLogFinisher_1403CCB30(i32* finisher, void* msg);          // 0x1403CCB30
void PbLogMsgDtor_1403CCA70(void* buf);                          // 0x1403CCA70
void PbVerifyVersion_1403CD950(u64 minVer, u64 curVer, const char* file); // 0x1403CD950
void PbConnectSuccessInitFields_1403C4340(PbConnectSuccessObj104* obj); // 0x1403C4340
void PbRegisterShutdown_1403CD570(void* fn);                     // 0x1403CD570
void PbConnectSuccessShutdown_1403C4660();                       // 0x1403C4660
}

// 0x142564410 (591B) — Find an existing HTTPFetcherHost or allocate and link a new one
BnlHttpHostObj8** BnlHttpFetcherFindOrCreateHost(BnlHttpFetcherObj8* fetcher, BnlHttpHostObj8** outHost,
                                                 const BnlHttpAddr28* addr, const void* urlBuf,
                                                 u64 connTag, u8 useProxy) {
    static constexpr const char* kHttpFetcherSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
    static constexpr const char* kHostListNodeTag =
        ".?AU?$list_node@V?$intrusive_ptr@UHTTPFetcherHost@bnl@@@blz@@@blz@@";

    BnlHttpListNode24* sentinel = reinterpret_cast<BnlHttpListNode24*>(&fetcher->hostList);
    BnlHttpListNode24* cur = fetcher->hostList.head;
    while (cur != sentinel) {
        auto* host = static_cast<BnlHttpHostObj8*>(cur->value);
        if (BnlHttpAddrEquals_142570850(&host->addr, addr) && host->connectionTag == connTag) {
            *outHost = host;
            if (host) {
                _InterlockedIncrement(&host->refCount);
            }
            return outHost;
        }
        cur = cur->next;
    }

    auto* newHost = static_cast<BnlHttpHostObj8*>(
        BnlAllocTag_14020A0E0(360, 9, kHttpFetcherSrc, BnlHashTag(kHttpFetcherSrc), 1808));
    if (newHost) {
        newHost->refCount = 0;
        newHost->vtable = g_httpHostVtable_14297B260;
        newHost->addr = *addr;
        const auto* url = static_cast<const BnlUrlTempBuf8*>(urlBuf);
        BnlUrlCopyHost_14212B2E0(newHost->urlBuf, 0, 0, url->hostCopy, 0, 0, 0, 0);
        newHost->useProxy = useProxy;
        auto* activeSelf = reinterpret_cast<BnlHttpListNode24*>(&newHost->activeList);
        newHost->activeList.tail = activeSelf;
        newHost->activeList.head = activeSelf;
        newHost->activeList.count = 0;
        auto* queuedSelf = reinterpret_cast<BnlHttpListNode24*>(&newHost->queuedList);
        newHost->queuedList.tail = queuedSelf;
        newHost->queuedList.head = queuedSelf;
        newHost->queuedList.count = 0;
        newHost->connectionTag = connTag;
        for (i32 i = 0; i < 5; ++i) {
            newHost->tailFields[i] = 0;
        }
    }

    auto* node = static_cast<BnlHttpListNode24*>(
        BnlAllocNode_14020B0A0(24, 11, kHostListNodeTag, BnlHashTag(kHostListNodeTag), -6, 0));
    if (node) {
        node->value = newHost;
        if (newHost) {
            _InterlockedIncrement(&newHost->refCount);
        }
    }

    node->prev = fetcher->hostList.tail;
    node->next = sentinel;
    fetcher->hostList.tail = node;
    node->prev->next = node;
    ++fetcher->hostList.count;

    auto* inserted = static_cast<BnlHttpHostObj8*>(fetcher->hostList.tail->value);
    *outHost = inserted;
    if (inserted) {
        _InterlockedIncrement(&inserted->refCount);
    }
    return outHost;
}

// 0x142564990 (969B) — Queue a new HTTP fetch request onto DNS resolution or direct host queue
u64 BnlHttpFetcherQueueRequest(Db2SharedPtrPair* weakFetcher, BnlHttpRequestObj8** reqPtr) {
    static constexpr const char* kHttpFetcherSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";

    auto* ctrl = static_cast<BnlRefCtrlBlock8*>(weakFetcher->ctrl);
    if (ctrl) {
        bool locked = false;
        while (true) {
            const long cur = ctrl->strongRefs;
            if (cur == 0) {
                break;
            }
            if (_InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur) == cur) {
                locked = true;
                break;
            }
        }
        if (locked) {
            auto* fetcher = static_cast<BnlHttpFetcherObj8*>(weakFetcher->obj);
            if (fetcher) {
                BnlHttpRequestObj8* req = *reqPtr;
                bool queuedForDns = false;
                if (req->resolvedAddr.family == 0u) {
                    BnlHttpAddr28 parsed{};
                    if (req->hostStr) {
                        BnlHttpParseIpAddr_142570940(&parsed, req->hostStr);
                    }
                    if (!req->hostStr || parsed.family == 0u) {
                        BnlLogBuf8 log{};
                        log.fmt = "HTTP: new fetch request ID %d (%s), starting name resolution";
                        log.outBuf = log.storage;
                        log.capacity = 512;
                        log.level = 0;
                        log.category = "Downloader";
                        BnlLogBegin_1403DF830(&log, kHttpFetcherSrc, 2116);
                        void* s1 = BnlLogArgU64_1403DDEB0(&log, (*reqPtr)->requestId);
                        BnlLogArgUrl_142586DD0(s1, (*reqPtr)->urlObj);
                        BnlLogEnd_1403DFB00(&log);
                        BnlLogFlush_1403DDFD0(&log);
                        BnlHttpListPush_14255F760(&fetcher->dnsQueue, reqPtr);
                        if (fetcher->dnsQueue.count == 1ULL) {
                            BnlHttpStartDns_142567950(fetcher->dnsQueue.head->value);
                        }
                        queuedForDns = true;
                    } else {
                        u32 port = req->portNum;
                        if (port == 0u) {
                            port = 80u;
                            if (req->schemeStr && BnlStrEqualsIgnoreCase_1403E00F0(req->schemeStr, g_httpsSchemeTag_1425F55D4) != 0u) {
                                port = 443u;
                            }
                        }
                        parsed.port = port;
                        req->resolvedAddr = parsed;
                        req = *reqPtr;
                    }
                }

                if (!queuedForDns) {
                    const u8 useProxy = req->proxyFlags & 1u;
                    BnlUrlTempBuf8 urlTemp{};
                    BnlUrlInitHost_14212B630(&urlTemp, req->hostStr);

                    BnlHttpHostObj8* host = nullptr;
                    BnlHttpFetcherFindOrCreateHost(fetcher, &host, &(*reqPtr)->resolvedAddr,
                                                   &urlTemp, (*reqPtr)->connectionTag, useProxy);
                    if (urlTemp.heapBuf) {
                        BnlFree_14020A400(urlTemp.heapBuf);
                    }

                    BnlLogBuf8 log{};
                    log.fmt = "HTTP: new fetch request ID %d (%s, %s), queued for '%s' (%s)";
                    log.outBuf = log.storage;
                    log.capacity = 512;
                    log.level = 0;
                    log.category = "Downloader";
                    BnlLogBegin_1403DF830(&log, kHttpFetcherSrc, 2136);
                    void* s1 = BnlLogArgU64_1403DDEB0(&log, (*reqPtr)->requestId);
                    void* s2 = BnlLogArgUrl_142586DD0(s1, (*reqPtr)->urlObj);
                    void* s3 = BnlLogArgStr_1403DDDA0(s2, useProxy ? "proxy" : "no proxy");
                    void* s4 = BnlLogArgStr_1403DDDA0(s3, host->hostName);
                    BnlLogArgAddr_1425712C0(s4, &host->addr);
                    BnlLogEnd_1403DFB00(&log);
                    BnlLogFlush_1403DDFD0(&log);

                    BnlHttpListPush_14255F760(&host->queuedList, reqPtr);
                    BnlHttpPumpQueue_142564D60(fetcher);

                    if (_InterlockedExchangeAdd(&host->refCount, -1) == 1) {
                        auto* hostIntrusive = reinterpret_cast<BnlIntrusiveObj8*>(host);
                        using DtorFn = void (*)(BnlIntrusiveObj8*, u64);
                        reinterpret_cast<DtorFn>(hostIntrusive->vtable[0])(hostIntrusive, 1);
                    }
                }
            }
            ReleaseStrongCtrlBnl(ctrl);
        }
    }

    auto* finalCtrl = static_cast<BnlRefCtrlBlock8*>(weakFetcher->ctrl);
    if (finalCtrl) {
        const long prev = _InterlockedExchangeAdd(&finalCtrl->weakRefs, -1);
        if (prev == 1) {
            using Fn = void (*)(BnlRefCtrlBlock8*);
            reinterpret_cast<Fn>(finalCtrl->vtable[3])(finalCtrl);
        }
        return static_cast<u32>(prev - 1);
    }
    return 0;
}

// 0x141F80E50 (871B) — Poll WebSocketImpl client/server handshake state machine
u32 BnlWebSocketPollState(void* wsObj) {
    static constexpr const char* kWsSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\lib-websocket\\1.15.8\\src\\websocket_impl.cpp";

    auto* ws = static_cast<BnlWebSocketState8*>(wsObj);
    while (true) {
        u8 shouldYield = 1u;
        const i32 st = ws->state;
        if (st == 1) {
            const u32 rc = BnlWsPollActive_141F81360(ws, &shouldYield);
            if (rc != 0u) {
                return rc;
            }
            if (shouldYield != 0u) {
                return 0u;
            }
            continue;
        }
        if (st == 3) {
            return 1u;
        }
        if (st == 4) {
            return 2u;
        }
        if (st != 0 && st != 2) {
            return 0u;
        }

        using IsServerFn = u8 (*)(BnlWebSocketState8*);
        const u8 isServer = reinterpret_cast<IsServerFn>(ws->vtable[5])(ws);
        if (ws->state == 0) {
            if (isServer != 0u) {
                if (!ws->handshake) {
                    void* mem = BnlAllocTag_14020A0E0(576, 11, kWsSrc, BnlHashTag(kWsSrc), 100);
                    if (mem) {
                        u8 epB[40]{};
                        u8 epA[64]{};
                        void* b = BnlWsCopyEndpoint_140371970(epB, ws->streamB);
                        void* a = BnlWsCopyEndpoint_140371970(epA, ws->streamA);
                        ws->handshake = BnlWsHandshakeCtor_141F83190(mem, a, b);
                    } else {
                        ws->handshake = nullptr;
                    }
                    const u64 handlerAddr = ((ws->customHandlerTag & 1ULL) != 0ULL)
                        ? (ws->customHandlerTag & ~1ULL)
                        : reinterpret_cast<u64>(&ws->customHandlerTag);
                    if (handlerAddr != 0ULL) {
                        BnlWsApplyCustomHandler_141F88C30(ws->handshake);
                    }
                }
                BnlWsHandshakeTick_141F87010(ws->handshake, &shouldYield);
                const i32 phase = ws->handshake->phase;
                if (phase == 0) {
                    BnlWsServerStart_141F88D10(ws->handshake);
                } else if (phase == 1) {
                    BnlWsServerReadHeaders_141F884E0(ws->handshake);
                    shouldYield = 0u;
                } else if (phase == 6) {
                    BnlWsServerSendResponse_141F84A50(ws->handshake, ws->arg136, ws->arg176, ws->arg96, 0);
                    shouldYield = 0u;
                } else if (phase == 7) {
                    BnlWsOnConnected_141F80D40(ws);
                    shouldYield = 0u;
                } else if (phase == 8) {
                    ws->state = 4;
                    return 2u;
                }
            } else {
                if (!ws->handshake) {
                    void* mem = BnlAllocTag_14020A0E0(576, 11, kWsSrc, BnlHashTag(kWsSrc), 163);
                    if (mem) {
                        u8 epB[64]{};
                        u8 epA[40]{};
                        void* b = BnlWsCopyEndpoint_140371970(epB, ws->streamB);
                        void* a = BnlWsCopyEndpoint_140371970(epA, ws->streamA);
                        ws->handshake = BnlWsHandshakeCtor_141F83190(mem, a, b);
                    } else {
                        ws->handshake = nullptr;
                    }
                }
                BnlWsHandshakeTick_141F87010(ws->handshake, &shouldYield);
                const i32 phase = ws->handshake->phase;
                if (phase == 0) {
                    BnlWsClientStart_141F87590(ws->handshake, ws->arg136, ws->arg176, ws->arg96, ws->arg256, ws->arg216);
                    shouldYield = 0u;
                } else if (phase == 4) {
                    BnlWsClientFinish_141F86700(ws->handshake, ws->arg136, ws->arg176, ws->arg96);
                    shouldYield = 0u;
                } else if (phase == 7) {
                    BnlWsOnConnected_141F80D40(ws);
                    shouldYield = 0u;
                } else if (phase == 8) {
                    ws->state = 4;
                    return 2u;
                }
            }
        }
        if (shouldYield != 0u) {
            return 0u;
        }
    }
}

// 0x14037F6F0 (843B) — Build single- or multi-endpoint shared telemetry transport
Db2SharedPtrPair* BnlTelemetryBuildSharedTransport(void* serviceObj, Db2SharedPtrPair* outPtr, const void* endpointMap) {
    static constexpr const char* kSharedPtrHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
    static constexpr const char* kCharTag = ".D";
    static constexpr const char* kStringVecTag =
        ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@";

    auto* svc = static_cast<BnlTelemetryService8*>(serviceObj);
    const auto* mapWrap = static_cast<const BnlEndpointMapWrap*>(endpointMap);
    BnlEndpointMapHead* mapHead = mapWrap->head;

    if (mapHead->count == 1ULL) {
        auto* firstVal = static_cast<BnlIntrusiveObj8*>(mapHead->first->valueObj);
        BnlPreStr40 endpointStr{};
        using GetEpFn = BnlPreStr40* (*)(BnlIntrusiveObj8*, BnlPreStr40*);
        BnlPreStr40* ep = reinterpret_cast<GetEpFn>(firstVal->vtable[3])(firstVal, &endpointStr);

        auto* block = static_cast<BnlSharedTransport160*>(
            BnlAllocTag_14020A0E0(160, 11, kSharedPtrHdr, BnlHashTag(kSharedPtrHdr), 920));
        if (block) {
            block->vtable = g_telemetryTransportVtable_1426A6150;
            block->strongRefs = 1;
            block->weakRefs = 1;
            BnlTelemetryTransportCtorSingle_140395780(block->payload, svc->configObj, 1, svc->transportCtx, ep);
        }
        outPtr->ctrl = block;
        outPtr->obj = block ? block->payload : nullptr;
        if (endpointStr.capFlags >= 0) {
            BnlFreeTag_14020B190(endpointStr.data, kCharTag, 4294967290ULL);
        }
        return outPtr;
    }

    BnlPreStrVec24 epVec{};
    BnlPreStrVecReserve_140213950(&epVec);

    BnlEndpointTreeNode* sentinel = reinterpret_cast<BnlEndpointTreeNode*>(mapHead);
    BnlEndpointTreeNode* node = mapHead->first;
    while (node != sentinel) {
        auto* valObj = static_cast<BnlIntrusiveObj8*>(node->valueObj);
        BnlPreStr40 tmpStr{};
        using GetEpFn = BnlPreStr40* (*)(BnlIntrusiveObj8*, BnlPreStr40*);
        BnlPreStr40* ep = reinterpret_cast<GetEpFn>(valObj->vtable[3])(valObj, &tmpStr);

        if (epVec.count == (epVec.capFlags & 0x7FFFFFFFFFFFFFFFULL)) {
            BnlPreStrVecReserve_140213950(&epVec);
        }
        BnlPreStr40* dst = &epVec.data[epVec.count];
        if (dst) {
            BnlPreStrMoveCtor_14027D160(dst, ep);
        }
        ++epVec.count;

        if (tmpStr.capFlags >= 0) {
            BnlFreeTag_14020B190(tmpStr.data, kCharTag, 4294967290ULL);
        }

        if (node->right) {
            node = node->right;
            while (node->left) {
                node = node->left;
            }
        } else {
            BnlEndpointTreeNode* parent = node->parent;
            while (node == parent->right) {
                node = parent;
                parent = parent->parent;
            }
            if (node->right != parent) {
                node = parent;
            }
        }
    }

    auto* block = static_cast<BnlSharedTransport160*>(
        BnlAllocTag_14020A0E0(160, 11, kSharedPtrHdr, BnlHashTag(kSharedPtrHdr), 920));
    if (block) {
        block->vtable = g_telemetryTransportVtable_1426A6150;
        block->strongRefs = 1;
        block->weakRefs = 1;
        BnlTelemetryTransportCtorMulti_140395490(block->payload, svc->configObj, svc->transportCtx, &epVec);
    }
    outPtr->ctrl = block;
    outPtr->obj = block ? block->payload : nullptr;

    for (u64 i = 0; i < epVec.count; ++i) {
        if (epVec.data[i].capFlags >= 0) {
            BnlFreeTag_14020B190(epVec.data[i].data, kCharTag, 4294967290ULL);
        }
    }
    if ((epVec.capFlags & 0x8000000000000000ULL) == 0ULL) {
        BnlFreeTag_14020B190(epVec.data, kStringVecTag, 4294967290ULL);
    }
    return outPtr;
}

// 0x141FC4A20 (777B) — Acquire SChannel client credentials and allocate TLS filter
void** BnlSChannelCreateClientFilter(void* ctxObj, void** outFilter, i32 filterRole) {
    static constexpr const char* kUniquePtrHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";

    if (filterRole == 0) {
        BnlSChannelLogError_141FC1B20(ctxObj, 1, "Server Filter For SChannel Is Not Supported");
        *outFilter = nullptr;
        return outFilter;
    }
    if (filterRole != 1) {
        *outFilter = nullptr;
        return outFilter;
    }

    BnlSChannelCred80 cred{};
    cred.version = 4u;
    cred.enabledProtocols = 2688u;
    cred.flags = 0x18u;

    u64 credHandle[2]{};
    u64 expiry = 0;
    BnlSChannelApiHolder* api = BnlSChannelGetApi_141FC8360();
    const u32 secRc = api->table->acquireCredentialsHandleA(
        nullptr, "Microsoft Unified Security Protocol Provider", 2u, nullptr,
        &cred, nullptr, nullptr, credHandle, &expiry);
    if (secRc != 0u) {
        BnlSChannelLogError_141FC1B20(ctxObj, 1, "schannel AcquireCredentialsHandle_fail");
        *outFilter = nullptr;
        return outFilter;
    }

    auto* ctx = static_cast<BnlSChannelContext8*>(ctxObj);
    auto lockWeak = [](void* ptr, BnlRefCtrlBlock8* ctrl) -> void* {
        if (!ctrl) {
            return ptr;
        }
        long cur = ctrl->strongRefs;
        while (cur != 0) {
            const long prev = _InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur);
            if (prev == cur) {
                return ptr;
            }
            cur = prev;
        }
        return nullptr;
    };

    void* objA = lockWeak(ctx->weakObjA, ctx->weakCtrlA);
    BnlRefCtrlBlock8* ctrlA = ctx->weakCtrlA;
    void* objB = lockWeak(ctx->weakObjB, ctx->weakCtrlB);
    BnlRefCtrlBlock8* ctrlB = ctx->weakCtrlB;

    auto* filter = static_cast<BnlSChannelFilter160*>(
        BnlAllocTag_14020A0E0(160, 11, kUniquePtrHdr, BnlHashTag(kUniquePtrHdr), 487));
    if (filter) {
        Db2SharedPtrPair pairA{ objA, ctrlA };
        BnlSChannelFilterBaseCtor_141FC7080(filter, 1, &pairA);
        filter->role = 1u;
        filter->vtable = g_schannelFilterVtable_1428C4DC8;
        filter->weakObjB = objB;
        filter->weakCtrlB = ctrlB;
        filter->credHandle[0] = credHandle[0];
        filter->credHandle[1] = credHandle[1];
        filter->handshakeDone = 0u;
        filter->stateA[0] = 0;
        filter->stateA[1] = 0;
        filter->stateB[0] = 0;
        filter->stateB[1] = 0;
        filter->stateFlags = 0u;
        filter->flag78 = 0u;
        for (i32 i = 0; i < 4; ++i) {
            filter->tail[i] = 0;
        }
        *outFilter = filter;
    } else {
        *outFilter = nullptr;
        ReleaseStrongCtrlBnl(ctrlB);
        ReleaseStrongCtrlBnl(ctrlA);
    }
    return outFilter;
}

// 0x141F1DD60 (403B) — Allocate and initialize a UrlCurl object and its shared state block
void** BnlUrlCurlCreateInstance(void** outUrlObj) {
    static constexpr const char* kUrlCurlSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\url\\url_impl\\curl\\url_curl.cpp";
    static constexpr const char* kSharedPtrHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";

    auto* obj = static_cast<BnlUrlCurlObj160*>(
        BnlAllocTag_14020A0E0(160, 11, kUrlCurlSrc, BnlHashTag(kUrlCurlSrc), 81));
    if (!obj) {
        *outUrlObj = nullptr;
        return outUrlObj;
    }

    obj->vtable = g_urlCurlVtable_1428ACD60;
    obj->listAHead = 0;
    obj->listAPrev = &obj->listAHead;
    obj->listANext = &obj->listAHead;
    obj->flag20 = 0;
    obj->f28 = 0;

    auto* shared = static_cast<BnlUrlCurlShared56*>(
        BnlAllocTag_14020A0E0(56, 11, kSharedPtrHdr, BnlHashTag(kSharedPtrHdr), 920));
    if (shared) {
        shared->vtable = g_urlCurlSharedVtable_1428ACE20;
        shared->strongRefs = 1;
        shared->weakRefs = 1;
        shared->f10 = 0;
        shared->f18 = 0;
        shared->f20 = 0;
        shared->f28 = 0;
        shared->lockWord = 0;
        BnlMutexInit_1404E0D20(&shared->lockWord);
    }

    obj->sharedCtrl = shared;
    obj->sharedPayload = shared ? static_cast<void*>(&shared->f10) : nullptr;
    obj->f40[0] = 0;
    obj->f40[1] = 0;
    obj->f40[2] = 0;
    obj->f40[3] = 0;
    obj->listBHead = 0;
    obj->listBPrev = &obj->listBHead;
    obj->listBNext = &obj->listBHead;
    obj->flag78 = 0;
    obj->f80 = 0;
    obj->f88 = 0;
    obj->flag90 = 0;
    obj->f98 = 0;
    *outUrlObj = obj;
    return outUrlObj;
}

// 0x1418C6830 (403B) — Initialize and swap global 384-byte shared state block
u64 BnlInitGlobalSharedState384() {
    static constexpr const char* kSharedPtrHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";

    auto* blk = static_cast<BnlSharedStateBlock384*>(
        BnlAllocTag_14020A0E0(384, 11, kSharedPtrHdr, BnlHashTag(kSharedPtrHdr), 920));
    if (blk) {
        blk->vtable = g_sharedStateVtable_142813BE8;
        blk->strongRefs = 1;
        blk->weakRefs = 1;
        BnlMemset_1404FFA10(blk->entries, 0, 368);
        for (i32 i = 0; i < 2; ++i) {
            BnlSharedStateEntry168& e = blk->entries[i];
            e.f00 = 0;
            e.f08 = 0;
            e.f10 = 0;
            e.f18 = 8;
            e.f20 = 0;
            e.f28 = 0;
            e.f30 = 1065353216u;
            e.f38 = 0;
            e.f40 = 0;
            e.f48 = 0;
            e.strAPtr = e.strAInline;
            e.strALen = 0;
            e.strACap = 0x800000000000000FULL;
            e.strAInline[0] = '\0';
            e.strBPtr = e.strBInline;
            e.strBLen = 0;
            e.strBCap = 0x800000000000000FULL;
            e.strBInline[0] = '\0';
            e.fA0 = 0;
            e.fA4 = 0;
            e.fA6 = 0;
        }
        blk->listNext = &blk->listNext;
        blk->listPrev = &blk->listNext;
        blk->listCount = 0;
        blk->tailPtr = 0;
    }

    BnlRefCtrlBlock8* oldCtrl = g_globalSharedStateCtrl_1431EFE20;
    void* newPayload = blk ? static_cast<void*>(blk->entries) : nullptr;
    g_globalSharedStatePtr_1431EFE18 = newPayload;
    g_globalSharedStateCtrl_1431EFE20 = reinterpret_cast<BnlRefCtrlBlock8*>(blk);
    if (oldCtrl) {
        ReleaseStrongCtrlBnl(oldCtrl);
    }
    return reinterpret_cast<u64>(newPayload);
}

// 0x14256F710 (398B) — Send bytes over a standard WinSock socket and map WSA errors
u32 BnlStandardSocketSend(void* netObj, u64 socketFd, const void* dataBuf, u64* inOutLen) {
    static constexpr const char* kSockNetSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardSocketNetwork.cpp";
    (void)netObj;

    const i32 sent = send(static_cast<std::uintptr_t>(socketFd),
                          static_cast<const char*>(dataBuf),
                          static_cast<int>(*inOutLen), 0);
    if (sent != -1) {
        *inOutLen = static_cast<u64>(sent);
        return 0u;
    }

    const i32 wsaErr = WSAGetLastError();
    if (wsaErr != 10035) {
        i32 errBox = wsaErr;
        BnlLogBuf8 log{};
        log.fmt = "error sending data to socket descriptor %d: %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Downloader";
        BnlLogBegin_1403DF830(&log, kSockNetSrc, 754);
        void* s1 = BnlLogArgU64_1403DDEB0(&log, socketFd);
        BnlLogArgSockErr_142578700(&errBox, s1);
        BnlLogEnd_1403DFB00(&log);
        BnlLogFlush_1403DDFD0(&log);
        if (wsaErr == 10009 || wsaErr == 10022) {
            return 6u;
        }
    }

    switch (wsaErr) {
        case 10035:
            return 16u;
        case 10054:
            return 10u;
        case 10057:
            return 3u;
        case 10055:
            return 7u;
        default:
            return 2u;
    }
}

// 0x14039DFA0 (398B) — Telemetry ServiceThreadInternal main pump and drain loop
void BnlServiceThreadMain(void* threadObj) {
    static constexpr const char* kSvcThreadSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\service_thread_internal.cpp";

    auto* st = static_cast<BnlServiceThreadState8*>(threadObj);
    if (TelemetryGetLogLevel_140372970() != 0u && static_cast<i32>(TelemetryGetLogLevel_140372970()) <= 1) {
        TelemetryWriteLog_1404EA0C0("Telemetry", 1, kSvcThreadSrc, 55,
                                    "ServiceThreadInternal: entered thread main");
    }
    if (st->threadNameFlag != 0ULL) {
        TelemetrySetThreadName_1404E0F30();
    }
    TelemetrySetThreadPriority_1404E10D0(st->threadPriority);
    InvokeSmallCallback40(&st->onEnter);

    using BoolVfn = u8 (*)(BnlIntrusiveObj8*);
    using VoidVfn = void (*)(BnlIntrusiveObj8*);

    while (!reinterpret_cast<BoolVfn>(st->serviceObj->vtable[27])(st->serviceObj)) {
        if (st->running == 0u) {
            break;
        }
        reinterpret_cast<VoidVfn>(st->serviceObj->vtable[7])(st->serviceObj);
        reinterpret_cast<VoidVfn>(st->pumpObj->vtable[2])(st->pumpObj);
        TelemetrySleepMs_1404E11C0(st->sleepIntervalMs);
    }

    const std::int64_t deadline = TelemetryNowMs_1404E4890() + st->drainTimeoutMs;
    while (reinterpret_cast<BoolVfn>(st->serviceObj->vtable[7])(st->serviceObj)) {
        if (TelemetryNowMs_1404E4890() >= deadline) {
            break;
        }
        reinterpret_cast<VoidVfn>(st->pumpObj->vtable[2])(st->pumpObj);
        TelemetryYieldThread_1404E1310();
    }

    InvokeSmallCallback40(&st->onExit);
    if (TelemetryGetLogLevel_140372970() != 0u && static_cast<i32>(TelemetryGetLogLevel_140372970()) <= 1) {
        TelemetryWriteLog_1404EA0C0("Telemetry", 1, kSvcThreadSrc, 91,
                                    "ServiceThreadInternal: exiting thread main");
    }
}

// 0x1403C44D0 (397B) — Initialize ConnectSuccess protobuf default instance and shutdown hook
void PbConnectSuccessInitDefaultInstance() {
    static constexpr const char* kConnectPbSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\connect_success.pb.cc";

    if (g_pbConnectSuccessInitFlag_142CB0341 != 0u) {
        return;
    }
    g_pbConnectSuccessInitFlag_142CB0341 = 1u;

    i32 logFinisher = 0;
    u8 msgBuf[72]{};

    if (!PbIsStartupStarted_1403CD550()) {
        void* m = PbLogMsgCtor_1403CC940(msgBuf, 3, kConnectPbSrc, 35);
        void* m2 = PbLogMsgAppend_1403CD170(
            m, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        PbLogFinisher_1403CCB30(&logFinisher, m2);
        PbLogMsgDtor_1403CCA70(msgBuf);
    }

    if (PbIsStartupComplete_1403CD540()) {
        void* m = PbLogMsgCtor_1403CC940(msgBuf, 3, kConnectPbSrc, 36);
        void* m2 = PbLogMsgAppend_1403CD170(
            m, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        PbLogFinisher_1403CCB30(&logFinisher, m2);
        PbLogMsgDtor_1403CCA70(msgBuf);
    }

    PbVerifyVersion_1403CD950(2006001ULL, 2006000ULL, kConnectPbSrc);

    auto* inst = static_cast<PbConnectSuccessObj104*>(
        BnlAllocTag_14020A0E0(104, 11, kConnectPbSrc, BnlHashTag(kConnectPbSrc), 39));
    if (inst) {
        inst->vtable = g_pbConnectSuccessVtable_1426AAD98;
        inst->inlineStrPtr = inst->inlineStrBuf;
        inst->inlineStrLen = 0;
        inst->inlineStrCap = 0x800000000000000FULL;
        inst->inlineStrBuf[0] = '\0';
        PbConnectSuccessInitFields_1403C4340(inst);
    }
    g_pbConnectSuccessDefault_142CB0328 = inst;
    PbRegisterShutdown_1403CD570(reinterpret_cast<void*>(&PbConnectSuccessShutdown_1403C4660));
}

} // namespace wow
