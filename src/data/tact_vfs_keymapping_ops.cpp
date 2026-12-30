#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr u32 kFnvOffsetBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;

constexpr const char* kVfsCFileSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSCFile.cpp";
constexpr const char* kKeyMappingSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\KeyMappingTable.cpp";
constexpr const char* kActionHdr =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\include\\tact\\Action.h";
constexpr const char* kDecoderSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp";
constexpr const char* kAsyncStreamerSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\AsyncStreamer.cpp";
constexpr const char* kEncodedFileBaseSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodedFileBase.cpp";
constexpr const char* kMetadataFieldSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\MetadataField.cpp";
constexpr const char* kKeyringSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Keyring.cpp";
constexpr const char* kCreateStorageSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\CreateStorageComponent.cpp";

inline u32 ComputeFnv1aTagHash(const char* str) {
    u32 hash = kFnvOffsetBasis;
    const u8* p = reinterpret_cast<const u8*>(str);
    while (*p != 0) {
        hash = kFnvPrime * (hash ^ static_cast<u32>(*p));
        ++p;
    }
    return hash;
}

inline char HexDigitLower(u32 nibble) {
    return static_cast<char>(nibble + (nibble >= 10u ? 87u : 48u));
}

struct TactLogRecord512 {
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
static_assert(offsetof(TactLogRecord512, severity) == 40, "TactLogRecord512::severity");
static_assert(offsetof(TactLogRecord512, category) == 48, "TactLogRecord512::category");

struct TactSummaryLog4096 {
    void* parentBuf;                    // +0x00
    const char* fmt;                    // +0x08
    char* textBuf;                      // +0x10
    u64 capacity;                       // +0x18
    u64 length;                         // +0x20
    i32 severity;                       // +0x28
    char inlineBuf[4096];               // +0x2C
};
static_assert(offsetof(TactSummaryLog4096, capacity) == 24, "TactSummaryLog4096::capacity");
static_assert(offsetof(TactSummaryLog4096, severity) == 40, "TactSummaryLog4096::severity");

struct TactSubLogSlice {
    void* parentBuf;                    // +0x00
    const char* fmt;                    // +0x08
    char* writePtr;                     // +0x10
    u64 remaining;                      // +0x18
    u64 written;                        // +0x20
};
static_assert(sizeof(TactSubLogSlice) == 40, "TactSubLogSlice size");

struct TactVfsRefObjVtable {
    u64 slot0;
    void (*AddRef)(void* self);         // +0x08
    void (*Release)(void* self);        // +0x10
    void* (*Query)(void* self, void* outRes, void* querySpec); // +0x18 (24)
};
static_assert(offsetof(TactVfsRefObjVtable, Release) == 16, "TactVfsRefObjVtable::Release");
static_assert(offsetof(TactVfsRefObjVtable, Query) == 24, "TactVfsRefObjVtable::Query");

struct TactVfsRefObj {
    const TactVfsRefObjVtable* vtable;
};

struct TactQueryCtrlVtable {
    u64 slots[8];
    u64 (*GetFlags)(void* self);        // +0x40 (64)
};
static_assert(offsetof(TactQueryCtrlVtable, GetFlags) == 64, "TactQueryCtrlVtable::GetFlags");

struct TactQueryCtrlObj {
    const TactQueryCtrlVtable* vtable;
};

struct TactStreamFileVtable {
    u64 slots[9];
    u32 (*Read)(void* self, void* dstBuf, u64* ioSize);         // +0x48 (72)
    u64 slots2[2];
    u32 (*Seek)(void* self, u64* offsetPtr, u64 origin);        // +0x60 (96)
};
static_assert(offsetof(TactStreamFileVtable, Read) == 72, "TactStreamFileVtable::Read");
static_assert(offsetof(TactStreamFileVtable, Seek) == 96, "TactStreamFileVtable::Seek");

struct TactStreamFileObj {
    const TactStreamFileVtable* vtable;
};

struct TactVfsCFileOwnerWrap {
    u8 pad00[360];                      // +0x00..+0x167
    TactStreamFileObj* innerFile;       // +0x168 (360)
};
static_assert(offsetof(TactVfsCFileOwnerWrap, innerFile) == 360, "TactVfsCFileOwnerWrap::innerFile");

struct TactVfsReadState {
    u8* hasReadFlag;                    // +0x00
    u64* outReadCount;                  // +0x08
    u64* requestedCount;                // +0x10
    TactVfsCFileOwnerWrap* fileOwner;   // +0x18
    u64* seekPos;                       // +0x20
    void** dstBufPtr;                   // +0x28
};
static_assert(offsetof(TactVfsReadState, fileOwner) == 24, "TactVfsReadState::fileOwner");
static_assert(offsetof(TactVfsReadState, dstBufPtr) == 40, "TactVfsReadState::dstBufPtr");

struct TactVfsContext {
    TactVfsRefObj* primaryStorage;         // +0x00
    TactVfsRefObj* patchStorage;           // +0x08
    void* manifest;                     // +0x10
    u64 entryIndex;                     // +0x18
};
static_assert(sizeof(TactVfsContext) == 32, "TactVfsContext size");

struct TactVfsEntryInfo {
    TactHashKey24 ekey;                 // +0x00..+0x17
    u32 ekeySize;                       // +0x18
    u32 pad1C;                          // +0x1C
    u64 especIndex;                     // +0x20
    TactHashKey24 ckey;                 // +0x28..+0x3F
    u32 ckeySize;                       // +0x40
    u32 pad44;                          // +0x44
    u64 patchCount;                     // +0x48 (qword[9])
};
static_assert(offsetof(TactVfsEntryInfo, patchCount) == 72, "TactVfsEntryInfo::patchCount");

struct TactVfsPatchRec {
    TactHashKey24 baseEKey;             // +0x00..+0x17
    u32 baseSize;                       // +0x18
    TactHashKey24 patchKey;             // +0x1C..+0x33
    u32 patchSize;                      // +0x34
    i32 patchFlag;                      // +0x38
};
static_assert(offsetof(TactVfsPatchRec, patchKey) == 28, "TactVfsPatchRec::patchKey");
static_assert(offsetof(TactVfsPatchRec, patchFlag) == 56, "TactVfsPatchRec::patchFlag");

struct TactStorageQuerySpec {
    i32 opFlags;                        // +0x00
    TactHashKey24 key;                  // +0x04..+0x1B
    u32 pad1C;                          // +0x1C
    u64 spanOffset;                     // +0x20
    u64 spanLength;                     // +0x28
    u64 zero30;                         // +0x30
    u64 zero38;                         // +0x38
    u64 zero40;                         // +0x40
    i32 priorityFlag;                   // +0x48
    u32 pad4C;                          // +0x4C
    u64 zero50;                         // +0x50
};
static_assert(offsetof(TactStorageQuerySpec, spanOffset) == 32, "TactStorageQuerySpec::spanOffset");
static_assert(offsetof(TactStorageQuerySpec, priorityFlag) == 72, "TactStorageQuerySpec::priorityFlag");

struct TactStorageQueryResult {
    u32 status;                         // +0x00
    u32 pad04;                          // +0x04
    u64 bytesAvail;                     // +0x08
    u64 extraA;                         // +0x10
    std::int64_t capFlags;              // +0x18
};
static_assert(sizeof(TactStorageQueryResult) == 32, "TactStorageQueryResult size");

struct TactSmallStrSpec {
    void* dataPtr;                      // +0x00
    u64 len;                            // +0x08
    std::int64_t capFlags;              // +0x10
    u64 pad18;                          // +0x18
};

struct TactPatchApplyParams {
    TactVfsRefObj* primaryStorage;         // +0x00
    TactVfsRefObj* patchStorage;           // +0x08
    TactHashKey24 targetCKey;           // +0x10..+0x27
    u64 targetCKeySize;                 // +0x28
    TactHashKey24 targetEKey;           // +0x30..+0x47
    u64 targetEKeySize;                 // +0x48
    void* especStr;                     // +0x50
    TactHashKey24 baseEKey;             // +0x58..+0x6F
    u64 baseEKeySize;                   // +0x70
    TactHashKey24 patchKey;             // +0x78..+0x8F
    u64 patchSize;                      // +0x90
    u64 extra98;                        // +0x98
    u64 extraA0;                        // +0xA0
    u64 bufferLimit;                    // +0xA8 (0x100000)
};
static_assert(offsetof(TactPatchApplyParams, targetEKey) == 48, "TactPatchApplyParams::targetEKey");
static_assert(offsetof(TactPatchApplyParams, baseEKey) == 88, "TactPatchApplyParams::baseEKey");
static_assert(offsetof(TactPatchApplyParams, patchKey) == 120, "TactPatchApplyParams::patchKey");
static_assert(offsetof(TactPatchApplyParams, bufferLimit) == 168, "TactPatchApplyParams::bufferLimit");

struct TactActionSlot32 {
    u64 reserved00[2];                  // +0x00..+0x0F
    u64 activeActionId;                 // +0x10 (16)
    u8 flags;                           // +0x18 (24)
    u8 pad19[15];                       // +0x19..+0x27
    u64 callbackList;                   // +0x28 (40) -> next slot overlaps layout
};

struct TactActionSlotEntry {
    u64 actionId;                       // +0x00
    u8 flags;                           // +0x08
    u8 pad09[15];                       // +0x09..+0x17
    u64 waitListHead;                   // +0x18 (24 -> +40 from slotBase)
};
static_assert(sizeof(TactActionSlotEntry) == 32, "TactActionSlotEntry size");

struct TactActionResultEntry {
    u64 actionId;                       // +0x00
    u32 resultCode;                     // +0x08
    u32 pad0C;                          // +0x0C
};
static_assert(sizeof(TactActionResultEntry) == 16, "TactActionResultEntry size");

struct TactActionLockBucket {
    u64 ownerActionId;                  // +0x00
    u64 mutexWord;                      // +0x08
};
static_assert(sizeof(TactActionLockBucket) == 16, "TactActionLockBucket size");

struct TactActionManager {
    u64 headerWords[2];                 // +0x00..+0x0F (16)
    TactActionSlotEntry activeSlots[256]; // +0x10..+0x200F (16..8207)
    TactActionResultEntry completed[1024]; // +0x2010..+0x600F (8208 = 16*513)
    TactActionLockBucket lockBuckets[16];  // +0x6010..+0x610F (24592 = 16*1537)
};
static_assert(offsetof(TactActionManager, activeSlots) == 16, "TactActionManager::activeSlots");
static_assert(offsetof(TactActionManager, completed) == 8208, "TactActionManager::completed");
static_assert(offsetof(TactActionManager, lockBuckets) == 24592, "TactActionManager::lockBuckets");

struct TactActionLockGuard {
    void* mutexPtr;                     // +0x00
    u8 ownsLock;                        // +0x08
    u8 pad09[7];
};

struct TactActionWaitClosure {
    u8* doneFlag;                       // +0x00
    u32* outResult;                     // +0x08
    void* mutexPtr;                     // +0x10
    void* condVarPtr;                   // +0x18
};
static_assert(sizeof(TactActionWaitClosure) == 32, "TactActionWaitClosure size");

struct TactActionCallbackObj {
    void (**vtable)(void* self, u64 deleteFlag); // +0x00
    volatile long refCount;                      // +0x08
};

struct TactArenaRecordHdr {
    u32 keyTag;                         // +0x00
    u32 payloadSize;                    // +0x04
};
static_assert(sizeof(TactArenaRecordHdr) == 8, "TactArenaRecordHdr size");

struct TactPatchArenaState {
    u32* bufBegin;                      // +0x00
    u32* bufCursor;                     // +0x08
    u32* bufEnd;                        // +0x10
    u64 mutexWord;                      // +0x18 (a1 + 3)
};
static_assert(offsetof(TactPatchArenaState, mutexWord) == 24, "TactPatchArenaState::mutexWord");

struct TactArenaOpRequest {
    u32 opMask;                         // +0x00
    u8 keyLen;                          // +0x04
    u8 keyBytes[4];                     // +0x05..+0x08
    u8 pad09[23];                       // +0x09..+0x1F
    u64 spanRequest[2];                 // +0x20..+0x2F (a3 + 8)
    u64 writeSize;                      // +0x30 (a3 + 12 / qword[6])
    void* dataPtr;                      // +0x38 (qword[7])
    u64 pad40;                          // +0x40
    u32 extraFlags;                     // +0x48 (a3[18])
};
static_assert(offsetof(TactArenaOpRequest, spanRequest) == 32, "TactArenaOpRequest::spanRequest");
static_assert(offsetof(TactArenaOpRequest, writeSize) == 48, "TactArenaOpRequest::writeSize");
static_assert(offsetof(TactArenaOpRequest, extraFlags) == 72, "TactArenaOpRequest::extraFlags");

struct TactArenaOpResult {
    u32 status;                         // +0x00
    u32 pad04;                          // +0x04
    u64 bytesRead;                      // +0x08
    u64 logicalSize;                    // +0x10
    u32 extra18;                        // +0x18
    u8 extra1C;                         // +0x1C
    u8 pad1D[3];
};
static_assert(sizeof(TactArenaOpResult) == 32, "TactArenaOpResult size");

struct TactDecoderBoundaryHost {
    u8 pad00[24];                       // +0x00..+0x17
    u64 headerSize;                     // +0x18 (24)
    u32 stickyError;                    // +0x20 (32)
    u8 pad24[28];                       // +0x24..+0x3F
    u32 decoderMode;                    // +0x40 (64)
    u32 pad44;                          // +0x44
    void* frameObj;                     // +0x48 (72)
    u8 pad50[32];                       // +0x50..+0x6F
    u64 encodedTotalSize;               // +0x70 (112)
    u64 decodedTotalSize;               // +0x78 (120)
    u8 pad80;                           // +0x80 (128)
    u8 hasEKeySize;                     // +0x81 (129)
};
static_assert(offsetof(TactDecoderBoundaryHost, stickyError) == 32, "TactDecoderBoundaryHost::stickyError");
static_assert(offsetof(TactDecoderBoundaryHost, frameObj) == 72, "TactDecoderBoundaryHost::frameObj");
static_assert(offsetof(TactDecoderBoundaryHost, hasEKeySize) == 129, "TactDecoderBoundaryHost::hasEKeySize");

struct TactAsyncStreamerObj {
    void (**vtable)(void* self, u64 deleteFlag); // +0x00
    volatile long refCount;                      // +0x08
};

struct TactAsyncFileWrapper {
    const TactVfsRefObjVtable* vtable;     // +0x00
    u64 refCount;                       // +0x08
    TactAsyncStreamerObj* streamer;     // +0x10
    char* pathCopy;                     // +0x18
    TactVfsRefObj* innerHandle;            // +0x20
};
static_assert(sizeof(TactAsyncFileWrapper) == 40, "TactAsyncFileWrapper size");

struct TactEncodedFileResidencyHost {
    u64 pad00[9];                       // +0x00..+0x47
    u64 logicalSize;                    // +0x48 (qword[9])
    u64 pad50[3];                       // +0x50..+0x67
    u64 encodedSize;                    // +0x68 (qword[13])
    u64 pad70[5];                       // +0x70..+0x97
    void* backingFile;                  // +0x98 (qword[19])
    u64 padA0[2];                       // +0xA0..+0xAF
    u8 decoderSubObj[72];               // +0xB0..+0xF7 (176)
    u64 headerReadyFlag;                // +0xF8 (qword[31])
    u64 pad100[23];                     // +0x100..+0x1B7
    u64 writeModeFlag;                  // +0x1B8 (qword[55])
};
static_assert(offsetof(TactEncodedFileResidencyHost, logicalSize) == 72, "TactEncodedFileResidencyHost::logicalSize");
static_assert(offsetof(TactEncodedFileResidencyHost, backingFile) == 152, "TactEncodedFileResidencyHost::backingFile");
static_assert(offsetof(TactEncodedFileResidencyHost, decoderSubObj) == 176, "TactEncodedFileResidencyHost::decoderSubObj");
static_assert(offsetof(TactEncodedFileResidencyHost, headerReadyFlag) == 248, "TactEncodedFileResidencyHost::headerReadyFlag");
static_assert(offsetof(TactEncodedFileResidencyHost, writeModeFlag) == 440, "TactEncodedFileResidencyHost::writeModeFlag");

struct TactResidencySpan16 {
    u64 offset;                         // +0x00
    u64 length;                         // +0x08
};
static_assert(sizeof(TactResidencySpan16) == 16, "TactResidencySpan16 size");

struct TactBackingFileVtable {
    u64 slots[4];
    char (*QueryResidency)(void* self, const TactResidencySpan16* span); // +0x20 (32)
};
static_assert(offsetof(TactBackingFileVtable, QueryResidency) == 32, "TactBackingFileVtable::QueryResidency");

struct TactBackingFileObj {
    const TactBackingFileVtable* vtable;
};

struct PsvMetadataFieldObj {
    char* primaryStr;                   // +0x00
    u64 extraCount;                     // +0x08
    char** extraStrs;                   // +0x10
    void* ownedArena;                   // +0x18
};
static_assert(sizeof(PsvMetadataFieldObj) == 32, "PsvMetadataFieldObj size");

struct TactKeyringStreamObj {
    const i32* vbtable;                 // +0x00 (v9)
    u64 fileBufWords[14];               // +0x08..+0x77 (v10[0..13])
    const void* iosVtable;              // +0x78 (v10[14])
    void* streamBufPtr;                 // +0x80 (v10[15])
    i32 iosStateFlags;                  // +0x88 (v11)
    u32 pad8C;
};
static_assert(offsetof(TactKeyringStreamObj, iosVtable) == 120, "TactKeyringStreamObj::iosVtable");
static_assert(offsetof(TactKeyringStreamObj, iosStateFlags) == 136, "TactKeyringStreamObj::iosStateFlags");

struct TactSubHandlerVtable {
    u64 (*ScalarDtor)(void* self, u64 deleteFlag); // +0x00
    u64 (*Unregister)(void* self, u64* cookieSlot); // +0x08
    u64 (*Release)(void* self);                     // +0x10
};
struct TactSubHandlerObj {
    const TactSubHandlerVtable* vtable;
};

struct TactStorageComponentHost {
    void* ownedPathBuf;                 // +0x00 (qword[0])
    TactSubHandlerObj* sub0;            // +0x08 (qword[1])
    u64 cookie0;                        // +0x10 (qword[2])
    TactSubHandlerObj* sub1;            // +0x18 (qword[3])
    u64 cookie1;                        // +0x20 (qword[4])
    TactSubHandlerObj* sub2;            // +0x28 (qword[5])
    u64 cookie2;                        // +0x30 (qword[6])
    TactSubHandlerObj* sub3;            // +0x38 (qword[7])
    u64 cookie3;                        // +0x40 (qword[8])
    TactSubHandlerObj* depA;            // +0x48 (qword[9])
    TactSubHandlerObj* depB;            // +0x50 (qword[10])
};
static_assert(offsetof(TactStorageComponentHost, sub3) == 56, "TactStorageComponentHost::sub3");
static_assert(offsetof(TactStorageComponentHost, depB) == 80, "TactStorageComponentHost::depB");

struct TactSlabHeader3344 {
    u8 pad00[3328];                     // +0x00..+0xCFF
    TactSlabHeader3344* nextSlab;       // +0xD00 (3328)
    u32 activeNodeCount;                // +0xD08 (3336)
    u32 padD0C;                         // +0xD0C
};
static_assert(sizeof(TactSlabHeader3344) == 3344, "TactSlabHeader3344 size");
static_assert(offsetof(TactSlabHeader3344, nextSlab) == 3328, "TactSlabHeader3344::nextSlab");
static_assert(offsetof(TactSlabHeader3344, activeNodeCount) == 3336, "TactSlabHeader3344::activeNodeCount");

struct TactSlabNode104 {
    TactSlabNode104* nextFree;          // +0x00 (qword[0])
    u64 payload[11];                    // +0x08..+0x5F
    TactSlabHeader3344* ownerSlab;      // +0x60 (qword[12])
};
static_assert(offsetof(TactSlabNode104, ownerSlab) == 96, "TactSlabNode104::ownerSlab");

extern "C" {
extern const TactVfsRefObjVtable g_asyncFileWrapperVtable_142918DC8;
extern const i32 g_keyringVbtable_14290B560[2];
extern const void* g_keyringIosVtable_14290B558;
extern const void* g_keyringBaseVtable_1426A43B8;
extern u64 g_slabPoolLock_1432F1960;
extern TactSlabHeader3344* g_slabListHead_1432F1958;
extern TactSlabNode104* g_slabFreeListHead_1432F0C50;
extern u64 g_keyMappingRetryCount_1432A2A58;

void TactVfsScopeLock_1421A7AB0(void* guardOut, void* queryCtrl, u64* modePtr);
u32 TactVfsReadPrimary_142197F20(void* readState);
void TactVfsScopeUnlock_1421A7B10(void* guard);
TactVfsEntryInfo* TactVfsGetEntryInfo_1421945F0(void* manifest, TactVfsEntryInfo* outInfo, u64 entryIdx, u64 flags);
void TactVfsGetPatchEntry_142194960(void* manifest, TactVfsPatchRec* outRec, u64 entryIdx, u64 patchIdx);
void TactVfsGetEspecStr_142194D10(void* manifest, TactSmallStrSpec* outStr, u64 especIdx);
i32 TactVfsApplyPatch_1421AB0D0(TactPatchApplyParams* params);
const char* TactErrorCodeToStr_w34_1421CCC60(i32 errCode);

void TactLogBegin_w34_1403DF830(void* logRec, const char* file, u64 line);
void TactLogSummaryBegin_1403DF750(void* logRec, const char* cat, const char* file, u64 line);
void TactLogEnd_w34_1403DFB00(void* logRec);
void TactLogSummaryEnd_1403DFA30(void* logRec);
void TactLogFlush_w34_1403DDFD0(void* logRec);
void TactLogAdvance_1403DE060(void* logRec);
void* TactLogAppendStr_w34_1403DDDA0(void* logRec, const char* s);
void* TactLogAppendInt_w34_1403DDBC0(void* logRec, u32 val);
void* TactLogAppendU64_w34_1403DDEB0(void* logRec, u64 val);
void* TactLogAppendKey_w34_1421CDE20(void* logRec, const void* key24);

void* TactAllocTagged_w34_14020A0E0(u64 size, i32 align, const char* file, u32 hash, i32 line);
void TactFreePtr_w34_14020A400(void* ptr);
void TactFreeSized_w34_14020A260(void* ptr, u64 size);
void TactFreeMem_w34_14020B190(void* ptr, const char* tag, u32 line);
void TactMemcpy_w34_1404FF230(void* dst, const void* src, u64 len);

void TactMutexLock_w34_1404E0D10(void* mtx);
void TactMutexUnlock_w34_1404E0D40(void* mtx);
void TactMutexInit_w34_1404E0D20(void* mtx);
void TactCondVarInit_w34_1404F1740(void* cv);
void TactCondVarWait_w34_1404F17D0(void* cv, void* mtx);
void TactCondVarDestroy_w34_1404F1760(void* cv);

void TactActionPumpSlot_14218BAC0(void* mgr, void* slotPtr, TactActionLockGuard* guard, u64 flag);
void TactActionCreateCallback_142188160(void* outCb, i32 a2, i32 a3, void* closure, void* fnPtr);
void TactActionWaitCallbackFn_14218B900();
void TactActionAttachWaiter_142187C90(void* listHead, void* cbPtr);

void TactArenaClipSpan_142187B20(const u64* reqSpan, u64* outSpan, u32 totalSize);
u8 TactDecoderIsFrameReady_1421A44B0();
u32 TactDecoderFrameGetBounds_1421A3B20(void* frameObj, u64 offset, u64* outCompOff, u64* outDecompOff, u64* outCompLen, u64* outDecompLen);
u32 TactEncodedFileLoadHeader_1421B4460(void* fileObj, u8 forceLoad);
void TactDecoderMapLogicalSpan_142190A30(void* decObj, u64 off, u64 len, u64* outOff, u64* outLen);

void TactUtf8ToWide_1403DFE50(const char* src, wchar_t* dst, u64 maxChars);
void TactKeyringStreamInit_14213C890(void* streamBuf);
u8 TactKeyringStreamOpen_142140640(void* streamBuf, const wchar_t* path, i32 mode);
u32 TactKeyringParseStream_14216BD70(void* keyringObj, void* streamObj, const char* pathStr);
void TactKeyringStreamClose_14213CE90(void* streamBuf);

void TactSlabNodeDestroy_1421A2A60(void* nodePtr);

i32 Win32MultiByteToWideChar_w34(u32 cp, u32 flags, const char* src, i32 cb, wchar_t* dst, i32 cch);
std::intptr_t Win32CreateFileW_w34(const wchar_t* path, u32 access, u32 share);
u32 Win32GetLastError_w34();
u32 Win32GetFileAttributesW_w34(const wchar_t* path);
u32 Win32SetFileAttributesW_w34(const wchar_t* path, u32 attrs);
void Win32CloseHandle_w34(std::intptr_t handle);
i32 CrtOpenOsfHandle_w34_140561870(std::intptr_t osHandle, i32 flags);
void* CrtFdOpen_w34_14234B694(i32 fd, const char* mode);
i32* CrtErrno_w34_140536B54();
const char* CrtStrerror_w34_14053AF10(i32 errnum);
} // extern "C"

inline void ReleaseSubHandlerSlot(TactSubHandlerObj*& slot, u64* cookieSlot) {
    if (!slot) {
        return;
    }
    slot->vtable->Unregister(slot, cookieSlot);
    TactSubHandlerObj* cur = slot;
    slot = nullptr;
    if (cur) {
        cur->vtable->ScalarDtor(cur, 1);
        if (slot) {
            slot->vtable->ScalarDtor(slot, 1);
        }
    }
}

} // namespace

