// 0x1419f8020 (395B) - ui_lua_tooltip_set_item_by_id  [real=0x1419f8020]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
uint32_t sub_141A16B30();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
void sub_140591520(void* luaState, const char* fmt, ...);
int32_t sub_14058F500(void* luaState, int32_t idx);
uint32_t sub_1405908A0(void* luaState, int32_t idx);
int32_t sub_14110C2E0();
uint8_t sub_141A1D450(void* tooltip, void* itemDesc);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_14058F940(void* luaState, int32_t value);
}

namespace {

struct TooltipObjectVtbl {
    uint64_t pad00;
    const char* (*getName)(void* self);
};

struct TooltipObject {
    TooltipObjectVtbl* vtbl;
};

struct TooltipItemDescriptor {
    uint64_t handleTag;
    uint8_t pad08[0x20];
    uint64_t zero28[4];
    uint64_t zero48[4];
    uint64_t zero68;
    uint32_t itemId;
    uint8_t zero74[0x14];
    uint64_t zero88;
    int32_t negOne90;
    uint32_t zero94;
    int32_t spellContext;
    int32_t negOne9C;
    uint64_t flagsA0;
    uint32_t zeroA8;
    uint8_t zeroAC;
    uint8_t padAD[3];
};

static_assert(offsetof(TooltipItemDescriptor, itemId) == 0x70, "itemId offset");
static_assert(offsetof(TooltipItemDescriptor, spellContext) == 0x98, "spellContext offset");
static_assert(offsetof(TooltipItemDescriptor, flagsA0) == 0xa0, "flagsA0 offset");

using ReleaseHandleFn = void (*)(void*, uint32_t);

} // namespace

int32_t ui_lua_tooltip_set_item_by_id(void* luaState) {
    const char* err = nullptr;
    auto* tooltip = static_cast<TooltipObject*>(
        sub_140963720(&err, luaState, sub_141A16B30(), 1u, 0u, 0u));
    if (err) {
        sub_140591520(luaState, err);
    }

    if (!sub_14058F500(luaState, 2)) {
        const char* name = tooltip->vtbl->getName(tooltip);
        sub_140591520(luaState, "Usage: %s:SetItemByID(ID)", name ? name : "<unnamed>");
        return 0;
    }

    TooltipItemDescriptor desc = {};
    desc.handleTag = 1ULL;
    desc.itemId = sub_1405908A0(luaState, 2);
    desc.spellContext = sub_14110C2E0();
    desc.flagsA0 = 0x1000100ULL;
    desc.negOne90 = -1;
    desc.negOne9C = -1;

    const uint8_t ok = sub_141A1D450(tooltip, &desc);
    if ((desc.handleTag & 1u) != 0) {
        void* heapObj = reinterpret_cast<void*>(desc.handleTag & ~uint64_t(1));
        if (heapObj) {
            auto releaseFn = *reinterpret_cast<ReleaseHandleFn*>(desc.handleTag);
            releaseFn(&desc, 0u);
            if ((desc.handleTag & 1u) != 0) {
                sub_14020B190(reinterpret_cast<void*>(desc.handleTag & ~uint64_t(1)), nullptr, -6, 0);
            }
        }
    }

    sub_14058F940(luaState, ok);
    return 1;
}
