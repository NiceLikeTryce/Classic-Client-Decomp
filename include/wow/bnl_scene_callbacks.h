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
    u8 pad1C0[240];
    BrowserCallbackSlot onAddTextureCallback;
    u8 pad2D8[80];
    BrowserCallbackSlot onResizeSharedTextureCallback;
};
static_assert(offsetof(BnlSceneMessageDispatcher, onImeSetCallback) == 408, "onImeSetCallback offset");
static_assert(offsetof(BnlSceneMessageDispatcher, onAddTextureCallback) == 688, "onAddTextureCallback offset");
static_assert(offsetof(BnlSceneMessageDispatcher, onResizeSharedTextureCallback) == 808, "onResizeSharedTextureCallback offset");

BnlSceneMessageCallbacks* MoveBnlSceneMessageCallbacks(BnlSceneMessageCallbacks* dst,
                                                       BnlSceneMessageCallbacks* src);

int64_t BnlSceneHandleImeSetEvent(BnlSceneMessageDispatcher* dispatcher,
                                  const BnlRapidJsonValue* jsonObj);

int64_t BnlSceneHandleAddTextureRequest(BnlSceneMessageDispatcher* dispatcher,
                                        const BnlRapidJsonValue* jsonObj);

int64_t BnlSceneHandleResizeSharedTextureRequest(BnlSceneMessageDispatcher* dispatcher,
                                                 const BnlRapidJsonValue* jsonObj);

} // namespace wow
