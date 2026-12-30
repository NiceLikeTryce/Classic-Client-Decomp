#include "wow/data.h"

#include <cerrno>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char* kActionHdrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\include\\tact\\Action.h";
static constexpr const char* kReadOnlyClientPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ReadOnlyClientHandler.cpp";
static constexpr const char* kCompletionHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\CompletionHandler.cpp";
static constexpr const char* kClientHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";
static constexpr const char* kStreamingHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StreamingHandler.cpp";
static constexpr const char* kEncodingHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";
static constexpr const char* kQueryCtxHdrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\include\\tact\\QueryContext.h";
static constexpr const char* kDownloadUtilPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadUtil.cpp";
static constexpr const char* kContainerHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerHandler.cpp";
static constexpr const char* kSharedPtrHdrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kAsyncStreamerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\AsyncStreamer.cpp";
static constexpr const char* kQueryFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\QueryFile.cpp";
static constexpr const char* kDispatcherPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Dispatcher.cpp";
static constexpr const char* kAsyncControlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncControl.cpp";
static constexpr const char* kTokenTablePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncTokenTable.cpp";
static constexpr const char* kMemoryHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\MemoryHandler.cpp";
static constexpr const char* kFileCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\File.cpp";

struct TactRefObj11 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;
};

struct TactRefObj12_11 {
    void** vtable;                 // +0x00
    u8 flag08;                     // +0x08
    u8 pad09[3];
    volatile long refCount;        // +0x0C
};

struct TactCtrlBlock11 {
    void** vtable;                 // +0x00 (+16 dispose, +24 destroy)
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
};

static void ReleaseIntrusive8_11(TactRefObj11* obj) noexcept {
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        using DtorFn = void (*)(TactRefObj11*, u64);
        reinterpret_cast<DtorFn>(obj->vtable[0])(obj, 1ULL);
    }
}

static void ReleaseIntrusiveV1_11(TactRefObj11* obj) noexcept {
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        using RelFn = void (*)(TactRefObj11*);
        reinterpret_cast<RelFn>(obj->vtable[1])(obj);
    }
}

static void ReleaseIntrusive12_11(TactRefObj12_11* obj) noexcept {
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        using DtorFn = void (*)(TactRefObj12_11*, u64);
        reinterpret_cast<DtorFn>(obj->vtable[0])(obj, 1ULL);
    }
}

static void ReleaseStrongCtrl11(TactCtrlBlock11* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        using Fn = void (*)(TactCtrlBlock11*);
        reinterpret_cast<Fn>(ctrl->vtable[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtable[3])(ctrl);
        }
    }
}

static u32 Fnv1aCstrTact11(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct TactLogBuf11 {
    u64 field00;                   // +0x00
    const char* fmt;               // +0x08
    char* outBuf;                  // +0x10
    u64 capacity;                  // +0x18
    u64 field20;                   // +0x20
    i32 level;                     // +0x28
    u32 pad2C;                     // +0x2C
    const char* category;          // +0x30
    char storage[520];             // +0x38
};

struct TactBigLogBuf11 {
    u64 field00;                   // +0x00
    const char* fmt;               // +0x08
    char* outBuf;                  // +0x10
    u64 capacity;                  // +0x18
    u64 field20;                   // +0x20
    i32 level;                     // +0x28
    char storage[4096];            // +0x2C
};

struct TactSsoStr32_11 {
    char* data;                    // +0x00
    u64 length;                    // +0x08
    std::int64_t capFlags;         // +0x10
    char inlineBuf[16];            // +0x18
};
static_assert(sizeof(TactSsoStr32_11) == 40, "TactSsoStr32_11 size");

struct TactSpan16_11 {
    u64 offset;                    // +0x00
    u64 length;                    // +0x08
};
static_assert(sizeof(TactSpan16_11) == 16, "TactSpan16_11 size");

struct TactStreamParent11 {
    u8 pad00[16];
    void* dispatcherProvider;      // +0x10 (16)
    u8 pad18[272];                 // +0x18..+0x127
    u8 metricsSink[36];            // +0x120? Wait: 288 = 0x120!
};

struct TactStreamHost11 {
    u8 pad00[16];
    void* dispatcherProvider;      // +0x10 (16)
    u8 pad18[264];                 // +0x18..+0x11F
    u8 metricsSink[36];            // +0x120 (288)..+0x143
    u8 metricsEnabled;             // +0x144 (324)
    u8 shuttingDown;               // +0x145 (325)
    u8 pad146[2];
    u64 lockObj;                   // +0x148 (328)
};
static_assert(offsetof(TactStreamHost11, metricsSink) == 288, "TactStreamHost11::metricsSink");
static_assert(offsetof(TactStreamHost11, metricsEnabled) == 324, "TactStreamHost11::metricsEnabled");
static_assert(offsetof(TactStreamHost11, lockObj) == 328, "TactStreamHost11::lockObj");

struct TactChunkBufObj11 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;
    u8 pad10[131072];              // +0x10..+0x2000F
    u64 fileTag;                   // +0x20010 (131088)
};
static_assert(offsetof(TactChunkBufObj11, fileTag) == 131088, "TactChunkBufObj11::fileTag");

struct TactAsyncStreamOp11 {
    u8 pad00[336];
    TactStreamHost11* host;        // +0x150 (336)
    u8 pad158[40];
    void* userArg;                 // +0x180 (384)
    void* userCtx;                 // +0x188 (392)
    u64 pad190;                    // +0x190 (400)
    TactHashKey24 primaryKey;      // +0x198 (408)..+0x1AF
    TactHashKey24 altKey;          // +0x1B0 (432)..+0x1C7
    u64 baseOffset;                // +0x1C8 (456)
    u64 chunkCap;                  // +0x1D0 (464)
    u64 extraOffset;               // +0x1D8 (472)
    u64 tagVal;                    // +0x1E0 (480)
    TactSpan16_11 pendingSpan;     // +0x1E8 (488)..+0x1F7
    TactChunkBufObj11* chunkBuf;   // +0x1F8 (504)
    u8 pad200[16];
    u8 failedFlag;                 // +0x210 (528)
};
static_assert(offsetof(TactAsyncStreamOp11, host) == 336, "TactAsyncStreamOp11::host");
static_assert(offsetof(TactAsyncStreamOp11, primaryKey) == 408, "TactAsyncStreamOp11::primaryKey");
static_assert(offsetof(TactAsyncStreamOp11, altKey) == 432, "TactAsyncStreamOp11::altKey");
static_assert(offsetof(TactAsyncStreamOp11, pendingSpan) == 488, "TactAsyncStreamOp11::pendingSpan");
static_assert(offsetof(TactAsyncStreamOp11, chunkBuf) == 504, "TactAsyncStreamOp11::chunkBuf");
static_assert(offsetof(TactAsyncStreamOp11, failedFlag) == 528, "TactAsyncStreamOp11::failedFlag");

struct TactActionPayload72_11 {
    TactHashKey24 key;             // +0x00..+0x17
    TactSpan16_11 span;            // +0x18..+0x27
    u64 tagVal;                    // +0x28 (40)
    TactChunkBufObj11* chunkBuf;   // +0x30 (48)
    void* userCtx;                 // +0x38 (56)
    void* userArg;                 // +0x40 (64)
};
static_assert(sizeof(TactActionPayload72_11) == 72, "TactActionPayload72_11 size");

struct TactStorageOpenCfg11 {
    const char* dataDir;           // +0x00
    u8 readOnly;                   // +0x08
    u8 pad09[3];
    u32 maxCacheA;                 // +0x0C
    u32 maxCacheB;                 // +0x10
    u16 flags14;                   // +0x14
    u16 pad16;
    u64 field18;                   // +0x18
    u64 defaults20[2];             // +0x20..+0x2F
    TactSsoStr32_11 strA;          // +0x30..+0x57
    TactSsoStr32_11 strB;          // +0x58..+0x7F
};

struct TactReadOnlyClientObj11 {
    u64 pad00[3];                  // +0x00..+0x17
    void** errSink;                // +0x18 (24)
    TactSsoStr32_11 storagePath;   // +0x20 (32)..+0x47
    void** storageHandler;         // +0x48 (72)
};
static_assert(offsetof(TactReadOnlyClientObj11, storagePath) == 32, "TactReadOnlyClientObj11::storagePath");
static_assert(offsetof(TactReadOnlyClientObj11, storageHandler) == 72, "TactReadOnlyClientObj11::storageHandler");

struct TactReadOnlyInitCfg11 {
    u64 pad00[3];
    const char* storageDir;        // +0x18 (24)
};

struct TactCompletionQueue11 {
    u64 count;                     // +0x00
    u64 capacity;                  // +0x08
    TactCompletionNode112* nodes;  // +0x10
};

struct TactClientBuildCfg11 {
    u8 pad00[177];
    TactHashKey24 keyringKey;      // +0xB1 (177)..+0xC8
};

