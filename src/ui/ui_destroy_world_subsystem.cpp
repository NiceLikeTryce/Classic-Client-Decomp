#include "wow/ui.h"

namespace {

struct AppSubNode {
    uint8_t pad00[0x300];
    uint8_t trackA[0x18];
    uint8_t trackB[0x18];
    uint8_t trackC[0x18];
    void* dispatcher;
    uint8_t pad350[0x110];
    uint8_t subTree[0x3480];
    void* sceneHelper;
};

} // namespace

// 0x142832FD0
extern const void* g_appVtblMain_142832FD0;
// 0x1428331E8
extern const void* g_appVtblSubA_1428331E8;
// 0x1428332D0
extern const void* g_appVtblSubB_1428332D0;
// 0x1432539F8
extern void* g_appSingleton_1432539F8;
// 0x143253A98
extern void* g_appSlots_143253A98[2];

// 0x140229FD0
extern "C" void sub_140229FD0(uint32_t flags);
// 0x1414C5880
extern "C" void sub_1414C5880(void** slot, bool release);
// 0x141968280
extern "C" void sub_141968280();
// 0x141101E00
extern "C" void sub_141101E00();
// 0x141B9EC80
extern "C" void sub_141B9EC80(void* track);
// 0x1419567A0
extern "C" void sub_1419567A0(void* helper);
// 0x14020A260
extern "C" void sub_14020A260(void* ptr, size_t size);
// 0x142511BD0
extern "C" void sub_142511BD0(void* callback);
// 0x141BAB4F0
extern "C" void sub_141BAB4F0();
// 0x141A51800
extern "C" void sub_141A51800(void* dispatcher, uint32_t eventId, void* callback, void* userData);
// 0x141BA63C0
extern "C" void sub_141BA63C0();
// 0x141BA6380
extern "C" void sub_141BA6380();
// 0x141BA6740
extern "C" void sub_141BA6740();
// 0x141BA6430
extern "C" void sub_141BA6430();
// 0x141A4D510
extern "C" void sub_141A4D510(void* dispatcher);
// 0x141B9A0A0
extern "C" void sub_141B9A0A0(void* subTree);
// 0x140255FC0
extern "C" void sub_140255FC0(void* track);
// 0x1408E81A0
extern "C" void sub_1408E81A0(void* obj);

// 0x141b9a130 (430B) - ui_destroy_world_subsystem
extern "C" void sub_141B9A130(void** rawSelf) {
    rawSelf[0] = const_cast<void*>(g_appVtblMain_142832FD0);
    rawSelf[0x28 / sizeof(void*)] = const_cast<void*>(g_appVtblSubA_1428331E8);
    rawSelf[0x1D8 / sizeof(void*)] = const_cast<void*>(g_appVtblSubB_1428332D0);

    sub_140229FD0(0);
    g_appSingleton_1432539F8 = nullptr;
    for (int i = 0; i < 2; ++i) {
        if (g_appSlots_143253A98[i] != nullptr) {
            sub_1414C5880(&g_appSlots_143253A98[i], true);
            g_appSlots_143253A98[i] = nullptr;
        }
    }

    sub_141968280();
    sub_141101E00();

    auto* self = reinterpret_cast<AppSubNode*>(rawSelf);
    sub_141B9EC80(self->trackA);
    sub_141B9EC80(self->trackB);
    sub_141B9EC80(self->trackC);

    if (self->sceneHelper != nullptr) {
        sub_1419567A0(self->sceneHelper);
        sub_14020A260(self->sceneHelper, 0x3C8u);
        self->sceneHelper = nullptr;
    }

    sub_142511BD0(reinterpret_cast<void*>(&sub_141BAB4F0));
    sub_141A51800(self->dispatcher, 0u, reinterpret_cast<void*>(&sub_141BA63C0), self);
    sub_141A51800(self->dispatcher, 1u, reinterpret_cast<void*>(&sub_141BA6380), self);
    sub_141A51800(self->dispatcher, 2u, reinterpret_cast<void*>(&sub_141BA6740), self);
    sub_141A51800(self->dispatcher, 3u, reinterpret_cast<void*>(&sub_141BA6430), self);
    sub_141A4D510(self->dispatcher);
    self->dispatcher = nullptr;

    sub_141B9A0A0(self->subTree);
    sub_140255FC0(self->trackC);
    sub_140255FC0(self->trackB);
    sub_140255FC0(self->trackA);
    sub_1408E81A0(self);
}
