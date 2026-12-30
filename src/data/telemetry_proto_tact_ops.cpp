#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <utility>

namespace wow {

namespace {

constexpr u32 kFnvOffsetBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;

constexpr const char* kInstallPbCc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\install.pb.cc";
constexpr const char* kInstallPbH =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\install.pb.h";
constexpr const char* kDisconnectPbCc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\disconnect.pb.cc";
constexpr const char* kDisconnectPbH =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\disconnect.pb.h";
constexpr const char* kMetricSetPbCc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.cc";
constexpr const char* kJamJsonZlibSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\JamJSONZlib.cpp";
constexpr const char* kArchiveCompSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\CreateArchiveComponent.cpp";

inline u32 ComputeFnv1aTagHash(const char* str) {
    u32 hash = kFnvOffsetBasis;
    const u8* p = reinterpret_cast<const u8*>(str);
    while (*p != 0) {
        hash = kFnvPrime * (hash ^ static_cast<u32>(*p));
        ++p;
    }
    return hash;
}

struct ProtoStr40 {
    char* data;                         // +0x00
    u64 length;                         // +0x08
    std::int64_t capFlags;              // +0x10
    char inlineBuf[16];                 // +0x18..+0x27
};
static_assert(sizeof(ProtoStr40) == 40, "ProtoStr40 size");

struct ProtoUnknownStr {
    char* data;                         // +0x00
    u64 length;                         // +0x08
    std::int64_t capFlags;              // +0x10
    char inlineBuf[16];                 // +0x18..+0x27
};
static_assert(sizeof(ProtoUnknownStr) == 40, "ProtoUnknownStr size");

struct ProtoInstallMsg {
    const void* vtable;                 // +0x00
    ProtoUnknownStr unknownFields;      // +0x08..+0x2F (8)
    u32 hasBits;                        // +0x30 (48)
    u32 cachedSize;                     // +0x34 (52)
    ProtoStr40* str0;                   // +0x38 (56)
    ProtoStr40* str1;                   // +0x40 (64)
    u64 val2;                           // +0x48 (72)
    ProtoStr40* str3;                   // +0x50 (80)
    ProtoStr40* str4;                   // +0x58 (88)
    ProtoStr40* str5;                   // +0x60 (96)
    ProtoStr40* str6;                   // +0x68 (104)
    u32 val7;                           // +0x70 (112)
    u32 pad74;
};
static_assert(offsetof(ProtoInstallMsg, hasBits) == 48, "ProtoInstallMsg::hasBits");
static_assert(offsetof(ProtoInstallMsg, str0) == 56, "ProtoInstallMsg::str0");
static_assert(offsetof(ProtoInstallMsg, str6) == 104, "ProtoInstallMsg::str6");
static_assert(offsetof(ProtoInstallMsg, val7) == 112, "ProtoInstallMsg::val7");

struct ProtoDisconnectMsg {
    const void* vtable;                 // +0x00
    ProtoUnknownStr unknownFields;      // +0x08..+0x2F (8)
    u32 hasBits;                        // +0x30 (48)
    u32 cachedSize;                     // +0x34 (52)
    ProtoStr40* str0;                   // +0x38 (56)
    ProtoStr40* str1;                   // +0x40 (64)
    ProtoStr40* str2;                   // +0x48 (72)
    ProtoStr40* str3;                   // +0x50 (80)
    u32 val4;                           // +0x58 (88)
    u32 val5;                           // +0x5C (92)
    u64 val6;                           // +0x60 (96)
    ProtoStr40* str7;                   // +0x68 (104)
    u64 val8;                           // +0x70 (112)
    u64 val9;                           // +0x78 (120)
};
static_assert(sizeof(ProtoDisconnectMsg) == 128, "ProtoDisconnectMsg size");
static_assert(offsetof(ProtoDisconnectMsg, val4) == 88, "ProtoDisconnectMsg::val4");
static_assert(offsetof(ProtoDisconnectMsg, str7) == 104, "ProtoDisconnectMsg::str7");
static_assert(offsetof(ProtoDisconnectMsg, val9) == 120, "ProtoDisconnectMsg::val9");

struct ProtoConnectSuccessMsg {
    const void* vtable;                 // +0x00
    ProtoUnknownStr unknownFields;      // +0x08..+0x2F (8, len at +16)
    u32 hasBits;                        // +0x30 (48)
    u32 cachedSize;                     // +0x34 (52)
    ProtoStr40* str0;                   // +0x38 (56)
    ProtoStr40* str1;                   // +0x40 (64)
    ProtoStr40* str2;                   // +0x48 (72)
    ProtoStr40* str3;                   // +0x50 (80)
    u32 val4;                           // +0x58 (88)
    u32 val5;                           // +0x5C (92)
    u64 val6;                           // +0x60 (96)
};
static_assert(offsetof(ProtoConnectSuccessMsg, hasBits) == 48, "ProtoConnectSuccessMsg::hasBits");
static_assert(offsetof(ProtoConnectSuccessMsg, val6) == 96, "ProtoConnectSuccessMsg::val6");

struct ProtoFinishMsg {
    const void* vtable;                 // +0x00
    ProtoUnknownStr unknownFields;      // +0x08..+0x2F (8)
    u32 hasBits;                        // +0x30 (48)
    u32 cachedSize;                     // +0x34 (52)
    u64 q56;                            // +0x38 (56)
    u64 q64;                            // +0x40 (64)
    u64 q72;                            // +0x48 (72)
    u64 q80;                            // +0x50 (80)
    u32 d88;                            // +0x58 (88)
    u32 d92;                            // +0x5C (92)
    u64 q96;                            // +0x60 (96)
    u64 q104;                           // +0x68 (104)
    u32 d112;                           // +0x70 (112)
    u32 d116;                           // +0x74 (116)
    u32 d120;                           // +0x78 (120)
    u32 d124;                           // +0x7C (124)
    u32 d128;                           // +0x80 (128)
    u32 d132;                           // +0x84 (132)
    u32 d136;                           // +0x88 (136)
    u32 d140;                           // +0x8C (140)
    u64 q144;                           // +0x90 (144)
    u32 d152;                           // +0x98 (152)
    u32 d156;                           // +0x9C (156)
    u64 q160;                           // +0xA0 (160)
    u64 q168;                           // +0xA8 (168)
    u64 q176;                           // +0xB0 (176)
};
static_assert(offsetof(ProtoFinishMsg, d88) == 88, "ProtoFinishMsg::d88");
static_assert(offsetof(ProtoFinishMsg, q144) == 144, "ProtoFinishMsg::q144");
static_assert(offsetof(ProtoFinishMsg, q176) == 176, "ProtoFinishMsg::q176");

struct ProtoScalarDtorObj {
    void (**vtable)(void* self, u64 deleteFlag);
};

struct ProtoRepeatedPtrField {
    ProtoScalarDtorObj** elements;      // +0x00
    i32 currentSize;                    // +0x08
    i32 allocatedSize;                  // +0x0C
    i32 totalSize;                      // +0x10
    u32 pad14;
};
static_assert(sizeof(ProtoRepeatedPtrField) == 24, "ProtoRepeatedPtrField size");

struct ProtoMetricMsg {
    const void* vtable;                 // +0x00
    ProtoUnknownStr unknownFields;      // +0x08..+0x2F (8)
    u32 hasBits;                        // +0x30 (48)
    u32 cachedSize;                     // +0x34 (52)
    ProtoStr40* nameStr;                // +0x38 (56)
    u64 pad40[3];                       // +0x40..+0x57
    ProtoRepeatedPtrField tagsField;    // +0x58..+0x6F (88, count at +100)
};
static_assert(sizeof(ProtoMetricMsg) == 112, "ProtoMetricMsg size");
static_assert(offsetof(ProtoMetricMsg, nameStr) == 56, "ProtoMetricMsg::nameStr");
static_assert(offsetof(ProtoMetricMsg, tagsField) == 88, "ProtoMetricMsg::tagsField");

struct ProtoMetricSetMsg {
    const void* vtable;                 // +0x00
    ProtoUnknownStr unknownFields;      // +0x08..+0x2F (8)
    u64 pad30;                          // +0x30 (48)
    ProtoRepeatedPtrField metricsField; // +0x38..+0x4F (56, count at +68)
    u64 pad50;                          // +0x50 (80)
    ProtoRepeatedPtrField tagsField;    // +0x58..+0x6F (88, count at +100)
    u32 cachedSize;                     // +0x70 (112)
    u32 pad74;
};
static_assert(sizeof(ProtoMetricSetMsg) == 120, "ProtoMetricSetMsg size");
static_assert(offsetof(ProtoMetricSetMsg, metricsField) == 56, "ProtoMetricSetMsg::metricsField");
static_assert(offsetof(ProtoMetricSetMsg, tagsField) == 88, "ProtoMetricSetMsg::tagsField");

struct ProtoMetricTagDefault {
    const void* vtable;                 // +0x00
    ProtoUnknownStr unknownFields;      // +0x08..+0x2F (8)
    u64 rest[3];                        // +0x30..+0x47
};
static_assert(sizeof(ProtoMetricTagDefault) == 72, "ProtoMetricTagDefault size");

struct JamTypeVtable {
    u64 slots[28];
    void (*GetTypeName)(void* self, char* outBuf, u64 cap); // +0xE0 (224)
};
static_assert(offsetof(JamTypeVtable, GetTypeName) == 224, "JamTypeVtable::GetTypeName");

struct JamObjectDesc24 {
    const JamTypeVtable* vtable;        // +0x00
    u64 meta;                           // +0x08
    void* instancePtr;                  // +0x10
};
static_assert(sizeof(JamObjectDesc24) == 24, "JamObjectDesc24 size");

struct JamStreamVtable {
    void (*WriteStr)(void* self, const char* s, u64 len); // +0x00
};
struct JamDataStoreVtable {
    u64 slots[7];
    void (*Finalize)(void* self);       // +0x38 (56)
};
static_assert(offsetof(JamDataStoreVtable, Finalize) == 56, "JamDataStoreVtable::Finalize");

struct JamDataStoreObj {
    const JamDataStoreVtable* vtable;   // +0x00
    u64 bufPtr;                         // +0x08
    u64 baseOff;                        // +0x10
    u32 byteSize;                       // +0x18 (dword[6])
    i32 readPos;                        // +0x1C (dword[7])
};
static_assert(offsetof(JamDataStoreObj, byteSize) == 24, "JamDataStoreObj::byteSize");

struct JamJsonStreamWrap {
    const JamStreamVtable* vtable;      // +0x00
    JamDataStoreObj* store;             // +0x08
};

struct JamPacketWriterVtable {
    u64 slot0;
    u8 (*WriteBytes)(void* self, const void* buf, u64 len); // +0x08
    void (*Reserve)(void* self, u64 totalBytes);            // +0x10 (16)
    void (*Flush)(void* self);                              // +0x18 (24)
};
struct JamPacketWriter {
    const JamPacketWriterVtable* vtable;
};

struct TactSlabHeader976 {
    u8 pad00[960];                      // +0x00..+0x3BF
    TactSlabHeader976* nextSlab;        // +0x3C0 (960)
    u32 activeCount;                    // +0x3C8 (968)
    u32 pad3CC;                         // +0x3CC
};
static_assert(sizeof(TactSlabHeader976) == 976, "TactSlabHeader976 size");
static_assert(offsetof(TactSlabHeader976, nextSlab) == 960, "TactSlabHeader976::nextSlab");

struct TactSlabNode120 {
    TactSlabNode120* nextFree;          // +0x00
    u64 payload[13];                    // +0x08..+0x6F
    TactSlabHeader976* ownerSlab;       // +0x70 (qword[14])
};
static_assert(offsetof(TactSlabNode120, ownerSlab) == 112, "TactSlabNode120::ownerSlab");

struct PollRefHandle {
    void (**vtable)(void* self, u64 deleteFlag); // +0x00
    u32 pad08;                                   // +0x08
    volatile long refCount;                      // +0x0C (12)
};
static_assert(offsetof(PollRefHandle, refCount) == 12, "PollRefHandle::refCount");

struct PollEntry16 {
    PollRefHandle* handle;              // +0x00
    u64 tagVal;                         // +0x08
};
static_assert(sizeof(PollEntry16) == 16, "PollEntry16 size");

struct PollInsertRange {
    PollEntry16* first;                 // +0x00
    PollEntry16* second;                // +0x08
};

struct TactDynamicStorageHost {
    u64 pad00;                          // +0x00
    u64 segmentSize;                    // +0x08 (8)
    u64 pad10;                          // +0x10
    u64 segmentMask;                    // +0x18 (24)
    u8 closedFlag;                      // +0x20 (32)
    u8 pad21[7];                        // +0x21..+0x27
    u8 lruCache[72];                    // +0x28..+0x6F (40)
    u64 mutexWord;                      // +0x70 (112)
};
static_assert(offsetof(TactDynamicStorageHost, closedFlag) == 32, "TactDynamicStorageHost::closedFlag");
static_assert(offsetof(TactDynamicStorageHost, lruCache) == 40, "TactDynamicStorageHost::lruCache");
static_assert(offsetof(TactDynamicStorageHost, mutexWord) == 112, "TactDynamicStorageHost::mutexWord");

struct TactLogRec512 {
    void* parent;                       // +0x00
    const char* fmt;                    // +0x08
    char* textBuf;                      // +0x10
    u64 capacity;                       // +0x18
    u64 length;                         // +0x20
    i32 severity;                       // +0x28
    u32 pad2C;
    const char* category;               // +0x30
    char inlineBuf[520];                // +0x38
};

struct ArchiveInitStepCb {
    u64 (**vtable)(void* self, u32 isPatch, u64 stepCur, u64 stepTotal);
};

struct HttpEndpoint28 {
    u64 words[3];                       // +0x00..+0x17
    u32 tailWord;                       // +0x18..+0x1B
};
static_assert(sizeof(HttpEndpoint28) == 32, "HttpEndpoint28 padded");

struct HttpFetcherHostCfg {
    u8 pad00[168];                      // +0x00..+0xA7
    u64 bufferConfig;                   // +0xA8 (168)
};
static_assert(offsetof(HttpFetcherHostCfg, bufferConfig) == 168, "HttpFetcherHostCfg::bufferConfig");

struct HttpListHead24 {
    void* next;                         // +0x00
    void* prev;                         // +0x08
    u64 count;                          // +0x10
};
static_assert(sizeof(HttpListHead24) == 24, "HttpListHead24 size");

struct BnlHttpConnObj {
    const void* vtable;                 // +0x00
    u32 refCount;                       // +0x08
    u32 pad0C;                          // +0x0C
    u8 endpointBytes[28];               // +0x10..+0x2B (16..43)
    u32 pad2C;                          // +0x2C
    u8 parserState[208];                // +0x30..+0xFF (48..255)
    void* ownerCtx;                     // +0x100 (256)
    char useTls;                        // +0x108 (264)
    u8 pad109[7];                       // +0x109..+0x10F
    HttpListHead24 listA;               // +0x110..+0x127 (272)
    HttpListHead24 listB;               // +0x128..+0x13F (296)
    u64 stateWords[5];                  // +0x140..+0x167 (320..352)
};
static_assert(offsetof(BnlHttpConnObj, parserState) == 48, "BnlHttpConnObj::parserState");
static_assert(offsetof(BnlHttpConnObj, ownerCtx) == 256, "BnlHttpConnObj::ownerCtx");
static_assert(offsetof(BnlHttpConnObj, listA) == 272, "BnlHttpConnObj::listA");
static_assert(offsetof(BnlHttpConnObj, listB) == 296, "BnlHttpConnObj::listB");
static_assert(offsetof(BnlHttpConnObj, stateWords) == 320, "BnlHttpConnObj::stateWords");

struct DiagStrBufObj {
    void* parent;                       // +0x00
    const char* fmt;                    // +0x08
    char* textBuf;                      // +0x10
    u64 capacity;                       // +0x18
    u64 length;                         // +0x20
};

struct TactEncoderCryptBuffer {
    u8 pad00[131392];                   // +0x00..+0x2013F
    void* subContext;                   // +0x20140 (131392)
};
static_assert(sizeof(TactEncoderCryptBuffer) == 131400, "TactEncoderCryptBuffer size");

struct TactEncoderCryptObj {
    u8 pad00[88];                       // +0x00..+0x57
    TactEncoderCryptBuffer* cryptBuf;   // +0x58 (88)
    i32 cipherMode;                     // +0x60 (96)
    u8 pad64[20];                       // +0x64..+0x77
    u8 activeFlag;                      // +0x78 (120)
    u8 pad79[7];
};
static_assert(offsetof(TactEncoderCryptObj, cryptBuf) == 88, "TactEncoderCryptObj::cryptBuf");
static_assert(offsetof(TactEncoderCryptObj, cipherMode) == 96, "TactEncoderCryptObj::cipherMode");
static_assert(offsetof(TactEncoderCryptObj, activeFlag) == 120, "TactEncoderCryptObj::activeFlag");

extern "C" {
extern ProtoStr40* g_emptyProtoStr_w35_142CB0408;
extern u8 g_metricSetInitOnce_142CB0261;
extern ProtoMetricSetMsg* g_metricSetDefault_142CB0248;
extern void* g_metricDefault_142CB0238;
extern ProtoMetricTagDefault* g_metricTagDefault_142CB0240;
extern const void* g_metricSetVtable_1426AA300;
extern const void* g_metricVtable_1426AA240;
extern const void* g_metricTagVtable_1426AA2A0;
extern u8 g_disconnectInitOnce_142CB0361;
extern ProtoDisconnectMsg* g_disconnectDefault_142CB0348;
extern const void* g_disconnectVtable_1426AAF60;
extern const JamDataStoreVtable g_jamDataStoreVt_1425F3A68;
extern const JamStreamVtable g_jamJsonStreamVt_142800CD8;
extern u64 g_slab120Lock_1432AC960;
extern TactSlabHeader976* g_slab120ListHead_1432AC958;
extern TactSlabNode120* g_slab120FreeHead_1432AC590;
extern const void* g_httpConnVtable_14297B260;

void* ProtoLogCtor_w35_1403CC940(void* buf, u64 level, const char* file, u64 line);
void* ProtoLogAppend_w35_1403CD170(void* msg, const char* text);
void ProtoLogFinish_w35_1403CCB30(i32* finisher, void* msg);
void ProtoLogDtor_w35_1403CCA70(void* msg);
u8 ProtoIsStartupStarted_1403CD550();
u8 ProtoIsStartupComplete_1403CD540();
void ProtoVerifyVersion_1403CD950(u64 curVer, u64 minVer, const char* file);
void* ProtoRegisterShutdown_1403CD570(void (*fn)());
void ProtoMetricSetShutdown_1403B9AE0();
void ProtoDisconnectShutdown_1403C6110();
void* ProtoMetricCtor_1403B75C0(void* mem);
void ProtoMetricTagSharedCtor_1403B4170(void* obj);
void ProtoDisconnectSharedCtor_1403C5C50(void* obj);
void ProtoMessageLiteBaseDtor_1403CE0B0(void* obj);
void ProtoUnknownFieldsSwap_140213B40(void* lhs, void* rhs);
i32 ProtoVarintSize32Fallback_1403D0720(u32 val);
i32 ProtoVarintSize64_1403D0760(u64 val);

void ProtoStrAssign_w35_140200320(ProtoStr40* dst, const char* src, u64 len);
void ProtoUnknownReserve_1401FF710(ProtoUnknownStr* str, u64 newLen);
void* AllocTagged_w35_14020A0E0(u64 size, i32 align, const char* file, u32 hash, i32 line);
void FreePtr_w35_14020A400(void* ptr);
void FreeSized_w35_14020A260(void* ptr, u64 size);
void FreeMem_w35_14020B190(void* ptr, const char* tag, u32 line);
void Memcpy_w35_t_1404FF230(void* dst, const void* src, u64 len);

void JamSerializeToJson_141C50640(const JamObjectDesc24* desc, void* stream);
void JamDataStorePutByte_1405B9C70(JamDataStoreObj* store, u64 val);
void JamDataStoreGetSpan_1405B8CB0(JamDataStoreObj* store, const void** outPtr, u32 len);
u32 ZlibCompressBound_1403D3FD0(u32 srcLen);
u32 ZlibCompress2_1415819F0(void* dst, u32* dstLen, const void* src, u32 srcLen, i32 level);
void JamDataStoreRelease_1405B8F60(void* store, void* bufSlot, void* offSlot, void* sizeSlot);

void MutexLock_w35_1404E0D10(void* mtx);
u64 MutexUnlock_w35_1404E0D40(void* mtx);

void PollVecMakeRoom_142577CF0(void* vecObj, PollInsertRange* outRange, u64 posAddr, u64 count);
u8 TactDynamicStorageValidateSpanSegment_w35(void* storageObj, u64 offset, u32 byteLen, i32* outSegIdx);
void* TactStorageLruAcquireSeg_142155FC0(void* lruObj, i32 segIdx, u64 segSize, i32 createFlag, i32* outErr);
u32 TactStorageSegWrite_1421561C0(void* segFile, i32 payloadArg, u32 byteLen, u32 relOff, i32* outWritten);

void TactLogBegin_w35_1403DF830(void* logRec, const char* file, u64 line);
void TactLogEnd_w35_1403DFB00(void* logRec);
u64 TactLogFlush_w35_1403DDFD0(void* logRec);
void TactLogAdvance_w35_1403DE060(void* logRec);
void* TactLogAppendI64_1403DDE50(void* logRec, u64 val);

void HttpParserInit_14212BEE0(void* parser, i32 a2, i32 a3, u64 cfg, i32 a5, u64 a6, u64 a7, u64 a8);
u64 TactEncoderCryptResetMode12_1421A18F0(void* encoderObj);
void TactEncoderCryptFreeSubCtx_14218DBE0();
} // extern "C"

inline ProtoStr40* EnsureProtoMutableStr(ProtoStr40*& slot, const char* file, i32 line) {
    if (slot == g_emptyProtoStr_w35_142CB0408) {
        u32 hash = ComputeFnv1aTagHash(file);
        auto* s = static_cast<ProtoStr40*>(AllocTagged_w35_14020A0E0(sizeof(ProtoStr40), 11, file, hash, line));
        if (s) {
            s->length = 0;
            s->data = s->inlineBuf;
            s->capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
            s->inlineBuf[0] = '\0';
        }
        slot = s;
    }
    return slot;
}

inline u64 AppendUnknownFields(ProtoUnknownStr* dst, const ProtoUnknownStr* src) {
    const char* srcData = src->data;
    u64 srcLen = src->length;
    u64 relOff = static_cast<u64>(srcData - dst->data);
    u64 newLen = dst->length + srcLen;
    ProtoUnknownReserve_1401FF710(dst, newLen);
    if (srcLen != 0) {
        const char* copyFrom = (relOff < dst->length) ? (dst->data + relOff) : srcData;
        Memcpy_w35_t_1404FF230(dst->data + dst->length, copyFrom, srcLen);
    }
    dst->data[newLen] = '\0';
    dst->length = newLen;
    return reinterpret_cast<u64>(dst->data);
}

inline u32 ProtoStringWireSize(const ProtoStr40* s, u32 tagBytes) {
    u32 len = static_cast<u32>(s->length);
    u32 varintLen = (len >= 0x80u) ? static_cast<u32>(ProtoVarintSize32Fallback_1403D0720(len)) : 1u;
    return static_cast<u32>(s->length) + varintLen + tagBytes;
}

} // namespace

// 0x1403BE590 (1230B)
u64 TelemetryInstallProtoMergeFrom(void* dstMsg, const void* srcMsg) {
    auto* dst = static_cast<ProtoInstallMsg*>(dstMsg);
    auto* src = static_cast<const ProtoInstallMsg*>(srcMsg);

    if (src == dst) {
        u8 logBuf[104]{};
        i32 fin = 0;
        void* msg = ProtoLogCtor_w35_1403CC940(logBuf, 3, kInstallPbCc, 452);
        void* app = ProtoLogAppend_w35_1403CD170(msg, "CHECK failed: (&from) != (this): ");
        ProtoLogFinish_w35_1403CCB30(&fin, app);
        ProtoLogDtor_w35_1403CCA70(logBuf);
    }

    if ((src->hasBits & 0xFFu) != 0) {
        if ((src->hasBits & 0x01u) != 0) {
            dst->hasBits |= 0x01u;
            ProtoStr40* t = EnsureProtoMutableStr(dst->str0, kInstallPbH, 252);
            if (t != src->str0) {
                ProtoStrAssign_w35_140200320(t, src->str0->data, src->str0->length);
            }
        }
        if ((src->hasBits & 0x02u) != 0) {
            dst->hasBits |= 0x02u;
            ProtoStr40* t = EnsureProtoMutableStr(dst->str1, kInstallPbH, 328);
            if (t != src->str1) {
                ProtoStrAssign_w35_140200320(t, src->str1->data, src->str1->length);
            }
        }
        if ((src->hasBits & 0x04u) != 0) {
            dst->hasBits |= 0x04u;
            dst->val2 = src->val2;
        }
        if ((src->hasBits & 0x08u) != 0) {
            dst->hasBits |= 0x08u;
            ProtoStr40* t = EnsureProtoMutableStr(dst->str3, kInstallPbH, 428);
            if (t != src->str3) {
                ProtoStrAssign_w35_140200320(t, src->str3->data, src->str3->length);
            }
        }
        if ((src->hasBits & 0x10u) != 0) {
            dst->hasBits |= 0x10u;
            ProtoStr40* t = EnsureProtoMutableStr(dst->str4, kInstallPbH, 504);
            if (t != src->str4) {
                ProtoStrAssign_w35_140200320(t, src->str4->data, src->str4->length);
            }
        }
        if ((src->hasBits & 0x20u) != 0) {
            dst->hasBits |= 0x20u;
            ProtoStr40* t = EnsureProtoMutableStr(dst->str5, kInstallPbH, 580);
            if (t != src->str5) {
                ProtoStrAssign_w35_140200320(t, src->str5->data, src->str5->length);
            }
        }
        if ((src->hasBits & 0x40u) != 0) {
            dst->hasBits |= 0x40u;
            ProtoStr40* t = EnsureProtoMutableStr(dst->str6, kInstallPbH, 656);
            if (t != src->str6) {
                ProtoStrAssign_w35_140200320(t, src->str6->data, src->str6->length);
            }
        }
        if ((src->hasBits & 0x80u) != 0) {
            dst->hasBits |= 0x80u;
            dst->val7 = src->val7;
        }
    }

    return AppendUnknownFields(&dst->unknownFields, &src->unknownFields);
}

// 0x1403C5A30 (1155B)
u64 TelemetryDisconnectProtoMergeFrom(void* dstMsg, const void* srcMsg) {
    auto* dst = static_cast<ProtoDisconnectMsg*>(dstMsg);
    auto* src = static_cast<const ProtoDisconnectMsg*>(srcMsg);

    if (src == dst) {
        u8 logBuf[104]{};
        i32 fin = 0;
        void* msg = ProtoLogCtor_w35_1403CC940(logBuf, 3, kDisconnectPbCc, 544);
        void* app = ProtoLogAppend_w35_1403CD170(msg, "CHECK failed: (&from) != (this): ");
        ProtoLogFinish_w35_1403CCB30(&fin, app);
        ProtoLogDtor_w35_1403CCA70(logBuf);
    }

    if ((src->hasBits & 0xFFu) != 0) {
        if ((src->hasBits & 0x01u) != 0) {
            dst->hasBits |= 0x01u;
            ProtoStr40* t = EnsureProtoMutableStr(dst->str0, kDisconnectPbH, 291);
            if (t != src->str0) {
                ProtoStrAssign_w35_140200320(t, src->str0->data, src->str0->length);
            }
        }
        if ((src->hasBits & 0x02u) != 0) {
            dst->hasBits |= 0x02u;
            ProtoStr40* t = EnsureProtoMutableStr(dst->str1, kDisconnectPbH, 367);
            if (t != src->str1) {
                ProtoStrAssign_w35_140200320(t, src->str1->data, src->str1->length);
            }
        }
        if ((src->hasBits & 0x04u) != 0) {
            dst->hasBits |= 0x04u;
            ProtoStr40* t = EnsureProtoMutableStr(dst->str2, kDisconnectPbH, 443);
            if (t != src->str2) {
                ProtoStrAssign_w35_140200320(t, src->str2->data, src->str2->length);
            }
        }
        if ((src->hasBits & 0x08u) != 0) {
            dst->hasBits |= 0x08u;
            ProtoStr40* t = EnsureProtoMutableStr(dst->str3, kDisconnectPbH, 519);
            if (t != src->str3) {
                ProtoStrAssign_w35_140200320(t, src->str3->data, src->str3->length);
            }
        }
        if ((src->hasBits & 0x10u) != 0) {
            dst->hasBits |= 0x10u;
            dst->val4 = src->val4;
        }
        if ((src->hasBits & 0x20u) != 0) {
            dst->hasBits |= 0x20u;
            dst->val5 = src->val5;
        }
        if ((src->hasBits & 0x40u) != 0) {
            dst->hasBits |= 0x40u;
            dst->val6 = src->val6;
        }
        if ((src->hasBits & 0x80u) != 0) {
            dst->hasBits |= 0x80u;
            ProtoStr40* t = EnsureProtoMutableStr(dst->str7, kDisconnectPbH, 668);
            if (t != src->str7) {
                ProtoStrAssign_w35_140200320(t, src->str7->data, src->str7->length);
            }
        }
    }

    if ((src->hasBits & 0xFF00u) != 0) {
        if ((src->hasBits & 0x100u) != 0) {
            dst->hasBits |= 0x100u;
            dst->val8 = src->val8;
        }
        if ((src->hasBits & 0x200u) != 0) {
            dst->hasBits |= 0x200u;
            dst->val9 = src->val9;
        }
    }

    return AppendUnknownFields(&dst->unknownFields, &src->unknownFields);
}

// 0x142546B20 (685B)
u8 JamJsonZlibSerializePacket(const void* jamObj, u8 flags, void* outWriter, void* customStream) {
    auto* jam = static_cast<const JamObjectDesc24*>(jamObj);
    auto* writer = static_cast<JamPacketWriter*>(outWriter);

    JamDataStoreObj localStore{};
    localStore.vtable = &g_jamDataStoreVt_1425F3A68;
    localStore.readPos = -1;

    JamJsonStreamWrap localStream{};
    localStream.vtable = &g_jamJsonStreamVt_142800CD8;
    localStream.store = &localStore;

    auto* stream = customStream ? static_cast<JamJsonStreamWrap*>(customStream) : &localStream;

    if ((flags & 1u) != 0) {
        char typeName[176]{};
        jam->vtable->GetTypeName(jam->instancePtr, typeName, 128);
        stream->vtable->WriteStr(stream, typeName, std::strlen(typeName));
        stream->vtable->WriteStr(stream, ":", 1);
    }

    JamObjectDesc24 copyDesc = *jam;
    JamSerializeToJson_141C50640(&copyDesc, stream);

    JamDataStoreObj* store = stream->store;
    JamDataStorePutByte_1405B9C70(store, 0);
    store->vtable->Finalize(store);

    u32 rawLen = store->byteSize;
    const void* rawPtr = nullptr;
    JamDataStoreGetSpan_1405B8CB0(store, &rawPtr, rawLen);

    u8 ok = 0;
    void* heapCompBuf = nullptr;
    if (rawPtr && rawLen <= 0x7FFFFFFFu) {
        u32 bound = ZlibCompressBound_1403D3FD0(rawLen);
        if (bound <= 0xFFFFFFFBu) {
            u8 stackCompBuf[4096];
            void* compBuf = stackCompBuf;
            if (bound >= 0x1000u) {
                u32 hash = ComputeFnv1aTagHash(kJamJsonZlibSrc);
                heapCompBuf = AllocTagged_w35_14020A0E0(bound, 38, kJamJsonZlibSrc, hash, 245);
                compBuf = heapCompBuf;
            }
            u32 compLen = bound;
            i32 level = 1;
            if ((flags & 2u) == 0) {
                level = ((flags & 4u) != 0) ? 9 : -1;
            }
            if (ZlibCompress2_1415819F0(compBuf, &compLen, rawPtr, rawLen, level) == 0) {
                writer->vtable->Reserve(writer, compLen + 4);
                u32 uncompLen = rawLen;
                if (writer->vtable->WriteBytes(writer, &uncompLen, 4) &&
                    writer->vtable->WriteBytes(writer, compBuf, compLen)) {
                    if ((flags & 8u) == 0) {
                        writer->vtable->Flush(writer);
                    }
                    ok = 1;
                }
            }
            FreePtr_w35_14020A400(heapCompBuf);
        }
    }

    localStore.vtable = &g_jamDataStoreVt_1425F3A68;
    if (localStore.readPos != -1) {
        JamDataStoreRelease_1405B8F60(&localStore, &localStore.bufPtr, &localStore.baseOff, &localStore.byteSize);
    }
    return ok;
}

// 0x1403B9850 (642B)
void* TelemetryMetricSetProtoInitDefaults() {
    if (g_metricSetInitOnce_142CB0261) {
        return nullptr;
    }
    g_metricSetInitOnce_142CB0261 = 1;

    u8 logBuf[64]{};
    i32 fin = 0;
    if (!ProtoIsStartupStarted_1403CD550()) {
        void* msg = ProtoLogCtor_w35_1403CC940(logBuf, 3, kMetricSetPbCc, 37);
        void* app = ProtoLogAppend_w35_1403CD170(
            msg, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        ProtoLogFinish_w35_1403CCB30(&fin, app);
        ProtoLogDtor_w35_1403CCA70(logBuf);
    }
    if (ProtoIsStartupComplete_1403CD540()) {
        void* msg = ProtoLogCtor_w35_1403CC940(logBuf, 3, kMetricSetPbCc, 38);
        void* app = ProtoLogAppend_w35_1403CD170(
            msg, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        ProtoLogFinish_w35_1403CCB30(&fin, app);
        ProtoLogDtor_w35_1403CCA70(logBuf);
    }

    ProtoVerifyVersion_1403CD950(2006001, 2006000, kMetricSetPbCc);
    u32 hash = ComputeFnv1aTagHash(kMetricSetPbCc);

    auto* setDefault = static_cast<ProtoMetricSetMsg*>(
        AllocTagged_w35_14020A0E0(sizeof(ProtoMetricSetMsg), 11, kMetricSetPbCc, hash, 41));
    if (setDefault) {
        std::memset(setDefault, 0, sizeof(ProtoMetricSetMsg));
        setDefault->vtable = g_metricSetVtable_1426AA300;
        setDefault->unknownFields.data = setDefault->unknownFields.inlineBuf;
        setDefault->unknownFields.capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
    }
    g_metricSetDefault_142CB0248 = setDefault;

    void* metricMem = AllocTagged_w35_14020A0E0(sizeof(ProtoMetricMsg), 11, kMetricSetPbCc, hash, 42);
    g_metricDefault_142CB0238 = metricMem ? ProtoMetricCtor_1403B75C0(metricMem) : nullptr;

    auto* tagDefault = static_cast<ProtoMetricTagDefault*>(
        AllocTagged_w35_14020A0E0(sizeof(ProtoMetricTagDefault), 11, kMetricSetPbCc, hash, 43));
    if (tagDefault) {
        tagDefault->vtable = g_metricTagVtable_1426AA2A0;
        tagDefault->unknownFields.length = 0;
        tagDefault->unknownFields.data = tagDefault->unknownFields.inlineBuf;
        tagDefault->unknownFields.capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
        tagDefault->unknownFields.inlineBuf[0] = '\0';
        ProtoMetricTagSharedCtor_1403B4170(tagDefault);
    }
    g_metricTagDefault_142CB0240 = tagDefault;
    return ProtoRegisterShutdown_1403CD570(&ProtoMetricSetShutdown_1403B9AE0);
}

// 0x1403CB7B0 (521B)
u64 TelemetryFinishProtoSwap(void* lhsMsg, void* rhsMsg) {
    auto* lhs = static_cast<ProtoFinishMsg*>(lhsMsg);
    auto* rhs = static_cast<ProtoFinishMsg*>(rhsMsg);
    if (rhs == lhs) {
        return 0;
    }

    std::swap(lhs->q56, rhs->q56);
    std::swap(lhs->q64, rhs->q64);
    std::swap(lhs->q72, rhs->q72);
    std::swap(lhs->d88, rhs->d88);
    std::swap(lhs->q80, rhs->q80);
    std::swap(lhs->d92, rhs->d92);
    std::swap(lhs->q96, rhs->q96);
    std::swap(lhs->q104, rhs->q104);
    std::swap(lhs->d112, rhs->d112);
    std::swap(lhs->d116, rhs->d116);
    std::swap(lhs->d120, rhs->d120);
    std::swap(lhs->d124, rhs->d124);
    std::swap(lhs->d128, rhs->d128);
    std::swap(lhs->d132, rhs->d132);
    std::swap(lhs->d136, rhs->d136);
    std::swap(lhs->d140, rhs->d140);
    std::swap(lhs->q144, rhs->q144);
    std::swap(lhs->d152, rhs->d152);
    std::swap(lhs->d156, rhs->d156);
    std::swap(lhs->q160, rhs->q160);
    std::swap(lhs->q168, rhs->q168);
    std::swap(lhs->q176, rhs->q176);
    std::swap(lhs->hasBits, rhs->hasBits);
    ProtoUnknownFieldsSwap_140213B40(&lhs->unknownFields, &rhs->unknownFields);
    u32 rhsCached = rhs->cachedSize;
    std::swap(lhs->cachedSize, rhs->cachedSize);
    return rhsCached;
}

// 0x1403C6B80 (397B)
void TelemetryDisconnectProtoInitDefaults() {
    if (g_disconnectInitOnce_142CB0361) {
        return;
    }
    g_disconnectInitOnce_142CB0361 = 1;

    u8 logBuf[72]{};
    i32 fin = 0;
    if (!ProtoIsStartupStarted_1403CD550()) {
        void* msg = ProtoLogCtor_w35_1403CC940(logBuf, 3, kDisconnectPbCc, 35);
        void* app = ProtoLogAppend_w35_1403CD170(
            msg, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        ProtoLogFinish_w35_1403CCB30(&fin, app);
        ProtoLogDtor_w35_1403CCA70(logBuf);
    }
    if (ProtoIsStartupComplete_1403CD540()) {
        void* msg = ProtoLogCtor_w35_1403CC940(logBuf, 3, kDisconnectPbCc, 36);
        void* app = ProtoLogAppend_w35_1403CD170(
            msg, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        ProtoLogFinish_w35_1403CCB30(&fin, app);
        ProtoLogDtor_w35_1403CCA70(logBuf);
    }

    ProtoVerifyVersion_1403CD950(2006001, 2006000, kDisconnectPbCc);
    u32 hash = ComputeFnv1aTagHash(kDisconnectPbCc);
    auto* defMsg = static_cast<ProtoDisconnectMsg*>(
        AllocTagged_w35_14020A0E0(sizeof(ProtoDisconnectMsg), 11, kDisconnectPbCc, hash, 39));
    if (defMsg) {
        defMsg->vtable = &g_disconnectVtable_1426AAF60;
        defMsg->unknownFields.length = 0;
        defMsg->unknownFields.data = defMsg->unknownFields.inlineBuf;
        defMsg->unknownFields.capFlags = static_cast<std::int64_t>(0x800000000000000FuLL);
        defMsg->unknownFields.inlineBuf[0] = '\0';
        ProtoDisconnectSharedCtor_1403C5C50(defMsg);
    }
    g_disconnectDefault_142CB0348 = defMsg;
    ProtoRegisterShutdown_1403CD570(&ProtoDisconnectShutdown_1403C6110);
}

// 0x1403C4140 (353B)
u32 TelemetryConnectSuccessProtoByteSize(void* msgObj) {
    auto* msg = static_cast<ProtoConnectSuccessMsg*>(msgObj);
    u32 total = 0;
    u32 bits = msg->hasBits;

    if ((bits & 0xFFu) != 0) {
        if ((bits & 0x01u) != 0) {
            total += ProtoStringWireSize(msg->str0, 1);
        }
        if ((msg->hasBits & 0x02u) != 0) {
            total += ProtoStringWireSize(msg->str1, 1);
        }
        if ((msg->hasBits & 0x04u) != 0) {
            total += ProtoStringWireSize(msg->str2, 1);
        }
        if ((msg->hasBits & 0x08u) != 0) {
            total += ProtoStringWireSize(msg->str3, 2);
        }
        if ((msg->hasBits & 0x10u) != 0) {
            u32 v = msg->val4;
            u32 sz = (v >= 0x80u) ? static_cast<u32>(ProtoVarintSize32Fallback_1403D0720(v)) : 1u;
            total += sz + 1;
        }
        if ((msg->hasBits & 0x20u) != 0) {
            u32 v = msg->val5;
            u32 sz = (v >= 0x80u) ? static_cast<u32>(ProtoVarintSize32Fallback_1403D0720(v)) : 1u;
            total += sz + 1;
        }
        if ((msg->hasBits & 0x40u) != 0) {
            total += static_cast<u32>(ProtoVarintSize64_1403D0760(msg->val6)) + 1;
        }
    }

    u32 finalSize = static_cast<u32>(msg->unknownFields.length) + total;
    msg->cachedSize = finalSize;
    return finalSize;
}

// 0x142194AE0 (259B)
u64 TactSlabPoolReleaseNode120(void* unusedCtx, void* nodePtr) {
    (void)unusedCtx;
    auto* node = static_cast<TactSlabNode120*>(nodePtr);
    MutexLock_w35_1404E0D10(&g_slab120Lock_1432AC960);

    TactSlabHeader976* owner = node->ownerSlab;
    if (owner && (--owner->activeCount == 0)) {
        TactSlabHeader976* prevSlab = nullptr;
        TactSlabHeader976* curSlab = g_slab120ListHead_1432AC958;
        while (curSlab != owner) {
            prevSlab = curSlab;
            curSlab = curSlab->nextSlab;
        }
        if (prevSlab) {
            prevSlab->nextSlab = curSlab->nextSlab;
        } else {
            g_slab120ListHead_1432AC958 = curSlab->nextSlab;
        }
        curSlab->nextSlab = nullptr;

        TactSlabNode120* prevFree = nullptr;
        TactSlabNode120* curFree = g_slab120FreeHead_1432AC590;
        while (curFree) {
            TactSlabNode120* nextFree = curFree->nextFree;
            if (curFree->ownerSlab == owner) {
                if (prevFree) {
                    prevFree->nextFree = nextFree;
                } else {
                    g_slab120FreeHead_1432AC590 = nextFree;
                }
                curFree->nextFree = nullptr;
            } else {
                prevFree = curFree;
            }
            curFree = nextFree;
        }
        FreeSized_w35_14020A260(owner, sizeof(TactSlabHeader976));
    } else {
        node->nextFree = g_slab120FreeHead_1432AC590;
        g_slab120FreeHead_1432AC590 = node;
    }
    return MutexUnlock_w35_1404E0D40(&g_slab120Lock_1432AC960);
}

// 0x1403B7930 (252B)
void* TelemetryMetricSetScalarDtor(void* msgObj, char deleteFlags) {
    auto* msg = static_cast<ProtoMetricSetMsg*>(msgObj);
    msg->vtable = g_metricSetVtable_1426AA300;

    for (i32 i = 0; i < msg->tagsField.totalSize; ++i) {
        ProtoScalarDtorObj* elem = msg->tagsField.elements[i];
        if (elem) {
            elem->vtable[0](elem, 1);
        }
    }
    FreePtr_w35_14020A400(msg->tagsField.elements);

    for (i32 i = 0; i < msg->metricsField.totalSize; ++i) {
        ProtoScalarDtorObj* elem = msg->metricsField.elements[i];
        if (elem) {
            elem->vtable[0](elem, 1);
        }
    }
    FreePtr_w35_14020A400(msg->metricsField.elements);

    if (msg->unknownFields.capFlags >= 0) {
        FreeMem_w35_14020B190(msg->unknownFields.data, ".D", 0xFFFFFFFAu);
    }
    ProtoMessageLiteBaseDtor_1403CE0B0(msg);
    if ((deleteFlags & 1) != 0) {
        FreeSized_w35_14020A260(msg, sizeof(ProtoMetricSetMsg));
    }
    return msg;
}

// 0x1425724D0 (243B)
u64 BnlStdNetInsertPollEntry(void* vecObj, u64 insertAddr, const u64* tagValPtr, void** handleInOut) {
    auto* vecBasePtr = static_cast<u64*>(vecObj);
    u64 relOffset = insertAddr - *vecBasePtr;

    PollInsertRange range{};
    PollVecMakeRoom_142577CF0(vecObj, &range, insertAddr, 1);

    auto* newHandle = static_cast<PollRefHandle*>(*handleInOut);
    *handleInOut = nullptr;

    if (range.first == range.second) {
        if (range.second) {
            range.second->handle = newHandle;
            range.second->tagVal = *tagValPtr;
        }
    } else {
        range.first->tagVal = *tagValPtr;
        PollRefHandle* prev = range.first->handle;
        if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
            prev->vtable[0](prev, 1);
        }
        range.first->handle = newHandle;
    }

    return *vecBasePtr + (relOffset & ~0xFuLL);
}

// 0x1421517F0 (242B)
u32 TactDynamicStorageWriteSegment(void* storageObj, i32 payloadArg, u64 offset, u32 byteLen) {
    auto* storage = static_cast<TactDynamicStorageHost*>(storageObj);
    if (storage->closedFlag) {
        return 5;
    }

    i32 segIndex = 0;
    if (!TactDynamicStorageValidateSpanSegment_w35(storage, offset, byteLen, &segIndex)) {
        return 10;
    }
    if (byteLen == 0) {
        return 0;
    }

    u32 err = 0;
    MutexLock_w35_1404E0D10(&storage->mutexWord);
    i32 lruErr = 0;
    void* segObj = TactStorageLruAcquireSeg_142155FC0(
        storage->lruCache, segIndex, storage->segmentSize, 1, &lruErr);
    if (!segObj) {
        err = 8;
    } else {
        i32 written = 0;
        u32 segOff = static_cast<u32>(offset) & static_cast<u32>(storage->segmentMask);
        if (TactStorageSegWrite_1421561C0(static_cast<u8*>(segObj) + 8, payloadArg, byteLen, segOff, &written) != 0 ||
            static_cast<u32>(written) != byteLen) {
            err = 8;
        }
    }
    MutexUnlock_w35_1404E0D40(&storage->mutexWord);
    return err;
}

// 0x1403B7A30 (236B)
void* TelemetryMetricScalarDtor(void* msgObj, char deleteFlags) {
    TelemetryMetricDtor(msgObj);
    if ((deleteFlags & 1) != 0) {
        FreeSized_w35_14020A260(msgObj, sizeof(ProtoMetricMsg));
    }
    return msgObj;
}

// 0x1421BFB40 (221B)
u64 TactArchiveComponentLogInitStep(void* cbObj, u8 isPatch, u64 stepCur, u64 stepTotal) {
    TactLogRec512 logRec{};
    logRec.fmt = "Initialization step of ArchiveComponent(patch: %d) - %d/%d";
    logRec.textBuf = logRec.inlineBuf;
    logRec.capacity = 512;
    logRec.severity = 1;
    logRec.category = "ArchiveComponent";
    TactLogBegin_w35_1403DF830(&logRec, kArchiveCompSrc, 57);
    void* s = BnlDiagAppendBoolText(&logRec, static_cast<char>(isPatch));
    s = TactLogAppendI64_1403DDE50(s, stepCur);
    TactLogAppendI64_1403DDE50(s, stepTotal);
    TactLogEnd_w35_1403DFB00(&logRec);
    u64 res = TactLogFlush_w35_1403DDFD0(&logRec);
    if (cbObj) {
        auto* cb = static_cast<ArchiveInitStepCb*>(cbObj);
        return cb->vtable[0](cb, isPatch, stepCur, stepTotal);
    }
    return res;
}

// 0x142560660 (207B)
void* BnlHttpConnectionCtor(
    void* connObj,
    const void* endpointInfo,
    const void* fetcherHost,
    void* ownerCtx,
    char useTls) {
    auto* conn = static_cast<BnlHttpConnObj*>(connObj);
    auto* host = static_cast<const HttpFetcherHostCfg*>(fetcherHost);

    conn->vtable = g_httpConnVtable_14297B260;
    conn->refCount = 0;
    std::memcpy(conn->endpointBytes, endpointInfo, 28);
    HttpParserInit_14212BEE0(conn->parserState, 0, 0, host->bufferConfig, 0, 0, 0, 0);
    conn->useTls = useTls;
    conn->listA.next = &conn->listA;
    conn->listA.prev = &conn->listA;
    conn->listA.count = 0;
    conn->listB.next = &conn->listB;
    conn->listB.prev = &conn->listB;
    conn->listB.count = 0;
    conn->ownerCtx = ownerCtx;
    for (u64& w : conn->stateWords) {
        w = 0;
    }
    return conn;
}

// 0x1403DEB00 (207B)
void* BnlDiagAppendBoolText(void* logBuf, char value) {
    auto* buf = static_cast<DiagStrBufObj*>(logBuf);
    TactLogAdvance_w35_1403DE060(buf);
    const char* text = value ? "true" : "false";
    u64 textLen = std::strlen(text);
    char* writePtr = buf->textBuf + buf->length;
    char* endPtr = buf->textBuf + buf->capacity;
    for (u64 i = 0; i < textLen && text[i] != '\0'; ++i) {
        if (writePtr < endPtr) {
            *writePtr++ = text[i];
        }
    }
    buf->length = static_cast<u64>(writePtr - buf->textBuf);
    return buf;
}

// 0x1403B7790 (194B)
u64 TelemetryMetricDtor(void* msgObj) {
    auto* msg = static_cast<ProtoMetricMsg*>(msgObj);
    msg->vtable = g_metricVtable_1426AA240;

    if (msg->nameStr && msg->nameStr != g_emptyProtoStr_w35_142CB0408) {
        if (msg->nameStr->capFlags >= 0) {
            FreeMem_w35_14020B190(msg->nameStr->data, ".D", 0xFFFFFFFAu);
        }
        FreeSized_w35_14020A260(msg->nameStr, sizeof(ProtoStr40));
    }

    for (i32 i = 0; i < msg->tagsField.totalSize; ++i) {
        ProtoScalarDtorObj* elem = msg->tagsField.elements[i];
        if (elem) {
            elem->vtable[0](elem, 1);
        }
    }
    FreePtr_w35_14020A400(msg->tagsField.elements);

    if (msg->unknownFields.capFlags >= 0) {
        FreeMem_w35_14020B190(msg->unknownFields.data, ".D", 0xFFFFFFFAu);
    }
    ProtoMessageLiteBaseDtor_1403CE0B0(msg);
    return reinterpret_cast<u64>(msg);
}

// 0x14218EDB0 (126B)
u64 TactEncoderCryptResetState(void* encoderObj) {
    auto* enc = static_cast<TactEncoderCryptObj*>(encoderObj);
    if (!enc->activeFlag) {
        return 0;
    }
    u64 result = 0;
    if (enc->cipherMode == 1 || enc->cipherMode == 2) {
        result = TactEncoderCryptResetMode12_1421A18F0(enc);
    } else if (enc->cipherMode == 3) {
        TactEncoderCryptBuffer* buf = enc->cryptBuf;
        enc->cryptBuf = nullptr;
        if (buf) {
            if (buf->subContext) {
                TactEncoderCryptFreeSubCtx_14218DBE0();
            }
            FreeSized_w35_14020A260(buf, sizeof(TactEncoderCryptBuffer));
        }
    }
    enc->activeFlag = 0;
    return result;
}

} // namespace wow
