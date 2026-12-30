#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <winsock2.h>
#include <windows.h>
#include <wincrypt.h>

#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char* kUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kTelEnvPbPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_envelope.pb.h";
static constexpr const char* kRetryPolicyPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\retry_policy.cpp";
static constexpr const char* kStdSockNetPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardSocketNetwork.cpp";
static constexpr const char* kMsgProcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\message_processor.cpp";
static constexpr const char* kMsgEnqPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\message_enqueuer.cpp";
static constexpr const char* kNetAcceptorPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkAcceptor.cpp";
static constexpr const char* kDlServerSetPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";

static u32 Fnv1aCstrNet13(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BnlLogBuf13 {
    u64 field00;                   // +0x00
    const char* fmt;               // +0x08
    char* outBuf;                  // +0x10
    u64 capacity;                  // +0x18
    u64 field20;                   // +0x20
    i32 level;                     // +0x28
    u32 pad2C;                     // +0x2C
    const char* category;          // +0x30
    char storage[528];             // +0x38
};

struct BnlSsoStr40_13 {
    char* data;                    // +0x00
    u64 length;                    // +0x08
    std::int64_t capFlags;         // +0x10
    char inlineBuf[16];            // +0x18
};
static_assert(sizeof(BnlSsoStr40_13) == 40, "BnlSsoStr40_13 size");

struct BnlStringVec24_13 {
    BnlSsoStr40_13* data;          // +0x00
    u64 count;                     // +0x08
    u64 capFlags;                  // +0x10
};
static_assert(sizeof(BnlStringVec24_13) == 24, "BnlStringVec24_13 size");

struct BnlSubjectAltNames48_13 {
    BnlStringVec24_13 dnsNames;    // +0x00
    BnlStringVec24_13 ipAddrs;     // +0x18 (24)
};
static_assert(sizeof(BnlSubjectAltNames48_13) == 48, "BnlSubjectAltNames48_13 size");

struct BnlLoggerVtbl13 {
    void** vtable;                 // +0x00 (+8 = log)
};

struct BnlRefCtrl13 {
    void** vtable;                 // +0x00 (+16 = dispose, +24 = destroy)
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
};

struct BnlSharedFuncCtrl56_13 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    u64 funcTag;                   // +0x10 (16)
    u64 payload18[4];              // +0x18..+0x37
};
static_assert(sizeof(BnlSharedFuncCtrl56_13) == 56, "BnlSharedFuncCtrl56_13 size");

struct BnlFunctorInfo24_13 {
    u64 size;                      // +0x00
    u64 align;                     // +0x08
    u8 isNothrowMove;              // +0x10
};

struct BnlCallbackHolder13 {
    u8 pad00[40];                  // +0x00..+0x27
    void* callbackPtr;             // +0x28 (40)
    BnlRefCtrl13* callbackCtrl;    // +0x30 (48)
};
static_assert(offsetof(BnlCallbackHolder13, callbackCtrl) == 48, "BnlCallbackHolder13::callbackCtrl");

struct TelemetryEnvelopeMsg13 {
    u8 pad00[48];                  // +0x00..+0x2F
    u32 hasBits;                   // +0x30 (48)
    u32 pad34;                     // +0x34
    u8 pad38[24];                  // +0x38..+0x4F
    BnlSsoStr40_13* programStr;    // +0x50 (80)
};
static_assert(offsetof(TelemetryEnvelopeMsg13, hasBits) == 48, "TelemetryEnvelopeMsg13::hasBits");
static_assert(offsetof(TelemetryEnvelopeMsg13, programStr) == 80, "TelemetryEnvelopeMsg13::programStr");

struct TelemetryEnvelopeBuilder13 {
    u64 pad00[18];                 // +0x00..+0x8F
    BnlSsoStr40_13 programName;    // +0x90 (qword[18])
    u64 padB8[9];                  // +0xB8..+0xFF
    TelemetryEnvelopeMsg13* msg;   // +0x100 (qword[32])
};
static_assert(offsetof(TelemetryEnvelopeBuilder13, programName) == 144, "TelemetryEnvelopeBuilder13::programName");
static_assert(offsetof(TelemetryEnvelopeBuilder13, msg) == 256, "TelemetryEnvelopeBuilder13::msg");

struct BnlTlsSessionCtrl48_13 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    u8 flag10;                     // +0x10 (16)
    u8 pad11[7];                   // +0x11..+0x17
    u64 field18;                   // +0x18 (24)
    u64 field20;                   // +0x20 (32)
    u64 field28;                   // +0x28 (40)
};
static_assert(sizeof(BnlTlsSessionCtrl48_13) == 48, "BnlTlsSessionCtrl48_13 size");

struct BnlTlsSessionObj248_13 {
    void* vtable;                  // +0x00
    u64 pad08[28];                 // +0x08..+0xE7
    void* statePtr;                // +0xE8 (qword[29])
    BnlTlsSessionCtrl48_13* ctrl;  // +0xF0 (qword[30])
};
static_assert(sizeof(BnlTlsSessionObj248_13) == 248, "BnlTlsSessionObj248_13 size");
static_assert(offsetof(BnlTlsSessionObj248_13, statePtr) == 232, "BnlTlsSessionObj248_13::statePtr");

struct TelemetryRetryPolicy13 {
    u64 pad00[2];                  // +0x00..+0x0F
    volatile std::int64_t maxMessageSize; // +0x10 (16)
};

