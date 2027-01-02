// Clean Tier 1 bnet reconstruction: buffered TLS/compression ring-stream pump and context initializer.

#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct BnetRingStreamState {
    u32 activeMode;
    u8 pad04[0x18];
    u32 streamStatus;
    u8 pad20[0x2AD8];
    u32 ringReadPos;
    u32 ringAvail;
    u32 flushPending;
    u32 finishedFlag;
    u32 maxChunkMode;
    u8 ringBuffer[0x8000];
    i32 lastCodecResult;
};
static_assert(offsetof(BnetRingStreamState, streamStatus) == 0x1C, "streamStatus");
static_assert(offsetof(BnetRingStreamState, ringReadPos) == 0x2AF8, "ringReadPos");
static_assert(offsetof(BnetRingStreamState, ringBuffer) == 0x2B0C, "ringBuffer");
static_assert(offsetof(BnetRingStreamState, lastCodecResult) == 0xAB0C, "lastCodecResult");

using BnetAllocFn = void* (*)(void* ctx, std::size_t count, std::size_t size);
using BnetFreeFn = void (*)(void* ctx, void* ptr);

struct BnetRingStream {
    u8* nextIn;
    u32 availIn;
    u32 totalIn;
    u8* nextOut;
    u32 availOut;
    u32 totalOut;
    void* opaque;
    BnetRingStreamState* state;
    BnetAllocFn allocFn;
    BnetFreeFn freeFn;
    void* allocCtx;
    u32 reserved48;
    u32 lastStatus;
    u32 reserved50;
};
static_assert(offsetof(BnetRingStream, state) == 0x28, "state");
static_assert(offsetof(BnetRingStream, allocFn) == 0x30, "allocFn");
static_assert(offsetof(BnetRingStream, allocCtx) == 0x40, "allocCtx");
static_assert(offsetof(BnetRingStream, lastStatus) == 0x4C, "lastStatus");

struct BnetDefaultHeapVtable {
    void* slot0;
    void* (*alloc)(void* self, std::size_t bytes);
};

extern BnetDefaultHeapVtable* g_bnetDefaultHeap;                // 0x14329A670
extern "C" void* BnetDefaultAllocThunk(void* ctx, std::size_t n, std::size_t sz); // 0x141D84EE0
extern "C" void BnetDefaultFreeThunk(void* ctx, void* ptr);     // 0x141D84F00
extern "C" i32 BnetCodecProcess(
    BnetRingStreamState* state,
    u8* inPtr,
    u64* inAvail,
    u8* ringBase,
    u8* ringWrite,
    u64* outAvail,
    u32 flags);                                                 // 0x141D8A0E0