// 0x142198030 (1237B)
u32 TactVfsCFileReadWithPatchFallback(void* readState, void* queryCtrl, void* vfsCtx) {
    auto* state = static_cast<TactVfsReadState*>(readState);
    auto* ctrl = static_cast<TactQueryCtrlObj*>(queryCtrl);
    auto* ctx = static_cast<TactVfsContext*>(vfsCtx);

    u64 scopeMode = 4;
    TactSmallStrSpec scopeBuf{};
    TactVfsScopeLock_1421A7AB0(&scopeBuf, ctrl, &scopeMode);
    u32 err = TactVfsReadPrimary_142197F20(state);
    if ((err - 5u) > 1u && err != 16u) {
        TactVfsScopeUnlock_1421A7B10(&scopeBuf);
        return err;
    }
    TactVfsScopeUnlock_1421A7B10(&scopeBuf);

    if ((ctrl->vtable->GetFlags(ctrl) & 4uLL) != 0) {
        return err;
    }

    TactVfsEntryInfo entryInfo{};
    bool hasPatches = false;
    if (ctx->patchStorage) {
        TactVfsEntryInfo* info = TactVfsGetEntryInfo_1421945F0(ctx->manifest, &entryInfo, ctx->entryIndex, 0);
        hasPatches = (info->patchCount != 0);
    }

    u32 retryErr = err;
    for (u64 attempt = 0; attempt < 8u; ++attempt) {
        if (hasPatches) {
            TactVfsGetEntryInfo_1421945F0(ctx->manifest, &entryInfo, ctx->entryIndex, 0);
            for (u64 pIdx = 0; pIdx < entryInfo.patchCount; ++pIdx) {
                TactVfsPatchRec patchRec{};
                TactVfsGetPatchEntry_142194960(ctx->manifest, &patchRec, ctx->entryIndex, pIdx);

                TactStorageQuerySpec qSpec{};
                qSpec.opFlags = 4;
                qSpec.key = patchRec.baseEKey;
                qSpec.spanOffset = 0;
                qSpec.spanLength = 0xFFFFFFFFFFFFFFFFuLL;
                qSpec.priorityFlag = 1;

                TactStorageQueryResult qRes{};
                auto* resPtr = static_cast<TactStorageQueryResult*>(
                    ctx->primaryStorage->vtable->Query(ctx->primaryStorage, &qRes, &qSpec));
                u32 qStatus = resPtr->status;
                if (qStatus == 0 || patchRec.patchFlag == 0) {
                    TactPatchApplyParams applyParams{};
                    applyParams.bufferLimit = 0x100000uLL;

                    TactSmallStrSpec especStr{};
                    TactVfsGetEspecStr_142194D10(ctx->manifest, &especStr, entryInfo.especIndex);

                    if (ctx->primaryStorage != applyParams.primaryStorage) {
                        if (applyParams.primaryStorage) {
                            applyParams.primaryStorage->vtable->Release(applyParams.primaryStorage);
                        }
                        applyParams.primaryStorage = ctx->primaryStorage;
                        if (applyParams.primaryStorage) {
                            applyParams.primaryStorage->vtable->AddRef(applyParams.primaryStorage);
                        }
                    }
                    if (ctx->patchStorage != applyParams.patchStorage) {
                        if (applyParams.patchStorage) {
                            applyParams.patchStorage->vtable->Release(applyParams.patchStorage);
                        }
                        applyParams.patchStorage = ctx->patchStorage;
                        if (applyParams.patchStorage) {
                            applyParams.patchStorage->vtable->AddRef(applyParams.patchStorage);
                        }
                    }

                    applyParams.targetCKey = entryInfo.ckey;
                    applyParams.targetCKeySize = entryInfo.ckeySize;
                    applyParams.targetEKey = entryInfo.ekey;
                    applyParams.targetEKeySize = entryInfo.ekeySize;
                    applyParams.especStr = especStr.dataPtr;
                    applyParams.baseEKey = patchRec.baseEKey;
                    applyParams.baseEKeySize = patchRec.baseSize;
                    applyParams.patchKey = patchRec.patchKey;
                    applyParams.patchSize = patchRec.patchSize;

                    i32 patchErr = TactVfsApplyPatch_1421AB0D0(&applyParams);
                    if (patchErr != 0) {
                        TactLogRecord512 logRec{};
                        logRec.fmt = "patch application failed for target C-key %s (E-key %s, spec %s) from base E-key %s, patch %s: %s";
                        logRec.textBuf = logRec.inlineBuf;
                        logRec.capacity = 512;
                        logRec.severity = 4;
                        logRec.category = "VFSCFile";
                        TactLogBegin_w34_1403DF830(&logRec, kVfsCFileSrc, 83);
                        void* s = TactLogAppendKey_w34_1421CDE20(&logRec, &applyParams.targetCKey);
                        s = TactLogAppendKey_w34_1421CDE20(s, &applyParams.targetEKey);
                        s = TactLogAppendStr_w34_1403DDDA0(s, static_cast<const char*>(applyParams.especStr));
                        s = TactLogAppendKey_w34_1421CDE20(s, &applyParams.baseEKey);
                        s = TactLogAppendKey_w34_1421CDE20(s, &applyParams.patchKey);
                        const char* errText = TactErrorCodeToStr_w34_1421CCC60(patchErr);
                        TactLogAppendStr_w34_1403DDDA0(s, errText);
                        TactLogEnd_w34_1403DFB00(&logRec);
                        TactLogFlush_w34_1403DDFD0(&logRec);
                    }

                    if (especStr.capFlags >= 0) {
                        TactFreeMem_w34_14020B190(especStr.dataPtr, ".D", 0xFFFFFFFAu);
                    }
                    if (applyParams.patchStorage) {
                        applyParams.patchStorage->vtable->Release(applyParams.patchStorage);
                    }
                    if (applyParams.primaryStorage) {
                        applyParams.primaryStorage->vtable->Release(applyParams.primaryStorage);
                    }
                    break;
                }
            }
        }

        if (*state->hasReadFlag != 0) {
            *state->outReadCount = *state->requestedCount;
            TactStreamFileObj* inner = state->fileOwner->innerFile;
            u64 seekTarget = *state->seekPos;
            retryErr = inner->vtable->Seek(inner, &seekTarget, 0);
            if (retryErr != 0) {
                if ((retryErr - 5u) > 1u && retryErr != 16u) {
                    break;
                }
                continue;
            }
        }
        TactStreamFileObj* inner = state->fileOwner->innerFile;
        retryErr = inner->vtable->Read(inner, *state->dstBufPtr, state->outReadCount);
        *state->hasReadFlag = 1;
        if ((retryErr - 5u) > 1u && retryErr != 16u) {
            break;
        }
    }
    return retryErr;
}

