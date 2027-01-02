#include "wow/ui.h"

extern "C" {
extern int32_t g_mapUiRef_143246b00; // 0x143246b00
extern int32_t g_mapUiRef_143246b04; // 0x143246b04
extern int32_t g_mapUiRef_143246b28; // 0x143246b28
extern uint8_t g_mapUiRes_143246b08[]; // 0x143246b08
extern uint8_t g_mapUiRes_143246b10[]; // 0x143246b10
extern uint8_t g_mapUiRes_143246b20[]; // 0x143246b20
extern uint8_t g_mapUiRes_143246b30[]; // 0x143246b30
extern uint8_t g_mapUiCb_141a97c80[]; // 0x141a97c80
extern uint8_t g_mapUiCb_141a981a0[]; // 0x141a981a0
extern uint8_t g_mapUiCb_141a9b130[]; // 0x141a9b130
extern uint8_t g_mapUiCb_141a97e20[]; // 0x141a97e20
extern uint8_t g_mapUiCb_141a981d0[]; // 0x141a981d0
extern uint8_t g_mapUiCb_141a9b1a0[]; // 0x141a9b1a0
extern uint8_t g_mapUiCb_141a97d50[]; // 0x141a97d50
extern uint8_t g_mapUiCb_141a981c0[]; // 0x141a981c0
extern uint8_t g_mapUiCb_141a9b170[]; // 0x141a9b170
extern void sub_1414C5880(void** slot, bool flag); // 0x1414c5880
extern void sub_1403E8200(void* cb, uint32_t flag); // 0x1403e8200
extern void sub_1403E8220(void* cb, uint32_t flag); // 0x1403e8220
extern void sub_1414EE050(void* cb, void* ctx); // 0x1414ee050
extern void sub_1403E4B00(void* res); // 0x1403e4b00
extern void sub_141A937F0(void* obj); // 0x141a937f0
extern void sub_141A933D0(void* obj); // 0x141a933d0
extern void sub_141A93530(void* obj); // 0x141a93530
extern void sub_141A93690(void* obj); // 0x141a93690
extern void sub_141A93B10(void* obj); // 0x141a93b10
extern void sub_14020A260(void* ptr, size_t sz); // 0x14020a260
extern void sub_141AA0220(void* self, float val); // 0x141aa0220
extern void sub_1408A7D50(void* obj); // 0x1408a7d50
}

namespace {
struct UiOverlayLayerA {
    uint8_t pad00[0x30];
    void* slot30;       // +0x30
    void* slot38;       // +0x38
    uint8_t obj40[0x70];// +0x40
    uint8_t objB0[0x40];// +0xb0
    uint8_t objF0[0x40];// +0xf0
};
struct UiOverlayLayerB {
    uint8_t pad00[0x28];
    void* slot28;       // +0x28
    uint8_t pad30[0x20];
    uint8_t obj50[0x70];// +0x50
    uint8_t objC0[0x40];// +0xc0
};
struct UiOverlayLayerC {
    uint8_t pad00[0x28];
    uint8_t obj28[0x70];// +0x28
    uint8_t obj98[0x48];// +0x98
};
struct UiMapOverlayMgr {
    uint64_t pad00;
    void** items;              // +0x08
    size_t itemCount;          // +0x10
    uint8_t pad18[0x11b8];
    UiOverlayLayerA* layerA;   // +0x11d0
    UiOverlayLayerB* layerB;   // +0x11d8
    UiOverlayLayerC* layerC;   // +0x11e0
};
} // namespace

// 0x141a97690 (492B) - ui_teardown_map_overlay_layers
extern "C" void sub_141A97690(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiMapOverlayMgr*>(selfRaw);
    UiOverlayLayerA* layerA = self->layerA;
    if (layerA != nullptr) {
        sub_1414C5880(&layerA->slot30, true);
        sub_1414C5880(&layerA->slot38, true);
        if (--g_mapUiRef_143246b00 == 0) {
            sub_1403E8200(g_mapUiCb_141a97c80, 0u);
            sub_1403E8220(g_mapUiCb_141a981a0, 0u);
            sub_1414EE050(g_mapUiCb_141a9b130, nullptr);
            sub_1403E4B00(g_mapUiRes_143246b08);
            sub_1403E4B00(g_mapUiRes_143246b10);
        }
        sub_141A937F0(layerA->objF0);
        sub_141A933D0(layerA->objB0);
        sub_141A93B10(layerA->obj40);
        sub_14020A260(layerA, 0x130u);
        self->layerA = nullptr;
    }

    UiOverlayLayerB* layerB = self->layerB;
    if (layerB != nullptr) {
        if (--g_mapUiRef_143246b04 == 0) {
            sub_1403E8200(g_mapUiCb_141a97e20, 0u);
            sub_1403E8220(g_mapUiCb_141a981d0, 0u);
            sub_1414EE050(g_mapUiCb_141a9b1a0, nullptr);
            sub_1403E4B00(g_mapUiRes_143246b20);
        }
        sub_1414C5880(&layerB->slot28, true);
        sub_141A93530(layerB->objC0);
        sub_141A93B10(layerB->obj50);
        sub_14020A260(layerB, 0x100u);
        self->layerB = nullptr;
    }

    UiOverlayLayerC* layerC = self->layerC;
    if (layerC != nullptr) {
        if (--g_mapUiRef_143246b28 == 0) {
            sub_1403E8200(g_mapUiCb_141a97d50, 0u);
            sub_1403E8220(g_mapUiCb_141a981c0, 0u);
            sub_1414EE050(g_mapUiCb_141a9b170, nullptr);
            sub_1403E4B00(g_mapUiRes_143246b30);
        }
        sub_141A93690(layerC->obj98);
        sub_141A93B10(layerC->obj28);
        sub_14020A260(layerC, 0xe0u);
        self->layerC = nullptr;
    }

    sub_141AA0220(self, 5.0f);
    for (size_t i = 0; i < self->itemCount; ++i) {
        if (self->items[i] != nullptr) {
            sub_1408A7D50(self->items[i]);
            self->items[i] = nullptr;
        }
    }
}
