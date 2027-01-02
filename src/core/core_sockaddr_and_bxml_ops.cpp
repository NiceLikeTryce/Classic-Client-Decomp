// Engine/Source/Os/SockAddr.h, Engine/Source/FrameXML/BinaryXML.cpp
// Rebuilt 1-to-1 from 0x1411D0300 (230B), 0x140991610 (219B), 0x140252AC0 (219B)

#include "wow/core.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct OsIpAddr {
    u8 bytes[16];      // +0x00 (or char* hostname when kind == 3)
    i32 kind;          // +0x10 (1=IPv4, 2=IPv6, 3=hostname)
    u32 port;          // +0x14
};

extern const char g_sockaddr_free_tag[];    // 0x1425E27B0
extern const char g_sockaddr_fmt[];         // 0x1425E3C80
extern const char g_binary_xml_alloc_tag[]; // 0x1427790B0

extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" const char* w97ad_strdup_14020bcf0(const char* text, std::int32_t a, std::int32_t b); // 0x14020C8F0
extern "C" void w97ac_read_u8_1405b8480(void* pkt, std::uint8_t* out); // 0x1405B9080
extern "C" void pkt_read_cstr_1405b9900(void* pkt, char* out, u32 maxLen); // 0x1405B9900
extern "C" void ds_read_u32_arr_1405b8610(void* pkt, void* dst, std::uint32_t count); // 0x1405B9210
extern "C" void cdatastore_read_u32_1405b8520(void* pkt, std::uint32_t* out); // 0x1405B9120
extern "C" void os_ip_normalize_1411d0650(OsIpAddr* addr); // 0x1411D0650
extern "C" u16 ws2_ntohs_1425d1f40(u16 netPort); // 0x1425D1F40
struct W97cSockAddr;
extern "C" void w97c_fmt_sockaddr_1411cf5f0(char* buf, const W97cSockAddr* addr, std::uint16_t port); // 0x1411D01F0
extern "C" std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130
extern "C" u64 w95k_bxml_sz_14098c6c0(void* reader); // 0x14098C6C0
extern "C" void w95k_bxml_emit_14098c320(void* reader, void* outNode); // 0x14098C320
extern "C" void w95k_bxml_fix_1409884b0(void* node, u64 zero); // 0x1409884B0

static inline u32 core_fnv1a_c(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x1411D0300 (230B) — Deserialize an OsIpAddr (IPv4/IPv6/hostname) from a stream
void OsIpAddr_Deserialize(OsIpAddr* addr, void* pkt) {
    if (addr->kind == 3) {
        char* prev = *reinterpret_cast<char**>(addr->bytes);
        if (prev) {
            w57a_SMemFree(prev, g_sockaddr_free_tag, 0x25);
        }
    }
    std::memset(addr, 0, sizeof(*addr));
    u8 kindByte = 0;
    w97ac_read_u8_1405b8480(pkt, &kindByte);
    addr->kind = static_cast<i32>(kindByte);
    if (addr->kind == 1) {
        u32 v4 = 0;
        cdatastore_read_u32_1405b8520(pkt, &v4);
        *reinterpret_cast<u32*>(addr->bytes) = v4;
    } else if (addr->kind == 2) {
        ds_read_u32_arr_1405b8610(pkt, addr->bytes, 0x10u);
    } else if (addr->kind == 3) {
        char host[0x80]{};
        pkt_read_cstr_1405b9900(pkt, host, 0x80u);
        *reinterpret_cast<const char**>(addr->bytes) = w97ad_strdup_14020bcf0(host, 0, 0);
    }
    os_ip_normalize_1411d0650(addr);
}

// 0x140991610 (219B) — Parse root node from BinaryXML stream and return allocated XMLNode
void* BinaryXML_LoadRoot(void* reader, void** outHandle) {
    void* handle = reinterpret_cast<void*>(w95k_bxml_sz_14098c6c0(reader));
    *outHandle = handle;
    if (!handle) {
        return nullptr;
    }
    auto* node = static_cast<u8*>(w57a_AllocTagged(
        0x90u, 0x20u, g_binary_xml_alloc_tag, core_fnv1a_c(g_binary_xml_alloc_tag), 0x14C, 0u));
    void* holder = node;
    w95k_bxml_emit_14098c320(reader, &holder);
    if (node) {
        w95k_bxml_fix_1409884b0(node, 0u);
        void* child = *reinterpret_cast<void**>(node + 0x08);
        if (child) {
            w57a_SMemFree(child, g_binary_xml_alloc_tag, 0x18C);
        }
    }
    *reinterpret_cast<void**>(node + 0x08) = node;
    *reinterpret_cast<u64*>(node + 0x88) = 0;
    return node;
}

// 0x140252AC0 (219B) — Format a raw sockaddr_storage into "ip:port" text buffer
void OsSockAddr_Format(char* dst, u32 dstCap, const u8* sockAddr) {
    u16 family = *reinterpret_cast<const u16*>(sockAddr);
    u16 port = 0;
    if (family == 2u || family == 0x17u) {
        port = ws2_ntohs_1425d1f40(*reinterpret_cast<const u16*>(sockAddr + 2));
    }
    OsIpAddr ip{};
    if (family == 2u) {
        *reinterpret_cast<u32*>(ip.bytes) = *reinterpret_cast<const u32*>(sockAddr + 4);
        ip.kind = 1;
    } else if (family == 0x17u) {
        std::memcpy(ip.bytes, sockAddr + 8, 16);
        ip.kind = 2;
    }
    char strBuf[0x48]{};
    w97c_fmt_sockaddr_1411cf5f0(strBuf, reinterpret_cast<const W97cSockAddr*>(&ip), port);
    aurora_snprintf_14020c530(dst, static_cast<std::size_t>(dstCap), g_sockaddr_fmt, strBuf, static_cast<u32>(port));
    if (ip.kind == 3) {
        char* host = *reinterpret_cast<char**>(ip.bytes);
        if (host) {
            w57a_SMemFree(host, g_sockaddr_free_tag, 0x25);
        }
    }
}

} // namespace wow
