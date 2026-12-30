#include <intrin.h>
#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static u32 Fnv1aCstrBnl24(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

static u64 MurmurHash64Bnl24(u64 k) noexcept {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

struct BlzSmallStr24 {
    char* ptr;                     // +0x00
    u64 len;                       // +0x08
    std::int64_t capFlags;         // +0x10
    char inlineBuf[16];            // +0x18..+0x27
};
static_assert(sizeof(BlzSmallStr24) == 40, "BlzSmallStr24 size");

struct BlzStringView24 {
    const char* ptr;               // +0x00
    u64 len;                       // +0x08
};
static_assert(sizeof(BlzStringView24) == 16, "BlzStringView24 size");

struct BlzSvVec24 {
    BlzStringView24* data;         // +0x00
    u64 count;                     // +0x08
    std::int64_t capFlags;         // +0x10
};

struct BlzHashTable24 {
    u64 bucketCount;               // +0x00
    void** buckets;                // +0x08
    u64 elemCount;                 // +0x10
    float maxLoadFactor;           // +0x18
    u32 pad1C;                     // +0x1C
};
static_assert(sizeof(BlzHashTable24) == 32, "BlzHashTable24 size");

struct BlzListNode24 {
    BlzListNode24* prev;           // +0x00
    BlzListNode24* next;           // +0x08
    i32 value;                     // +0x10
    u32 pad14;                     // +0x14
};

struct BlzListHead24 {
    BlzListNode24* tail;           // +0x00
    BlzListNode24* head;           // +0x08
    u64 count;                     // +0x10
};
static_assert(sizeof(BlzListHead24) == 24, "BlzListHead24 size");

struct IntListHashNode40 {
    IntListHashNode40* next;       // +0x00
    i32 key;                       // +0x08
    u32 pad0C;                     // +0x0C
    BlzListHead24 list;            // +0x10..+0x27
};
static_assert(sizeof(IntListHashNode40) == 40, "IntListHashNode40 size");

struct IntListEmplaceResult24 {
    IntListHashNode40* node;       // +0x00
    IntListHashNode40** bucketPtr; // +0x08
    IntListHashNode40** bucketEnd; // +0x10
    u8 inserted;                   // +0x18
};

struct SharedControlBlock24 {
    const void* const* vtbl;       // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
};

struct RefCountedObjVtbl24 {
    void (*dtor)(void*, u64);      // +0x00
};

struct RefCountedObj24 {
    const RefCountedObjVtbl24* vtbl; // +0x00
    i32 refCount;                    // +0x08
    u32 pad0C;                       // +0x0C
};

struct SharedPtrPair24 {
    void* ptr;                     // +0x00
    SharedControlBlock24* ctrl;    // +0x08
};

struct PendingMultiMsgObj24 {
    u8 pad00[56];                  // +0x00..+0x37
    std::int64_t createdTick;      // +0x38 (56)
    std::int64_t timeoutTicks;     // +0x40 (64)
};

struct PendingMultiMsgNode24 {
    PendingMultiMsgNode24* next;   // +0x00
    PendingMultiMsgObj24* msg;     // +0x08
    SharedControlBlock24* ctrl;    // +0x10
};
static_assert(sizeof(PendingMultiMsgNode24) == 24, "PendingMultiMsgNode24 size");

struct BlzRbNodeShared24 {
    BlzRbNodeShared24* parent;     // +0x00
    BlzRbNodeShared24* left;       // +0x08
    BlzRbNodeShared24* right;      // +0x10
    u8 color;                      // +0x18
    u8 pad19[7];                   // +0x19..+0x1F
    void* msgPtr;                  // +0x20 (32)
    SharedControlBlock24* ctrl;    // +0x28 (40)
};
static_assert(sizeof(BlzRbNodeShared24) == 48, "BlzRbNodeShared24 size");

struct BlzRbTreeShared24 {
    BlzRbNodeShared24* root;       // +0x00
    BlzRbNodeShared24* leftmost;   // +0x08
    BlzRbNodeShared24* rightmost;  // +0x10
    u8 flag18;                     // +0x18
    u8 pad19[7];                   // +0x19..+0x1F
    u64 count;                     // +0x20
};
static_assert(sizeof(BlzRbTreeShared24) == 40, "BlzRbTreeShared24 size");

struct PendingMsgVtbl24 {
    void* pad00[4];                // +0x00..+0x1F
    u64 (*getSerializedSize)(void*); // +0x20 (32)
    void* pad28[2];                // +0x28..+0x37
    void* (*getMessageKey)(void*); // +0x38 (56)
};

struct PendingMsgObj24 {
    const PendingMsgVtbl24* vtbl;
};

struct BatchSinkVtbl24 {
    void* pad00[13];               // +0x00..+0x67
    bool (*onOverflow)(void*, void*); // +0x68 (104)
};

struct BatchSinkObj24 {
    const BatchSinkVtbl24* vtbl;
};

struct BatchConfig24 {
    u8 pad00[488];                 // +0x00..+0x1E7
    u64 maxBatchBytes;             // +0x1E8 (488)
};

struct TelemetryUploaderObj24 {
    u8 pad00[24];                  // +0x00..+0x17
    BatchConfig24* cfg;            // +0x18 (24)
    u8 pad20[112];                 // +0x20..+0x8F
    BatchSinkObj24* sink;          // +0x90 (144 -> wait: 136!)
};
// Verify exact offsets: +24 = cfg, +136 = sink, +144 = statsObj
struct TelemetryUploaderLayout24 {
    u8 pad00[24];                  // +0x00..+0x17
    BatchConfig24* cfg;            // +0x18 (24)
    u8 pad20[104];                 // +0x20..+0x87
    BatchSinkObj24* sink;          // +0x88 (136)
    void* statsObj;                // +0x90 (144)
};
static_assert(offsetof(TelemetryUploaderLayout24, cfg) == 24, "cfg offset");
static_assert(offsetof(TelemetryUploaderLayout24, sink) == 136, "sink offset");
static_assert(offsetof(TelemetryUploaderLayout24, statsObj) == 144, "statsObj offset");

struct CharCompObj24 {
    u8 pad00[32];                  // +0x00..+0x1F
    u8 flags20;                    // +0x20 (32)
    u8 flags21;                    // +0x21 (33)
    u8 pad22[2];                   // +0x22..+0x23
    i32 field24;                   // +0x24 (36)
    u32 field28;                   // +0x28 (40)
    u16 mask2C;                    // +0x2C (44)
    u16 mask2E;                    // +0x2E (46)
    u16 mask30;                    // +0x30 (48)
    u16 mask32;                    // +0x32 (50)
    u8 pad34[12];                  // +0x34..+0x3F
    i32 field40;                   // +0x40 (64)
    u32 pad44;                     // +0x44
    u64 field48;                   // +0x48 (72)
    u8 layerModes[6];              // +0x50..+0x55 (80..85)
    u8 pad56[2];                   // +0x56..+0x57
    i32 charSectionIdx;            // +0x58 (88)
    u32 pad5C;                     // +0x5C
    u32 raceId;                    // +0x60 (96)
    u8 sexByte;                    // +0x64 (100)
    u8 pad65[3];                   // +0x65..+0x67
    u32 classId;                   // +0x68 (104)
    u8 pad6C[24];                  // +0x6C..+0x83
    u32 displayInfoId;             // +0x84 (132)
    u8 pad88[24];                  // +0x88..+0x9F
    void* modelObj;                // +0xA0 (160)
    u8 modelFlags;                 // +0xA8 (168)
    u8 padA9[23];                  // +0xA9..+0xBF
    u8 textureCache[3264];         // +0xC0..+0xD7F (192..3455)
    u8 padD80[52];                 // +0xD80..+0xDB3
    u32 shoulderDispId;            // +0xDB4 (3508)
    u32 slot4DispId;               // +0xDB8 (3512)
    u32 slot5DispId;               // +0xDBC (3516)
    u32 slot6DispId;               // +0xDC0 (3520)
    u32 slot7DispId;               // +0xDC4 (3524)
    u32 slot8DispId;               // +0xDC8 (3528)
    u32 slot9DispId;               // +0xDCC (3532)
    u32 slot10DispId;              // +0xDD0 (3536)
    u32 slot19DispId;              // +0xDD4 (3540)
    u32 padDD8[2];                 // +0xDD8..+0xDDF
    u32 weaponSlotIds[3];          // +0xDE0..+0xDEB (3552, 3556, 3560)
};
static_assert(offsetof(CharCompObj24, displayInfoId) == 132, "displayInfoId offset");
static_assert(offsetof(CharCompObj24, modelObj) == 160, "modelObj offset");
static_assert(offsetof(CharCompObj24, shoulderDispId) == 3508, "shoulderDispId offset");
static_assert(offsetof(CharCompObj24, slot19DispId) == 3540, "slot19DispId offset");
static_assert(offsetof(CharCompObj24, weaponSlotIds) == 3552, "weaponSlotIds offset");

struct CharAppearanceInit24 {
    u8 pad00[72];                  // +0x00..+0x47
    u8 flags48;                    // +0x48 (72)
    u8 pad49[7];                   // +0x49..+0x4F
    u64 ownerTag;                  // +0x50 (80)
};

struct CharSectionRecord492 {
    u32 sectionKey;                // +0x00
    u8 pad04[488];                 // +0x04..+0x1EB
};
static_assert(sizeof(CharSectionRecord492) == 492, "CharSectionRecord492 size");

struct BnlNetOp24 {
    std::int64_t socketHandle;     // +0x00
    i32* statusPtr;                // +0x08
    RefCountedObj24* callback;     // +0x10
};
static_assert(sizeof(BnlNetOp24) == 24, "BnlNetOp24 size");

struct BnlNetOp32 {
    std::int64_t socketHandle;     // +0x00
    u64 arg1;                      // +0x08
    i32* statusPtr;                // +0x10
    RefCountedObj24* callback;     // +0x18
};
static_assert(sizeof(BnlNetOp32) == 32, "BnlNetOp32 size");

struct BnlNetOp40 {
    std::int64_t socketHandle;     // +0x00
    u64 arg1;                      // +0x08
    u64 arg2;                      // +0x10
    i32* statusPtr;                // +0x18
    RefCountedObj24* callback;     // +0x20
};
static_assert(sizeof(BnlNetOp40) == 40, "BnlNetOp40 size");

template <typename T>
struct BnlVec24 {
    T* data;                       // +0x00
    u64 count;                     // +0x08
    u64 capFlags;                  // +0x10
};

struct BnlSocketOpsVtbl24 {
    void* pad00[2];                // +0x00..+0x0F
    u32 (*closeSocket)(void*, std::int64_t); // +0x10 (16)
};

struct BnlSocketOpsObj24 {
    const BnlSocketOpsVtbl24* vtbl;
};

struct BnlPollSetVtbl24 {
    void* pad00[2];                // +0x00..+0x0F
    void (*removeSocket)(void*, std::int64_t, u64); // +0x10 (16)
};

struct BnlPollSetObj24 {
    const BnlPollSetVtbl24* vtbl;
};

struct BnlStandardNetwork24 {
    u8 pad00[48];                  // +0x00..+0x2F
    BnlSocketOpsObj24* sockImpl;   // +0x30 (48)
    u8 pad38[56];                  // +0x38..+0x6F
    BnlPollSetObj24* pollSet;      // +0x70 (112)
    u8 pad78[16];                  // +0x78..+0x87
    u8 mutexObj[72];               // +0x88..+0xCF (136)
    BnlVec24<BnlNetOp24> connectOps; // +0xD0..+0xE7 (208)
    BnlVec24<BnlNetOp32> acceptOps;  // +0xE8..+0xFF (232)
    BnlVec24<BnlNetOp40> readOps;    // +0x100..+0x117 (256)
    BnlVec24<BnlNetOp40> writeOps;   // +0x118..+0x12F (280)
};
static_assert(offsetof(BnlStandardNetwork24, sockImpl) == 48, "sockImpl offset");
static_assert(offsetof(BnlStandardNetwork24, pollSet) == 112, "pollSet offset");
static_assert(offsetof(BnlStandardNetwork24, mutexObj) == 136, "mutexObj offset");
static_assert(offsetof(BnlStandardNetwork24, connectOps) == 208, "connectOps offset");
static_assert(offsetof(BnlStandardNetwork24, writeOps) == 280, "writeOps offset");

struct TagRpcDeferredCtx24 {
    const RefCountedObjVtbl24* vtbl; // +0x00
    i32 refCount;                    // +0x08
    u32 pad0C;                       // +0x0C
    u8 payloadArea[72];              // +0x10..+0x57 (16..87)
    i32 opKind;                      // +0x58 (88)
    u32 pad5C;                       // +0x5C
    void* userArg;                   // +0x60 (96)
};
static_assert(offsetof(TagRpcDeferredCtx24, opKind) == 88, "opKind offset");

struct TagRpcDeferredNode24 {
    TagRpcDeferredNode24* next;    // +0x00
    u32 seqId;                     // +0x08
    u32 pad0C;                     // +0x0C
    TagRpcDeferredCtx24* ctx;      // +0x10
};

struct TagRpcPacketHeader24 {
    i32 msgType;                   // +0x00
    u32 seqId;                     // +0x04
    u32 flags;                     // +0x08
};

struct TagRpcPacket24 {
    TagRpcPacketHeader24* hdr;     // +0x00
    void* pad08;                   // +0x08
    void* bodyPtr;                 // +0x10
    void* bodyLen;                 // +0x18
    void* userArg;                 // +0x20
};

struct TagRpcSinkVtbl24 {
    void* slot0;                   // +0x00
    void (*onMessage)(void*, void*); // +0x08
};

struct TagRpcSinkObj24 {
    const TagRpcSinkVtbl24* vtbl;
    i32 refCount;
};

struct TagRpcMgr24 {
    void* hostObj;                 // +0x00
    u64 pad08[9];                  // +0x08..+0x4F
    BlzHashTable24 pendingMap;     // +0x50..+0x6F (80)
    u8 factoryState[64];           // +0x70..+0xAF (112)
};
static_assert(offsetof(TagRpcMgr24, pendingMap) == 80, "pendingMap offset");

struct TagRpcBuilder24 {
    u8 pad00[8];                   // +0x00..+0x07
    SharedControlBlock24* ctrl;    // +0x08
    u8 pad10[56];                  // +0x10..+0x47
    i32 msgType;                   // +0x48 (72 -> wait: local v40 is at +64 from v38)
};

struct BnlUrlBlock208 {
    u8 bytes[208];
};

struct BnlHttpRequestParams24 {
    u32 reqKind;                   // +0x00
    u32 pad04;                     // +0x04
    u64 rangeStart;                // +0x08
    u64 rangeEnd;                  // +0x10
    u64 priority;                  // +0x18
    u32 flags20;                   // +0x20
    u32 pad24;                     // +0x24
    BnlUrlBlock208 url;            // +0x28..+0xF7 (40..247)
    u64 opt0;                      // +0xF8 (248)
    u64 opt1;                      // +0x100 (256)
    u64 opt2;                      // +0x108 (264)
    u64 opt3;                      // +0x110 (272)
    u32 opt4;                      // +0x118 (280)
    u32 opt5;                      // +0x11C (284)
};
static_assert(offsetof(BnlHttpRequestParams24, url) == 40, "url offset");
static_assert(offsetof(BnlHttpRequestParams24, opt0) == 248, "opt0 offset");

struct BnlHttpRequestObj24 {
    void* selfPtr;                 // +0x00
    SharedControlBlock24* selfCtrl;// +0x08
    void* ownerRef;                // +0x10 (16)
    void* callbackCtx;             // +0x18 (24)
    SharedPtrPair24 connWeak;      // +0x20..+0x2F (32)
    SharedPtrPair24 clientWeak;    // +0x30..+0x3F (48)
    u32 reqKind;                   // +0x40 (64)
    u32 pad44;                     // +0x44
    u64 rangeStart;                // +0x48 (72)
    u64 rangeEnd;                  // +0x50 (80)
    u64 priority;                  // +0x58 (88)
    u32 flags60;                   // +0x60 (96)
    u32 pad64;                     // +0x64
    BnlUrlBlock208 url;            // +0x68..+0x137 (104..311)
    u64 opt0;                      // +0x138 (312)
    u64 opt1;                      // +0x140 (320)
    u64 opt2;                      // +0x148 (328)
    u64 opt3;                      // +0x150 (336)
    u32 opt4;                      // +0x158 (344)
    u32 opt5;                      // +0x15C (348)
    void* metricRef;               // +0x160 (352)
    u8 sinkBeginCalled;            // +0x168 (360)
    u8 sinkEndCalled;              // +0x169 (361)
    u8 pad16A[6];                  // +0x16A..+0x16F
    void* userToken;               // +0x170 (368)
    void* sinkPtr;                 // +0x178 (376)
    void* activeConn;              // +0x180 (384)
    u8 stateByte188;               // +0x188 (392)
    u8 pad189[7];                  // +0x189..+0x18F
    u64 field190;                  // +0x190 (400)
    u16 field198;                  // +0x198 (408)
    u8 pad19A[6];                  // +0x19A..+0x19F
    u8 respHeader[32];             // +0x1A0..+0x1BF (416..447)
    u8 respUrl[208];               // +0x1C0..+0x28F (448..655)
    u64 respStatus;                // +0x290 (656)
    std::int64_t respLen0;         // +0x298 (664)
    std::int64_t respLen1;         // +0x2A0 (672)
    u8 respComplete;               // +0x2A8 (680)
    u8 pad2A9[7];                  // +0x2A9..+0x2AF
    u64 field2B0;                  // +0x2B0 (688)
    u64 field2B8;                  // +0x2B8 (696)
    u64 field2C0;                  // +0x2C0 (704)
    u32 field2C8;                  // +0x2C8 (712)
    u8 pad2CC[20];                 // +0x2CC..+0x2DF
    u64 field2E0;                  // +0x2E0 (736)
    std::int64_t field2E8;         // +0x2E8 (744)
    u64 field2F0;                  // +0x2F0 (752)
    std::int64_t field2F8;         // +0x2F8 (760)
    u8 field300;                   // +0x300 (768)
    u8 pad301[7];                  // +0x301..+0x307
    u32 field308;                  // +0x308 (776)
    u32 pad30C;                    // +0x30C
    u64 field310;                  // +0x310 (784)
    u64 field318;                  // +0x318 (792)
    u8 field320;                   // +0x320 (800)
};
static_assert(offsetof(BnlHttpRequestObj24, sinkBeginCalled) == 360, "sinkBeginCalled offset");
static_assert(offsetof(BnlHttpRequestObj24, respHeader) == 416, "respHeader offset");
static_assert(offsetof(BnlHttpRequestObj24, respUrl) == 448, "respUrl offset");
static_assert(offsetof(BnlHttpRequestObj24, respComplete) == 680, "respComplete offset");
static_assert(offsetof(BnlHttpRequestObj24, field320) == 800, "field320 offset");

struct BnlDownloadServerImpl24 {
    u8 pad00[40];                  // +0x00..+0x27
    SharedPtrPair24 field28;       // +0x28..+0x37 (40)
    SharedPtrPair24 field38;       // +0x38..+0x47 (56)
    SharedPtrPair24 field48;       // +0x48..+0x57 (72)
    u8 pad58[344];                 // +0x58..+0x1AF
    u64 val1B0;                    // +0x1B0 (432)
    u8 pad1B8[88];                 // +0x1B8..+0x20F
    u64 val210;                    // +0x210 (528)
    u64 val218;                    // +0x218 (536)
    u64 val220;                    // +0x220 (544)
    u8 pad228[40];                 // +0x228..+0x24F
    u64 penaltyWords[3];           // +0x250..+0x267 (592)
};
static_assert(offsetof(BnlDownloadServerImpl24, val1B0) == 432, "val1B0 offset");
static_assert(offsetof(BnlDownloadServerImpl24, penaltyWords) == 592, "penaltyWords offset");

struct BnlDownloadServerInit24 {
    const char* nameStr;           // +0x00
    BnlDownloadServerImpl24* impl; // +0x08
    SharedControlBlock24* implCtrl;// +0x10
    SharedPtrPair24 fallback28;    // +0x18 (24)
    SharedPtrPair24 fallback48;    // +0x28 (40)
    SharedPtrPair24 fallback38;    // +0x38 (56)
    u64 fallback220;               // +0x48 (72)
    u64 fallback1B0;               // +0x50 (80)
    u64 fallback210;               // +0x58 (88)
    u64 fallback218;               // +0x60 (96)
    const u64* penaltyPtr;         // +0x68 (104)
    u8 flag70;                     // +0x70 (112)
};
static_assert(offsetof(BnlDownloadServerInit24, penaltyPtr) == 104, "penaltyPtr offset");
static_assert(offsetof(BnlDownloadServerInit24, flag70) == 112, "flag70 offset");

struct BnlDownloadServerSet24 {
    const void* vtbl;              // +0x00
    u64 pad08[2];                  // +0x08..+0x17
    u8 lock18[8];                  // +0x18 (24)
    BlzSmallStr24 name;            // +0x20..+0x47 (32)
    void* inlineVecPtr;            // +0x48 (72)
    u64 inlineVecCount;            // +0x50 (80)
    u64 inlineVecCapFlags;         // +0x58 (88)
    u64 inlineVecBuf[4];           // +0x60..+0x7F (96)
    u64 field80;                   // +0x80 (128)
    SharedPtrPair24 implRef;       // +0x88 (136)
    SharedPtrPair24 ref98;         // +0x98 (152)
    SharedPtrPair24 refA8;         // +0xA8 (168)
    SharedPtrPair24 refB8;         // +0xB8 (184)
    u64 valC8;                     // +0xC8 (200)
    u64 valD0;                     // +0xD0 (208)
    u64 valD8;                     // +0xD8 (216)
    u64 valE0;                     // +0xE0 (224)
    u64 penaltyWords[3];           // +0xE8..+0xFF (232)
    u8 flag100;                    // +0x100 (256)
    u8 pad101[7];                  // +0x101..+0x107
    u64 field108[3];               // +0x108..+0x11F (264..280)
    u64 startTime;                 // +0x120 (288)
    u64 field128;                  // +0x128 (296)
    u8 lock130[8];                 // +0x130 (304)
    u64 field138;                  // +0x138 (312)
};
static_assert(offsetof(BnlDownloadServerSet24, name) == 32, "name offset");
static_assert(offsetof(BnlDownloadServerSet24, implRef) == 136, "implRef offset");
static_assert(offsetof(BnlDownloadServerSet24, startTime) == 288, "startTime offset");

struct AuroraDispNode24 {
    AuroraDispNode24* next;        // +0x00
    u64 tokenId;                   // +0x08
    RefCountedObj24* handler;      // +0x10
};
static_assert(sizeof(AuroraDispNode24) == 24, "AuroraDispNode24 size");

struct AuroraDispatcher24 {
    u8 pad00[32];                  // +0x00..+0x1F
    BlzHashTable24 handlers;       // +0x20..+0x3F (32)
};

struct BnlDownloadStreamParams24 {
    u32 kind;                      // +0x00
    u32 pad04;                     // +0x04
    u64 param08;                   // +0x08
    BnlUrlBlock208 url;            // +0x10..+0xDF (16..223)
    u64 paramE0;                   // +0xE0 (224)
    u64 paramE8;                   // +0xE8 (232)
    u64 paramF0;                   // +0xF0 (240)
    u32 paramF8;                   // +0xF8 (248)
    u32 paramFC;                   // +0xFC (252)
};
static_assert(offsetof(BnlDownloadStreamParams24, paramE0) == 224, "paramE0 offset");

struct BnlDownloadStreamObj24 {
    const void* vtbl;              // +0x00
    i32 refCount;                  // +0x08
    u32 pad0C;                     // +0x0C
    void* ownerRef;                // +0x10 (16)
    void* callbackCtx;             // +0x18 (24)
    u32 kind;                      // +0x20 (32)
    u32 pad24;                     // +0x24
    u64 param08;                   // +0x28 (40)
    BnlUrlBlock208 url;            // +0x30..+0xFF (48..255)
    u64 paramE0;                   // +0x100 (256)
    u64 paramE8;                   // +0x108 (264)
    u64 paramF0;                   // +0x110 (272)
    u32 paramF8;                   // +0x118 (280)
    u32 paramFC;                   // +0x11C (284)
    void* metricRef;               // +0x120 (288)
    void* userToken;               // +0x128 (296)
    void* sinkPtr;                 // +0x130 (304)
    u16 flags138;                  // +0x138 (312)
    u8 flag13A;                    // +0x13A (314)
    u8 flag13B;                    // +0x13B (315)
    u16 flags13C;                  // +0x13C (316)
    u16 pad13E;                    // +0x13E
    u64 field140;                  // +0x140 (320)
    u64 curOffset;                 // +0x148 (328)
    std::int64_t endOffset;        // +0x150 (336)
    std::int64_t totalSize;        // +0x158 (344)
    u8 ringBuffer[65536];          // +0x160..+0x1015F (352..65887)
    u64 field10160;                // +0x10160 (65888)
    std::int64_t field10168;       // +0x10168 (65896)
    void* fetcherQueuePtr;         // +0x10170 (65904)
    void* listNext;                // +0x10178 (65912)
    void* listPrev;                // +0x10180 (65920)
    u64 listCount;                 // +0x10188 (65928)
    u64 field10190;                // +0x10190 (65936)
    u8 field10198;                 // +0x10198 (65944)
    u8 pad10199[7];                // +0x10199..+0x1019F
    SharedPtrPair24 fetcherWeak;   // +0x101A0 (65952)
    SharedPtrPair24 clientWeak;    // +0x101B0 (65968)
};
static_assert(offsetof(BnlDownloadStreamObj24, field10160) == 65888, "field10160 offset");
static_assert(offsetof(BnlDownloadStreamObj24, fetcherWeak) == 65952, "fetcherWeak offset");

extern "C" {
extern const char aD_9[];                                                                      // 0x142BE49A0
extern const char aAvBasicStringV[];                                                           // 0x142BE7F40
extern const char aAuChainedHashN_21[];                                                        // 0x142BE7B30
extern const char aAuChainedHashN_15[];                                                        // 0x142BE7520
extern const char aAuChainedHashN_34[];                                                        // 0x142BECB50
extern const char aAuListNodeHBlz[];                                                           // 0x142BECC40
extern const char aAuRbNodeVShare[];                                                           // 0x142BE80F0
extern const char aDBuildserverWo_898[];                                                       // 0x142978C20
extern const char aAuChainedHashN_285[];                                                       // 0x142C498F0
extern const void* off_14297AAA0;                                                              // 0x14297AAA0
extern const void* off_142979608;                                                              // 0x142979608
extern u64 qword_142CD0D70;                                                                    // 0x142CD0D70
extern u64 qword_142CCE4C0;                                                                    // 0x142CCE4C0
extern void (*qword_142CBE4E0[9])(void*, u64, u32, const void*, u8);                           // 0x142CBE4E0..0x142CBE528
extern u8 byte_142CBE4D4;                                                                      // 0x142CBE4D4
extern CharSectionRecord492* qword_142CBE878;                                                  // 0x142CBE878
extern u64 qword_142CBE880;                                                                    // 0x142CBE880

void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);       // 0x14020B0A0
void sub_14020B190(void* ptr, const char* tag, u64 line);                                      // 0x14020B190
void sub_14020A400(void* ptr);                                                                 // 0x14020A400
void sub_1404FF230(void* dst, const void* src, u64 len);                                       // 0x1404FF230
void sub_1404FFA10(void* dst, i32 val, u64 len);                                               // 0x1404FFA10
void sub_1402044D0(i32 code, i32 a2, i32 a3, const char* msg);                                 // 0x1402044D0
void sv_push_unique_1401ff710(void* strObj, u64 newLen);                                       // 0x1401FEB10
void blz_string_move_assign(void* dstStr, void* srcStr);                                       // 0x140213090
void smallstr_ctor_140200210(BlzSmallStr24* dst, const char* src, u64 len);                    // 0x140200210
void sub_1404E0D10(void* mtx);                                                                 // 0x1404E0D10
void sub_1404E0D40(void* mtx);                                                                 // 0x1404E0D40
void mutex_init_1404e0d20(void* mtx);                                                          // 0x1404E0D20
u64 query_perf_counter_1404e4780();                                                            // 0x1404E4780
u64 cfg9_1404e52f0(u64 counter);                                                               // 0x1404E46F0

i32 sub_1405E46E0(void* comp, u64 idx);                                                        // 0x1405E46E0
void sub_1405D5B40(void* comp);                                                                // 0x1405D5B40
void sub_1405E9E70(void* comp, bool flag);                                                     // 0x1405E9E70
void sub_1405E99A0(void* comp, i32 slot, u32 id, const void* row, i32 flag);                   // 0x1405E99A0
void sub_1405D5FE0(void* comp);                                                                // 0x1405D5FE0
const void* db2_get_record_1408638B0(void* db, u32 id, u64 unused, void* outBuf);              // 0x1408638B0
void sub_1405F1080(void* comp, u32 id, const void* row, u64 unused);                           // 0x1405F1080
i32 sub_1405E44D0(void* model, void* comp, u64 idx, u64 unused);                               // 0x1405E44D0
void sub_1405D6110(void* comp);                                                                // 0x1405D6110
void sub_1405E9890(void* comp);                                                                // 0x1405E9890

void sub_142574BB0(void* netObj, void* cbSlot);                                                // 0x142574BB0
void sub_1425777E0(void* vecObj, void* first, void* last);                                     // 0x1425777E0
void sub_142577920(void* vecObj, void* first, void* last);                                     // 0x142577920
void sub_142577A80(void* vecObj, void* first, void* last);                                     // 0x142577A80

void sub_140395270(BlzHashTable24* map, u64 newCap);                                           // 0x140395270
BlzSmallStr24* sub_140398610(BlzSmallStr24* outStr, const BlzSmallStr24* relPath, u8 useUser); // 0x140398610
void sub_140372D90(BlzSvVec24* outVec, const BlzStringView24* sv, const char* delim);          // 0x140372D90
bool sub_1404DE2C0(const char* path);                                                          // 0x1404DE2C0
void sub_1404DE120(const char* path, u64 flags);                                               // 0x1404DE120

void sub_14036D140(void* factoryObj);                                                          // 0x14036D140
void* sub_140365990(void* hostObj, void* outShared);                                           // 0x140365990
void cfg8_14036d380(void* builderBuf, void* hostShared, void* factoryObj);                     // 0x14036C780
TagRpcDeferredCtx24** sub_14036CAD0(void* builderBuf, TagRpcDeferredCtx24** outPtr);           // 0x14036CAD0
void tagrpc_map_insert_1403672b0(BlzHashTable24* map, void* outRes, void* pairPtr);            // 0x1403672B0
void sub_14036D350(void* payloadDst, void* bodyPtr, void* bodyLen);                            // 0x14036D350

void Rh4Map_rehash_1405f3220(BlzHashTable24* map, u64 newCap);                                 // 0x1405F2620

u64 sub_14038DCF0(u64 payloadSize);                                                            // 0x14038DCF0
void sub_14037B770(void* statsObj, void* msgKey, u64 flags);                                   // 0x14037B770
BlzRbNodeShared24* sub_1403818C0(BlzRbNodeShared24* node);                                     // 0x1403818C0
void sub_14036E720(BlzRbTreeShared24* tree, BlzRbNodeShared24* node);                          // 0x14036E720

void sub_14212B4B0(void* dstUrl, const void* srcUrl);                                          // 0x14212B4B0
void sub_14212B350(void* dstUrl, void* srcUrl);                                                // 0x14212B350
void cfg8_142565fe0(void* activeConn, void* reqObj);                                           // 0x1425653E0
void sub_1425605B0(void* rangeObj, void* respHdr);                                             // 0x1425605B0
void sub_142564990(SharedPtrPair24* clientWeak, SharedPtrPair24* reqStrong);                   // 0x142564990

void* sub_141A56080(void* model, u64 slotIdx);                                                 // 0x141A56080
bool sub_141A56830(void* geoset);                                                              // 0x141A56830
bool sub_141A56920(void* geoset);                                                              // 0x141A56920
u32 sub_1405C4B90(const void* row, u64 idx);                                                   // 0x1405C4B90
u32* sub_1405DE940(void* outBuf, u32 modelId, i32 unk, u8 sex, u32 cls, u32 race);             // 0x1405DE940
u32 sub_1405C4850(const void* row, u64 idx);                                                   // 0x1405C4850
bool sub_1405E09A0(void* outTex, u32 texId, u8 kind, u64 a4, i32 a5);                          // 0x1405E09A0
bool sub_141A56940(void* geoset);                                                              // 0x141A56940
void* sub_141A564D0(void* geoset, u64 idx);                                                    // 0x141A564D0
u32 sub_1414C3770(void* texHandle);                                                            // 0x1414C3770

void sub_141A56A30(void* model);                                                               // 0x141A56A30
void sub_1405C47C0(void* dstAppearance, const void* srcAppearance);                            // 0x1405C47C0
u32 db2_w5_cu32_1405cc100(const void* rowOffset24);                                            // 0x1405CB500
void sub_1405E9D40(void* comp, u64 count, const void* arr);                                    // 0x1405E9D40
void sub_1405D5180(void* comp, i32 a2, i32 a3);                                                // 0x1405D5180

RefCountedObj24* sub_142540D90(void* mem, const u64* tokenId, void* handlerCtx);               // 0x142540D90
void Rh4Map_rehash_141c071b0(BlzHashTable24* map, u64 newCap);                                 // 0x141C065B0
}

