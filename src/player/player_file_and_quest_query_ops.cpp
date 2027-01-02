#include "wow/player.h"
#include <cstdint>
#include <intrin.h>

namespace {

using wow::i32;
using i16 = int16_t;
using wow::u16;
using wow::u32;
using wow::u64;
using wow::u8;

struct PlayerWinRect {
    i32 left;
    i32 top;
    i32 right;
    i32 bottom;
};

struct PlayerWinPoint {
    i32 x;
    i32 y;
};

struct PlayerKeyMsg {
    u32 vkCode;         // +0x00
    u32 scanCode;       // +0x04
    u32 flags;          // +0x08
};

struct PlayerAsyncOp {
    u8 pad0[0x10];
    u8 ovl10[0x28];     // +0x10
    u32 pending38;      // +0x38
    u8 pad3C[0xC];
    u32 byteLen48;      // +0x48
    u32 pad4C;
    void* buf50;        // +0x50
};

struct PlayerTcpParent {
    u8 pad0[0xAA0];
    void* iocpAA0;      // +0xAA0
};

struct PlayerTcpSock {
    void** vtable;      // +0x00
    u64 sock8;          // +0x08
    u8 pad10[0x70];
    u8 lock80[0x30];    // +0x80
    PlayerTcpParent* parentB0; // +0xB0
    u8 padB8[0x8];
    void* pipeHandleC0; // +0xC0
    u8 padC8[0x8];
    u32 rxUsedD0;       // +0xD0
    u8 rxBufD4[0x5B4];  // +0xD4
};

struct PlayerHandleArray {
    void* handles[5];   // +0x00..+0x27
};

struct PlayerEventSock {
    void** vtable;      // +0x00
    u8 pad8[0xF0];
    void* evF8;         // +0xF8
    void* ev100;        // +0x100
};

struct PlayerProtoPairItem {
    u32 id;             // +0x00
    u8 val4;            // +0x04
    u8 pad5[3];
};

struct PlayerProtoVec {
    void** vtable;      // +0x00
    u8 pad8[0x10];
    PlayerProtoPairItem* pairs18; // +0x18
};

struct PlayerProtoU32Vec {
    void** vtable;      // +0x00
    u8 pad8[0x10];
    u32* words18;       // +0x18
};

struct PlayerProtoRoot {
    u8 pad0[0x40];
    PlayerProtoVec pairs40; // +0x40
    u8 pad60[0xA0];
    PlayerProtoU32Vec bits100; // +0x100
    u8 pad120[0x20];
    PlayerProtoU32Vec list140; // +0x140
};

struct PlayerProtoWrap {
    u8 pad0[0x10];
    PlayerProtoRoot* root; // +0x10
};

struct PlayerNetBuf {
    u8 pad0[0x18];
    void* data18;       // +0x18
};

struct PlayerSockPair {
    u8 pad0[0x2];
    u16 localPort2;     // +0x02
    u8 pad4[0x4];
    u64 localPad8;      // +0x08
    u8 pad10[0x10];
    u8 remote20[2];     // +0x20
    u16 remotePort22;   // +0x22
    u8 pad24[0x4];
    u64 remotePad28;    // +0x28
};

struct PlayerSendReq {
    u64 target0;        // +0x00
    u64 pad8;
    u32 bytes10;        // +0x10
};

struct PlayerSendQueue {
    u8 pad0[0x70];
    u8 lock70[0x30];    // +0x70
    u8 padA0[0xD4];
    volatile long totalBytes174; // +0x174
};

struct PlayerCopyBox {
    u8 pad0[0x8];
    u8 payload8[0x68];  // +0x08
};

struct PlayerListLink {
    PlayerListLink* prev; // +0x00
    PlayerListLink* next; // +0x08
    u8 pad10[0x28];
    u8 lock38[0x30];    // +0x38
    u8 pad68[0x40];
    u64 sockA8;         // +0xA8
};

struct PlayerMoveNode {
    void* prev;         // +0x00
    PlayerMoveNode* next; // +0x08
    u8 pad10[0x3C];
    u8 nodeFlags4C;     // +0x4C
    u8 pad4D[0x3B];
    u32 active88;       // +0x88
    u32 eventMask8C;    // +0x8C
};

struct PlayerMoveList {
    u8 pad0[0x10];
    PlayerMoveNode* head10; // +0x10
};

struct PlayerMover {
    u8 pad0[0x58];
    u32 moveFlags58;    // +0x58
    u32 extraFlags5C;   // +0x5C
    u8 pad60[0x130];
    u8 list190[0x20];   // +0x190
};

struct PlayerSlotInfo {
    u32 pad0;
    i32 cost4;          // +0x04
};

struct PlayerSlotBag {
    u8 pad0[0x180];
    u8 vec180[0x58];    // +0x180
    i32 base1D8;        // +0x1D8
    u32 pad1DC;
    i32 cur1E0;         // +0x1E0
    u32 pad1E4;
    u32 selIdx1E8;      // +0x1E8
};

struct PlayerSockAddr {
    u32 data[4];        // +0x00
    i32 kind;           // +0x10
};

struct PlayerTimerState {
    i32 mode;           // +0x00
    u32 pad4;
    u64 pad8;
    double scale10;     // +0x10
    double base18;      // +0x18
    u8 pad20[0x28];
    i32 lastTick48;     // +0x48
};

struct PlayerTeardownObj {
    u8 pad0[0x29008];
    void* extra29008;   // +0x29008
};

struct PlayerRefWorker {
    volatile long refs; // +0x00
    u32 pad4;
    i32 active8;        // +0x08
    u8 padC[0xA94];
    void* iocpAA0;      // +0xAA0
};

struct PlayerCbHolder {
    u8 pad0[0x20];
    void* ctx20;        // +0x20
    u8 pad28[0x10];
    void (*cb38)(u32, void*, u32, void*, u32*); // +0x38
    void (*cb40)(u32, void*, u32, void*, u32*); // +0x40
};

extern "C" {
void sub_140204F50(wchar_t* dst, size_t count, const char* src, i32 maxLen, u64 a, u64 b); // 0x140204F50
void sub_1404E1320(void* lock); // 0x1404E1320
void sub_1404E1350(void* lock); // 0x1404E1350
void sub_1404E1360(void* lock); // 0x1404E1360
void sub_1404E0D10(void* lock); // 0x1404E0D10
void sub_1404E0D40(void* lock); // 0x1404E0D40
void sub_1404FFA10(void* dst, i32 val, u64 len); // 0x1404FFA10
void sub_1404FF230(void* dst, const void* src, u64 len); // 0x1404FF230
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags); // 0x14020B0A0
double sub_14020B190(void* ptr, const char* file, u64 line); // 0x14020B190
void* sub_14020BCF0(const char* src, uint32_t a, uint32_t b); // 0x14020BCF0
void sub_14020A260(void* ptr, u64 size); // 0x14020A260
void sub_1411D3EF0(void* obj); // 0x1411D3EF0
void sub_1411C5A10(void* q, void* a, i32 b, u64 c, u32 d); // 0x1411C5A10
void* sub_1411CEE20(u32 a); // 0x1411CEE20
void* sub_1411ACDF0(u32 id, u32 type); // 0x1411ACDF0
void sub_1411AC830(void* list, void* node); // 0x1411AC830
void sub_14119A650(void* mover); // 0x14119A650
void sub_1411AC770(void* list, u32 id); // 0x1411AC770
i32 sub_141269570(void* obj, i32 a); // 0x141269570
i32 sub_1412699D0(void* obj, i32 a, u8 b, u32 c); // 0x1412699D0
void sub_140A53820(void* buf); // 0x140A53820
void sub_140A537B0(void* buf); // 0x140A537B0
void sub_140A9A6F0(void* buf); // 0x140A9A6F0
void sub_1402BCD10(void* buf); // 0x1402BCD10
void sub_1406DAA40(void* buf); // 0x1406DAA40
u32 sub_1411F5B50(void* vec); // 0x1411F5B50
PlayerSlotInfo* sub_1411F5B40(void* vec, u32 idx); // 0x1411F5B40
void sub_14119C780(void* ctx, PlayerMoveNode* node, u8 flag); // 0x14119C780
void sub_141272DE0(void* obj); // 0x141272DE0
void sub_1415D5E00(); // 0x1415D5E00
void sub_1415E46E0(); // 0x1415E46E0
void sub_14138E6F0(); // 0x14138E6F0
void sub_14139A850(void* p); // 0x14139A850
void sub_1412412A8(void* obj); // 0x1412412A8
void sub_1411DA8C0(void* w, i32 flag); // 0x1411DA8C0
void sub_1411D43E0(void* w); // 0x1411D43E0
void sub_141195740(void* mover, i32 a, u8 b); // 0x141195740
void sub_141190C60(void* mover, i32 a, i32 b); // 0x141190C60

extern void* (*g_getCurProc_1425D0440)(); // 0x1425D0440
extern i32 (*g_getProcTimes_1425D0908)(void*, u64*, u64*, u64*, u64*); // 0x1425D0908
extern i32 (*g_regOpenKey_1425D0040)(u64, const char*, u32, u32, void**); // 0x1425D0040
extern i32 (*g_regQueryVal_1425D0058)(void*, const char*, u32*, u32*, void*, u32*); // 0x1425D0058
extern void (*g_regCloseKey_1425D0000)(void*); // 0x1425D0000
extern i32 (*g_getFileInfo_1425D0A60)(void*, u32*); // 0x1425D0A60
extern i32 (*g_devIoctl_1425D0718)(void*, u32, void*, u32, void*, u32, u64*, void*); // 0x1425D0718
extern i32 (*g_writeFile_1425D0408)(void*, void*, u32, u32*, void*); // 0x1425D0408
extern u32 (*g_getLastErr_1425D0420)(); // 0x1425D0420
extern void (*g_postQCS_1425D0600)(void*, u32, void*, void*); // 0x1425D0600
extern u16 (*g_getAsyncKey_1425D0D40)(i32); // 0x1425D0D40
extern i32 (*g_callNextHook_1425D0D88)(void*, i32, u64, void*); // 0x1425D0D88
extern i32 (*g_recv_1425D1338)(u64, void*, i32, u32); // 0x1425D1338
extern u32 (*g_wsaGetLastErr_1425D13D8)(); // 0x1425D13D8
extern void (*g_closeHandle_1425D04D0)(void*); // 0x1425D04D0
extern void (*g_wsaCloseEvent_1425D0418)(void*); // 0x1425D0418
extern void (*g_getSockName_1425D1368)(u64, void*, i32*); // 0x1425D1368
extern void (*g_getPeerName_1425D1370)(u64, void*, i32*); // 0x1425D1370
extern u16 (*g_htons_1425D1350)(u16); // 0x1425D1350
extern u32 (*g_htonl_1425D1358)(u32); // 0x1425D1358
extern i32 (*g_getCursorPos_1425D0D78)(PlayerWinPoint*); // 0x1425D0D78
extern void* (*g_getDesktopWin_1425D0F40)(); // 0x1425D0F40
extern void (*g_getWinRect_1425D0F60)(void*, PlayerWinRect*); // 0x1425D0F60
extern void (*g_closeSock_1425D13C8)(u64); // 0x1425D13C8
extern i32 (*g_getClientRect_1425D0F68)(void*, PlayerWinRect*); // 0x1425D0F68
extern void (*g_queryPerf_1425D0BD8)(u64*); // 0x1425D0BD8
extern u32 (*g_getTick_1425D0548)(); // 0x1425D0548
extern u32 (*g_getFileAttrs_1425D0400)(const wchar_t*); // 0x1425D0400

extern void* g_kbdHook_142F45110; // 0x142F45110
extern void* g_evVtbl_1427BC748; // 0x1427BC748
extern u8 g_cursorValid_142F44C52; // 0x142F44C52
extern PlayerWinPoint g_cursorPt_142F44C88; // 0x142F44C88
extern void* g_hwnd_142F44C40; // 0x142F44C40
extern u8 g_winListLock_142F45008[]; // 0x142F45008
extern void** g_winListData_142BA6960; // 0x142BA6960
extern u64 g_winListCount_142BA6968; // 0x142BA6968
extern PlayerWinRect g_cachedRect_142F450A8; // 0x142F450A8
extern const float g_scale_1427C2180; // 0x1427C2180
extern u64 g_globalGuidLo_1431C20E0[2]; // 0x1431C20E0
extern u64 g_globalGuidHi_1431C20F0[2]; // 0x1431C20F0
}