// 0x142160050 (997B)
u32 TactKeyMappingOpenIndexFile(const char* utf8Path, void** outFilePtr, i32* outFd) {
    wchar_t widePath[264]{};
    if (Win32MultiByteToWideChar_w34(65001u, 0u, utf8Path, -1, widePath, 260) <= 0) {
        TactLogRecord512 logRec{};
        logRec.fmt = "MultiByteToWideChar failed for '%s' : %d";
        logRec.textBuf = logRec.inlineBuf;
        logRec.capacity = 512;
        logRec.severity = 4;
        logRec.category = "Container";
        TactLogBegin_w34_1403DF830(&logRec, kKeyMappingSrc, 792);
        void* s = TactLogAppendStr_w34_1403DDDA0(&logRec, utf8Path);
        TactLogAppendInt_w34_1403DDBC0(s, Win32GetLastError_w34());
        TactLogEnd_w34_1403DFB00(&logRec);
        TactLogFlush_w34_1403DDFD0(&logRec);
        return 1;
    }

    std::intptr_t osHandle = Win32CreateFileW_w34(widePath, 0xC0000000u, 7u);
    if (osHandle == -1) {
        u32 lastErr = Win32GetLastError_w34();
        TactLogRecord512 logRec{};
        logRec.fmt = "CreateFileW failed for file '%s' : %d";
        logRec.textBuf = logRec.inlineBuf;
        logRec.capacity = 512;
        logRec.severity = 4;
        logRec.category = "Container";
        TactLogBegin_w34_1403DF830(&logRec, kKeyMappingSrc, 809);
        void* s = TactLogAppendStr_w34_1403DDDA0(&logRec, utf8Path);
        TactLogAppendInt_w34_1403DDBC0(s, lastErr);
        TactLogEnd_w34_1403DFB00(&logRec);
        TactLogFlush_w34_1403DDFD0(&logRec);
        return lastErr == 112u ? 7u : 1u;
    }

    u32 attrs = Win32GetFileAttributesW_w34(widePath);
    if (!Win32SetFileAttributesW_w34(widePath, attrs | 0x2000u)) {
        TactLogRecord512 logRec{};
        logRec.fmt = "SetFileAttributes failed for '%s' with error: %d";
        logRec.textBuf = logRec.inlineBuf;
        logRec.capacity = 512;
        logRec.severity = 3;
        logRec.category = "Container";
        TactLogBegin_w34_1403DF830(&logRec, kKeyMappingSrc, 828);
        void* s = TactLogAppendStr_w34_1403DDDA0(&logRec, utf8Path);
        TactLogAppendInt_w34_1403DDBC0(s, Win32GetLastError_w34());
        TactLogEnd_w34_1403DFB00(&logRec);
        TactLogFlush_w34_1403DDFD0(&logRec);
    }

    i32 fd = CrtOpenOsfHandle_w34_140561870(osHandle, 32770);
    *outFd = fd;
    if (fd == -1) {
        TactLogRecord512 logRec{};
        logRec.fmt = "Failed to extract file descriptor for file '%s'";
        logRec.textBuf = logRec.inlineBuf;
        logRec.capacity = 512;
        logRec.severity = 4;
        logRec.category = "Container";
        TactLogBegin_w34_1403DF830(&logRec, kKeyMappingSrc, 836);
        TactLogAppendStr_w34_1403DDDA0(&logRec, utf8Path);
        TactLogEnd_w34_1403DFB00(&logRec);
        TactLogFlush_w34_1403DDFD0(&logRec);
        return 1;
    }

    void* fp = CrtFdOpen_w34_14234B694(fd, "wb");
    *outFilePtr = fp;
    if (fp) {
        return 0;
    }

    TactLogRecord512 logRec{};
    logRec.fmt = "fdopen() failed for fd=%d: %s";
    logRec.textBuf = logRec.inlineBuf;
    logRec.capacity = 512;
    logRec.severity = 4;
    logRec.category = "Container";
    TactLogBegin_w34_1403DF830(&logRec, kKeyMappingSrc, 846);
    void* s = TactLogAppendInt_w34_1403DDBC0(&logRec, static_cast<u32>(*outFd));
    const char* errText = CrtStrerror_w34_14053AF10(*CrtErrno_w34_140536B54());
    TactLogAppendStr_w34_1403DDDA0(s, errText);
    TactLogEnd_w34_1403DFB00(&logRec);
    TactLogFlush_w34_1403DDFD0(&logRec);
    Win32CloseHandle_w34(osHandle);
    return 1;
}