struct TactClientInitPack11 {
    TactClientBuildCfg11* buildCfg;// +0x00
    u64 pad08[23];
    void* keyringOverride;         // +0xC0 (192)
};
static_assert(offsetof(TactClientInitPack11, keyringOverride) == 192, "TactClientInitPack11::keyringOverride");

struct TactClientHandlerObj11 {
    void** vtable;                 // +0x00 (+72 = getBuildConfigKey)
    u64 pad08;                     // +0x08
    void** statusCb;               // +0x10 (16)
    u64 pad18;                     // +0x18
    void** progressCb;             // +0x20 (32)
    u8 pad28[872];                 // +0x28..+0x38F
    u8 keyringObj[32];             // +0x390 (912 = 114*8)
    void* keyringOverride;         // +0x3B0 (944 = 118*8)
    TactHashKey24 keyringKey;      // +0x3B8 (952 = 119*8)
    u8 pad3D0[392];                // +0x3D0..+0x557
    void* downloadUtil;            // +0x558 (1368 = 171*8)
};
static_assert(offsetof(TactClientHandlerObj11, keyringObj) == 912, "TactClientHandlerObj11::keyringObj");
static_assert(offsetof(TactClientHandlerObj11, keyringKey) == 952, "TactClientHandlerObj11::keyringKey");
static_assert(offsetof(TactClientHandlerObj11, downloadUtil) == 1368, "TactClientHandlerObj11::downloadUtil");

struct TactKeyringNamedArg32_11 {
    const char* label;             // +0x00
    TactHashKey24 key;             // +0x08..+0x1F
};
static_assert(sizeof(TactKeyringNamedArg32_11) == 32, "TactKeyringNamedArg32_11 size");

struct TactStreamResult32_11 {
    u32 status;                    // +0x00
    u32 pad04;                     // +0x04
    u64 bytesTransferred;          // +0x08
    u64 totalSize;                 // +0x10
    u32 field18;                   // +0x18
    u8 field1C;                    // +0x1C
    u8 pad1D[3];
};
static_assert(sizeof(TactStreamResult32_11) == 32, "TactStreamResult32_11 size");

struct TactStreamRequest88_11 {
    u32 opType;                    // +0x00
    u32 pad04;                     // +0x04
    u8 keyPart[24];                // +0x08..+0x1F
    TactSpan16_11 range;           // +0x20 (32)..+0x2F
    u64 field30;                   // +0x30 (48)
    void* outBuf;                  // +0x38 (56)
    u64 field40;                   // +0x40 (64)
    u32 flags;                     // +0x48 (72)
    u32 pad4C;                     // +0x4C
    u64 field50;                   // +0x50 (80)
};
static_assert(sizeof(TactStreamRequest88_11) == 88, "TactStreamRequest88_11 size");
static_assert(offsetof(TactStreamRequest88_11, outBuf) == 56, "TactStreamRequest88_11::outBuf");
static_assert(offsetof(TactStreamRequest88_11, flags) == 72, "TactStreamRequest88_11::flags");

struct TactStreamingHandler11 {
    u64 pad00[2];
    void** remoteBackend;          // +0x10 (16)
    void** localBackend;           // +0x18 (24)
};

struct TactEncSlotObj11 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;
    u32 initialized;               // +0x10 (16)
    u8 pad14[92];                  // +0x14..+0x6F
    u64 slotMutex;                 // +0x70 (112 = 28*4)
};
static_assert(offsetof(TactEncSlotObj11, slotMutex) == 112, "TactEncSlotObj11::slotMutex");

struct TactEncSlotHolder24_11 {
    u64 tokenId;                   // +0x00
    u32 kind;                      // +0x08
    u32 pad0C;
    TactEncSlotObj11* slot;        // +0x10
};

struct TactEncHandlerObj11 {
    u8 pad00[1536];
    u64 contextKey;                // +0x600 (1536)
};

struct TactLockGuard16_11 {
    void* mutexPtr;                // +0x00
    u8 locked;                     // +0x08
    u8 pad09[7];
};

struct TactSyncDownloadCb56_11 {
    void* vtable;                  // +0x00
    u8 flag08;                     // +0x08
    u8 pad09[3];
    volatile long refCount;        // +0x0C
    u32 state10;                   // +0x10 (16)
    u32 pad14;
    void* mutexPtr;                // +0x18 (24)
    u8* doneFlagPtr;               // +0x20 (32)
    u32* statusOutPtr;             // +0x28 (40)
    void* condVarPtr;              // +0x30 (48)
};
static_assert(sizeof(TactSyncDownloadCb56_11) == 56, "TactSyncDownloadCb56_11 size");

struct TactDownloadUtilObj11 {
    u8 pad00[64];
    void** downloader;             // +0x40 (64)
};

struct TactContainerRes24_11 {
    u32 state;                     // +0x00
    u32 pad04;
    u64 value08;                   // +0x08
    u32 value10;                   // +0x10
    u32 pad14;
};
struct TactContainerOut24_11 {
    u64 field00;                   // +0x00
    u64 field08;                   // +0x08
    u32 mappedState;               // +0x10
    u32 pad14;
};
static_assert(sizeof(TactContainerRes24_11) == 24, "TactContainerRes24_11 size");
static_assert(sizeof(TactContainerOut24_11) == 24, "TactContainerOut24_11 size");

struct TactContainerHandler11 {
    u64 pad00[2];
    void** storageImpl;            // +0x10 (16)
};

struct TactCompletionSharedBlock176_11 {
    void* ctrlVtable;              // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    void* objVtable;               // +0x10 (16)
    void* weakObj;                 // +0x18 (24)
    TactCtrlBlock11* weakCtrl;     // +0x20 (32)
    u64 mutexObj;                  // +0x28 (40)
    u64 condObj;                   // +0x30 (48)
    void** callbackObj;            // +0x38 (56)
    u64 queueCount;                // +0x40 (64)
    u64 queueCap;                  // +0x48 (72)
    TactCompletionNode112* nodes;  // +0x50 (80)
    void* smallVecData;            // +0x58 (88)
    u64 smallVecCount;             // +0x60 (96)
    u64 smallVecCap;               // +0x68 (104)
    u8 smallVecInline[64];         // +0x70 (112)..+0xAF
};
static_assert(sizeof(TactCompletionSharedBlock176_11) == 176, "TactCompletionSharedBlock176_11 size");
static_assert(offsetof(TactCompletionSharedBlock176_11, smallVecInline) == 112, "TactCompletionSharedBlock176_11::smallVecInline");

struct TactAsyncSpanTable11 {
    TactAsyncStreamSpan24* items;  // +0x00
    u64 capacity;                  // +0x08
    u64 count;                     // +0x10
};

struct TactQueryFileObj11 {
    u8 pad00[16];
    u8 keyData[88];                // +0x10 (16)
    void** resolver;               // +0x68 (104)
    u64 fileSize;                  // +0x70 (112)
    u8 pad78[69];
    u8 hasSpanData;                // +0xBD (189)
};
static_assert(offsetof(TactQueryFileObj11, resolver) == 104, "TactQueryFileObj11::resolver");
static_assert(offsetof(TactQueryFileObj11, hasSpanData) == 189, "TactQueryFileObj11::hasSpanData");

struct TactQuerySpanInfo72_11 {
    u32 flags;                     // +0x00
    u32 pad04;
    u64 field08;                   // +0x08
    u64 fileSize;                  // +0x10 (16)
    u64 field18;                   // +0x18 (24)
    TactSpan16_11* outSpans;       // +0x20 (32)
    u64 reqOffset;                 // +0x28 (40)
    u64 reqLength;                 // +0x30 (48)
    u64 maxSpans;                  // +0x38 (56)
    u64 field40;                   // +0x40 (64)
};
static_assert(sizeof(TactQuerySpanInfo72_11) == 72, "TactQuerySpanInfo72_11 size");

struct TactDispatchRingSlot16_11 {
    TactRefObj11* action;          // +0x00
    i32 priority;                  // +0x08
    u32 pad0C;
};
static_assert(sizeof(TactDispatchRingSlot16_11) == 16, "TactDispatchRingSlot16_11 size");

struct TactDispatchRingObj11 {
    u64 pad00[2];
    TactDispatchRingSlot16_11* buf;// +0x10 (16)
    u64 capacity;                  // +0x18 (24)
    u64 count;                     // +0x20 (32)
    u64 headIdx;                   // +0x28 (40)
};

struct TactAsyncCtrlInner88_11 {
    void* vtable;                  // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;
    void* outerPtr;                // +0x10 (16)
    u64 field18;                   // +0x18 (24)
    u64 mutexA;                    // +0x20 (32)
    u64 field28;                   // +0x28 (40)
    u64 field30;                   // +0x30 (48)
    u64 field38;                   // +0x38 (56)
    u64 mutexB;                    // +0x40 (64)
    u64 field48;                   // +0x48 (72)
    u8 flag50;                     // +0x50 (80)
    u8 pad51[7];
};
static_assert(sizeof(TactAsyncCtrlInner88_11) == 88, "TactAsyncCtrlInner88_11 size");

