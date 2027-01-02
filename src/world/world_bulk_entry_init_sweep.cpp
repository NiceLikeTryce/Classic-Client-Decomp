#include "wow/world.h"
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct WorldEntryOptA {
    u8 key;
    u8 pad01[0x03];
    u64 zero;
    u16 one;
    u8 active;
    u8 pad0F[0x05];
};

struct WorldEntryOptB {
    u8 key;
    u8 pad01[0x03];
    u64 zero;
    u32 one;
    u8 zeroEnd;
    u8 pad11[0x03];
};

struct WorldEntryRecord {
    u64 id;
    WorldEntryOptA optA;
    u8 pad1C[0x3C];
    WorldEntryOptB optB;
    u64 idCopy;
    u8 pad74[0x0C];
    u8 tail[0x10];
};

extern "C" {
void world_entry_tail_init(void* tail); // 0x1403E78B0
}

// W6F080 (219B) - World entry record initializers
void world_entry_init_with_keys(WorldEntryRecord* rec, const u64* idPtr, u8 keyA, u8 keyB) { // 0x1414ECAE0 (110B)
    u64 id = *idPtr;
    rec->id = id;
    rec->idCopy = id;
    rec->optA.key = keyA;
    rec->optA.zero = 0;
    rec->optA.one = 1;
    rec->optA.active = 1;
    rec->optB.key = keyB;
    rec->optB.zero = 0;
    rec->optB.one = 1;
    rec->optB.zeroEnd = 0;
    world_entry_tail_init(rec->tail);
}

void world_entry_init_default_b(WorldEntryRecord* rec, const u64* idPtr, u8 keyA) { // 0x1414ECB50 (109B)
    u64 id = *idPtr;
    rec->id = id;
    rec->idCopy = id;
    rec->optA.key = keyA;
    rec->optA.zero = 0;
    rec->optA.one = 1;
    rec->optA.active = 1;
    rec->optB.key = 0;
    rec->optB.zero = 0;
    rec->optB.one = 1;
    rec->optB.zeroEnd = 0;
    world_entry_tail_init(rec->tail);
}
