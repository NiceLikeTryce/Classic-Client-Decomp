// Real 1-to-1 C++ rebuilds of zlib inflate/deflate stream routines in bnet:
//   0x141D84460 (943B) - Zlib_DecompressBuffer
//   0x141D8731B (994B) - Zlib_FlushStoredBlock
#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct ZlibAllocIface {
    void* (*alloc)(void* self, std::uint32_t size);
    void  (*free)(void* self, void* ptr);
};

struct ZlibAllocHost {
    ZlibAllocIface* vtbl;
};

struct ZlibStreamState {
    void*         nextIn;         // +0x00
    std::uint8_t  pad08[0x08];
    std::uint32_t flags;          // +0x10
    std::uint8_t  pad14[0x0C];
    std::uint32_t adler;          // +0x20
    std::uint32_t availCheck;     // +0x24
    std::uint32_t state28;        // +0x28
    std::uint32_t maxBlock2C;     // +0x2C
    std::uint8_t  pad30[0x10];
    std::uint8_t* pendingOut;     // +0x40
    std::uint8_t* pendingEnd;     // +0x48
    std::uint8_t  pad50[0x04];
    std::uint32_t blockLen;       // +0x54
    std::uint32_t windowStart;    // +0x58
    std::uint32_t bitCount;       // +0x5C
    std::uint32_t bitBuf;         // +0x60
    std::uint8_t  pad64[0x10];
    std::uint32_t err74;          // +0x74
    std::uint32_t err78;          // +0x78
    std::uint8_t  pad7C[0x04];
    std::uint32_t status80;       // +0x80
    std::uint32_t done84;         // +0x84
    void*         inPtr;          // +0x88
    void*         outPtr;         // +0x90
    std::size_t*  outLenPtr;      // +0x98
    std::size_t*  inLenPtr;       // +0xA0
    std::uint32_t modeA8;         // +0xA8
    std::uint32_t padAC;
    void*         outCur;         // +0xB0
    std::size_t   outRemain;      // +0xB8
    std::uint64_t reservedC0;     // +0xC0
    std::uint8_t  window[0x8000]; // +0xC8
};
static_assert(offsetof(ZlibStreamState, adler) == 0x20, "adler offset");
static_assert(offsetof(ZlibStreamState, pendingOut) == 0x40, "pendingOut offset");
static_assert(offsetof(ZlibStreamState, bitCount) == 0x5C, "bitCount offset");
static_assert(offsetof(ZlibStreamState, window) == 0xC8, "window offset");

// 0x143299A70
extern "C" ZlibAllocHost* g_zlib_default_alloc;
// 0x142883B88
extern "C" const std::uint32_t g_zlib_level_flags[11];
// 0x141D879E0
extern "C" std::int32_t zlib_stream_init(ZlibStreamState* s, std::int32_t a, std::int32_t b, std::uint32_t flags) noexcept;
// 0x141D85B90
extern "C" std::int32_t zlib_inflate_fast(ZlibStreamState* s) noexcept;
// 0x141D86860
extern "C" std::int32_t zlib_inflate_general(ZlibStreamState* s) noexcept;
// 0x141D88050
extern "C" void zlib_build_static_trees(ZlibStreamState* s) noexcept;
// 0x141D88620
extern "C" void zlib_build_dynamic_trees(ZlibStreamState* s) noexcept;
// 0x141D86140
extern "C" std::int32_t zlib_emit_huffman_block(ZlibStreamState* s) noexcept;

static std::uint32_t Adler32Update(std::uint32_t adler, const std::uint8_t* buf, std::size_t len) noexcept {
    constexpr std::uint32_t kBase = 65521u;
    constexpr std::size_t kNmax = 5552u;
    std::uint32_t s1 = adler & 0xFFFFu;
    std::uint32_t s2 = adler >> 16;
    while (len > 0) {
        const std::size_t chunk = (len < kNmax) ? len : kNmax;
        for (std::size_t i = 0; i < chunk; ++i) {
            s1 += buf[i];
            s2 += s1;
        }
        s1 %= kBase;
        s2 %= kBase;
        buf += chunk;
        len -= chunk;
    }
    return (s2 << 16) | s1;
}

static __forceinline void ZlibPutBits(ZlibStreamState* s, std::uint32_t bits, std::uint32_t count) noexcept {
    s->bitBuf |= bits << s->bitCount;
    s->bitCount += count;
    while (s->bitCount >= 8u) {
        if (s->pendingOut < s->pendingEnd) {
            *s->pendingOut++ = static_cast<std::uint8_t>(s->bitBuf & 0xFFu);
        }
        s->bitBuf >>= 8;
        s->bitCount -= 8u;
    }
}