// 0x14218C230 (636B)
u32 TactActionWaitForSlotCompletion(void* actionMgr, u64 actionId) {
    auto* mgr = static_cast<TactActionManager*>(actionMgr);
    TactActionSlotEntry* slot = &mgr->activeSlots[static_cast<u8>(actionId)];
    TactActionResultEntry* doneSlot = &mgr->completed[actionId & 0x3FFu];

    if (slot->actionId != actionId) {
        return (doneSlot->actionId == actionId) ? doneSlot->resultCode : 0u;
    }

    TactActionLockBucket* bucket = &mgr->lockBuckets[actionId & 0xFu];
    TactMutexLock_w34_1404E0D10(&bucket->mutexWord);
    bucket->ownerActionId = actionId;
    TactActionLockGuard guard{&bucket->mutexWord, 1, {}};

    u32 result = 0;
    if (slot->actionId == actionId) {
        TactActionPumpSlot_14218BAC0(mgr, slot, &guard, 1);
        if ((slot->flags & 1u) == 0) {
            u8 waitDone = 0;
            u32 waitRes = 0;
            u64 localMtx = 0;
            u64 localCv[2]{};
            TactMutexInit_w34_1404E0D20(&localMtx);
            TactCondVarInit_w34_1404F1740(localCv);

            u32 tagHash = ComputeFnv1aTagHash(kActionHdr);
            auto* closure = static_cast<TactActionWaitClosure*>(
                TactAllocTagged_w34_14020A0E0(sizeof(TactActionWaitClosure), 11, kActionHdr, tagHash, 254));
            if (closure) {
                closure->doneFlag = &waitDone;
                closure->outResult = &waitRes;
                closure->mutexPtr = &localMtx;
                closure->condVarPtr = localCv;
            }

            TactActionCallbackObj* cbObj = nullptr;
            TactActionCreateCallback_142188160(
                &cbObj, 0, 0, closure, reinterpret_cast<void*>(&TactActionWaitCallbackFn_14218B900));
            TactActionAttachWaiter_142187C90(&slot->waitListHead, &cbObj);
            if (cbObj && _InterlockedExchangeAdd(&cbObj->refCount, -1) == 1) {
                cbObj->vtable[0](cbObj, 1);
            }

            TactMutexUnlock_w34_1404E0D40(guard.mutexPtr);
            TactMutexLock_w34_1404E0D10(&localMtx);
            while (!waitDone) {
                TactCondVarWait_w34_1404F17D0(localCv, &localMtx);
            }
            TactMutexUnlock_w34_1404E0D40(&localMtx);
            result = waitRes;

            TactMutexLock_w34_1404E0D10(&localMtx);
            while (!waitDone) {
                TactCondVarWait_w34_1404F17D0(localCv, &localMtx);
            }
            TactMutexUnlock_w34_1404E0D40(&localMtx);
            TactCondVarDestroy_w34_1404F1760(localCv);
            return result;
        }
        if (doneSlot->actionId == actionId) {
            result = doneSlot->resultCode;
        }
    } else if (doneSlot->actionId == actionId) {
        result = doneSlot->resultCode;
    }

    if (guard.ownsLock) {
        TactMutexUnlock_w34_1404E0D40(guard.mutexPtr);
    }
    return result;
}

