// 0x1411e8d60 (337B) - player_toggle_win_session_hook  [real=0x1411e8d60]
#include "wow/player.h"
#include <cstdint>

extern "C" {
struct PlayerComHookVtbl {
    int32_t (*queryInterface)(void* self, const void* iid, void** outPtr);
    void* slot08;
    void (*release)(void* self);
    void (*registerHook)(void* self, const void* clsid, void* target, int32_t* outCookie);
    void (*unregisterHook)(void* self, int32_t cookie);
};

extern int32_t g_playerHookRefCount;
extern void* g_playerHookTarget;
extern uint8_t g_playerHookEnabled;
extern void* g_playerComService;
extern int32_t g_playerHookCookie;
extern uint8_t g_playerHookIid[16];
extern uint8_t g_playerHookClsid[16];

void* sub_1411CEE20(uint32_t zeroFlag);
void sub_1404F5A47(void* ctx, void* target);
void sub_1404F5A5F(void* target, uint32_t msgA, uint32_t msgB, uint32_t zeroFlag);
}

void player_toggle_win_session_hook(uint8_t enable) {
    void* const ctx = sub_1411CEE20(0u);
    if (enable != 0u) {
        if (++g_playerHookRefCount != 1) {
            return;
        }
        sub_1404F5A47(ctx, g_playerHookTarget);
        if (g_playerHookEnabled != 0u && g_playerComService != nullptr && g_playerHookCookie == -1) {
            void* iface = nullptr;
            auto* svcVtbl = *static_cast<PlayerComHookVtbl**>(g_playerComService);
            if (svcVtbl->queryInterface(g_playerComService, g_playerHookIid, &iface) >= 0) {
                auto* hookVtbl = *static_cast<PlayerComHookVtbl**>(iface);
                hookVtbl->registerHook(iface, g_playerHookClsid, g_playerHookTarget, &g_playerHookCookie);
                hookVtbl->release(iface);
            }
        }
        return;
    }

    if (--g_playerHookRefCount != 0) {
        return;
    }
    sub_1404F5A5F(g_playerHookTarget, 0x15u, 4u, 0u);
    sub_1404F5A47(ctx, nullptr);
    if (g_playerHookEnabled != 0u && g_playerComService != nullptr && g_playerHookCookie != -1) {
        void* iface = nullptr;
        auto* svcVtbl = *static_cast<PlayerComHookVtbl**>(g_playerComService);
        if (svcVtbl->queryInterface(g_playerComService, g_playerHookIid, &iface) >= 0) {
            auto* hookVtbl = *static_cast<PlayerComHookVtbl**>(iface);
            hookVtbl->unregisterHook(iface, g_playerHookCookie);
            g_playerHookCookie = -1;
            hookVtbl->release(iface);
        }
    }
}