struct TactAsyncCtrlBox24_11 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    void* objPtr;                  // +0x10
};
static_assert(sizeof(TactAsyncCtrlBox24_11) == 24, "TactAsyncCtrlBox24_11 size");

struct TactTokenSlot32_11 {
    u64 pad00[2];                  // +0x00..+0x0F (shifted +16 in table)
    u64 tokenId;                   // +0x10 (16)
    u8 stateFlags;                 // +0x18 (24)
    u8 pad19[7];
    volatile long bindRefs;        // +0x20 (32)
    u32 pad24;
    u64 closedMarker;              // +0x28 (40)
};

struct TactTokenBucketLock16_11 {
    u64 activeTokenId;             // +0x00
    u64 mutexObj;                  // +0x08
};

struct TactTokenTableObj11 {
    u8 pad00[16];
    struct SlotEntry {
        u64 tokenId;               // +0x00 (table +16)
        u8 stateFlags;             // +0x08 (table +24)
        u8 pad09[7];
        volatile long bindRefs;    // +0x10 (table +32)
        u32 pad14;
        u64 closedMarker;          // +0x18 (table +40)
    } slots[256];                  // +0x10..+0x200F (256 * 32 = 8192)
    u8 pad2010[16384];             // +0x2010..+0x600F (24592 = 16 * 1537 -> 24592 - 8208 = 16384!)
    TactTokenBucketLock16_11 buckets[16]; // +0x6010 (24592 = 16 * 1537)
};
static_assert(offsetof(TactTokenTableObj11, slots) == 16, "TactTokenTableObj11::slots");
static_assert(offsetof(TactTokenTableObj11, buckets) == 24592, "TactTokenTableObj11::buckets");

struct TactMemTreeNode11 {
    TactMemTreeNode11* parent;     // +0x00
    TactMemTreeNode11* left;       // +0x08
    TactMemTreeNode11* right;      // +0x10
    u64 colorPad;                  // +0x18
    TactHashKey24 key;             // +0x20 (32)..+0x37
    void* dataPtr;                 // +0x38 (56)
    u64 pad40;                     // +0x40 (64)
    u64 dataSize;                  // +0x48 (72)
};
static_assert(offsetof(TactMemTreeNode11, key) == 32, "TactMemTreeNode11::key");
static_assert(offsetof(TactMemTreeNode11, dataPtr) == 56, "TactMemTreeNode11::dataPtr");
static_assert(offsetof(TactMemTreeNode11, dataSize) == 72, "TactMemTreeNode11::dataSize");

struct TactMemHandlerObj11 {
    u64 pad00[3];
    TactMemTreeNode11* sentinel;   // +0x18 (24)
    TactMemTreeNode11* beginNode;  // +0x20 (32)
};

struct TactFileStatOut24_11 {
    u32 validMask;                 // +0x00
    u8 isDir;                      // +0x04
    u8 pad05[3];
    u64 modTime;                   // +0x08
    u64 fileSize;                  // +0x10
};

struct TactOsStatBuf48_11 {
    u16 dev;                       // +0x00
    u16 ino;                       // +0x02
    u16 pad04;                     // +0x04
    u16 mode;                      // +0x06 (WORD3 of first 16B)
    u64 pad08;                     // +0x08
    u32 pad10;                     // +0x10
    i32 size32;                    // +0x14 (SDWORD1 of second 16B)
    u64 pad18;                     // +0x18
    u64 mtime;                     // +0x20
    u64 pad28;                     // +0x28
};
static_assert(sizeof(TactOsStatBuf48_11) == 48, "TactOsStatBuf48_11 size");

extern "C" {
extern u64 g_TactStorageDefaults11_1426E9660[2];                                               // 0x1426E9660
extern void* g_TactKeyringCbVtbl11_14290AD50;                                                  // 0x14290AD50
extern void* g_TactSyncDlCbVtbl11_142919E70;                                                   // 0x142919E70
extern void* g_TactCompletionCtrlVtbl11_1426A5BD0;                                             // 0x1426A5BD0
extern void* g_TactCompletionObjVtbl11_142912450;                                              // 0x142912450
extern void* g_TactAsyncCtrlInnerVtbl11_14290F718;                                             // 0x14290F718
extern void* g_TactAsyncCtrlBoxVtbl11_14290F7A8;                                               // 0x14290F7A8

TactSpan16_11* TactClampSpan11_142187B20(const void* inSpan, void* outSpan, u64 limit);        // 0x142187B20
void TactMetricsRecord11_142589060(void* sink, u64 tag, const void* key, u32 off, u64 len);    // 0x142589060
void TactMutexLock11_1404E0D10(void* mtx);                                                     // 0x1404E0D10
void TactMutexUnlock11_1404E0D40(void* mtx);                                                   // 0x1404E0D40
u8 TactMutexTryLock11_1404E0D50(void* mtx);                                                    // 0x1404E0D50
void TactMutexInit11_1404E0D20(void* mtx);                                                     // 0x1404E0D20
void TactCondInit11_1404F1740(void* cv);                                                       // 0x1404F1740
void TactCondWait11_1404F17D0(void* cv, void* mtx);                                            // 0x1404F17D0
void TactCondDestroy11_1404F1760(void* cv);                                                    // 0x1404F1760
Db2SharedPtrPair* TactGetDispatcher11_142167B40(void* provider, Db2SharedPtrPair* outPair);    // 0x142167B40
u32 TactIsChunkDone11_1421BBD30(void* chunkBuf);                                               // 0x1421BBD30
void* TactAllocTag11_14020A0E0(u32 size, u32 flags, const char* file, u32 hash, u32 line);     // 0x14020A0E0
void TactFreeTag11_14020A400(void* ptr);                                                       // 0x14020A400
void TactFreeHeap11_14020B190(void* ptr, const char* tag, u64 line);                           // 0x14020B190
void TactFreeArray11_1404FE310(void* ptr);                                                     // 0x1404FE310
void TactMakeAction11_142188160(void* outAction, void* z1, void* z2, void* payload, void* fn); // 0x142188160
void TactStreamChunkActionFn11_1421BB4D0();                                                    // 0x1421BB4D0
void TactDispatchPost11_14218A3B0(void* disp, void* actionPtr, u64 priority);                  // 0x14218A3B0

void* TactGetModuleReg11_14216F500();                                                          // 0x14216F500
void** TactFindStorageMod11_142132000(void* reg);                                              // 0x142132000
void TactStrAssignCstr11_140295750(void* strObj, const char* s);                               // 0x140295750
void TactStrReserve11_1401FEB10(void* strObj, u64 newLen);                                     // 0x1401FEB10
void TactMemset11_1404FFA10(void* dst, i32 val, u64 len);                                      // 0x1404FFA10
void TactMemcpy11_1404FF230(void* dst, const void* src, u64 len);                              // 0x1404FF230

void TactLogBegin11_1403DF830(void* logObj, const char* file, u64 line);                       // 0x1403DF830
void TactLogBeginCat11_1403DF750(void* logObj, const char* cat, const char* file, u64 line);   // 0x1403DF750
void* TactLogArgKey11_1421CD220(void* logObj, const void* key);                                // 0x1421CD220
void* TactLogArgNamedKey11_142130A90(void* logObj, const void* namedKey);                      // 0x142130A90
void* TactLogArgU64_11_1403DDEB0(void* logObj, u64 val);                                       // 0x1403DDEB0
void* TactLogArgStr11_1403DDDA0(void* logObj, const char* s);                                  // 0x1403DDDA0
void* TactLogArgI32_11_1403DDBC0(void* logObj, i32 val);                                       // 0x1403DDBC0
void* TactLogArgSpan11_142187AA0(void* logObj, const void* span);                              // 0x142187AA0
void TactLogEnd11_1403DFB00(void* logObj);                                                     // 0x1403DFB00
void TactLogEndBig11_1403DFA30(void* logObj);                                                  // 0x1403DFA30
void TactLogFlush11_1403DDFD0(void* logObj);                                                   // 0x1403DDFD0

void TactAtomicSlotDtor11_142167590(volatile std::int64_t* slotPair);                          // 0x142167590
void TactKeyringFetchCbFn11_142135C60();                                                       // 0x142135C60
i32 TactDownloadFetchBuf11_14216F940(const char* label, const void* key, void** outBuf, u64* outSize,
                                     void* dlUtil, void* cbFunctor, u64 zeroFlag);             // 0x14216F940
u32 TactKeyringInitFromBuf11_14216B7C0(void* keyringObj, void* buf, u64 size);                 // 0x14216B7C0

TactEncSlotObj11** TactQueryCtxGet11_142167270(void* qCtx, TactRefObj11** outRef, u64 key, u64 flag); // 0x142167270
TactEncSlotObj11* TactEncSlotCtor11_142170080(void* mem);                                      // 0x142170080
void TactQueryCtxInsert11_142167320(void* qCtx, TactEncSlotObj11** outSlot, void* holder);     // 0x142167320
void TactEncSlotInit11_142170C40(void* slot, void* keyObj, void* extraArg, void* handlerObj);  // 0x142170C40

void* BnlSmallAlloc11_142546610(u64 size);                                                     // 0x142546610
void* TactGetGlobalRegistry11_14218B0E0();                                                     // 0x14218B0E0
void TactRegisterAsyncCtrl11_14218B470(void* reg, Db2SharedPtrPair* ctrlPair);                 // 0x14218B470

u8 TactFileTreeBuildPath11_14258ABD0(void* tree, char* outPath280, const void* pathArg);       // 0x14258ABD0
i32 TactOsStat11_1403DD890(const char* path, void* outStatBuf);                                // 0x1403DD890
u64 TactConvertStatTime11_1421937A0(u64 rawTime);                                              // 0x1421937A0
} // extern "C"

} // namespace