// 0x14214C3F0 (537B)
void* TactPatchStorageArenaOp(void* arenaObj, void* outResult, void* opReq) {
    auto* arena = static_cast<TactPatchArenaState*>(arenaObj);
    auto* out = static_cast<TactArenaOpResult*>(outResult);
    auto* req = static_cast<TactArenaOpRequest*>(opReq);

    TactMutexLock_w34_1404E0D10(&arena->mutexWord);

    u32 keyTag = 0;
    if (req->keyLen >= 4u) {
        keyTag = (static_cast<u32>(req->keyBytes[0]) << 24) |
                 (static_cast<u32>(req->keyBytes[1]) << 16) |
                 (static_cast<u32>(req->keyBytes[2]) << 8) |
                 static_cast<u32>(req->keyBytes[3]);
    }

    u32* cur = arena->bufBegin;
    u32* found = nullptr;
    while (cur < arena->bufCursor) {
        if (cur[0] == keyTag) {
            found = cur;
            break;
        }
        u32 payloadBytes = cur[1];
        u64 wordStride = (static_cast<u64>(payloadBytes) >> 2) + ((payloadBytes & 3u) != 0 ? 1uLL : 0uLL) + 2uLL;
        cur += wordStride;
    }

    if ((req->opMask & 2u) != 0 && (req->extraFlags & 0x200u) != 0) {
        *out = TactArenaOpResult{};
        if (found) {
            arena->bufCursor = arena->bufBegin;
            out->status = 0;
        } else {
            out->status = 5;
        }
        TactMutexUnlock_w34_1404E0D40(&arena->mutexWord);
        return out;
    }

    if ((req->opMask & 1u) != 0) {
        u64 writeBytes = req->writeSize;
        if (writeBytes > 0x200uLL) {
            *out = TactArenaOpResult{};
            out->status = 13;
            TactMutexUnlock_w34_1404E0D40(&arena->mutexWord);
            return out;
        }
        bool needAlloc = true;
        if (found) {
            if (found[1] == writeBytes) {
                needAlloc = false;
            } else {
                arena->bufCursor = arena->bufBegin;
            }
        }
        if (needAlloc) {
            u32* allocSlot = arena->bufCursor;
            u64 needWords = (writeBytes >> 2) + ((writeBytes & 3u) != 0 ? 1uLL : 0uLL) + 2uLL;
            if (allocSlot + needWords >= arena->bufEnd) {
                allocSlot = arena->bufBegin;
            }
            allocSlot[0] = keyTag;
            allocSlot[1] = static_cast<u32>(writeBytes);
            arena->bufCursor = allocSlot + needWords;
            found = allocSlot;
        }
    }

    if (!found) {
        *out = TactArenaOpResult{};
        out->status = 5;
        TactMutexUnlock_w34_1404E0D40(&arena->mutexWord);
        return out;
    }

    TactArenaOpResult res{};
    u32 recSize = found[1];
    if ((req->opMask & 8u) != 0) {
        res.logicalSize = recSize;
    }

    u64 clippedSpan[2]{};
    TactArenaClipSpan_142187B20(req->spanRequest, clippedSpan, recSize);
    u8* payloadBase = reinterpret_cast<u8*>(found + 2);
    if ((req->opMask & 2u) != 0) {
        TactMemcpy_w34_1404FF230(payloadBase + clippedSpan[0], req->dataPtr, clippedSpan[1]);
    }
    if ((req->opMask & 4u) != 0 && req->dataPtr != nullptr) {
        TactMemcpy_w34_1404FF230(req->dataPtr, payloadBase + clippedSpan[0], clippedSpan[1]);
        res.bytesRead = clippedSpan[1];
    }
    *out = res;
    TactMutexUnlock_w34_1404E0D40(&arena->mutexWord);
    return out;
}