struct TelemetryOptInt8_13 {
    i32 value;                     // +0x00
    u8 hasValue;                   // +0x04
};

struct TelemetryQueueObj13 {
    u64 pad00[2];                  // +0x00..+0x0F
    u64 pendingCount;              // +0x10 (16)
};

struct TelemetryClockVtbl13 {
    void** vtable;                 // +0x00 (+8 = now)
};

struct TelemetryConfigObj13 {
    u64 pad00;                     // +0x00
    u64 maxQueueSize;              // +0x08
    u8 pad10[168];                 // +0x10..+0xB7
    u64 batchLimit;                // +0xB8 (184)
    u64 timeoutDuration;           // +0xC0 (192)
    u8 padC8[344];                 // +0xC8..+0x21F
    TelemetryClockVtbl13* clock;   // +0x220 (544)
};
static_assert(offsetof(TelemetryConfigObj13, batchLimit) == 184, "TelemetryConfigObj13::batchLimit");
static_assert(offsetof(TelemetryConfigObj13, clock) == 544, "TelemetryConfigObj13::clock");

struct TelemetryMsgProcObj13 {
    u64 pad00;                     // +0x00
    TelemetryQueueObj13* queue;    // +0x08 (qword[1])
    u64 pad10;                     // +0x10
    TelemetryConfigObj13* config;  // +0x18 (qword[3])
    u64 pad20[17];                 // +0x20..+0xA7
    void* metrics;                 // +0xA8 (qword[21])
};
static_assert(offsetof(TelemetryMsgProcObj13, metrics) == 168, "TelemetryMsgProcObj13::metrics");

struct TelemetryBatchTree40_13 {
    u64 root;                      // +0x00
    u64 fields08[3];               // +0x08..+0x1F
    u64 count;                     // +0x20 (qword[4])
};
static_assert(sizeof(TelemetryBatchTree40_13) == 40, "TelemetryBatchTree40_13 size");

struct TelemetryEnqueuerObj13 {
    u64 pad00[3];                  // +0x00..+0x17
    void* gateState;               // +0x18 (24)
    void* metrics;                 // +0x20 (32)
};

struct TelemetryStatus20_13 {
    u32 code;                      // +0x00
    u8 extra16[16];                // +0x04..+0x13
};

struct BnlHttpBufNode40_13 {
    u64 field00;                   // +0x00
    u64 capacity;                  // +0x08
    u64 field10;                   // +0x10
    u64 field18;                   // +0x18
    u64 field20;                   // +0x20
};
static_assert(sizeof(BnlHttpBufNode40_13) == 40, "BnlHttpBufNode40_13 size");

struct BnlHttpStreamBuf96_13 {
    u64 field00;                   // +0x00
    u64 field08;                   // +0x08
    BnlHttpBufNode40_13* headNode; // +0x10 (16)
    BnlHttpBufNode40_13* tailNode; // +0x18 (24)
    u64 field20;                   // +0x20 (32)
    u64 field28;                   // +0x28 (40)
    u64 field30;                   // +0x30 (48)
    u64 field38;                   // +0x38 (56)
    u64 field40;                   // +0x40 (64)
    u64 maxChunk;                  // +0x48 (72)
    u32 flags50;                   // +0x50 (80)
    u32 pad54;                     // +0x54
    u64 field58;                   // +0x58 (88)
};
static_assert(sizeof(BnlHttpStreamBuf96_13) == 96, "BnlHttpStreamBuf96_13 size");

struct BnlHttpStreamPair16_13 {
    BnlHttpStreamBuf96_13* rawPtr;    // +0x00
    BnlHttpStreamBuf96_13* uniquePtr; // +0x08
};

struct BnlSharedSsoCtrl56_13 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    BnlSsoStr40_13 str;            // +0x10 (16)..+0x37
};
static_assert(sizeof(BnlSharedSsoCtrl56_13) == 56, "BnlSharedSsoCtrl56_13 size");

struct BnlWebSessionCtx13 {
    u64 partA[5];                  // +0x00 (qword[0..4])
    u64 partB[5];                  // +0x28 (qword[5..9])
    u64 partC[4];                  // +0x50 (qword[10..13])
    void* ownerPtr;                // +0x70 (qword[14])
    u64 field78;                   // +0x78 (qword[15])
    BnlSsoStr40_13* sharedStrPtr;  // +0x80 (qword[16])
    BnlSharedSsoCtrl56_13* ctrl;   // +0x88 (qword[17])
    u64 zeroFields[4];             // +0x90..+0xAF (qword[18..21])
    BnlSsoStr40_13 tailStr;        // +0xB0 (qword[22])
};
static_assert(offsetof(BnlWebSessionCtx13, ownerPtr) == 112, "BnlWebSessionCtx13::ownerPtr");
static_assert(offsetof(BnlWebSessionCtx13, tailStr) == 176, "BnlWebSessionCtx13::tailStr");

struct BnlSocketService13 {
    void** vtable;                 // +0x00 (+0 = dtor)
    volatile long refCount;        // +0x08
};

