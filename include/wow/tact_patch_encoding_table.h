#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TactEncKey24 {
    uint8_t length;
    uint8_t bytes[23];
};
static_assert(sizeof(TactEncKey24) == 24, "TactEncKey24 size mismatch");

struct TactEncKey16 {
    uint8_t bytes[16];
};
static_assert(sizeof(TactEncKey16) == 16, "TactEncKey16 size mismatch");

struct TactEncPatchManifest {
    uint8_t pad00[8];
    int32_t refCount;               // +0x08
    uint8_t pad0C[12];
    TactEncKey24 manifestKey;       // +0x18
    TactEncKey24 newCKey;           // +0x30
    TactEncKey24 newEKey;           // +0x48
    uint32_t newCSize;              // +0x60
    uint32_t newESize;              // +0x64
    uint64_t newExtra;              // +0x68
};
static_assert(offsetof(TactEncPatchManifest, refCount) == 8, "refCount offset mismatch");
static_assert(offsetof(TactEncPatchManifest, manifestKey) == 24, "manifestKey offset mismatch");
static_assert(offsetof(TactEncPatchManifest, newCKey) == 48, "newCKey offset mismatch");
static_assert(offsetof(TactEncPatchManifest, newEKey) == 72, "newEKey offset mismatch");
static_assert(offsetof(TactEncPatchManifest, newCSize) == 96, "newCSize offset mismatch");
static_assert(offsetof(TactEncPatchManifest, newESize) == 100, "newESize offset mismatch");

struct TactEncBuildDesc {
    uint8_t prefix[288];            // +0x000
    TactEncKey24 encodingCKey;      // +0x120
    TactEncKey24 encodingEKey;      // +0x138
    uint8_t tail[152];              // +0x150 (total 488 bytes)
};
static_assert(offsetof(TactEncBuildDesc, encodingCKey) == 288, "encodingCKey offset mismatch");
static_assert(offsetof(TactEncBuildDesc, encodingEKey) == 312, "encodingEKey offset mismatch");
static_assert(sizeof(TactEncBuildDesc) == 488, "TactEncBuildDesc size mismatch");

struct TactEncQueryRequest {
    int32_t opCode;                 // +0x00 (8=size, 4=data, 12=residency)
    TactEncKey24 key;               // +0x04
    uint8_t pad1C[4];
    uint64_t rangeStart;            // +0x20
    uint64_t rangeLength;           // +0x28
    uint64_t field30;               // +0x30
    uint64_t field38;               // +0x38
    uint64_t field40;               // +0x40
    uint32_t flags48;               // +0x48
    uint32_t pad4C;
    uint64_t field50;               // +0x50
};
static_assert(offsetof(TactEncQueryRequest, rangeStart) == 0x20, "rangeStart offset mismatch");
static_assert(offsetof(TactEncQueryRequest, flags48) == 0x48, "flags48 offset mismatch");

struct TactEncQueryResult {
    uint32_t statusCode;            // +0x00
    uint32_t pad04[3];
    uint64_t resolvedSize;          // +0x10
    uint64_t extra;                 // +0x18
};

struct TactEncStorageVtable {
    void* slots[3];
    TactEncQueryResult* (*Query)(void* self, TactEncQueryResult* out, TactEncQueryRequest* req); // +0x18
};

struct TactEncStorage {
    TactEncStorageVtable* vtable;
};

struct TactEncContainer {
    uint8_t pad00[24];
    TactEncStorage* storage;        // +0x18
};
static_assert(offsetof(TactEncContainer, storage) == 24, "storage offset mismatch");

struct TactEncCreateParams {
    TactEncBuildDesc* buildDesc;    // +0x00 (a2[0])
    uint64_t field08;               // +0x08 (a2[1])
    TactEncContainer* container;    // +0x10 (a2[2])
    uint64_t field18;               // +0x18 (a2[3])
    uint64_t field20;               // +0x20 (a2[4])
    uint8_t flag28;                 // +0x28
    uint8_t flag29;                 // +0x29
    uint8_t enableEncodingPatch;    // +0x2A (42)
    uint8_t flag2B;                 // +0x2B
    uint32_t pad2C;
    uint64_t field30;               // +0x30 (a2[6])
};
static_assert(offsetof(TactEncCreateParams, container) == 16, "container offset mismatch");
static_assert(offsetof(TactEncCreateParams, enableEncodingPatch) == 42, "enableEncodingPatch offset mismatch");

struct TactEncPatchCandidate {
    TactEncKey24 baseEKey;          // +0x00
    uint8_t extra[48];              // +0x18
};
static_assert(sizeof(TactEncPatchCandidate) == 72, "TactEncPatchCandidate size mismatch");

struct TactEncTempAccess {
    void* optionalWrapper;          // +0x00
    TactEncPatchManifest* manifest; // +0x08
    void* encodingService;          // +0x10
    TactEncStorage* patchStorage;   // +0x18
};

struct TactEncLogBuf {
    uint64_t header[5];             // +0x00
    int32_t level;                  // +0x28
    uint32_t pad2C;
    const char* category;           // +0x30
    char storage[512];              // +0x38
};

struct TactEncOptionalObj {
    void* vtable;
};

struct TactEncPatchEnv {
    TactEncKey16 defaultResidencyMask;
    void* optionalVtable;

    void (*LogBegin)(TactEncLogBuf* buf, const char* file, int64_t line);
    TactEncLogBuf* (*LogAppendKey)(TactEncLogBuf* buf, const TactEncKey24* key);
    void (*LogAppendError)(TactEncLogBuf* buf, uint32_t errCode);
    void (*LogFinish)(TactEncLogBuf* buf);
    void (*LogFlush)(TactEncLogBuf* buf);

    uint64_t (*FindPatchCandidates)(
        TactEncPatchManifest* manifest,
        const TactEncKey24* targetCKey,
        TactEncPatchCandidate outCandidates[16],
        uint64_t* targetSizeHint);
    void (*InitTempAccess)(TactEncTempAccess* temp);
    void (*DestroyTempAccess)(TactEncTempAccess* temp);
    void* (*AllocTracked)(uint32_t size, uint32_t tag, uint32_t filePtrLow, uint32_t hash, uint32_t line);
    void (*DestroyOptionalObj)(TactEncOptionalObj* obj, int64_t deleteFlags);
    uint32_t (*DecodeBaseEncodingKey)(
        const TactEncPatchCandidate* baseCandidate,
        uint64_t baseEncodedSize,
        TactEncKey24* outBaseCKey,
        uint64_t* outBaseCSize,
        TactEncStorage* storage,
        uint64_t flags);
    uint32_t (*CreateTempAccessComponent)(TactEncTempAccess* temp, const TactEncCreateParams* params);
    void* (*GetEncodingHandler)(void* encodingService);
    bool (*RegisterEncodingMapping)(
        void* handler,
        const TactEncKey24* cKey,
        const TactEncKey24* eKey,
        uint64_t cSize,
        uint64_t eSize,
        uint64_t extra);
};

uint64_t TactAccessComponentPatchEncodingTable(
    TactEncPatchManifest* manifest,
    const TactEncCreateParams* params,
    const TactEncPatchEnv* env);

} // namespace wow