// 0x142191410 (475B)
u32 TactDecoderGetFrameBoundaries(
    const void* decoderObj,
    u64 logicalOffset,
    u64* outCompOff,
    u64* outDecompOff,
    u64* outCompLen,
    u64* outDecompLen) {
    auto* dec = static_cast<const TactDecoderBoundaryHost*>(decoderObj);
    if (dec->stickyError != 0) {
        return dec->stickyError;
    }

    if (!dec->frameObj) {
        TactLogRecord512 logRec{};
        logRec.fmt = "Can't go with Null frame - GetBoundaries";
        logRec.textBuf = logRec.inlineBuf;
        logRec.capacity = 512;
        logRec.severity = 4;
        logRec.category = "Decoder";
        TactLogBegin_w34_1403DF830(&logRec, kDecoderSrc, 589);
        TactLogEnd_w34_1403DFB00(&logRec);
        TactLogFlush_w34_1403DDFD0(&logRec);
        return 2;
    }

    if (dec->decoderMode != 1u || !TactDecoderIsFrameReady_1421A44B0()) {
        if (dec->hasEKeySize && logicalOffset < dec->decodedTotalSize) {
            *outDecompOff = 0;
            *outCompOff = dec->headerSize;
            *outCompLen = dec->encodedTotalSize - dec->headerSize;
            *outDecompLen = dec->decodedTotalSize;
            return 0;
        }
        TactLogRecord512 logRec{};
        logRec.fmt = "For non-frame decoder, the E-key must be set - offset(%d)>cSize(%d)";
        logRec.textBuf = logRec.inlineBuf;
        logRec.capacity = 512;
        logRec.severity = 4;
        logRec.category = "Decoder";
        TactLogBegin_w34_1403DF830(&logRec, kDecoderSrc, 613);
        void* s = TactLogAppendU64_w34_1403DDEB0(&logRec, logicalOffset);
        TactLogAppendU64_w34_1403DDEB0(s, dec->decodedTotalSize);
        TactLogEnd_w34_1403DFB00(&logRec);
        TactLogFlush_w34_1403DDFD0(&logRec);
        return 2;
    }

    u64 frameCompOff = 0;
    u32 err = TactDecoderFrameGetBounds_1421A3B20(
        dec->frameObj, logicalOffset, &frameCompOff, outDecompOff, outCompLen, outDecompLen);
    if (err == 0) {
        *outCompOff = frameCompOff + dec->headerSize;
    }
    return err;
}

