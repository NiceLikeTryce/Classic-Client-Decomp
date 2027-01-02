#include "wow/sound.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_1404FFA10(void* dst, int32_t val, size_t size);                                                                      // 0x1404FFA10
void sub_141C97A20(void* allocator, void* ptr, const char* file, uint32_t line);                                              // 0x141C97A20
void* sub_141C978C0(void* allocator, uint32_t size, const char* file, uint32_t line, uint32_t flags);                         // 0x141C978C0
void* sub_141C97500(void* allocator, uint32_t size, const char* file, uint32_t line, uint32_t flags, uint8_t zero);           // 0x141C97500
void sub_141C8F160(void* owner);                                                                                              // 0x141C8F160
int32_t sub_141CA1280(void* thread);                                                                                          // 0x141CA1280
int32_t sub_141CA0510(void* sem, uint32_t flags);                                                                             // 0x141CA0510
int32_t sub_1404F58C7(int64_t sock, const void* buf, uint32_t len, uint32_t flags);                                           // 0x1404F58C7
int32_t sub_1404F58EB();                                                                                                      // 0x1404F58EB
void sub_141CA0AC0(void* tracker, uint32_t kind, uint32_t tag, uint32_t bytes);                                               // 0x141CA0AC0
void* sub_141D64130(void* mem);                                                                                               // 0x141D64130
void sub_141D63A60(void* obj, int32_t a, const void* b, int32_t c);                                                           // 0x141D63A60
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                                // 0x14020B190
void sub_140996490(void* member);                                                                                             // 0x140996490
void sub_140237610(void* arr, uint32_t count);                                                                                // 0x140237610
void sub_141592310(void* dst, int32_t count, uint32_t stride, const void* src);                                               // 0x141592310
void sub_141CA04F0(void* crit);                                                                                               // 0x141CA04F0
void sub_141CA0570(void* crit);                                                                                               // 0x141CA0570
float sub_14158F380(const void* ctx, float t);                                                                                // 0x14158F380
int32_t sub_141CA0470(void* sem, uint32_t initial);                                                                           // 0x141CA0470
void sub_141C9FED0(char* dst, size_t size, const char* fmt, int32_t val);                                                     // 0x141C9FED0
int32_t sub_141CA13E0(void* thread, const char* name, void* entry, void* arg, uint32_t priority,
                      uint64_t zeroArg, uint32_t stackSize, uint8_t realtime, uint32_t sleepMs, void* sys);                  // 0x141CA13E0
void sub_141CA5A90();                                                                                                         // 0x141CA5A90
void sub_14159D7E0(void* bounds);                                                                                             // 0x14159D7E0
void sub_141D62020(void* base);                                                                                               // 0x141D62020
void sub_141C9ABF0(void* sub);                                                                                                // 0x141C9ABF0
}

extern uint8_t g_fmodAllocGlobal[16];     // 0x142BCD7B0
extern const char g_fmodChanFile[];       // 0x142859540
extern const char g_fmodThreadFile[];     // 0x14285DAF0
extern const char g_fmodOutFile[];        // 0x142880160
extern const char g_fmodBufFile[];        // 0x142859DD0
extern const char g_fmodResampFile[];     // 0x14287FB30
extern const char g_fmodNonBlockFmt[];    // 0x142859E38
extern const char g_fmodFixedU32Tag[];    // 0x142BE5258
extern const char g_fmodFootstepTag[];    // 0x142C2DBF0
extern const char g_fmodFixedF32Tag[];    // 0x142BE4DE0
extern const float g_soundGaussTable[];   // 0x1427DFEB0
extern void* g_fmodOutVtableA;            // 0x14287FD60
extern void* g_fmodOutVtableB;            // 0x142858F38
extern void* g_fmodOutVtableC;            // 0x14285D3D8
extern const uint8_t* g_opusModeTbl[1];   // 0x14287F9E8
extern const uint8_t* g_opusModeEnd[1];   // 0x14287F9F0

