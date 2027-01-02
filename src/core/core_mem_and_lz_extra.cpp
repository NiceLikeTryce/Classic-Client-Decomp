#include "wow/core.h"
#include <cstdint>
#include <cstring>

struct CoreMat4F { float m[16]; };
struct CoreRgba8 { std::uint8_t r, g, b, a; };

struct CoreLzFastCtx {
    std::uint32_t table[0x1000];
    std::uint32_t totalBytes;
    std::uint32_t resetFlag;
    const std::uint8_t* windowStart;
    std::uint64_t reserved;
    std::uint32_t windowLen;
};

struct CoreLzAlignCtx {
    std::uint32_t hashTable[0x8000];
    std::uint16_t distRing[0x10000];
    const std::uint8_t* cur;
    const std::uint8_t* winStart;
    const std::uint8_t* dictStart;
    const std::uint8_t* blockStart;
    std::uint32_t dictPos;
    std::uint32_t windowPos;
    std::uint32_t writePos;
};

struct CoreDynIntArray {
    std::uint32_t cap;
    std::uint32_t pad04;
    std::uint32_t* data;
    std::uint8_t pad10[0x10];
    std::int32_t mode;
};

struct CoreResetOwner {
    std::uint64_t h00, h08, h10, h18;
    std::uint8_t blk20[0x80];
    std::uint64_t hA0, hA8;
    CoreDynIntArray arrB0;
    std::uint32_t fD8, padDC;
    std::uint64_t hE0, hE8, hF0, hF8;
};

struct CoreDescHeader {
    std::uint32_t kind;
    std::uint32_t rawSize;
    char name[0x100];
    std::uint32_t magic;
    std::uint32_t alignedSize;
    std::uint8_t tail[0x40];
};

struct CoreSessionCtx {
    std::uint8_t pad00[0x90];
    std::uint32_t flags;
    std::uint8_t pad94[0x14];
    std::uint32_t mode;
};

struct CoreSessionParams {
    const CoreSessionCtx* ctx;
    std::uint8_t guid[0x10];
    std::uint16_t tag;
    std::uint8_t pad1A[0xE6];
    std::uint32_t mode;
    std::uint8_t tail[0x1C];
};

struct CoreBigGridBlock {
    std::uint8_t header[0x1000];
    std::uint8_t body[0xF25000];
};

// 0x141851F50 (288B) - 4x4 matrix multiply (row-vector convention)
void CoreMat4_Multiply_141851F50(const CoreMat4F* a, const CoreMat4F* b, CoreMat4F* out) {
    for (int r = 0; r < 4; ++r) {
        const float a0 = a->m[r * 4 + 0];
        const float a1 = a->m[r * 4 + 1];
        const float a2 = a->m[r * 4 + 2];
        const float a3 = a->m[r * 4 + 3];
        for (int c = 0; c < 4; ++c) {
            out->m[r * 4 + c] =
                a0 * b->m[0 + c] +
                a1 * b->m[4 + c] +
                a2 * b->m[8 + c] +
                a3 * b->m[12 + c];
        }
    }
}

// 0x1406BCBE0 (288B) - Porter-Duff source-over RGBA8 blend
void CoreRgba8_BlendOver_1406BCBE0(const CoreRgba8* dst, const CoreRgba8* src, CoreRgba8* out) {
    std::uint32_t invSrcA = 255u - src->a;
    std::uint32_t outA = ((invSrcA * dst->a + 0x7Fu) >> 8) + src->a;
    out->a = static_cast<std::uint8_t>(outA);
    if (out->a == 0u) {
        std::memset(out, 0, sizeof(*out));
        return;
    }
    std::uint64_t invOutA = 0x10000u / out->a;
    std::uint64_t dstTermR = static_cast<std::uint64_t>(255u - src->a) * dst->r * dst->a;
    std::uint64_t srcTermR = (static_cast<std::uint64_t>(src->r) * src->a) << 8;
    out->r = static_cast<std::uint8_t>(((dstTermR + srcTermR) * invOutA) >> 24);
    std::uint64_t dstTermG = static_cast<std::uint64_t>(255u - src->a) * dst->g * dst->a;
    std::uint64_t srcTermG = (static_cast<std::uint64_t>(src->g) * src->a) << 8;
    out->g = static_cast<std::uint8_t>(((dstTermG + srcTermG) * invOutA) >> 24);
    std::uint64_t dstTermB = static_cast<std::uint64_t>(255u - src->a) * dst->b * dst->a;
    std::uint64_t srcTermB = (static_cast<std::uint64_t>(src->b) * src->a) << 8;
    out->b = static_cast<std::uint8_t>(((dstTermB + srcTermB) * invOutA) >> 24);
    if (src->r > 0u || src->g > 0u || src->b > 0u) {
        out->a = 0u;
    }
}