// 0x1421BB140 (909B) - Queue the next clamped chunk of an async TACT stream onto the dispatcher
u8 TactAsyncStreamQueueNextChunk(void* streamOp) {
    auto* op = static_cast<TactAsyncStreamOp11*>(streamOp);
    TactSpan16_11 clamped{};
    TactClampSpan11_142187B20(&op->pendingSpan, &clamped, op->chunkCap);
    op->pendingSpan = clamped;
    if (op->pendingSpan.length == 0) {
        return 1;
    }

    if (op->host->metricsEnabled) {
        const TactHashKey24* metricKey = (op->altKey.len != 0) ? &op->altKey : &op->primaryKey;
        u32 totalOff = static_cast<u32>(op->pendingSpan.offset) + static_cast<u32>(op->baseOffset) +
                       static_cast<u32>(op->extraOffset);
        TactMetricsRecord11_142589060(op->host->metricsSink, op->chunkBuf->fileTag, metricKey,
                                      totalOff, op->pendingSpan.length);
    }

    TactActionPayload72_11 payload{};
    payload.key = op->primaryKey;
    payload.span.offset = op->pendingSpan.offset + op->baseOffset;
    payload.span.length = op->pendingSpan.length;
    payload.tagVal = op->tagVal;
    payload.chunkBuf = op->chunkBuf;
    payload.userCtx = op->userCtx;
    payload.userArg = op->userArg;

    if (payload.chunkBuf) {
        _InterlockedIncrement(&payload.chunkBuf->refCount);
    }
    op->pendingSpan.offset += op->pendingSpan.length;
    op->pendingSpan.length = 0;

    void* dispObj = nullptr;
    TactCtrlBlock11* dispCtrl = nullptr;
    TactMutexLock11_1404E0D10(&op->host->lockObj);
    if (!op->host->shuttingDown) {
        Db2SharedPtrPair tmpPair{};
        TactGetDispatcher11_142167B40(op->host->dispatcherProvider, &tmpPair);
        dispObj = tmpPair.obj;
        dispCtrl = static_cast<TactCtrlBlock11*>(tmpPair.ctrl);
    }
    TactMutexUnlock11_1404E0D40(&op->host->lockObj);

    u8 ok = 0;
    if (!dispObj || TactIsChunkDone11_1421BBD30(op->chunkBuf) != 0u) {
        op->failedFlag = 1;
        ok = 0;
    } else {
        u32 hash = Fnv1aCstrTact11(kActionHdrPath);
        auto* heapPayload = static_cast<TactActionPayload72_11*>(
            TactAllocTag11_14020A0E0(72u, 9u, kActionHdrPath, hash, 156u));
        if (heapPayload) {
            *heapPayload = payload;
            if (heapPayload->chunkBuf) {
                _InterlockedIncrement(&heapPayload->chunkBuf->refCount);
            }
        }
        TactRefObj11* action = nullptr;
        TactMakeAction11_142188160(&action, nullptr, nullptr, heapPayload,
                                   reinterpret_cast<void*>(&TactStreamChunkActionFn11_1421BB4D0));
        TactDispatchPost11_14218A3B0(dispObj, &action, 0ULL);
        ReleaseIntrusive8_11(action);
        ok = 1;
    }

    ReleaseStrongCtrl11(dispCtrl);
    if (payload.chunkBuf) {
        ReleaseIntrusive8_11(reinterpret_cast<TactRefObj11*>(payload.chunkBuf));
    }
    return ok;
}

// 0x142136B90 (908B) - Open local TACT storage handler for ReadOnlyClientHandler
u32 TactReadOnlyClientOpenStorage(void* clientObj, const void* openCfg) {
    auto* client = static_cast<TactReadOnlyClientObj11*>(clientObj);
    const auto* cfg = static_cast<const TactReadOnlyInitCfg11*>(openCfg);

    void* reg = TactGetModuleReg11_14216F500();
    void** modSlot = TactFindStorageMod11_142132000(reg);
    void* storageMod = modSlot ? *modSlot : nullptr;
    if (!storageMod) {
        TactLogBuf11 log{};
        log.fmt = "storage module not configured";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "ReadOnlyClientHandler";
        TactLogBegin11_1403DF830(&log, kReadOnlyClientPath, 249ULL);
        TactLogEnd11_1403DFB00(&log);
        TactLogFlush11_1403DDFD0(&log);
        if (client->errSink) {
            using ErrFn = void (*)(void**, const char*);
            reinterpret_cast<ErrFn>(static_cast<void**>(*client->errSink)[1])(
                client->errSink, "storage module not configured");
        }
        return 29u;
    }

    if (!cfg->storageDir) {
        if (client->errSink) {
            using ErrFn = void (*)(void**, const char*);
            reinterpret_cast<ErrFn>(static_cast<void**>(*client->errSink)[1])(
                client->errSink, "no storage directory specified");
        }
        return 2u;
    }

    TactStrAssignCstr11_140295750(&client->storagePath, cfg->storageDir);
    while (client->storagePath.length > 0) {
        char last = client->storagePath.data[client->storagePath.length - 1];
        if (last != '/' && last != '\\') {
            break;
        }
        --client->storagePath.length;
        client->storagePath.data[client->storagePath.length] = '\0';
    }
    if (client->storagePath.length == 0) {
        TactStrReserve11_1401FEB10(&client->storagePath, 1ULL);
        client->storagePath.data[0] = '.';
        client->storagePath.data[1] = '\0';
        client->storagePath.length = 1;
    }

    u64 newLen = client->storagePath.length + 5;
    TactStrReserve11_1401FEB10(&client->storagePath, newLen);
    TactMemcpy11_1404FF230(client->storagePath.data + client->storagePath.length, "/data", 5ULL);
    client->storagePath.data[newLen] = '\0';
    client->storagePath.length = newLen;

    TactStorageOpenCfg11 openArgs{};
    openArgs.dataDir = client->storagePath.data;
    openArgs.readOnly = 1;
    openArgs.maxCacheA = 256;
    openArgs.maxCacheB = 256;
    openArgs.flags14 = 0;
    openArgs.field18 = 1;
    openArgs.defaults20[0] = g_TactStorageDefaults11_1426E9660[0];
    openArgs.defaults20[1] = g_TactStorageDefaults11_1426E9660[1];
    openArgs.strA.data = openArgs.strA.inlineBuf;
    openArgs.strA.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    openArgs.strB.data = openArgs.strB.inlineBuf;
    openArgs.strB.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);

    void** newHandler = nullptr;
    void** modVtbl = *static_cast<void***>(storageMod);
    using CreateFn = u32 (*)(void*, void***, TactStorageOpenCfg11*);
    u32 rc = reinterpret_cast<CreateFn>(modVtbl[2])(storageMod, &newHandler, &openArgs);
    if (rc != 0u) {
        if (client->errSink) {
            using ErrFn = void (*)(void**, const char*);
            reinterpret_cast<ErrFn>(static_cast<void**>(*client->errSink)[1])(
                client->errSink,
                "failed to create storage handler (check if the storage directory exists and is accessible)");
        }
    } else {
        if (newHandler != client->storageHandler) {
            using RefFn = void (*)(void**);
            if (client->storageHandler) {
                reinterpret_cast<RefFn>(static_cast<void**>(*client->storageHandler)[2])(client->storageHandler);
            }
            client->storageHandler = newHandler;
            if (newHandler) {
                reinterpret_cast<RefFn>(static_cast<void**>(*newHandler)[1])(newHandler);
            }
        }
    }

    if (newHandler) {
        using RelFn = void (*)(void**);
        reinterpret_cast<RelFn>(static_cast<void**>(*newHandler)[2])(newHandler);
    }
    if (openArgs.strB.capFlags >= 0) {
        TactFreeHeap11_14020B190(openArgs.strB.data, ".D", 4294967290ULL);
    }
    if (openArgs.strA.capFlags >= 0) {
        TactFreeHeap11_14020B190(openArgs.strA.data, ".D", 4294967290ULL);
    }
    return rc;
}