static inline u32 fnv1aHash(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static inline void freeSockAddr(PlayerSockAddr* a) {
    if (a->kind == 3 && a->data[0]) {
        void* p = *reinterpret_cast<void**>(a->data);
        reinterpret_cast<void (*)(void*, const char*, i32, u32)>(sub_14020B190)(
            p, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 0x25, 0);
    }
    a->data[0] = a->data[1] = a->data[2] = a->data[3] = 0;
    a->kind = 0;
}

// 0x1411cc740 (156B) - sub_1411CC740
void sub_1411CC740(u64* outKernelMs, u64* outUserMs) {
    u64 ct = 0, et = 0, kt = 0, ut = 0;
    g_getProcTimes_1425D0908(g_getCurProc_1425D0440(), &ct, &et, &kt, &ut);
    if (outKernelMs) {
        *outKernelMs = kt / 10000ULL;
    }
    if (outUserMs) {
        *outUserMs = ut / 10000ULL;
    }
}

// 0x1411ca070 (150B) - sub_1411CA070
bool sub_1411CA070(const char* subKey, void* outBuf, u32 bufSize) {
    void* hKey = nullptr;
    if (g_regOpenKey_1425D0040(0xFFFFFFFF80000000ULL, subKey, 0, 0x20019u, &hKey) != 0) {
        return false;
    }
    u32 type = 0;
    u32 sz = bufSize;
    const i32 rc = g_regQueryVal_1425D0058(hKey, "", nullptr, &type, outBuf, &sz);
    g_regCloseKey_1425D0000(hKey);
    return rc == 0 && type == 1;
}

// 0x1411cb850 (148B) - sub_1411CB850
bool sub_1411CB850(void* file, u64 offset, u64 len) {
    u32 attrs = 0;
    if (!g_getFileInfo_1425D0A60(file, &attrs) || (attrs & 0x200u) == 0) {
        return false;
    }
    u64 range[2]{ offset, offset + len };
    u64 bytes = 0;
    return g_devIoctl_1425D0718(file, 0x980C8u, range, 0x10, nullptr, 0, &bytes, nullptr) != 0;
}

// 0x1411de4b0 (140B) - sub_1411DE4B0
void sub_1411DE4B0(PlayerTcpSock* s, PlayerAsyncOp* op) {
    op->pending38 = 1;
    reinterpret_cast<void (*)(PlayerTcpSock*)>(s->vtable[5])(s);
    sub_1404E1360(s->lock80);
    if (!g_writeFile_1425D0408(s->pipeHandleC0, op->buf50, op->byteLen48, nullptr, op->ovl10)) {
        if (g_getLastErr_1425D0420() != 0x3E5u) {
            g_postQCS_1425D0600(s->parentB0->iocpAA0, 0, s, op->ovl10);
        }
    }
}

// 0x1411e5990 (133B) - sub_1411E5990
i32 sub_1411E5990(i32 code, u64 wParam, PlayerKeyMsg* info) {
    if (code == 0) {
        const i16 ctrl = static_cast<i16>(g_getAsyncKey_1425D0D40(0x11));
        if (info->vkCode == 0x5B || info->vkCode == 0x5C) {
            return 1;
        }
        if (info->vkCode == 0x1B) {
            if (ctrl != 0) {
                return 1;
            }
            if (info->flags & 0x20u) {
                return 1;
            }
        } else if (info->vkCode == 9 && (info->flags & 0x20u)) {
            return 1;
        }
    }
    return g_callNextHook_1425D0D88(g_kbdHook_142F45110, code, wParam, info);
}

// 0x1411d7b60 (128B) - sub_1411D7B60
void sub_1411D7B60(PlayerTcpSock* s) {
    u32 avail = 0x5B4u - s->rxUsedD0;
    if (avail >= 0x5B4u) {
        avail = 0x5B4u;
    }
    const i32 n = g_recv_1425D1338(s->sock8, s->rxBufD4 + s->rxUsedD0, static_cast<i32>(avail), 0);
    if (n != -1) {
        if (n == 0) {
            reinterpret_cast<void (*)(PlayerTcpSock*)>(s->vtable[9])(s);
        } else {
            reinterpret_cast<void (*)(PlayerTcpSock*, i32, i32)>(s->vtable[8])(s, 0, n);
        }
    } else if (g_wsaGetLastErr_1425D13D8() != 0x2733u) {
        reinterpret_cast<void (*)(PlayerTcpSock*)>(s->vtable[9])(s);
    }
}

// 0x1411e0a90 (125B) - sub_1411E0A90
void sub_1411E0A90(PlayerHandleArray* arr) {
    g_closeHandle_1425D04D0(arr->handles[0]);
    arr->handles[0] = nullptr;
    for (i32 i = 1; i < 4; ++i) {
        if (arr->handles[i]) {
            g_closeHandle_1425D04D0(arr->handles[i]);
            arr->handles[i] = nullptr;
        }
    }
    if (arr->handles[4]) {
        g_closeHandle_1425D04D0(arr->handles[4]);
    }
    sub_1404FFA10(arr, 0, 0xB0);
}

// 0x1411d4ca0 (124B) - sub_1411D4CA0
PlayerEventSock* sub_1411D4CA0(PlayerEventSock* self, u8 flags) {
    self->vtable = &g_evVtbl_1427BC748;
    if (self->evF8) {
        g_wsaCloseEvent_1425D0418(self->evF8);
        self->evF8 = nullptr;
    }
    if (self->ev100) {
        g_wsaCloseEvent_1425D0418(self->ev100);
        self->ev100 = nullptr;
    }
    sub_1411D3EF0(self);
    if (flags & 1u) {
        sub_14020A260(self, 0x108);
    }
    return self;
}

// 0x141247330 (121B) - sub_141247330
i32 sub_141247330(void* obj, i32 mode) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<const u8* (*)(void*, i32, u32)>(vtbl[0x388 / 8]);
    const u8* res = fn(obj, mode == 1 ? 1 : 0, 0);
    if (res && res[0] == 2) {
        return res[1];
    }
    return 0xD;
}

