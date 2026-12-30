#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr u32 kFnvOffsetBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;

constexpr const char* kPurchasePbCc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\purchase.pb.cc";
constexpr const char* kPurchasePbH =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\purchase.pb.h";
constexpr const char* kMetricSetPbH =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.h";
constexpr const char* kHttpFetcherSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
constexpr const char* kMemSharedPtrH =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr const char* kThreadH =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\thread.h";
constexpr const char* kTlsFilterSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkFilter.cpp";
constexpr const char* kTactFileSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\File.cpp";
constexpr const char* kTagInfoNodeTag =
    ".?AU?$rb_node@U?$pair@$$CB_KUTagInfo@ThroughputSocketNetworkImpl@bnl@@@blz@@@blz@@";
constexpr const char* kBlzVoidFnTag = ".?AV?$function@$$A6AXXZ@blz@@";
constexpr const char* kStartupCfgNodeTag =
    ".?AU?$chained_hash_node@U?$pair@$$CBV?$FixedHashedString@$0EA@@@UServiceStartupConfig@@@blz@@@blz@@";
constexpr const char* kStartupCfgBucketTag =
    ".PEAU?$chained_hash_node@U?$pair@$$CBV?$FixedHashedString@$0EA@@@UServiceStartupConfig@@@blz@@@blz@@";

inline u32 ComputeFnv1aTagHash(const char* str) {
    u32 hash = kFnvOffsetBasis;
    const u8* p = reinterpret_cast<const u8*>(str);
    while (*p != 0) {
        hash = kFnvPrime * (hash ^ static_cast<u32>(*p));
        ++p;
    }
    return hash;
}

struct BlzSmallString40 {
    char* data;                         // +0x00
    u64 length;                         // +0x08
    std::int64_t capFlags;              // +0x10
    char inlineBuf[16];                 // +0x18..+0x27
};
static_assert(sizeof(BlzSmallString40) == 40, "BlzSmallString40 size");

struct BlzSmallString24 {
    char* data;                         // +0x00
    u64 length;                         // +0x08
    std::int64_t capFlags;              // +0x10
};
static_assert(sizeof(BlzSmallString24) == 24, "BlzSmallString24 size");

struct BlzFuncSlot40 {
    u64 tagOrVtable;                    // +0x00
    u64 payload[4];                     // +0x08..+0x27
};
static_assert(sizeof(BlzFuncSlot40) == 40, "BlzFuncSlot40 size");

struct BlzFuncVec24 {
    BlzFuncSlot40* data;                // +0x00
    u64 count;                          // +0x08
    std::int64_t capFlags;              // +0x10
};
static_assert(sizeof(BlzFuncVec24) == 24, "BlzFuncVec24 size");

struct BlzSharedCtrlVtable {
    u64 slots[2];
    void (*Dispose)(void* self);        // +0x10 (16)
    void (*Destroy)(void* self);        // +0x18 (24)
};
static_assert(offsetof(BlzSharedCtrlVtable, Dispose) == 16, "BlzSharedCtrlVtable::Dispose");
static_assert(offsetof(BlzSharedCtrlVtable, Destroy) == 24, "BlzSharedCtrlVtable::Destroy");

struct BlzSharedCtrlBlock {
    const BlzSharedCtrlVtable* vtable;  // +0x00
    volatile long strongRefs;           // +0x08
    volatile long weakRefs;             // +0x0C
};
static_assert(offsetof(BlzSharedCtrlBlock, strongRefs) == 8, "BlzSharedCtrlBlock::strongRefs");
static_assert(offsetof(BlzSharedCtrlBlock, weakRefs) == 12, "BlzSharedCtrlBlock::weakRefs");

struct BlzIntrusiveRefVtable {
    void (*ScalarDtor)(void* self, u64 deleteFlag); // +0x00
};
struct BlzIntrusiveRefObj {
    const BlzIntrusiveRefVtable* vtable;// +0x00
    volatile long refCount;             // +0x08
    volatile long altRefCount;          // +0x0C
};
static_assert(offsetof(BlzIntrusiveRefObj, refCount) == 8, "BlzIntrusiveRefObj::refCount");
static_assert(offsetof(BlzIntrusiveRefObj, altRefCount) == 12, "BlzIntrusiveRefObj::altRefCount");

struct ProtoPurchaseMsg {
    const void* vtable;                 // +0x00
    u8 unknownFields[40];               // +0x08..+0x2F (8)
    u32 hasBits;                        // +0x30 (48)
    u32 pad34;                          // +0x34
    BlzSmallString40* strField0;        // +0x38 (56)
    BlzSmallString40* strField1;        // +0x40 (64)
    u64 u64Field2;                      // +0x48 (72)
    BlzSmallString40* strField4;        // +0x50 (80)
    BlzSmallString40* strField5;        // +0x58 (88)
    u32 u32Field3;                      // +0x60 (96)
    u32 u32Field7;                      // +0x64 (100)
    BlzSmallString40* strField6;        // +0x68 (104)
    BlzSmallString40* strField8;        // +0x70 (112)
    i32 repeatedMsgField[6];            // +0x78..+0x8F (120)
    BlzSmallString40* strField10;       // +0x90 (144)
};
static_assert(offsetof(ProtoPurchaseMsg, hasBits) == 48, "ProtoPurchaseMsg::hasBits");
static_assert(offsetof(ProtoPurchaseMsg, strField0) == 56, "ProtoPurchaseMsg::strField0");
static_assert(offsetof(ProtoPurchaseMsg, u32Field3) == 96, "ProtoPurchaseMsg::u32Field3");
static_assert(offsetof(ProtoPurchaseMsg, repeatedMsgField) == 120, "ProtoPurchaseMsg::repeatedMsgField");
static_assert(offsetof(ProtoPurchaseMsg, strField10) == 144, "ProtoPurchaseMsg::strField10");

struct SessionClientEntry {
    u8 pad00[20];                       // +0x00..+0x13
    u8 statusByte;                      // +0x14 (20)
    u8 pad15[11];                       // +0x15..+0x1F
    u64 ptr32;                          // +0x20 (32)
    u64 pad28;                          // +0x28
    u64 ptr48;                          // +0x30 (48)
    u64 ptr56;                          // +0x38 (56)
};
static_assert(offsetof(SessionClientEntry, statusByte) == 20, "SessionClientEntry::statusByte");
static_assert(offsetof(SessionClientEntry, ptr56) == 56, "SessionClientEntry::ptr56");

struct SessionMapPair16 {
    SessionClientEntry* entry;          // +0x00
    void* connectionState;              // +0x08
};
static_assert(sizeof(SessionMapPair16) == 16, "SessionMapPair16 size");

struct BnlServiceSessionMgr {
    const void* primaryVtable;          // +0x00
    const void* secondaryVtable;        // +0x08
    u8 baseSubObj[131];                 // +0x10..+0x92 (16)
    u8 preserveOnClose;                 // +0x93 (147)
    u8 pad94[492];                      // +0x94..+0x27F
    u8 identitySource[8];               // +0x280 (640)
    u8 subMgrA[600];                    // +0x288..+0x4DF (648)
    u8 subMgrB[680];                    // +0x4E0..+0x787 (1248)
    u8 subMgrC[48];                     // +0x788..+0x7B7 (1928)
    BlzSmallString24 labelStrA;         // +0x7B8..+0x7CF (1976, cap at 1992)
    u8 pad7D0[16];                      // +0x7D0..+0x7DF
    BlzFuncVec24 callbacksA;            // +0x7E0..+0x7F7 (2016, cap at 2032)
    BlzFuncVec24 callbacksB;            // +0x7F8..+0x80F (2040, cap at 2056)
    u8 pad810[16];                      // +0x810..+0x81F
    BlzSmallString24 labelStrB;         // +0x820..+0x837 (2080, cap at 2096)
    u8 pad838[40];                      // +0x838..+0x85F
    void* helperObj40;                  // +0x860 (2144)
    u8 dirtyClosingFlag;                // +0x868 (2152)
    u8 pad869[7];                       // +0x869..+0x86F
    SessionMapPair16* sessionPairs;     // +0x870 (2160)
    u64 sessionPairCount;               // +0x878 (2168)
    u64 pad880;                         // +0x880
    void* subDispatcher184;             // +0x888 (2184)
    u64 pad890;                         // +0x890
    u8 auxMember2200[24];               // +0x898..+0x8AF (2200)
    BlzFuncSlot40 onShutdownFn;         // +0x8B0..+0x8D7 (2224)
};
static_assert(offsetof(BnlServiceSessionMgr, preserveOnClose) == 147, "BnlServiceSessionMgr::preserveOnClose");
static_assert(offsetof(BnlServiceSessionMgr, identitySource) == 640, "BnlServiceSessionMgr::identitySource");
static_assert(offsetof(BnlServiceSessionMgr, subMgrA) == 648, "BnlServiceSessionMgr::subMgrA");
static_assert(offsetof(BnlServiceSessionMgr, subMgrB) == 1248, "BnlServiceSessionMgr::subMgrB");
static_assert(offsetof(BnlServiceSessionMgr, subMgrC) == 1928, "BnlServiceSessionMgr::subMgrC");
static_assert(offsetof(BnlServiceSessionMgr, labelStrA) == 1976, "BnlServiceSessionMgr::labelStrA");
static_assert(offsetof(BnlServiceSessionMgr, callbacksA) == 2016, "BnlServiceSessionMgr::callbacksA");
static_assert(offsetof(BnlServiceSessionMgr, callbacksB) == 2040, "BnlServiceSessionMgr::callbacksB");
static_assert(offsetof(BnlServiceSessionMgr, labelStrB) == 2080, "BnlServiceSessionMgr::labelStrB");
static_assert(offsetof(BnlServiceSessionMgr, helperObj40) == 2144, "BnlServiceSessionMgr::helperObj40");
static_assert(offsetof(BnlServiceSessionMgr, sessionPairs) == 2160, "BnlServiceSessionMgr::sessionPairs");
static_assert(offsetof(BnlServiceSessionMgr, subDispatcher184) == 2184, "BnlServiceSessionMgr::subDispatcher184");
static_assert(offsetof(BnlServiceSessionMgr, onShutdownFn) == 2224, "BnlServiceSessionMgr::onShutdownFn");

