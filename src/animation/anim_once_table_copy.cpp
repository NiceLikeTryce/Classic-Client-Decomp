#include "wow/animation.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct AnimSlotEntry {
    u8 active;
    u8 pad01[7];
    u64 ownerA;
    u64 ownerB;
    u64 ownerC;
    u32 count;
    u32 pad24;
    u64 extra;
};

struct AnimTableBlock {
    u8 payload[0x1C8];
};

extern "C" {
void anim_once_lock(i32* guard); // 0x1404FE03C
void anim_once_unlock(i32* guard); // 0x1404FDFDC
const AnimTableBlock* anim_build_table_a(AnimTableBlock* out, const void* spec); // 0x1413A0610
const AnimTableBlock* anim_build_table_b(AnimTableBlock* out, const void* spec); // 0x14143E1A0

extern i32 g_anim_once_guard_a; // 0x142FA0C88
extern AnimTableBlock g_anim_table_a; // 0x142FA0AC0
extern AnimSlotEntry g_anim_slots_a[8]; // 0x142FA0B18
extern const u8 g_anim_spec_a[]; // 0x1413BA350

extern i32 g_anim_once_guard_b; // 0x142FCBD78
extern AnimTableBlock g_anim_table_b; // 0x142FCBBB0
extern AnimSlotEntry g_anim_slots_b[8]; // 0x142FCBC08
extern const u8 g_anim_spec_b[]; // 0x14144D6A0
}

static const AnimTableBlock* anim_get_table_impl(
    i32* guard,
    AnimSlotEntry* slots,
    AnimTableBlock* dstTable,
    const void* spec,
    const AnimTableBlock* (*buildFn)(AnimTableBlock*, const void*))
{
    if (*guard > 0) {
        anim_once_lock(guard);
        if (*guard == -1) {
            for (i32 i = 0; i < 8; ++i) {
                slots[i].active = 0;
                slots[i].ownerA = 0;
                slots[i].ownerB = 0;
                slots[i].ownerC = 0;
                slots[i].count = 0;
                slots[i].extra = 0;
            }
            anim_once_unlock(guard);
        }
    }
    AnimTableBlock local{};
    const AnimTableBlock* built = buildFn(&local, spec);
    std::memcpy(dstTable, built, sizeof(AnimTableBlock));
    return dstTable;
}

// 0x1413B0B10 (306B) - Lazy-init and populate animation descriptor table A
const AnimTableBlock* anim_once_table_copy_a() {
    return anim_get_table_impl(&g_anim_once_guard_a, g_anim_slots_a, &g_anim_table_a, g_anim_spec_a, anim_build_table_a);
}

// 0x141455980 (306B) - Lazy-init and populate animation descriptor table B
const AnimTableBlock* anim_once_table_copy_b() {
    return anim_get_table_impl(&g_anim_once_guard_b, g_anim_slots_b, &g_anim_table_b, g_anim_spec_b, anim_build_table_b);
}
