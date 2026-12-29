#pragma once
// bnl::scene SceneWindow callback table builder (0x142274F80, 1,721B)

#include <wow/types.h>
#include <wow/browser_client_callbacks.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct SceneWindowInputCallbacks {
    uint8_t             pad00[240];       // +0x000
    BrowserCallbackSlot onSharedSlotA;    // +0x0F0 (240)
    uint8_t             pad118[80];       // +0x118
    BrowserCallbackSlot onSharedSlotB;    // +0x168 (360)
};
static_assert(offsetof(SceneWindowInputCallbacks, onSharedSlotA) == 240, "onSharedSlotA");
static_assert(offsetof(SceneWindowInputCallbacks, onSharedSlotB) == 360, "onSharedSlotB");

struct SceneWindowOutputCallbacks {
    BrowserCallbackSlot slots[17];        // +0x000..0x2A7 (680B, stride 40B)
};
static_assert(sizeof(SceneWindowOutputCallbacks) == 680, "SceneWindowOutputCallbacks size");

SceneWindowOutputCallbacks* SceneWindowBuildCallbacks(
    SceneWindowInputCallbacks* src,
    SceneWindowOutputCallbacks* out);

} // namespace wow