struct MetricTagProto {
    u8 pad00[48];                       // +0x00..+0x2F
    u32 hasBits;                        // +0x30 (48)
    u32 pad34;                          // +0x34
    BlzSmallString40* keyStr;           // +0x38 (56)
    BlzSmallString40* valStr;           // +0x40 (64)
};
static_assert(offsetof(MetricTagProto, hasBits) == 48, "MetricTagProto::hasBits");
static_assert(offsetof(MetricTagProto, keyStr) == 56, "MetricTagProto::keyStr");
static_assert(offsetof(MetricTagProto, valStr) == 64, "MetricTagProto::valStr");

struct TelemetrySdkInfoProto {
    u8 pad00[56];                       // +0x00..+0x37
    BlzSmallString40* sdkName;          // +0x38 (56)
    BlzSmallString40* sdkVersion;       // +0x40 (64)
};
static_assert(offsetof(TelemetrySdkInfoProto, sdkName) == 56, "TelemetrySdkInfoProto::sdkName");

struct TelemetryProgramInfoProto {
    u8 pad00[56];                       // +0x00..+0x37
    BlzSmallString40* programIdStr;     // +0x38 (56)
    u8 pad40[24];                       // +0x40..+0x57
    TelemetrySdkInfoProto* sdkInfo;     // +0x58 (88)
};
static_assert(offsetof(TelemetryProgramInfoProto, sdkInfo) == 88, "TelemetryProgramInfoProto::sdkInfo");

struct TelemetryContextEnvelope {
    u8 pad00[56];                       // +0x00..+0x37
    TelemetryProgramInfoProto* progInfo;// +0x38 (56)
};
static_assert(offsetof(TelemetryContextEnvelope, progInfo) == 56, "TelemetryContextEnvelope::progInfo");

struct HttpLogRecord512 {
    void* parentBuf;                    // +0x00
    const char* fmt;                    // +0x08
    char* textBuf;                      // +0x10
    u64 capacity;                       // +0x18
    u64 length;                         // +0x20
    i32 severity;                       // +0x28
    u32 pad2C;                          // +0x2C
    const char* category;               // +0x30
    char inlineBuf[520];                // +0x38
};

struct HttpFetcherCbVtable {
    u64 slots[3];
    u8 (*OnHeaders)(void* self, u64 fetchId, void* metaPtr); // +0x18 (24)
};
static_assert(offsetof(HttpFetcherCbVtable, OnHeaders) == 24, "HttpFetcherCbVtable::OnHeaders");

struct HttpFetcherCbObj {
    const HttpFetcherCbVtable* vtable;
};

struct HttpFetchStateObj {
    u8 pad00[24];                       // +0x00..+0x17
    u64 fetchId;                        // +0x18 (24)
    u8 pad20[32];                       // +0x20..+0x3F
    i32 requestType;                    // +0x40 (64)
    u32 pad44;                          // +0x44
    u8 responseMeta[240];               // +0x48..+0x137 (72)
    u64 outStartOff;                    // +0x138 (312)
    u64 outContentLen;                  // +0x140 (320)
    u64 outTotalLen;                    // +0x148 (328)
    u8 pad150[16];                      // +0x150..+0x15F
    HttpFetcherCbObj* callbackObj;      // +0x160 (352)
    u8 headersNotified;                 // +0x168 (360)
    u8 pad169[23];                      // +0x169..+0x17F
    void* connectionObj;                // +0x180 (384)
    u8 closeAfterFetch;                 // +0x188 (392)
    u8 pad189[7];                       // +0x189..+0x18F
    BlzIntrusiveRefObj* chunkDecoder;   // +0x190 (400)
    u8 pad198;                          // +0x198
    u8 canceledFlag;                    // +0x199 (409)
    u8 pad19A[270];                     // +0x19A..+0x2A7
    u8 skipCallbackFlag;                // +0x2A8 (680)
    u8 pad2A9[7];                       // +0x2A9..+0x2AF
    u8 parsedHeaders[16];               // +0x2B0..+0x2BF (688)
    u32 httpMajorVer;                   // +0x2C0 (704)
    u32 httpMinorVer;                   // +0x2C4 (708)
    u32 httpStatusCode;                 // +0x2C8 (712)
    u32 transferEncodingKind;           // +0x2CC (716)
    u8 pad2D0[16];                      // +0x2D0..+0x2DF
    u64 bodyFramingMode;                // +0x2E0 (736)
    u64 parsedContentLen;               // +0x2E8 (744)
    u64 parsedRangeStart;               // +0x2F0 (752)
    u64 parsedTotalSize;                // +0x2F8 (760)
    u8 pad300[16];                      // +0x300..+0x30F
    u64 bodyPosCur;                     // +0x310 (784)
    u64 bodyPosEnd;                     // +0x318 (792)
    u8 readingBodyFlag;                 // +0x320 (800)
    u8 pad321[7];
};
static_assert(offsetof(HttpFetchStateObj, requestType) == 64, "HttpFetchStateObj::requestType");
static_assert(offsetof(HttpFetchStateObj, outStartOff) == 312, "HttpFetchStateObj::outStartOff");
static_assert(offsetof(HttpFetchStateObj, callbackObj) == 352, "HttpFetchStateObj::callbackObj");
static_assert(offsetof(HttpFetchStateObj, closeAfterFetch) == 392, "HttpFetchStateObj::closeAfterFetch");
static_assert(offsetof(HttpFetchStateObj, canceledFlag) == 409, "HttpFetchStateObj::canceledFlag");
static_assert(offsetof(HttpFetchStateObj, skipCallbackFlag) == 680, "HttpFetchStateObj::skipCallbackFlag");
static_assert(offsetof(HttpFetchStateObj, httpStatusCode) == 712, "HttpFetchStateObj::httpStatusCode");
static_assert(offsetof(HttpFetchStateObj, bodyFramingMode) == 736, "HttpFetchStateObj::bodyFramingMode");
static_assert(offsetof(HttpFetchStateObj, readingBodyFlag) == 800, "HttpFetchStateObj::readingBodyFlag");

struct TelemetryThreadCtrl40 {
    const BlzSharedCtrlVtable* vtable;  // +0x00
    volatile long strongRefs;           // +0x08
    volatile long weakRefs;             // +0x0C
    u64 threadFields[3];                // +0x10..+0x27 (16..39)
};
static_assert(sizeof(TelemetryThreadCtrl40) == 40, "TelemetryThreadCtrl40 size");

struct TelemetryThreadTask72 {
    const void* vtable;                 // +0x00
    u8 nameInline[32];                  // +0x08..+0x27
    u64 stackSize;                      // +0x28 (40)
    u32 priority;                       // +0x30 (48)
    u32 pad34;                          // +0x34
    void (*entryFn)(void*);             // +0x38 (56)
    void* workerCtx;                    // +0x40 (64)
};
static_assert(sizeof(TelemetryThreadTask72) == 72, "TelemetryThreadTask72 size");
static_assert(offsetof(TelemetryThreadTask72, stackSize) == 40, "TelemetryThreadTask72::stackSize");
static_assert(offsetof(TelemetryThreadTask72, workerCtx) == 64, "TelemetryThreadTask72::workerCtx");