namespace {

struct FmodRootCtx {
    void* vtable;
    void* alloc;
    uint8_t pad10[0x38];
    void* listCrit;
};

struct FmodLink {
    FmodLink* next;
    FmodLink* prev;
    void* payload;
};

struct FmodOpusHdr {
    uint32_t sampleRate;
    int32_t frameSize;
    int32_t numBands;
    int32_t subInfo;
};

struct FmodOpusDec {
    const FmodOpusHdr* mode;
    int32_t sampleRate;
    int32_t channels;
    int32_t streamChannels;
    int32_t bandwidth;
    uint32_t pad18;
    int32_t modeInfo;
    uint8_t pad20[8];
    int32_t lastError;
};

struct FmodChanNode {
    FmodChanNode* next;
    FmodChanNode* prev;
    uint64_t zero10;
    int32_t slotIdx;
    uint32_t pad1C;
    uint64_t pad20;
    void* owner;
    uint64_t pad30;
    int32_t pooled;
};

struct FmodChanOwner {
    uint8_t pad00[0x194];
    int32_t activeCount;
};

struct FmodWorkerObj {
    uint8_t pad00[0x20];
    uint8_t thread[0x150];
    uint8_t running;
    uint8_t pad171[0x07];
    void* workBuf;
    uint8_t pad180[0x18];
    void* semA;
    uint8_t pad1A0[0x08];
    void* semB;
};

struct FmodMemTrackNode {
    uint8_t pad00[0x1B8];
    uint8_t tracked;
    uint8_t pad1B9[0x46B];
    uint32_t sizeBytes;
};

struct FmodOutExt {
    uint8_t pad00[0x30];
    FmodRootCtx* root;
    uint8_t pad38[0x210];
    void* extra;
};

struct FmodMixSnapshot {
    uint8_t pad00[0x1E0];
    uint32_t curA;
    uint32_t tgtA;
    uint32_t curB;
    uint32_t tgtB;
    uint32_t curC;
    uint32_t curD;
    uint32_t curE;
    uint32_t tgtC;
    uint32_t tgtD;
    uint32_t tgtE;
    uint32_t curF;
    uint32_t tgtF;
    uint32_t curG;
    uint32_t tgtG;
    uint32_t curH;
    uint32_t tgtH;
    void* buffer;
    uint8_t pad228[0x0C];
    uint32_t bufBytes;
    uint64_t writePos;
    uint8_t pad240[0x08];
    uint32_t srcState;
    uint32_t dstState;
};

struct FmodFootstepCache {
    uint8_t base[0x30];
    uint32_t countA;
    uint32_t pad34;
    void* ptrA;
    uint32_t capA;
    uint32_t pad44;
    uint64_t pad48;
    uint32_t countB;
    uint32_t pad54;
    void* ptrB;
    uint32_t capB;
};

struct FmodPathCurve {
    uint8_t pad00[0x10];
    uint8_t points[0x140];
    uint8_t weights[0x08];
    void* weightsPtr;
    uint8_t pad160[0x58];
    int32_t inlineCount;
};

struct FmodResampBuf {
    void* rawBuf;
    void* alignedBuf;
    uint32_t sampleCount;
};

struct FmodAsyncLoader {
    uint8_t pad00[0x18];
    uint8_t thread[0x150];
    uint8_t running;
    uint8_t pad169[0x1F];
    void* sem;
    uint32_t pad190;
    int32_t index;
};

struct FmodAsyncSys {
    uint8_t pad00[0x9550];
    uint32_t stackSize;
};

struct FmodRingA {
    uint8_t pad00[0x378];
    uint32_t capBytes;
    uint32_t pad37C;
    uint8_t* basePtr;
};

struct FmodRingB {
    uint8_t pad00[0x478];
    uint8_t* basePtr;
    uint32_t capBytes;
};

struct FmodBounds3 {
    uint8_t pad00[0xC0];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct FmodOutputClass {
    void* vtable;
    uint8_t pad08[0x38];
    uint64_t driverHandle;
    uint8_t pad48[0x40];
    uint64_t mixBuffer;
    void* subVtableA;
    uint8_t subA[0x1D8];
    uint64_t auxCallback;
    void* subVtableB;
    uint8_t subB[0x218];
    uint64_t streamCtx;
    uint64_t sampleRateCtx;
    uint64_t bufferFrames;
    uint64_t driverNode;
    uint64_t syncEvent;
    uint64_t deviceInfo;
};

inline FmodRootCtx* Root() {
    return *reinterpret_cast<FmodRootCtx**>(g_fmodAllocGlobal);
}

} // namespace

// 0x141d335d0 (175B) - Sound_ResetOpusDecoderState
FmodOpusDec* Sound_ResetOpusDecoderState(FmodOpusDec* dec, const FmodOpusHdr* mode, int32_t channels, int32_t* outErr) {
    if (static_cast<uint32_t>(channels) > 2u) {
        if (outErr) *outErr = -1;
        return nullptr;
    }
    if (!dec) {
        if (outErr) *outErr = -7;
        return nullptr;
    }
    int32_t units = ((mode->frameSize + mode->numBands * 4) + 0x818) * channels;
    sub_1404FFA10(dec, 0, static_cast<size_t>(units * 4 + 0x6C));
    dec->mode = mode;
    dec->sampleRate = mode->frameSize;
    dec->channels = channels;
    dec->streamChannels = channels;
    dec->bandwidth = 1;
    dec->modeInfo = mode->subInfo;
    dec->lastError = 0;
    if (outErr) *outErr = 0;
    return dec;
}

// 0x141c8adb0 (168B) - Sound_UnlinkChannelNode
int32_t Sound_UnlinkChannelNode(FmodChanOwner* owner, FmodChanNode* node, uint8_t skipUpdate) {
    if (!node) return 0x25;
    if (node->owner != owner) return 0x28;

    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = node;
    node->next = node;
    node->slotIdx = -1;
    node->zero10 = 0;
    if (node->pooled == 0) {
        sub_141C97A20(Root()->alloc, node, g_fmodChanFile, 0xC9F);
    }
    --owner->activeCount;
    if (!skipUpdate) sub_141C8F160(owner);
    return 0;
}

// 0x141ce0770 (166B) - Sound_StopWorkerThread
int32_t Sound_StopWorkerThread(FmodWorkerObj* worker) {
    worker->running = 0;
    if (worker->semA) {
        int32_t err = sub_141CA1280(worker->thread);
        if (err != 0) return err;
        sub_141C97A20(Root()->alloc, worker->workBuf, g_fmodThreadFile, 0xAA);
        worker->workBuf = nullptr;
        err = sub_141CA0510(worker->semA, 0);
        worker->semA = nullptr;
        if (err != 0) return err;
    }
    if (worker->semB) {
        int32_t err = sub_141CA0510(worker->semB, 0);
        if (err != 0) return err;
        worker->semB = nullptr;
    }
    return 0;
}

// 0x141d1d430 (165B) - Sound_SocketSendAll
int32_t Sound_SocketSendAll(int64_t sock, const uint8_t* data, uint32_t len, uint32_t* outSent) {
    if (sock == -1) return 0x33;
    if (!data || !len) return 0x25;
    *outSent = 0;
    while (len != 0) {
        int32_t n = sub_1404F58C7(sock, data, len, 0);
        if (n == -1) {
            return (sub_1404F58EB() == 0x2733) ? 0x35 : 0x33;
        }
        if (n == 0) return 0x16;
        *outSent += static_cast<uint32_t>(n);
        data += n;
        len -= static_cast<uint32_t>(n);
    }
    return 0;
}

// 0x141d04ab0 (164B) - Sound_TrackNodeMemory
int32_t Sound_TrackNodeMemory(FmodMemTrackNode* node, void* tracker) {
    if (tracker) {
        if (!node->tracked) {
            sub_141CA0AC0(tracker, 0, 0x80, node->sizeBytes);
            node->tracked = 1;
        }
    } else {
        sub_141CA0AC0(nullptr, 0, 0x80, node->sizeBytes);
        node->tracked = 0;
    }
    return 0;
}

// 0x141d3ee70 (164B) - Sound_SetOutputAuxDataA
int32_t Sound_SetOutputAuxDataA(FmodOutExt* out, int32_t kind, const void* data, int32_t count) {
    if (kind != 0) return 0x25;
    if (!data || count < 1) return 0;
    if (!out->extra) {
        void* mem = sub_141C978C0(Root()->alloc, 0x18, g_fmodOutFile, 0x4B9, 0);
        out->extra = sub_141D64130(mem);
        if (!out->extra) return 0x2B;
    }
    sub_141D63A60(out->extra, kind, data, count);
    return 0;
}

// 0x141caab30 (160B) - Sound_CommitMixSnapshot
int32_t Sound_CommitMixSnapshot(FmodMixSnapshot* s) {
    s->writePos = 0;
    if (s->buffer) {
        sub_1404FFA10(s->buffer, 0, s->bufBytes);
    }
    s->curB = s->tgtB;
    s->curC = s->tgtC;
    s->curD = s->tgtD;
    s->curE = s->tgtE;
    s->curF = s->tgtF;
    s->curG = s->tgtG;
    s->curA = s->tgtA;
    s->curH = s->tgtH;
    s->dstState = s->srcState;
    return 0;
}

// 0x141d3e510 (160B) - Sound_SetOutputAuxDataB
int32_t Sound_SetOutputAuxDataB(FmodOutExt* out, int32_t kind, const void* data, int32_t count) {
    *reinterpret_cast<FmodRootCtx**>(g_fmodAllocGlobal) = out->root;
    if (!data || count < 1) return 0;
    if (!out->extra) {
        void* mem = sub_141C978C0(out->root->alloc, 0x18, g_fmodOutFile, 0x2BB, 0);
        out->extra = sub_141D64130(mem);
        if (!out->extra) return 0x2B;
    }
    sub_141D63A60(out->extra, kind, data, count);
    return 0;
}

// 0x14157d000 (159B) - Sound_FreeFootstepCache
void Sound_FreeFootstepCache(void* /*unused*/, FmodFootstepCache* cache) {
    if (cache->ptrA) sub_14020B190(cache->ptrA, g_fmodFixedU32Tag, -2, 0);
    cache->capA = 0;
    cache->countA = 0;
    cache->ptrA = nullptr;
    if (cache->ptrB) sub_14020B190(cache->ptrB, g_fmodFixedU32Tag, -2, 0);
    cache->capB = 0;
    cache->countB = 0;
    cache->ptrB = nullptr;
    if (cache->ptrA) sub_14020B190(cache->ptrA, g_fmodFixedU32Tag, -2, 0);
    sub_140996490(cache);
    sub_14020B190(cache, g_fmodFootstepTag, -2, 0);
}

// 0x141590fb0 (158B) - Sound_SetPathCurvePoints
void Sound_SetPathCurvePoints(FmodPathCurve* curve, const void* points, uint32_t count) {
    if (count != 0) {
        sub_140237610(curve->weights, count - 3);
    } else {
        if (curve->inlineCount == -1) {
            if (curve->weightsPtr) sub_14020B190(curve->weightsPtr, g_fmodFixedF32Tag, -2, 0);
        } else {
            sub_140237610(curve->weights, 0);
        }
        curve->inlineCount = 0;
    }
    sub_141592310(curve->points, static_cast<int32_t>(count), 12, points);
}

// 0x141ca5dc0 (158B) - Sound_RemovePendingHandle
int32_t Sound_RemovePendingHandle(uint8_t* obj, void* target) {
    sub_141CA04F0(Root()->listCrit);
    auto* sentinel = reinterpret_cast<FmodLink*>(obj + 0x198);
    for (FmodLink* n = sentinel->next; n != sentinel; n = n->next) {
        if (n->payload == target) {
            n->prev->next = n->next;
            n->next->prev = n->prev;
            n->prev = n;
            n->next = n;
            n->payload = nullptr;
            sub_141C97A20(Root()->alloc, n, g_fmodBufFile, 0x97);
            break;
        }
    }
    sub_141CA0570(Root()->listCrit);
    return 0;
}

// 0x141d36df0 (158B) - Sound_ResizeResamplerScratch
int32_t Sound_ResizeResamplerScratch(FmodResampBuf* buf, uint32_t samples) {
    if (samples == buf->sampleCount) return 0;
    buf->sampleCount = samples;
    if (buf->rawBuf) {
        sub_141C97A20(Root()->alloc, buf->rawBuf, g_fmodResampFile, 0x125);
    }
    void* mem = sub_141C97500(Root()->alloc, samples * 4 + 16, g_fmodResampFile, 0x128, 0, 0);
    buf->rawBuf = mem;
    if (!mem) return 0x1199;
    buf->alignedBuf = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(mem) + 15u) & ~static_cast<uintptr_t>(15u));
    return 0;
}