// 0x1411ef560 (120B) - sub_1411EF560
bool sub_1411EF560(PlayerProtoWrap* w, u32 want) {
    PlayerProtoU32Vec* vec = &w->root->list140;
    u32* begin = reinterpret_cast<u32* (*)(void*)>(vec->vtable[0x60 / 8])(vec);
    const u32 count = reinterpret_cast<u32 (*)(void*)>(vec->vtable[2])(vec);
    u32* end = reinterpret_cast<u32* (*)(void*)>(vec->vtable[0x60 / 8])(vec) + count;
    for (u32* it = begin; it != end; ++it) {
        if (*it == want) {
            return true;
        }
    }
    return false;
}

// 0x1411c6df0 (120B) - sub_1411C6DF0
void sub_1411C6DF0(PlayerNetBuf* dst, const void* src, u32 len) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Net\\NetInternal.h";
    (void)fnv1aHash(file);
    void* mem = sub_14020B0A0(static_cast<i32>(len), 3, file, 0, 0x45, 0);
    dst->data18 = mem;
    sub_1404FF230(mem, src, len);
}

// 0x1411dbc40 (119B) - sub_1411DBC40
void sub_1411DBC40(u64 sock, u16 port, PlayerSockPair* out) {
    i32 len1 = 0x10;
    g_getSockName_1425D1368(sock, out->remote20, &len1);
    out->remotePort22 = g_htons_1425D1350(port);
    out->remotePad28 = 0;
    i32 len2 = 0x10;
    g_getPeerName_1425D1370(sock, out, &len2);
    out->localPort2 = g_htons_1425D1350(port);
    out->localPad8 = 0;
}

