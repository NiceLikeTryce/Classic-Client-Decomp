#pragma once
// bnl::browser::MessageSerializer::HandleGetCookieResponse (0x141FB0850, 1,767B)
// Parses a RapidJSON cookie response ("url", "result", "cookies") into a
// bnl::browser::Cookie vector and dispatches the OnGetCookie callback.

#include <wow/types.h>
#include <wow/browser_client_callbacks.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlBrowserCookie {
    TactInlineString name;       // +0x00 (40B)
    TactInlineString value;      // +0x28 (40B)
    TactInlineString domain;     // +0x50 (40B)
    TactInlineString path;       // +0x78 (40B)
    uint8_t          flags[16];  // +0xA0 (16B)
};
static_assert(sizeof(BnlBrowserCookie) == 176, "BnlBrowserCookie size");

struct BnlBrowserCookieVec {
    BnlBrowserCookie* data;
    uint64_t          count;
    int64_t           capacityAndFlags;
};

struct BnlBrowserMessageDispatcher {
    uint32_t            endpointMode;               // +0x000 (0 = service, 1 = client)
    uint8_t             pad04[164];                 // +0x004
    BrowserCallbackSlot onRegisterLocalUrlCallback; // +0x0A8 (168)
    uint8_t             padD0[360];                 // +0x0D0
    BrowserCallbackSlot onCleanupJsCallback;        // +0x238 (568)
    BrowserCallbackSlot onClearCookiesCallback;     // +0x260 (608)
    BrowserCallbackSlot onServiceEvent0FCallback;   // +0x288 (648)
    uint8_t             pad2B0[40];                 // +0x2B0
    BrowserCallbackSlot onServiceEvent11Callback;   // +0x2D8 (728)
    BrowserCallbackSlot onSetZoomCallback;          // +0x300 (768)
    uint8_t             pad328[160];                // +0x328
    BrowserCallbackSlot onSetFocusCallback;         // +0x3C8 (968)
    BrowserCallbackSlot onServiceEvent19Callback;   // +0x3F0 (1008)
    BrowserCallbackSlot onServiceEvent1ACallback;   // +0x418 (1048)
    BrowserCallbackSlot onReadyCallback;            // +0x440 (1088)
    uint8_t             pad468[40];                 // +0x468
    BrowserCallbackSlot onCookiesClearedCallback;   // +0x490 (1168)
    BrowserCallbackSlot onPermissionsClearedCb;     // +0x4B8 (1208)
    uint8_t             pad4E0[360];                // +0x4E0
    BrowserCallbackSlot onGetCookieCallback;        // +0x648 (1608)
    uint8_t             pad670[280];                // +0x670
    BrowserCallbackSlot onResetCallback;            // +0x788 (1928)
    uint8_t             pad7B0[48];                 // +0x7B0
    uint8_t             mutexStorage[16];           // +0x7E0 (2016)
    void*               jsonArenaBase;              // +0x7F0 (2032)
    uint64_t            jsonArenaSize;              // +0x7F8 (2040)
};
static_assert(offsetof(BnlBrowserMessageDispatcher, onRegisterLocalUrlCallback) == 168, "onRegisterLocalUrlCallback");
static_assert(offsetof(BnlBrowserMessageDispatcher, onCleanupJsCallback) == 568, "onCleanupJsCallback");
static_assert(offsetof(BnlBrowserMessageDispatcher, onSetZoomCallback) == 768, "onSetZoomCallback");
static_assert(offsetof(BnlBrowserMessageDispatcher, onSetFocusCallback) == 968, "onSetFocusCallback");
static_assert(offsetof(BnlBrowserMessageDispatcher, onReadyCallback) == 1088, "onReadyCallback");
static_assert(offsetof(BnlBrowserMessageDispatcher, onCookiesClearedCallback) == 1168, "onCookiesClearedCallback");
static_assert(offsetof(BnlBrowserMessageDispatcher, onGetCookieCallback) == 1608, "onGetCookieCallback");
static_assert(offsetof(BnlBrowserMessageDispatcher, onResetCallback) == 1928, "onResetCallback");
static_assert(offsetof(BnlBrowserMessageDispatcher, mutexStorage) == 2016, "mutexStorage");
static_assert(offsetof(BnlBrowserMessageDispatcher, jsonArenaBase) == 2032, "jsonArenaBase");

int64_t BnlBrowserHandleGetCookieResponse(BnlBrowserMessageDispatcher* dispatcher,
                                          const BnlRapidJsonValue* jsonObj);

int64_t BnlBrowserHandleRegisterLocalUrl(BnlBrowserMessageDispatcher* dispatcher,
                                         const BnlRapidJsonValue* jsonObj);

int64_t BnlBrowserDeserializeMessage(BnlBrowserMessageDispatcher* dispatcher,
                                     const char* const* rawJsonPtr);

} // namespace wow