struct BnlStdNetAcceptorObj13 {
    void* vtable;                  // +0x00
    u64 pad08;                     // +0x08
    BnlRefCtrl13* weakCtrl;        // +0x10 (16)
    u64 pad18[4];                  // +0x18..+0x37
    BnlSocketService13* sockSvc;   // +0x38 (56)
    std::int64_t sockHandle;       // +0x40 (64)
    u8 isListening;                // +0x48 (72)
};
static_assert(offsetof(BnlStdNetAcceptorObj13, sockSvc) == 56, "BnlStdNetAcceptorObj13::sockSvc");
static_assert(offsetof(BnlStdNetAcceptorObj13, isListening) == 72, "BnlStdNetAcceptorObj13::isListening");

struct BnlResolveParentFull13 {
    u64 pad00[2];                  // +0x00..+0x0F
    u32 state10;                   // +0x10 (16)
    u32 pad14;                     // +0x14
    u64 pad18[2];                  // +0x18..+0x27
    void* serverObj;               // +0x28 (40)
    u32 errField30;                // +0x30 (48)
    u32 pad34;                     // +0x34
    u32* errPtr38;                 // +0x38 (56)
};
static_assert(offsetof(BnlResolveParentFull13, serverObj) == 40, "BnlResolveParentFull13::serverObj");
static_assert(offsetof(BnlResolveParentFull13, errField30) == 48, "BnlResolveParentFull13::errField30");
static_assert(offsetof(BnlResolveParentFull13, errPtr38) == 56, "BnlResolveParentFull13::errPtr38");

struct BnlResolveOp13 {
    u64 pad00;                     // +0x00
    u8 completed;                  // +0x08
    u8 pad09[7];                   // +0x09..+0x0F
    u32 errCode;                   // +0x10 (16)
    u32 pad14;                     // +0x14
    BnlResolveParentFull13* parent;// +0x18 (24)
    u8 resolvedAddrs[24];          // +0x20 (32)..+0x37
    u8 urlPrefix[64];              // +0x38 (56)..+0x77
};
static_assert(offsetof(BnlResolveOp13, parent) == 24, "BnlResolveOp13::parent");
static_assert(offsetof(BnlResolveOp13, resolvedAddrs) == 32, "BnlResolveOp13::resolvedAddrs");
static_assert(offsetof(BnlResolveOp13, urlPrefix) == 56, "BnlResolveOp13::urlPrefix");

static void ReleaseSharedCtrl13(BnlRefCtrl13* ctrl) noexcept {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        using VoidFn = void (*)(BnlRefCtrl13*);
        reinterpret_cast<VoidFn>(ctrl->vtable[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            reinterpret_cast<VoidFn>(ctrl->vtable[3])(ctrl);
        }
    }
}

extern "C" {
extern void* off_1426A5F68;                                                                     // 0x1426A5F68
extern BnlSsoStr40_13* qword_142CB0408;                                                         // 0x142CB0408
extern void* off_1428C4E30;                                                                     // 0x1428C4E30
extern void* off_1428C50F0;                                                                     // 0x1428C50F0
extern const u8 xmmword_142CAEE00[16];                                                          // 0x142CAEE00
extern void* off_1428ACE40;                                                                     // 0x1428ACE40
extern void* off_142980430;                                                                     // 0x142980430
extern const char aD_9[];                                                                       // 0x142BE49A0

void* sub_14020A0E0(u64 size, i32 tag, const char* file, u32 hash, i32 line);                   // 0x14020A0E0
void* sub_14020B0A0(u64 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);        // 0x14020B0A0
void sub_14020B190(void* ptr, const char* tag, u64 line);                                       // 0x14020B190
void* sub_14020A030(u64 size);                                                                  // 0x14020A030
void sub_140213950(BnlStringVec24_13* vec);                                                     // 0x140213950
void sub_140200210(BnlSsoStr40_13* dst, const char* src, u64 len);                              // 0x140200210
BnlSsoStr40_13* sub_141FC76C0(BnlSsoStr40_13* out, const void* bytes, u32 len);                 // 0x141FC76C0
void sub_14027D160(BnlSsoStr40_13* dst, const BnlSsoStr40_13* src);                             // 0x14027D160
void sub_14038E850(void* builder, Db2SharedPtrPair* outPair);                                   // 0x14038E850
void sub_140200320(BnlSsoStr40_13* dst, const char* src, u64 len);                              // 0x140200320
void sub_1403CECA0(void* msg, void* outProto);                                                  // 0x1403CECA0
void sub_141FC1740(void* obj, void* cfg);                                                       // 0x141FC1740
void sv_push_unique_1401ff710(BnlSsoStr40_13* str, u64 len);                                    // 0x1401FEB10
void sub_140381D50(TelemetryOptInt8_13* outOpt, const void* cfg, const BnlSsoStr40_13* key);    // 0x140381D50
i32 sub_140372970();                                                                            // 0x140372970
void sub_1404EA0C0(const char* cat, i32 lvl, const char* file, i32 line, const char* fmt);      // 0x1404EA0C0
u32 sub_142571300(const void* addrObj, void* outSockAddr);                                      // 0x142571300
void sub_1403DF830(void* logBuf, const char* file, u64 line);                                   // 0x1403DF830
void* sub_1403DDEB0(void* logBuf, u64 sockHandle);                                              // 0x1403DDEB0
void* sub_1425712C0(void* logBuf, const void* addrObj);                                         // 0x1425712C0
void cfgds_142579300(const i32* errPtr, void* logBuf);                                          // 0x142578700
void sub_1403DFB00(void* logBuf);                                                               // 0x1403DFB00
void strbuf_flush(void* logBuf);                                                                // 0x1403DDFD0
void sub_14037E680(TelemetryQueueObj13* queue, TelemetryBatchTree40_13* outBatch, u64 limit,
                   const u64* cutoffPair);                                                      // 0x14037E680
void cfgrt_14037d100(void* metrics, u64 remaining);                                             // 0x14037C500
void sub_14037F290(void* outBatch, TelemetryBatchTree40_13* taken);                             // 0x14037F290
void sub_1403817B0(TelemetryBatchTree40_13* tree, u64 rootNode);                                // 0x1403817B0
u8 sub_14037BF10(void* gateState);                                                              // 0x14037BF10
void sub_14037A4B0(void* enqueuer, void* outStatus, const void* nsName, const void* msgName,
                   const void* payload, u64 optArg, const void* meta);                          // 0x14037A4B0
void sub_14037C7E0(void* metrics, const void* nsName, const void* msgName);                     // 0x14037C7E0
void sub_142506E20(BnlHttpStreamBuf96_13** uniqueSlot);                                         // 0x142506E20
void cfgrt_140371970(void* dst, const void* src);                                               // 0x140371970
void sub_141E4CAE0(void* dst);                                                                  // 0x141E4CAE0
u32 sub_142576520(BnlSocketService13* sockSvc);                                                 // 0x142576520
const char* sub_14256E230(u32 errCode);                                                         // 0x14256E230
void sub_1403DDDA0(void* logBuf, const char* errStr);                                           // 0x1403DDDA0
void* sub_142586DD0(void* logBuf, const void* urlPrefix);                                       // 0x142586DD0
void sub_14255C670(void* serverObj, const void* addrList);                                      // 0x14255C670
void sub_142559F40(BnlResolveParentFull13* parent);                                             // 0x142559F40
void sub_14255A5E0(BnlResolveParentFull13* parent);                                             // 0x14255A5E0
} // extern "C"

} // namespace

