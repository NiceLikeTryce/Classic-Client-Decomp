#include "wow/player.h"

#include <cstdint>
#include <cstddef>
#include <cmath>

using wow::u8;
using wow::u32;
using wow::u64;
using wow::i32;
using wow::f32;

extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
extern void* sub_1411C1700(void* mem); // 0x1411C1700
extern void* sub_1411C0890(void* mem); // 0x1411C0890
extern f32 sub_141197EB0(void* parent, u8 flagA, u8 flagB); // 0x141197EB0
extern f32 sub_1405384A0(f32 val); // 0x1405384A0
extern void sub_1404E1360(void* lock); // 0x1404E1360
extern void sub_1404E1320(void* lock); // 0x1404E1320

extern void* g_playerVpxVtbl_1427BB088[]; // 0x1427BB088

namespace {

constexpr char kPlayerCodecSrcPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Video\\VideoDecoder.cpp";

inline u32 fnv1a_32(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;; ++p) {
        const u32 c = static_cast<u8>(*p);
        if (c == 0u) return h;
        h = (c ^ h) * 0x01000193u;
    }
}

struct PlayerCodecBase {
    void* vtbl;
};

struct PlayerMotionNode {
    u8 pad00[0x18];           // +0x00
    u32 nodeFlags;            // +0x18
    u8 pad1c[0x18];           // +0x1C
    f32 phaseAngle;           // +0x34
    u8 pad38[0x20];           // +0x38
    u32 motionFlags;          // +0x58
    u8 pad5c[0x4C];           // +0x5C
    f32 walkCap;              // +0xA8
    f32 walkSpeed;            // +0xAC
    f32 walkBack;             // +0xB0
    f32 swimSpeed;            // +0xB4
    f32 swimBack;             // +0xB8
    f32 flySpeed;             // +0xBC
    f32 flyBack;              // +0xC0
    u8 padC4[0x14];           // +0xC4
    PlayerMotionNode* parent; // +0xD8
};

struct PlayerShardBucket {
    uintptr_t headTagged;     // +0x00
    i32 linkOffset;           // +0x08
    u32 pad0c;                // +0x0C
    u64 pad10;                // +0x10
};
static_assert(sizeof(PlayerShardBucket) == 0x18, "PlayerShardBucket must be 0x18 bytes");

struct PlayerShardLock {
    u8 opaque[0x28];
};
static_assert(sizeof(PlayerShardLock) == 0x28, "PlayerShardLock must be 0x28 bytes");

struct PlayerShardTable {
    u8 pad00[0x18];           // +0x00
    PlayerShardBucket buckets[8]; // +0x18
    u8 padD8[0x50];           // +0xD8
    PlayerShardLock locks[8]; // +0x128 (stride 0x28 = (i + 5) * 0x28)
};

struct PlayerShardIter {
    PlayerShardTable* table;  // +0x00
    uintptr_t currentNode;    // +0x08
    uintptr_t nextNode;       // +0x10
    u64 pad18;                // +0x18
    i32 shardIdx;             // +0x20
};

static inline uintptr_t untag_valid(uintptr_t v) {
    return ((v & 1u) == 0u && v != 0u) ? v : 0u;
}

} // namespace

// 0x1411C0260 (248B) - Player_CreateVideoDecoder
void* Player_CreateVideoDecoder(u32 fourcc) {
    if (fourcc == 0x31305641u) { // 'AV01'
        void* mem = sub_14020B0A0(0x298u, 1u, kPlayerCodecSrcPath, fnv1a_32(kPlayerCodecSrcPath), 0xA1u, 0u);
        return sub_1411C1700(mem);
    }
    if (fourcc == 0x30395056u || fourcc == 0x39505650u) { // 'VP90' / 'PVP9'
        void* mem = sub_14020B0A0(0x690u, 1u, kPlayerCodecSrcPath, fnv1a_32(kPlayerCodecSrcPath), 0x9Eu, 0u);
        auto* codec = static_cast<PlayerCodecBase*>(sub_1411C0890(mem));
        codec->vtbl = g_playerVpxVtbl_1427BB088;
        return codec;
    }
    return nullptr;
}

// 0x141190FC0 (246B) - Player_ComputeActiveMoveSpeed
f32 Player_ComputeActiveMoveSpeed(PlayerMotionNode* node, u8 ignoreRunFlag, u8 applyPhaseScale) {
    if (node->parent != nullptr && ((node->parent->nodeFlags >> 7) & 1u) == 0u) {
        return sub_141197EB0(node->parent, ignoreRunFlag, applyPhaseScale);
    }
    f32 speed = 0.0f;
    const u32 flags = node->motionFlags;
    if ((flags & 0x0060000Fu) != 0u) {
        const bool back = ((flags >> 1) & 1u) != 0u;
        if ((flags & (1u << 24)) != 0u) {
            speed = (back && node->flyBack <= node->flySpeed) ? node->flyBack : node->flySpeed;
        } else if ((flags & (1u << 20)) != 0u) {
            speed = (back && node->swimBack <= node->swimSpeed) ? node->swimBack : node->swimSpeed;
        } else if ((flags & (1u << 8)) == 0u && ignoreRunFlag == 0u) {
            speed = (back && node->walkBack <= node->walkSpeed) ? node->walkBack : node->walkSpeed;
        } else {
            speed = (node->walkSpeed < node->walkCap) ? node->walkSpeed : node->walkCap;
        }
    }
    if (applyPhaseScale != 0u) {
        speed *= std::fabs(sub_1405384A0(node->phaseAngle));
    }
    return speed;
}

// 0x1411D52D0 (214B) - Player_AdvanceShardIterator
void Player_AdvanceShardIterator(PlayerShardIter* iter) {
    uintptr_t node = iter->nextNode;
    iter->currentNode = node;
    if (node == 0u) {
        const i32 startShard = iter->shardIdx;
        PlayerShardTable* tbl = iter->table;
        for (;;) {
            sub_1404E1360(&tbl->locks[iter->shardIdx]);
            iter->shardIdx = (iter->shardIdx + 1) & 7;
            sub_1404E1320(&tbl->locks[iter->shardIdx]);
            const uintptr_t head = untag_valid(tbl->buckets[iter->shardIdx].headTagged);
            if (head != 0u) {
                iter->currentNode = head;
                node = head;
                break;
            }
            iter->currentNode = 0u;
            if (iter->shardIdx == startShard) {
                return;
            }
        }
    }
    const i32 idx = iter->shardIdx;
    const i32 linkOff = iter->table->buckets[idx].linkOffset;
    const uintptr_t nextRaw = *reinterpret_cast<const uintptr_t*>(node + linkOff + 8);
    iter->nextNode = untag_valid(nextRaw);
}
