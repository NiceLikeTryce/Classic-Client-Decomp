// Net packet pipe framing, tiered WDataStore buffer pool allocation, and WebSocket control frame helper.
#include "wow/net.h"

#include <cstdint>
#include <cstring>

struct PacketBuffer {
    void* data;
    void* allocPtr;
    std::uint32_t size;
    std::uint32_t readPos;
    std::uint32_t capacity;
    std::uint32_t flags;
};

extern "C" {
void* w57a_AllocTagged(std::uint64_t sz, std::uint32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::uint64_t flags);
void w57a_SMemFree(void* ptr, const char* file, std::int32_t line);
std::uint8_t* net_packet_prepend_header_140255870(PacketBuffer* bufs, std::uint32_t headerSize);
std::int64_t net_wowconn_send_raw(void* connection, PacketBuffer* bufs, std::uint32_t count);
std::uint8_t* net_pool_alloc_small_140254aa0(void* pool);
std::uint8_t* net_pool_alloc_medium_140254b10(void* pool);
std::uint8_t* net_pool_alloc_large_140254b80(void* pool);
void ws_send_control_frame(void* wsConn, std::uint8_t opcode, PacketBuffer* buf);
}

namespace {

inline std::uint32_t HashFnv1a32(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(text);
    while (*p != 0) {
        hash = (hash ^ *p++) * 0x01000193u;
    }
    return hash;
}

extern "C" {
void* g_wdataPoolSmall = nullptr;
void* g_wdataPoolMedium = nullptr;
void* g_wdataPoolLarge = nullptr;
}

} // namespace

// 0x1402564A0 (377B) - Prepend 8-byte framed packet length header and send buffer array
extern "C" void net_packet_pipe_send_batch_1402564a0(
    std::uint8_t* pipe,
    const PacketBuffer* srcBufs,
    std::int32_t count) {
    if (count <= 0) {
        return;
    }

    static const char* kPipeSrc = "WoW/Source/WowConnection/PacketPipe.h";
    PacketBuffer localBufs[64];
    const bool useHeap = count > 64;
    PacketBuffer* bufs = useHeap
        ? static_cast<PacketBuffer*>(w57a_AllocTagged(
            static_cast<std::uint64_t>(count) * sizeof(PacketBuffer), 0x22, kPipeSrc, HashFnv1a32(kPipeSrc), 0x40, 0))
        : localBufs;

    std::uint32_t totalSize = 8;
    for (std::int32_t i = 0; i < count; ++i) {
        bufs[i].data = srcBufs[i].data;
        bufs[i].allocPtr = nullptr;
        bufs[i].size = srcBufs[i].size;
        bufs[i].readPos = srcBufs[i].readPos;
        bufs[i].capacity = srcBufs[i].capacity;
        bufs[i].flags = 0;
        totalSize += srcBufs[i].size;
    }

    std::uint8_t* header = net_packet_prepend_header_140255870(bufs, 8);
    header[0] = static_cast<std::uint8_t>(totalSize & 0xFFu);
    header[1] = static_cast<std::uint8_t>((totalSize >> 8) & 0xFFu);
    header[2] = static_cast<std::uint8_t>((totalSize >> 16) & 0xFFu);
    header[3] = static_cast<std::uint8_t>((totalSize >> 24) & 0xFFu);
    std::memset(header + 4, 0, 4);

    void* connection = *reinterpret_cast<void**>(pipe + 8);
    net_wowconn_send_raw(connection, bufs, static_cast<std::uint32_t>(count));

    for (std::int32_t i = 0; i < count; ++i) {
        if (bufs[i].allocPtr != nullptr) {
            w57a_SMemFree(bufs[i].allocPtr, kPipeSrc, 0x22);
        }
    }
    if (useHeap) {
        w57a_SMemFree(bufs, kPipeSrc, 0x22);
    }
}

// 0x140254D20 (169B) - Allocate a WDataStore backing buffer from tiered size pools
extern "C" std::uint8_t* net_wdatastore_alloc_140254d20(std::uint32_t size) {
    if (size <= 0x300u) {
        return net_pool_alloc_small_140254aa0(g_wdataPoolSmall) + 0x1C;
    }
    if (size <= 0x4000u) {
        return net_pool_alloc_medium_140254b10(g_wdataPoolMedium) + 0x1C;
    }
    if (size <= 0x40040u) {
        return net_pool_alloc_large_140254b80(g_wdataPoolLarge) + 0x1C;
    }
    static const char* kStoreSrc = "WoW/Source/WowConnection/WDataStore.cpp";
    return static_cast<std::uint8_t*>(
        w57a_AllocTagged(size, 3, kStoreSrc, HashFnv1a32(kStoreSrc), 0xC5, 0));
}

// 0x141C45E50 (74B) - Send a WebSocket pong control frame echoing the provided payload
extern "C" void net_ws_send_pong_141c45e50(void* wsConn, const PacketBuffer* src) {
    PacketBuffer frame = {};
    frame.data = src->allocPtr;
    frame.allocPtr = nullptr;
    frame.size = src->size;
    ws_send_control_frame(wsConn, 0x0A, &frame);
    if (frame.allocPtr != nullptr) {
        w57a_SMemFree(frame.allocPtr, "WoW/Source/WowConnection/PacketPipe.h", 0x22);
    }
}