// 0x141FC98E0 (991B) - Decode X.509 Subject Alternative Name DNS and IP entries
void** BnlReadSubjectNameAlternatives(void*** loggerOwner, void** outPtr, const void* certCtx) {
    const auto* cert = static_cast<const CERT_CONTEXT*>(certCtx);
    PCERT_EXTENSION ext = CertFindExtension(szOID_SUBJECT_ALT_NAME2,
                                            cert->pCertInfo->cExtension,
                                            cert->pCertInfo->rgExtension);
    CERT_ALT_NAME_INFO* altInfo = nullptr;
    DWORD decodedSize = 0;
    if (!ext || !CryptDecodeObjectEx(X509_ASN_ENCODING | PKCS_7_ASN_ENCODING,
                                     szOID_SUBJECT_ALT_NAME2,
                                     ext->Value.pbData,
                                     ext->Value.cbData,
                                     CRYPT_DECODE_ALLOC_FLAG | CRYPT_DECODE_NOCOPY_FLAG,
                                     nullptr,
                                     &altInfo,
                                     &decodedSize)) {
        *outPtr = nullptr;
        return outPtr;
    }

    u32 hash = Fnv1aCstrNet13(kUniquePtrPath);
    auto* result = static_cast<BnlSubjectAltNames48_13*>(
        sub_14020A0E0(sizeof(BnlSubjectAltNames48_13), 11, kUniquePtrPath, hash, 487));
    if (result) {
        std::memset(result, 0, sizeof(*result));
    }

    for (DWORD i = 0; i < altInfo->cAltEntry; ++i) {
        const CERT_ALT_NAME_ENTRY& entry = altInfo->rgAltEntry[i];
        if (entry.dwAltNameChoice == CERT_ALT_NAME_DNS_NAME) {
            const wchar_t* wideName = entry.pwszDNSName;
            u64 wideLen = 0;
            while (wideName[wideLen] != 0) {
                ++wideLen;
            }
            int utf8Len = WideCharToMultiByte(CP_UTF8, WC_ERR_INVALID_CHARS, wideName,
                                              static_cast<int>(wideLen), nullptr, 0, nullptr, nullptr);
            if (utf8Len == 0) {
                if (loggerOwner && *loggerOwner && **loggerOwner) {
                    auto* logger = static_cast<BnlLoggerVtbl13*>(**loggerOwner);
                    using LogFn = void (*)(BnlLoggerVtbl13*, u64, const char*);
                    reinterpret_cast<LogFn>(logger->vtable[1])(
                        logger, 1, "ReadSubjectNameAlternatives: Failed conversion from multibyte string.");
                }
                continue;
            }
            auto* utf8Buf = static_cast<char*>(sub_14020B0A0(static_cast<u64>(utf8Len) + 1, 11, nullptr, 0, -6, 0));
            WideCharToMultiByte(CP_UTF8, WC_ERR_INVALID_CHARS, wideName,
                                static_cast<int>(wideLen), utf8Buf, utf8Len, nullptr, nullptr);
            utf8Buf[utf8Len] = '\0';

            if (result->dnsNames.count == (result->dnsNames.capFlags & 0x7FFFFFFFFFFFFFFFULL)) {
                sub_140213950(&result->dnsNames);
            }
            BnlSsoStr40_13* dstSlot = &result->dnsNames.data[result->dnsNames.count];
            if (dstSlot) {
                u64 cLen = 0;
                while (utf8Buf[cLen] != '\0') {
                    ++cLen;
                }
                sub_140200210(dstSlot, utf8Buf, cLen);
            }
            ++result->dnsNames.count;
            sub_14020B190(utf8Buf, nullptr, 4294967290ULL);
        } else if (entry.dwAltNameChoice == CERT_ALT_NAME_IP_ADDRESS) {
            BnlSsoStr40_13 formatted{};
            BnlSsoStr40_13* fmtPtr = sub_141FC76C0(&formatted, entry.IPAddress.pbData, entry.IPAddress.cbData);
            u64 relIdx = static_cast<u64>(fmtPtr - result->ipAddrs.data);
            if (result->ipAddrs.count == (result->ipAddrs.capFlags & 0x7FFFFFFFFFFFFFFFULL)) {
                sub_140213950(&result->ipAddrs);
            }
            BnlSsoStr40_13* dstSlot = &result->ipAddrs.data[result->ipAddrs.count];
            if (dstSlot) {
                const BnlSsoStr40_13* srcSlot = (relIdx < result->ipAddrs.count)
                                                    ? &result->ipAddrs.data[relIdx]
                                                    : fmtPtr;
                sub_14027D160(dstSlot, srcSlot);
            }
            ++result->ipAddrs.count;
            if (formatted.capFlags >= 0) {
                sub_14020B190(formatted.data, aD_9, 4294967290ULL);
            }
        }
    }

    *outPtr = result;
    return outPtr;
}

