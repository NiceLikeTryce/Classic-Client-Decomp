#include "wow/player.h"

namespace {

struct HandlerVtable {
    uint8_t pad00[0x78];
    void (*onUnregister)(void* self);
};

struct HandlerObj {
    HandlerVtable* vtable;
    uint8_t pad08[0x20];
    void (*altCallback)(void* subSelf);
    uint8_t pad30[0x28];
    uint8_t altCtx[0x38];
    uint8_t hasAlt;
    uint8_t pad91[0x4EF];
    uint8_t member580[8];
};

} // namespace

// 0x142F420B8
extern int32_t g_handlerCount_142F420B8;
// 0x142F420C0
extern void** g_handlerList_142F420C0;

// 0x1411C15A0
extern "C" void sub_1411C15A0(void* countPtr, uint32_t delta, void* dummy);
// 0x1411C1130
extern "C" void sub_1411C1130();
// 0x1411C1170
extern "C" void sub_1411C1170();
// 0x1403E8200
extern "C" void sub_1403E8200(void* fn, uint32_t flag);
// 0x1403E8220
extern "C" void sub_1403E8220(void* fn, uint32_t flag);
// 0x1403EF2E0
extern "C" void sub_1403EF2E0(void* member, uint32_t flag);

// 0x1411c14d0 (193B) - player_unregister_handler
extern "C" void sub_1411C14D0(void* rawHandler) {
    int32_t count = g_handlerCount_142F420B8;
    int32_t idx = count - 1;
    while (idx >= 0) {
        if (g_handlerList_142F420C0[idx] == rawHandler) {
            g_handlerList_142F420C0[idx] = g_handlerList_142F420C0[count - 1];
            --count;
            int32_t cur = g_handlerCount_142F420B8;
            if (count > cur) {
                uint8_t dummy = 0;
                sub_1411C15A0(&g_handlerCount_142F420B8, static_cast<uint32_t>(count - cur), &dummy);
            }
            g_handlerCount_142F420B8 = count;
            if (count == 0) {
                sub_1403E8200(reinterpret_cast<void*>(&sub_1411C1130), 0u);
                sub_1403E8220(reinterpret_cast<void*>(&sub_1411C1170), 0u);
            }
            auto* handler = static_cast<HandlerObj*>(rawHandler);
            handler->vtable->onUnregister(handler);
            sub_1403EF2E0(handler->member580, 0u);
            if (handler->hasAlt != 0) {
                handler->altCallback(handler->altCtx);
                handler->hasAlt = 0;
            }
            return;
        }
        --idx;
    }
}
