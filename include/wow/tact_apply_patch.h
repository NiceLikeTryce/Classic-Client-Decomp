#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TactApplyKey24 {
    uint8_t bytes[24];
};
static_assert(sizeof(TactApplyKey24) == 24, "TactApplyKey24 size mismatch");

struct TactApplyKey16 {
    uint8_t bytes[16];
};
static_assert(sizeof(TactApplyKey16) == 16, "TactApplyKey16 size mismatch");

struct TactPatchResidencyRequest {
    int32_t opCode;                 // +0x00 (12 = ensure residency, 2 = evict)
    TactApplyKey24 key;             // +0x04
    uint8_t pad1C[4];               // +0x1C
    TactApplyKey16 defaultMask;     // +0x20
    uint64_t field30;               // +0x30
    uint64_t field38;               // +0x38
    uint64_t field40;               // +0x40
    uint32_t flags48;               // +0x48
    uint32_t pad4C;
    uint64_t field50;               // +0x50
};
static_assert(offsetof(TactPatchResidencyRequest, key) == 0x04, "key offset mismatch");
static_assert(offsetof(TactPatchResidencyRequest, defaultMask) == 0x20, "defaultMask offset mismatch");
static_assert(offsetof(TactPatchResidencyRequest, flags48) == 0x48, "flags48 offset mismatch");

struct TactPatchResidencyResult {
    uint32_t statusCode;            // +0x00
    uint32_t pad04[3];
    uint64_t resolvedSize;          // +0x10
    uint64_t extraInfo;             // +0x18
};
static_assert(offsetof(TactPatchResidencyResult, resolvedSize) == 0x10, "resolvedSize offset mismatch");

struct TactPatchServiceVtable {
    void* slot00;
    void (*AddRef)(void* self);     // +0x08
    void (*Release)(void* self);    // +0x10
    TactPatchResidencyResult* (*Request)(void* self, TactPatchResidencyResult* out, TactPatchResidencyRequest* req); // +0x18
};
static_assert(offsetof(TactPatchServiceVtable, AddRef) == 0x08, "AddRef offset mismatch");
static_assert(offsetof(TactPatchServiceVtable, Release) == 0x10, "Release offset mismatch");
static_assert(offsetof(TactPatchServiceVtable, Request) == 0x18, "Request offset mismatch");

struct TactPatchService {
    TactPatchServiceVtable* vtable;
};

struct TactPatchRefCountedVtable {
    void (*Destroy)(void* self, int64_t deleteFlags);   // +0x00
    void (*AddRef)(void* self);                         // +0x08
    void (*Release)(void* self);                        // +0x10
};

struct TactPatchRefCounted {
    TactPatchRefCountedVtable* vtable;  // +0x00
    int32_t refCount;                   // +0x08
    uint32_t pad0C;
};
static_assert(offsetof(TactPatchRefCounted, refCount) == 0x08, "refCount offset mismatch");

struct TactPatchChunkReader {
    void* vtable;                       // +0x00
    int32_t refCount;                   // +0x08
    uint32_t pad0C;
    TactApplyKey24 key;                 // +0x10
    uint8_t pad28[64];
    TactPatchService* service;          // +0x68
    int64_t cursorOffset;               // +0x70
    uint64_t field78;                   // +0x78
    uint32_t field80;                   // +0x80
    uint32_t pad84;
    uint8_t decoderState[48];           // +0x88
    uint32_t fieldB8;                   // +0xB8
    uint8_t flagBC;                     // +0xBC
    uint8_t flagBD;                     // +0xBD
    uint16_t padBE;
};
static_assert(offsetof(TactPatchChunkReader, service) == 0x68, "service offset mismatch");
static_assert(offsetof(TactPatchChunkReader, decoderState) == 0x88, "decoderState offset mismatch");
static_assert(offsetof(TactPatchChunkReader, flagBC) == 0xBC, "flagBC offset mismatch");
static_assert(sizeof(TactPatchChunkReader) == 192, "TactPatchChunkReader size mismatch");

struct TactPatchStreamAdapter {
    TactPatchRefCountedVtable* vtable;  // +0x00
    int64_t refCount;                   // +0x08
    TactPatchRefCounted* innerStream;   // +0x10
    TactApplyKey24 key;                 // +0x18
    uint64_t totalSize;                 // +0x30
    uint64_t tailState;                 // +0x38
};
static_assert(offsetof(TactPatchStreamAdapter, innerStream) == 0x10, "innerStream offset mismatch");
static_assert(offsetof(TactPatchStreamAdapter, totalSize) == 0x30, "totalSize offset mismatch");
static_assert(sizeof(TactPatchStreamAdapter) == 64, "TactPatchStreamAdapter size mismatch");

struct TactPatchLogBuffer {
    uint64_t header[5];                 // +0x00
    int32_t level;                      // +0x28
    uint32_t pad2C;
    const char* category;               // +0x30
    char storage[512];                  // +0x38
};
static_assert(offsetof(TactPatchLogBuffer, level) == 0x28, "level offset mismatch");
static_assert(offsetof(TactPatchLogBuffer, category) == 0x30, "category offset mismatch");

struct TactPatchBaseChunkInit {
    TactApplyKey24 key;                 // +0x00
    uint64_t size;                      // +0x18
    TactPatchService* service;          // +0x20
    uint8_t flag28;                     // +0x28
    uint8_t flag29;                     // +0x29
    uint8_t flag2A;                     // +0x2A
    uint8_t pad2B[5];
};