static void ReleaseSharedCtrl24(SharedControlBlock24* ctrl) noexcept {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        auto destroyObj = reinterpret_cast<void (*)(SharedControlBlock24*)>(ctrl->vtbl[2]);
        destroyObj(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            auto freeCtrl = reinterpret_cast<void (*)(SharedControlBlock24*)>(ctrl->vtbl[3]);
            freeCtrl(ctrl);
        }
    }
}

static void ReleaseWeakCtrl24(SharedControlBlock24* ctrl) noexcept {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
        auto freeCtrl = reinterpret_cast<void (*)(SharedControlBlock24*)>(ctrl->vtbl[3]);
        freeCtrl(ctrl);
    }
}

static bool TryAddStrongRef24(SharedControlBlock24* ctrl) noexcept {
    if (!ctrl) return false;
    long cur = ctrl->strongRefs;
    while (cur != 0) {
        long prev = _InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur);
        if (prev == cur) return true;
        cur = prev;
    }
    return false;
}

static void ReleaseRefObj24(RefCountedObj24* obj) noexcept {
    if (!obj) return;
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&obj->refCount), -1) == 1) {
        obj->vtbl->dtor(obj, 1);
    }
}

static void ClearCharMaskAndNotify24(
    CharCompObj24* comp, u16 bitMask, u32& dispSlot, u64 notifySlot, bool refreshSlot6) noexcept {
    comp->flags20 |= 2u;
    if ((comp->modelFlags & 1u) == 0) {
        sub_1405D5B40(comp);
        sub_1405E9E70(comp, (comp->modelFlags & 4u) != 0);
    }
    u16 prev2C = comp->mask2C;
    u16 prev2E = comp->mask2E;
    comp->mask30 &= static_cast<u16>(~bitMask);
    comp->mask32 &= static_cast<u16>(~bitMask);
    if (refreshSlot6) {
        comp->mask2C = static_cast<u16>(prev2C & ~bitMask);
        comp->mask2E = static_cast<u16>(prev2E & ~bitMask);
        if (comp->mask2C != prev2C || comp->mask2E != prev2E) {
            u8 tmpRow[16]{};
            u32 s6 = comp->slot6DispId;
            const void* rec6 = s6 ? db2_get_record_1408638B0(&qword_142CD0D70, s6, 0, tmpRow) : nullptr;
            sub_1405F1080(comp, s6, rec6, 0);
            comp->flags20 |= 2u;
            if ((comp->modelFlags & 1u) == 0) {
                sub_1405D5B40(comp);
                sub_1405E9E70(comp, (comp->modelFlags & 4u) != 0);
            }
        }
    }
    u8 rowBuf[16]{};
    u32 oldId = dispSlot;
    const void* rec = db2_get_record_1408638B0(&qword_142CD0D70, oldId, 0, rowBuf);
    dispSlot = 0;
    for (int i = 0; i < 9; ++i) {
        qword_142CBE4E0[i](comp, notifySlot, oldId, rec, 0);
    }
}