// 0x141ca5c10 (157B) - Sound_StartNonBlockingThread
void Sound_StartNonBlockingThread(FmodAsyncLoader* loader, FmodAsyncSys* sys) {
    if (sub_141CA0470(&loader->sem, 0) != 0) return;
    char nameBuf[0x100];
    sub_141C9FED0(nameBuf, sizeof(nameBuf), g_fmodNonBlockFmt, loader->index);
    if (sub_141CA13E0(loader->thread, nameBuf, reinterpret_cast<void*>(&sub_141CA5A90), loader,
                      1, 0, sys->stackSize, 1, 0, sys) == 0) {
        loader->running = 1;
    }
}

// 0x141d13a30 (157B) - Sound_SplitRingSpanA
int32_t Sound_SplitRingSpanA(FmodRingA* ring, uint32_t offset, uint32_t size,
                             uint8_t** outFirst, uint8_t** outSecond, uint32_t* outLen1, uint32_t* outLen2) {
    uint32_t cap = ring->capBytes;
    uint32_t start = offset % cap;
    *outFirst = ring->basePtr + start;
    if (start + size > cap) {
        *outSecond = ring->basePtr;
        *outLen1 = cap - start;
        *outLen2 = start + size - cap;
    } else {
        *outSecond = nullptr;
        *outLen1 = size;
        *outLen2 = 0;
    }
    return 0;
}

