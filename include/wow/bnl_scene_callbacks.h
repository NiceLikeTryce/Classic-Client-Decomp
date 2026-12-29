#pragma once

#include <wow/types.h>
#include <wow/browser_client_callbacks.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlSceneMessageCallbacks {
    BrowserCallbackSlot slots[15];
};
static_assert(sizeof(BnlSceneMessageCallbacks) == 600, "BnlSceneMessageCallbacks size");

BnlSceneMessageCallbacks* MoveBnlSceneMessageCallbacks(BnlSceneMessageCallbacks* dst,
                                                       BnlSceneMessageCallbacks* src);

} // namespace wow
