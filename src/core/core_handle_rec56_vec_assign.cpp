#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct RawGuid128 {
    u64 low;
    u64 high;
};

struct HandleRecord56 {
    RawGuid128 primaryGuid; // +0x00
    RawGuid128 auxGuid; // +0x10
    u32 tagVal; // +0x20
    u32 pad24;
    u32 flags; // +0x28
    u32 pad2c;
    u64 extraPtr; // +0x30
}; // size 0x38

struct HandleRecord56Vec {
    HandleRecord56* data; // +0x00
    u64 count; // +0x08
    u64 capAndFlag; // +0x10
};

extern "C" {
void* core_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void core_guid_resolve(RawGuid128* outGuid, const RawGuid128* zeroGuid); // 0x1402244a0
extern const char g_handleRec56File[]; // 0x142c1de08
}

static inline u32 fnv1aHash(const char* str) {
    u32 h = 0x811c9dc5u;
    while (*str != '\0') {
        h ^= static_cast<std::uint8_t>(*str++);
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

// 0x140B61D60 (431B)
extern "C" void core_handle_rec56_vec_assign(HandleRecord56Vec* dst, HandleRecord56Vec* src) {
    constexpr u64 kCapMask = 0x7fffffffffffffffULL;
    constexpr u64 kFlagBit = 0x8000000000000000ULL;

    if (static_cast<i64>(src->capAndFlag) >= 0) {
        dst->capAndFlag &= kCapMask;
        dst->data = src->data;
        dst->count = src->count;
        dst->capAndFlag = src->capAndFlag & kCapMask;
        src->capAndFlag &= kFlagBit;
        src->data = nullptr;
        src->count = 0;
        return;
    }

    dst->count = 0;
    const u64 srcCount = src->count;
    const HandleRecord56* srcBegin = src->data;
    const HandleRecord56* srcEnd = srcBegin + srcCount;

    if (srcCount > (dst->capAndFlag & kCapMask) || static_cast<i64>(dst->capAndFlag) >= 0) {
        const u32 hash = fnv1aHash(g_handleRec56File);
        dst->data = reinterpret_cast<HandleRecord56*>(
            core_mem_alloc(srcCount * sizeof(HandleRecord56), 0xb, g_handleRec56File, hash, -6, 0));
        dst->capAndFlag = srcCount & kCapMask;
    }

    HandleRecord56* out = dst->data;
    for (const HandleRecord56* it = srcBegin; it != srcEnd; ++it, ++out) {
        if (out == nullptr) {
            continue;
        }
        out->primaryGuid = it->primaryGuid;
        out->auxGuid = it->auxGuid;
        if (((out->auxGuid.high >> 0x3a) & 0xfdu) != 0) {
            RawGuid128 zero{0, 0};
            RawGuid128 resolved{};
            core_guid_resolve(&resolved, &zero);
            out->auxGuid = resolved;
        }
        out->tagVal = it->tagVal;
        out->flags = it->flags;
        out->extraPtr = it->extraPtr;
    }
    dst->count = srcCount;
}

} // namespace core
} // namespace wow
