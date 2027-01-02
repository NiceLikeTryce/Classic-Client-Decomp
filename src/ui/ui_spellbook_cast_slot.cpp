// 0x14164CEE0 (374B) - SpellBookPickupOrCastSlot
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1410CA030(uint32_t spellId, void* targetCtx, uint32_t zero, const void* guid); // 0x1410CA030
extern uint32_t w98a_spell_ctx_rank_14110c2e0(); // 0x14110CEE0
extern void sub_1415D7720(uint32_t a, uint32_t b); // 0x1415D7720
extern int32_t sub_1415DD6B0(); // 0x1415DD6B0
extern uint32_t sub_1416508D0(uint32_t spellId, uint32_t flag, uint8_t override); // 0x1416508D0
extern void sub_141650B80(uint32_t spellId, void* targetCtx); // 0x141650B80
extern void sub_1416F6000(const uint32_t*, const void*, uint8_t, const void*); // 0x1416F6000
extern int32_t g_cursorStateA_14317161C; // 0x14317161C
extern int32_t g_cursorStateB_14317162C; // 0x14317162C
extern uint8_t g_spellBookData_1431A62B0[]; // 0x1431A62B0
}

namespace {

struct SbList {
    int32_t count;
    uint32_t pad04;
    uint8_t** entries;
    uint8_t pad10[0x10];
};
static_assert(sizeof(SbList) == 0x20, "SbList");

} // namespace

// 0x14164CEE0 (374B) - SpellBookPickupOrCastSlot
extern "C" void SpellBookPickupOrCastSlot(int32_t slot, uint8_t isPet, const void* guid, uint8_t isRightClick, uint8_t extraFlag) {
    if (sub_1415DD6B0() != 0 || g_cursorStateA_14317161C != 0 || g_cursorStateB_14317162C != 0) {
        sub_1415D7720(1, 1);
        return;
    }
    sub_1415D7720(1, 1);
    if (slot < 0) {
        return;
    }
    auto* list = reinterpret_cast<SbList*>(g_spellBookData_1431A62B0 + (static_cast<uint64_t>(isPet) << 5));
    if (slot >= list->count) {
        return;
    }
    uint8_t* entry = list->entries[slot];
    if (!entry || (entry[0x14] & 4u) != 0) {
        return;
    }
    uint8_t ctx[0x20]{};
    *reinterpret_cast<uint32_t*>(ctx + 8) = w98a_spell_ctx_rank_14110c2e0();
    ctx[0x17] = isRightClick;
    ctx[0x18] = extraFlag;

    uint32_t kind = *reinterpret_cast<const uint32_t*>(entry);
    uint32_t rawId = *reinterpret_cast<const uint32_t*>(entry + 4);
    if (kind == 3) {
        sub_1416F6000(&rawId, guid, isRightClick, ctx);
    } else if (kind == 1) {
        uint32_t spellId = sub_1416508D0(rawId, 0, 1);
        if (isPet) {
            spellId |= (1u << 24);
            sub_1416F6000(&spellId, guid, isRightClick, ctx);
        } else {
            sub_141650B80(rawId, ctx);
            sub_1410CA030(spellId, ctx, 0, guid);
        }
    }
}