struct TelemetryWorkerHost {
    u8 pad00[144];                      // +0x00..+0x8F
    u8 startedFlag;                     // +0x90 (144)
    u8 pad91[7];                        // +0x91..+0x97
    void* threadPtr;                    // +0x98 (152)
    BlzSharedCtrlBlock* threadCtrl;     // +0xA0 (160)
    u64 mutexWord;                      // +0xA8 (168)
};
static_assert(offsetof(TelemetryWorkerHost, startedFlag) == 144, "TelemetryWorkerHost::startedFlag");
static_assert(offsetof(TelemetryWorkerHost, threadPtr) == 152, "TelemetryWorkerHost::threadPtr");
static_assert(offsetof(TelemetryWorkerHost, mutexWord) == 168, "TelemetryWorkerHost::mutexWord");

struct ThroughputTagRbNode232 {
    ThroughputTagRbNode232* parent;     // +0x00
    ThroughputTagRbNode232* left;       // +0x08
    ThroughputTagRbNode232* right;      // +0x10
    u8 colorByte;                       // +0x18 (24)
    u8 pad19[7];                        // +0x19..+0x1F
    u64 key;                            // +0x20 (32)
    u64 tagId;                          // +0x28 (40)
    u64 statsWords[6];                  // +0x30..+0x5F (48..88)
    void* vecDataPtr;                   // +0x60 (96)
    u64 vecCount;                       // +0x68 (104)
    u64 vecCapFlags;                    // +0x70 (112)
    u8 vecInlineBuf[96];                // +0x78..+0xD7 (120..215)
    u64 condOrMtx;                      // +0xD8 (216)
    u64 extraE0;                        // +0xE0 (224)
};
static_assert(sizeof(ThroughputTagRbNode232) == 232, "ThroughputTagRbNode232 size");
static_assert(offsetof(ThroughputTagRbNode232, key) == 32, "ThroughputTagRbNode232::key");
static_assert(offsetof(ThroughputTagRbNode232, tagId) == 40, "ThroughputTagRbNode232::tagId");
static_assert(offsetof(ThroughputTagRbNode232, vecDataPtr) == 96, "ThroughputTagRbNode232::vecDataPtr");
static_assert(offsetof(ThroughputTagRbNode232, vecInlineBuf) == 120, "ThroughputTagRbNode232::vecInlineBuf");
static_assert(offsetof(ThroughputTagRbNode232, condOrMtx) == 216, "ThroughputTagRbNode232::condOrMtx");

struct ThroughputTagRbTree {
    ThroughputTagRbNode232* root;       // +0x00
    ThroughputTagRbNode232* leftmost;   // +0x08
    ThroughputTagRbNode232* rightmost;  // +0x10
    u64 pad18;                          // +0x18
    u64 nodeCount;                      // +0x20 (qword[4])
};
static_assert(offsetof(ThroughputTagRbTree, nodeCount) == 32, "ThroughputTagRbTree::nodeCount");

struct TlsPollServiceVtable {
    u64 slots[5];
    void (*UnregisterConn)(void* self, void* handleSlot); // +0x28 (40)
};
struct TlsPollServiceObj {
    const TlsPollServiceVtable* vtable;
};

struct TlsFilterBackendVtable {
    u64 slots[3];
    TlsPollServiceObj* (*GetPollService)(void* self); // +0x18 (24)
};
struct TlsFilterBackendObj {
    const TlsFilterBackendVtable* vtable;
};

struct TlsNetworkOwnerObj {
    const BlzIntrusiveRefVtable* vtable;// +0x00
    volatile long refCount;             // +0x08
    u32 pad0C;                          // +0x0C
    u64 pad10[3];                       // +0x10..+0x27
    TlsFilterBackendObj* backend;       // +0x28 (40)
};
static_assert(offsetof(TlsNetworkOwnerObj, backend) == 40, "TlsNetworkOwnerObj::backend");

struct TlsNetworkConnectionObj {
    const void* vtable;                 // +0x00
    u64 pad08;                          // +0x08
    BlzSharedCtrlBlock* weakSelfCtrl;   // +0x10 (16)
    u8 pad18[32];                       // +0x18..+0x37
    BlzSmallString24 hostNameStr;       // +0x38..+0x4F (56, cap at 72)
    u8 pad50[32];                       // +0x50..+0x6F
    TlsNetworkOwnerObj* ownerNet;       // +0x70 (112)
    u64 pad78;                          // +0x78
    BlzSharedCtrlBlock* peerSharedCtrl; // +0x80 (128)
    BlzIntrusiveRefObj* filterRef;      // +0x88 (136)
    u8 pad90[24576];                    // +0x90..+0x608F
    void* bufA;                         // +0x6090 (24720)
    u64 pad6098;                        // +0x6098
    void* bufB;                         // +0x60A0 (24736)
    u8 pad60A8[24584];                  // +0x60A8..+0xC0AF
    void* bufC;                         // +0xC0B0 (49328)
    u64 padC0B8;                        // +0xC0B8
    void* bufD;                         // +0xC0C0 (49344)
    u8 padC0C8[10];                     // +0xC0C8..+0xC0D1
    u8 isRegistered;                    // +0xC0D2 (49362)
    u8 padC0D3[5];                      // +0xC0D3..+0xC0D7
    u32* cancelTokenPtr;                // +0xC0D8 (49368)
    BlzIntrusiveRefObj* pollHandle;     // +0xC0E0 (49376)
    u8 vecA[24];                        // +0xC0E8..+0xC0FF (49384)
    u8 vecB[24];                        // +0xC100..+0xC117 (49408)
};
static_assert(offsetof(TlsNetworkConnectionObj, weakSelfCtrl) == 16, "TlsNetworkConnectionObj::weakSelfCtrl");
static_assert(offsetof(TlsNetworkConnectionObj, hostNameStr) == 56, "TlsNetworkConnectionObj::hostNameStr");
static_assert(offsetof(TlsNetworkConnectionObj, ownerNet) == 112, "TlsNetworkConnectionObj::ownerNet");
static_assert(offsetof(TlsNetworkConnectionObj, peerSharedCtrl) == 128, "TlsNetworkConnectionObj::peerSharedCtrl");
static_assert(offsetof(TlsNetworkConnectionObj, filterRef) == 136, "TlsNetworkConnectionObj::filterRef");
static_assert(offsetof(TlsNetworkConnectionObj, bufA) == 24720, "TlsNetworkConnectionObj::bufA");
static_assert(offsetof(TlsNetworkConnectionObj, bufC) == 49328, "TlsNetworkConnectionObj::bufC");
static_assert(offsetof(TlsNetworkConnectionObj, isRegistered) == 49362, "TlsNetworkConnectionObj::isRegistered");
static_assert(offsetof(TlsNetworkConnectionObj, pollHandle) == 49376, "TlsNetworkConnectionObj::pollHandle");
static_assert(offsetof(TlsNetworkConnectionObj, vecB) == 49408, "TlsNetworkConnectionObj::vecB");

struct TlsFilterImpl80 {
    u8 pad00[64];                       // +0x00..+0x3F
    u32 initError;                      // +0x40 (64)
    u8 pad44[12];                       // +0x44..+0x4F
};
static_assert(sizeof(TlsFilterImpl80) == 80, "TlsFilterImpl80 size");
static_assert(offsetof(TlsFilterImpl80, initError) == 64, "TlsFilterImpl80::initError");

struct TlsFilterWrapper24 {
    const BlzIntrusiveRefVtable* vtable;// +0x00
    volatile long refCount;             // +0x08
    u32 pad0C;                          // +0x0C
    TlsFilterImpl80* impl;              // +0x10 (16)
};
static_assert(sizeof(TlsFilterWrapper24) == 24, "TlsFilterWrapper24 size");

struct TactStatRaw48 {
    u16 pad00[3];                       // +0x00..+0x05
    u16 modeBits;                       // +0x06 (WORD3(v12))
    u64 pad08;                          // +0x08
    u32 pad10;                          // +0x10
    i32 fileSize32;                     // +0x14 (SDWORD1(v13))
    u64 pad18;                          // +0x18
    u64 mtimeRaw;                       // +0x20 (v14 lo)
    u64 pad28;                          // +0x28
};
static_assert(sizeof(TactStatRaw48) == 48, "TactStatRaw48 size");
static_assert(offsetof(TactStatRaw48, modeBits) == 6, "TactStatRaw48::modeBits");
static_assert(offsetof(TactStatRaw48, fileSize32) == 20, "TactStatRaw48::fileSize32");
static_assert(offsetof(TactStatRaw48, mtimeRaw) == 32, "TactStatRaw48::mtimeRaw");

struct TactFileStatOut {
    u32 validMask;                      // +0x00
    u8 isDirectory;                     // +0x04
    u8 pad05[3];                        // +0x05..+0x07
    u64 modTime;                        // +0x08
    std::int64_t fileSize;              // +0x10
};
static_assert(offsetof(TactFileStatOut, modTime) == 8, "TactFileStatOut::modTime");
static_assert(offsetof(TactFileStatOut, fileSize) == 16, "TactFileStatOut::fileSize");

