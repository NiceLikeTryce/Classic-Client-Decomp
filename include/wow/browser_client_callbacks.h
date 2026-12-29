#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BrowserCallbackSlot {
    u64 taggedVtbl;
    u64 payload[4];
};
static_assert(sizeof(BrowserCallbackSlot) == 40, "BrowserCallbackSlot size");

struct BrowserHandlerTable {
    BrowserCallbackSlot onPrimary;
    BrowserCallbackSlot onSecondary;
    BrowserCallbackSlot onLoad;
    BrowserCallbackSlot onNavigate;
    BrowserCallbackSlot onFrame;
    BrowserCallbackSlot onFocus;
    BrowserCallbackSlot onCustom0;
    BrowserCallbackSlot onCustom1;
    BrowserCallbackSlot onCustom2;
    BrowserCallbackSlot onCustom3;
    BrowserCallbackSlot onCustom4;
    BrowserCallbackSlot onUnused;
};
static_assert(sizeof(BrowserHandlerTable) == 480, "BrowserHandlerTable size");

struct BrowserClientDesktop {
    u64 pad00[39];
    BrowserCallbackSlot onLoadCallback;
    BrowserCallbackSlot reserved44;
    BrowserCallbackSlot onNavigateCallback;
    u64 pad1B0[90];
    BrowserCallbackSlot customCallbacks[5];
};
static_assert(offsetof(BrowserClientDesktop, onLoadCallback) == 39 * 8, "onLoadCallback offset");
static_assert(offsetof(BrowserClientDesktop, onNavigateCallback) == 49 * 8, "onNavigateCallback offset");
static_assert(offsetof(BrowserClientDesktop, customCallbacks) == 144 * 8, "customCallbacks offset");

BrowserHandlerTable* BuildBrowserClientHandlers(BrowserClientDesktop* client,
                                                BrowserHandlerTable* outTable);

} // namespace wow