// 0x142187750 (840B) - Grow TACT CompletionHandler 112-byte node array by 1.5x with atomic slot swap
void TactCompletionQueueGrowCapacity(void* queueObj) {
    auto* q = static_cast<TactCompletionQueue11*>(queueObj);
    if (q->count != q->capacity) {
        return;
    }
    u64 newCap = static_cast<u64>(static_cast<float>(q->capacity) * 1.5f);
    q->capacity = newCap;

    u32 hash = Fnv1aCstrTact11(kCompletionHandlerPath);
    u64 allocBytes = newCap * sizeof(TactCompletionNode112) + 8ULL;
    auto* raw = static_cast<u64*>(
        TactAllocTag11_14020A0E0(static_cast<u32>(allocBytes), 11u, kCompletionHandlerPath, hash, 189u));
    TactCompletionNode112* newNodes = nullptr;
    if (raw) {
        *raw = newCap;
        newNodes = reinterpret_cast<TactCompletionNode112*>(raw + 1);
        std::memset(newNodes, 0, newCap * sizeof(TactCompletionNode112));
    }

    TactCompletionNode112* oldNodes = q->nodes;
    for (u64 i = 0; i < q->count; ++i) {
        TactCompletionNode112 tmp = newNodes[i];
        volatile std::int64_t tmpSlot[2] = {0, 0};
        _InterlockedExchange64(&tmpSlot[0], newNodes[i].slotVal);

        newNodes[i] = oldNodes[i];
        if (newNodes[i].slotPtr) {
            _InterlockedExchange64(&newNodes[i].slotVal, *newNodes[i].slotPtr);
            newNodes[i].slotPtr = &newNodes[i].slotVal;
        }

        oldNodes[i] = tmp;
        if (oldNodes[i].slotPtr) {
            _InterlockedExchange64(&oldNodes[i].slotVal, *oldNodes[i].slotPtr);
            oldNodes[i].slotPtr = &oldNodes[i].slotVal;
        }

        _InterlockedExchange64(&tmpSlot[0], 0);
        TactAtomicSlotDtor11_142167590(tmpSlot);
    }

    q->nodes = newNodes;
    if (oldNodes) {
        auto* oldHeader = reinterpret_cast<u64*>(oldNodes) - 1;
        u64 oldCap = *oldHeader;
        for (u64 i = oldCap; i > 0; --i) {
            volatile std::int64_t* slot = &oldNodes[i - 1].slotVal;
            _InterlockedExchange64(slot, 0);
            TactAtomicSlotDtor11_142167590(slot);
        }
        TactFreeArray11_1404FE310(oldHeader);
    }
}

// 0x142134BD0 (770B) - Fetch and initialize build keyring for ClientHandler
u32 TactClientHandlerLoadKeyring(void* clientObj, const void* initCfg) {
    auto* client = static_cast<TactClientHandlerObj11*>(clientObj);
    const auto* cfg = static_cast<const TactClientInitPack11*>(initCfg);

    if (cfg->keyringOverride) {
        client->keyringOverride = cfg->keyringOverride;
    }

    const TactHashKey24& srcKey = cfg->buildCfg->keyringKey;
    if (srcKey.len == 0u) {
        return 0u;
    }
    if (srcKey.len != 16u) {
        TactLogBuf11 log{};
        log.fmt = "bad keyring key '%s' (must be 16 bytes)";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "ClientHandler";
        TactLogBegin11_1403DF830(&log, kClientHandlerPath, 835ULL);
        TactLogArgKey11_1421CD220(&log, &srcKey);
        TactLogEnd11_1403DFB00(&log);
        TactLogFlush11_1403DDFD0(&log);
        return 1u;
    }

    client->keyringKey = srcKey;
    if (client->progressCb) {
        using ProgFn = void (*)(void**, const char*, const TactHashKey24*);
        reinterpret_cast<ProgFn>(static_cast<void**>(*client->progressCb)[3])(
            client->progressCb, "build keyring", &client->keyringKey);
    }
    using StatusFn = void (*)(void***, u64, u64);
    reinterpret_cast<StatusFn>(static_cast<void**>(*client->statusCb)[2])(&client->statusCb, 10ULL, 0ULL);

    struct KeyringCbFunctor11 {
        u64 vtablePtr;
        void* fnPtr;
        u64 extra[2];
    } cb{};
    cb.vtablePtr = reinterpret_cast<u64>(&g_TactKeyringCbVtbl11_14290AD50);
    cb.fnPtr = reinterpret_cast<void*>(&TactKeyringFetchCbFn11_142135C60);

    void* fetchedBuf = nullptr;
    u64 fetchedSize = 0;
    i32 fetchRc = TactDownloadFetchBuf11_14216F940(
        "build keyring", &client->keyringKey, &fetchedBuf, &fetchedSize, client->downloadUtil, &cb, 0ULL);

    if ((cb.vtablePtr & 1ULL) == 0ULL) {
        using DtorFn = void (*)(void*, u64);
        reinterpret_cast<DtorFn>(*reinterpret_cast<void***>(cb.vtablePtr))(&cb, 0ULL);
    } else {
        void* heapFn = reinterpret_cast<void*>(cb.vtablePtr & ~1ULL);
        if (heapFn) {
            using DtorFn = void (*)(void*, u64);
            reinterpret_cast<DtorFn>(**static_cast<void***>(heapFn))(heapFn, 0ULL);
            TactFreeHeap11_14020B190(heapFn, nullptr, 4294967290ULL);
        }
    }

    u32 rc = 0;
    if (fetchRc != 0) {
        TactKeyringNamedArg32_11 krArg{"keyring", client->keyringKey};
        using GetBuildKeyFn = const TactHashKey24* (*)(TactClientHandlerObj11*);
        const TactHashKey24* bldKey = reinterpret_cast<GetBuildKeyFn>(client->vtable[9])(client);
        TactKeyringNamedArg32_11 bldArg{"build_config", *bldKey};

        TactBigLogBuf11 log{};
        log.fmt = "|failure=UnableToFetchRequiredKeyRing%s%s";
        log.outBuf = log.storage;
        log.capacity = 4096;
        log.level = 4;
        TactLogBeginCat11_1403DF750(&log, "ClientHandler", kClientHandlerPath, 861ULL);
        void* s1 = TactLogArgNamedKey11_142130A90(&log, &bldArg);
        TactLogArgNamedKey11_142130A90(s1, &krArg);
        TactLogEndBig11_1403DFA30(&log);
        TactLogFlush11_1403DDFD0(&log);
    } else if (TactKeyringInitFromBuf11_14216B7C0(client->keyringObj, fetchedBuf, fetchedSize) != 0u) {
        using ErrFn = void (*)(void***, const char*);
        reinterpret_cast<ErrFn>(static_cast<void**>(*client->statusCb)[1])(
            &client->statusCb, "failed to initialize keyring");
        rc = 16u;
    }

    if (fetchedBuf) {
        TactFreeTag11_14020A400(fetchedBuf);
    }
    return rc;
}

// 0x1421CC950 (764B) - Process TACT streaming request with local cache fallback to remote download
void* TactStreamingHandlerProcessRequest(void* handlerObj, void* outResult, const void* reqObj) {
    auto* handler = static_cast<TactStreamingHandler11*>(handlerObj);
    auto* out = static_cast<TactStreamResult32_11*>(outResult);
    const auto* req = static_cast<const TactStreamRequest88_11*>(reqObj);

    using HandleFn = TactStreamResult32_11* (*)(void**, TactStreamResult32_11*, const TactStreamRequest88_11*);
    auto callBackend = [](void** backend, TactStreamResult32_11* res, const TactStreamRequest88_11* r) {
        reinterpret_cast<HandleFn>(static_cast<void**>(*backend)[3])(backend, res, r);
    };

    if ((req->opType & 3u) != 0u || (req->flags & 0x101u) == 0x101u) {
        callBackend(handler->localBackend, out, req);
        return outResult;
    }

    TactStreamResult32_11 localRes{};
    bool needRemote = (req->flags & 2u) != 0u;
    if (!needRemote) {
        callBackend(handler->localBackend, &localRes, req);
        if (localRes.status == 0u || (localRes.status - 5u) >= 2u) {
            *out = localRes;
            return outResult;
        }
    }

    if (!handler->remoteBackend || (req->flags & 1u) != 0u) {
        *out = {};
        out->status = 6u;
        return outResult;
    }

    TactStreamRequest88_11 remoteReq = *req;
    remoteReq.opType = 8u;
    TactStreamResult32_11 remoteStat{};
    callBackend(handler->remoteBackend, &remoteStat, &remoteReq);
    if (remoteStat.status != 0u) {
        *out = remoteStat;
        return outResult;
    }

    localRes = {};
    localRes.totalSize = remoteStat.totalSize;
    if ((req->opType & 4u) == 0u) {
        *out = localRes;
        return outResult;
    }

    TactSpan16_11 clamped{};
    TactClampSpan11_142187B20(&req->range, &clamped, remoteStat.totalSize);
    localRes.bytesTransferred = clamped.length;

    remoteReq.opType = 4u;
    remoteReq.range.offset = 0;
    remoteReq.range.length = remoteStat.totalSize;

    void* tempBuf = nullptr;
    if (!remoteReq.outBuf || clamped.offset != 0 || clamped.length != remoteStat.totalSize) {
        u32 hash = Fnv1aCstrTact11(kStreamingHandlerPath);
        tempBuf = TactAllocTag11_14020A0E0(
            static_cast<u32>(remoteStat.totalSize), 11u, kStreamingHandlerPath, hash, 100u);
        remoteReq.outBuf = tempBuf;
    }

    TactStreamResult32_11 dlRes{};
    callBackend(handler->remoteBackend, &dlRes, &remoteReq);
    if (dlRes.status == 0u) {
        if (req->outBuf && req->outBuf != remoteReq.outBuf && clamped.length > 0) {
            TactMemcpy11_1404FF230(req->outBuf, static_cast<const u8*>(remoteReq.outBuf) + clamped.offset,
                                   clamped.length);
        }
        TactStreamRequest88_11 storeReq = remoteReq;
        storeReq.opType = 3u;
        storeReq.field30 = remoteStat.totalSize;
        TactStreamResult32_11 storeRes{};
        callBackend(handler->localBackend, &storeRes, &storeReq);
        *out = (storeRes.status != 0u) ? storeRes : localRes;
    } else {
        *out = dlRes;
    }

    if (tempBuf) {
        TactFreeTag11_14020A400(tempBuf);
    }
    return outResult;
}

