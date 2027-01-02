#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace bnet {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct AdapterInfo {
    u8 pad00[0x0c];
    char adapterName[0x104]; // +0x0c..+0x10f
    char description[0x84]; // +0x110..+0x193
    u32 addressLength; // +0x194
    u8 addressBytes[8]; // +0x198
    u8 pad1a0[0x120];
}; // size 0x2c0

struct NetIdentityHashes {
    u8 pad00[0x50];
    u32 nameHash; // +0x50
    u32 descHash; // +0x54
    u32 macHash; // +0x58
};

extern "C" {
void* bnet_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void bnet_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
u32 bnet_get_adapters_info(AdapterInfo* outBuf, u32* inOutLen); // 0x1425d0390 (IAT)
i32 bnet_snprintf(char* dst, std::size_t cap, const char* fmt, u32 byteVal); // 0x140366770
u32 bnet_hash_string(const char* str, std::size_t len); // 0x141f100b0
extern const char g_macByteFmt[]; // 0x142884228
extern const char g_emptyStr[]; // 0x1425e1a15
}

} // namespace

// 0x141D8F6D0 (420B)
extern "C" void bnet_populate_adapter_hashes(NetIdentityHashes* outHashes) {
    u32 bufSize = sizeof(AdapterInfo);
    auto* info = reinterpret_cast<AdapterInfo*>(
        bnet_mem_alloc(bufSize, 0xb, nullptr, 0, -6, 0));
    bool ok = false;

    if (info != nullptr) {
        u32 status = bnet_get_adapters_info(info, &bufSize);
        if (status == 0x6fu) {
            AdapterInfo* oldInfo = info;
            info = reinterpret_cast<AdapterInfo*>(
                bnet_mem_alloc(bufSize, 0xb, nullptr, 0, -6, 0));
            bnet_mem_free(oldInfo, nullptr, -6, 0);
        }
        if (info != nullptr && bnet_get_adapters_info(info, &bufSize) == 0) {
            ok = true;
        }
    }

    if (ok) {
        char macStr[0x10]{};
        i32 offset = 0;
        for (u32 i = 0; i < info->addressLength; ++i) {
            offset += bnet_snprintf(
                macStr + offset, sizeof(macStr) - static_cast<std::size_t>(offset),
                g_macByteFmt, info->addressBytes[i]);
        }
        outHashes->nameHash = bnet_hash_string(info->adapterName, std::strlen(info->adapterName));
        outHashes->descHash = bnet_hash_string(info->description, std::strlen(info->description));
        outHashes->macHash = bnet_hash_string(macStr, static_cast<std::size_t>(offset));
    } else {
        outHashes->nameHash = bnet_hash_string(g_emptyStr, 0);
        outHashes->descHash = bnet_hash_string(g_emptyStr, 0);
        outHashes->macHash = bnet_hash_string(g_emptyStr, 0);
    }

    if (info != nullptr) {
        bnet_mem_free(info, nullptr, -6, 0);
    }
}

} // namespace bnet
} // namespace wow
