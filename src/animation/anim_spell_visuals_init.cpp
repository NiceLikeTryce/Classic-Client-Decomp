// Engine/Source/Model2/M2Cache.cpp
// Rebuilt 1-to-1 from 0x141115500 (1,301B)

#include "wow/animation.h"
#include <cstdint>

namespace wow {

static inline u32 fnv1a_m2cache_file(const char* path) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*path != '\0') {
        h = (h ^ static_cast<u8>(*path)) * 0x01000193u;
        ++path;
    }
    return h;
}

struct SpellPoolObj {
    const void* vtable; // +0x00
    u32 itemSize;       // +0x08
    u32 pad0C;
    u64 reserved10;     // +0x10
    u64 reserved18;     // +0x18
    const char* name;   // +0x20
    i32 handle;         // +0x28
    u32 pad2C;
    u64 reserved30;     // +0x30
};
static_assert(sizeof(SpellPoolObj) == 0x38, "SpellPoolObj");

struct SpellEventDescriptor {
    const char* sourceFile;
    void (*handler)();
};

extern i32 g_spell_vis_inited_142ba68e8;          // 0x142BA68E8
extern u32 g_spell_vis_flags_142ba68ec;           // 0x142BA68EC
extern u8 g_spell_vis_event_key_142ba68d0;        // 0x142BA68D0
extern u32 g_spell_vis_seed_142f4284c;            // 0x142F4284C
extern SpellPoolObj* g_spell_pools_a_142f427a8[2];// 0x142F427A8
extern SpellPoolObj* g_spell_pool_b_142f427b8;    // 0x142F427B8
extern SpellPoolObj* g_spell_pools_c_142f427c0[2];// 0x142F427C0
extern SpellPoolObj* g_spell_pool_d_142f427d0;    // 0x142F427D0

extern const char g_spell_vis_err_reinit[];       // 0x1427B7FE0
extern const char g_spell_vis_ev_file_a[];        // 0x1427B83F0
extern const char g_spell_vis_ev_file_b[];        // 0x1427B8420
extern const char g_spell_vis_pool_fmt_a[];       // 0x1427B8248
extern const char g_spell_vis_pool_fmt_c[];       // 0x1427B82C0
extern const char g_spell_vis_pool_name_b[];      // 0x1427B82B0
extern const char g_spell_vis_pool_name_d[];      // 0x1427B82D0
extern const char g_spell_vis_src_hdr[];          // 0x1427B8260
extern const void* g_spell_pool_vtbl_base;        // 0x1425EA890
extern const void* g_spell_pool_vtbl_impl;        // 0x1425EA898

extern "C" void w97j_printf_140211450(const char* fmt, ...); // 0x140212050
extern "C" void spell_vis_reg_shutdown_a_1403e87e0(void* fn, void* ctx); // 0x1403E87E0
extern "C" void wsr_register_cb_1403e8870(void* fn, void* ctx); // 0x1403E8870
extern "C" void spell_vis_shutdown_a_141113580(); // 0x141113580
extern "C" void spell_vis_shutdown_b_141113c30(); // 0x141113C30
extern "C" void spell_vis_event_cb_141115df0(); // 0x141115DF0
extern "C" void spell_vis_ev_unbind_1405c2640(SpellEventDescriptor* desc, void* key, i32 flag); // 0x1405C2640
extern "C" void spell_vis_ev_bind_1405c2700(SpellEventDescriptor* desc, void* key, i32 flag); // 0x1405C2700
extern "C" u32 spell_vis_get_seed_1411269d0(); // 0x1411269D0
extern "C" void w97am_fmt_1402006b0(char* dst, const char* fmt, std::uint32_t idx); // 0x1402012B0
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
struct W92bDb2PoolEntry;
extern "C" void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
extern "C" i32 w92b_pool_create_1411f7a50(i32 elemSz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50
extern "C" void spell_vis_init_sub_a_14116c1a0(); // 0x14116C1A0
extern "C" void spell_vis_init_sub_b_141145ba0(); // 0x141145BA0
extern "C" void w97am_m2_dbg_141137110(std::int32_t z); // 0x141137D10
extern "C" void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern "C" void spell_vis_finish_141180750(u32 flags, u32 poolCap); // 0x141180750

static inline SpellPoolObj* alloc_spell_pool(u32 itemSize, u32 capacity, const char* name, i32 line) {
    auto* pool = static_cast<SpellPoolObj*>(
        w57a_AllocTagged(0x38, 0x12u, g_spell_vis_src_hdr, fnv1a_m2cache_file(g_spell_vis_src_hdr), line, 0));
    pool->vtable = &g_spell_pool_vtbl_base;
    pool->itemSize = 0;
    pool->reserved10 = 0;
    pool->reserved18 = 0;
    pool->name = nullptr;
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(pool));
    pool->handle = -1;
    pool->reserved30 = 0;
    pool->vtable = &g_spell_pool_vtbl_impl;
    pool->itemSize = itemSize;
    pool->name = name;
    pool->handle = w92b_pool_create_1411f7a50(itemSize, capacity, name, 0x12u, 0);
    pool->reserved30 = 0;
    pool->vtable = &g_spell_pool_vtbl_impl;
    return pool;
}

