// 0x1416b7fc0 (302B) - ui_reset_difficulty_state  [real=0x1416b7fc0]
// Matches 0x1416b7fc0: clears difficulty cache entries and global counters, frees both allocated table blocks, and fires changePlayerDifficulty.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiDiffSlot24 {
    uint64_t a;
    uint64_t b;
    uint32_t c;
    uint32_t pad14;
};
static_assert(sizeof(UiDiffSlot24) == 0x18, "UiDiffSlot24 size");

struct UiDiffTable {
    void* entries[0x28];
    uint8_t pad140[0xA8];
    void* auxBlock;
    uint8_t pad1F0[0x18];
};
static_assert(sizeof(UiDiffTable) == 0x208, "UiDiffTable size");
static_assert(offsetof(UiDiffTable, auxBlock) == 0x1E8, "auxBlock offset");

} // namespace

extern "C" void sub_14020A260(void* ptr, uint32_t size);
extern "C" void sub_1406D0100(const char* eventName);

extern "C" UiDiffSlot24 g_ui_diff_slots[];
extern "C" UiDiffSlot24 g_ui_diff_slots_end[];
extern "C" uint64_t g_ui_diff_globals[11];
extern "C" UiDiffTable* g_ui_diff_tables[2];
extern "C" uint64_t g_ui_diff_tail[2];

extern "C" void ui_reset_difficulty_state() {
    for (UiDiffSlot24* slot = g_ui_diff_slots; slot < g_ui_diff_slots_end; ++slot) {
        slot->a = 0;
        slot->b = 0;
        slot->c = 0u;
    }

    for (uint32_t i = 0; i < 11u; ++i) {
        g_ui_diff_globals[i] = 0;
    }

    for (uint32_t i = 0; i < 2u; ++i) {
        UiDiffTable* tbl = g_ui_diff_tables[i];
        if (tbl == nullptr) {
            continue;
        }
        for (uint32_t j = 0; j < 0x28u; ++j) {
            sub_14020A260(tbl->entries[j], 0x20u);
        }
        sub_14020A260(tbl->auxBlock, 0x1C8u);
        sub_14020A260(tbl, 0x208u);
    }

    g_ui_diff_tail[0] = 0;
    g_ui_diff_tail[1] = 0;
    sub_1406D0100("changePlayerDifficulty");
}
