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
    u8                  pad00[1608];
    BrowserCallbackSlot onGetCookieCallback; // +0x648 (1608)
};
static_assert(offsetof(BnlBrowserMessageDispatcher, onGetCookieCallback) == 1608, "onGetCookieCallback offset");

int64_t BnlBrowserHandleGetCookieResponse(BnlBrowserMessageDispatcher* dispatcher,
                                          const BnlRapidJsonValue* jsonObj);

} // namespace wow
