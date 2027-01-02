// 0x1411c2b10 (417B) - player_destroy_connection_pool  [real=0x1411c2b10]
// Matches 0x1411c2b10: tears down connection pool state, frees WowConnection array, clears 4x16 byte slots, drains two intrusive lists, and resets vtables.

#include "wow/player.h"

#include <cstdint>

namespace {

struct PlayerIntrusiveLink {
    PlayerIntrusiveLink* next;
    uintptr_t prevEncoded;
};
static_assert(sizeof(PlayerIntrusiveLink) == 0x10, "PlayerIntrusiveLink size");

struct PlayerListBucket {
    PlayerIntrusiveLink head;
    uint64_t meta;
};
static_assert(sizeof(PlayerListBucket) == 0x18, "PlayerListBucket size");

struct PlayerConnectionPool {
    void* vtbl;
    uint8_t pad08[0x68];
    uint8_t lock70[0x18];
    uint8_t pad88[0x148];
    PlayerListBucket buckets[2];
    uint8_t pad200[0xBF];
    uint8_t keyBufs[0x31];
    uint8_t pad2F0[0x10];
    void* connArray;
    uint8_t pad308[0x10];
    void* subVtbl;
    uint8_t pad320[0x08];
    uint8_t sub328[0x20];
    uint8_t sub348[0x10];
};
static_assert(offsetof(PlayerConnectionPool, lock70) == 0x70, "lock70 offset");
static_assert(offsetof(PlayerConnectionPool, buckets) == 0x1D0, "buckets offset");
static_assert(offsetof(PlayerConnectionPool, connArray) == 0x300, "connArray offset");
static_assert(offsetof(PlayerConnectionPool, subVtbl) == 0x318, "subVtbl offset");
static_assert(offsetof(PlayerConnectionPool, sub328) == 0x328, "sub328 offset");
static_assert(offsetof(PlayerConnectionPool, sub348) == 0x348, "sub348 offset");

struct PlayerPrevHolder {
    uint8_t pad00[0x08];
    int32_t nodeOffset;
};

} // namespace

extern "C" void sub_1411C49B0(PlayerConnectionPool* self);
extern "C" void sub_1420F95B0(void* sub);
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
extern "C" void sub_1404E1350(void* lock);
extern "C" void* sub_140210D80(void* bucket);

extern "C" void* g_player_conn_pool_vtbl;
extern "C" void* g_player_conn_sub_vtbl;
extern "C" void* g_player_conn_base_vtbl;

static void player_unlink_pool_link(PlayerIntrusiveLink* link) {
    PlayerIntrusiveLink* curNext = link->next;
    if (curNext == nullptr) {
        return;
    }
    uintptr_t prevEnc = link->prevEncoded;
    PlayerIntrusiveLink** prevSlot = nullptr;
    if ((prevEnc & 1u) != 0 || prevEnc == 0) {
        prevSlot = reinterpret_cast<PlayerIntrusiveLink**>(prevEnc & ~uintptr_t(1));
    } else {
        auto* holder = reinterpret_cast<PlayerPrevHolder*>(curNext);
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - holder->nodeOffset;
        prevSlot = reinterpret_cast<PlayerIntrusiveLink**>(static_cast<intptr_t>(delta) + prevEnc);
    }
    *prevSlot = curNext;
    link->next->prevEncoded = link->prevEncoded;
    link->next = nullptr;
    link->prevEncoded = 0;
}

extern "C" void player_destroy_connection_pool(PlayerConnectionPool* self) {
    self->vtbl = &g_player_conn_pool_vtbl;
    sub_1411C49B0(self);

    self->subVtbl = &g_player_conn_sub_vtbl;
    sub_1420F95B0(self->sub348);
    sub_1420F95B0(self->sub328);

    if (self->connArray != nullptr) {
        sub_14020B190(
            self->connArray,
            reinterpret_cast<const char*>(".?AV?$TSFixedArray@PEAVWowConnection@@$07@@"),
            -2,
            0);
    }

    sub_1404E1350(reinterpret_cast<uint8_t*>(self) + 0x2D0);

    uint8_t* slot = reinterpret_cast<uint8_t*>(self) + 0x2EF;
    for (uint32_t i = 0; i < 3u; ++i) {
        slot -= 0x31;
        for (uint32_t j = 0; j < 0x10u; ++j) {
            slot[j] = 0u;
        }
    }

    for (int32_t i = 1; i >= 0; --i) {
        PlayerListBucket* bucket = &self->buckets[i];
        while (auto* node = static_cast<PlayerIntrusiveLink*>(sub_140210D80(bucket))) {
            player_unlink_pool_link(node);
        }
        player_unlink_pool_link(&bucket->head);
    }

    sub_1404E1350(self->lock70);
    self->vtbl = &g_player_conn_base_vtbl;
}
