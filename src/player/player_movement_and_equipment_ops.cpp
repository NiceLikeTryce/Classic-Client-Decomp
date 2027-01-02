#include "wow/player.h"
#include <cstdarg>
#include <cstdint>

namespace {

using wow::i32;
using wow::u16;
using wow::u32;
using wow::u64;
using wow::u8;

struct SockBuf {
    u32 len;
    u8 pad4[4];
    void* buf;
};

struct NetOverlapped {
    u8 data[0x24];
};

struct NetConn {
    void** vtable;      // +0x00
    u64 sock;           // +0x08
    u8 pad10[0x18];
    u8 addr[0x40];      // +0x28
    u8 pad68[0x8];
    void (*recvCb)(NetConn*, const void*, i32, const void*, i32, i32*); // +0x70
    void* recvCtx;      // +0x78
    u8 lock[0x40];      // +0x80
    u32 recvLen;        // +0xD0 (pad below)
};

struct NetConnFull {
    void** vtable;      // +0x00
    u64 sock;           // +0x08
    u8 pad10[0x18];
    u8 addr[0x40];      // +0x28
    u8 pad68[0x8];
    void (*recvCb)(NetConnFull*, const void*, i32, const void*, i32, i32*); // +0x70
    void* recvCtx;      // +0x78
    u8 lock[0x40];      // +0x80
    u64 headC0;         // +0xC0
    u64 tailC8;         // +0xC8
    u32 usedD0;         // +0xD0
    u8 bufD4[0x5BC];    // +0xD4
    u8 ovl690[0x24];    // +0x690
};

struct NetConnCtor {
    void** vtable;      // +0x00
    u64 sock;           // +0x08
    u8 pad10[0xA8];
    u32 flagsB8;        // +0xB8
    u32 padBC;
    u64 headC0;         // +0xC0
    u64 tailC8;         // +0xC8
    u32 usedD0;         // +0xD0
};

struct NetTimer {
    i32 mode;           // +0x00
    u32 pad4;
    u64 pad8;
    double scale10;     // +0x10
    double base18;      // +0x18
    u8 lock20[0x28];    // +0x20
};

struct ByteCursor {
    u8 pad0[0x30];
    u32 flags30;        // +0x30
    u8 pad34[0x64];
    u8** pp98;          // +0x98
    u8 padA0[0x58];
    u8* curF8;          // +0xF8
};

struct MonitorRectPair {
    u8 pad0[0x6C];
    u32 x;              // +0x6C
    u32 y;              // +0x70
};

extern "C" {
void sub_1411DB5C0(const char* fmt, ...); // 0x1411DB5C0
void* sub_1411DB2E0(NetConnFull* c, const void* buf, i32 len); // 0x1411DB2E0
void sub_1404E1320(void* lock); // 0x1404E1320
void sub_1404E1360(void* lock); // 0x1404E1360
void sub_140204F50(wchar_t* dst, size_t count, const char* src, i32 maxLen, u64 a, u64 b); // 0x140204F50
void sub_140204C00(char* dst, i32 cap, const char* src, i32 srcLen, u64 a, u64 b); // 0x140204C00
i32 sub_140221730(char* dst, const char* fmt, u32 a, u32 b, u32 c); // 0x140221730
void sub_14020CD70(char* dst, i32 cap, const char* fmt, va_list ap); // 0x14020CD70
void sub_140211450(const char* tag, const char* msg); // 0x140211450
void sub_14020EAA0(void* log, const char* msg); // 0x14020EAA0
void sub_14020E220(void* log); // 0x14020E220
NetTimer* sub_1411CDF40(); // 0x1411CDF40
void sub_1411D31A0(NetConnCtor* c, u64 a, u64 b); // 0x1411D31A0
void sub_1411E6AF0(); // 0x1411E6AF0

extern const char* g_str_142BA6860; // 0x142BA6860
extern const char* g_str_142BA6878; // 0x142BA6878
extern void* g_log_142F44F08; // 0x142F44F08
extern i32 (*g_wsaRecvFrom_1425D1420)(u64, void*, i32, u32, void*, i32*); // 0x1425D1420
extern i32 (*g_send_1425D1328)(u64, const void*, i32, u32); // 0x1425D1328
extern u32 (*g_wsaGetLastErr_1425D13D8)(); // 0x1425D13D8
extern u32 (*g_getLastErr_1425D0420)(); // 0x1425D0420
extern u32 (*g_getCurThreadId_1425D0458)(); // 0x1425D0458
extern void* (*g_monitorFromWin_1425D1170)(void*, u32); // 0x1425D1170
extern i32 (*g_getMonitorInfo_1425D0EC8)(void*, void*); // 0x1425D0EC8
extern i32 (*g_enumDisplaySettings_1425D0E28)(const void*, u32, void*); // 0x1425D0E28
extern void* (*g_globalAlloc_1425D0758)(u32, size_t); // 0x1425D0758
extern void* (*g_globalLock_1425D0768)(void*); // 0x1425D0768
extern void (*g_globalUnlock_1425D0760)(void*); // 0x1425D0760
extern void (*g_globalFree_1425D0BA0)(void*); // 0x1425D0BA0
extern i32 (*g_openClipboard_1425D0DC0)(void*); // 0x1425D0DC0
extern i32 (*g_emptyClipboard_1425D0DE8)(); // 0x1425D0DE8
extern void (*g_closeClipboard_1425D0DC8)(); // 0x1425D0DC8
extern void (*g_setClipboardData_1425D0DD8)(u32, void*); // 0x1425D0DD8
extern i32 (*g_wsaRecv_142F44F00)(u64, SockBuf*, u32, u32*, u32*, void*, void*); // 0x142F44F00
extern i32 (*g_readFile_1425D0620)(u64, void*, u32, u32*, void*); // 0x1425D0620
extern u32 (*g_formatMsg_1425D04A0)(u32, const void*, u32, u32, char**, u32, void*); // 0x1425D04A0
extern void (*g_localFree_1425D0720)(void*); // 0x1425D0720
extern const char g_fallbackMsg_142F44CD8[]; // 0x142F44CD8
extern u8* (*g_cursorMore_1425D03D8)(u8*, u64*, u32); // 0x1425D03D8
extern void (*g_cursorFill_1425D03E0)(u32, u64, u8*, u8*, ByteCursor*, void*, u64*, u64); // 0x1425D03E0
extern i32 (*g_devQuery_1425D06C0)(void*, u64*); // 0x1425D06C0
extern i32 (*g_devIoctl_1425D0718)(void*, u32, void*, u32, void*, u32, u64*, void*); // 0x1425D0718
extern u16 (*g_getSystemMetrics_1425D0D48)(i32); // 0x1425D0D48
extern i32 (*g_sysParams_1425D0D18)(u32, u32, u32*, u32); // 0x1425D0D18
extern void* (*g_getModuleHandle_1425D04E0)(const char*); // 0x1425D04E0
extern void* (*g_getProcAddr_1425D03B8)(void*, const char*); // 0x1425D03B8
extern void (*g_queryPerf_1425D0BD8)(u64*); // 0x1425D0BD8
extern u32 (*g_getTick_1425D0548)(); // 0x1425D0548
extern void (*g_setSockOpt_1425D1378)(u64, i32, i32, const void*, i32); // 0x1425D1378
extern void (*g_ioctlsocket_1425D13E0)(u64, u32, u32*); // 0x1425D13E0

extern u32 g_dpiA_142F450BC; // 0x142F450BC
extern u32 g_dpiB_142F450C0; // 0x142F450C0
extern float g_dpiScale_142F450C4; // 0x142F450C4
extern u16 g_dpiWord_142F45108; // 0x142F45108
extern const float g_dpiMul_1425E7688; // 0x1425E7688
extern const char g_user32Name_1425E9528[]; // 0x1425E9528
extern const char g_shcoreName_1427BC250[]; // 0x1427BC250
extern void* g_adjWinRectDpi_142F45088; // 0x142F45088
extern void* g_getDpiForMon_142F45090; // 0x142F45090
extern void* g_comRoot_142F45548; // 0x142F45548
extern i32 g_comCookie_142BA69A8; // 0x142BA69A8
extern u64 g_comCb_142F45658; // 0x142F45658
extern const u8 g_iid_1427BD0C8[]; // 0x1427BD0C8
extern const u8 g_guid_1427BD0D8[]; // 0x1427BD0D8
extern void* g_vtbl_1427BC800; // 0x1427BC800
}

// 0x1411dd3a0 (257B) - sub_1411DD3A0
void sub_1411DD3A0(NetConnFull* c, u64 /*a2*/, i32 errFlag) {
    if (errFlag != 0) {
        sub_1411DB5C0("%s 10", g_str_142BA6860);
        return;
    }
    u8 addrBuf[0x40]{};
    if (c->sock != ~0ULL) {
        for (i32 i = 0; i < 0x40; ++i) {
            addrBuf[i] = c->addr[i];
        }
    }
    u8 pkt[0x5B4];
    i32 addrLen = 0x10;
    const i32 n = g_wsaRecvFrom_1425D1420(c->sock, pkt, 0x5B4, 0, addrBuf, &addrLen);
    if (n > 0 && c->recvCb) {
        i32 dummy = 0;
        c->recvCb(c, addrBuf, 1, pkt, n, &dummy);
    }
}

// 0x1411cec20 (243B) - sub_1411CEC20
bool sub_1411CEC20(void* hwnd, u32* outX, u32* outY) {
    void* mon = g_monitorFromWin_1425D1170(hwnd, 1);
    if (!mon) {
        return false;
    }
    struct MonInfo {
        u32 cbSize;
        u8 pad4[0x24];
        char name[0x20];
    } mi{};
    mi.cbSize = 0x48;
    if (!g_getMonitorInfo_1425D0EC8(mon, &mi)) {
        return false;
    }
    struct DevMode {
        u8 data[0x9C];
    } dm{};
    dm.data[0x24] = 0x9C;
    if (!g_enumDisplaySettings_1425D0E28(mi.name, 0xFFFFFFFEu, &dm)) {
        return false;
    }
    const auto* rp = reinterpret_cast<const MonitorRectPair*>(dm.data);
    *outX = rp->x;
    *outY = rp->y;
    return true;
}

// 0x1411dd550 (239B) - sub_1411DD550
void sub_1411DD550(NetConnFull* c, const u8* buf, i32 len) {
    sub_1404E1320(c->lock);
    if (c->sock == ~0ULL) {
        sub_1404E1360(c->lock);
        return;
    }
    if ((c->tailC8 & 1u) == 0 && c->tailC8 != 0) {
        sub_1411DB2E0(c, buf, len);
        sub_1404E1360(c->lock);
        return;
    }
    const i32 sent = g_send_1425D1328(c->sock, buf, len, 0);
    const u8* remBuf = buf;
    i32 remLen = len;
    if (sent != -1) {
        if (sent >= len) {
            sub_1404E1360(c->lock);
            return;
        }
        remBuf = buf + sent;
        remLen = len - sent;
    } else {
        const u32 err = g_wsaGetLastErr_1425D13D8();
        if (err != 0x2733u) {
            if (err - 0x2745u > 1u) {
                sub_1411DB5C0("%s 1", g_str_142BA6878);
            }
            using CloseFn = void (*)(NetConnFull*);
            reinterpret_cast<CloseFn>(c->vtable[9])(c);
            sub_1404E1360(c->lock);
            return;
        }
    }
    void* node = sub_1411DB2E0(c, remBuf, remLen);
    if (node) {
        using EnqFn = void (*)(NetConnFull*, void*);
        reinterpret_cast<EnqFn>(c->vtable[15])(c, node);
    }
    sub_1404E1360(c->lock);
}

// 0x1411ea0a0 (227B) - sub_1411EA0A0
i32 sub_1411EA0A0(const char* text, void* hwnd) {
    size_t n = 0;
    while (text[n] != '\0') {
        ++n;
    }
    ++n;
    void* hMem = g_globalAlloc_1425D0758(0x2042, n * 2);
    if (!hMem) {
        return 0;
    }
    wchar_t* dst = static_cast<wchar_t*>(g_globalLock_1425D0768(hMem));
    if (!dst) {
        g_closeClipboard_1425D0DC8();
        return 0;
    }
    sub_140204F50(dst, n, text, 0x7FFFFFFF, 0, 0);
    g_globalUnlock_1425D0760(hMem);
    if (!g_openClipboard_1425D0DC0(hwnd)) {
        g_globalFree_1425D0BA0(hMem);
        return 0;
    }
    if (!g_emptyClipboard_1425D0DE8()) {
        g_closeClipboard_1425D0DC8();
        g_globalFree_1425D0BA0(hMem);
        return 0;
    }
    g_setClipboardData_1425D0DD8(13, hMem);
    g_closeClipboard_1425D0DC8();
    return 1;
}

// 0x1411de3c0 (213B) - sub_1411DE3C0
void sub_1411DE3C0(NetConnFull* c) {
    using PrepFn = void (*)(NetConnFull*);
    reinterpret_cast<PrepFn>(c->vtable[5])(c);
    for (u8& b : c->ovl690) {
        b = 0;
    }
    const u32 avail = 0x5B4u - c->usedD0;
    u8* dst = c->bufD4 + c->usedD0;
    u32 err = 0;
    if (g_wsaRecv_142F44F00) {
        SockBuf sb{};
        sb.len = avail;
        sb.buf = dst;
        u32 bytes = 0;
        u32 flags = 0;
        if (g_wsaRecv_142F44F00(c->sock, &sb, 1, &bytes, &flags, c->ovl690, nullptr) != -1) {
            return;
        }
        err = g_wsaGetLastErr_1425D13D8();
    } else {
        if (g_readFile_1425D0620(c->sock, dst, avail, nullptr, c->ovl690) != 0) {
            return;
        }
        err = g_getLastErr_1425D0420();
    }
    if (err != 0x3E5u) {
        reinterpret_cast<PrepFn>(c->vtable[9])(c);
        reinterpret_cast<PrepFn>(c->vtable[6])(c);
    }
}

// 0x1411d2850 (197B) - sub_1411D2850
char* sub_1411D2850(u32 errCode, char* dst, i32 cap) {
    char* alloc = nullptr;
    u32 n = g_formatMsg_1425D04A0(0x1300, nullptr, errCode, 0x400, &alloc, 1, nullptr);
    const char* src = alloc;
    if (n == 0) {
        src = g_fallbackMsg_142F44CD8;
        n = 1;
    }
    sub_140204C00(dst, cap, src, static_cast<i32>(n), 0, 0);
    g_localFree_1425D0720(const_cast<char*>(src));
    if (n > 2 && dst[n - 2] == '\r' && dst[n - 1] == '\n') {
        dst[n - 2] = '\0';
    }
    return dst;
}

// 0x1411c90d0 (187B) - sub_1411C90D0
bool sub_1411C90D0(ByteCursor* c) {
    u64 avail = 0;
    u8* more = g_cursorMore_1425D03D8(c->curF8, &avail, 0);
    if (more) {
        u64 tmp = 0;
        u8 scratch[0x28]{};
        g_cursorFill_1425D03E0(0, avail, c->curF8, more, c, scratch, &tmp, 0);
    } else if ((c->flags30 & 0x100001u) == 0x100001u) {
        c->curF8 = *c->pp98;
        ++c->pp98;
    }
    const u64 p = reinterpret_cast<u64>(c->curF8);
    if (p - 1 <= ~3ULL) {
        (void)*c->curF8;
        return true;
    }
    return false;
}

// 0x1411cb790 (185B) - sub_1411CB790
bool sub_1411CB790(void* dev, u8 flag) {
    u64 info = 0;
    if (!g_devQuery_1425D06C0(dev, &info)) {
        return false;
    }
    u64 bytes = 0;
    i32 ok = g_devIoctl_1425D0718(dev, 0x900C4, nullptr, 0, nullptr, 0, &bytes, nullptr);
    if (flag && ok) {
        u64 inBuf[2]{ 0, info };
        ok = g_devIoctl_1425D0718(dev, 0x980C8, inBuf, 0x10, nullptr, 0, &bytes, nullptr);
    }
    return ok != 0;
}

// 0x1411e5520 (185B) - sub_1411E5520
void sub_1411E5520() {
    g_dpiWord_142F45108 = g_getSystemMetrics_1425D0D48(0x90);
    const i32 ok = g_sysParams_1425D0D18(0x70, 0, &g_dpiA_142F450BC, 0);
    const u32 val = ok ? g_dpiA_142F450BC : 10u;
    g_dpiA_142F450BC = val;
    g_dpiB_142F450C0 = val;
    g_dpiScale_142F450C4 = static_cast<float>(val) * g_dpiMul_1425E7688;
    if (void* u32m = g_getModuleHandle_1425D04E0(g_user32Name_1425E9528)) {
        g_adjWinRectDpi_142F45088 = g_getProcAddr_1425D03B8(u32m, "AdjustWindowRectExForDpi");
    }
    if (void* shm = g_getModuleHandle_1425D04E0(g_shcoreName_1427BC250)) {
        g_getDpiForMon_142F45090 = g_getProcAddr_1425D03B8(shm, "GetDpiForMonitor");
    }
    sub_1411E6AF0();
}

// 0x1411db5c0 (177B) - sub_1411DB5C0
void sub_1411DB5C0(const char* fmt, ...) {
    const u32 we = g_getLastErr_1425D0420();
    const u32 se = g_wsaGetLastErr_1425D13D8();
    const u32 tid = g_getCurThreadId_1425D0458();
    char buf[0x400];
    const i32 n = sub_140221730(buf, "t[0x%08x] se[%u] we[%u] ", tid, se, we);
    va_list ap;
    va_start(ap, fmt);
    sub_14020CD70(buf + n, 0x400 - n, fmt, ap);
    va_end(ap);
    sub_140211450("", buf);
    if (g_log_142F44F08) {
        sub_14020EAA0(g_log_142F44F08, buf);
        sub_14020E220(g_log_142F44F08);
    }
}

// 0x1411ce590 (176B) - sub_1411CE590
void sub_1411CE590(float factor) {
    NetTimer* t = sub_1411CDF40();
    u64 tick = 0;
    if (t->mode == 2) {
        g_queryPerf_1425D0BD8(&tick);
    } else {
        tick = g_getTick_1425D0548();
    }
    const double oldScale = t->scale10;
    const double dFactor = static_cast<double>(factor);
    const double nowScaled = static_cast<double>(tick) * oldScale;
    const double nextBase = nowScaled + t->base18 - nowScaled * dFactor;
    sub_1404E1320(t->lock20);
    t->base18 = nextBase;
    t->scale10 = oldScale * dFactor;
    sub_1404E1360(t->lock20);
}

// 0x1411e7590 (168B) - sub_1411E7590
void sub_1411E7590(bool enable) {
    if (!g_comRoot_142F45548) {
        return;
    }
    if (enable) {
        if (g_comCookie_142BA69A8 != -1) {
            return;
        }
    } else if (g_comCookie_142BA69A8 == -1) {
        return;
    }
    void* iface = nullptr;
    void** rootVtbl = *reinterpret_cast<void***>(g_comRoot_142F45548);
    using QIFn = i32 (*)(void*, const void*, void**);
    if (reinterpret_cast<QIFn>(rootVtbl[0])(g_comRoot_142F45548, g_iid_1427BD0C8, &iface) < 0) {
        return;
    }
    void** vtbl = *reinterpret_cast<void***>(iface);
    if (enable) {
        using AdvFn = void (*)(void*, const void*, u64, i32*);
        reinterpret_cast<AdvFn>(vtbl[3])(iface, g_guid_1427BD0D8, g_comCb_142F45658, &g_comCookie_142BA69A8);
    } else {
        using UnadvFn = void (*)(void*, i32);
        reinterpret_cast<UnadvFn>(vtbl[4])(iface, g_comCookie_142BA69A8);
        g_comCookie_142BA69A8 = -1;
    }
    using RelFn = void (*)(void*);
    reinterpret_cast<RelFn>(vtbl[2])(iface);
}

// 0x1411d3690 (160B) - sub_1411D3690
NetConnCtor* sub_1411D3690(NetConnCtor* c, u64 a2, u64 a3, u64 a4, u64 a5) {
    sub_1411D31A0(c, a4, a5);
    c->vtable = &g_vtbl_1427BC800;
    c->usedD0 = 0;
    c->flagsB8 = 0;
    c->headC0 = reinterpret_cast<u64>(&c->headC0);
    c->tailC8 = reinterpret_cast<u64>(&c->headC0) | 1ULL;
    i32 optVal = 1;
    g_setSockOpt_1425D1378(c->sock, 0xFFFF, 8, &optVal, 4);
    u32 nonBlock = 1;
    g_ioctlsocket_1425D13E0(c->sock, 0x8004667Eu, &nonBlock);
    (void)a2;
    (void)a3;
    return c;
}

} // namespace
