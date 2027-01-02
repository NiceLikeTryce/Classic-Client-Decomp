#include "wow/input.h"

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>

#include <cstdint>
#include <cstring>

extern "C" {
void __fastcall fn_14024EAD0(int enable);
void __fastcall fn_14024C710(const void* modeInfo, uint64_t flag);
void __fastcall fn_14024BDA0(uint8_t active);
int64_t __fastcall fn_1411E6780(HWND hwnd, uint32_t msg, uint64_t wParam, uint64_t lParam);
void __fastcall fn_1403E2C90();
uint8_t __fastcall fn_1403E3CE0();
void __fastcall fn_1403E8D00(uint32_t val);
void __fastcall fn_1404DD0C0(void* sig, void* cb);
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);
void __fastcall fn_1411E59C0(RECT* rc, uint32_t style, uint32_t exStyle);

extern uint8_t g_wndMinimizedOrSized;
extern uint8_t g_wndSuppressResize;
extern int32_t g_wndKeepAspect;
extern void* g_wndPaintTarget;
extern void* g_wndOnCreateVtbl;
extern uint8_t g_wndCreateSig[];
extern void (__fastcall* g_wndDestroyCb)(HWND);
extern uint16_t g_wndSizeCfg[10];
extern int32_t g_wndBorderW;
extern int32_t g_wndBorderH;
extern int32_t g_wndMinW;
extern int32_t g_wndMinH;
extern float g_wndAspectRatio;
}