// 0x14037DC80 (364B) - Allocate shared functor control block and replace callback slot
u64 TelemetrySharedCallbackReset(void* targetObj, u64 functorPtr) {
    auto* holder = static_cast<BnlCallbackHolder13*>(targetObj);
    u32 hash = Fnv1aCstrNet13(kSharedPtrPath);
    auto* ctrl = static_cast<BnlSharedFuncCtrl56_13*>(
        sub_14020A0E0(sizeof(BnlSharedFuncCtrl56_13), 11, kSharedPtrPath, hash, 920));
    if (ctrl) {
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->vtable = off_1426A5F68;
        ctrl->funcTag = 1;

        u64 srcAddr = functorPtr;
        bool valid = true;
        if ((*reinterpret_cast<const u8*>(functorPtr) & 1u) != 0) {
            srcAddr = (*reinterpret_cast<const u64*>(functorPtr)) & ~1ULL;
            valid = (srcAddr != 0);
        }
        if (valid) {
            auto* srcObj = reinterpret_cast<BnlLoggerVtbl13*>(srcAddr);
            using QueryFn = void (*)(void*, BnlFunctorInfo24_13*);
            using MoveFn = void (*)(void*, void*);
            BnlFunctorInfo24_13 info{};
            reinterpret_cast<QueryFn>(srcObj->vtable[2])(srcObj, &info);
            void* dstStorage = nullptr;
            if (info.isNothrowMove && info.size <= 40u && info.align <= 8u) {
                dstStorage = &ctrl->funcTag;
            } else {
                dstStorage = sub_14020B0A0(info.size, 11, nullptr, 0, -6, 0);
                if (dstStorage != &ctrl->funcTag) {
                    ctrl->funcTag = reinterpret_cast<u64>(dstStorage) | 1ULL;
                }
            }
            reinterpret_cast<MoveFn>(srcObj->vtable[4])(srcObj, dstStorage);
        }
    }

    BnlRefCtrl13* oldCtrl = holder->callbackCtrl;
    void* newObjPtr = ctrl ? static_cast<void*>(&ctrl->funcTag) : nullptr;
    holder->callbackPtr = newObjPtr;
    holder->callbackCtrl = reinterpret_cast<BnlRefCtrl13*>(ctrl);
    ReleaseSharedCtrl13(oldCtrl);
    return reinterpret_cast<u64>(newObjPtr);
}

// 0x14038EC40 (328B) - Populate default program name on telemetry envelope and finalize protobuf
void* TelemetryEnvelopeFinalizeProgram(void* msgBuilder, void* outProto) {
    auto* builder = static_cast<TelemetryEnvelopeBuilder13*>(msgBuilder);
    Db2SharedPtrPair tmp{};
    sub_14038E850(builder, &tmp);
    ReleaseSharedCtrl13(static_cast<BnlRefCtrl13*>(tmp.ctrl));

    TelemetryEnvelopeMsg13* msg = builder->msg;
    if ((msg->hasBits & 8u) == 0) {
        msg->hasBits |= 8u;
        BnlSsoStr40_13* progStr = msg->programStr;
        if (progStr == qword_142CB0408) {
            u32 hash = Fnv1aCstrNet13(kTelEnvPbPath);
            progStr = static_cast<BnlSsoStr40_13*>(
                sub_14020A0E0(sizeof(BnlSsoStr40_13), 11, kTelEnvPbPath, hash, 568));
            if (progStr) {
                progStr->length = 0;
                progStr->capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
                progStr->data = progStr->inlineBuf;
                progStr->inlineBuf[0] = '\0';
            }
            msg->programStr = progStr;
        }
        if (progStr != &builder->programName) {
            sub_140200320(progStr, builder->programName.data, builder->programName.length);
        }
    }

    sub_1403CECA0(builder->msg, outProto);
    return outProto;
}

