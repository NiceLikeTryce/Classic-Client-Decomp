// 0x141360E60 (152B) - GoDisplaySyncEnterWorld
// 0x141360F00 (205B) - GoDisplaySyncLeaveWorld
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* sub_1404B93E0(void* obj); // 0x1404B93E0
extern void* sub_1409B2DC0(void* obj); // 0x1409B2DC0
extern void sub_141293100(void* sub); // 0x141293100
extern void w98b_disp_name_14129d810(void*, void*); // 0x14129E410
extern void sub_1412A5B70(void* self); // 0x1412A5B70
extern void sub_1412A5C90(void* self); // 0x1412A5C90
extern void sub_141369560(void* self, uint32_t zero); // 0x141369560
extern void sub_141A56510(void* model, uint8_t one); // 0x141A56510
extern void sub_141A57630(void* model); // 0x141A57630
}

namespace {

struct GoSubVtbl40 {
    uint8_t pad00[0x40];
    void* (*GetWorldObj)(void* self);
};

struct GoCtrlVtbl1B0 {
    uint8_t pad00[0x1B0];
    uint8_t (*IsReady)(void* self);
};

static void tryTriggerUpdate(uint8_t* self) {
    uint8_t* sub = *reinterpret_cast<uint8_t* const*>(self + 8);
    if (!sub) {
        return;
    }
    auto* svtbl = *reinterpret_cast<GoSubVtbl40**>(sub);
    if (!svtbl->GetWorldObj(sub)) {
        return;
    }
    uint8_t* ctrl = *reinterpret_cast<uint8_t* const*>(self + 0x470);
    auto* cvtbl = *reinterpret_cast<GoCtrlVtbl1B0**>(ctrl);
    if (cvtbl->IsReady(ctrl)) {
        sub_141369560(self, 0);
    }
}

} // namespace

// 0x141360E60 (152B) - GoDisplaySyncEnterWorld
extern "C" void GoDisplaySyncEnterWorld(uint8_t* self) {
    sub_1412A5B70(self);
    uint8_t* desc = *reinterpret_cast<uint8_t* const*>(self + 0x180);
    if (desc[0x41] == 0x21) {
        void* name = sub_1409B2DC0(*reinterpret_cast<void* const*>(self + 0x10));
        w98b_disp_name_14129d810(*reinterpret_cast<void* const*>(self + 8), name);
    }
    sub_141293100(*reinterpret_cast<void* const*>(self + 8));
    if (self[0x4E0] & 8u) {
        self[0x4E0] |= 1u;
        tryTriggerUpdate(self);
        self[0x4E0] &= ~8u;
    }
}

// 0x141360F00 (205B) - GoDisplaySyncLeaveWorld
extern "C" void GoDisplaySyncLeaveWorld(uint8_t* self) {
    sub_1412A5C90(self);
    for (int i = 0; i < 2; ++i) {
        void** slot = reinterpret_cast<void**>(self + 0x4F8 + i * 8);
        if (*slot) {
            if (sub_1404B93E0(*slot)) {
                sub_141A56510(*slot, 1);
            }
            sub_141A57630(*slot);
            *slot = nullptr;
        }
    }
    w98b_disp_name_14129d810(*reinterpret_cast<void* const*>(self + 8), nullptr);
    if (self[0x4E0] & 1u) {
        self[0x4E0] = static_cast<uint8_t>((self[0x4E0] & ~1u) | 8u);
        tryTriggerUpdate(self);
    }
}