struct StartupCfgHashNode {
    StartupCfgHashNode* next;           // +0x00
};

struct StartupCfgHashMap {
    u64 bucketCount;                    // +0x00
    StartupCfgHashNode** buckets;       // +0x08
    u64 entryCount;                     // +0x10
    u32 loadFactorBits;                 // +0x18
    u32 pad1C;                          // +0x1C
};
static_assert(offsetof(StartupCfgHashMap, loadFactorBits) == 24, "StartupCfgHashMap::loadFactorBits");

struct ServiceStartupHost {
    StartupCfgHashMap map;              // +0x00..+0x1F
    u8 serviceCfg[56];                  // +0x20..+0x57 (32)
    u64 stateA;                         // +0x58 (88)
    u64 stateB;                         // +0x60 (96)
    u64 stateC;                         // +0x68 (104)
    u8 mutexMember[16];                 // +0x70 (112)
};
static_assert(offsetof(ServiceStartupHost, serviceCfg) == 32, "ServiceStartupHost::serviceCfg");
static_assert(offsetof(ServiceStartupHost, stateA) == 88, "ServiceStartupHost::stateA");
static_assert(offsetof(ServiceStartupHost, mutexMember) == 112, "ServiceStartupHost::mutexMember");

struct StartupExpectedTmp {
    u8 hasValue;                        // +0x00
    u8 pad01[15];                       // +0x01..+0x0F
    BlzSharedCtrlBlock* ctrl;           // +0x10 (+0x58 - 0x48)
    u8 pad18[16];                       // +0x18..+0x27
    u8 valuePayload[16];                // +0x28 (+0x70 - 0x48)
};
static_assert(offsetof(StartupExpectedTmp, ctrl) == 16, "StartupExpectedTmp::ctrl");
static_assert(offsetof(StartupExpectedTmp, valuePayload) == 40, "StartupExpectedTmp::valuePayload");

struct WebsocketImplObj {
    const void* vtable;                 // +0x00 (qword[0])
    u64 baseSubObj[46];                 // +0x08..+0x177 (qword[1..46])
    void* innerClient576;               // +0x178 (qword[47])
    u64 dequeMember[4];                 // +0x180..+0x19F (qword[48..51])
    BlzSmallString24 strA;              // +0x1A0..+0x1B7 (qword[52..54])
    u64 pad1B8;                         // +0x1B8 (qword[55])
    BlzSmallString24 strB;              // +0x1C0..+0x1D7 (qword[56..58])
    BlzFuncSlot40 callbackFn;           // +0x1D8..+0x1FF (qword[59..63])
    BlzSmallString24 strC;              // +0x200..+0x217 (qword[64..66])
    u64 pad218[2];                      // +0x218..+0x227 (qword[67..68])
    u64 tailMember[11];                 // +0x228..+0x27F (qword[69..79])
};
static_assert(sizeof(WebsocketImplObj) == 640, "WebsocketImplObj size");
static_assert(offsetof(WebsocketImplObj, innerClient576) == 376, "WebsocketImplObj::innerClient576");
static_assert(offsetof(WebsocketImplObj, dequeMember) == 384, "WebsocketImplObj::dequeMember");
static_assert(offsetof(WebsocketImplObj, strA) == 416, "WebsocketImplObj::strA");
static_assert(offsetof(WebsocketImplObj, strB) == 448, "WebsocketImplObj::strB");
static_assert(offsetof(WebsocketImplObj, callbackFn) == 472, "WebsocketImplObj::callbackFn");
static_assert(offsetof(WebsocketImplObj, strC) == 512, "WebsocketImplObj::strC");
static_assert(offsetof(WebsocketImplObj, tailMember) == 552, "WebsocketImplObj::tailMember");

extern "C" {
extern BlzSmallString40* g_emptyProtoString_142CB0408;
extern TelemetryContextEnvelope* g_defaultContextProto_142CB01F8;
extern TelemetryProgramInfoProto* g_defaultProgInfoProto_142CB01E0;
extern const void* g_sessionMgrVtableA_142924308;
extern const void* g_sessionMgrVtableB_142924348;
extern const void* g_sessionMgrBaseVtA_1429242C8;
extern const void* g_sessionMgrBaseVtB_1426EFFC0;
extern const BlzSharedCtrlVtable g_threadCtrlVtable_1426A8F00;
extern const void* g_threadTaskVtable_1425E7E80;
extern const void* g_tlsConnVtable_1429807A0;
extern const BlzIntrusiveRefVtable g_tlsFilterWrapperVtable_1429806D0;
extern const void* g_startupCfgVisitorVt_142923BA0;
extern const void* g_wsImplVtable_1428C1508;
extern const void* g_wsBaseVtable_1428C1498;

void* ProtoLogMsgCtor_1403CC940(void* buf, u64 level, const char* file, u64 line);
void* ProtoLogMsgAppend_1403CD170(void* msg, const char* text);
void ProtoLogFinisher_1403CCB30(i32* finisher, void* msg);
void ProtoLogMsgDtor_1403CCA70(void* msg);
void ProtoPurchaseMergeRepeated_1403BF990(i32* dst, const i32* src);
u64 ProtoUnknownFieldsMerge_1403B52A0(void* dst, const void* src);
void BlzStringAssign_w34_140200320(BlzSmallString40* dst, const char* src, u64 len);

void* BnlAllocTagged_w34_14020A0E0(u64 size, i32 align, const char* file, u32 hash, i32 line);
void* BnlAllocMem_w34_14020B0A0(u64 size, i32 align, const char* tag, u32 hash, i32 line, i32 flags);
void BnlFreePtr_w34_14020A400(void* ptr);
void BnlFreeSized_w34_14020A260(void* ptr, u64 size);
void BnlFreeMem_w34_14020B190(void* ptr, const char* tag, u32 line);
void BnlMemset_w34_1404FFA10(void* dst, u64 val, u64 len);
void BnlMemcpy_w34_1404FF230(void* dst, const void* src, u64 len);

void SessionConnStateDtor_142278150(void* state);
void SessionMgrCleanup_142276BD0(void* mgr);
BlzSmallString24* SessionMgrGetIdStr_142287E00(void* idSrc, BlzSmallString24* outStr);
void SessionSubDispatcherNotify_14228A820(void* disp, BlzSmallString24* idStr);
void SessionSubDispatcherDtor_1422893A0(void* disp);
void SessionAuxMemberDtor_140213010(void* aux);
void SessionPairVecDtor_1422711C0(void* vec);
void SessionHelper40Dtor_141F9A7F0(void* obj);
void SessionSubMgrCDtor_14226DF60(void* obj);
void SessionSubMgrBDtor_142271230(void* obj);
void SessionSubMgrADtor_142271AB0(void* obj);
void SessionBaseSubDtor_142272B50(void* obj);

MetricTagProto* MetricSetAddTag_140385B50(void* listObj);
void MetricTagSetValue_14039D9B0(MetricTagProto* tag, const BlzSmallString40* srcStr);

void BnlAssertFail_w34_1402044D0(i32 code, i32 a2, i32 a3, const char* expr);
u64 HttpFetcherFail_142566960(void* fetchObj, u64 errCode);
const char* HttpHeadersFind_14256AC60(void* headers, const char* key, u64 startIdx);
u32 BnlStrCaseCmp_1403E00F0(const char* a, const char* b);
void HttpConnMarkClosing_14256A400(void* conn, void* fetchObj);
u64 HttpFetcherComplete_142565930(void* fetchObj, u64 errCode);
u64 HttpFetcherStartBody_142565490(void* fetchObj);
BlzIntrusiveRefObj* HttpChunkDecoderCtor_14256C540(void* mem);

void BnlLogBegin_w34_1403DF830(void* logRec, const char* file, u64 line);
void BnlLogEnd_w34_1403DFB00(void* logRec);
void BnlLogFlush_w34_1403DDFD0(void* logRec);
void* BnlLogAppendStr_w34_1403DDDA0(void* logRec, const char* s);
void* BnlLogAppendInt_w34_1403DDBC0(void* logRec, u32 val);
void* BnlLogAppendU64_w34_1403DDEB0(void* logRec, u64 val);

void BnlMutexLock_w34_1404E0D10(void* mtx);
u64 BnlMutexUnlock_w34_1404E0D40(void* mtx);
void TelemetryWorkerThreadProc_14039DFA0(void* workerCtx);
void BnlThreadStart_1404E0E10(void* threadSlot);

ThroughputTagRbNode232* RbTreePrevNode_1403818C0(ThroughputTagRbNode232* node);
void BnlCondVarInit_w34_1404F1740(void* cv);
void RbTreeRebalanceInsert_14036E720(ThroughputTagRbTree* tree, ThroughputTagRbNode232* node);

void TlsConnShutdownSend_142583C00(void* conn, u64 flag);
void TlsConnShutdownRecv_142583950(void* conn, u64 flag);
void TlsConnVecBDtor_142582A20(void* vec);
u64 TlsConnVecADtor_142582990(void* vec);

void TlsFilterImplCtor_142585790(void* mem, std::int64_t cfgArg);
void TlsFilterImplDtor_1425868D0(void* impl);

u8 TactFileBuildPath_14258ABD0(void* fileTreeObj, char* outPath, std::int64_t pathArg);
i32 TactStatPath_1403DD890(const char* path, TactStatRaw48* outStat);
i32* BnlErrno_w34_140536B54();
const char* BnlStrerror_w34_14053AF10(i32 errnum);
u64 TactConvertStatTime_1421937A0(u64 rawTime);

StartupExpectedTmp* ServiceStartupResolve_1422683D0(StartupExpectedTmp* outTmp, std::int64_t cfgArg);
void ServiceStartupApply_142265680(StartupExpectedTmp* expected, void* dstCfg, const void** visitorVt);
void ServiceStartupTmpDtor_14226D5B0(void* payload);
void BnlMutexDefaultCtor_1404DD3F0(void* mtx);

void WsInnerClientDtor_141F83610(void* client);
void WsTailMemberDtor_140216A50(void* member);
void WsDequeDtor_141F80890(void* deq);
void WsBaseSubDtor_141F7FE50(void* base);

void StreamCipherInit_1415781E0(void* state);
void StreamCipherSetKey_1421ADED0(void* state, const void* keyPtr);
void StreamCipherSetIvBlock_1421AEAB0(void* state, const u8* ivBytes, u64 blockIdx);
void StreamCipherXorBytes_1421ADF50(void* state, void* buf, u64 len);
u64 StreamCipherClear_1421ADE90(void* state);
} // extern "C"

