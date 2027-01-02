#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using ResetItemFn = void (*)(void* item);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);

const auto fn_resetItem = reinterpret_cast<ResetItemFn>(0x141103560ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);

static const char* const g_vecTag = reinterpret_cast<const char*>(0x142C26608ULL);

} // namespace

// 0x141298A70 (940B) - UnitMoveState_MoveAssign
void UnitMoveState_MoveAssign(uint8_t* dst, uint8_t* src) {
    uint8_t* dstVec = dst + 0xF0;
    uint64_t* dstData = *reinterpret_cast<uint64_t**>(dstVec);
    uint64_t dstCnt = reinterpret_cast<const UnitCopyState_DstvecLayout*>(dstVec)->off_0x8_uint64_t;
    for (uint64_t i = 0; i < dstCnt; ++i) {
        fn_resetItem(dstData + i);
    }
    reinterpret_cast<UnitCopyState_DstvecLayout*>(dstVec)->off_0x8_uint64_t = 0;

    std::memcpy(dst, src, 0x1C);
    if (src[0x28]) {
        std::memcpy(dst + 0x1C, src + 0x1C, 0x0C);
        dst[0x28] = 1;
    } else {
        dst[0x28] = 0;
    }
    if (src[0x38]) {
        std::memcpy(dst + 0x2C, src + 0x2C, 0x0C);
        dst[0x38] = 1;
    } else {
        dst[0x38] = 0;
    }

    std::memcpy(dst + 0x40, src + 0x40, 0x6C);
    reinterpret_cast<UnitCopyState_DstLayout*>(dst)->off_0xB0_uint64_t = reinterpret_cast<const UnitCopyState_SrcLayout*>(src)->off_0xB0_uint64_t;
    std::memcpy(dst + 0xB8, src + 0xB8, 0x10);
    reinterpret_cast<UnitCopyState_DstLayout*>(dst)->off_0xC8_uint64_t = reinterpret_cast<const UnitCopyState_SrcLayout*>(src)->off_0xC8_uint64_t;
    std::memcpy(dst + 0xD0, src + 0xD0, 0x20);

    uint8_t* srcVec = src + 0xF0;
    if (dstVec != srcVec) {
        if (reinterpret_cast<const UnitCopyState_DstvecLayout*>(dstVec)->off_0x10_int64_t >= 0) {
            fn_sMemFree(*reinterpret_cast<void**>(dstVec), g_vecTag, -6, 0);
            *reinterpret_cast<void**>(dstVec) = nullptr;
        }
        int64_t srcCap = reinterpret_cast<const UnitCopyState_SrcvecLayout*>(srcVec)->off_0x10_int64_t;
        if (srcCap >= 0) {
            reinterpret_cast<UnitCopyState_DstvecLayout*>(dstVec)->off_0x10_uint64_t &= 0x7FFFFFFFFFFFFFFFULL;
            *reinterpret_cast<void**>(dstVec) = *reinterpret_cast<void**>(srcVec);
            reinterpret_cast<UnitCopyState_DstvecLayout*>(dstVec)->off_0x8_uint64_t = reinterpret_cast<const UnitCopyState_SrcvecLayout*>(srcVec)->off_0x8_uint64_t;
            reinterpret_cast<UnitCopyState_DstvecLayout*>(dstVec)->off_0x10_uint64_t = static_cast<uint64_t>(srcCap) & 0x7FFFFFFFFFFFFFFFULL;
            reinterpret_cast<UnitCopyState_SrcvecLayout*>(srcVec)->off_0x10_uint64_t &= 0x8000000000000000ULL;
            *reinterpret_cast<void**>(srcVec) = nullptr;
            reinterpret_cast<UnitCopyState_SrcvecLayout*>(srcVec)->off_0x8_uint64_t = 0;
        } else {
            uint64_t curCap = reinterpret_cast<const UnitCopyState_DstvecLayout*>(dstVec)->off_0x10_uint64_t & 0x7FFFFFFFFFFFFFFFULL;
            uint64_t n = reinterpret_cast<const UnitCopyState_SrcvecLayout*>(srcVec)->off_0x8_uint64_t;
            uint64_t* srcData = *reinterpret_cast<uint64_t**>(srcVec);
            if (n > curCap || reinterpret_cast<const UnitCopyState_DstvecLayout*>(dstVec)->off_0x10_int64_t >= 0) {
                auto* newBuf = static_cast<uint64_t*>(fn_sMemAlloc(static_cast<size_t>(n) * 8, 0x0B, g_vecTag, -6, 0));
                *reinterpret_cast<uint64_t**>(dstVec) = newBuf;
                reinterpret_cast<UnitCopyState_DstvecLayout*>(dstVec)->off_0x10_uint64_t = n & 0x7FFFFFFFFFFFFFFFULL;
            }
            uint64_t* outData = *reinterpret_cast<uint64_t**>(dstVec);
            for (uint64_t i = 0; i < n; ++i) {
                outData[i] = srcData[i];
            }
            reinterpret_cast<UnitCopyState_DstvecLayout*>(dstVec)->off_0x8_uint64_t = n;
        }
    }

    std::memcpy(dst + 0x118, src + 0x118, 0x10);
    reinterpret_cast<UnitCopyState_SrcLayout*>(src)->off_0xF8_uint64_t = 0;
}

} // namespace wow
