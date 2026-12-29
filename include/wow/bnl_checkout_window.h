#pragma once
// Build-Packages/bnl_checkout/5.2.11/source/client/desktop/CheckoutWindow.cpp
// BnlCheckoutWindowInitialize (0x141F8FBE0, 2,776B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlCheckoutSmallStr {
    char*    data;
    uint64_t size;
    uint64_t capacityAndFlags;
    char     inlineBuf[16];
};
static_assert(sizeof(BnlCheckoutSmallStr) == 40, "BnlCheckoutSmallStr size");

struct BnlCheckoutRect {
    int32_t x;
    int32_t y;
    int32_t width;
    int32_t height;
};
static_assert(sizeof(BnlCheckoutRect) == 16, "BnlCheckoutRect size");

struct BnlCheckoutWindowConfig {
    int32_t             width;              // +0x000 (0)
    int32_t             height;             // +0x004 (4)
    BnlCheckoutSmallStr localeOrHost;       // +0x008 (8)
    void*               textureCallback;    // +0x030 (48)
    void*               listener;           // +0x038 (56)
    uint8_t             sandboxFlag;        // +0x040 (64)
    uint8_t             pad41[7];
    uint8_t             browserOpts[376];   // +0x048 (72)
    BnlCheckoutSmallStr endpointA;          // +0x1C0 (448)
    BnlCheckoutSmallStr endpointB;          // +0x1E8 (488)
    BnlCheckoutSmallStr endpointC;          // +0x210 (528)
    BnlCheckoutSmallStr endpointD;          // +0x238 (568)
    BnlCheckoutSmallStr userAgentSuffix;    // +0x260 (608)
    uint32_t            navbarZoom;         // +0x288 (648)
    uint32_t            contentZoom;        // +0x28C (652)
    uint64_t            extraA;             // +0x290 (656)
    uint64_t            extraB;             // +0x298 (664)
    BnlCheckoutSmallStr cookiePath;         // +0x2A0 (672)
    uint8_t             extraConfig[64];    // +0x2C8 (712)
};
static_assert(offsetof(BnlCheckoutWindowConfig, textureCallback) == 48, "textureCallback");
static_assert(offsetof(BnlCheckoutWindowConfig, listener) == 56, "listener");
static_assert(offsetof(BnlCheckoutWindowConfig, sandboxFlag) == 64, "sandboxFlag");
static_assert(offsetof(BnlCheckoutWindowConfig, browserOpts) == 72, "browserOpts");
static_assert(offsetof(BnlCheckoutWindowConfig, endpointA) == 448, "endpointA");
static_assert(offsetof(BnlCheckoutWindowConfig, userAgentSuffix) == 608, "userAgentSuffix");
static_assert(offsetof(BnlCheckoutWindowConfig, navbarZoom) == 648, "navbarZoom");
static_assert(offsetof(BnlCheckoutWindowConfig, cookiePath) == 672, "cookiePath");
static_assert(offsetof(BnlCheckoutWindowConfig, extraConfig) == 712, "extraConfig");

struct BnlCheckoutWindow {
    uint8_t             pad00[56];
    int32_t             compositeWidth;     // +0x038 (56)
    int32_t             compositeHeight;    // +0x03C (60)
    BnlCheckoutRect     navbarRect;         // +0x040 (64)
    BnlCheckoutRect     contentRect;        // +0x050 (80)
    void*               pixelBuffer;        // +0x060 (96)
    uint64_t            pixelBufferSize;    // +0x068 (104)
    uint8_t             pad70[8];
    int32_t             navbarHeight;       // +0x078 (120)
    uint32_t            pad7C;
    uint8_t             activeBrowserOpts[376]; // +0x080 (128)
    void*               activeListener;     // +0x1F8 (504)
    uint8_t             pad200[104];
    uint8_t             activeSandboxFlag;  // +0x268 (616)
    uint8_t             pad269[7];
    void*               textureBridge;      // +0x270 (624)
    uint8_t             pad278[8];
    void*               navbarBrowser;      // +0x280 (640)
    void*               contentBrowser;     // +0x288 (648)
    uint8_t             pad290[48];
    int32_t             width;              // +0x2C0 (704)
    int32_t             height;             // +0x2C4 (708)
    BnlCheckoutSmallStr localeOrHost;       // +0x2C8 (712)
    void*               textureCallback;    // +0x2F0 (752)
    void*               listener;           // +0x2F8 (760)
    uint8_t             sandboxFlag;        // +0x300 (768)
    uint8_t             pad301[7];
    uint8_t             storedBrowserOpts[376]; // +0x308 (776)
    BnlCheckoutSmallStr endpointA;          // +0x480 (1152)
    BnlCheckoutSmallStr endpointB;          // +0x4A8 (1192)
    BnlCheckoutSmallStr endpointC;          // +0x4D0 (1232)
    BnlCheckoutSmallStr endpointD;          // +0x4F8 (1272)
    BnlCheckoutSmallStr userAgentSuffix;    // +0x520 (1312)
    uint32_t            navbarZoom;         // +0x548 (1352)
    uint32_t            contentZoom;        // +0x54C (1356)
    uint64_t            extraA;             // +0x550 (1360)
    uint64_t            extraB;             // +0x558 (1368)
    BnlCheckoutSmallStr cookiePath;         // +0x560 (1376)
    uint8_t             extraConfig[280];   // +0x588 (1416)
    uint8_t             isDirty;            // +0x6A0 (1696)
};
static_assert(offsetof(BnlCheckoutWindow, compositeWidth) == 56, "compositeWidth");
static_assert(offsetof(BnlCheckoutWindow, navbarRect) == 64, "navbarRect");
static_assert(offsetof(BnlCheckoutWindow, contentRect) == 80, "contentRect");
static_assert(offsetof(BnlCheckoutWindow, pixelBuffer) == 96, "pixelBuffer");
static_assert(offsetof(BnlCheckoutWindow, navbarHeight) == 120, "navbarHeight");
static_assert(offsetof(BnlCheckoutWindow, activeListener) == 504, "activeListener");
static_assert(offsetof(BnlCheckoutWindow, activeSandboxFlag) == 616, "activeSandboxFlag");
static_assert(offsetof(BnlCheckoutWindow, textureBridge) == 624, "textureBridge");
static_assert(offsetof(BnlCheckoutWindow, navbarBrowser) == 640, "navbarBrowser");
static_assert(offsetof(BnlCheckoutWindow, contentBrowser) == 648, "contentBrowser");
static_assert(offsetof(BnlCheckoutWindow, width) == 704, "width");
static_assert(offsetof(BnlCheckoutWindow, storedBrowserOpts) == 776, "storedBrowserOpts");
static_assert(offsetof(BnlCheckoutWindow, endpointA) == 1152, "endpointA");
static_assert(offsetof(BnlCheckoutWindow, userAgentSuffix) == 1312, "userAgentSuffix");
static_assert(offsetof(BnlCheckoutWindow, navbarZoom) == 1352, "navbarZoom");
static_assert(offsetof(BnlCheckoutWindow, extraConfig) == 1416, "extraConfig");
static_assert(offsetof(BnlCheckoutWindow, isDirty) == 1696, "isDirty");

bool BnlCheckoutWindowInitialize(BnlCheckoutWindow* window, const BnlCheckoutWindowConfig* cfg);

} // namespace wow