inline BlzSmallString40* EnsureMutableProtoString(
    BlzSmallString40*& slot,
    const char* srcFile,
    i32 allocLine) {
    if (slot == g_emptyProtoString_142CB0408) {
        u32 tagHash = ComputeFnv1aTagHash(srcFile);
        auto* allocated = static_cast<BlzSmallString40*>(
            BnlAllocTagged_w34_14020A0E0(sizeof(BlzSmallString40), 11, srcFile, tagHash, allocLine));
        if (allocated) {
            allocated->length = 0;
            allocated->data = allocated->inlineBuf;
            allocated->capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
            allocated->inlineBuf[0] = '\0';
        }
        slot = allocated;
    }
    return slot;
}

inline void DestroyBlzFuncSlot(BlzFuncSlot40* slot) {
    void* target = nullptr;
    if ((slot->tagOrVtable & 1uLL) != 0) {
        target = reinterpret_cast<void*>(slot->tagOrVtable & ~1uLL);
        if (!target) {
            return;
        }
    } else {
        target = slot;
    }
    using DtorFn = void (**)(void*, u32);
    (*reinterpret_cast<DtorFn*>(target))[0](target, 0);
    if ((slot->tagOrVtable & 1uLL) != 0) {
        BnlFreeMem_w34_14020B190(reinterpret_cast<void*>(slot->tagOrVtable & ~1uLL), nullptr, 0xFFFFFFFAu);
    }
    slot->tagOrVtable = 1uLL;
}

inline void ReleaseSharedCtrl(BlzSharedCtrlBlock* ctrl) {
    if (!ctrl) {
        return;
    }
    if (_InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtable->Dispose(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            ctrl->vtable->Destroy(ctrl);
        }
    }
}

} // namespace

// 0x1403C0640 (1337B)
u64 TelemetryPurchaseProtoMergeFrom(void* dstMsg, const void* srcMsg) {
    auto* dst = static_cast<ProtoPurchaseMsg*>(dstMsg);
    auto* src = static_cast<const ProtoPurchaseMsg*>(srcMsg);

    if (src == dst) {
        u8 logMsgBuf[64]{};
        i32 finisher = 0;
        void* msg = ProtoLogMsgCtor_1403CC940(logMsgBuf, 3, kPurchasePbCc, 837);
        void* appended = ProtoLogMsgAppend_1403CD170(msg, "CHECK failed: (&from) != (this): ");
        ProtoLogFinisher_1403CCB30(&finisher, appended);
        ProtoLogMsgDtor_1403CCA70(logMsgBuf);
    }

    ProtoPurchaseMergeRepeated_1403BF990(dst->repeatedMsgField, src->repeatedMsgField);

    u32 bits = src->hasBits;
    if ((bits & 0xFFu) != 0) {
        if ((bits & 0x01u) != 0) {
            dst->hasBits |= 0x01u;
            BlzSmallString40* target = EnsureMutableProtoString(dst->strField0, kPurchasePbH, 523);
            if (target != src->strField0) {
                BlzStringAssign_w34_140200320(target, src->strField0->data, src->strField0->length);
            }
        }
        if ((src->hasBits & 0x02u) != 0) {
            dst->hasBits |= 0x02u;
            BlzSmallString40* target = EnsureMutableProtoString(dst->strField1, kPurchasePbH, 599);
            if (target != src->strField1) {
                BlzStringAssign_w34_140200320(target, src->strField1->data, src->strField1->length);
            }
        }
        if ((src->hasBits & 0x04u) != 0) {
            dst->hasBits |= 0x04u;
            dst->u64Field2 = src->u64Field2;
        }
        if ((src->hasBits & 0x08u) != 0) {
            dst->hasBits |= 0x08u;
            dst->u32Field3 = src->u32Field3;
        }
        if ((src->hasBits & 0x10u) != 0) {
            dst->hasBits |= 0x10u;
            BlzSmallString40* target = EnsureMutableProtoString(dst->strField4, kPurchasePbH, 723);
            if (target != src->strField4) {
                BlzStringAssign_w34_140200320(target, src->strField4->data, src->strField4->length);
            }
        }
        if ((src->hasBits & 0x20u) != 0) {
            dst->hasBits |= 0x20u;
            BlzSmallString40* target = EnsureMutableProtoString(dst->strField5, kPurchasePbH, 799);
            if (target != src->strField5) {
                BlzStringAssign_w34_140200320(target, src->strField5->data, src->strField5->length);
            }
        }
        if ((src->hasBits & 0x40u) != 0) {
            dst->hasBits |= 0x40u;
            BlzSmallString40* target = EnsureMutableProtoString(dst->strField6, kPurchasePbH, 875);
            if (target != src->strField6) {
                BlzStringAssign_w34_140200320(target, src->strField6->data, src->strField6->length);
            }
        }
        if ((src->hasBits & 0x80u) != 0) {
            dst->hasBits |= 0x80u;
            dst->u32Field7 = src->u32Field7;
        }
    }

    if ((src->hasBits & 0xFF00u) != 0) {
        if ((src->hasBits & 0x100u) != 0) {
            dst->hasBits |= 0x100u;
            BlzSmallString40* target = EnsureMutableProtoString(dst->strField8, kPurchasePbH, 975);
            if (target != src->strField8) {
                BlzStringAssign_w34_140200320(target, src->strField8->data, src->strField8->length);
            }
        }
        if ((src->hasBits & 0x400u) != 0) {
            dst->hasBits |= 0x400u;
            BlzSmallString40* target = EnsureMutableProtoString(dst->strField10, kPurchasePbH, 1081);
            if (target != src->strField10) {
                BlzStringAssign_w34_140200320(target, src->strField10->data, src->strField10->length);
            }
        }
    }

    return ProtoUnknownFieldsMerge_1403B52A0(dst->unknownFields, src->unknownFields);
}

