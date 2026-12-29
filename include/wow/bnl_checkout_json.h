#pragma once
// Build-Packages/bnl_checkout/5.2.11/source/client/desktop/JsonUtil.cpp
// BnlCheckoutDispatchClientJson (0x141F964B0, 2,762B)

#include <wow/types.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlCheckoutClientCallbacksVtbl {
    void* slot00;
    void (*onWindowCloseRequested)(void* self);                         // +0x08
    void* slot10;
    void (*onPurchaseCanceledBeforeSubmit)(void* self, void* payload);  // +0x18 (24)
    void (*onPurchaseFailureBeforeSubmit)(void* self, void* payload);   // +0x20 (32)
    void (*onPurchaseSubmitted)(void* self, void* payload);             // +0x28 (40)
    void (*onOrderPending)(void* self, void* payload);                  // +0x30 (48)
    void (*onOrderFailure)(void* self, void* payload);                  // +0x38 (56)
    void (*onOrderComplete)(void* self, void* payload);                 // +0x40 (64)
    void (*onNavbarReload)(void* self);                                 // +0x48 (72)
    void (*onNavbarBack)(void* self);                                   // +0x50 (80)
    void (*onNavbarForward)(void* self);                                // +0x58 (88)
};
static_assert(offsetof(BnlCheckoutClientCallbacksVtbl, onWindowCloseRequested) == 8, "onWindowCloseRequested");
static_assert(offsetof(BnlCheckoutClientCallbacksVtbl, onOrderComplete) == 64, "onOrderComplete");
static_assert(offsetof(BnlCheckoutClientCallbacksVtbl, onNavbarForward) == 88, "onNavbarForward");

struct BnlCheckoutClientCallbacks {
    BnlCheckoutClientCallbacksVtbl* vtbl;
};

struct BnlCheckoutJsonDispatcher {
    BnlCheckoutClientCallbacks* callbacks;     // +0x00 (0)
    uint8_t                     pad08[72];     // +0x08
    void*                       poolBuffer;    // +0x50 (80)
    uint64_t                    poolCapacity;  // +0x58 (88)
};
static_assert(offsetof(BnlCheckoutJsonDispatcher, poolBuffer) == 80, "poolBuffer");
static_assert(offsetof(BnlCheckoutJsonDispatcher, poolCapacity) == 88, "poolCapacity");

int64_t BnlCheckoutDispatchClientJson(BnlCheckoutJsonDispatcher* dispatcher, const char* const* jsonText);

} // namespace wow