// 0x141FC2390 (327B) - Construct TLS session object wrapped in unique_ptr with shared state block
void** BnlCreateTlsSessionUnique(void** outPtr, void* cfgObj) {
    u32 uHash = Fnv1aCstrNet13(kUniquePtrPath);
    auto* session = static_cast<BnlTlsSessionObj248_13*>(
        sub_14020A0E0(sizeof(BnlTlsSessionObj248_13), 11, kUniquePtrPath, uHash, 487));
    if (!session) {
        *outPtr = nullptr;
        return outPtr;
    }

    sub_141FC1740(session, cfgObj);
    session->vtable = off_1428C4E30;

    u32 sHash = Fnv1aCstrNet13(kSharedPtrPath);
    auto* ctrl = static_cast<BnlTlsSessionCtrl48_13*>(
        sub_14020A0E0(sizeof(BnlTlsSessionCtrl48_13), 11, kSharedPtrPath, sHash, 920));
    if (ctrl) {
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->vtable = off_1428C50F0;
        ctrl->flag10 = 0;
        ctrl->field18 = 0;
        ctrl->field20 = 0;
        ctrl->field28 = 0;
    }
    session->ctrl = ctrl;
    session->statePtr = ctrl ? static_cast<void*>(&ctrl->flag10) : nullptr;
    *outPtr = session;
    return outPtr;
}

// 0x1403820B0 (325B) - Update retry policy maximum message size from GDP configuration
bool TelemetryRetryPolicyUpdateMaxMsgSize(void* policyObj, const void* cfgObj) {
    auto* policy = static_cast<TelemetryRetryPolicy13*>(policyObj);
    BnlSsoStr40_13 keyStr{};
    keyStr.data = keyStr.inlineBuf;
    keyStr.length = 0;
    keyStr.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    keyStr.inlineBuf[0] = '\0';

    sv_push_unique_1401ff710(&keyStr, 18);
    std::memcpy(keyStr.data, "GDP-MaxMessageSize", 19);
    keyStr.length = 18;

    TelemetryOptInt8_13 opt{};
    sub_140381D50(&opt, cfgObj, &keyStr);
    if (keyStr.capFlags >= 0) {
        sub_14020B190(keyStr.data, aD_9, 4294967290ULL);
    }
    if (!opt.hasValue) {
        return false;
    }

    std::int64_t clamped = (opt.value >= 2000) ? static_cast<std::int64_t>(opt.value) : 2000LL;
    std::int64_t prev = _InterlockedExchange64(&policy->maxMessageSize, clamped);
    if (prev != clamped) {
        if (sub_140372970() != 0 && sub_140372970() <= 2) {
            sub_1404EA0C0("Telemetry", 2, kRetryPolicyPath, 64, "new MaxMessageSize: %zu");
        }
        return true;
    }
    return false;
}

// 0x14256EA00 (317B) - Bind Winsock descriptor to BNL socket address with diagnostic logging
u32 BnlStdSocketBindAddress(void* sockNet, u64 sockHandle, const void* addrObj) {
    (void)sockNet;
    u32 family = *static_cast<const u32*>(addrObj);
    if (family == 0 || (family - 1u) > 1u) {
        return 6u;
    }

    u8 rawSockAddr[128]{};
    u32 addrLen = sub_142571300(addrObj, rawSockAddr);
    if (::bind(static_cast<SOCKET>(sockHandle), reinterpret_cast<const sockaddr*>(rawSockAddr),
               static_cast<int>(addrLen)) != SOCKET_ERROR) {
        return 0u;
    }

    i32 wsaErr = WSAGetLastError();
    BnlLogBuf13 log{};
    log.field00 = 0;
    log.fmt = "error binding socket descriptor %d to address %s: %s";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "Downloader";
    sub_1403DF830(&log, kStdSockNetPath, 387);
    void* step1 = sub_1403DDEB0(&log, sockHandle);
    void* step2 = sub_1425712C0(step1, addrObj);
    cfgds_142579300(&wsaErr, step2);
    sub_1403DFB00(&log);
    strbuf_flush(&log);

    if (wsaErr == 10009) {
        return 6u;
    }
    return (static_cast<u32>(wsaErr - 10048) <= 1u) ? 7u : 2u;
}

// 0x140380BF0 (315B) - Dequeue timed-out telemetry messages up to adaptive batch limit
void* TelemetryMessageProcessorTakeTimedOut(void* procObj, void* outBatch) {
    auto* proc = static_cast<TelemetryMsgProcObj13*>(procObj);
    TelemetryConfigObj13* cfg = proc->config;
    TelemetryQueueObj13* queue = proc->queue;
    u64 limit = cfg->batchLimit;
    if (limit > 1u && queue->pendingCount > ((cfg->maxQueueSize >> 1) + 1u)) {
        limit *= 2u;
    }

    using NowFn = u64* (*)(TelemetryClockVtbl13*, u64*);
    u64 nowScratch = 0;
    u64* nowPtr = reinterpret_cast<NowFn>(cfg->clock->vtable[1])(cfg->clock, &nowScratch);
    u64 cutoffPair[2] = { cfg->timeoutDuration, *nowPtr };

    TelemetryBatchTree40_13 taken{};
    TelemetryBatchTree40_13 scratchTree{};
    sub_14037E680(queue, &taken, limit, cutoffPair);
    cfgrt_14037d100(proc->metrics, queue->pendingCount);

    if (taken.count != 0 && sub_140372970() != 0 && sub_140372970() <= 1) {
        sub_1404EA0C0("Telemetry", 1, kMsgProcPath, 86,
                      "TakeTimedoutMessages: %zu messages were taken to be sent.");
    }
    sub_14037F290(outBatch, &taken);
    sub_1403817B0(&scratchTree, scratchTree.root);
    sub_1403817B0(&taken, taken.root);
    return outBatch;
}