template <typename OpT>
static void CancelMatchingOps24(
    BnlStandardNetwork24* net,
    BnlVec24<OpT>& vec,
    std::int64_t socketHandle,
    void (*eraseTailFn)(void*, void*, void*)) noexcept {
    OpT* writePos = vec.data;
    OpT* end = vec.data + vec.count;
    for (OpT* it = vec.data; it != end; ++it) {
        if (it->socketHandle == socketHandle) {
            *(it->statusPtr) = 1;
            sub_142574BB0(net, &it->callback);
        } else {
            if (writePos != it) {
                RefCountedObj24* oldCb = writePos->callback;
                *writePos = *it;
                writePos->callback = oldCb;
                if (oldCb) {
                    ReleaseRefObj24(oldCb);
                }
                writePos->callback = it->callback;
                it->callback = nullptr;
            }
            ++writePos;
        }
    }
    eraseTailFn(&vec, writePos, end);
}

static BlzRbNodeShared24* RbNextShared24(BlzRbNodeShared24* node) noexcept {
    if (node->right) {
        node = node->right;
        while (node->left) node = node->left;
        return node;
    }
    BlzRbNodeShared24* p = node->parent;
    while (node == p->right) {
        node = p;
        p = p->parent;
    }
    return (node->right != p) ? p : node;
}

} // namespace