// 0x1422722E0 (963B)
void* BnlServiceSessionManagerDtor(void* mgrObj) {
    auto* mgr = static_cast<BnlServiceSessionMgr*>(mgrObj);
    mgr->primaryVtable = g_sessionMgrVtableA_142924308;
    mgr->secondaryVtable = &g_sessionMgrVtableB_142924348;

    SessionMapPair16* cur = mgr->sessionPairs;
    while (cur != mgr->sessionPairs + mgr->sessionPairCount) {
        void* connState = cur->connectionState;
        cur->connectionState = nullptr;
        if (connState) {
            SessionConnStateDtor_142278150(connState);
            BnlFreeSized_w34_14020A260(connState, 224);
        }
        cur->entry->statusByte = 2;
        cur->entry->ptr48 = 0;
        if (!mgr->preserveOnClose) {
            cur->entry->ptr56 = 0;
            cur->entry->ptr32 = 0;
        }
        mgr->dirtyClosingFlag = 1;
        ++cur;
    }

    SessionMgrCleanup_142276BD0(mgr);

    if (mgr->subDispatcher184) {
        BlzSmallString24 idStr{};
        BlzSmallString24* gotStr = SessionMgrGetIdStr_142287E00(mgr->identitySource, &idStr);
        SessionSubDispatcherNotify_14228A820(mgr->subDispatcher184, gotStr);
        if (idStr.capFlags >= 0) {
            BnlFreeMem_w34_14020B190(idStr.data, ".D", 0xFFFFFFFAu);
        }
    }

    void* disp = mgr->subDispatcher184;
    mgr->subDispatcher184 = nullptr;
    if (disp) {
        SessionSubDispatcherDtor_1422893A0(disp);
        BnlFreeSized_w34_14020A260(disp, 184);
    }

    DestroyBlzFuncSlot(&mgr->onShutdownFn);
    SessionAuxMemberDtor_140213010(mgr->auxMember2200);

    if (mgr->subDispatcher184) {
        SessionSubDispatcherDtor_1422893A0(mgr->subDispatcher184);
        BnlFreeSized_w34_14020A260(mgr->subDispatcher184, 184);
    }

    SessionPairVecDtor_1422711C0(&mgr->sessionPairs);
    if (mgr->helperObj40) {
        SessionHelper40Dtor_141F9A7F0(mgr->helperObj40);
        BnlFreeSized_w34_14020A260(mgr->helperObj40, 40);
    }

    if (mgr->labelStrB.capFlags >= 0) {
        BnlFreeMem_w34_14020B190(mgr->labelStrB.data, ".D", 0xFFFFFFFAu);
    }

    for (u64 i = 0; i < mgr->callbacksB.count; ++i) {
        DestroyBlzFuncSlot(&mgr->callbacksB.data[i]);
    }
    if (mgr->callbacksB.capFlags >= 0) {
        BnlFreeMem_w34_14020B190(mgr->callbacksB.data, kBlzVoidFnTag, 0xFFFFFFFAu);
        mgr->callbacksB.data = nullptr;
    }

    for (u64 i = 0; i < mgr->callbacksA.count; ++i) {
        DestroyBlzFuncSlot(&mgr->callbacksA.data[i]);
    }
    if (mgr->callbacksA.capFlags >= 0) {
        BnlFreeMem_w34_14020B190(mgr->callbacksA.data, kBlzVoidFnTag, 0xFFFFFFFAu);
        mgr->callbacksA.data = nullptr;
    }

    if (mgr->labelStrA.capFlags >= 0) {
        BnlFreeMem_w34_14020B190(mgr->labelStrA.data, ".D", 0xFFFFFFFAu);
        mgr->labelStrA.data = nullptr;
    }

    SessionSubMgrCDtor_14226DF60(mgr->subMgrC);
    SessionSubMgrBDtor_142271230(mgr->subMgrB);
    SessionSubMgrADtor_142271AB0(mgr->subMgrA);
    SessionBaseSubDtor_142272B50(mgr->baseSubObj);

    mgr->secondaryVtable = &g_sessionMgrBaseVtB_1426EFFC0;
    mgr->primaryVtable = &g_sessionMgrBaseVtA_1429242C8;
    return const_cast<void*>(mgr->primaryVtable);
}

// 0x14039E250 (858B)
void TelemetryMetricSetAppendStandardTags(void* metricList, const void* contextObj) {
    auto* env = static_cast<const TelemetryContextEnvelope*>(contextObj);

    // Tag 1: program.id
    MetricTagProto* tagProg = MetricSetAddTag_140385B50(metricList);
    tagProg->hasBits |= 1u;
    BlzSmallString40* progKey = EnsureMutableProtoString(tagProg->keyStr, kMetricSetPbH, 666);
    BlzStringAssign_w34_140200320(progKey, "program.id", 10);

    const TelemetryProgramInfoProto* progInfo = env->progInfo ? env->progInfo : g_defaultContextProto_142CB01F8->progInfo;
    const char* progIdCstr = progInfo->programIdStr->data;
    tagProg->hasBits |= 2u;
    BlzSmallString40* progVal = EnsureMutableProtoString(tagProg->valStr, kMetricSetPbH, 742);
    BlzStringAssign_w34_140200320(progVal, progIdCstr, std::strlen(progIdCstr));

    // Tag 2: sdk.name
    MetricTagProto* tagSdkName = MetricSetAddTag_140385B50(metricList);
    tagSdkName->hasBits |= 1u;
    BlzSmallString40* nameKey = EnsureMutableProtoString(tagSdkName->keyStr, kMetricSetPbH, 666);
    BlzStringAssign_w34_140200320(nameKey, "sdk.name", 8);

    progInfo = env->progInfo ? env->progInfo : g_defaultContextProto_142CB01F8->progInfo;
    const TelemetrySdkInfoProto* sdkInfo = progInfo->sdkInfo ? progInfo->sdkInfo : g_defaultProgInfoProto_142CB01E0->sdkInfo;
    MetricTagSetValue_14039D9B0(tagSdkName, sdkInfo->sdkName);

    // Tag 3: sdk.version
    MetricTagProto* tagSdkVer = MetricSetAddTag_140385B50(metricList);
    tagSdkVer->hasBits |= 1u;
    BlzSmallString40* verKey = EnsureMutableProtoString(tagSdkVer->keyStr, kMetricSetPbH, 666);
    BlzStringAssign_w34_140200320(verKey, "sdk.version", 11);

    progInfo = env->progInfo ? env->progInfo : g_defaultContextProto_142CB01F8->progInfo;
    sdkInfo = progInfo->sdkInfo ? progInfo->sdkInfo : g_defaultProgInfoProto_142CB01E0->sdkInfo;
    MetricTagSetValue_14039D9B0(tagSdkVer, sdkInfo->sdkVersion);
}

// 0x142565D20 (700B)
u64 BnlHttpFetcherProcessResponseHeaders(void* fetchObj) {
    auto* fetch = static_cast<HttpFetchStateObj*>(fetchObj);
    if (fetch->canceledFlag) {
        BnlAssertFail_w34_1402044D0(-2062548858, 0, 0, "!m_canceled");
    }

    fetch->outStartOff = fetch->parsedRangeStart;
    fetch->outContentLen = fetch->parsedContentLen;
    fetch->outTotalLen = fetch->parsedTotalSize;

    if (!fetch->skipCallbackFlag) {
        fetch->headersNotified = 1;
        if (!fetch->callbackObj->vtable->OnHeaders(fetch->callbackObj, fetch->fetchId, fetch->responseMeta)) {
            return HttpFetcherFail_142566960(fetch, 2);
        }
    }

    const char* connHdr = HttpHeadersFind_14256AC60(fetch->parsedHeaders, "Connection", 0);
    if (connHdr) {
        bool markClose = true;
        if (fetch->httpMajorVer == 1u) {
            if (fetch->httpMinorVer != 0) {
                if (BnlStrCaseCmp_1403E00F0("close", connHdr) != 0) {
                    markClose = false;
                }
            } else if (BnlStrCaseCmp_1403E00F0("keep-alive", connHdr) == 0) {
                markClose = false;
            }
        }
        if (markClose) {
            fetch->closeAfterFetch = 1;
        }
    }

    if (fetch->closeAfterFetch) {
        HttpConnMarkClosing_14256A400(fetch->connectionObj, fetch);
    }

    if (fetch->requestType != 1) {
        if (fetch->requestType != 2) {
            BnlAssertFail_w34_1402044D0(-2062548858, 0, 0, "m_request.type == FETCH_REQ_SIZE");
        }
        return HttpFetcherComplete_142565930(fetch, 0);
    }

    if (fetch->httpStatusCode == 204u) {
        return HttpFetcherComplete_142565930(fetch, 0);
    }

    if (fetch->bodyFramingMode != 0) {
        if (fetch->bodyFramingMode != 1 || fetch->transferEncodingKind != 1u) {
            return HttpFetcherFail_142566960(fetch, 8);
        }

        HttpLogRecord512 logRec{};
        logRec.fmt = "HTTP: fetch ID %d: chunked transfer encoding";
        logRec.textBuf = logRec.inlineBuf;
        logRec.capacity = 512;
        logRec.severity = 1;
        logRec.category = "Downloader";
        BnlLogBegin_w34_1403DF830(&logRec, kHttpFetcherSrc, 1396);
        BnlLogAppendU64_w34_1403DDEB0(&logRec, fetch->fetchId);
        BnlLogEnd_w34_1403DFB00(&logRec);
        BnlLogFlush_w34_1403DDFD0(&logRec);

        u32 tagHash = ComputeFnv1aTagHash(kHttpFetcherSrc);
        void* rawMem = BnlAllocTagged_w34_14020A0E0(296, 9, kHttpFetcherSrc, tagHash, 1397);
        BlzIntrusiveRefObj* decoder = rawMem ? HttpChunkDecoderCtor_14256C540(rawMem) : nullptr;
        BlzIntrusiveRefObj* prevDecoder = fetch->chunkDecoder;
        fetch->chunkDecoder = decoder;
        if (prevDecoder) {
            prevDecoder->vtable->ScalarDtor(prevDecoder, 1);
        }
    }

    fetch->bodyPosCur = fetch->parsedRangeStart;
    fetch->bodyPosEnd = fetch->parsedContentLen + fetch->parsedRangeStart;
    fetch->readingBodyFlag = 1;
    return HttpFetcherStartBody_142565490(fetch);
}

