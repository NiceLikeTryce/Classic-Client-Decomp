#include "wow/ui.h"

#include <cstdint>

namespace {

struct DestroyableObjVtbl {
    void (*destroy)(void* self, uint32_t deleteFlag);
};

struct DestroyableObj {
    DestroyableObjVtbl* vtbl;
};

struct UiPoolEntry {
    uint64_t key;
    DestroyableObj* object;
};

void release_singleton(DestroyableObj*& slot) {
    if (slot != nullptr) {
        slot->vtbl->destroy(slot, 1u);
        slot = nullptr;
    }
}

} // namespace

extern "C" {
extern uint8_t g_ui_mgr_ready_1432489D0;
extern uint64_t g_ui_pool_count_142BC7498;
extern UiPoolEntry* g_ui_pool_entries_142BC74A0;
extern DestroyableObj* g_ui_singleton_slots_1432488E0[31];
}

// 0x141B06FB0 (1004B) - ui_shutdown_subsystems_and_pool
extern "C" void ui_shutdown_subsystems_and_pool() {
    g_ui_mgr_ready_1432489D0 = 0u;
    for (uint64_t i = 0u; i < g_ui_pool_count_142BC7498; ++i) {
        DestroyableObj* entry = g_ui_pool_entries_142BC74A0[i].object;
        if (entry != nullptr) {
            entry->vtbl->destroy(entry, 1u);
        }
    }
    g_ui_pool_count_142BC7498 = 0u;
    for (uint32_t i = 0u; i < 31u; ++i) {
        release_singleton(g_ui_singleton_slots_1432488E0[i]);
    }
}
