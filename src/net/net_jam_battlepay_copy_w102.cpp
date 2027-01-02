#include "wow/net.h"

#include <cstdint>
#include <cstring>

extern "C" {
void __fastcall fn_1404FFE30(void* dst, const void* src, size_t len);
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);
void* __fastcall fn_14020BCA0(size_t size, uint32_t align, const char* tag, uint32_t hash, int32_t line, uint32_t zero);
}

static uint32_t HashJamTag(const char* s) {
    uint32_t h = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

// 0x140B0ECE0 (1777B) - NetJamBattlePayKVCopyAssign
uint8_t* __fastcall NetJamBattlePayKVCopyAssign(uint8_t* dst, const uint8_t* src) {
    constexpr size_t kElemSize = 4224;
    std::memcpy(dst, src, 12);
    std::memcpy(dst + 16, src + 16, 24);
    std::memcpy(dst + 40, src + 40, 128);

    if (dst == src) {
        return dst;
    }

    uint8_t** dstPtr = reinterpret_cast<uint8_t**>(dst + 168);
    uint64_t* dstLen = reinterpret_cast<uint64_t*>(dst + 176);
    uint64_t* dstCap = reinterpret_cast<uint64_t*>(dst + 184);

    uint8_t* const* srcPtr = reinterpret_cast<uint8_t* const*>(src + 168);
    uint64_t srcLen = *reinterpret_cast<const uint64_t*>(src + 176);

    if (srcLen <= *dstLen) {
        fn_1404FFE30(*dstPtr, *srcPtr, kElemSize * srcLen);
        *dstLen = srcLen;
        return dst;
    }

    uint64_t cap = *dstCap & 0x7FFFFFFFFFFFFFFFULL;
    if (srcLen > cap) {
        const char* tag = ".?AUJamDebugMenuBattlePayKV@@";
        if (static_cast<int64_t>(*dstCap) >= 0) {
            fn_14020BD90(*dstPtr, tag, 0xFFFFFFFAULL);
            *dstPtr = nullptr;
        }
        uint8_t* buf = static_cast<uint8_t*>(
            fn_14020BCA0(kElemSize * srcLen, 11, tag, HashJamTag(tag), -6, 0));
        for (uint64_t i = 0; i < srcLen; ++i) {
            fn_1404FFE30(buf + i * kElemSize, *srcPtr + i * kElemSize, kElemSize);
        }
        *dstPtr = buf;
        *dstLen = srcLen;
        *dstCap = srcLen & 0x7FFFFFFFFFFFFFFFULL;
    } else {
        uint64_t oldLen = *dstLen;
        fn_1404FFE30(*dstPtr, *srcPtr, kElemSize * oldLen);
        for (uint64_t i = oldLen; i < srcLen; ++i) {
            fn_1404FFE30(*dstPtr + i * kElemSize, *srcPtr + i * kElemSize, kElemSize);
        }
        *dstLen = srcLen;
    }
    return dst;
}