struct TactPatchStreamConfig {
    TactApplyKey24 targetKey;           // +0x00
    uint64_t targetSize;                // +0x18
    TactApplyKey24 baseOrEKey;          // +0x20
    uint64_t encodedSize;               // +0x38
    char* specBuf;                      // +0x40
    int64_t specLen;                    // +0x48
    int64_t specCapFlags;               // +0x50
    char inlineSpec[16];                // +0x58
    TactPatchRefCounted* chunkReader;   // +0x68
    TactApplyKey16 extraFlags;          // +0x70
};
static_assert(offsetof(TactPatchStreamConfig, specBuf) == 0x40, "specBuf offset mismatch");
static_assert(offsetof(TactPatchStreamConfig, chunkReader) == 0x68, "chunkReader offset mismatch");

struct TactPatchReadStream {
    TactPatchRefCounted* adapter;       // +0x00
    uint64_t fields[4];                 // +0x08
    void* auxState;                     // +0x28
};
static_assert(offsetof(TactPatchReadStream, auxState) == 0x28, "auxState offset mismatch");

struct TactPatchWriteStream {
    TactPatchRefCounted* adapter;       // +0x00
    uint64_t fields[8];                 // +0x08
    void* heapBuf;                      // +0x48
    void* auxState;                     // +0x50
};
static_assert(offsetof(TactPatchWriteStream, heapBuf) == 0x48, "heapBuf offset mismatch");
static_assert(offsetof(TactPatchWriteStream, auxState) == 0x50, "auxState offset mismatch");

struct TactApplyPatchParams {
    TactPatchService* baseService;      // +0x00 (a1[0])
    TactPatchService* patchService;     // +0x08 (a1[1])
    TactApplyKey24 targetCKey;          // +0x10 (a1[2..4])
    uint64_t targetSize;                // +0x28 (a1[5])
    TactApplyKey24 targetEKey;          // +0x30 (a1[6..8])
    uint64_t targetEncodedSize;         // +0x48 (a1[9])
    const char* targetSpec;             // +0x50 (a1[10])
    TactApplyKey24 baseKey;             // +0x58 (a1[11..13])
    uint64_t baseSize;                  // +0x70 (a1[14])
    TactApplyKey24 patchKey;            // +0x78 (a1[15..17])
    uint64_t reserved90;                // +0x90 (a1[18])
    TactApplyKey16 extraConfig;         // +0x98 (a1[19..20])
    uint64_t maxPatchWindow;            // +0xA8 (a1[21])
};
static_assert(offsetof(TactApplyPatchParams, targetCKey) == 0x10, "targetCKey offset mismatch");
static_assert(offsetof(TactApplyPatchParams, targetEKey) == 0x30, "targetEKey offset mismatch");
static_assert(offsetof(TactApplyPatchParams, baseKey) == 0x58, "baseKey offset mismatch");
static_assert(offsetof(TactApplyPatchParams, patchKey) == 0x78, "patchKey offset mismatch");
static_assert(offsetof(TactApplyPatchParams, maxPatchWindow) == 0xA8, "maxPatchWindow offset mismatch");

struct TactApplyPatchEnv {
    TactApplyKey16 defaultResidencyMask;
    void* chunkReaderVtable;
    TactPatchRefCountedVtable* streamAdapterVtable;
    const char* shortFreeTag;

    void (*LogBegin)(TactPatchLogBuffer* buf, const char* file, int64_t line);
    TactPatchLogBuffer* (*LogAppendKey)(TactPatchLogBuffer* buf, const TactApplyKey24* key);
    TactPatchLogBuffer* (*LogAppendUint64)(TactPatchLogBuffer* buf, uint64_t value);
    const char* (*ErrorCodeToString)(uint32_t errorCode);
    void (*LogAppendStr)(TactPatchLogBuffer* buf, const char* str);
    void (*LogFinish)(TactPatchLogBuffer* buf);
    void (*LogFlush)(TactPatchLogBuffer* buf);

    void* (*AllocChunkReader)(size_t size);
    void (*InitDecoderState)(void* decoderState);
    void (*BindChunkReader)(TactPatchChunkReader* reader, const TactPatchBaseChunkInit* init);
    void* (*AllocStreamFromFreelist)(size_t size);
    TactPatchRefCounted* (*ConstructStream)(void* mem, TactPatchStreamConfig* cfg);
    void* (*AllocTracked)(uint32_t size, uint32_t tag, uint32_t filePtrLow, uint32_t hash, uint32_t line);
    void (*InitAdapterTail)(void* tailPtr);
    void (*CopySpecString)(char** bufPtr, const char* spec);
    void (*OpenReadStream)(TactPatchReadStream* out, void* adapterPtr, const TactApplyKey24* key, uint64_t flags);
    void (*OpenPatchReadStream)(TactPatchReadStream* out, void* servicePtr, const TactApplyKey24* key, uint64_t flags);
    void (*ValidatePatchHeader)(TactPatchReadStream* patchStream, uint32_t* outStatus);
    void (*OpenWriteStream)(TactPatchWriteStream* out, void* adapterPtr, const TactApplyKey24* targetCKey);
    void (*ExecutePatchMerge)(
        uint32_t* outStatus,
        TactPatchReadStream* baseStream,
        TactPatchReadStream* patchStream,
        TactPatchWriteStream* targetStream,
        uint64_t chunkWindowSize,
        uint64_t effectiveBaseSize,
        uint64_t extraFlags);

    void (*DestroyAuxState)(void* auxState);
    void (*FreeSized)(void* ptr, size_t size);
    void (*FreeHeapBuf)(void* ptr);
    void (*FreeStringBuf)(void* ptr, const char* tag, uint64_t line);
};

uint32_t TactApplyPatchExecute(TactApplyPatchParams* params, const TactApplyPatchEnv* env);

} // namespace wow