// 0x1411c69d0 (118B) - sub_1411C69D0
void sub_1411C69D0(PlayerSendQueue* q, void* a, i32 b, const PlayerSendReq* req) {
    _InterlockedExchangeAdd(&q->totalBytes174, static_cast<long>(req->bytes10));
    sub_1404E1320(q->lock70);
    sub_1411C5A10(q, a, b, req->target0, req->bytes10);
    sub_1404E1360(q->lock70);
}

// 0x1411ef640 (117B) - sub_1411EF640
bool sub_1411EF640(PlayerProtoWrap* w, i32 bitIdx) {
    if (bitIdx == 0) {
        return false;
    }
    PlayerProtoU32Vec* bits = &w->root->bits100;
    const u32 wordIdx = static_cast<u32>(bitIdx / 32);
    const u32 bit = static_cast<u32>(bitIdx % 32);
    const u32 count = reinterpret_cast<u32 (*)(void*)>(bits->vtable[2])(bits);
    if (count <= wordIdx) {
        return false;
    }
    return ((bits->words18[wordIdx] >> bit) & 1u) != 0;
}

// 0x1411d1330 (115B) - sub_1411D1330
PlayerWinPoint sub_1411D1330() {
    PlayerWinPoint pt{};
    if (!g_getCursorPos_1425D0D78(&pt)) {
        if (g_cursorValid_142F44C52) {
            return g_cursorPt_142F44C88;
        }
        void* hwnd = g_hwnd_142F44C40 ? g_hwnd_142F44C40 : g_getDesktopWin_1425D0F40();
        PlayerWinRect rc{};
        g_getWinRect_1425D0F60(hwnd, &rc);
        pt.x = (rc.left + rc.right) / 2;
        pt.y = (rc.top + rc.bottom) / 2;
    }
    return pt;
}