// 0x141D85C00 (837B)
i32 PumpBnetRingStream(BnetRingStream* stream, i32 flushMode) {
    if (stream == nullptr || stream->state == nullptr) {
        return -2;
    }
    BnetRingStreamState* state = stream->state;
    const u32 mode = (flushMode == 1) ? 2u : static_cast<u32>(flushMode);
    if ((mode & 0xFFFFFFF9u) != 0 || mode == 6u) {
        return -2;
    }

    const u32 initialIn = stream->availIn;
    const u32 prevFlush = state->flushPending;
    state->flushPending = 0;
    const u32 baseFlags = (state->maxChunkMode > 0) ? 9u : 8u;

    if (state->lastCodecResult < 0) {
        return -3;
    }
    if (state->finishedFlag != 0 && mode != 4u) {
        return -2;
    }
    state->finishedFlag |= (mode == 4u) ? 1u : 0u;

    if (mode == 4u && prevFlush != 0) {
        u64 inAvail = stream->availIn;
        u64 outAvail = stream->availOut;
        const i32 rc = BnetCodecProcess(state, stream->nextIn, &inAvail, stream->nextOut, stream->nextOut, &outAvail, baseFlags | mode);
        state->lastCodecResult = rc;
        const u32 consumed = static_cast<u32>(inAvail);
        const u32 produced = static_cast<u32>(outAvail);
        stream->availIn -= consumed;
        stream->totalIn += consumed;
        stream->nextIn += consumed;
        stream->availOut -= produced;
        stream->totalOut += produced;
        stream->nextOut += produced;
        stream->lastStatus = state->streamStatus;
        if (rc < 0) {
            return -3;
        }
        if (rc != 0) {
            state->lastCodecResult = -1;
            return -5;
        }
        return 1;
    }

    const u32 codecFlags = (mode == 4u) ? baseFlags : (baseFlags | 2u);
    if (state->ringAvail == 0) {
        for (;;) {
            u64 inAvail = stream->availIn;
            u64 outAvail = 0x8000u - state->ringReadPos;
            const i32 rc = BnetCodecProcess(state, stream->nextIn, &inAvail,
                                            state->ringBuffer, state->ringBuffer + state->ringReadPos,
                                            &outAvail, codecFlags);
            state->lastCodecResult = rc;
            const u32 consumed = static_cast<u32>(inAvail);
            stream->availIn -= consumed;
            stream->totalIn += consumed;
            stream->nextIn += consumed;
            stream->lastStatus = state->streamStatus;
            state->ringAvail = static_cast<u32>(outAvail);

            const u32 copyLen = (state->ringAvail < stream->availOut) ? state->ringAvail : stream->availOut;
            std::memcpy(stream->nextOut, state->ringBuffer + state->ringReadPos, copyLen);
            stream->nextOut += copyLen;
            stream->availOut -= copyLen;
            stream->totalOut += copyLen;
            state->ringReadPos = (state->ringReadPos + copyLen) & 0x7FFFu;
            state->ringAvail -= copyLen;

            if (rc < 0) {
                return -3;
            }
            if (rc == 1 && initialIn == 0) {
                state->lastCodecResult = -1;
                return -5;
            }
            if (mode == 4u) {
                if (rc == 0) {
                    return (state->ringAvail != 0) ? -5 : 1;
                }
                if (stream->availOut == 0) {
                    state->lastCodecResult = -1;
                    return -5;
                }
            } else {
                if (rc == 0) {
                    return (state->ringAvail == 0) ? 1 : 0;
                }
                if (stream->availIn == 0 || stream->availOut == 0 || state->ringAvail != 0) {
                    return 0;
                }
            }
        }
    }

    const u32 copyLen = (state->ringAvail < stream->availOut) ? state->ringAvail : stream->availOut;
    std::memcpy(stream->nextOut, state->ringBuffer + state->ringReadPos, copyLen);
    stream->nextOut += copyLen;
    stream->availOut -= copyLen;
    stream->totalOut += copyLen;
    state->ringReadPos = (state->ringReadPos + copyLen) & 0x7FFFu;
    state->ringAvail -= copyLen;
    if (state->lastCodecResult == 0 && state->ringAvail == 0) {
        return 1;
    }
    return 0;
}

// 0x141D85F50 (207B)
i32 InitBnetRingStream(BnetRingStream* stream) {
    if (stream == nullptr) {
        return -2;
    }
    stream->reserved48 = 0;
    stream->opaque = nullptr;
    stream->totalIn = 0;
    stream->totalOut = 0;
    stream->reserved50 = 0;
    if (stream->allocFn == nullptr) {
        stream->allocFn = &BnetDefaultAllocThunk;
    }
    if (stream->freeFn == nullptr) {
        stream->freeFn = &BnetDefaultFreeThunk;
    }
    BnetRingStreamState* state = nullptr;
    if (stream->allocFn == &BnetDefaultAllocThunk) {
        state = static_cast<BnetRingStreamState*>(g_bnetDefaultHeap->alloc(g_bnetDefaultHeap, sizeof(BnetRingStreamState)));
    } else {
        state = static_cast<BnetRingStreamState*>(stream->allocFn(stream->allocCtx, 1u, sizeof(BnetRingStreamState)));
    }
    if (state == nullptr) {
        return -4;
    }
    stream->state = state;
    state->activeMode = 0;
    state->ringReadPos = 0;
    state->ringAvail = 0;
    state->flushPending = 1;
    state->finishedFlag = 0;
    state->maxChunkMode = 15;
    state->lastCodecResult = 1;
    return 0;
}
