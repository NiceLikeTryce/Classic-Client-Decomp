#include "wow/combat.h"

extern "C" {
extern void sub_1404DD460(void* lock);
extern void sub_1404DD5F0(void* lock);
extern void sub_140216170(void* dst, const void* src);
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
extern void sub_1405B6D40(void* map, const void* entry); // 0x1405b6d40
extern void sub_141116290(void* map, const void* entry); // 0x141116290
extern void sub_14114FCA0(void* map, const void* entry); // 0x14114fca0
extern uint8_t g_lock_142F41C28[]; // 0x142f41c28
extern uint8_t g_lock_142F41CB0[]; // 0x142f41cb0
extern uint8_t g_lock_14316B0F8[]; // 0x14316b0f8
extern uint8_t g_lock_14316B130[]; // 0x14316b130
extern uint8_t g_map_142F41C10[]; // 0x142f41c10
extern uint8_t g_map_142F41C98[]; // 0x142f41c98
extern uint8_t g_map_14316B0E0[]; // 0x14316b0e0
extern uint8_t g_map_14316B118[]; // 0x14316b118
}

// 0x1411158b0 (152B) - combat_locked_insert_158b0
extern "C" void sub_1411158B0(const void* key, void* val) {
    sub_1404DD460(g_lock_142F41C28);
    struct Entry { void* v; uint64_t s; uint64_t p; } e{val, 1u, 0u};
    sub_140216170(&e.s, key);
    sub_141116290(g_map_142F41C10, &e);
    if ((e.s & 1u) != 0u && (e.s & ~1ULL) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(e.s & ~1ULL), nullptr, -6, 0u);
    }
    sub_1404DD5F0(g_lock_142F41C28);
}

// 0x14112c060 (152B) - combat_locked_insert_2c060
extern "C" void sub_14112C060(const void* key, void* val) {
    sub_1404DD460(g_lock_142F41CB0);
    struct Entry { void* v; uint64_t s; uint64_t p; } e{val, 1u, 0u};
    sub_140216170(&e.s, key);
    sub_14114FCA0(g_map_142F41C98, &e);
    if ((e.s & 1u) != 0u && (e.s & ~1ULL) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(e.s & ~1ULL), nullptr, -6, 0u);
    }
    sub_1404DD5F0(g_lock_142F41CB0);
}

// 0x1414c5740 (152B) - combat_locked_insert_c5740
extern "C" void sub_1414C5740(const void* key, void* val) {
    sub_1404DD460(g_lock_14316B0F8);
    struct Entry { void* v; uint64_t s; uint64_t p; } e{val, 1u, 0u};
    sub_140216170(&e.s, key);
    sub_141116290(g_map_14316B0E0, &e);
    if ((e.s & 1u) != 0u && (e.s & ~1ULL) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(e.s & ~1ULL), nullptr, -6, 0u);
    }
    sub_1404DD5F0(g_lock_14316B0F8);
}

// 0x1414c57e0 (152B) - combat_locked_insert_c57e0
extern "C" void sub_1414C57E0(const void* key, void* val) {
    sub_1404DD460(g_lock_14316B130);
    struct Entry { void* v; uint64_t s; uint64_t p; } e{val, 1u, 0u};
    sub_140216170(&e.s, key);
    sub_1405B6D40(g_map_14316B118, &e);
    if ((e.s & 1u) != 0u && (e.s & ~1ULL) != 0u) {
        sub_14020B190(reinterpret_cast<void*>(e.s & ~1ULL), nullptr, -6, 0u);
    }
    sub_1404DD5F0(g_lock_14316B130);
}