// 0x1411f3f50 (114B) - sub_1411F3F50
bool sub_1411F3F50(PlayerProtoWrap* w, u32 want) {
    PlayerProtoVec* vec = &w->root->pairs40;
    const u32 n = reinterpret_cast<u32 (*)(void*)>(vec->vtable[2])(vec);
    for (u32 i = 0; i < n; ++i) {
        if (vec->pairs18[i].id == want) {
            return true;
        }
    }
    return false;
}

// 0x1411e5aa0 (112B) - sub_1411E5AA0
void sub_1411E5AA0(void* target) {
    sub_1404E0D10(g_winListLock_142F45008);
    for (u64 i = 0; i < g_winListCount_142BA6968; ++i) {
        if (g_winListData_142BA6960[i] == target) {
            g_winListData_142BA6960[i] = g_winListData_142BA6960[g_winListCount_142BA6968 - 1];
            --g_winListCount_142BA6968;
            break;
        }
    }
    sub_1404E0D40(g_winListLock_142F45008);
}

// 0x1411c6550 (111B) - sub_1411C6550
void sub_1411C6550(PlayerCopyBox* dst, const void* src) {
    sub_1404E1320(dst->payload8 + 0x68);
    sub_1404FF230(dst->payload8, src, 0x68);
    sub_1404E1360(dst->payload8 + 0x68);
}

