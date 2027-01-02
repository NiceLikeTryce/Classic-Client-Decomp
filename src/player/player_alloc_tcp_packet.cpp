// 0x1411DB680 (231B) - Player_AllocTcpPacket  [real=0x1411DB680]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

namespace {

struct PlayerTcpLink {
    PlayerTcpLink* next;
    uintptr_t prevTagged;
    int32_t linkOffset;
};

struct PlayerTcpPacket {
    uint64_t slot00;
    uint64_t slot08;
    uint64_t slot10;
    uint64_t slot18;
    uint64_t pad20;
    uint32_t pad28;
    uint32_t capacity;
};
static_assert(offsetof(PlayerTcpPacket, capacity) == 0x2C, "capacity offset");
static_assert(sizeof(PlayerTcpPacket) == 0x30, "PlayerTcpPacket size");

struct PlayerTcpPool {
    uint8_t pad00[0x60];
    int32_t linkOffset;
    uint8_t pad64[0x0C];
    uint8_t* freeHead;
};
static_assert(offsetof(PlayerTcpPool, linkOffset) == 0x60, "linkOffset offset");
static_assert(offsetof(PlayerTcpPool, freeHead) == 0x70, "freeHead offset");

extern "C" void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);

static uint32_t HashFnv1a(const char* text) {
    uint32_t h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(text);
    while (*p != 0) {
        h ^= *p++;
        h *= 0x01000193u;
    }
    return h;
}

}  // namespace

PlayerTcpPacket* Player_AllocTcpPacket(PlayerTcpPool* pool, uint32_t requestedSize) {
    constexpr uint32_t kDefaultMtu = 0x5B4u;
    if (requestedSize <= kDefaultMtu) {
        uint8_t* node = pool->freeHead;
        if (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
            auto* link = reinterpret_cast<PlayerTcpLink*>(node + pool->linkOffset);
            PlayerTcpLink* next = link->next;
            if (next != nullptr) {
                uintptr_t prevRaw = link->prevTagged;
                uintptr_t* prevPtr = nullptr;
                if ((prevRaw & 1u) != 0 || prevRaw == 0) {
                    prevPtr = reinterpret_cast<uintptr_t*>(prevRaw & ~static_cast<uintptr_t>(1u));
                } else {
                    int32_t delta = static_cast<int32_t>(
                        reinterpret_cast<uintptr_t>(link) - static_cast<uintptr_t>(next->linkOffset));
                    prevPtr = reinterpret_cast<uintptr_t*>(prevRaw + static_cast<int64_t>(delta));
                }
                *prevPtr = reinterpret_cast<uintptr_t>(next);
                next->prevTagged = link->prevTagged;
                link->next = nullptr;
                link->prevTagged = 0;
            }
            return reinterpret_cast<PlayerTcpPacket*>(node);
        }
    }

    uint32_t allocCap = (requestedSize > kDefaultMtu) ? requestedSize : kDefaultMtu;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";
    uint32_t hash = HashFnv1a(file);
    (void)hash;

    auto* pkt = static_cast<PlayerTcpPacket*>(sub_14020B0A0(
        static_cast<size_t>(allocCap) + 0x34u,
        0x13u,
        file,
        hash,
        0xE4Bu,
        0u));
    pkt->slot00 = 0;
    pkt->slot08 = 0;
    pkt->slot10 = 0;
    pkt->slot18 = 0;
    pkt->capacity = allocCap;
    return pkt;
}
