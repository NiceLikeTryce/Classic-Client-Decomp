#include "wow/bnl_checkout_window.h"
#include "wow/bnl_cert_json.h"

#include <cstring>

namespace wow {

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void* BnlChkLogAppendInt(TactLogRecord* rec, int32_t val);
void  BnlChkStringAssign(BnlCheckoutSmallStr* dst, const char* src, uint64_t len);
void  BnlChkCopyBrowserOpts(void* dst, const void* src);
void  BnlChkCopyExtraConfig(void* dst, const void* src);
void  BnlChkResizePixelBuf(void* vecPtr, uint64_t byteCount);
void  BnlChkInitCallbacks(void* cbBlock);
void  BnlChkDestroyCallbacks(void* cbBlock);
void  BnlChkInitLaunchExtra(void* extraBlock);
void  BnlChkDestroyLaunchExtra(void* extraBlock);
void* BnlChkBuildBrowserCallbacks(BnlCheckoutWindow* window, void* outCb, uint8_t isContent);
void  BnlChkAssignCallbacks(void* dstCb, void* srcCb);
void  BnlChkReserveSmallStr(BnlCheckoutSmallStr* str, uint64_t newLen);
BnlCheckoutSmallStr* BnlChkAppendSmallStr(BnlCheckoutSmallStr* str, const char* data, uint64_t len);
void** BnlChkCreateDesktopBrowser(void** outBrowser, void* launchParams);
void* BnlChkAllocTagged(uint64_t bytes, int32_t pool, const char* file, uint32_t fileHash, int32_t line);
BnlCheckoutSmallStr* BnlChkResolveContentUrl(BnlCheckoutWindow* window, BnlCheckoutSmallStr* outUrl, const BnlCheckoutSmallStr* baseUrl);
void  BnlChkStringMoveAssign(BnlCheckoutSmallStr* dst, BnlCheckoutSmallStr* src);

extern void* g_bnlCheckoutTextureBridgeVtbl;
extern const uint32_t g_bnlCheckoutDefaultBgRgba[4];
}

namespace bnl_chk_win_detail {

constexpr uint64_t kSsoEmptyCap = 0x800000000000000FULL;
constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kSmallStrTag = ".D";
constexpr const char* kCheckoutWinSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_checkout\\5.2.11\\source\\client\\desktop\\CheckoutWindow.cpp";

struct TextureBridge {
    void*           vtbl;
    void*           callback;
    BnlCheckoutRect rect;
};

struct BrowserLaunchParams {
    int32_t             width;            // +0x000
    int32_t             height;           // +0x004
    BnlCheckoutSmallStr locale;           // +0x008
    BnlCheckoutSmallStr cookiePath;       // +0x030
    uint8_t             callbacks[1248];  // +0x058
    BnlCheckoutSmallStr userAgent;        // +0x538
    uint8_t             sandboxDisable;   // +0x560
    uint8_t             isManaged;        // +0x561
    uint8_t             pad562[6];
    BnlCheckoutSmallStr initialUrl;       // +0x568
    uint8_t             pad590[136];
    uint32_t            zoomLevel;        // +0x618
    uint32_t            bgRgba[4];        // +0x61C
    uint8_t             pad62C[4];
    uint8_t             isContent;        // +0x630
    uint8_t             pad631[31];
};

static void InitSmallStr(BnlCheckoutSmallStr& s) {
    s.data = s.inlineBuf;
    s.size = 0;
    s.capacityAndFlags = kSsoEmptyCap;
    s.inlineBuf[0] = '\0';
}

static void FreeSmallStr(BnlCheckoutSmallStr& s) {
    if ((s.capacityAndFlags & 0x8000000000000000ULL) == 0) {
        TactFreeTagged(s.data, kSmallStrTag, kDefaultFreeLine);
    }
}

static void AssignSmallStr(BnlCheckoutSmallStr& dst, const char* src, uint64_t len) {
    BnlChkReserveSmallStr(&dst, len);
    if (len != 0) {
        std::memmove(dst.data, src, static_cast<size_t>(len));
    }
    dst.data[len] = '\0';
    dst.size = len;
}

static void DestroyBrowser(void*& slot) {
    void* old = slot;
    slot = nullptr;
    if (old != nullptr) {
        using DtorFn = void(__fastcall*)(void*, uint64_t);
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(old))[0])(old, 1);
    }
}