// 0x140379730 (303B) - Enqueue telemetry message with metadata if gate is open
void* TelemetryMessageEnqueuerEnqueueWithMeta(void* enqueuerObj, void* outStatus, const void* nsName,
                                              const void* msgName, const void* payloadObj, const void* metaObj) {
    auto* enq = static_cast<TelemetryEnqueuerObj13*>(enqueuerObj);
    if (sub_140372970() != 0 && sub_140372970() <= 1) {
        sub_1404EA0C0("Telemetry", 1, kMsgEnqPath, 262, "MessageEnqueuer::Enqueue: pN='%s' mN='%s'");
    }
    if (sub_14037BF10(enq->gateState)) {
        sub_14037A4B0(enq, outStatus, nsName, msgName, payloadObj, 0, metaObj);
    } else {
        sub_14037C7E0(enq->metrics, nsName, msgName);
        if (sub_140372970() != 0 && sub_140372970() <= 1) {
            sub_1404EA0C0("Telemetry", 1, kMsgEnqPath, 268, "Enqueue rejecting message: %s / %s");
        }
        auto* st = static_cast<TelemetryStatus20_13*>(outStatus);
        st->code = 3u;
        std::memcpy(st->extra16, xmmword_142CAEE00, sizeof(st->extra16));
    }
    return outStatus;
}

// 0x140379600 (296B) - Enqueue telemetry message without metadata if gate is open
void* TelemetryMessageEnqueuerEnqueueSimple(void* enqueuerObj, void* outStatus, const void* nsName,
                                            const void* msgName, const void* payloadObj) {
    auto* enq = static_cast<TelemetryEnqueuerObj13*>(enqueuerObj);
    if (sub_140372970() != 0 && sub_140372970() <= 1) {
        sub_1404EA0C0("Telemetry", 1, kMsgEnqPath, 244, "MessageEnqueuer::Enqueue: pN='%s' mN='%s'");
    }
    if (sub_14037BF10(enq->gateState)) {
        sub_14037A4B0(enq, outStatus, nsName, msgName, payloadObj, 0, nullptr);
    } else {
        if (sub_140372970() != 0 && sub_140372970() <= 1) {
            sub_1404EA0C0("Telemetry", 1, kMsgEnqPath, 249, "Enqueue rejecting message: %s / %s");
        }
        sub_14037C7E0(enq->metrics, nsName, msgName);
        auto* st = static_cast<TelemetryStatus20_13*>(outStatus);
        st->code = 3u;
        std::memcpy(st->extra16, xmmword_142CAEE00, sizeof(st->extra16));
    }
    return outStatus;
}

// 0x142507C60 (291B) - Allocate fresh 96-byte HTTP stream buffer and reset unique_ptr pair
void* BnlHttpStreamResetUniqueBuf(void* streamPair) {
    auto* pair = static_cast<BnlHttpStreamPair16_13*>(streamPair);
    u32 hash = Fnv1aCstrNet13(kUniquePtrPath);
    auto* buf = static_cast<BnlHttpStreamBuf96_13*>(
        sub_14020A0E0(sizeof(BnlHttpStreamBuf96_13), 11, kUniquePtrPath, hash, 487));
    if (buf) {
        std::memset(buf, 0, sizeof(*buf));
        buf->maxChunk = 1024;
        if (!buf->headNode) {
            auto* node = static_cast<BnlHttpBufNode40_13*>(sub_14020A030(sizeof(BnlHttpBufNode40_13)));
            if (node) {
                node->field00 = 0;
                node->capacity = 0x10000;
                node->field10 = 0;
                node->field18 = 0;
                node->field20 = 0;
                buf->headNode = node;
                buf->tailNode = node;
            } else {
                buf->headNode = nullptr;
                buf->tailNode = nullptr;
            }
        }
    }

    BnlHttpStreamBuf96_13* prev = pair->uniquePtr;
    pair->uniquePtr = buf;
    if (prev) {
        sub_142506E20(&pair->uniquePtr);
        pair->rawPtr = pair->uniquePtr;
        return pair->rawPtr;
    }
    pair->rawPtr = buf;
    return buf;
}

// 0x141F1D4A0 (291B) - Construct web session context with shared SSO string control block
void* BnlWebSessionContextCtor(void* selfObj, void* ownerPtr, const void* strA, const void* strB, const void* strC) {
    auto* ctx = static_cast<BnlWebSessionCtx13*>(selfObj);
    const auto* tailSrc = static_cast<const BnlSsoStr40_13*>(strC);
    cfgrt_140371970(ctx->partA, strA);
    cfgrt_140371970(ctx->partB, strB);
    sub_141E4CAE0(ctx->partC);
    ctx->ownerPtr = ownerPtr;
    ctx->field78 = 0;

    u32 hash = Fnv1aCstrNet13(kSharedPtrPath);
    auto* ctrl = static_cast<BnlSharedSsoCtrl56_13*>(
        sub_14020A0E0(sizeof(BnlSharedSsoCtrl56_13), 11, kSharedPtrPath, hash, 920));
    if (ctrl) {
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->vtable = off_1428ACE40;
        ctrl->str.length = 0;
        ctrl->str.data = ctrl->str.inlineBuf;
        ctrl->str.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
        ctrl->str.inlineBuf[0] = '\0';
    }
    ctx->ctrl = ctrl;
    ctx->sharedStrPtr = ctrl ? &ctrl->str : nullptr;
    ctx->zeroFields[0] = 0;
    ctx->zeroFields[1] = 0;
    ctx->zeroFields[2] = 0;
    ctx->zeroFields[3] = 0;
    sub_140200210(&ctx->tailStr, tailSrc->data, tailSrc->length);
    return ctx;
}