// 0x1421B2570 (200B) - LZ fast hash seed over last 64KB window
std::uint32_t CoreLzFast_SeedWindow_1421B2570(CoreLzFastCtx* ctx, const std::uint8_t* data, int len) {
    const std::uint8_t* end = data + len;
    if (ctx->resetFlag != 0u) {
        std::memset(ctx, 0, 0x4020u);
    }
    if (len < 4) {
        ctx->windowStart = nullptr;
        ctx->reserved = 0ULL;
        ctx->windowLen = 0u;
        return 0u;
    }
    const std::uint8_t* winMin = end - 0x10000;
    const std::uint8_t* start = (data > winMin) ? data : winMin;
    std::uint32_t prevTotal = ctx->totalBytes;
    std::uint32_t wlen = static_cast<std::uint32_t>(end - start);
    ctx->windowStart = start;
    ctx->windowLen = wlen;
    std::uintptr_t baseAddr = reinterpret_cast<std::uintptr_t>(start) - prevTotal;
    ctx->totalBytes = prevTotal + wlen;
    const std::uint8_t* last = end - 4;
    for (const std::uint8_t* p = start; p <= last; p += 3) {
        std::uint32_t word = 0u;
        std::memcpy(&word, p, sizeof(word));
        std::uint32_t h = (word * 0x9E3779B1u) >> 20;
        ctx->table[h] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(p) - baseAddr);
    }
    return ctx->windowLen;
}

// 0x1406DA760 (177B) - reset struct and clear embedded array
CoreResetOwner* CoreResetOwner_Reset_1406DA760(CoreResetOwner* self) {
    self->arrB0.mode = 0;
    self->h00 = 0ULL; self->h08 = 0ULL; self->h10 = 0ULL; self->h18 = 0ULL;
    std::memset(self->blk20, 0, sizeof(self->blk20));
    self->hA0 = 0ULL; self->hA8 = 0ULL;
    std::uint32_t count = (self->arrB0.mode == -1) ? self->arrB0.cap : static_cast<std::uint32_t>(self->arrB0.mode);
    void* target = (self->arrB0.mode == -1) ? static_cast<void*>(self->arrB0.data) : static_cast<void*>(&self->arrB0);
    std::memset(target, 0, static_cast<std::size_t>(count) * 4u);
    self->fD8 = 0u;
    self->hE0 = 0ULL; self->hE8 = 0ULL; self->hF0 = 0ULL; self->hF8 = 0ULL;
    return self;
}

// 0x14219F570 (151B) - aligned LZ context initializer
int CoreLz_ResetAligned_14219F570(CoreLzAlignCtx* ctx, const std::uint8_t* data) {
    if ((reinterpret_cast<std::uintptr_t>(ctx) & 7u) != 0u) {
        return 1;
    }
    std::memset(ctx->hashTable, 0, sizeof(ctx->hashTable));
    std::memset(ctx->distRing, 0xFF, sizeof(ctx->distRing));
    const std::uint8_t* base = data - 0x10000;
    ctx->writePos = 0x10000u;
    ctx->winStart = base;
    ctx->dictStart = base;
    ctx->blockStart = data;
    ctx->cur = data;
    ctx->dictPos = 0x10000u;
    ctx->windowPos = 0x10000u;
    return 0;
}

// 0x14215ACC0 (147B) - descriptor header initializer with power-of-2 alignment
void CoreDescHeader_Init_14215ACC0(CoreDescHeader* hdr, std::uint32_t kind, const char* name) {
    hdr->kind = kind;
    hdr->rawSize = 0x150u;
    std::memset(hdr->name, 0, sizeof(hdr->name));
    std::size_t i = 0u;
    do {
        hdr->name[i] = name[i];
    } while (name[i++] != '\0');
    if (hdr->kind == 4u) {
        hdr->alignedSize = (hdr->rawSize + 0xFu) & ~0xFu;
    } else {
        hdr->alignedSize = (hdr->rawSize + 0xFFFu) & ~0xFFFu;
    }
    hdr->magic = 0x2AB8u;
    std::memset(hdr->tail, 0, sizeof(hdr->tail));
}

// 0x141150B90 (134B) - session parameter initializer
void CoreSessionParams_Init_141150B90(CoreSessionParams* out, const CoreSessionCtx* ctx, const std::uint8_t* guid16) {
    std::memset(out, 0, sizeof(*out));
    out->tag = (ctx != nullptr && (ctx->flags & 0x200u) != 0u) ? 0x120u : 0x20u;
    out->ctx = ctx;
    std::memcpy(out->guid, guid16, sizeof(out->guid));
    out->mode = (ctx != nullptr) ? ctx->mode : 8u;
}

// 0x141B87760 (124B) - zero giant grid block
CoreBigGridBlock* CoreBigGridBlock_Clear_141B87760(CoreBigGridBlock* blk) {
    std::memset(blk->header, 0, sizeof(blk->header));
    std::memset(blk->body, 0, sizeof(blk->body));
    return blk;
}
