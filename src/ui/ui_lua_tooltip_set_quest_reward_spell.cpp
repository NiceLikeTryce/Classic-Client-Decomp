// 0x1419f61a0 (350B) - ui_lua_tooltip_set_quest_reward_spell  [real=0x1419f61a0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiRewardTooltipVtbl {
    void* slot00;
    const char* (*getName)(void* self);
};

struct UiRewardSpellDestroyVtbl {
    void (*destroy)(void* self, uint32_t flags);
};

struct UiRewardSpellRequest {
    uintptr_t taggedCb;
    uint8_t pad08[0x20];
    uint32_t spellId;
    uint8_t mid2C[0x34];
    int32_t negOne60;
    uint32_t zero64;
    uint8_t pad68[0x58];
    uint8_t extraFlag;
};

extern uint32_t g_uiQuestRewardSpellIds[3];

uint32_t sub_141A16B30();
void* sub_140963720(const char** outErr, void* luaState, uint32_t typeId, uint32_t argIdx, uint8_t opt0, uint8_t opt1);
void sub_140591520(void* luaState, const char* fmt, ...);
int32_t sub_14058F500(void* luaState, int32_t idx);
uint32_t sub_1405908A0(void* luaState, int32_t idx);
void sub_141A218E0(void* tooltip, UiRewardSpellRequest* req);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(UiRewardSpellRequest, spellId) == 0x28, "spellId offset");
static_assert(offsetof(UiRewardSpellRequest, negOne60) == 0x60, "negOne60 offset");
static_assert(offsetof(UiRewardSpellRequest, extraFlag) == 0xc0, "extraFlag offset");

} // namespace

int32_t ui_lua_tooltip_set_quest_reward_spell(void* luaState) {
    const char* err = nullptr;
    void* tooltip = sub_140963720(&err, luaState, sub_141A16B30(), 1u, 0u, 0u);
    if (err != nullptr) {
        sub_140591520(luaState, err);
        tooltip = nullptr;
    }

    if (sub_14058F500(luaState, 2) == 0) {
        auto* vtbl = *static_cast<UiRewardTooltipVtbl**>(tooltip);
        const char* name = vtbl->getName(tooltip);
        sub_140591520(
            luaState,
            "Usage: %s:SetQuestRewardSpell(rewardSpellIndex)",
            name ? name : "<unnamed>");
        return 0;
    }

    const uint32_t idx = sub_1405908A0(luaState, 2) - 1u;
    if (idx >= 3u) {
        return 0;
    }
    const uint32_t spellId = g_uiQuestRewardSpellIds[idx];
    if (spellId == 0u) {
        return 0;
    }

    UiRewardSpellRequest req = {};
    req.taggedCb = 1u;
    req.spellId = spellId;
    req.negOne60 = -1;
    req.extraFlag = 0u;
    sub_141A218E0(tooltip, &req);
    req.extraFlag = 0u;

    const bool isHeap = (req.taggedCb & 1u) != 0u;
    void* const impl = isHeap ? reinterpret_cast<void*>(req.taggedCb & ~uintptr_t(1)) : &req.taggedCb;
    if (impl != nullptr) {
        auto* dvtbl = *static_cast<UiRewardSpellDestroyVtbl**>(impl);
        dvtbl->destroy(impl, 0u);
        if (isHeap) {
            sub_14020B190(impl, nullptr, -6, 0u);
        }
    }
    return 0;
}