// 0x1411eb2a0 (110B) - sub_1411EB2A0
void* sub_1411EB2A0(PlayerProtoWrap* w, u64* outPair, u32 idx) {
    PlayerProtoVec* vec = &w->root->pairs40;
    if (idx < reinterpret_cast<u32 (*)(void*)>(vec->vtable[2])(vec)) {
        const auto* src = reinterpret_cast<const u64*>(vec->pairs18) + static_cast<size_t>(idx) * 2;
        outPair[0] = src[0];
        outPair[1] = src[1];
    } else {
        outPair[0] = 0;
        outPair[1] = 0;
    }
    return outPair;
}

// 0x1411d41d0 (109B) - sub_1411D41D0
void sub_1411D41D0(PlayerListLink* node) {
    if (node->sockA8 != ~0ULL) {
        g_closeSock_1425D13C8(node->sockA8);
    }
    sub_1404E1350(node->lock38);
    if (node->prev) {
        PlayerListLink* next = node->next;
        PlayerListLink** nextPrev = nullptr;
        if (next && (reinterpret_cast<u64>(next) & 1u) == 0) {
            const i32 delta = static_cast<i32>(reinterpret_cast<u64>(node)) - static_cast<i32>(reinterpret_cast<u64>(node->prev->next));
            nextPrev = reinterpret_cast<PlayerListLink**>(reinterpret_cast<u8*>(next) + delta);
        } else {
            nextPrev = reinterpret_cast<PlayerListLink**>(reinterpret_cast<u64>(next) & ~1ULL);
        }
        *nextPrev = node->prev;
        node->prev->next = next;
        node->prev = nullptr;
        node->next = nullptr;
    }
}

// 0x1411e4e90 (106B) - sub_1411E4E90
i32 sub_1411E4E90(PlayerWinRect* out) {
    if (g_cachedRect_142F450A8.right == 0 || g_cachedRect_142F450A8.bottom == 0) {
        if (!g_getClientRect_1425D0F68(sub_1411CEE20(0), &g_cachedRect_142F450A8)) {
            return 0;
        }
    }
    out->left = g_cachedRect_142F450A8.top;
    out->top = g_cachedRect_142F450A8.left;
    out->right = g_cachedRect_142F450A8.bottom;
    out->bottom = g_cachedRect_142F450A8.right;
    return 1;
}

// 0x1411a5290 (103B) - sub_1411A5290
void sub_1411A5290(PlayerMover* m, u32 id) {
    if (((m->moveFlags58 >> 30) & 1u) == 0) {
        auto* ev = static_cast<PlayerMoveNode*>(sub_1411ACDF0(id, 0x10));
        ev->nodeFlags4C |= 2u;
        ev->eventMask8C |= 0x400u;
        sub_1411AC830(m->list190, ev);
        sub_14119A650(m);
    }
    sub_1411AC770(m->list190, 0x37);
}