// 0x1405E5930 (2412B) - Clear an equipment inventory slot on CharComponent and notify slot listeners
i32 CharComponentClearDb2ItemSlot(void* compObj, std::int8_t invSlot) {
    auto* comp = static_cast<CharCompObj24*>(compObj);
    switch (invSlot) {
        case 1:
            return sub_1405E46E0(comp, 0);
        case 3:
            return sub_1405E46E0(comp, 1);
        case 4:
            if (comp->slot4DispId) {
                comp->flags20 |= 2u;
                if ((comp->modelFlags & 1u) == 0) {
                    sub_1405D5B40(comp);
                    sub_1405E9E70(comp, (comp->modelFlags & 4u) != 0);
                }
                comp->mask30 &= static_cast<u16>(~4u);
                comp->mask32 &= static_cast<u16>(~4u);
                sub_1405E99A0(comp, 2, 0, nullptr, 0);
                sub_1405D5FE0(comp);
                u8 rowBuf[16]{};
                u32 oldId = comp->slot4DispId;
                const void* rec = db2_get_record_1408638B0(&qword_142CD0D70, oldId, 0, rowBuf);
                comp->slot4DispId = 0;
                for (int i = 0; i < 9; ++i) qword_142CBE4E0[i](comp, 2, oldId, rec, 0);
            }
            return 0;
        case 5:
        case 20:
            if (comp->slot5DispId) {
                comp->flags20 |= 2u;
                if ((comp->modelFlags & 1u) == 0) {
                    sub_1405D5B40(comp);
                    sub_1405E9E70(comp, (comp->modelFlags & 4u) != 0);
                }
                comp->mask30 &= static_cast<u16>(~8u);
                comp->mask32 &= static_cast<u16>(~8u);
                sub_1405E99A0(comp, 3, 0, nullptr, 0);
                u8 rowBuf[16]{};
                u32 oldId = comp->slot5DispId;
                const void* rec = db2_get_record_1408638B0(&qword_142CD0D70, oldId, 0, rowBuf);
                comp->slot5DispId = 0;
                for (int i = 0; i < 9; ++i) qword_142CBE4E0[i](comp, 3, oldId, rec, 0);
            }
            return 0;
        case 6:
            if (comp->slot6DispId) {
                comp->flags20 |= 2u;
                if ((comp->modelFlags & 1u) == 0) {
                    sub_1405D5B40(comp);
                    sub_1405E9E70(comp, (comp->modelFlags & 4u) != 0);
                }
                comp->mask30 &= static_cast<u16>(~0x10u);
                comp->mask32 &= static_cast<u16>(~0x10u);
                sub_1405E99A0(comp, 4, 0, nullptr, 0);
                comp->slot6DispId = 0;
                u8 rowBuf[16]{};
                const void* rec = db2_get_record_1408638B0(&qword_142CD0D70, 0, 0, rowBuf);
                for (int i = 0; i < 9; ++i) qword_142CBE4E0[i](comp, 4, 0, rec, 0);
            }
            return 0;
        case 7:
            if (comp->slot7DispId) ClearCharMaskAndNotify24(comp, 0x20u, comp->slot7DispId, 5, true);
            return 0;
        case 8:
            if (comp->slot8DispId) ClearCharMaskAndNotify24(comp, 0x40u, comp->slot8DispId, 6, true);
            return 0;
        case 9:
            if (comp->slot9DispId) ClearCharMaskAndNotify24(comp, 0x80u, comp->slot9DispId, 7, true);
            return 0;
        case 10:
            if (comp->slot10DispId) ClearCharMaskAndNotify24(comp, 0x100u, comp->slot10DispId, 8, true);
            return 0;
        case 13:
        case 17:
        case 21:
        case 26:
            return sub_1405E44D0(comp->modelObj, comp, 0, 0);
        case 14:
        case 15:
        case 22:
        case 23:
            return sub_1405E44D0(comp->modelObj, comp, (invSlot == 14) ? 2ULL : 1ULL, 0);
        case 16:
            return sub_1405E46E0(comp, 10);
        case 19:
            if (comp->slot19DispId) {
                if ((comp->flags20 & 0x20u) != 0) {
                    comp->flags20 |= 2u;
                    if ((comp->modelFlags & 1u) == 0) {
                        sub_1405D5B40(comp);
                        sub_1405E9E70(comp, (comp->modelFlags & 4u) != 0);
                    }
                    comp->mask30 &= static_cast<u16>(~0x200u);
                    comp->mask32 &= static_cast<u16>(~0x200u);
                    comp->mask2C &= static_cast<u16>(~0x200u);
                    comp->mask2E &= static_cast<u16>(~0x200u);
                    comp->slot19DispId = 0;
                } else {
                    sub_1405D6110(comp);
                    sub_1405E9890(comp);
                    ClearCharMaskAndNotify24(comp, 0x200u, comp->slot19DispId, 9, true);
                }
            }
            return 0;
        default:
            return static_cast<i32>(invSlot);
    }
}

