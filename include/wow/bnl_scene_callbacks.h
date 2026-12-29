#pragma once

#include <wow/types.h>
#include <wow/browser_client_callbacks.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlSceneMessageCallbacks {
    BrowserCallbackSlot slots[15];
};
static_assert(sizeof(BnlSceneMessageCallbacks) == 600, "BnlSceneMessageCallbacks size");

struct BnlSceneMessageDispatcher {
    u8 pad00[408];
    BrowserCallbackSlot onImeSetCallback;
};
static_assert(offsetof(BnlSceneMessageDispatcher, onImeSetCallback) == 408, "onImeSetCallback offset");

BnlSceneMessageCallbacks* MoveBnlSceneMessageCallbacks(BnlSceneMessageCallbacks* dst,
                                                       BnlSceneMessageCallbacks* src);

int64_t BnlSceneHandleImeSetEvent(BnlSceneMessageDispatcher* dispatcher,
                                  const BnlRapidJsonValue* jsonObj);

} // namespace wow
