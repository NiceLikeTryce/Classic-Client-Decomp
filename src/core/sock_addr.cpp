#include "wow/core.h"

#include <xmmintrin.h>

namespace wow {

extern "C" {
extern CoreSockAddr g_staticSockAddrSlot;               // 0x1433651E8
extern __m128 g_ipv6LoopbackBytes;                      // 0x1427BC2B0

void core_sa_smem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020BD90
void* core_sa_memset(void* dst, i32 val, u64 len);                        // 0x140500610
}

namespace {

constexpr char kSockAddrHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h";

__forceinline void ClearSockAddrInline(CoreSockAddr* addr) {
    if (addr->addressKind == 3u && addr->dynamicHost != nullptr) {
        core_sa_smem_free(addr->dynamicHost, kSockAddrHeaderPath, 37, 0);
    }
    addr->words[0] = 0;
    addr->words[1] = 0;
    addr->addressKind = 0;
    addr->pad14 = 0;
}

} // namespace

// 0x1425CF9E0 (68B)
void SockAddrStaticDtor() {
    if (g_staticSockAddrSlot.addressKind == 3u && g_staticSockAddrSlot.dynamicHost != nullptr) {
        core_sa_smem_free(g_staticSockAddrSlot.dynamicHost, kSockAddrHeaderPath, 37, 0);
    }
    g_staticSockAddrSlot.words[0] = 0;
    g_staticSockAddrSlot.words[1] = 0;
    g_staticSockAddrSlot.addressKind = 0;
    g_staticSockAddrSlot.pad14 = 0;
}

// 0x1402BA030 (60B)
u64 SockAddrResetZero(CoreSockAddr* addr) {
    ClearSockAddrInline(addr);
    return 0;
}

// 0x141C4CE40 (62B)
u64 SockAddrResetTrue(CoreSockAddr* addr) {
    ClearSockAddrInline(addr);
    return 1;
}

// 0x1411D0940 (77B)
u64 SockAddrSetIpv6Loopback(CoreSockAddr* addr) {
    ClearSockAddrInline(addr);
    addr->addressKind = 2;
    _mm_storeu_ps(reinterpret_cast<f32*>(addr), g_ipv6LoopbackBytes);
    return 0;
}

// 0x140B8FEE0 (80B)
void* SockAddrResetWithHostBuf(CoreSockAddrWithHost* entry) {
    ClearSockAddrInline(&entry->addr);
    entry->port = 0;
    return core_sa_memset(entry->hostText, 0, 256);
}

// 0x1411D0A00 (84B)
u64 SockAddrSetIpv4(CoreSockAddr* addr, u32 ipv4) {
    ClearSockAddrInline(addr);
    if (ipv4 != 0) {
        addr->addressKind = 1;
        addr->ipv4 = ipv4;
    }
    return 0;
}

} // namespace wow