// 0x141115500 (1,301B) — SpellVisuals & M2Cache subsystem init
void SpellVisuals_Initialize(u32 flags, u32 poolCapacity) {
    if (g_spell_vis_inited_142ba68e8 != 0) {
        w97j_printf_140211450(g_spell_vis_err_reinit);
    } else {
        g_spell_vis_flags_142ba68ec |= (flags & 0x1BD7u);
        if ((g_spell_vis_flags_142ba68ec & (1u << 11)) == 0) {
            spell_vis_reg_shutdown_a_1403e87e0(reinterpret_cast<void*>(&spell_vis_shutdown_a_141113580), nullptr);
            wsr_register_cb_1403e8870(reinterpret_cast<void*>(&spell_vis_shutdown_b_141113c30), nullptr);
        }
        SpellEventDescriptor descA{g_spell_vis_ev_file_a, nullptr};
        spell_vis_ev_unbind_1405c2640(&descA, &g_spell_vis_event_key_142ba68d0, 0);

        SpellEventDescriptor descB{g_spell_vis_ev_file_b, &spell_vis_event_cb_141115df0};
        spell_vis_ev_bind_1405c2700(&descB, &g_spell_vis_event_key_142ba68d0, 0);

        g_spell_vis_seed_142f4284c = spell_vis_get_seed_1411269d0();
        g_spell_vis_inited_142ba68e8 = 1;
    }

    const u32 cap = (poolCapacity != 0) ? poolCapacity : 0x80u;
    char poolName[0x100]{};

    for (u32 i = 0; i < 2; ++i) {
        w97am_fmt_1402006b0(poolName, g_spell_vis_pool_fmt_a, i);
        g_spell_pools_a_142f427a8[i] = alloc_spell_pool(0x658u, cap, poolName, 0x473);
    }

    g_spell_pool_b_142f427b8 = alloc_spell_pool(0x468u, 0x80u, g_spell_vis_pool_name_b, 0x477);

    for (u32 i = 0; i < 2; ++i) {
        w97am_fmt_1402006b0(poolName, g_spell_vis_pool_fmt_c, i);
        g_spell_pools_c_142f427c0[i] = alloc_spell_pool(0x420u, cap, poolName, 0x47D);
    }

    g_spell_pool_d_142f427d0 = alloc_spell_pool(0x198u, 0x80u, g_spell_vis_pool_name_d, 0x481);

    spell_vis_init_sub_a_14116c1a0();
    spell_vis_init_sub_b_141145ba0();
    if ((flags & (1u << 10)) != 0) {
        w97am_m2_dbg_141137110(0);
    }
    guard_check_icall_nop_1401fe520();
    spell_vis_finish_141180750(flags, cap);
}

} // namespace wow
