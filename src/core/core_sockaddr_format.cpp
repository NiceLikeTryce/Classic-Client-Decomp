// Clean Tier 1 core reconstruction: SockAddr formatting and move-assign helpers.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct OsHostAddrValue {
    union {
        u32 ipv4;
        u8 ipv6[16];
        void* heapStr;
    };
    u32 kind;
    u32 pad14;
};
static_assert(offsetof(OsHostAddrValue, kind) == 0x10, "kind");
static_assert(sizeof(OsHostAddrValue) == 0x18, "OsHostAddrValue");

struct OsSockAddrFull {
    OsHostAddrValue addr;
    u16 port;
    u8 extra[0x100];
};
static_assert(offsetof(OsSockAddrFull, port) == 0x18, "port");

struct OsNativeSockAddrWrap {
    u8 pad00[0x150];
    u16 family;
    u16 netPort;
    u32 ipv4;
    u8 ipv6[16];
};
static_assert(offsetof(OsNativeSockAddrWrap, family) == 0x150, "family");
static_assert(offsetof(OsNativeSockAddrWrap, ipv4) == 0x154, "ipv4");
static_assert(offsetof(OsNativeSockAddrWrap, ipv6) == 0x158, "ipv6");

extern const char g_sockAddrFreeSource[];
extern const char g_sockAddrCopyFmt[];

extern "C" u16 __stdcall OsNetToHostShort(u16 netShort); // 0x1425D0F40 (__imp_ntohs)
extern "C" const char* FormatOsAddrWithPort(
    char* scratchOut,
    const OsHostAddrValue* addr,
    u32 port); // 0x1411D01F0
extern "C" void CopyOsAddrString(
    char* dst,
    std::size_t dstSize,
    const char* fmt,
    const char* src); // 0x14020D130
extern "C" void w57a_SMemFree(
    void* ptr,
    const char* file,
    u32 line,
    u32 flags); // 0x14020BD90

static inline void ClearOsHostAddr(OsHostAddrValue& addr) {
    if (addr.kind == 3u && addr.heapStr != nullptr) {
        w57a_SMemFree(addr.heapStr, g_sockAddrFreeSource, 0x25u, 0u);
    }
    for (std::size_t i = 0; i < sizeof(addr.ipv6); ++i) {
        addr.ipv6[i] = 0;
    }
    addr.kind = 0;
    addr.pad14 = 0;
}

// 0x140252020 (240B)
char* FormatNativeSockAddr(const OsNativeSockAddrWrap* sock, char* outBuf, i32 outSize) {
    u16 port = 0;
    if (sock->family == 2u || sock->family == 0x17u) {
        port = OsNetToHostShort(sock->netPort);
    }

    OsHostAddrValue temp{};
    if (sock->family == 2u) {
        temp.ipv4 = sock->ipv4;
        temp.kind = 1u;
    } else if (sock->family == 0x17u) {
        for (std::size_t i = 0; i < sizeof(temp.ipv6); ++i) {
            temp.ipv6[i] = sock->ipv6[i];
        }
        temp.kind = 2u;
    }

    char scratch[0x48]{};
    const char* formatted = FormatOsAddrWithPort(scratch, &temp, port);
    CopyOsAddrString(outBuf, static_cast<std::size_t>(outSize), g_sockAddrCopyFmt, formatted);
    ClearOsHostAddr(temp);
    return outBuf;
}

// 0x140BA23B0 (229B)
bool MoveAssignOsSockAddr(OsSockAddrFull* dst, OsSockAddrFull* src) {
    if (dst == src) {
        return false;
    }

    ClearOsHostAddr(dst->addr);
    dst->addr.kind = src->addr.kind;
    if (src->addr.kind == 1u) {
        dst->addr.ipv4 = src->addr.ipv4;
    } else if (src->addr.kind == 2u) {
        for (std::size_t i = 0; i < sizeof(dst->addr.ipv6); ++i) {
            dst->addr.ipv6[i] = src->addr.ipv6[i];
        }
    } else if (src->addr.kind == 3u) {
        dst->addr.heapStr = src->addr.heapStr;
        src->addr.heapStr = nullptr;
    }

    ClearOsHostAddr(src->addr);
    dst->port = src->port;
    for (std::size_t i = 0; i < sizeof(dst->extra); ++i) {
        dst->extra[i] = src->extra[i];
    }
    return true;
}
