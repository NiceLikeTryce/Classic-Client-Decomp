// 0x1419f4790 (336B) - ui_lua_tooltip_set_inventory_item_by_id  [real=0x1419f4790]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
uint32_t sub_141A16B30();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
void sub_140591520(void* luaState, const char* fmt, ...);
void* sub_141268AF0();
int32_t sub_14058F500(void* luaState, int32_t idx);
uint32_t sub_1405908A0(void* luaState, int32_t idx);
void* sub_1413CF460(void* inventory, uint32_t itemId, uint32_t zeroFlag);
void sub_14058FBD0(void* luaState);
void sub_1419FB910(void* outDesc, uint32_t arg1, void* arg2, void* arg3);
void sub_141A12830(void* tooltip, void* item, void* desc);
uint8_t sub_141A1D450(void* tooltip, void* itemDesc);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_14058F940(void* luaState, int32_t value);
}

namespace {

using ReleaseDescFn = void (*)(void*, uint32_t);

} // namespace

int32_t ui_lua_tooltip_set_inventory_item_by_id(void* luaState) {
    const char* err = nullptr;
    void* tooltip = sub_140963720(&err, luaState, sub_141A16B30(), 1u, 0u, 0u);
    if (err) {
        sub_140591520(luaState, err);
    }

    auto* player = static_cast<uint8_t*>(sub_141268AF0());
    if (!sub_14058F500(luaState, 2)) {
        sub_140591520(luaState, "Usage: SetInventoryItemByID(itemID)");
        return 0;
    }

    const uint32_t itemId = sub_1405908A0(luaState, 2);
    auto* item = static_cast<uint8_t*>(sub_1413CF460(player + 0x28fe0, itemId, 0u));
    if (!item) {
        sub_14058FBD0(luaState);
        return 1;
    }

    auto* itemData = *reinterpret_cast<uint8_t**>(item + 0x10);
    uint64_t desc[20] = {};
    sub_1419FB910(desc, *reinterpret_cast<uint32_t*>(itemData + 0x10), itemData, itemData);
    sub_141A12830(tooltip, item, desc);
    const uint8_t ok = sub_141A1D450(tooltip, desc);

    if ((desc[0] & 1u) != 0) {
        void* heapObj = reinterpret_cast<void*>(desc[0] & ~uint64_t(1));
        if (heapObj) {
            auto releaseFn = *reinterpret_cast<ReleaseDescFn*>(desc[0]);
            releaseFn(desc, 0u);
            if ((desc[0] & 1u) != 0) {
                sub_14020B190(reinterpret_cast<void*>(desc[0] & ~uint64_t(1)), nullptr, -6, 0);
            }
        }
    }

    sub_14058F940(luaState, ok);
    return 1;
}
