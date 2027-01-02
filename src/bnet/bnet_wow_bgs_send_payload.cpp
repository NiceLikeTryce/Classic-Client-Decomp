// WoW/Source/WowBattleNet/WowBGSConnection.cpp
// Rebuilt 1-to-1 from 0x142545DD0 (288B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

struct BgsPayloadIn {
    const void* data; // +0x00
    u8 pad08[0x08];
    u32 size;         // +0x10
};

struct BgsQueuedPacket {
    u32 kind;         // +0x00
    u32 pad04;
    void* buffer;     // +0x08
    u32 size;         // +0x10
    u32 pad14;
};
static_assert(sizeof(BgsQueuedPacket) == 0x18, "BgsQueuedPacket size mismatch");

struct BgsConnQueue {
    u8 pad00[0x18];
    u8 lock[0x28];    // +0x18
    u8 list[0x18];    // +0x40
};

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
BgsQueuedPacket** bgs_queue_push_slot_142546010(void* list); // 0x142546010
}

static const char* kBgsFile = "WowBGSConnection.cpp";

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x142545DD0 (288B) - WowBgsQueuePayload_142545DD0
void WowBgsQueuePayload_142545DD0(BgsConnQueue* conn, u64 unused1, u64 unused2, const BgsPayloadIn* in) {
    (void)unused1;
    (void)unused2;
    const u32 tagHash = HashTag(kBgsFile + 1);
    BgsQueuedPacket* pkt = static_cast<BgsQueuedPacket*>(
        w57a_AllocTagged(sizeof(BgsQueuedPacket), 0x19u, kBgsFile, tagHash, 0x1A1, 0));
    pkt->kind = 3u;
    pkt->buffer = nullptr;
    pkt->size = in->size;
    pkt->pad14 = 0;

    void* copy = w57a_AllocTagged(pkt->size, 0x19u, kBgsFile, tagHash, 0x1A5, 0);
    pkt->buffer = copy;
    w92_memmove_1404ffe30(copy, in->data, pkt->size);

    tact_mutex_lock_1404e0d10(conn->lock);
    BgsQueuedPacket** slot = bgs_queue_push_slot_142546010(conn->list);
    *slot = pkt;
    tact_mutex_unlock_1404e0d40(conn->lock);
}

} // namespace wow
