#include "wow/core.h"

#include <cstdint>
#include <emmintrin.h>

extern "C" {
void sub_1404FF230(void* dst, const void* src, std::uint64_t count); // 0x1404FF230

extern const std::uint8_t kTableBaseInit[0x1860];  // 0x142927600
extern const std::uint8_t kTableMidInit[0x320];    // 0x142928F00
extern const std::uint8_t kTableVariantInit[1];    // 0x142929220
extern const std::uint64_t kTableTailValue;        // 0x142928EE0
extern const __m128i kTableTailBlock[8];           // 0x142928E60
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PresetSource {
    u64 hasCustom;
    const void* customPtr;
};

struct PresetTable {
    u8 base[0x1860];
    u8 mid[0x320];
    u8 variant[0x1840];
    u8 tailA[0x80];
    u8 tailB[0x80];
    u64 markerA;
    u8 pad0[0x18];
    u8 tailC[0x80];
    u8 tailD[0x80];
    u64 markerB;
};

struct SizedSpan {
    const void* data;
    u64 size;
};

struct FixedText128 {
    char text[0x80];
    u64 length;
    u8 flag;
};

struct ByteTaggedBlob {
    u64 pad0;
    u8 bytes[0x10];
    u8 mode;
};

inline void FillTailBlock(u8* dst) {
    auto* out = reinterpret_cast<__m128i*>(dst);
    for (u32 i = 0; i < 8u; ++i) {
        _mm_storeu_si128(out + i, kTableTailBlock[i]);
    }
}

} // namespace

// 0x14229DCB0 (560B)
extern "C" void PresetTable_InitOrCopy(PresetTable* dst, const PresetSource* src) {
    if (src->hasCustom != 0) {
        sub_1404FF230(dst, src->customPtr, 0x3600);
        return;
    }
    sub_1404FF230(dst->base, kTableBaseInit, 0x1860);
    sub_1404FF230(dst->mid, kTableMidInit, 0x320);
    const u32 variantIdx = static_cast<u32>(reinterpret_cast<u64>(src->customPtr) & 0xFFFFFFFFULL);
    sub_1404FF230(dst->variant, kTableVariantInit + static_cast<u64>(variantIdx) * 0x1840ULL, 0x1840);
    dst->markerA = kTableTailValue;
    dst->markerB = kTableTailValue;
    FillTailBlock(dst->tailD);
    FillTailBlock(dst->tailC);
    FillTailBlock(dst->tailB);
    FillTailBlock(dst->tailA);
}

// 0x140AC3B60 (55B)
extern "C" u8* CopyRange_Stride512(const u8* first, const u8* last, u8* dst) {
    const u64 bytes = static_cast<u64>(last - first) & ~0x1FFULL;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}

// 0x1421CD0D0 (54B)
extern "C" u8* LengthPrefixed23_Copy(u8* dst, const SizedSpan* span) {
    dst[0] = static_cast<u8>(span->size);
    for (u32 i = 0; i < 0x17u; ++i) {
        dst[1 + i] = 0;
    }
    sub_1404FF230(dst + 1, span->data, span->size);
    return dst;
}

// 0x1421CE080 (53B)
extern "C" FixedText128* FixedText128_SetLen(FixedText128* out, const char* src, u64 len, u8 flag) {
    out->length = len;
    out->flag = flag;
    sub_1404FF230(out->text, src, len);
    out->text[len] = '\0';
    return out;
}

// 0x140468360 (53B)
extern "C" u8* CopyCount_Stride4(const u8* src, i32 count, u8* dst) {
    const u64 bytes = static_cast<u64>(static_cast<i64>(count)) << 2;
    sub_1404FF230(dst, src, bytes);
    return dst + bytes;
}

// 0x140AC4480 (52B)
extern "C" u8* CopyRange_Stride64(const u8* first, const u8* last, u8* dst) {
    const u64 bytes = static_cast<u64>(last - first) & ~0x3FULL;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}

// 0x1408806C0 (52B)
extern "C" u8* CopyRange_Stride2(const u8* first, const u8* last, u8* dst) {
    const u64 bytes = static_cast<u64>((last - first) >> 1) << 1;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}

// 0x1402C1570 (52B)
extern "C" u8* CopyRange_Stride128(const u8* first, const u8* last, u8* dst) {
    const u64 bytes = static_cast<u64>(last - first) & ~0x7FULL;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}

// 0x14022A8D0 (52B)
extern "C" u8* CopyRange_Stride32(const u8* first, const u8* last, u8* dst) {
    const u64 bytes = static_cast<u64>(last - first) & ~0x1FULL;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}

// 0x14047BE60 (44B)
extern "C" u8* CopyCount_Stride4DstFirst(u8* dst, const u8* src, u64 count) {
    const u64 bytes = count << 2;
    sub_1404FF230(dst, src, bytes);
    return dst + bytes;
}

// 0x1404181F0 (42B)
extern "C" bool ByteTaggedBlob_CopyIfMode2(void* unused, const ByteTaggedBlob* blob, void* dst, u32 len) {
    (void)unused;
    if (blob->mode != 2u) {
        return false;
    }
    sub_1404FF230(dst, blob->bytes, len);
    return true;
}

// 0x14031C760 (23B)
extern "C" void* CopyBytes_ReturnDst(void* dst, const void* src, u64 count) {
    sub_1404FF230(dst, src, count);
    return dst;
}