// 0x142576520 (1097B) - Cancel all pending accept/connect/read/write ops for a socket and close it
u32 BnlStandardNetworkCancelSocketOps(void* netObj, std::int64_t socketHandle) {
    auto* net = static_cast<BnlStandardNetwork24*>(netObj);
    sub_1404E0D10(net->mutexObj);

    CancelMatchingOps24(net, net->acceptOps, socketHandle, sub_1425777E0);
    CancelMatchingOps24(net, net->connectOps, socketHandle, sub_142577920);
    CancelMatchingOps24(net, net->readOps, socketHandle, sub_142577A80);
    CancelMatchingOps24(net, net->writeOps, socketHandle, sub_142577A80);

    net->pollSet->vtbl->removeSocket(net->pollSet, socketHandle, 7);
    u32 rc = net->sockImpl->vtbl->closeSocket(net->sockImpl, socketHandle);
    sub_1404E0D40(net->mutexObj);
    return rc;
}

// 0x140394C50 (1006B) - Move expired PendingMultiMessage entries from active hash set into expired set
void TelemetryCollectExpiredMultiMessages(void* srcSetObj, void* dstSetObj, const std::int64_t* nowTicks) {
    auto* src = static_cast<BlzHashTable24*>(srcSetObj);
    auto* dst = static_cast<BlzHashTable24*>(dstSetObj);
    if (!src->buckets) return;

    std::int64_t now = *nowTicks;
    for (u64 bi = 0; bi < src->bucketCount; ++bi) {
        auto** prevLink = reinterpret_cast<PendingMultiMsgNode24**>(&src->buckets[bi]);
        PendingMultiMsgNode24* cur = *prevLink;
        while (cur) {
            std::int64_t elapsed = now - cur->msg->createdTick;
            if (elapsed < 0 || elapsed >= cur->msg->timeoutTicks) {
                u64 key = reinterpret_cast<u64>(cur->msg);
                if (!dst->buckets) {
                    sub_140395270(dst, dst->bucketCount);
                }
                u64 dIdx = MurmurHash64Bnl24(key) & (dst->bucketCount - 1);
                auto** dstSlot = reinterpret_cast<PendingMultiMsgNode24**>(&dst->buckets[dIdx]);
                PendingMultiMsgNode24* found = *dstSlot;
                while (found && found->msg != cur->msg) {
                    found = found->next;
                }
                if (!found) {
                    u32 tagH = Fnv1aCstrBnl24(aAuChainedHashN_21);
                    auto* copyNode = static_cast<PendingMultiMsgNode24*>(
                        sub_14020B0A0(sizeof(PendingMultiMsgNode24), 11, aAuChainedHashN_21, tagH, -6, 0));
                    if (copyNode) {
                        copyNode->next = *dstSlot;
                        copyNode->msg = cur->msg;
                        copyNode->ctrl = cur->ctrl;
                        if (copyNode->ctrl && !TryAddStrongRef24(copyNode->ctrl)) {
                            copyNode->msg = nullptr;
                        }
                    }
                    *dstSlot = copyNode;
                    ++dst->elemCount;
                    if (static_cast<float>(dst->elemCount) / static_cast<float>(dst->bucketCount) > dst->maxLoadFactor) {
                        sub_140395270(dst, dst->bucketCount * 2);
                    }
                }

                PendingMultiMsgNode24* nxt = cur->next;
                ReleaseSharedCtrl24(cur->ctrl);
                sub_14020B190(cur, aAuChainedHashN_21, 4294967290ULL);
                *prevLink = nxt;
                --src->elemCount;
                cur = nxt;
            } else {
                prevLink = &cur->next;
                cur = cur->next;
            }
        }
    }
}