// 0x1421BA2A0 (463B)
u32 TactAsyncStreamerOpenFileWrapper(
    void* streamerObj,
    void* outFileHandle,
    const char* pathStr,
    void** innerHandlePtr) {
    auto* streamer = static_cast<TactAsyncStreamerObj*>(streamerObj);
    auto* outSlot = static_cast<TactVfsRefObj**>(outFileHandle);
    auto* innerPtr = reinterpret_cast<TactVfsRefObj**>(innerHandlePtr);

    u32 tagHash = ComputeFnv1aTagHash(kAsyncStreamerSrc);
    auto* wrapper = static_cast<TactAsyncFileWrapper*>(
        TactAllocTagged_w34_14020A0E0(sizeof(TactAsyncFileWrapper), 11, kAsyncStreamerSrc, tagHash, 1173));
    bool addedRef = false;
    if (wrapper) {
        if (streamer) {
            _InterlockedIncrement(&streamer->refCount);
        }
        wrapper->vtable = &g_asyncFileWrapperVtable_142918DC8;
        wrapper->refCount = 0;
        wrapper->streamer = streamer;
        if (streamer) {
            _InterlockedIncrement(&streamer->refCount);
        }
        wrapper->pathCopy = nullptr;
        wrapper->innerHandle = *innerPtr;
        if (wrapper->innerHandle) {
            wrapper->innerHandle->vtable->AddRef(wrapper->innerHandle);
        }

        u64 pathLen = std::strlen(pathStr);
        u32 copyHash = ComputeFnv1aTagHash(kAsyncStreamerSrc);
        auto* pathBuf = static_cast<char*>(
            TactAllocTagged_w34_14020A0E0(pathLen + 1, 11, kAsyncStreamerSrc, copyHash, 552));
        char* oldPath = wrapper->pathCopy;
        wrapper->pathCopy = pathBuf;
        if (oldPath) {
            TactFreePtr_w34_14020A400(oldPath);
            pathBuf = wrapper->pathCopy;
        }
        std::memcpy(pathBuf, pathStr, pathLen + 1);
        addedRef = true;
        wrapper->vtable->AddRef(wrapper);
    }

    if (*outSlot) {
        (*outSlot)->vtable->Release(*outSlot);
    }
    *outSlot = reinterpret_cast<TactVfsRefObj*>(wrapper);
    if (addedRef && streamer && _InterlockedExchangeAdd(&streamer->refCount, -1) == 1) {
        streamer->vtable[0](streamer, 1);
    }
    return 0;
}

// 0x14215FE80 (461B)
char TactKeyMappingFormatIdxFilename(
    char* outBuf,
    u64 outCap,
    const char* dirPath,
    u8 bucketIdx,
    u32 version,
    char isTemp) {
    u64 dirLen = std::strlen(dirPath);
    if (dirLen == 0) {
        return 0;
    }

    u64 needLen = dirLen;
    char lastCh = dirPath[dirLen - 1];
    if (lastCh != '/' && lastCh != '\\') {
        ++needLen;
    }
    needLen += 15;
    if (needLen >= outCap) {
        return 0;
    }

    TactMemcpy_w34_1404FF230(outBuf, dirPath, dirLen);
    u64 pos = dirLen;
    if (dirPath[dirLen - 1] != '/') {
        if (dirPath[dirLen] == '\\') {
            outBuf[dirLen - 1] = '/';
        } else {
            outBuf[pos++] = '/';
        }
    }

    outBuf[pos + 0] = HexDigitLower(static_cast<u32>(bucketIdx) >> 4);
    outBuf[pos + 1] = HexDigitLower(static_cast<u32>(bucketIdx) & 0xFu);
    outBuf[pos + 2] = HexDigitLower((version >> 28) & 0xFu);
    outBuf[pos + 3] = HexDigitLower((version >> 24) & 0xFu);
    outBuf[pos + 4] = HexDigitLower((version >> 20) & 0xFu);
    outBuf[pos + 5] = HexDigitLower((version >> 16) & 0xFu);
    outBuf[pos + 6] = HexDigitLower((version >> 12) & 0xFu);
    outBuf[pos + 7] = HexDigitLower((version >> 8) & 0xFu);
    outBuf[pos + 8] = HexDigitLower((version >> 4) & 0xFu);
    outBuf[pos + 9] = HexDigitLower(version & 0xFu);
    outBuf[pos + 10] = '.';
    pos += 11;
    if (isTemp != 0) {
        outBuf[pos++] = '_';
    }
    outBuf[pos + 0] = 'i';
    outBuf[pos + 1] = 'd';
    outBuf[pos + 2] = 'x';
    outBuf[pos + 3] = '\0';
    return 1;
}

// 0x1421B5430 (396B)
char TactEncodedFileQueryResidencySpan(void* fileObj, void* spanPair) {
    auto* file = static_cast<TactEncodedFileResidencyHost*>(fileObj);
    auto* reqSpan = static_cast<const TactResidencySpan16*>(spanPair);

    if (file->writeModeFlag != 0) {
        TactLogRecord512 logRec{};
        logRec.fmt = "attempt to query residency on a file configured for writing encoded data";
        logRec.textBuf = logRec.inlineBuf;
        logRec.capacity = 512;
        logRec.severity = 4;
        logRec.category = "EncodedFile";
        TactLogBegin_w34_1403DF830(&logRec, kEncodedFileBaseSrc, 35);
        TactLogEnd_w34_1403DFB00(&logRec);
        TactLogFlush_w34_1403DDFD0(&logRec);
        return 0;
    }

    auto* backing = static_cast<TactBackingFileObj*>(file->backingFile);
    if (!file->headerReadyFlag && TactEncodedFileLoadHeader_1421B4460(file, 1) != 0) {
        return 0;
    }

    u64 logicalSize = file->logicalSize;
    u64 off = reqSpan->offset;
    if (off > logicalSize) {
        off = logicalSize;
    }
    u64 len = reqSpan->length;
    if (off + len > logicalSize || len == 0xFFFFFFFFFFFFFFFFuLL) {
        len = logicalSize - off;
    }

    TactResidencySpan16 mappedSpan{};
    if (off != 0 || len != logicalSize) {
        mappedSpan.offset = 0;
        mappedSpan.length = 0xFFFFFFFFFFFFFFFFuLL;
        TactDecoderMapLogicalSpan_142190A30(
            file->decoderSubObj, off, len, &mappedSpan.offset, &mappedSpan.length);
    } else {
        mappedSpan.offset = 0;
        mappedSpan.length = file->encodedSize;
    }
    return backing->vtable->QueryResidency(backing, &mappedSpan);
}

// 0x14212FD40 (372B)
u64 TactPsvMetadataFieldPackStrings(void* fieldObj) {
    auto* field = static_cast<PsvMetadataFieldObj*>(fieldObj);
    u64 totalBytes = 0;
    u64 primaryLen = 0;

    if (field->primaryStr) {
        primaryLen = std::strlen(field->primaryStr);
        totalBytes = primaryLen + 1;
    }
    for (u64 i = 0; i < field->extraCount; ++i) {
        totalBytes += std::strlen(field->extraStrs[i]) + 1;
    }

    char* newArena = nullptr;
    if (totalBytes != 0) {
        u32 tagHash = ComputeFnv1aTagHash(kMetadataFieldSrc);
        newArena = static_cast<char*>(
            TactAllocTagged_w34_14020A0E0(totalBytes, 11, kMetadataFieldSrc, tagHash, 100));
        char* cursor = newArena;
        if (field->primaryStr) {
            TactMemcpy_w34_1404FF230(cursor, field->primaryStr, primaryLen + 1);
            field->primaryStr = cursor;
            cursor += primaryLen + 1;
        }
        for (u64 i = 0; i < field->extraCount; ++i) {
            const char* src = field->extraStrs[i];
            u64 len = std::strlen(src);
            TactMemcpy_w34_1404FF230(cursor, src, len + 1);
            field->extraStrs[i] = cursor;
            cursor += len + 1;
        }
    }

    void* oldArena = field->ownedArena;
    field->ownedArena = newArena;
    if (oldArena) {
        TactFreePtr_w34_14020A400(oldArena);
    }
    return reinterpret_cast<u64>(newArena);
}