// 0x14039E8D0 (524B)
u64 TelemetryWorkerEnsureThreadStarted(void* workerObj) {
    auto* worker = static_cast<TelemetryWorkerHost*>(workerObj);
    BnlMutexLock_w34_1404E0D10(&worker->mutexWord);

    if (!worker->threadPtr) {
        worker->startedFlag = 1;
        u32 ctrlHash = ComputeFnv1aTagHash(kMemSharedPtrH);
        auto* ctrl = static_cast<TelemetryThreadCtrl40*>(
            BnlAllocTagged_w34_14020A0E0(sizeof(TelemetryThreadCtrl40), 11, kMemSharedPtrH, ctrlHash, 920));
        if (ctrl) {
            ctrl->vtable = &g_threadCtrlVtable_1426A8F00;
            ctrl->strongRefs = 1;
            ctrl->weakRefs = 1;
            ctrl->threadFields[0] = 0;
            ctrl->threadFields[1] = 0;
            ctrl->threadFields[2] = 0;

            u32 taskHash = ComputeFnv1aTagHash(kThreadH);
            auto* task = static_cast<TelemetryThreadTask72*>(
                BnlAllocTagged_w34_14020A0E0(sizeof(TelemetryThreadTask72), 11, kThreadH, taskHash, 235));
            if (task) {
                task->vtable = &g_threadTaskVtable_1425E7E80;
                task->nameInline[0] = 0;
                task->stackSize = 0x100000uLL;
                task->priority = 4;
                task->entryFn = &TelemetryWorkerThreadProc_14039DFA0;
                task->workerCtx = worker;
            }
            BnlThreadStart_1404E0E10(ctrl->threadFields);
        }

        BlzSharedCtrlBlock* prevCtrl = worker->threadCtrl;
        worker->threadPtr = ctrl ? ctrl->threadFields : nullptr;
        worker->threadCtrl = reinterpret_cast<BlzSharedCtrlBlock*>(ctrl);
        ReleaseSharedCtrl(prevCtrl);
    }

    return BnlMutexUnlock_w34_1404E0D40(&worker->mutexWord);
}

// 0x14257B280 (458B)
void* BnlThroughputTagInfoMapGetOrInsert(void* treeObj, const u64* keyPtr) {
    auto* tree = static_cast<ThroughputTagRbTree*>(treeObj);
    u64 key = *keyPtr;

    ThroughputTagRbNode232* cur = tree->root;
    auto* parent = reinterpret_cast<ThroughputTagRbNode232*>(tree);
    ThroughputTagRbNode232** insertSlot = nullptr;

    if (cur) {
        u64 lastKey = 0;
        do {
            lastKey = cur->key;
            parent = cur;
            cur = (key >= lastKey) ? cur->right : cur->left;
        } while (cur);

        if (key >= lastKey) {
            if (key <= lastKey) {
                return &parent->tagId;
            }
            insertSlot = &parent->right;
        } else {
            if (parent != tree->leftmost) {
                ThroughputTagRbNode232* prev = RbTreePrevNode_1403818C0(parent);
                if (prev->key >= key) {
                    return &prev->tagId;
                }
            }
            insertSlot = &parent->left;
        }
    } else {
        insertSlot = &parent->left;
    }

    u32 tagHash = ComputeFnv1aTagHash(kTagInfoNodeTag);
    auto* node = static_cast<ThroughputTagRbNode232*>(
        BnlAllocMem_w34_14020B0A0(sizeof(ThroughputTagRbNode232), 11, kTagInfoNodeTag, tagHash, -6, 0));
    if (node) {
        node->key = key;
        BnlMemset_w34_1404FFA10(node->statsWords, 0, 184);
        node->tagId = 0xFFFFFFFFFFFFFFFFuLL;
        node->vecDataPtr = node->vecInlineBuf;
        node->vecCapFlags = 0x8000000000000004uLL;
        node->vecCount = 0;
        BnlCondVarInit_w34_1404F1740(&node->condOrMtx);
        node->extraE0 = 0;
    }

    ++tree->nodeCount;
    node->left = nullptr;
    node->right = nullptr;
    node->colorByte = 0;
    node->parent = parent;

    if (parent == reinterpret_cast<ThroughputTagRbNode232*>(tree)) {
        tree->root = node;
        tree->leftmost = node;
        tree->rightmost = node;
    } else {
        *insertSlot = node;
        if (parent == tree->leftmost && insertSlot == &parent->left) {
            tree->leftmost = node;
        }
        if (parent == tree->rightmost && insertSlot == &parent->right) {
            tree->rightmost = node;
        }
    }

    RbTreeRebalanceInsert_14036E720(tree, node);
    return &node->tagId;
}

// 0x142582AB0 (454B)
u64 BnlTlsNetworkConnectionDtor(void* connObj) {
    auto* conn = static_cast<TlsNetworkConnectionObj*>(connObj);
    conn->vtable = g_tlsConnVtable_1429807A0;

    TlsFilterBackendObj* backend = conn->ownerNet->backend;
    if (backend) {
        TlsPollServiceObj* pollSvc = backend->vtable->GetPollService(backend);
        if (conn->isRegistered) {
            if (conn->cancelTokenPtr) {
                *conn->cancelTokenPtr = 1;
            }
            pollSvc->vtable->UnregisterConn(pollSvc, &conn->pollHandle);
            conn->isRegistered = 0;
        }
    }

    TlsConnShutdownSend_142583C00(conn, 1);
    TlsConnShutdownRecv_142583950(conn, 1);
    TlsConnVecBDtor_142582A20(conn->vecB);
    u64 result = TlsConnVecADtor_142582990(conn->vecA);

    if (conn->pollHandle) {
        if (_InterlockedExchangeAdd(&conn->pollHandle->altRefCount, -1) == 1) {
            conn->pollHandle->vtable->ScalarDtor(conn->pollHandle, 1);
        }
    }
    if (conn->bufD) {
        BnlFreePtr_w34_14020A400(conn->bufD);
    }
    if (conn->bufC) {
        BnlFreePtr_w34_14020A400(conn->bufC);
    }
    if (conn->bufB) {
        BnlFreePtr_w34_14020A400(conn->bufB);
    }
    if (conn->bufA) {
        BnlFreePtr_w34_14020A400(conn->bufA);
    }
    if (conn->filterRef) {
        if (_InterlockedExchangeAdd(&conn->filterRef->refCount, -1) == 1) {
            conn->filterRef->vtable->ScalarDtor(conn->filterRef, 1);
        }
    }
    ReleaseSharedCtrl(conn->peerSharedCtrl);
    if (conn->ownerNet) {
        if (_InterlockedExchangeAdd(&conn->ownerNet->refCount, -1) == 1) {
            conn->ownerNet->vtable->ScalarDtor(conn->ownerNet, 1);
        }
    }
    if (conn->hostNameStr.capFlags >= 0) {
        BnlFreeMem_w34_14020B190(conn->hostNameStr.data, ".D", 0xFFFFFFFAu);
    }
    if (conn->weakSelfCtrl) {
        long prevWeak = _InterlockedExchangeAdd(&conn->weakSelfCtrl->weakRefs, -1);
        result = static_cast<u32>(prevWeak - 1);
        if (prevWeak == 1) {
            conn->weakSelfCtrl->vtable->Destroy(conn->weakSelfCtrl);
        }
    }
    return result;
}

