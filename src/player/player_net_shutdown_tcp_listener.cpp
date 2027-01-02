#include "wow/player.h"

#include <cstdint>

extern "C" {
extern void sub_1411DCA90(void* listener); // 0x1411dca90
extern void sub_1404E1320(void* lock); // 0x1404e1320
extern void sub_1404E1360(void* lock); // 0x1404e1360
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190

using ShutdownFn = void (*)(void*, int32_t, int32_t, int32_t);
using CloseHandleFn = void (*)(void*);
extern ShutdownFn g_iatShutdown_1425D0600; // 0x1425d0600
extern CloseHandleFn g_iatCloseHandle_1425D0418; // 0x1425d0418
extern int32_t g_osNetShuttingDown_142F44D30; // 0x142f44d30
}

namespace {

struct TcpListenNode {
    void** vtable;
};

struct TcpListenerObj {
    uint32_t pad00;
    int32_t activeFlag;   // 0x04
    int32_t connectedFlag;// 0x08
    uint8_t pad0C[0x8FC];
    uintptr_t listHead;   // 0x908
    uint8_t lock[0x2C];   // 0x910
    volatile long count;  // 0x93C
    uint8_t pad940[0x160];
    void* sockHandle;     // 0xAA0
};
static_assert(offsetof(TcpListenerObj, listHead) == 0x908, "TcpListenerObj::listHead offset");
static_assert(offsetof(TcpListenerObj, lock) == 0x910, "TcpListenerObj::lock offset");
static_assert(offsetof(TcpListenerObj, count) == 0x93C, "TcpListenerObj::count offset");
static_assert(offsetof(TcpListenerObj, sockHandle) == 0xAA0, "TcpListenerObj::sockHandle offset");

} // namespace

// 0x1411da6f0 (233B) - player_net_shutdown_tcp_listener
extern "C" void sub_1411DA6F0(TcpListenerObj* self) {
    g_osNetShuttingDown_142F44D30 = 1;
    if (self->sockHandle != nullptr) {
        if (self->connectedFlag != 0) {
            g_iatShutdown_1425D0600(self->sockHandle, 0, 0, 0);
        }
        if (self->sockHandle != nullptr) {
            sub_1411DCA90(self);
            g_iatCloseHandle_1425D0418(self->sockHandle);
            self->sockHandle = nullptr;
        }
    }

    static const char kTag[] = ".?AV?$TSList@UTCPLISTEN@OsNet@@V?$TSGetExplicitLink@UTCPLISTEN@OsNet@@@@$07@@";
    sub_1404E1320(self->lock);
    for (;;) {
        const uintptr_t raw = self->listHead;
        if ((raw & 1u) != 0u || raw == 0u) {
            break;
        }
        auto* node = reinterpret_cast<TcpListenNode*>(raw);
        using DtorFn = void (*)(void*, int32_t);
        reinterpret_cast<DtorFn>(node->vtable[1])(node, 0);
        sub_14020B190(node, kTag, -2, 0u);
        self->count -= 1;
    }
    sub_1404E1360(self->lock);
    self->activeFlag = 0;
    g_osNetShuttingDown_142F44D30 = 0;
}