static uint32_t HashPath(const char* path) {
    const char* p = path + 1;
    uint32_t ch = static_cast<uint8_t>(path[0]);
    uint32_t h = 2166136261U;
    do {
        h = 16777619U * (ch ^ h);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return h;
}

static void LogError(const char* fmt, uint64_t line) {
    TactLogRecord rec{};
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.severity = 4;
    rec.category = "BNL_Checkout";
    TactLogBegin(&rec, kCheckoutWinSrc, line);
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

static void LogErrorInt(const char* fmt, uint64_t line, int32_t val) {
    TactLogRecord rec{};
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.severity = 4;
    rec.category = "BNL_Checkout";
    TactLogBegin(&rec, kCheckoutWinSrc, line);
    BnlChkLogAppendInt(&rec, val);
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

} // namespace bnl_chk_win_detail

bool BnlCheckoutWindowInitialize(BnlCheckoutWindow* window, const BnlCheckoutWindowConfig* cfg) {
    if (cfg->width <= 0) {
        bnl_chk_win_detail::LogErrorInt("invalid checkout window width '%d'", 797, cfg->width);
        return false;
    }
    if (cfg->height <= 100) {
        bnl_chk_win_detail::LogErrorInt("invalid checkout window height '%d'", 804, cfg->height);
        return false;
    }
    if (cfg->listener == nullptr) {
        bnl_chk_win_detail::LogError("missing checkout listener", 811);
        return false;
    }

    window->width = cfg->width;
    window->height = cfg->height;
    BnlChkStringAssign(&window->localeOrHost, cfg->localeOrHost.data, cfg->localeOrHost.size);
    window->textureCallback = cfg->textureCallback;
    window->listener = cfg->listener;
    window->sandboxFlag = cfg->sandboxFlag;
    BnlChkCopyBrowserOpts(window->storedBrowserOpts, cfg->browserOpts);
    BnlChkStringAssign(&window->endpointA, cfg->endpointA.data, cfg->endpointA.size);
    BnlChkStringAssign(&window->endpointB, cfg->endpointB.data, cfg->endpointB.size);
    BnlChkStringAssign(&window->endpointC, cfg->endpointC.data, cfg->endpointC.size);
    BnlChkStringAssign(&window->endpointD, cfg->endpointD.data, cfg->endpointD.size);
    BnlChkStringAssign(&window->userAgentSuffix, cfg->userAgentSuffix.data, cfg->userAgentSuffix.size);
    window->navbarZoom = cfg->navbarZoom;
    window->contentZoom = cfg->contentZoom;
    window->extraA = cfg->extraA;
    window->extraB = cfg->extraB;
    BnlChkStringAssign(&window->cookiePath, cfg->cookiePath.data, cfg->cookiePath.size);
    BnlChkCopyExtraConfig(window->extraConfig, cfg->extraConfig);

    window->navbarHeight = 100;
    window->navbarRect = {0, 0, window->width, 100};
    window->contentRect = {0, 100, window->width, window->height - 100};

    int32_t maxW = (window->navbarRect.width >= window->contentRect.width) ? window->navbarRect.width
                                                                           : window->contentRect.width;
    window->compositeWidth = maxW;
    window->compositeHeight = window->navbarRect.height + window->contentRect.height;
    window->isDirty = 1;

    BnlChkResizePixelBuf(&window->pixelBuffer, 4ULL * static_cast<uint64_t>(window->compositeWidth) *
                                                   static_cast<uint64_t>(window->compositeHeight));
    if (window->pixelBuffer != nullptr && window->pixelBufferSize != 0) {
        std::memset(window->pixelBuffer, 0, static_cast<size_t>(window->pixelBufferSize));
    }

    BnlChkCopyBrowserOpts(window->activeBrowserOpts, window->storedBrowserOpts);
    window->activeSandboxFlag = window->sandboxFlag;
    window->activeListener = window->listener;

    bnl_chk_win_detail::BrowserLaunchParams params{};
    bnl_chk_win_detail::InitSmallStr(params.locale);
    bnl_chk_win_detail::InitSmallStr(params.cookiePath);
    BnlChkInitCallbacks(params.callbacks);
    BnlChkInitLaunchExtra(&params.userAgent);

    bnl_chk_win_detail::AssignSmallStr(params.locale, window->localeOrHost.data, window->localeOrHost.size);

    uint8_t tmpCb[1248]{};
    void* builtNavCb = BnlChkBuildBrowserCallbacks(window, tmpCb, 0);
    BnlChkAssignCallbacks(params.callbacks, builtNavCb);
    BnlChkDestroyCallbacks(tmpCb);

    BnlChkCopyExtraConfig(&params.userAgent, cfg->extraConfig);
    bnl_chk_win_detail::AssignSmallStr(params.cookiePath, cfg->cookiePath.data, cfg->cookiePath.size);
    params.isManaged = 1;
    params.width = window->navbarRect.width;
    params.height = window->navbarRect.height;
    if (cfg->sandboxFlag == 0) {
        params.sandboxDisable = 1;
    }

    if (window->sandboxFlag != 0) {
        window->navbarZoom = 0;
        window->contentZoom = 0;
        params.zoomLevel = 0;
    } else {
        params.zoomLevel = window->navbarZoom;
    }

    BnlCheckoutSmallStr uaPrefix{};
    bnl_chk_win_detail::InitSmallStr(uaPrefix);
    bnl_chk_win_detail::AssignSmallStr(uaPrefix, "SimpleCheckout/5.2.11/", 22);
    BnlCheckoutSmallStr* fullUa =
        BnlChkAppendSmallStr(&uaPrefix, window->userAgentSuffix.data, window->userAgentSuffix.size);
    bnl_chk_win_detail::AssignSmallStr(params.userAgent, fullUa->data, fullUa->size);
    bnl_chk_win_detail::FreeSmallStr(uaPrefix);

    std::memcpy(params.bgRgba, g_bnlCheckoutDefaultBgRgba, sizeof(params.bgRgba));
    bnl_chk_win_detail::AssignSmallStr(params.initialUrl, "about:blank", 11);
    params.isContent = 0;

    void* createdBrowser = nullptr;
    void** browserHandle = BnlChkCreateDesktopBrowser(&createdBrowser, &params);
    void* navInst = *browserHandle;
    *browserHandle = nullptr;
    bnl_chk_win_detail::DestroyBrowser(window->navbarBrowser);
    window->navbarBrowser = navInst;
    bnl_chk_win_detail::DestroyBrowser(createdBrowser);

    bool ok = false;
    if (window->navbarBrowser != nullptr) {
        params.width = window->contentRect.width;
        params.height = window->contentRect.height;

        if (cfg->textureCallback != nullptr) {
            auto* bridge = static_cast<bnl_chk_win_detail::TextureBridge*>(BnlChkAllocTagged(
                sizeof(bnl_chk_win_detail::TextureBridge), 11, bnl_chk_win_detail::kCheckoutWinSrc,
                bnl_chk_win_detail::HashPath(bnl_chk_win_detail::kCheckoutWinSrc), 684));
            if (bridge != nullptr) {
                bridge->vtbl = g_bnlCheckoutTextureBridgeVtbl;
                bridge->callback = cfg->textureCallback;
                bridge->rect = window->contentRect;
            }
            window->textureBridge = bridge;
        }

        params.zoomLevel = window->contentZoom;
        params.isContent = 1;

        BnlCheckoutSmallStr resolvedUrl{};
        bnl_chk_win_detail::InitSmallStr(resolvedUrl);
        BnlCheckoutSmallStr* urlPtr = BnlChkResolveContentUrl(window, &resolvedUrl, &cfg->endpointB);
        BnlChkStringMoveAssign(&window->endpointB, urlPtr);
        bnl_chk_win_detail::FreeSmallStr(resolvedUrl);

        uint8_t tmpContentCb[1248]{};
        void* builtContentCb = BnlChkBuildBrowserCallbacks(window, tmpContentCb, 1);
        BnlChkAssignCallbacks(params.callbacks, builtContentCb);
        BnlChkDestroyCallbacks(tmpContentCb);

        void* createdContent = nullptr;
        void** contentHandle = BnlChkCreateDesktopBrowser(&createdContent, &params);
        void* contentInst = *contentHandle;
        *contentHandle = nullptr;
        bnl_chk_win_detail::DestroyBrowser(window->contentBrowser);
        window->contentBrowser = contentInst;
        bnl_chk_win_detail::DestroyBrowser(createdContent);

        if (window->contentBrowser != nullptr) {
            ok = true;
        } else {
            bnl_chk_win_detail::LogError("failed to create content browser.", 701);
        }
    } else {
        bnl_chk_win_detail::LogError("failed to create navbar browser.", 673);
    }

    BnlChkDestroyLaunchExtra(&params.userAgent);
    BnlChkDestroyCallbacks(params.callbacks);
    bnl_chk_win_detail::FreeSmallStr(params.cookiePath);
    bnl_chk_win_detail::FreeSmallStr(params.locale);
    return ok;
}

} // namespace wow
