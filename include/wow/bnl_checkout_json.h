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
    int64_t (*onWindowResizeRequested)(void* self, int32_t size[2]);    // +0x10 (16)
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

struct BnlCheckoutOrderPayload {
    int32_t           purchaseType;              // +0x000 (0)
    int32_t           giftType;                  // +0x004 (4)
    int32_t           status;                    // +0x008 (8)
    uint32_t          pad0C;                     // +0x00C (12)
    TactInlineString  globalOrderId;             // +0x010 (16)
    TactInlineString  giftingData;               // +0x038 (56)
    TactInlineString  productId;                 // +0x060 (96)
    TactInlineString  gameAccountId;             // +0x088 (136)
    TactInlineString  gameServiceRegionId;       // +0x0B0 (176)
    TactInlineString  locale;                    // +0x0D8 (216)
    TactInlineString  currencyCode;              // +0x100 (256)
    bool              skipUpsell;                // +0x128 (296)
    uint8_t           pad129[7];                 // +0x129
    TactInlineString  routingKey;                // +0x130 (304)
    TactInlineString  externalTransactionId;     // +0x158 (344)
    TactInlineString  serverValidationSignature; // +0x180 (384)
    TactInlineString* errorCodesData;            // +0x1A8 (424)
    uint64_t          errorCodesCount;           // +0x1B0 (432)
    uint64_t          errorCodesCapAndFlags;     // +0x1B8 (440)
    bool              hasErrorOrEmptyOrder;      // +0x1C0 (448)
    uint8_t           pad1C1[7];                 // +0x1C1
};
static_assert(offsetof(BnlCheckoutOrderPayload, globalOrderId) == 16, "globalOrderId");
static_assert(offsetof(BnlCheckoutOrderPayload, productId) == 96, "productId");
static_assert(offsetof(BnlCheckoutOrderPayload, skipUpsell) == 296, "skipUpsell");
static_assert(offsetof(BnlCheckoutOrderPayload, routingKey) == 304, "routingKey");
static_assert(offsetof(BnlCheckoutOrderPayload, errorCodesData) == 424, "errorCodesData");
static_assert(offsetof(BnlCheckoutOrderPayload, hasErrorOrEmptyOrder) == 448, "hasErrorOrEmptyOrder");
static_assert(sizeof(BnlCheckoutOrderPayload) == 456, "BnlCheckoutOrderPayload size");

int64_t BnlCheckoutDispatchClientJson(BnlCheckoutJsonDispatcher* dispatcher, const char* const* jsonText);
BnlCheckoutOrderPayload* BnlCheckoutParseOrderPayload(
    BnlCheckoutJsonDispatcher* dispatcher,
    BnlCheckoutOrderPayload* outPayload,
    const BnlRapidJsonValue* jsonObj);
int64_t BnlCheckoutHandleWindowResize(BnlCheckoutJsonDispatcher* dispatcher, const BnlRapidJsonValue* jsonObj);

} // namespace wow
