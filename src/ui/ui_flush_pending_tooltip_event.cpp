#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_141A218E0(void* obj, void* msg); // 0x141a218e0
extern void sub_141A0E640(void* obj); // 0x141a0e640
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
}

// 0x141a2a3e0 (214B) - ui_flush_pending_tooltip_event
extern "C" void sub_141A2A3E0(uint8_t* widget) {
    int32_t counter = *reinterpret_cast<int32_t*>(widget + 0x5e8);
    if (counter != 0) {
        --counter;
        *reinterpret_cast<int32_t*>(widget + 0x5e8) = counter;
        if (counter > 0) {
            return;
        }
    }
    const int32_t pendingId = *reinterpret_cast<int32_t*>(widget + 0x570);
    if (pendingId == 0) {
        return;
    }

    uint8_t msg[0xc8];
    memset(msg, 0, sizeof(msg));
    *reinterpret_cast<uint64_t*>(msg) = 1u;
    *reinterpret_cast<int32_t*>(msg + 0x28) = pendingId;
    *reinterpret_cast<int32_t*>(msg + 0x60) = -1;
    sub_141A218E0(widget, msg);
    sub_141A0E640(widget);

    msg[0xc0] = 0u;
    const uint64_t head = *reinterpret_cast<uint64_t*>(msg);
    void* obj = ((head & 1u) != 0u) ? reinterpret_cast<void*>(head & ~1ULL) : msg;
    if (obj != nullptr) {
        using DtorFn = void (*)(void*, int32_t);
        auto** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<DtorFn>(vtbl[0])(obj, 0);
        if ((head & 1u) != 0u) {
            sub_14020B190(reinterpret_cast<void*>(head & ~1ULL), nullptr, -6, 0u);
        }
    }
}
