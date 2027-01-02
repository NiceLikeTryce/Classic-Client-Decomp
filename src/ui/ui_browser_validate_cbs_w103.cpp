#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using LogInitFn = void (*)(void*, const char*, int64_t);
using LogEndFn = void (*)(void*);
using LogFlushFn = void (*)(void*);

const auto fn_logInit = reinterpret_cast<LogInitFn>(0x1403E0430ULL);
const auto fn_logEnd = reinterpret_cast<LogEndFn>(0x1403E0700ULL);
const auto fn_logFlush = reinterpret_cast<LogFlushFn>(0x1403DEBD0ULL);

static const char* const kBrowserSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene_browser\\5.2.3\\source\\client\\BrowserClientDesktopImpl.cpp";

struct BrowserLog {
    int64_t a; const char* msg; void* buf; int64_t cap, len; int32_t lvl, pad; const char* tag; char st[520];
};

static bool hasCb(const uint8_t* self, uint32_t off) {
    const uint8_t* p = self + off;
    if (*p & 1u) {
        return (*reinterpret_cast<const uint64_t*>(p) & ~1ULL) != 0;
    }
    return p != nullptr;
}

static void emitLog(const char* msg, int64_t line, int32_t level) {
    BrowserLog log{};
    log.msg = msg;
    log.buf = log.st;
    log.cap = 512;
    log.lvl = level;
    log.tag = "BNL_Browser";
    fn_logInit(&log, kBrowserSrc, line);
    fn_logEnd(&log);
    fn_logFlush(&log);
}

} // namespace

// 0x141FA1000 (2094B) - UiBrowserValidateCallbacks
uint8_t __fastcall UiBrowserValidateCallbacks(const uint8_t* self) {
    if (!hasCb(self, 152)) {
        emitLog("missing required 'onConnected' callback", 653, 4);
        return 0;
    }
    if (!hasCb(self, 232) && !hasCb(self, 192)) {
        emitLog("missing required 'onDisconnect' callback", 659, 4);
        return 0;
    }

    struct OptEntry { uint32_t off; int32_t line; const char* msg; };
    static const OptEntry kOptional[] = {
        { 312,  667, "missing optional 'onWindowSizeRequested' callback" },
        { 392,  671, "missing optional 'onBufferTextureUpdated' callback" },
        { 432,  675, "missing optional 'onSharedTextureUpdated' callback" },
        { 472,  679, "missing optional 'onCursorChangeRequest' callback" },
        { 512,  683, "missing optional 'onPageLoadBegin' callback" },
        { 552,  687, "missing optional 'onPageLoadCompleted' callback" },
        { 632,  691, "missing optional 'onDataPost' callback" },
        { 672,  695, "missing optional 'onRegisteredFunctionCalled' callback" },
        { 752,  699, "missing optional 'onExternalLink' callback" },
        { 792,  703, "missing optional 'onScrollPositionChanged' callback" },
        { 832,  707, "missing optional 'onScrollSizeChanged' callback" },
        { 872,  711, "missing optional 'onTitleChanged' callback" },
        { 912,  715, "missing optional 'onAudioStateChanged' callback" },
        { 952,  719, "missing optional 'onGetZoom' callback" },
        { 992,  723, "missing optional 'onGetCookie' callback" },
        { 1032, 727, "missing optional 'onCookiesCleared' callback" },
        { 1072, 731, "missing optional 'onPermissionsCleared' callback" },
        { 1112, 735, "missing optional 'onJavascriptDialog' callback" },
        { 712,  739, "missing optional 'onAssetUrlRequested' callback" },
        { 1352, 743, "missing optional 'onBrowserReset' callback" },
    };
    for (const auto& e : kOptional) {
        if (!hasCb(self, e.off)) emitLog(e.msg, e.line, 3);
    }

    if (hasCb(self, 192)) emitLog("onDisconnected is deprecated. Please switch to 'onDisconnect'", 748, 3);
    if (hasCb(self, 352)) emitLog("onBufferUpdated is deprecated. Please switch to 'onBufferTextureUpdated'", 752, 3);
    if (hasCb(self, 272)) emitLog("onWindowResized is deprecated. Please switch to the new 'SetWindowSize'.", 756, 3);
    return 1;
}

} // namespace wow
