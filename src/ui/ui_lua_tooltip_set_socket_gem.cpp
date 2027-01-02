// 0x1419f6f00 (366B) - ui_lua_tooltip_set_socket_gem  [real=0x1419f6f00]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiSocketGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiSocketItemStats {
    uint8_t head[0x10];
    uint32_t itemId;
};

struct UiSocketItemObject {
    uint8_t head[0x10];
    UiSocketItemStats* stats;
};

struct UiSocketTooltipVtbl {
    void* slot00;
    const char* (*getName)(void* self);
};

struct UiSocketCallable {
    uintptr_t taggedPtr;
};

extern UiSocketGuid g_uiSocketGemGuids[3];

uint32_t sub_141A16B30();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
void sub_140591520(void* luaState, const char* fmt, ...);
int32_t sub_14058F500(void* luaState, int32_t idx);
uint32_t sub_1405908A0(void* luaState, int32_t idx);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
const void* sub_1419FB910(void* outCb, uint32_t itemId, const UiSocketGuid* guid, const void* stats);
void sub_141A1D450(void* tooltip, const void* cb);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(UiSocketItemStats, itemId) == 0x10, "itemId offset");
static_assert(offsetof(UiSocketItemObject, stats) == 0x10, "stats offset");

constexpr const char kTooltipFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp";

struct UiDestroyVtbl {
    void (*destroy)(void* self, uint32_t flags);
};

} // namespace

int32_t ui_lua_tooltip_set_socket_gem(void* luaState) {
    const char* err = nullptr;
    void* tooltip = sub_140963720(&err, luaState, sub_141A16B30(), 1u, 0u, 0u);
    if (err != nullptr) {
        sub_140591520(luaState, err);
        tooltip = nullptr;
    }

    if (sub_14058F500(luaState, 2) == 0) {
        auto* vtbl = *static_cast<UiSocketTooltipVtbl**>(tooltip);
        const char* name = vtbl->getName(tooltip);
        sub_140591520(luaState, "Usage: %s:SetSocketGem(index)", name ? name : "<unnamed>");
        return 0;
    }

    const uint32_t idx = sub_1405908A0(luaState, 2) - 1u;
    UiSocketGuid guid = (idx < 3u) ? g_uiSocketGemGuids[idx] : UiSocketGuid{ 0u, 0u };
    auto* item = static_cast<UiSocketItemObject*>(sub_141484770(&guid, 2u, kTooltipFile, 0x3c1a));
    if (item == nullptr) {
        return 0;
    }

    UiSocketGuid emptyGuid = { 0u, 0u };
    UiSocketCallable cb;
    sub_141A1D450(tooltip, sub_1419FB910(&cb, item->stats->itemId, &emptyGuid, item->stats));

    const bool isHeap = (cb.taggedPtr & 1u) != 0u;
    void* const impl = isHeap ? reinterpret_cast<void*>(cb.taggedPtr & ~uintptr_t(1)) : &cb;
    if (impl != nullptr) {
        auto* dvtbl = *static_cast<UiDestroyVtbl**>(impl);
        dvtbl->destroy(impl, 0u);
        if (isHeap) {
            sub_14020B190(impl, nullptr, -6, 0u);
        }
    }
    return 0;
}