// 0x142580160 (282B) - Destroy StandardNetworkAcceptor closing active socket and releasing refs
u64 BnlStdNetworkAcceptorDestroy(void* acceptorObj) {
    auto* acc = static_cast<BnlStdNetAcceptorObj13*>(acceptorObj);
    acc->vtable = off_142980430;
    u64 result = reinterpret_cast<u64>(off_142980430);

    if (acc->sockHandle != -1LL) {
        u32 closeErr = sub_142576520(acc->sockSvc);
        result = closeErr;
        if (closeErr != 0) {
            BnlLogBuf13 log{};
            log.field00 = 0;
            log.fmt = "failed to close socket: %s";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.field20 = 0;
            log.level = 4;
            log.category = "Network";
            sub_1403DF830(&log, kNetAcceptorPath, 69);
            const char* errText = sub_14256E230(closeErr);
            sub_1403DDDA0(&log, errText);
            sub_1403DFB00(&log);
            strbuf_flush(&log);
        }
        acc->sockHandle = -1LL;
    }

    acc->isListening = 0;
    if (acc->sockSvc) {
        long prev = _InterlockedExchangeAdd(&acc->sockSvc->refCount, -1);
        result = static_cast<u32>(prev);
        if (prev == 1) {
            using DelFn = u64 (*)(BnlSocketService13*, u64);
            result = reinterpret_cast<DelFn>(acc->sockSvc->vtable[0])(acc->sockSvc, 1);
        }
    }

    if (acc->weakCtrl) {
        long prev = _InterlockedExchangeAdd(&acc->weakCtrl->weakRefs, -1);
        result = static_cast<u32>(prev - 1);
        if (prev == 1) {
            using DestroyFn = u64 (*)(BnlRefCtrl13*);
            return reinterpret_cast<DestroyFn>(acc->weakCtrl->vtable[3])(acc->weakCtrl);
        }
    }
    return result;
}

// 0x14256F490 (270B) - Place Winsock descriptor into listening state with error mapping
u32 BnlStdSocketListen(void* sockNet, u64 sockHandle) {
    (void)sockNet;
    if (::listen(static_cast<SOCKET>(sockHandle), 5) != SOCKET_ERROR) {
        return 0u;
    }

    i32 wsaErr = WSAGetLastError();
    BnlLogBuf13 log{};
    log.field00 = 0;
    log.fmt = "error listening to socket descriptor %d: %s";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "Downloader";
    sub_1403DF830(&log, kStdSockNetPath, 450);
    void* step1 = sub_1403DDEB0(&log, sockHandle);
    cfgds_142579300(&wsaErr, step1);
    sub_1403DFB00(&log);
    strbuf_flush(&log);

    if (wsaErr == 10009) {
        return 6u;
    }
    return (wsaErr == 10048) ? 7u : 2u;
}

// 0x1425593A0 (255B) - Handle primary DNS resolution completion for download server set
void BnlDownloadServerSetOnResolveA(void* resolveOp) {
    auto* op = static_cast<BnlResolveOp13*>(resolveOp);
    if (op->completed) {
        return;
    }
    if (op->errCode != 0) {
        BnlLogBuf13 log{};
        log.field00 = 0;
        log.fmt = "name resolution failed for server URL prefix '%s': %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "Downloader";
        sub_1403DF830(&log, kDlServerSetPath, 381);
        const char* errText = sub_14256E230(op->errCode);
        void* step1 = sub_142586DD0(&log, op->urlPrefix);
        sub_1403DDDA0(step1, errText);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        *op->parent->errPtr38 = 6u;
    } else {
        sub_14255C670(op->parent->serverObj, op->resolvedAddrs);
    }
    op->parent->state10 = 2u;
    sub_142559F40(op->parent);
    op->completed = 1;
}

// 0x1425594A0 (252B) - Handle secondary DNS resolution completion for download server set
void BnlDownloadServerSetOnResolveB(void* resolveOp) {
    auto* op = static_cast<BnlResolveOp13*>(resolveOp);
    if (op->completed) {
        return;
    }
    if (op->errCode != 0) {
        BnlLogBuf13 log{};
        log.field00 = 0;
        log.fmt = "name resolution failed for server URL prefix '%s': %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "Downloader";
        sub_1403DF830(&log, kDlServerSetPath, 472);
        const char* errText = sub_14256E230(op->errCode);
        void* step1 = sub_142586DD0(&log, op->urlPrefix);
        sub_1403DDDA0(step1, errText);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        op->parent->errField30 = 6u;
    } else {
        sub_14255C670(op->parent->serverObj, op->resolvedAddrs);
    }
    op->parent->state10 = 1u;
    sub_14255A5E0(op->parent);
    op->completed = 1;
}

} // namespace wow