// 0x14024C8D0 (1796B) - InputWindowProcAspect
int64_t __fastcall InputWindowProcAspect(HWND hwnd, uint32_t msg, uint64_t wParam, uint64_t lParam) {
    if (msg <= 0x20u) {
        switch (msg) {
            case 3u:
                if (g_wndMinimizedOrSized) {
                    RECT rc = {};
                    GetClientRect(static_cast<HWND>(g_wndPaintTarget), &rc);
                    ClipCursor(&rc);
                }
                break;
            case 5u:
                if (!g_wndSuppressResize) {
                    if (wParam == 1 || wParam == 4) {
                        fn_14024EAD0(0);
                    } else {
                        uint16_t w = static_cast<uint16_t>(lParam & 0xFFFFu);
                        uint16_t h = static_cast<uint16_t>((lParam >> 16) & 0xFFFFu);
                        if (!w) w = 1;
                        if (!h) h = 1;
                        fn_14024EAD0(1);
                        if (g_wndSizeCfg[0] != w || g_wndSizeCfg[1] != h) {
                            g_wndSizeCfg[0] = w;
                            g_wndSizeCfg[1] = h;
                            if (g_wndSizeCfg[7] >> 8) {
                                g_wndSizeCfg[2] = w;
                                g_wndSizeCfg[3] = h;
                            }
                            uint16_t snap[10];
                            std::memcpy(snap, g_wndSizeCfg, sizeof(snap));
                            fn_14024C710(snap, 0);
                        }
                        SetWindowPos(hwnd, HWND_NOTOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_FRAMECHANGED);
                    }
                }
                break;
            case 6u:
                if (g_wndMinimizedOrSized) {
                    fn_14024BDA0((wParam & 0xFFFFu) != 0 ? 1 : 0);
                }
                break;
            case 0x0Fu: {
                PAINTSTRUCT ps;
                BeginPaint(hwnd, &ps);
                EndPaint(hwnd, &ps);
                return 0;
            }
            case 0x14u:
                return 0;
            default:
                break;
        }
        return fn_1411E6780(hwnd, msg, wParam, lParam);
    }

    if (msg == 0x7Eu) {
        if (!g_wndSuppressResize) {
            fn_1403E2C90();
            if (fn_1403E3CE0()) {
                fn_1403E8D00(*reinterpret_cast<const uint32_t*>(&g_wndSizeCfg[4]));
            }
        }
        return fn_1411E6780(hwnd, msg, wParam, lParam);
    }

    if (msg == 0x81u) {
        uint64_t cbObj = reinterpret_cast<uint64_t>(&g_wndOnCreateVtbl);
        fn_1404DD0C0(g_wndCreateSig, &cbObj);
        uintptr_t p = (cbObj & 1u) ? (cbObj & ~static_cast<uintptr_t>(1)) : reinterpret_cast<uintptr_t>(&cbObj);
        if (p) {
            using DtorFn = void (__fastcall*)(uintptr_t, uint64_t);
            reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(p))[0])(p, 0);
            if (cbObj & 1u) {
                fn_14020BD90(reinterpret_cast<void*>(cbObj & ~static_cast<uintptr_t>(1)), nullptr, 0xFFFFFFFAULL);
            }
        }
        if (g_wndDestroyCb) {
            g_wndDestroyCb(hwnd);
        }
        return fn_1411E6780(hwnd, msg, wParam, lParam);
    }

    if (msg == 0x112u) {
        if (wParam == 61760 || wParam == 61808) {
            return 0;
        }
        return fn_1411E6780(hwnd, msg, wParam, lParam);
    }

    if (msg != 0x214u) {
        return fn_1411E6780(hwnd, msg, wParam, lParam);
    }

    if (g_wndMinimizedOrSized) {
        ClipCursor(nullptr);
    }

    RECT* rc = reinterpret_cast<RECT*>(lParam);
    RECT adj = {rc->top, rc->left, rc->bottom, rc->right};
    uint32_t exStyle = static_cast<uint32_t>(GetWindowLongW(hwnd, GWL_EXSTYLE));
    uint32_t style = static_cast<uint32_t>(GetWindowLongW(hwnd, GWL_STYLE));
    fn_1411E59C0(&adj, style, exStyle);

    int32_t bw = adj.bottom + rc->left - rc->right - adj.left;
    int32_t bh = adj.right + rc->top - rc->bottom - adj.top;
    g_wndBorderW = bw;
    g_wndBorderH = bh;

    int32_t l = rc->left;
    int32_t t = rc->top;
    int32_t r = rc->right;
    int32_t b = rc->bottom;
    if (r - l <= 0 || b - t <= 0) {
        return 0;
    }

    float aspect = g_wndAspectRatio;
    switch (wParam) {
        case 1:
            if (r - bw - l < g_wndMinW) l = r - bw - g_wndMinW;
            if (g_wndKeepAspect) t = b - static_cast<int32_t>((static_cast<float>(r - bw - l) / aspect + 0.5f) + static_cast<float>(bh));
            break;
        case 2:
            if (r - l - bw < g_wndMinW) r = g_wndMinW + l + bw;
            if (g_wndKeepAspect) b = t + static_cast<int32_t>((static_cast<float>(r - l - bw) / aspect + 0.5f) + static_cast<float>(bh));
            break;
        case 3:
            if (b - bh - t < g_wndMinH) t = b - bh - g_wndMinH;
            if (g_wndKeepAspect) l = r - static_cast<int32_t>((static_cast<float>(b - bh - t) * aspect + 0.5f) + static_cast<float>(bw));
            break;
        case 4:
            if (b - bh - t < g_wndMinH) t = b - bh - g_wndMinH;
            if (r - bw - l < g_wndMinW) l = r - bw - g_wndMinW;
            if (g_wndKeepAspect) {
                float nh = (static_cast<float>(r - bw - l) / aspect + 0.5f) + static_cast<float>(bh);
                t = b - static_cast<int32_t>(nh);
                l = r - static_cast<int32_t>((static_cast<float>(static_cast<int32_t>(nh) - bh) * aspect + 0.5f) + static_cast<float>(bw));
            }
            break;
        case 5:
            if (b - bh - t < g_wndMinH) t = b - bh - g_wndMinH;
            if (r - l - bw < g_wndMinW) r = g_wndMinW + l + bw;
            if (g_wndKeepAspect) {
                t = b - static_cast<int32_t>((static_cast<float>(r - l - bw) / aspect + 0.5f) + static_cast<float>(bh));
                r = l + static_cast<int32_t>((static_cast<float>(b - bh - t) * aspect + 0.5f) + static_cast<float>(bw));
            }
            break;
        case 6:
            if (b - t - bh < g_wndMinH) b = g_wndMinH + t + bh;
            if (g_wndKeepAspect) r = l + static_cast<int32_t>((static_cast<float>(b - t - bh) * aspect + 0.5f) + static_cast<float>(bw));
            break;
        case 7:
            if (b - t - bh < g_wndMinH) b = g_wndMinH + t + bh;
            if (r - bw - l < g_wndMinW) l = r - bw - g_wndMinW;
            if (g_wndKeepAspect) {
                l = r - static_cast<int32_t>((static_cast<float>(b - t - bh) * aspect + 0.5f) + static_cast<float>(bw));
                b = t + static_cast<int32_t>((static_cast<float>(r - bw - l) / aspect + 0.5f) + static_cast<float>(bh));
            }
            break;
        case 8:
            if (b - t - bh < g_wndMinH) b = g_wndMinH + t + bh;
            if (r - l - bw < g_wndMinW) r = g_wndMinW + l + bw;
            if (g_wndKeepAspect) {
                b = t + static_cast<int32_t>((static_cast<float>(r - l - bw) / aspect + 0.5f) + static_cast<float>(bh));
                r = l + static_cast<int32_t>((static_cast<float>(b - t - bh) * aspect + 0.5f) + static_cast<float>(bw));
            }
            break;
        default:
            break;
    }

    rc->left = l;
    rc->top = t;
    rc->right = r;
    rc->bottom = b;
    return 1;
}