// 0x141D84460 (943B) - Zlib_DecompressBuffer
std::int32_t __fastcall Zlib_DecompressBuffer(
    void* dst,
    std::uint32_t* dstLen,
    const void* src,
    std::uint32_t srcLen,
    std::uint32_t dstCap,
    std::int32_t level) noexcept {
    const int idx = (level < 0) ? 6 : (level > 10 ? 10 : level);
    std::uint32_t flags = (level <= 3 ? 0x5000u : 0x1000u) | g_zlib_level_flags[idx] | 0x2000u;
    if (level == 0) {
        flags |= 0x80000u;
    }

    auto* state = static_cast<ZlibStreamState*>(
        g_zlib_default_alloc->vtbl->alloc(g_zlib_default_alloc, 0x4DF78u));
    if (!state) return -4;

    if (zlib_stream_init(state, 0, 0, flags) != 0) {
        g_zlib_default_alloc->vtbl->free(g_zlib_default_alloc, state);
        return -10000;
    }

    if (!dst || !dstLen || *dstLen == 0) {
        g_zlib_default_alloc->vtbl->free(g_zlib_default_alloc, state);
        return -5;
    }

    std::size_t outSize = dstCap;
    std::size_t inSize = *dstLen;
    state->outLenPtr = &outSize;
    state->inLenPtr = &inSize;
    state->inPtr = const_cast<void*>(src);
    state->outPtr = dst;
    state->outCur = const_cast<void*>(src);
    state->outRemain = outSize;
    state->reservedC0 = 0;
    state->modeA8 = 4u;

    if (state->nextIn == nullptr && state->done84 == 0 &&
        (outSize == 0 || src != nullptr) && (inSize == 0 || dst != nullptr)) {
        state->status80 |= 1u;
        if (state->err74 == 0 && state->err78 == 0) {
            const bool useFast = ((state->flags & 0xFFFu) == 1u) && ((state->flags & 0xB4000u) == 0x4000u);
            const std::int32_t rc = useFast ? zlib_inflate_fast(state) : zlib_inflate_general(state);
            if (rc == 0 && (state->flags & 0x3000u) != 0 && src != nullptr) {
                const std::size_t produced = static_cast<std::uint8_t*>(state->outCur) - static_cast<const std::uint8_t*>(src);
                state->adler = Adler32Update(state->adler, static_cast<const std::uint8_t*>(src), produced);
            }
        }
    }
    (void)srcLen;
    g_zlib_default_alloc->vtbl->free(g_zlib_default_alloc, state);
    return 0;
}

// 0x141D8731B (994B) - Zlib_FlushStoredBlock
void __fastcall Zlib_FlushStoredBlock(ZlibStreamState* s, std::uint32_t isLast, std::int32_t flushMode) noexcept {
    ZlibPutBits(s, isLast ? 1u : 0u, 1u);

    std::uint8_t* savedOut = s->pendingOut;
    std::uint32_t savedBuf = s->bitBuf;
    std::uint32_t savedBits = s->bitCount;

    if (!isLast) {
        if ((s->flags & 0x40000u) == 0 && s->blockLen >= 0x30u) {
            zlib_build_static_trees(s);
        } else {
            zlib_build_dynamic_trees(s);
        }
        zlib_emit_huffman_block(s);
    }

    const std::ptrdiff_t emitted = (s->pendingOut - savedOut) + 1;
    if (s->blockLen != 0 && emitted >= static_cast<std::ptrdiff_t>(s->blockLen) &&
        (s->availCheck - s->windowStart) <= s->maxBlock2C) {
        s->pendingOut = savedOut;
        s->bitBuf = savedBuf;
        s->bitCount = savedBits;
        ZlibPutBits(s, 0u, 2u);
        if (s->bitCount > 0u) {
            ZlibPutBits(s, 0u, 8u - s->bitCount);
        }
        ZlibPutBits(s, s->blockLen & 0xFFFFu, 16u);
        ZlibPutBits(s, (~s->blockLen) & 0xFFFFu, 16u);
        for (std::uint32_t i = 0; i < s->blockLen; ++i) {
            const std::uint8_t ch = s->window[(s->windowStart + i) & 0x7FFFu];
            ZlibPutBits(s, ch, 8u);
        }
    }

    if (flushMode == 4 && s->bitCount > 0u) {
        ZlibPutBits(s, 0u, 8u - s->bitCount);
    }
    if (flushMode == 4 && (s->flags & 0x1000u) != 0) {
        const std::uint32_t a = s->adler;
        ZlibPutBits(s, (a >> 24) & 0xFFu, 8u);
        ZlibPutBits(s, (a >> 16) & 0xFFu, 8u);
        ZlibPutBits(s, (a >> 8) & 0xFFu, 8u);
        ZlibPutBits(s, a & 0xFFu, 8u);
    }
}

} // namespace wow
