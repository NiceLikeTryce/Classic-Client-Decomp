// 0x141639bf0 (285B) - ui_lua_get_item_link_or_info  [real=0x141639bf0]
// Matches 0x141639bf0: parses an item id from Lua, verifies DB existence, formats item link/text under a scoped guard, and pushes it.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiScopedItemGuard {
    uintptr_t vtblOrTag;
    uint32_t itemId;
    uint32_t pad0C;
};
static_assert(sizeof(UiScopedItemGuard) == 0x10, "UiScopedItemGuard size");

} // namespace

extern "C" int32_t sub_141650F10(void* L, uint32_t* outItemId, uint32_t arg2, uint32_t arg3, uint32_t flag);
extern "C" uint8_t sub_1408864C0(void* db, uint32_t itemId);
extern "C" void sub_141637D90(UiScopedItemGuard* guard, uint32_t mode);
extern "C" void sub_1417FA560(
    uint32_t itemId,
    char* outBuf,
    uint32_t bufSize,
    uint32_t arg3,
    uint8_t flag0,
    uint32_t arg5,
    uint8_t flag1,
    uint32_t arg7,
    uint8_t flag2,
    uint64_t arg9,
    uint64_t arg10,
    uint32_t arg11,
    uint32_t arg12,
    uint32_t arg13,
    int32_t arg14,
    uint64_t arg15);
extern "C" void sub_14058FC10(void* L, const char* text);

extern "C" uint8_t g_ui_item_db[];
extern "C" uintptr_t g_ui_item_guard_tag;

extern "C" int32_t ui_lua_get_item_link_or_info(void* L) {
    uint32_t itemId = 0;
    if (sub_141650F10(L, &itemId, 0u, 0u, 1u) == 0) {
        return 0;
    }
    if (sub_1408864C0(g_ui_item_db, itemId) == 0) {
        return 0;
    }

    UiScopedItemGuard guard{};
    guard.vtblOrTag = reinterpret_cast<uintptr_t>(&g_ui_item_guard_tag);
    guard.itemId = itemId;
    sub_141637D90(&guard, 0u);

    char outBuf[0x400]{};
    sub_1417FA560(itemId, outBuf, 0x400u, 0u, 0u, 0u, 0u, 1u, 0u, 0, 0, 0u, 1u, 0u, -2, 0);

    guard.vtblOrTag = 1u;
    sub_141637D90(&guard, 0u);

    sub_14058FC10(L, outBuf);
    return 1;
}