// 0x142173070 (739B) - Acquire or allocate a locked EncodingHandler slot in QueryContext
void** TactEncodingHandlerAcquireSlot(void* handlerObj, void** outSlot, void* queryCtx, void* keyObj,
                                      void* extraArg, u8 tryLockOnly, void* outLockGuard) {
    auto* handler = static_cast<TactEncHandlerObj11*>(handlerObj);
    auto** slotOut = reinterpret_cast<TactEncSlotObj11**>(outSlot);
    auto* guard = static_cast<TactLockGuard16_11*>(outLockGuard);

    TactRefObj11* ctxRef = nullptr;
    TactEncSlotObj11** found = TactQueryCtxGet11_142167270(queryCtx, &ctxRef, handler->contextKey, 1ULL);
    TactEncSlotObj11* slot = *found;
    *slotOut = slot;
    if (slot) {
        _InterlockedExchangeAdd(&slot->refCount, 1);
    }
    ReleaseIntrusiveV1_11(ctxRef);

    if (!*slotOut) {
        u32 hash1 = Fnv1aCstrTact11(kEncodingHandlerPath);
        void* rawSlot = TactAllocTag11_14020A0E0(184u, 11u, kEncodingHandlerPath, hash1, 787u);
        TactEncSlotObj11* newSlot = nullptr;
        if (rawSlot) {
            newSlot = TactEncSlotCtor11_142170080(rawSlot);
            if (newSlot) {
                _InterlockedExchangeAdd(&newSlot->refCount, 1);
            }
        }

        u32 hash2 = Fnv1aCstrTact11(kQueryCtxHdrPath);
        auto* holder = static_cast<TactEncSlotHolder24_11*>(
            TactAllocTag11_14020A0E0(24u, 11u, kQueryCtxHdrPath, hash2, 151u));
        if (holder) {
            holder->tokenId = handler->contextKey;
            holder->kind = 1;
            holder->slot = newSlot;
            if (newSlot) {
                _InterlockedExchangeAdd(&newSlot->refCount, 1);
            }
        }

        TactEncSlotObj11* inserted = nullptr;
        TactQueryCtxInsert11_142167320(queryCtx, &inserted, holder);
        if (inserted) {
            _InterlockedExchangeAdd(&inserted->refCount, 1);
        }
        ReleaseIntrusiveV1_11(reinterpret_cast<TactRefObj11*>(*slotOut));
        *slotOut = inserted;
        ReleaseIntrusiveV1_11(reinterpret_cast<TactRefObj11*>(inserted));
        ReleaseIntrusiveV1_11(reinterpret_cast<TactRefObj11*>(newSlot));

        void* mtx = &(*slotOut)->slotMutex;
        TactMutexLock11_1404E0D10(mtx);
        void* prevMtx = guard->mutexPtr;
        u8 prevLocked = guard->locked;
        guard->mutexPtr = mtx;
        guard->locked = 1;
        if (prevLocked) {
            TactMutexUnlock11_1404E0D40(prevMtx);
        }
        if ((*slotOut)->initialized == 0u) {
            TactEncSlotInit11_142170C40(*slotOut, keyObj, extraArg, handler);
        }
        return outSlot;
    }

    void* mtx = &(*slotOut)->slotMutex;
    u8 acquired = 1;
    if (tryLockOnly) {
        acquired = TactMutexTryLock11_1404E0D50(mtx);
        if (!acquired) {
            ReleaseIntrusiveV1_11(reinterpret_cast<TactRefObj11*>(*slotOut));
            *slotOut = nullptr;
            return outSlot;
        }
    } else {
        TactMutexLock11_1404E0D10(mtx);
    }

    void* prevMtx = guard->mutexPtr;
    u8 prevLocked = guard->locked;
    guard->mutexPtr = mtx;
    guard->locked = acquired;
    if ((*slotOut)->initialized == 0u) {
        TactEncSlotInit11_142170C40(*slotOut, keyObj, extraArg, handler);
    }
    if (prevLocked) {
        TactMutexUnlock11_1404E0D40(prevMtx);
    }
    return outSlot;
}

// 0x1421C1010 (613B) - Synchronously wait for a DownloadUtil request using mutex and condvar
u32 TactDownloadUtilFetchSync(void* utilObj, void* sinkObj, void** reqPtr) {
    auto* util = static_cast<TactDownloadUtilObj11*>(utilObj);
    u64 mtx = 0;
    u64 cond = 0;
    TactMutexInit11_1404E0D20(&mtx);
    TactCondInit11_1404F1740(&cond);

    u8 done = 0;
    u32 status = 0;
    if (util->downloader) {
        auto* cbObj = static_cast<TactSyncDownloadCb56_11*>(BnlSmallAlloc11_142546610(56ULL));
        if (cbObj) {
            cbObj->vtable = &g_TactSyncDlCbVtbl11_142919E70;
            cbObj->flag08 = 0;
            cbObj->refCount = 1;
            cbObj->state10 = 0;
            cbObj->mutexPtr = &mtx;
            cbObj->doneFlagPtr = &done;
            cbObj->statusOutPtr = &status;
            cbObj->condVarPtr = &cond;
        }

        using StartFn = u64 (*)(void**, void*, void*, void*, TactSyncDownloadCb56_11**);
        u64 dlId = reinterpret_cast<StartFn>(static_cast<void**>(*util->downloader)[5])(
            util->downloader, sinkObj, *reqPtr, cbObj ? &cbObj->state10 : nullptr, &cbObj);
        ReleaseIntrusive12_11(reinterpret_cast<TactRefObj12_11*>(cbObj));

        if (dlId != 0ULL) {
            TactMutexLock11_1404E0D10(&mtx);
            while (!done) {
                TactCondWait11_1404F17D0(&cond, &mtx);
            }
            TactMutexUnlock11_1404E0D40(&mtx);
        } else {
            TactLogBuf11 log{};
            log.fmt = "null-ID for download request";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "DownloadUtil";
            TactLogBegin11_1403DF830(&log, kDownloadUtilPath, 202ULL);
            TactLogEnd11_1403DFB00(&log);
            TactLogFlush11_1403DDFD0(&log);
            status = 2u;
        }
    } else {
        status = 3u;
    }

    TactCondDestroy11_1404F1760(&cond);
    return status;
}

// 0x142149700 (577B) - Batch-query TACT container handler for an array of 24-byte keys
u32 TactContainerHandlerQueryKeys(void* containerObj, const TactHashKey24* keys, void* outResults, u64 count) {
    if (count == 0) {
        return 0u;
    }
    auto* container = static_cast<TactContainerHandler11*>(containerObj);
    auto* outArr = static_cast<TactContainerOut24_11*>(outResults);

    u32 hash = Fnv1aCstrTact11(kContainerHandlerPath);
    auto** keyPtrs = static_cast<const u8**>(
        TactAllocTag11_14020A0E0(static_cast<u32>(8ULL * count), 11u, kContainerHandlerPath, hash, 631u));
    for (u64 i = 0; i < count; ++i) {
        keyPtrs[i] = keys[i].data;
    }

    auto* rawRes = static_cast<TactContainerRes24_11*>(
        TactAllocTag11_14020A0E0(static_cast<u32>(24ULL * count), 11u, kContainerHandlerPath, hash, 636u));
    if (rawRes) {
        std::memset(rawRes, 0, sizeof(TactContainerRes24_11) * count);
    }

    u32 rc = 0u;
    u8 keyLen = 0u;
    for (u64 i = 0; i < count; ++i) {
        if (keys[i].len != 0u) {
            keyLen = keys[i].len;
            break;
        }
    }
    if (keyLen != 0u) {
        using QueryFn = u8 (*)(void**, const u8**, u8, u32, TactContainerRes24_11*, u32, u32);
        u8 ok = reinterpret_cast<QueryFn>(static_cast<void**>(*container->storageImpl)[15])(
            container->storageImpl, keyPtrs, keyLen, static_cast<u32>(count), rawRes, 0u, 0u);
        if (ok) {
            for (u64 i = 0; i < count; ++i) {
                outArr[i].field00 = rawRes[i].value08;
                outArr[i].field08 = rawRes[i].value10;
                if (rawRes[i].state <= 3u) {
                    outArr[i].mappedState = rawRes[i].state;
                }
            }
            rc = 0u;
        } else {
            rc = 1u;
        }
    }

    if (rawRes) {
        TactFreeTag11_14020A400(rawRes);
    }
    if (keyPtrs) {
        TactFreeTag11_14020A400(keyPtrs);
    }
    return rc;
}