// 0x14216CCA0 (367B)
u32 TactKeyringLoadFromFilePath(void* keyringObj, const char* pathStr) {
    wchar_t widePath[264]{};
    TactUtf8ToWide_1403DFE50(pathStr, widePath, 260);

    TactKeyringStreamObj stream{};
    stream.vbtable = g_keyringVbtable_14290B560;
    stream.iosVtable = &g_keyringIosVtable_14290B558;
    stream.streamBufPtr = stream.fileBufWords;
    stream.iosStateFlags = 0;

    TactKeyringStreamInit_14213C890(stream.fileBufWords);
    if (!TactKeyringStreamOpen_142140640(stream.fileBufWords, widePath, 20)) {
        stream.iosStateFlags |= 4;
        if (!stream.streamBufPtr) {
            stream.iosStateFlags |= 1;
        }
    }

    u32 result = 0;
    if (stream.iosStateFlags != 0) {
        TactLogRecord512 logRec{};
        logRec.fmt = "failed to open keyring file '%s'";
        logRec.textBuf = logRec.inlineBuf;
        logRec.capacity = 512;
        logRec.severity = 4;
        logRec.category = "KeyRing";
        TactLogBegin_w34_1403DF830(&logRec, kKeyringSrc, 357);
        TactLogAppendStr_w34_1403DDDA0(&logRec, pathStr);
        TactLogEnd_w34_1403DFB00(&logRec);
        TactLogFlush_w34_1403DDFD0(&logRec);
        result = 15;
    } else {
        result = TactKeyringParseStream_14216BD70(keyringObj, &stream, pathStr);
    }

    TactKeyringStreamClose_14213CE90(stream.fileBufWords);
    stream.iosVtable = &g_keyringBaseVtable_1426A43B8;
    return result;
}

// 0x14216FDB0 (331B)
u64 TactStorageSubComponentDtor(void* compObj) {
    auto* comp = static_cast<TactStorageComponentHost*>(compObj);
    u64 result = 0;
    if (comp->depB) {
        result = comp->depB->vtable->Release(comp->depB);
    }
    if (comp->depA) {
        result = comp->depA->vtable->Release(comp->depA);
    }
    ReleaseSubHandlerSlot(comp->sub3, &comp->cookie3);
    ReleaseSubHandlerSlot(comp->sub2, &comp->cookie2);
    ReleaseSubHandlerSlot(comp->sub1, &comp->cookie1);
    ReleaseSubHandlerSlot(comp->sub0, &comp->cookie0);
    if (comp->ownedPathBuf) {
        TactFreePtr_w34_14020A400(comp->ownedPathBuf);
    }
    return result;
}

// 0x142146DC0 (281B)
void* TactStorageBuildSubPath(void** outStrPtr, const char* baseDir, const char* suffix) {
    u64 baseLen = std::strlen(baseDir);
    u64 sufLen = std::strlen(suffix);

    u32 tagHash = ComputeFnv1aTagHash(kCreateStorageSrc);
    auto* buf = static_cast<char*>(
        TactAllocTagged_w34_14020A0E0(baseLen + sufLen + 2, 11, kCreateStorageSrc, tagHash, 24));
    void* prev = *outStrPtr;
    *outStrPtr = buf;
    if (prev) {
        TactFreePtr_w34_14020A400(prev);
        buf = static_cast<char*>(*outStrPtr);
    }

    TactMemcpy_w34_1404FF230(buf, baseDir, baseLen);
    char* endPtr = buf + baseLen;
    char* minKeep = buf + 1;
    while (endPtr > minKeep) {
        char ch = *(endPtr - 1);
        if (ch != '/' && ch != '\\') {
            break;
        }
        --endPtr;
    }
    if (baseLen == 0) {
        *endPtr++ = '.';
    }
    TactMemcpy_w34_1404FF230(endPtr, suffix, sufLen + 1);
    return endPtr;
}

// 0x1421A3860 (276B)
void TactSlabPoolReleaseNode104(void* unusedCtx, void* nodePtr) {
    (void)unusedCtx;
    auto* node = static_cast<TactSlabNode104*>(nodePtr);
    if (!node) {
        return;
    }
    TactSlabNodeDestroy_1421A2A60(node);
    TactMutexLock_w34_1404E0D10(&g_slabPoolLock_1432F1960);

    TactSlabHeader3344* owner = node->ownerSlab;
    if (owner && (--owner->activeNodeCount == 0)) {
        TactSlabHeader3344* prevSlab = nullptr;
        TactSlabHeader3344* curSlab = g_slabListHead_1432F1958;
        while (curSlab != owner) {
            prevSlab = curSlab;
            curSlab = curSlab->nextSlab;
        }
        if (prevSlab) {
            prevSlab->nextSlab = curSlab->nextSlab;
        } else {
            g_slabListHead_1432F1958 = curSlab->nextSlab;
        }
        curSlab->nextSlab = nullptr;

        TactSlabNode104* prevFree = nullptr;
        TactSlabNode104* curFree = g_slabFreeListHead_1432F0C50;
        while (curFree) {
            TactSlabNode104* nextFree = curFree->nextFree;
            if (curFree->ownerSlab == owner) {
                if (prevFree) {
                    prevFree->nextFree = nextFree;
                } else {
                    g_slabFreeListHead_1432F0C50 = nextFree;
                }
                curFree->nextFree = nullptr;
            } else {
                prevFree = curFree;
            }
            curFree = nextFree;
        }
        TactFreeSized_w34_14020A260(owner, sizeof(TactSlabHeader3344));
    } else {
        node->nextFree = g_slabFreeListHead_1432F0C50;
        g_slabFreeListHead_1432F0C50 = node;
    }
    TactMutexUnlock_w34_1404E0D40(&g_slabPoolLock_1432F1960);
}

// 0x142160490 (256B)
void TactKeyMappingLogRetrySummary() {
    u64 retryCount = g_keyMappingRetryCount_1432A2A58;
    if (retryCount == 0) {
        return;
    }

    TactSummaryLog4096 summaryLog{};
    summaryLog.fmt = "|summary=retry%s";
    summaryLog.textBuf = summaryLog.inlineBuf;
    summaryLog.capacity = 4096;
    summaryLog.severity = 2;
    TactLogSummaryBegin_1403DF750(&summaryLog, "Container", kKeyMappingSrc, 1986);

    TactSubLogSlice subLog{};
    subLog.parentBuf = &summaryLog;
    subLog.fmt = "|%s=%s";
    TactLogAdvance_1403DE060(&summaryLog);
    subLog.writePtr = summaryLog.textBuf + summaryLog.length;
    subLog.remaining = summaryLog.capacity - summaryLog.length;
    void* s = TactLogAppendStr_w34_1403DDDA0(&subLog, "count");
    TactLogAppendU64_w34_1403DDEB0(s, retryCount);
    TactLogFlush_w34_1403DDFD0(&subLog);
    TactLogSummaryEnd_1403DFA30(&summaryLog);
    TactLogFlush_w34_1403DDFD0(&summaryLog);
}

} // namespace wow
