#include "wow/net.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct WDataStoreScratch {
    u8 pad00[0x20];
    void* inlineBuf;
    u32 inlineCap;
    u32 pad2C;
    u32 allocGranularity;
};

struct NetClientState {
    u8 pad00[0xB8];
    u32 stateFlag;
    u8 padBC[0xD4];
    void* activeConn;
};

static constexpr const char* kNetClientFile = "WoW/Source/Net/NetClient/NetClient.cpp";
static constexpr const char* kDataStoreFile = "WoW/Source/WowConnection/WDataStore.cpp";

inline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

} // namespace

extern "C" {

// 0x14020BCA0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);
// 0x14020BF10
extern void* gx_mem_realloc_small_14020bf10(void* ptr, void* size, u32 flags, const char* file, u32 line, i32 tagHash, i32 zero);
// 0x1404FFE30
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
// 0x1402538D0
extern void nc_wowconn_set_pipe(void* conn, void* pipe);
// 0x141C4F920
extern void* nc_clisvr_pipe_ctor(void* mem, std::int64_t flags);
// 0x1402507E0
extern void nc_wowconn_start_read(void* conn);

// REAL_VA: 0x14025522E (187B) - WoW/Source/WowConnection/WDataStore.cpp
u32 wdatastore_grow_buffer_14025522e(
    WDataStoreScratch* store,
    void** dataSlot,
    u32 neededSize,
    u32 copyLen,
    const char* file,
    i32 line)
{
    if (store->inlineBuf != nullptr && neededSize <= store->inlineCap) {
        if (*dataSlot != nullptr) {
            w92_memmove_1404ffe30(store->inlineBuf, *dataSlot, copyLen);
        }
        *dataSlot = store->inlineBuf;
        return store->inlineCap;
    }

    u32 gran = store->allocGranularity;
    const u32 aligned = (neededSize + gran - 1u) & ~(gran - 1u);
    while (gran < aligned) {
        gran <<= 1;
    }
    store->allocGranularity = gran;

    const char* useFile = (file != nullptr) ? file : kDataStoreFile;
    const u32 useLine = (line != 0) ? static_cast<u32>(line) : 0x10Au;
    *dataSlot = gx_mem_realloc_small_14020bf10(*dataSlot, reinterpret_cast<void*>(static_cast<std::size_t>(aligned)), 1, useFile, useLine, 0, 0);
    return aligned;
}

// REAL_VA: 0x1411C5061 (159B) - WoW/Source/Net/NetClient/NetClient.cpp
void net_client_attach_pipe_1411c5061(NetClientState* client, u32 stateFlag, u8 useFlag) {
    client->stateFlag = stateFlag;
    nc_wowconn_set_pipe(client->activeConn, nullptr);

    void* pipeMem = w57a_AllocTagged(0x2208, 3, kNetClientFile, fnv1a_32(kNetClientFile), 0x1C8, 0);
    void* pipe = nc_clisvr_pipe_ctor(pipeMem, 0);
    nc_wowconn_set_pipe(client->activeConn, pipe);
    (void)useFlag;
    nc_wowconn_start_read(client->activeConn);
}

} // extern "C"