// 0x142185D50 (553B) - Allocate and initialize a shared_ptr<CompletionHandler> with 16 initial nodes
Db2SharedPtrPair* TactCompletionHandlerMakeShared(Db2SharedPtrPair* outPtr, void** callbackSrc) {
    u32 hash1 = Fnv1aCstrTact11(kSharedPtrHdrPath);
    auto* blk = static_cast<TactCompletionSharedBlock176_11*>(
        TactAllocTag11_14020A0E0(176u, 11u, kSharedPtrHdrPath, hash1, 920u));
    if (!blk) {
        outPtr->obj = nullptr;
        outPtr->ctrl = nullptr;
        return outPtr;
    }

    blk->ctrlVtable = g_TactCompletionCtrlVtbl11_1426A5BD0;
    blk->strongRefs = 1;
    blk->weakRefs = 1;
    blk->objVtable = &g_TactCompletionObjVtbl11_142912450;
    blk->weakObj = nullptr;
    blk->weakCtrl = nullptr;
    TactMutexInit11_1404E0D20(&blk->mutexObj);
    TactCondInit11_1404F1740(&blk->condObj);

    void** cb = static_cast<void**>(*callbackSrc);
    blk->callbackObj = cb;
    if (cb) {
        using AddRefFn = void (*)(void**);
        reinterpret_cast<AddRefFn>(static_cast<void**>(*cb)[1])(cb);
    }

    blk->queueCount = 0;
    blk->queueCap = 16;
    u32 hash2 = Fnv1aCstrTact11(kCompletionHandlerPath);
    auto* rawNodes = static_cast<u64*>(
        TactAllocTag11_14020A0E0(1800u, 11u, kCompletionHandlerPath, hash2, 106u));
    TactCompletionNode112* nodes = nullptr;
    if (rawNodes) {
        *rawNodes = 16ULL;
        nodes = reinterpret_cast<TactCompletionNode112*>(rawNodes + 1);
        std::memset(nodes, 0, 16ULL * sizeof(TactCompletionNode112));
    }
    blk->nodes = nodes;
    blk->smallVecData = blk->smallVecInline;
    blk->smallVecCount = 0;
    blk->smallVecCap = 0x8000000000000002ULL;

    void* objPtr = &blk->objVtable;
    outPtr->obj = objPtr;
    outPtr->ctrl = blk;

    _InterlockedExchangeAdd(&blk->weakRefs, 1);
    TactCtrlBlock11* oldWeak = blk->weakCtrl;
    blk->weakObj = objPtr;
    blk->weakCtrl = reinterpret_cast<TactCtrlBlock11*>(blk);
    if (oldWeak && _InterlockedExchangeAdd(&oldWeak->weakRefs, -1) == 1) {
        using Fn = void (*)(TactCtrlBlock11*);
        reinterpret_cast<Fn>(oldWeak->vtable[3])(oldWeak);
    }
    return outPtr;
}

// 0x1421BBDD0 (518B) - Find or insert a 24-byte span descriptor in AsyncStreamer's dynamic array
TactAsyncStreamSpan24* TactAsyncStreamerFindOrInsertSpan(void* spanTable, u64 spanId, u8 createIfMissing) {
    auto* tbl = static_cast<TactAsyncSpanTable11*>(spanTable);
    for (u64 i = 0; i < tbl->count; ++i) {
        if (tbl->items[i].spanId == spanId) {
            return &tbl->items[i];
        }
    }
    if (!createIfMissing) {
        return nullptr;
    }

    if (tbl->count == tbl->capacity) {
        u64 newCap = static_cast<u64>(static_cast<float>(tbl->capacity) * 1.5f);
        tbl->capacity = newCap;
        u32 hash = Fnv1aCstrTact11(kAsyncStreamerPath);
        auto* newItems = static_cast<TactAsyncStreamSpan24*>(
            TactAllocTag11_14020A0E0(static_cast<u32>(newCap * 24ULL), 11u, kAsyncStreamerPath, hash, 138u));
        if (newItems) {
            std::memset(newItems, 0, newCap * sizeof(TactAsyncStreamSpan24));
        }
        TactAsyncStreamSpan24* oldItems = tbl->items;
        for (u64 i = 0; i < tbl->count; ++i) {
            TactAsyncStreamSpan24 tmp = newItems[i];
            newItems[i] = oldItems[i];
            oldItems[i] = tmp;
        }
        tbl->items = newItems;
        if (oldItems) {
            TactFreeTag11_14020A400(oldItems);
        }
    }

    TactAsyncStreamSpan24& slot = tbl->items[tbl->count++];
    slot.spanId = spanId;
    slot.field08 = 0;
    slot.field10 = 0;
    return &slot;
}

// 0x1421AA220 (513B) - Populate QueryFile output span list from backing resolver
u32 TactQueryFilePopulateSpanMap(void* queryFile, void* outSpanInfo, void* unusedA, void* unusedB) {
    (void)unusedA;
    (void)unusedB;
    auto* qf = static_cast<TactQueryFileObj11*>(queryFile);
    auto* out = static_cast<TactQuerySpanInfo72_11*>(outSpanInfo);

    std::memset(out, 0, sizeof(TactQuerySpanInfo72_11));
    out->reqLength = ~0ULL;
    out->maxSpans = ~0ULL;
    out->fileSize = qf->fileSize;
    out->flags = 2u;

    if (!out->outSpans || !qf->hasSpanData) {
        return 0u;
    }

    TactSpan16_11 reqRange{out->reqOffset, out->reqLength};
    u64 maxSpans = out->maxSpans;
    TactSpan16_11* tmpSpans = nullptr;
    if (maxSpans > 0) {
        u32 hash = Fnv1aCstrTact11(kQueryFilePath);
        tmpSpans = static_cast<TactSpan16_11*>(
            TactAllocTag11_14020A0E0(static_cast<u32>(maxSpans * 16ULL), 11u, kQueryFilePath, hash, 213u));
        if (tmpSpans) {
            std::memset(tmpSpans, 0, maxSpans * sizeof(TactSpan16_11));
        }
    }

    u64 actualSpans = 0;
    using ResolveFn = u32 (*)(void**, void*, const TactSpan16_11*, u8, TactSpan16_11*, u64, u64*);
    u32 rc = reinterpret_cast<ResolveFn>(static_cast<void**>(*qf->resolver)[4])(
        qf->resolver, qf->keyData, &reqRange, 1u, tmpSpans, out->maxSpans, &actualSpans);
    if (rc == 0u) {
        u64 copyCount = (actualSpans < out->maxSpans) ? actualSpans : out->maxSpans;
        for (u64 i = 0; i < copyCount; ++i) {
            out->outSpans[i] = tmpSpans[i];
        }
        out->flags |= 8u;
        if (tmpSpans) {
            TactFreeTag11_14020A400(tmpSpans);
        }
        return 0u;
    }

    if (tmpSpans) {
        TactFreeTag11_14020A400(tmpSpans);
    }
    return 1u;
}

// 0x14218A4D0 (475B) - Grow Dispatcher ring buffer if full and push a priority slot
void* TactDispatcherRingPushSlot(void* ringObj, i32 priorityVal) {
    auto* ring = static_cast<TactDispatchRingObj11*>(ringObj);
    if (ring->count == ring->capacity) {
        u64 newCap = (ring->capacity == 0) ? 8ULL : (ring->capacity * 2ULL);
        u32 hash = Fnv1aCstrTact11(kDispatcherPath);
        u64 allocBytes = newCap * sizeof(TactDispatchRingSlot16_11) + 8ULL;
        auto* raw = static_cast<u64*>(
            TactAllocTag11_14020A0E0(static_cast<u32>(allocBytes), 11u, kDispatcherPath, hash, 76u));
        TactDispatchRingSlot16_11* newBuf = nullptr;
        if (raw) {
            *raw = newCap;
            newBuf = reinterpret_cast<TactDispatchRingSlot16_11*>(raw + 1);
            for (u64 i = 0; i < newCap; ++i) {
                newBuf[i].action = nullptr;
            }
        }

        TactDispatchRingSlot16_11* oldBuf = ring->buf;
        for (u64 i = 0; i < ring->count; ++i) {
            u64 srcIdx = (ring->headIdx + i) % ring->capacity;
            TactDispatchRingSlot16_11 tmp = newBuf[i];
            newBuf[i] = oldBuf[srcIdx];
            oldBuf[srcIdx] = tmp;
        }

        ring->buf = newBuf;
        ring->capacity = newCap;
        ring->headIdx = 0;

        if (oldBuf) {
            auto* oldHdr = reinterpret_cast<u64*>(oldBuf) - 1;
            u64 oldCap = *oldHdr;
            for (u64 i = oldCap; i > 0; --i) {
                ReleaseIntrusive8_11(oldBuf[i - 1].action);
            }
            TactFreeArray11_1404FE310(oldHdr);
        }
    }

    TactDispatchRingSlot16_11* slot = &ring->buf[(ring->count + ring->headIdx) % ring->capacity];
    slot->priority = priorityVal;
    ++ring->count;
    return slot;
}

