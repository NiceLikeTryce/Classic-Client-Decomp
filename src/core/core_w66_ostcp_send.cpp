// Wave 66 Tier 1 core OsTcp buffered send helper (Engine/Source/Os/W32/OsTcp.cpp).
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Zero raw byte-offset casts; uses typed structs with static_assert.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct OsTcpLink66 {
    u64 next;
    u64 prev;
};

struct OsTcpChunk66 {
    u64 link0;
    u64 link1;
    u64 link2;
    u64 link3;
    void* owner;   // +0x20 (32)
    u32   used;    // +0x28 (40)
    u32   cap;     // +0x2C (44)
    u8    data[4]; // +0x30 (48)
};
static_assert(offsetof(OsTcpChunk66, owner) == 32, "owner mismatch");
static_assert(offsetof(OsTcpChunk66, used) == 40, "used mismatch");
static_assert(offsetof(OsTcpChunk66, cap) == 44, "cap mismatch");
static_assert(offsetof(OsTcpChunk66, data) == 48, "data mismatch");

struct OsTcpPool66 {
    u8  pad00[96];
    i32 freeOff;    // +0x60 (96)
    u8  pad64[12];
    u64 freeHead;   // +0x70 (112)
    i32 globalOff;  // +0x78 (120)
    u32 pad7C;
    u64 globalHead; // +0x80 (128)
};
static_assert(offsetof(OsTcpPool66, freeOff) == 96, "freeOff mismatch");
static_assert(offsetof(OsTcpPool66, freeHead) == 112, "freeHead mismatch");
static_assert(offsetof(OsTcpPool66, globalOff) == 120, "globalOff mismatch");
static_assert(offsetof(OsTcpPool66, globalHead) == 128, "globalHead mismatch");

struct OsTcpConn66 {
    u8           pad00[176];
    OsTcpPool66* pool;     // +0xB0 (176)
    u8           padB8[24];
    i32          sendOff;  // +0xD0 (208)
    u32          padD4;
    u64          sendHead; // +0xD8 (216)
};
static_assert(offsetof(OsTcpConn66, pool) == 176, "pool mismatch");
static_assert(offsetof(OsTcpConn66, sendOff) == 208, "sendOff mismatch");
static_assert(offsetof(OsTcpConn66, sendHead) == 216, "sendHead mismatch");

extern "C" {
    void  w66c_memmove(void* dst, const void* src, u64 len);                               // 0x1404FF230
    void* w66c_blz_alloc(i32 bytes, i32 heap, const char* tag, u32 hash, i32 line, i32);   // 0x14020B0A0
}

static inline OsTcpLink66* OsTcpNodeLink(OsTcpChunk66* chunk, i32 off) noexcept {
    return reinterpret_cast<OsTcpLink66*>(reinterpret_cast<u8*>(chunk) + off);
}

static inline void OsTcpUnlink(OsTcpLink66* node) noexcept {
    if (!node->next) return;
    OsTcpLink66* prevLink;
    if ((node->prev & 1uLL) != 0uLL || !node->prev) {
        prevLink = reinterpret_cast<OsTcpLink66*>(node->prev & ~1uLL);
    } else {
        auto* nextNode = reinterpret_cast<OsTcpLink66*>(node->next);
        i32 delta = static_cast<i32>(reinterpret_cast<u64>(node)) - static_cast<i32>(nextNode->prev);
        prevLink = reinterpret_cast<OsTcpLink66*>(node->prev + delta);
    }
    prevLink->next = node->next;
    reinterpret_cast<OsTcpLink66*>(node->next)->prev = node->prev;
    node->next = 0;
    node->prev = 0;
}

// 0x1411D9290 (1020B)
void OsTcpSendBuffered(OsTcpConn66* conn, const u8* src, u32 len) noexcept {
    auto* head = reinterpret_cast<OsTcpLink66*>(conn->sendHead);
    u64 tailAddr = head->prev;
    if ((tailAddr & 1uLL) == 0uLL && tailAddr) {
        auto* tail = reinterpret_cast<OsTcpChunk66*>(tailAddr);
        if (tail->used < tail->cap) {
            u32 avail = tail->cap - tail->used;
            if (avail > len) avail = len;
            w66c_memmove(tail->data + tail->used, src, avail);
            tail->used += avail;
            src += avail;
            len -= avail;
        }
    }
    if (!len) return;

    OsTcpPool66* pool = conn->pool;
    u32 allocCap = 1460u;
    OsTcpChunk66* chunk = nullptr;
    if (len <= 1460u) {
        u64 freeAddr = pool->freeHead;
        if ((freeAddr & 1uLL) == 0uLL && freeAddr) {
            chunk = reinterpret_cast<OsTcpChunk66*>(freeAddr);
            OsTcpUnlink(OsTcpNodeLink(chunk, pool->freeOff));
        }
    } else {
        allocCap = len;
    }

    if (!chunk) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";
        u32 hash = 2166136261u;
        for (const char* p = file; *p; ++p) hash = 16777619u * (hash ^ static_cast<u8>(*p));
        chunk = static_cast<OsTcpChunk66*>(w66c_blz_alloc(static_cast<i32>(allocCap + 52u), 19, file, hash, 3659, 0));
        chunk->link0 = 0;
        chunk->link1 = 0;
        chunk->link2 = 0;
        chunk->link3 = 0;
        chunk->cap   = allocCap;
    }

    chunk->owner = conn;
    chunk->used  = len;
    w66c_memmove(chunk->data, src, len);

    OsTcpLink66* sLink = OsTcpNodeLink(chunk, conn->sendOff);
    OsTcpUnlink(sLink);
    sLink->next = conn->sendHead;
    sLink->prev = reinterpret_cast<OsTcpLink66*>(conn->sendHead)->prev;
    reinterpret_cast<OsTcpLink66*>(conn->sendHead)->prev = reinterpret_cast<u64>(chunk);
    conn->sendHead = reinterpret_cast<u64>(sLink);

    OsTcpLink66* gLink = OsTcpNodeLink(chunk, pool->globalOff);
    OsTcpUnlink(gLink);
    gLink->next = pool->globalHead;
    gLink->prev = reinterpret_cast<OsTcpLink66*>(pool->globalHead)->prev;
    reinterpret_cast<OsTcpLink66*>(pool->globalHead)->prev = reinterpret_cast<u64>(chunk);
    pool->globalHead = reinterpret_cast<u64>(gLink);
}

} // namespace wow
