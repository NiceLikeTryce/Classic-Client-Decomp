#include "wow/net.h"

namespace wow {

extern "C" {
void ct_log_assert(i32 hash, i32 a2, i32 a3, const char* fmt, ...);                             // 0x1402050D0
void* ct_smem_alloc(u64 size, i32 flags, const char* file, i32 fileHash, i32 line, i32 zero);   // 0x14020BCA0
void* ct_smem_realloc(void* ptr, u64 size, i32 flags, const char* file, i32 fileHash,
                      i32 line, i32 zero);                                                      // 0x14020BF10
void* ct_memmove(void* dst, const void* src, u64 len);                                          // 0x1404FFE30
}

namespace {

constexpr char kCurlThunksCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\CurlThunks.cpp";

} // namespace

// 0x1402B1800 (148B)
void* CurlCallocThunk(u64 count, u64 elemSize) {
    u64 total = static_cast<u64>(-1LL);
    if (count > static_cast<u64>(-1LL) / elemSize) {
        ct_log_assert(-2062548858, 0, 0, "Allocation size overflow (%llu+%llu) x %llu @ %s:%d",
                      count, 0ULL, elemSize, kCurlThunksCppPath, 78);
    } else {
        total = elemSize * count;
    }
    return ct_smem_alloc(total, 3, kCurlThunksCppPath, 0, 78, 8);
}

// 0x1402B18C0 (44B)
void* CurlMallocThunk(u32 size) {
    return ct_smem_alloc(size, 3, kCurlThunksCppPath, 0, 62, 0);
}

// 0x1402B18F0 (43B)
void* CurlReallocThunk(void* ptr, u32 size) {
    return ct_smem_realloc(ptr, size, 3, kCurlThunksCppPath, 0, 70, 0);
}

// 0x1402B1940 (212B)
u16* CurlWcsdupThunk(const u16* src) {
    u64 allocBytes = static_cast<u64>(-1LL);
    u64 len = 0;
    while (src[len] != 0) {
        ++len;
    }
    if (len == static_cast<u64>(-1LL) || (len + 1u) > 0x7FFFFFFFFFFFFFFFULL) {
        ct_log_assert(-2062548858, 0, 0, "Allocation size overflow (%llu+%llu) x %llu @ %s:%d",
                      len, 1ULL, 2ULL, kCurlThunksCppPath, 82);
    } else {
        allocBytes = 2u * len + 2u;
    }
    u16* dst = static_cast<u16*>(ct_smem_alloc(allocBytes, 3, kCurlThunksCppPath, 0, 82, 0));
    ct_memmove(dst, src, allocBytes);
    return dst;
}

} // namespace wow
