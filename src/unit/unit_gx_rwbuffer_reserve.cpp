#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, int32_t flags);
}

namespace {

struct GxRWBufferPtrVec {
    void** data;
    size_t count;
    size_t capacityAndOwned;
};

constexpr size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr size_t kHalfMask = 0x3FFFFFFFFFFFFFFFULL;
constexpr size_t kOwnedFlag = 0x8000000000000000ULL;

constexpr const char* kGxRWBufferTag = ".PEAUGxRWBuffer@@";

} // namespace

// 0x1414d2e40 (304B) - gx_rw_buffer_ptr_vec_reserve
void gx_rw_buffer_ptr_vec_reserve(GxRWBufferPtrVec* vec, size_t newCap) {
    const size_t rawCap = vec->capacityAndOwned;
    const size_t curCap = rawCap & kCapMask;
    if (newCap <= curCap) {
        return;
    }
    size_t grown = curCap + ((rawCap >> 1) & kHalfMask);
    if (grown < newCap) {
        grown = newCap;
    }
    vec->capacityAndOwned = rawCap ^ ((rawCap ^ grown) & kCapMask);

    uint32_t hash = 0x811C9DC5u;
    const char* p = kGxRWBufferTag;
    while (*p != '\0') {
        hash ^= static_cast<uint8_t>(*p++);
        hash *= 0x1000193u;
    }
    void** newBuf = static_cast<void**>(
        sub_14020B0A0(grown * sizeof(void*), 11, kGxRWBufferTag, hash, -6, 0));

    void** src = vec->data;
    void** end = src + vec->count;
    void** dst = newBuf;
    while (src != end) {
        *dst++ = *src++;
    }

    if ((vec->capacityAndOwned & kOwnedFlag) == 0) {
        sub_14020B190(vec->data, kGxRWBufferTag, -6, 0);
    }
    vec->data = newBuf;
    vec->capacityAndOwned &= kCapMask;
}