// 0x141d14600 (157B) - Sound_SplitRingSpanB
int32_t Sound_SplitRingSpanB(FmodRingB* ring, uint32_t offset, uint32_t size,
                             uint8_t** outFirst, uint8_t** outSecond, uint32_t* outLen1, uint32_t* outLen2) {
    uint32_t cap = ring->capBytes;
    uint32_t start = offset % cap;
    *outFirst = ring->basePtr + start;
    if (start + size > cap) {
        *outSecond = ring->basePtr;
        *outLen1 = cap - start;
        *outLen2 = start + size - cap;
    } else {
        *outSecond = nullptr;
        *outLen1 = size;
        *outLen2 = 0;
    }
    return 0;
}

// 0x14159dae0 (156B) - Sound_TranslateBounds3
void Sound_TranslateBounds3(FmodBounds3* bounds, const float* delta) {
    sub_14159D7E0(bounds);
    bounds->minX += delta[0];
    bounds->minY += delta[1];
    bounds->minZ += delta[2];
    bounds->maxX += delta[0];
    bounds->maxY += delta[1];
    bounds->maxZ += delta[2];
}

// 0x141d38f30 (156B) - Sound_InitOutputObject
FmodOutputClass* Sound_InitOutputObject(FmodOutputClass* self) {
    sub_141D62020(self);
    self->vtable = g_fmodOutVtableA;
    sub_141C9ABF0(&self->subVtableA);
    self->subVtableA = g_fmodOutVtableB;
    sub_141C9ABF0(&self->subVtableB);
    self->subVtableB = g_fmodOutVtableC;
    self->auxCallback = 0;
    self->mixBuffer = 0;
    self->streamCtx = 0;
    self->syncEvent = 0;
    self->sampleRateCtx = 0;
    self->bufferFrames = 0;
    self->driverHandle = 0;
    self->deviceInfo = 0;
    self->driverNode = 0;
    return self;
}

// 0x141d31da0 (154B) - Sound_FindOpusMode
const FmodOpusHdr* Sound_FindOpusMode(uint32_t sampleRate, uint32_t frameSize, int32_t* outErr) {
    int32_t idx = 0;
    for (const uint8_t* const* cur = g_opusModeTbl; cur < g_opusModeEnd; ++cur, ++idx) {
        auto* mode = reinterpret_cast<const FmodOpusHdr*>(*cur);
        for (int32_t shift = 0; shift < 4; ++shift) {
            if (mode->sampleRate == sampleRate &&
                (frameSize << shift) == static_cast<uint32_t>(mode->frameSize * mode->numBands)) {
                if (outErr) *outErr = 0;
                return mode;
            }
        }
    }
    if (outErr) *outErr = -1;
    return nullptr;
}
