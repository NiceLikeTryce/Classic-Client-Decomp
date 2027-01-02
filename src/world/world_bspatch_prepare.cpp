// Clean Tier 2 world reconstruction: tact_core BsPatchFile output buffer prepare.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct BsPatchStreamVtbl {
    void* slot00;
    void* slot08;
    void* slot10;
    i32* (*Submit)(void* self, void* outResult, const void* req);
};

struct BsPatchStream {
    BsPatchStreamVtbl* vtable;
};

struct BsPatchRequest {
    u32 version;
    u8 headerBytes[0x10];
    u64 offset18;
    u64 reserved20;
    u64 reserved28;
    u64 targetSize;
    u64 reserved38;
    u64 reserved40;
    u32 reserved48;
    u32 pad4C;
    void* userCtx;
};
static_assert(offsetof(BsPatchRequest, headerBytes) == 0x04, "headerBytes");
static_assert(offsetof(BsPatchRequest, targetSize) == 0x30, "targetSize");
static_assert(offsetof(BsPatchRequest, userCtx) == 0x50, "userCtx");

struct BsPatchFileState {
    BsPatchStream* stream;
    u8 headerBytes[0x10];
    u64 offset18;
    u64 targetSize;
    u64 pad28;
    u64 outCapacity;
    u64 pad38;
    void* activeBuffer;
    void* ownedBuffer;
    void* userCtx;
    u64 errorState;
    u64 externalCapacity;
    void* externalBuffer;
};
static_assert(offsetof(BsPatchFileState, outCapacity) == 0x30, "outCapacity");
static_assert(offsetof(BsPatchFileState, activeBuffer) == 0x40, "activeBuffer");
static_assert(offsetof(BsPatchFileState, ownedBuffer) == 0x48, "ownedBuffer");
static_assert(offsetof(BsPatchFileState, externalBuffer) == 0x68, "externalBuffer");

extern const char g_bsPatchSourceFile[];

extern "C" void* blz_alloc_tagged_14020a0e0(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash); // 0x14020ACE0

extern "C" void blz_free_14020a400(void* ptr); // 0x14020B000

static inline u32 HashBsPatchSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x14218A820 (331B)
i32 PrepareBsPatchBuffer(BsPatchFileState* state, u64 targetSize, u64 allocSize) {
    if (state->externalBuffer != nullptr &&
        state->errorState == 0 &&
        state->externalCapacity >= targetSize) {
        state->outCapacity = state->externalCapacity;
        state->activeBuffer = state->externalBuffer;
    } else if (allocSize != 0) {
        state->outCapacity = allocSize;
        const u32 tagHash = HashBsPatchSourceFnv1a(g_bsPatchSourceFile);
        void* newBuf = blz_alloc_tagged_14020a0e0(allocSize, 0xBu, g_bsPatchSourceFile, 0x49u, tagHash);
        void* oldBuf = state->ownedBuffer;
        state->ownedBuffer = newBuf;
        if (oldBuf != nullptr) {
            blz_free_14020a400(oldBuf);
            newBuf = state->ownedBuffer;
        }
        state->activeBuffer = newBuf;
    }

    BsPatchStream* stream = state->stream;
    if (stream == nullptr) {
        return 0;
    }

    state->targetSize = targetSize;
    BsPatchRequest req{};
    req.version = 1u;
    for (std::size_t i = 0; i < sizeof(req.headerBytes); ++i) {
        req.headerBytes[i] = state->headerBytes[i];
    }
    req.offset18 = state->offset18;
    req.targetSize = targetSize;
    req.userCtx = state->userCtx;

    u8 resultBuf[0x20]{};
    i32* status = stream->vtable->Submit(stream, resultBuf, &req);
    return *status;
}