// 0x140397F40 (848B) - Resolve a telemetry directory path and create each missing parent directory recursively
void TelemetryEnsureDirRecursive(const void* pathStr, u8 useUserDir) {
    const auto* src = static_cast<const BlzSmallStr24*>(pathStr);
    if (src->len == 0) return;

    BlzSmallStr24 full{};
    full.ptr = full.inlineBuf;
    full.len = 0;
    full.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    full.inlineBuf[0] = '\0';

    sv_push_unique_1401ff710(&full, src->len);
    sub_1404FF230(full.ptr, src->ptr, src->len);
    full.ptr[src->len] = '\0';
    full.len = src->len;

    if (full.ptr[0] != '\\' && (full.len <= 1 || full.ptr[1] != ':')) {
        BlzSmallStr24 resolved{};
        sub_140398610(&resolved, src, useUserDir);
        blz_string_move_assign(&full, &resolved);
        if (resolved.capFlags >= 0) sub_14020B190(resolved.ptr, aD_9, 4294967290ULL);
    }
    if (full.ptr[full.len - 1] != '\\') {
        sv_push_unique_1401ff710(&full, full.len + 1);
        full.ptr[full.len++] = '\\';
        full.ptr[full.len] = '\0';
    }

    BlzStringView24 sv{full.ptr, full.len};
    BlzSvVec24 parts{nullptr, 0, 0};
    sub_140372D90(&parts, &sv, "\\");

    BlzSmallStr24 accum{};
    accum.ptr = accum.inlineBuf;
    accum.len = 0;
    accum.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    accum.inlineBuf[0] = '\0';

    for (u64 i = 0; i < parts.count; ++i) {
        u64 nextLen = accum.len + parts.data[i].len;
        sv_push_unique_1401ff710(&accum, nextLen);
        if (parts.data[i].len > 0) {
            sub_1404FF230(accum.ptr + accum.len, parts.data[i].ptr, parts.data[i].len);
        }
        accum.ptr[nextLen] = '\0';
        accum.len = nextLen;

        sv_push_unique_1401ff710(&accum, accum.len + 1);
        accum.ptr[accum.len++] = '\\';
        accum.ptr[accum.len] = '\0';

        if (!sub_1404DE2C0(accum.ptr)) {
            sub_1404DE120(accum.ptr, 0);
        }
    }

    if (accum.capFlags >= 0) sub_14020B190(accum.ptr, aD_9, 4294967290ULL);
    if (parts.capFlags >= 0) sub_14020B190(parts.data, aAvBasicStringV, 4294967290ULL);
    if (full.capFlags >= 0) sub_14020B190(full.ptr, aD_9, 4294967290ULL);
}

// 0x140369180 (834B) - Look up or allocate a tag_rpc DeferredInboundContext and deliver inbound payload to sink
bool TagRpcDispatchDeferredInbound(void* mgrObj, void* packetPtr, void* sinkPtr) {
    auto* mgr = static_cast<TagRpcMgr24*>(mgrObj);
    auto* pkt = static_cast<TagRpcPacket24*>(packetPtr);
    auto* sinkSlot = static_cast<TagRpcSinkObj24**>(sinkPtr);

    i32 opKind = static_cast<i32>((pkt->hdr->flags >> 2) & 3u);
    u32 seqId = pkt->hdr->seqId;
    TagRpcDeferredCtx24* ctx = nullptr;

    if (mgr->pendingMap.buckets) {
        u64 bIdx = MurmurHash64Bnl24(seqId) & (mgr->pendingMap.bucketCount - 1);
        auto** prevLink = reinterpret_cast<TagRpcDeferredNode24**>(&mgr->pendingMap.buckets[bIdx]);
        TagRpcDeferredNode24* cur = *prevLink;
        while (cur && cur->seqId != seqId) {
            prevLink = &cur->next;
            cur = cur->next;
        }
        if (cur) {
            if (cur->ctx) {
                ++cur->ctx->refCount;
                ctx = cur->ctx;
            }
            if (opKind == 2) {
                if (cur->ctx && --cur->ctx->refCount == 0) {
                    cur->ctx->vtbl->dtor(cur->ctx, 1);
                }
                *prevLink = cur->next;
                sub_14020B190(cur, aAuChainedHashN_15, 4294967290ULL);
                --mgr->pendingMap.elemCount;
            }
        }
    }

    if (!ctx) {
        if (opKind == 2) {
            return false;
        }
        sub_14036D140(mgr->factoryState);
        SharedPtrPair24 hostShared{};
        sub_140365990(mgr->hostObj, &hostShared);
        u8 builderBuf[160]{};
        cfg8_14036d380(builderBuf, &hostShared, mgr->factoryState);
        ReleaseWeakCtrl24(hostShared.ctrl);

        TagRpcDeferredCtx24* builtCtx = nullptr;
        sub_14036CAD0(builderBuf, &builtCtx);

        struct PairTmp { u32 id; u32 pad; TagRpcDeferredCtx24* ptr; } pairVal{seqId, 0, builtCtx};
        struct ResTmp { TagRpcDeferredNode24* node; u64 pad[3]; } res{};
        tagrpc_map_insert_1403672b0(&mgr->pendingMap, &res, &pairVal);
        if (pairVal.ptr && --pairVal.ptr->refCount == 0) {
            pairVal.ptr->vtbl->dtor(pairVal.ptr, 1);
        }
        if (res.node && res.node->ctx) {
            ++res.node->ctx->refCount;
            ctx = res.node->ctx;
        }
    }

    ctx->opKind = opKind;
    ctx->userArg = pkt->userArg;
    sub_14036D350(ctx->payloadArea, pkt->bodyPtr, pkt->bodyLen);
    (*sinkSlot)->vtbl->onMessage(*sinkSlot, ctx->payloadArea);
    if (--ctx->refCount == 0) {
        ctx->vtbl->dtor(ctx, 1);
    }
    return true;
}

// 0x1405C2AA0 (683B) - Emplace a move-constructed blz::list<int> entry into an i32-keyed chained hash map
void* DbIntListHashMapEmplace(void* mapObj, void* outResult, const i32* keyPtr, void* srcListObj) {
    auto* map = static_cast<BlzHashTable24*>(mapObj);
    auto* out = static_cast<IntListEmplaceResult24*>(outResult);
    auto* srcList = static_cast<BlzListHead24*>(srcListObj);

    if (!map->buckets) {
        Rh4Map_rehash_1405f3220(map, map->bucketCount);
    }

    u32 tagH = Fnv1aCstrBnl24(aAuChainedHashN_34);
    auto* node = static_cast<IntListHashNode40*>(
        sub_14020B0A0(sizeof(IntListHashNode40), 11, aAuChainedHashN_34, tagH, -6, 0));
    if (node) {
        node->next = nullptr;
        node->key = *keyPtr;
        auto* sentinel = reinterpret_cast<BlzListNode24*>(&node->list);
        node->list.tail = sentinel;
        node->list.head = sentinel;
        node->list.count = srcList->count;
        if (srcList->count > 0) {
            node->list.tail = srcList->tail;
            node->list.head = srcList->head;
            node->list.head->prev = sentinel;
            node->list.tail->next = sentinel;
        }
        auto* srcSent = reinterpret_cast<BlzListNode24*>(srcList);
        srcList->tail = srcSent;
        srcList->head = srcSent;
        srcList->count = 0;
    }

    u64 bIdx = MurmurHash64Bnl24(static_cast<u64>(static_cast<std::int64_t>(node->key))) & (map->bucketCount - 1);
    auto** bucketPtr = reinterpret_cast<IntListHashNode40**>(&map->buckets[bIdx]);
    IntListHashNode40** tailSlot = bucketPtr;
    IntListHashNode40* existing = *bucketPtr;
    while (existing && existing->key != node->key) {
        tailSlot = &existing->next;
        existing = existing->next;
    }

    if (existing) {
        auto* sentinel = reinterpret_cast<BlzListNode24*>(&node->list);
        BlzListNode24* cur = node->list.head;
        node->list.head = sentinel;
        node->list.tail = sentinel;
        node->list.count = 0;
        while (cur != sentinel) {
            BlzListNode24* nxt = cur->next;
            sub_14020B190(cur, aAuListNodeHBlz, 4294967290ULL);
            cur = nxt;
        }
        sub_14020B190(node, aAuChainedHashN_34, 4294967290ULL);
        out->node = existing;
        out->bucketPtr = bucketPtr;
        out->bucketEnd = reinterpret_cast<IntListHashNode40**>(map->buckets) + map->bucketCount;
        out->inserted = 0;
    } else {
        node->next = nullptr;
        *tailSlot = node;
        ++map->elemCount;
        if (static_cast<float>(map->elemCount) / static_cast<float>(map->bucketCount) > map->maxLoadFactor) {
            Rh4Map_rehash_1405f3220(map, map->bucketCount * 2);
            u64 newIdx = MurmurHash64Bnl24(static_cast<u64>(static_cast<std::int64_t>(node->key))) & (map->bucketCount - 1);
            bucketPtr = reinterpret_cast<IntListHashNode40**>(&map->buckets[newIdx]);
        }
        out->node = node;
        out->bucketPtr = bucketPtr;
        out->bucketEnd = reinterpret_cast<IntListHashNode40**>(map->buckets) + map->bucketCount;
        out->inserted = 1;
    }
    return out;
}

