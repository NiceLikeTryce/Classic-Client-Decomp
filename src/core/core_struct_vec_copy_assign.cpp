#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RecordEntry {
    u64 id; // +0x00
    u32 vals[9]; // +0x08..+0x2b
    u8 pad2c[0x04];
    u64 strPtr; // +0x30
    u64 strLen; // +0x38
    u64 strCap; // +0x40
    u32 flagA; // +0x48
    u32 flagB; // +0x4c
    u8 payload[0x60]; // +0x50..+0xaf
    u8 tailFlagA; // +0xb0
    u8 padB1[0x03];
    u32 tailVal; // +0xb4
    u8 tailFlagB; // +0xb8
    u8 padB9[0x07];
    u64 tailPtr; // +0xc0
}; // size 0xc8

struct RecordVec {
    RecordEntry* data; // +0x00
    u64 count; // +0x08
    u64 capacityAndFlag; // +0x10 (MSB = borrowed/inline flag)
};

extern "C" {
void* core_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void core_str_copy_assign(u64* dstStr, const u64* srcStr); // 0x1409c03d0
extern const char g_recordVecFile[]; // 0x142c1e180
}

static inline u32 fnv1aHash(const char* str) {
    u32 h = 0x811c9dc5u;
    while (*str != '\0') {
        h ^= static_cast<u8>(*str++);
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

// 0x140B64070 (573B)
extern "C" void core_record_vec_copy_assign(RecordVec* dst, RecordVec* src) {
    constexpr u64 kCapMask = 0x7fffffffffffffffULL;
    constexpr u64 kFlagBit = 0x8000000000000000ULL;

    if (static_cast<std::int64_t>(src->capacityAndFlag) >= 0) {
        dst->capacityAndFlag &= kCapMask;
        dst->data = src->data;
        dst->count = src->count;
        dst->capacityAndFlag = src->capacityAndFlag & kCapMask;
        src->capacityAndFlag &= kFlagBit;
        src->data = nullptr;
        src->count = 0;
        return;
    }

    dst->count = 0;
    const u64 srcCount = src->count;
    RecordEntry* srcBegin = src->data;
    RecordEntry* srcEnd = srcBegin + srcCount;

    if (srcCount > (dst->capacityAndFlag & kCapMask) ||
        static_cast<std::int64_t>(dst->capacityAndFlag) >= 0) {
        const u32 hash = fnv1aHash(g_recordVecFile);
        dst->data = reinterpret_cast<RecordEntry*>(
            core_mem_alloc(srcCount * sizeof(RecordEntry), 0xb, g_recordVecFile, hash, -6, 0));
        dst->capacityAndFlag = srcCount & kCapMask;
    }

    RecordEntry* out = dst->data;
    for (RecordEntry* it = srcBegin; it != srcEnd; ++it, ++out) {
        if (out == nullptr) {
            continue;
        }
        out->id = it->id;
        std::memcpy(out->vals, it->vals, sizeof(out->vals));
        out->strPtr = 0;
        out->strLen = 0;
        out->strCap = 0;
        core_str_copy_assign(&out->strPtr, &it->strPtr);
        out->flagA = it->flagA;
        out->flagB = it->flagB;
        std::memcpy(out->payload, it->payload, sizeof(out->payload));
        out->tailFlagA = it->tailFlagA;
        out->tailVal = it->tailVal;
        out->tailFlagB = it->tailFlagB;
        out->tailPtr = it->tailPtr;
    }
    dst->count = srcCount;
}

} // namespace core
} // namespace wow