// 0x142167930 (470B) - Allocate AsyncControl wrapper and register shared_ptr globally
Db2SharedPtrPair* TactAsyncControlCreateShared(Db2SharedPtrPair* outPtr) {
    u32 hashCtrl = Fnv1aCstrTact11(kAsyncControlPath);
    auto** outer = static_cast<TactAsyncCtrlInner88_11**>(
        TactAllocTag11_14020A0E0(8u, 11u, kAsyncControlPath, hashCtrl, 226u));
    if (outer) {
        *outer = nullptr;
        auto* inner = static_cast<TactAsyncCtrlInner88_11*>(
            TactAllocTag11_14020A0E0(88u, 11u, kAsyncControlPath, hashCtrl, 216u));
        if (inner) {
            inner->vtable = &g_TactAsyncCtrlInnerVtbl11_14290F718;
            inner->refCount = 0;
            inner->outerPtr = outer;
            inner->field18 = 0;
            TactMutexInit11_1404E0D20(&inner->mutexA);
            inner->field28 = 0;
            inner->field30 = 0;
            inner->field38 = 0;
            TactMutexInit11_1404E0D20(&inner->mutexB);
            inner->field48 = 0;
            inner->flag50 = 0;
        }
        if (inner != *outer) {
            ReleaseIntrusive8_11(reinterpret_cast<TactRefObj11*>(*outer));
            *outer = inner;
            if (inner) {
                _InterlockedIncrement(&inner->refCount);
            }
        }
    }

    outPtr->obj = outer;
    u32 hashSp = Fnv1aCstrTact11(kSharedPtrHdrPath);
    auto* box = static_cast<TactAsyncCtrlBox24_11*>(
        TactAllocTag11_14020A0E0(24u, 11u, kSharedPtrHdrPath, hashSp, 599u));
    if (box) {
        box->vtable = g_TactAsyncCtrlBoxVtbl11_14290F7A8;
        box->strongRefs = 1;
        box->weakRefs = 1;
        box->objPtr = outer;
    }
    outPtr->ctrl = box;

    void* reg = TactGetGlobalRegistry11_14218B0E0();
    TactRegisterAsyncCtrl11_14218B470(reg, outPtr);
    return outPtr;
}

// 0x14218A970 (463B) - Bind reference count increment to an active token ID in AsyncTokenTable
u8 TactAsyncTokenTableBindToken(void* tokenTable, u64 tokenId, u32 addRefs, u8 allowClosed) {
    auto* tbl = static_cast<TactTokenTableObj11*>(tokenTable);
    auto& slot = tbl->slots[static_cast<u8>(tokenId)];

    auto isInvalid = [&]() -> bool {
        return slot.tokenId != tokenId ||
               (((slot.stateFlags & 3u) != 0u || slot.closedMarker != 0ULL) && !allowClosed);
    };

    if (isInvalid()) {
        TactLogBuf11 log{};
        log.fmt = "failed attempt to bind to closed or non-existing token ID %d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "AsyncTokenTable";
        TactLogBegin11_1403DF830(&log, kTokenTablePath, 191ULL);
        TactLogArgU64_11_1403DDEB0(&log, tokenId);
        TactLogEnd11_1403DFB00(&log);
        TactLogFlush11_1403DDFD0(&log);
        return 0;
    }

    TactTokenBucketLock16_11& bucket = tbl->buckets[tokenId & 0xFu];
    TactMutexLock11_1404E0D10(&bucket.mutexObj);
    bucket.activeTokenId = tokenId;

    u8 ok = 0;
    if (isInvalid()) {
        TactLogBuf11 log{};
        log.fmt = "failed attempt to bind to closed or non-existing token ID %d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "AsyncTokenTable";
        TactLogBegin11_1403DF830(&log, kTokenTablePath, 198ULL);
        TactLogArgU64_11_1403DDEB0(&log, tokenId);
        TactLogEnd11_1403DFB00(&log);
        TactLogFlush11_1403DDFD0(&log);
        ok = 0;
    } else {
        _InterlockedExchangeAdd(&slot.bindRefs, static_cast<long>(addRefs));
        ok = 1;
    }
    TactMutexUnlock11_1404E0D40(&bucket.mutexObj);
    return ok;
}

// 0x14216DBC0 (425B) - Walk MemoryHandler RB-tree and flush all cached items to target storage
u32 TactMemoryHandlerFlushAllToStore(void* memHandler, void* targetStore) {
    auto* mem = static_cast<TactMemHandlerObj11*>(memHandler);
    auto* store = static_cast<void**>(targetStore);
    TactMemTreeNode11* sentinel = reinterpret_cast<TactMemTreeNode11*>(&mem->sentinel);
    TactMemTreeNode11* cur = mem->beginNode;
    u32 lastErr = 0u;

    while (cur != sentinel) {
        struct StoreItemReq88_11 {
            u32 opType;            // +0x00
            TactHashKey24 key;     // +0x04..+0x1B
            u32 pad1C;             // +0x1C
            TactSpan16_11 span;    // +0x20..+0x2F
            u64 field30;           // +0x30
            void* dataPtr;         // +0x38
            u64 field40;           // +0x40
            u32 flags48;           // +0x48
            u32 pad4C;             // +0x4C
            u64 field50;           // +0x50
        } req{};
        req.opType = 3u;
        req.key = cur->key;
        req.span.offset = 0;
        req.span.length = cur->dataSize;
        req.dataPtr = cur->dataPtr;

        TactStreamResult32_11 res{};
        using WriteFn = void (*)(void**, TactStreamResult32_11*, StoreItemReq88_11*);
        reinterpret_cast<WriteFn>(static_cast<void**>(*store)[3])(store, &res, &req);
        if (res.status != 0u) {
            TactLogBuf11 log{};
            log.fmt = "Failed to store item from memory: %s %s";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 3;
            log.category = "ClientHandler";
            TactLogBegin11_1403DF830(&log, kMemoryHandlerPath, 434ULL);
            void* s1 = TactLogArgKey11_1421CD220(&log, &req.key);
            TactLogArgSpan11_142187AA0(s1, &req.span);
            TactLogEnd11_1403DFB00(&log);
            TactLogFlush11_1403DDFD0(&log);
            lastErr = res.status;
        }

        if (cur->right) {
            cur = cur->right;
            while (cur->left) {
                cur = cur->left;
            }
        } else {
            TactMemTreeNode11* parent = cur->parent;
            while (cur == parent->right) {
                cur = parent;
                parent = parent->parent;
            }
            if (cur->right != parent) {
                cur = parent;
            }
        }
    }
    return lastErr;
}

// 0x14258B080 (408B) - Stat a path in TACT FileTree and populate directory/mtime/size metadata
u32 TactFileTreeStatPath(void* fileTree, void* outStatInfo, const void* pathArg) {
    char fullPath[280]{};
    if (!TactFileTreeBuildPath11_14258ABD0(fileTree, fullPath, pathArg)) {
        return 2u;
    }

    TactOsStatBuf48_11 st{};
    if (TactOsStat11_1403DD890(fullPath, &st) == -1) {
        i32 err = errno;
        if (err != 2) {
            TactLogBuf11 log{};
            log.fmt = "error accessing file '%s': %s [errno %d]";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "FileTree";
            TactLogBegin11_1403DF830(&log, kFileCppPath, 446ULL);
            void* s1 = TactLogArgStr11_1403DDDA0(&log, fullPath);
            void* s2 = TactLogArgStr11_1403DDDA0(s1, std::strerror(err));
            TactLogArgI32_11_1403DDBC0(s2, err);
            TactLogEnd11_1403DFB00(&log);
            TactLogFlush11_1403DDFD0(&log);
            if (err == 1 || err == 13) {
                return 12u;
            }
            if (err != 2) {
                return 15u;
            }
        }
        return 5u;
    }

    auto* out = static_cast<TactFileStatOut24_11*>(outStatInfo);
    out->isDir = (st.mode & 0x4000u) != 0u ? 1u : 0u;
    out->modTime = TactConvertStatTime11_1421937A0(st.mtime);
    out->fileSize = static_cast<u64>(static_cast<std::int64_t>(st.size32));
    out->validMask = 3u;
    return 0u;
}

} // namespace wow