// 0x14037FA40 (654B) - Select a size-bounded batch of PendingMessage shared_ptrs into an RB-tree
void* TelemetrySelectPendingMessageBatch(void* uploaderObj, void* outTreePtr, void* srcTreePtr) {
    auto* uploader = static_cast<TelemetryUploaderLayout24*>(uploaderObj);
    auto* outTree = static_cast<BlzRbTreeShared24*>(outTreePtr);
    auto* srcTree = static_cast<BlzRbTreeShared24*>(srcTreePtr);

    auto* outSent = reinterpret_cast<BlzRbNodeShared24*>(outTree);
    outTree->root = nullptr;
    outTree->leftmost = outSent;
    outTree->rightmost = outSent;
    outTree->flag18 = 0;
    outTree->count = 0;

    u64 batchBytes = 0;
    auto* srcEnd = reinterpret_cast<BlzRbNodeShared24*>(srcTree);
    for (BlzRbNodeShared24* cur = srcTree->leftmost; cur != srcEnd; cur = RbNextShared24(cur)) {
        auto* msg = static_cast<PendingMsgObj24*>(cur->msgPtr);
        u64 msgLen = msg->vtbl->getSerializedSize(msg);
        u64 nextBytes = batchBytes + msgLen + sub_14038DCF0(msgLen);
        if (nextBytes > uploader->cfg->maxBatchBytes) {
            if (!uploader->sink->vtbl->onOverflow(uploader->sink, &cur->msgPtr)) {
                void* msgKey = msg->vtbl->getMessageKey(msg);
                sub_14037B770(uploader->statsObj, msgKey, 0);
            }
            continue;
        }
        batchBytes = nextBytes;

        BlzRbNodeShared24* parent = outSent;
        BlzRbNodeShared24* probe = outTree->root;
        bool goLeft = true;
        bool dup = false;
        while (probe) {
            parent = probe;
            if (cur->msgPtr < probe->msgPtr) {
                probe = probe->left;
                goLeft = true;
            } else if (cur->msgPtr > probe->msgPtr) {
                probe = probe->right;
                goLeft = false;
            } else {
                dup = true;
                break;
            }
        }
        if (dup) continue;
        if (goLeft && parent != outTree->leftmost && sub_1403818C0(parent)->msgPtr >= cur->msgPtr) {
            continue;
        }

        u32 tagH = Fnv1aCstrBnl24(aAuRbNodeVShare);
        auto* node = static_cast<BlzRbNodeShared24*>(
            sub_14020B0A0(sizeof(BlzRbNodeShared24), 11, aAuRbNodeVShare, tagH, -6, 0));
        if (node) {
            node->parent = parent;
            node->left = nullptr;
            node->right = nullptr;
            node->color = 0;
            node->msgPtr = cur->msgPtr;
            node->ctrl = cur->ctrl;
            if (node->ctrl && !TryAddStrongRef24(node->ctrl)) {
                node->msgPtr = nullptr;
            }
        }
        ++outTree->count;
        if (parent == outSent) {
            outTree->root = node;
            outTree->leftmost = node;
            outTree->rightmost = node;
        } else if (goLeft) {
            parent->left = node;
            if (parent == outTree->leftmost) outTree->leftmost = node;
        } else {
            parent->right = node;
            if (parent == outTree->rightmost) outTree->rightmost = node;
        }
        sub_14036E720(outTree, node);
    }
    return outTree;
}

// 0x14255FBF0 (653B) - Construct a BNL HTTPFetcher request state object from parameters and weak refs
void* BnlHttpRequestCtor(
    void* reqObj,
    void* ownerRef,
    void* callbackCtx,
    void* weakClientPtr,
    void* weakConnPtr,
    const void* reqParamsPtr,
    void* metricRef,
    void* userToken,
    void** sinkPtr) {
    auto* req = static_cast<BnlHttpRequestObj24*>(reqObj);
    const auto* weakClient = static_cast<const SharedPtrPair24*>(weakClientPtr);
    const auto* weakConn = static_cast<const SharedPtrPair24*>(weakConnPtr);
    const auto* params = static_cast<const BnlHttpRequestParams24*>(reqParamsPtr);

    std::memset(req, 0, sizeof(*req));
    req->ownerRef = ownerRef;
    if (ownerRef) {
        auto* ref = static_cast<RefCountedObj24*>(ownerRef);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ref->refCount));
    }
    req->callbackCtx = callbackCtx;
    req->connWeak = *weakConn;
    if (req->connWeak.ctrl) _InterlockedExchangeAdd(&req->connWeak.ctrl->weakRefs, 1);
    req->clientWeak = *weakClient;
    if (req->clientWeak.ctrl) _InterlockedExchangeAdd(&req->clientWeak.ctrl->weakRefs, 1);

    req->reqKind = params->reqKind;
    req->rangeStart = params->rangeStart;
    req->rangeEnd = params->rangeEnd;
    req->priority = params->priority;
    req->flags60 = params->flags20;
    sub_14212B4B0(&req->url, &params->url);
    req->opt0 = params->opt0;
    req->opt1 = params->opt1;
    req->opt2 = params->opt2;
    req->opt3 = params->opt3;
    req->opt4 = params->opt4;
    req->opt5 = params->opt5;

    req->metricRef = metricRef;
    if (metricRef) {
        auto* ref = static_cast<RefCountedObj24*>(metricRef);
        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ref->refCount), 1);
    }
    req->userToken = userToken;
    req->sinkPtr = *sinkPtr;
    *sinkPtr = nullptr;

    req->respLen0 = -1;
    req->respLen1 = -1;
    req->field2E8 = -1;
    req->field2F8 = -1;
    return req;
}

// 0x1405D2340 (645B) - Verify left and right shoulder attachment models match current DB2 display textures
bool CharComponentVerifyShoulderTextures(void* compObj) {
    auto* comp = static_cast<CharCompObj24*>(compObj);
    void* geoLeft = sub_141A56080(comp->modelObj, 6);
    if (!geoLeft) return false;
    void* geoRight = sub_141A56080(comp->modelObj, 5);
    if (!geoRight
        || !sub_141A56830(geoLeft)
        || !sub_141A56830(geoRight)
        || sub_141A56920(geoLeft)
        || sub_141A56920(geoRight)) {
        return false;
    }

    u32 dispId0 = (comp->field24 != -1) ? static_cast<u32>(comp->field24) : comp->shoulderDispId;
    if (dispId0 == 0) return false;

    u8 rowBuf[16]{};
    const void* rec0 = db2_get_record_1408638B0(&qword_142CD0D70, dispId0, 0, rowBuf);
    if (!rec0) return false;

    u32 texLeft[3]{};
    u32 texRight[3]{};
    u8 geoBuf[16]{};

    u32 model0 = sub_1405C4B90(rec0, 0);
    if (model0 != 0) {
        sub_1405DE940(geoBuf, model0, 0, comp->sexByte, comp->classId, comp->raceId);
        u32 t0 = sub_1405C4850(rec0, 0);
        if (!sub_1405E09A0(texLeft, t0, 3, 0, 0)) return false;
    }

    if (comp->shoulderDispId == 0) return false;
    const void* rec1 = db2_get_record_1408638B0(&qword_142CD0D70, comp->shoulderDispId, 0, rowBuf);
    if (!rec1) return false;

    u32 model1 = sub_1405C4B90(rec1, 1);
    if (model1 != 0) {
        sub_1405DE940(geoBuf, model1, 1, comp->sexByte, comp->classId, comp->raceId);
        u32 t1 = sub_1405C4850(rec1, 1);
        if (!sub_1405E09A0(texRight, t1, 3, 0, 0)) return false;
    }

    if (!sub_141A56940(geoLeft) || !sub_141A56940(geoRight)) {
        return false;
    }
    return texLeft[0] == sub_1414C3770(sub_141A564D0(geoLeft, 2))
        && texRight[0] == sub_1414C3770(sub_141A564D0(geoRight, 2));
}

// 0x142557420 (605B) - Construct StandardDownloadServerSet copying shared refs, limits, and penalty config
void* BnlDownloadServerSetCtor(void* setObj, const void* initParamsPtr) {
    auto* set = static_cast<BnlDownloadServerSet24*>(setObj);
    const auto* params = static_cast<const BnlDownloadServerInit24*>(initParamsPtr);

    std::memset(set, 0, sizeof(*set));
    set->vtbl = &off_14297AAA0;
    mutex_init_1404e0d20(set->lock18);
    u64 nameLen = params->nameStr ? std::strlen(params->nameStr) : 0;
    smallstr_ctor_140200210(&set->name, params->nameStr, nameLen);

    set->inlineVecPtr = set->inlineVecBuf;
    set->inlineVecCount = 0;
    set->inlineVecCapFlags = 0x8000000000000004ULL;

    set->implRef.ptr = params->impl;
    set->implRef.ctrl = params->implCtrl;
    if (set->implRef.ctrl) _InterlockedExchangeAdd(&set->implRef.ctrl->weakRefs, 1);

    const BnlDownloadServerImpl24* impl = params->impl;
    set->ref98 = impl ? impl->field28 : params->fallback28;
    if (set->ref98.ctrl) _InterlockedExchangeAdd(&set->ref98.ctrl->weakRefs, 1);

    set->refA8 = impl ? impl->field48 : params->fallback48;
    if (set->refA8.ctrl) _InterlockedExchangeAdd(&set->refA8.ctrl->weakRefs, 1);

    set->refB8 = impl ? impl->field38 : params->fallback38;
    if (set->refB8.ctrl) _InterlockedExchangeAdd(&set->refB8.ctrl->weakRefs, 1);

    set->valC8 = impl ? impl->val220 : params->fallback220;
    set->valD0 = impl ? impl->val1B0 : params->fallback1B0;
    set->valD8 = impl ? impl->val210 : params->fallback210;
    set->valE0 = impl ? impl->val218 : params->fallback218;

    const u64* penSrc = impl ? impl->penaltyWords : params->penaltyPtr;
    std::memcpy(set->penaltyWords, penSrc, sizeof(set->penaltyWords));
    set->flag100 = params->flag70;
    set->startTime = cfg9_1404e52f0(query_perf_counter_1404e4780());
    mutex_init_1404e0d20(set->lock130);

    if (!params->impl && !params->penaltyPtr) {
        sub_1402044D0(-2062548858, 0, 0, "params.impl != nullptr || params.penaltyParams != nullptr");
    }
    return set;
}