// 0x142582630 (409B)
u32 BnlTlsNetworkFilterCreate(void** outFilterPtr, std::int64_t cfgArg) {
    u32 implHash = ComputeFnv1aTagHash(kTlsFilterSrc);
    auto* impl = static_cast<TlsFilterImpl80*>(
        BnlAllocTagged_w34_14020A0E0(sizeof(TlsFilterImpl80), 9, kTlsFilterSrc, implHash, 21));
    if (impl) {
        TlsFilterImplCtor_142585790(impl, cfgArg);
    }
    TlsFilterImpl80* ownedImpl = impl;

    u32 wrapHash = ComputeFnv1aTagHash(kTlsFilterSrc);
    auto* wrapper = static_cast<TlsFilterWrapper24*>(
        BnlAllocTagged_w34_14020A0E0(sizeof(TlsFilterWrapper24), 9, kTlsFilterSrc, wrapHash, 22));
    if (wrapper) {
        wrapper->vtable = &g_tlsFilterWrapperVtable_1429806D0;
        wrapper->refCount = 0;
        wrapper->impl = nullptr;
        _InterlockedIncrement(&wrapper->refCount);
    }

    u32 err = impl->initError;
    if (err == 0) {
        TlsFilterImpl80* prevImpl = wrapper->impl;
        ownedImpl = nullptr;
        wrapper->impl = impl;
        if (prevImpl) {
            TlsFilterImplDtor_1425868D0(prevImpl);
            BnlFreeSized_w34_14020A260(prevImpl, sizeof(TlsFilterImpl80));
        }

        auto* prevOut = static_cast<TlsFilterWrapper24*>(*outFilterPtr);
        if (wrapper != prevOut) {
            if (prevOut && _InterlockedExchangeAdd(&prevOut->refCount, -1) == 1) {
                prevOut->vtable->ScalarDtor(prevOut, 1);
            }
            *outFilterPtr = wrapper;
            if (wrapper) {
                _InterlockedIncrement(&wrapper->refCount);
            }
        }
    }

    if (wrapper && _InterlockedExchangeAdd(&wrapper->refCount, -1) == 1) {
        wrapper->vtable->ScalarDtor(wrapper, 1);
    }
    if (ownedImpl) {
        TlsFilterImplDtor_1425868D0(ownedImpl);
        BnlFreeSized_w34_14020A260(ownedImpl, sizeof(TlsFilterImpl80));
    }
    return err;
}

// 0x14258BC80 (408B)
u32 TactFileQueryStatMetadata(void* fileTreeObj, void* outStat, std::int64_t pathArg) {
    char pathBuf[280]{};
    if (!TactFileBuildPath_14258ABD0(fileTreeObj, pathBuf, pathArg)) {
        return 2;
    }

    TactStatRaw48 rawStat{};
    if (TactStatPath_1403DD890(pathBuf, &rawStat) == -1) {
        u32 errVal = static_cast<u32>(*BnlErrno_w34_140536B54());
        if (errVal != 2u) {
            HttpLogRecord512 logRec{};
            logRec.fmt = "error accessing file '%s': %s [errno %d]";
            logRec.textBuf = logRec.inlineBuf;
            logRec.capacity = 512;
            logRec.severity = 4;
            logRec.category = "FileTree";
            BnlLogBegin_w34_1403DF830(&logRec, kTactFileSrc, 446);
            void* s = BnlLogAppendStr_w34_1403DDDA0(&logRec, pathBuf);
            s = BnlLogAppendStr_w34_1403DDDA0(s, BnlStrerror_w34_14053AF10(static_cast<i32>(errVal)));
            BnlLogAppendInt_w34_1403DDBC0(s, errVal);
            BnlLogEnd_w34_1403DFB00(&logRec);
            BnlLogFlush_w34_1403DDFD0(&logRec);

            if (errVal == 1u || errVal == 13u) {
                return 12;
            }
            if (errVal != 2u) {
                return 15;
            }
        }
        return 5;
    }

    auto* statOut = static_cast<TactFileStatOut*>(outStat);
    statOut->isDirectory = (rawStat.modeBits & 0x4000u) != 0 ? 1u : 0u;
    statOut->modTime = TactConvertStatTime_1421937A0(rawStat.mtimeRaw);
    statOut->fileSize = rawStat.fileSize32;
    statOut->validMask = 3;
    return 0;
}

// 0x142267220 (363B)
void* BnlServiceStartupConfigMoveCtor(void* dstObj, void* srcMap, std::int64_t cfgArg) {
    auto* dst = static_cast<ServiceStartupHost*>(dstObj);
    auto* src = static_cast<StartupCfgHashMap*>(srcMap);

    dst->map.bucketCount = src->bucketCount;
    dst->map.loadFactorBits = src->loadFactorBits;
    dst->map.entryCount = src->entryCount;
    dst->map.buckets = src->buckets;
    src->entryCount = 0;
    src->buckets = nullptr;

    StartupExpectedTmp tmp{};
    StartupExpectedTmp* resolved = ServiceStartupResolve_1422683D0(&tmp, cfgArg);
    const void* visitorVt = g_startupCfgVisitorVt_142923BA0;
    ServiceStartupApply_142265680(resolved, dst->serviceCfg, &visitorVt);
    if (tmp.hasValue) {
        ServiceStartupTmpDtor_14226D5B0(tmp.valuePayload);
    }
    ReleaseSharedCtrl(tmp.ctrl);

    dst->stateA = 0;
    dst->stateB = 0;
    dst->stateC = 0;
    BnlMutexDefaultCtor_1404DD3F0(dst->mutexMember);

    if (src->buckets) {
        for (u64 i = 0; i < src->bucketCount; ++i) {
            StartupCfgHashNode* node = src->buckets[i];
            while (node) {
                StartupCfgHashNode* next = node->next;
                BnlFreeMem_w34_14020B190(node, kStartupCfgNodeTag, 0xFFFFFFFAu);
                node = next;
            }
        }
        BnlFreeMem_w34_14020B190(src->buckets, kStartupCfgBucketTag, 0xFFFFFFFAu);
        src->buckets = nullptr;
    }
    return dst;
}

// 0x141F816D0 (347B)
void* BnlWebsocketImplScalarDtor(void* wsObj, char deleteFlags) {
    auto* ws = static_cast<WebsocketImplObj*>(wsObj);
    ws->vtable = &g_wsImplVtable_1428C1508;

    if (ws->innerClient576) {
        WsInnerClientDtor_141F83610(ws->innerClient576);
        BnlFreeSized_w34_14020A260(ws->innerClient576, 576);
    }
    WsTailMemberDtor_140216A50(ws->tailMember);
    if (ws->strC.capFlags >= 0) {
        BnlFreeMem_w34_14020B190(ws->strC.data, ".D", 0xFFFFFFFAu);
    }
    DestroyBlzFuncSlot(&ws->callbackFn);
    if (ws->strB.capFlags >= 0) {
        BnlFreeMem_w34_14020B190(ws->strB.data, ".D", 0xFFFFFFFAu);
        ws->strB.data = nullptr;
    }
    if (ws->strA.capFlags >= 0) {
        BnlFreeMem_w34_14020B190(ws->strA.data, ".D", 0xFFFFFFFAu);
        ws->strA.data = nullptr;
    }
    WsDequeDtor_141F80890(ws->dequeMember);
    WsBaseSubDtor_141F7FE50(ws->baseSubObj);
    ws->vtable = &g_wsBaseVtable_1428C1498;
    if ((deleteFlags & 1) != 0) {
        BnlFreeSized_w34_14020A260(ws, sizeof(WebsocketImplObj));
    }
    return ws;
}

// 0x142589C60 (347B)
u64 TactStreamCipherProcessOffsetBlock(
    const void* keyPtr,
    void* dataBuf,
    const u8* ivSpec,
    u64 streamOffset,
    u64 dataLen) {
    u8 cipherState[64]{};
    StreamCipherInit_1415781E0(cipherState);

    if (dataLen != 0) {
        StreamCipherSetKey_1421ADED0(cipherState, keyPtr);
        StreamCipherSetIvBlock_1421AEAB0(cipherState, ivSpec + ivSpec[0] - 7, streamOffset >> 6);

        u8* bytes = static_cast<u8*>(dataBuf);
        u64 remaining = dataLen;
        u32 blockOff = static_cast<u32>(streamOffset & 0x3FuLL);
        if (blockOff != 0) {
            u8 scratch[64]{};
            BnlMemset_w34_1404FFA10(scratch, 0, blockOff);
            u64 endInBlock = static_cast<u64>(blockOff) + dataLen;
            if (endInBlock <= 64u) {
                BnlMemcpy_w34_1404FF230(scratch + blockOff, bytes, dataLen);
                BnlMemset_w34_1404FFA10(scratch + endInBlock, 0, 64u - endInBlock);
                StreamCipherXorBytes_1421ADF50(cipherState, scratch, 64);
                BnlMemcpy_w34_1404FF230(bytes, scratch + blockOff, dataLen);
                return StreamCipherClear_1421ADE90(cipherState);
            }
            u64 leadLen = 64u - blockOff;
            BnlMemcpy_w34_1404FF230(scratch + blockOff, bytes, leadLen);
            StreamCipherXorBytes_1421ADF50(cipherState, scratch, 64);
            BnlMemcpy_w34_1404FF230(bytes, scratch + blockOff, leadLen);
            remaining = endInBlock - 64u;
            bytes += leadLen;
        }
        StreamCipherXorBytes_1421ADF50(cipherState, bytes, remaining);
    }

    return StreamCipherClear_1421ADE90(cipherState);
}

} // namespace wow
