#pragma once
// bnl::browser::MessageSerializer handler suite (15 handlers, +18,794B)
// RapidJSON deserialization handlers for browser client and service messages
// (whitelist, JS dialogs/console/vars/funcs/callbacks, page load, zoom, assets,
// data post, cookies, and external links).

#include <wow/types.h>
#include <wow/browser_client_callbacks.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlBrowserPendingZoomEntry {
    uint64_t            guid;
    BrowserCallbackSlot callback;
};
static_assert(sizeof(BnlBrowserPendingZoomEntry) == 48, "BnlBrowserPendingZoomEntry size");

struct BnlBrowserHandlerTable {
    uint32_t                    endpointMode;               // +0x000
    uint32_t                    pad04;                      // +0x004
    BrowserCallbackSlot         onInitialize;               // +0x008 (8)
    BrowserCallbackSlot         onNavigate;                 // +0x030 (48)
    uint8_t                     pad58[160];                 // +0x058
    BrowserCallbackSlot         onAssetResponse;            // +0x0F8 (248)
    BrowserCallbackSlot         onGetCookieRequest;         // +0x120 (288)
    uint8_t                     pad148[40];                 // +0x148
    BrowserCallbackSlot         onAddWhitelistEntry;        // +0x170 (368)
    uint8_t                     pad198[40];                 // +0x198
    BrowserCallbackSlot         onRegisterJsFunction;       // +0x1C0 (448)
    BrowserCallbackSlot         onRegisterJsVariable;       // +0x1E8 (488)
    BrowserCallbackSlot         onCallJsCallback;           // +0x210 (528)
    uint8_t                     pad238[280];                // +0x238
    BrowserCallbackSlot         onSetHostZoom;              // +0x350 (848)
    BrowserCallbackSlot         onDialogClosed;             // +0x378 (888)
    uint8_t                     pad3A0[360];                // +0x3A0
    BrowserCallbackSlot         onPageLoadCompleted;        // +0x508 (1288)
    BrowserCallbackSlot         onDataPost;                 // +0x530 (1328)
    BrowserCallbackSlot         onExternalLink;             // +0x558 (1368)
    uint8_t                     pad580[280];                // +0x580
    BrowserCallbackSlot         onRegisteredFuncCalled;     // +0x698 (1688)
    BrowserCallbackSlot         onJavascriptDialog;         // +0x6C0 (1728)
    BrowserCallbackSlot         onJavascriptConsoleMessage; // +0x6E8 (1768)
    uint8_t                     pad710[40];                 // +0x710
    BrowserCallbackSlot         onAssetUrlRequest;          // +0x738 (1848)
    uint8_t                     pad760[176];                // +0x760
    BnlBrowserPendingZoomEntry* pendingZoomEntries;         // +0x810 (2064)
    uint64_t                    pendingZoomCount;           // +0x818 (2072)
};
static_assert(offsetof(BnlBrowserHandlerTable, onInitialize) == 8, "onInitialize");
static_assert(offsetof(BnlBrowserHandlerTable, onNavigate) == 48, "onNavigate");
static_assert(offsetof(BnlBrowserHandlerTable, onAssetResponse) == 248, "onAssetResponse");
static_assert(offsetof(BnlBrowserHandlerTable, onGetCookieRequest) == 288, "onGetCookieRequest");
static_assert(offsetof(BnlBrowserHandlerTable, onAddWhitelistEntry) == 368, "onAddWhitelistEntry");
static_assert(offsetof(BnlBrowserHandlerTable, onRegisterJsFunction) == 448, "onRegisterJsFunction");
static_assert(offsetof(BnlBrowserHandlerTable, onRegisterJsVariable) == 488, "onRegisterJsVariable");
static_assert(offsetof(BnlBrowserHandlerTable, onCallJsCallback) == 528, "onCallJsCallback");
static_assert(offsetof(BnlBrowserHandlerTable, onSetHostZoom) == 848, "onSetHostZoom");
static_assert(offsetof(BnlBrowserHandlerTable, onDialogClosed) == 888, "onDialogClosed");
static_assert(offsetof(BnlBrowserHandlerTable, onPageLoadCompleted) == 1288, "onPageLoadCompleted");
static_assert(offsetof(BnlBrowserHandlerTable, onDataPost) == 1328, "onDataPost");
static_assert(offsetof(BnlBrowserHandlerTable, onExternalLink) == 1368, "onExternalLink");
static_assert(offsetof(BnlBrowserHandlerTable, onRegisteredFuncCalled) == 1688, "onRegisteredFuncCalled");
static_assert(offsetof(BnlBrowserHandlerTable, onJavascriptDialog) == 1728, "onJavascriptDialog");
static_assert(offsetof(BnlBrowserHandlerTable, onJavascriptConsoleMessage) == 1768, "onJavascriptConsoleMessage");
static_assert(offsetof(BnlBrowserHandlerTable, onAssetUrlRequest) == 1848, "onAssetUrlRequest");
static_assert(offsetof(BnlBrowserHandlerTable, pendingZoomEntries) == 2064, "pendingZoomEntries");
static_assert(offsetof(BnlBrowserHandlerTable, pendingZoomCount) == 2072, "pendingZoomCount");

int64_t BnlBrowserHandleInitialize(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleNavigate(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleAssetUrlRequest(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);

int64_t BnlBrowserHandleAddWhitelistEntry(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleJsDialog(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleJsConsoleMessage(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleRegisterJsVariable(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandlePageLoadCompleted(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleRegisteredFuncCalled(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleRegisterJsFunction(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleGetHostZoomResponse(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleAssetResponse(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleDataPost(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleCallJsCallback(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleDialogClosed(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleGetCookieRequest(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleExternalLink(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);
int64_t BnlBrowserHandleSetHostZoom(BnlBrowserHandlerTable* tbl, const BnlRapidJsonValue* jsonObj);

} // namespace wow
