#include "wow/player.h"

#include <cstdint>

extern "C" {
void sub_1411E84F0(void* iface); // 0x1411E84F0
void sub_1411E7FE0(void* iface); // 0x1411E7FE0
void sub_1411E52C0(uint32_t a, uint32_t b, uint32_t c, uint32_t d); // 0x1411E52C0

void* g_playerComRoot_142F45548; // 0x142F45548
uint8_t g_playerComFlagA_142F45531; // 0x142F45531
uint8_t g_playerComFlagB_142F45681; // 0x142F45681
extern uint8_t g_playerIidA_1427BD160[]; // 0x1427BD160
extern uint8_t g_playerIidB_1427BD170[]; // 0x1427BD170
extern uint8_t g_playerIidRoot_1427BD180[]; // 0x1427BD180
}

namespace {

struct ComIface {
    using QueryFn = int32_t (*)(ComIface*, const void*, void**);
    using ReleaseFn = uint32_t (*)(ComIface*);
    using OpenFn = int32_t (*)(ComIface*, uint32_t, void**);
    uintptr_t* vtbl;
};

} // namespace

// 0x1411E7470 (287B) - player_activate_com_session
int32_t player_activate_com_session(void* unused, uint32_t id, uint32_t* outStatus) {
    (void)unused;
    auto* root = static_cast<ComIface*>(g_playerComRoot_142F45548);
    ComIface* mgr = nullptr;
    ComIface* item = nullptr;
    int32_t hr = reinterpret_cast<ComIface::QueryFn>(root->vtbl[0])(
        root, g_playerIidRoot_1427BD180, reinterpret_cast<void**>(&mgr));
    if (hr >= 0) {
        reinterpret_cast<ComIface::OpenFn>(mgr->vtbl[0x30 / 8])(
            mgr, id, reinterpret_cast<void**>(&item));
        reinterpret_cast<ComIface::ReleaseFn>(mgr->vtbl[0x10 / 8])(mgr);
    }

    if (item == nullptr) {
        return static_cast<int32_t>(0x80070057u);
    }

    *outStatus = 0;
    g_playerComFlagA_142F45531 = 1u;
    if (g_playerComFlagB_142F45681 == 0) {
        ComIface* subA = nullptr;
        if (reinterpret_cast<ComIface::QueryFn>(item->vtbl[0])(
                item, g_playerIidA_1427BD160, reinterpret_cast<void**>(&subA)) >= 0) {
            sub_1411E84F0(subA);
            reinterpret_cast<ComIface::ReleaseFn>(subA->vtbl[0x10 / 8])(subA);
            sub_1411E52C0(2u, 7u, 0u, 0u);
        }
    } else {
        ComIface* subB = nullptr;
        if (reinterpret_cast<ComIface::QueryFn>(item->vtbl[0])(
                item, g_playerIidB_1427BD170, reinterpret_cast<void**>(&subB)) >= 0) {
            sub_1411E7FE0(subB);
            reinterpret_cast<ComIface::ReleaseFn>(subB->vtbl[0x10 / 8])(subB);
            sub_1411E52C0(2u, 3u, 0u, 0u);
        }
    }

    reinterpret_cast<ComIface::ReleaseFn>(item->vtbl[0x10 / 8])(item);
    return 0;
}