// 0x141269a90 (100B) - sub_141269A90
float sub_141269A90(void* obj, i32 a, u8 b) {
    const i32 x = sub_141269570(obj, a);
    const i32 y = sub_1412699D0(obj, a, b, 0);
    return static_cast<float>(y) * static_cast<float>(x) * g_scale_1427C2180;
}

// 0x1411f39a0 (100B) - sub_1411F39A0
PlayerProtoPairItem* sub_1411F39A0(PlayerProtoWrap* w, u32 want) {
    PlayerProtoVec* vec = &w->root->pairs40;
    const u32 n = reinterpret_cast<u32 (*)(void*)>(vec->vtable[2])(vec);
    for (u32 i = 0; i < n; ++i) {
        if (vec->pairs18[i].id == want) {
            return &vec->pairs18[i];
        }
    }
    return nullptr;
}

// 0x1411cfd90 (100B) - sub_1411CFD90
void sub_1411CFD90(PlayerSockAddr* a, const char* s) {
    freeSockAddr(a);
    if (s) {
        a->kind = 3;
        *reinterpret_cast<void**>(a->data) = sub_14020BCF0(s, 0, 0);
    }
}

// 0x141199590 (100B) - sub_141199590
void* sub_141199590(void* /*unused*/, u64 count) {
    const char* tag = ".?AUCSplineFilterKey@@";
    (void)fnv1aHash(tag);
    return sub_14020B0A0(static_cast<i32>(count * 8), 0xB, tag, 0, -6, 0);
}

static inline void resetGlobalGuid(void (*fn)(void*)) {
    u8 buf[0x48]{};
    fn(buf);
    auto* g = reinterpret_cast<u64*>(buf + 0x20);
    g[0] = g_globalGuidLo_1431C20E0[0];
    g[1] = g_globalGuidLo_1431C20E0[1];
    g[2] = g_globalGuidHi_1431C20F0[0];
    g[3] = g_globalGuidHi_1431C20F0[1];
    sub_1402BCD10(buf);
    g_globalGuidLo_1431C20E0[0] = 0;
    g_globalGuidLo_1431C20E0[1] = 0;
    g_globalGuidHi_1431C20F0[0] = 0;
    g_globalGuidHi_1431C20F0[1] = 0;
}

// 0x141267b00 (99B) - sub_141267B00
void sub_141267B00() { resetGlobalGuid(sub_140A53820); }
// 0x141264110 (99B) - sub_141264110
void sub_141264110() { resetGlobalGuid(sub_140A537B0); }

// 0x141261bb0 (99B) - sub_141261BB0
bool sub_141261BB0(PlayerSlotBag* b) {
    if (b->selIdx1E8 >= sub_1411F5B50(b->vec180)) {
        return false;
    }
    PlayerSlotInfo* info = sub_1411F5B40(b->vec180, b->selIdx1E8);
    if (!info) {
        return false;
    }
    return (b->cur1E0 - b->base1D8 - info->cost4) >= 0;
}

// 0x1411f3ce0 (99B) - sub_1411F3CE0
u32 sub_1411F3CE0(PlayerProtoWrap* w) {
    PlayerProtoVec* vec = &w->root->pairs40;
    const u32 n = reinterpret_cast<u32 (*)(void*)>(vec->vtable[2])(vec);
    u32 sum = 0;
    for (u32 i = 0; i < n; ++i) {
        sum += vec->pairs18[i].val4;
    }
    return sum;
}

// 0x1411ac960 (98B) - sub_1411AC960
void sub_1411AC960(PlayerMoveList* list, void* ctx) {
    PlayerMoveNode* cur = list->head10;
    if ((reinterpret_cast<u64>(cur) & 1u) != 0) {
        cur = nullptr;
    }
    while (cur && (reinterpret_cast<u64>(cur) & 1u) == 0) {
        PlayerMoveNode* next = cur->next;
        if (cur->active88 == 0) {
            sub_14119C780(ctx, cur, 1);
        }
        cur = next;
    }
}

// 0x1411ce2a0 (96B) - sub_1411CE2A0
i32 sub_1411CE2A0(PlayerTimerState* t) {
    u64 tick = 0;
    if (t->mode == 2) {
        g_queryPerf_1425D0BD8(&tick);
    } else {
        tick = g_getTick_1425D0548();
    }
    const i32 cur = static_cast<i32>(static_cast<double>(tick) * t->scale10 + t->base18);
    if (cur < t->lastTick48) {
        return t->lastTick48;
    }
    t->lastTick48 = cur;
    return cur;
}