// 0x1405E1E20 (596B) - Initialize CharComponent layer modes and character section index from DB2 display info
bool CharComponentInitFromDb2Display(void* compObj, const void* appearanceInfoPtr) {
    auto* comp = static_cast<CharCompObj24*>(compObj);
    const auto* info = static_cast<const CharAppearanceInit24*>(appearanceInfoPtr);

    if (comp->modelObj) {
        sub_141A56A30(comp->modelObj);
    }
    sub_1405C47C0(&comp->raceId, info);
    sub_1404FFA10(comp->textureCache, 0, sizeof(comp->textureCache));
    comp->weaponSlotIds[0] = 0;
    comp->weaponSlotIds[1] = 0;
    comp->weaponSlotIds[2] = 0;

    if (comp->displayInfoId == 0) {
        return false;
    }

    comp->field40 = -1;
    comp->field28 = 0;
    u8 baseFlags = static_cast<u8>((comp->flags20 & 0xC0u) | 7u);
    comp->flags20 = static_cast<u8>((baseFlags & 0x3Fu) | ((info->flags48 & 8u) << 3));
    comp->field48 = info->ownerTag;

    bool lowDetail = ((comp->modelFlags & 2u) != 0) || (byte_142CBE4D4 == 0);
    if (lowDetail) {
        comp->layerModes[0] = 2;
        comp->layerModes[3] = 2;
        comp->layerModes[1] = 2;
        comp->layerModes[4] = 2;
        comp->layerModes[2] = 2;
        comp->layerModes[5] = 2;
    } else {
        comp->layerModes[0] = 7;
        comp->layerModes[3] = 10;
        comp->layerModes[1] = 11;
        comp->layerModes[4] = 11;
        comp->layerModes[2] = (comp->raceId == 30 || comp->raceId == 31 || comp->raceId == 27) ? 9u : 7u;
        comp->layerModes[5] = 7;
    }

    u8 rowBuf[16]{};
    const void* dispRec = db2_get_record_1408638B0(&qword_142CCE4C0, comp->displayInfoId, 0, rowBuf);
    if (!dispRec) {
        return false;
    }
    const u8* dispBytes = static_cast<const u8*>(dispRec);
    u32 sectionKey = db2_w5_cu32_1405cc100(dispBytes + 24);

    i32 foundIdx = -1;
    for (u64 i = 0; i < qword_142CBE880; ++i) {
        if (qword_142CBE878[i].sectionKey == sectionKey) {
            foundIdx = static_cast<i32>(i);
            break;
        }
    }
    comp->charSectionIdx = foundIdx;
    if (foundIdx == -1) {
        return false;
    }

    if ((comp->modelFlags & 1u) != 0) {
        sub_1405E9D40(comp, qword_142CBE880, qword_142CBE878);
        sub_1405D5180(comp, 0, 0);
    }
    comp->flags21 |= 2u;
    if ((comp->modelFlags & 1u) == 0) {
        comp->flags20 |= 1u;
        sub_1405D5B40(comp);
        sub_1405E9E70(comp, (comp->modelFlags & 4u) != 0);
        comp->flags20 |= 4u;
    }
    return true;
}

// 0x142541720 (548B) - Allocate a Battle.net AuroraDispatcher response handler and register it by token ID
void* AuroraDispatcherRegisterHandler(void* dispObj, u64 tokenId, void* handlerCtx) {
    auto* disp = static_cast<AuroraDispatcher24*>(dispObj);
    u32 fileHash = Fnv1aCstrBnl24(aDBuildserverWo_898);
    void* mem = sub_14020B0A0(56, 25, aDBuildserverWo_898, fileHash, 94, 0);
    RefCountedObj24* newHandler = sub_142540D90(mem, &tokenId, handlerCtx);

    if (!disp->handlers.buckets) {
        Rh4Map_rehash_141c071b0(&disp->handlers, disp->handlers.bucketCount);
    }
    u64 bIdx = MurmurHash64Bnl24(tokenId) & (disp->handlers.bucketCount - 1);
    auto** slot = reinterpret_cast<AuroraDispNode24**>(&disp->handlers.buckets[bIdx]);
    AuroraDispNode24* found = *slot;
    while (found && found->tokenId != tokenId) {
        found = found->next;
    }
    if (!found) {
        u32 nodeHash = Fnv1aCstrBnl24(aAuChainedHashN_285);
        found = static_cast<AuroraDispNode24*>(
            sub_14020B0A0(sizeof(AuroraDispNode24), 11, aAuChainedHashN_285, nodeHash, -6, 0));
        if (found) {
            found->next = *slot;
            found->tokenId = tokenId;
            found->handler = nullptr;
        }
        *slot = found;
        ++disp->handlers.elemCount;
        if (static_cast<float>(disp->handlers.elemCount) / static_cast<float>(disp->handlers.bucketCount)
            > disp->handlers.maxLoadFactor) {
            Rh4Map_rehash_141c071b0(&disp->handlers, disp->handlers.bucketCount * 2);
        }
    }

    RefCountedObj24* prev = found->handler;
    found->handler = newHandler;
    if (prev) {
        prev->vtbl->dtor(prev, 1);
    }
    return found;
}

// 0x1425670B0 (518B) - Reset HTTPFetcher request response state and re-enqueue it on the client fetcher
void BnlHttpRequestResetAndRestart(void* reqObj) {
    auto* req = static_cast<BnlHttpRequestObj24*>(reqObj);
    SharedPtrPair24 strongSelf{nullptr, req->selfCtrl};
    if (strongSelf.ctrl && TryAddStrongRef24(strongSelf.ctrl)) {
        strongSelf.ptr = req->selfPtr;
    } else {
        strongSelf.ctrl = nullptr;
    }

    if (req->sinkBeginCalled) {
        sub_1402044D0(-2062548858, 0, 0, "!m_sinkBeginCalled");
    }
    if (req->sinkEndCalled) {
        sub_1402044D0(-2062548858, 0, 0, "!m_sinkEndCalled");
    }

    cfg8_142565fe0(req->activeConn, req);
    sub_1425605B0(&req->rangeStart, req->respHeader);

    std::memset(req->respHeader, 0, sizeof(req->respHeader));
    u8 emptyUrl[208]{};
    sub_14212B350(req->respUrl, emptyUrl);
    req->respStatus = 0;
    req->respLen0 = -1;
    req->respLen1 = -1;
    req->respComplete = 0;

    SharedPtrPair24 clientCopy = req->clientWeak;
    if (clientCopy.ctrl) _InterlockedExchangeAdd(&clientCopy.ctrl->weakRefs, 1);
    sub_142564990(&clientCopy, &strongSelf);
    ReleaseSharedCtrl24(strongSelf.ctrl);
}

// 0x142548610 (510B) - Construct a BNL streaming downloader object with 64KB ring buffer and weak refs
void* BnlDownloadStreamCtor(
    void* streamObj,
    void* ownerRef,
    void* callbackCtx,
    const void* streamParamsPtr,
    void* metricRef,
    void* userToken,
    void** sinkPtr,
    void* weakFetcherPtr,
    void* weakClientPtr) {
    auto* stream = static_cast<BnlDownloadStreamObj24*>(streamObj);
    const auto* params = static_cast<const BnlDownloadStreamParams24*>(streamParamsPtr);
    const auto* weakFetcher = static_cast<const SharedPtrPair24*>(weakFetcherPtr);
    const auto* weakClient = static_cast<const SharedPtrPair24*>(weakClientPtr);

    stream->refCount = 0;
    stream->vtbl = &off_142979608;
    stream->ownerRef = ownerRef;
    if (ownerRef) {
        auto* ref = static_cast<RefCountedObj24*>(ownerRef);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ref->refCount));
    }
    stream->callbackCtx = callbackCtx;
    stream->kind = params->kind;
    stream->param08 = params->param08;
    std::memset(&stream->url, 0, sizeof(stream->url));
    sub_14212B4B0(&stream->url, &params->url);
    stream->paramE0 = params->paramE0;
    stream->paramE8 = params->paramE8;
    stream->paramF0 = params->paramF0;
    stream->paramF8 = params->paramF8;
    stream->paramFC = params->paramFC;

    stream->metricRef = metricRef;
    if (metricRef) {
        auto* ref = static_cast<RefCountedObj24*>(metricRef);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&ref->refCount));
    }
    stream->userToken = userToken;
    stream->sinkPtr = *sinkPtr;
    *sinkPtr = nullptr;

    stream->flags138 = 0;
    stream->flag13A = 0;
    stream->flag13B = static_cast<u8>(params->paramFC & 1u);
    stream->flags13C = 0;
    stream->field140 = 0;
    stream->curOffset = params->paramE8;
    stream->endOffset = -1;
    stream->totalSize = -1;
    stream->field10160 = 0;
    stream->field10168 = -1;

    u8* fetcherBytes = static_cast<u8*>(weakFetcher->ptr);
    stream->fetcherQueuePtr = fetcherBytes + 112;
    stream->listNext = &stream->listNext;
    stream->listPrev = &stream->listNext;
    stream->listCount = 0;
    stream->field10190 = 0;
    stream->field10198 = 0;

    stream->fetcherWeak = *weakFetcher;
    if (stream->fetcherWeak.ctrl) _InterlockedExchangeAdd(&stream->fetcherWeak.ctrl->weakRefs, 1);
    stream->clientWeak = *weakClient;
    if (stream->clientWeak.ctrl) _InterlockedExchangeAdd(&stream->clientWeak.ctrl->weakRefs, 1);
    return stream;
}

} // namespace wow