// 0x141267dd0 (95B) - sub_141267DD0
void sub_141267DD0(PlayerTeardownObj* obj) {
    sub_141272DE0(obj);
    sub_1415D5E00();
    sub_1415E46E0();
    sub_14138E6F0();
    if (obj->extra29008) {
        sub_14139A850(obj->extra29008);
        sub_14020A260(obj->extra29008, 0x30);
    }
    obj->extra29008 = nullptr;
    sub_1412412A8(obj);
}

// 0x1411cfce0 (95B) - sub_1411CFCE0
void sub_1411CFCE0(PlayerSockAddr* a) {
    const u32 ip = g_htonl_1425D1358(0x7F000001u);
    freeSockAddr(a);
    if (ip != 0) {
        a->kind = 1;
        a->data[0] = ip;
    }
}

// 0x1411cc6e0 (95B) - sub_1411CC6E0
u64 sub_1411CC6E0() {
    u64 ct = 0, et = 0, kt = 0, ut = 0;
    if (!g_getProcTimes_1425D0908(g_getCurProc_1425D0440(), &ct, &et, &kt, &ut)) {
        return 0;
    }
    return (ct / 10000000ULL) - 11644473600ULL;
}

// 0x14126b050 (94B) - sub_14126B050
void sub_14126B050(void* /*unused*/, const u64* guid, u32 a, u32 b) {
    struct PktBuf {
        u8 head[0x20];
        u64 guid[2];
        u32 valA;
        u8 pad34[0xC];
        u32 valB;
        u8 tail[0x5C];
    } pkt{};
    sub_140A9A6F0(&pkt);
    pkt.guid[0] = guid[0];
    pkt.guid[1] = guid[1];
    pkt.valA = a;
    pkt.valB = b;
    sub_1402BCD10(&pkt);
    sub_1406DAA40(&pkt.valB);
}

// 0x1411dabd0 (94B) - sub_1411DABD0
i32 sub_1411DABD0(PlayerRefWorker* w) {
    sub_1411DA8C0(w, -1);
    if (w->iocpAA0 && w->active8 != 0) {
        g_postQCS_1425D0600(w->iocpAA0, 0, nullptr, nullptr);
    }
    if (_InterlockedExchangeAdd(&w->refs, -1) == 1) {
        sub_1411D43E0(w);
        sub_14020A260(w, 0xAD8);
    }
    return 0;
}

// 0x141194750 (94B) - sub_141194750
bool sub_141194750(PlayerMover* m, bool flag) {
    if ((m->moveFlags58 & 0x1100000u) == 0 || (m->extraFlags5C & 1u) != 0) {
        return false;
    }
    const u32 bit = (static_cast<u32>(!flag) + 1u) << 21;
    m->moveFlags58 |= bit;
    sub_141195740(m, 0, 1);
    if (((m->moveFlags58 >> 11) & 1u) == 0) {
        sub_141190C60(m, 0, 0);
    }
    return true;
}

static inline bool checkPathAttr(const char* path, bool wantDir) {
    if (!path || !*path) {
        return false;
    }
    wchar_t wide[0x104]{};
    sub_140204F50(wide, 0x104, path, 0x7FFFFFFF, 0, 0);
    const u32 attrs = g_getFileAttrs_1425D0400(wide);
    if (attrs == ~0u) {
        return false;
    }
    return wantDir ? ((attrs & 0x10u) != 0) : ((attrs & 0x10u) == 0);
}

// 0x1411ca550 (93B) - sub_1411CA550
bool sub_1411CA550(const char* path) { return checkPathAttr(path, false); }
// 0x1411ca000 (93B) - sub_1411CA000
bool sub_1411CA000(const char* path) { return checkPathAttr(path, true); }

static inline void invokeHolderCb(PlayerCbHolder* h, void (*PlayerCbHolder::* fn)(u32, void*, u32, void*, u32*)) {
    u8 empty[0x40]{};
    if (h->*fn) {
        u32 dummy = 0;
        (h->*fn)(0, empty, 3, h->ctx20, &dummy);
    }
}

// 0x1411d87b0 (91B) - sub_1411D87B0
void sub_1411D87B0(PlayerCbHolder* h) { invokeHolderCb(h, &PlayerCbHolder::cb38); }
// 0x1411d8750 (91B) - sub_1411D8750
void sub_1411D8750(PlayerCbHolder* h) { invokeHolderCb(h, &PlayerCbHolder::cb40); }

} // namespace
