// 0x14189C150 (330B) - UiNotifyItemCreated
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_1406DB640(void* obj); // 0x1406DB640
extern int32_t sub_1409ABBC0(void* db, uint32_t id, const void* cb, const void* a, uint32_t b); // 0x1409ABBC0
extern void sub_140AEB600(void* dst, const void* src); // 0x140AEB600
extern void sub_140AEB6C0(void* dst, const void* src); // 0x140AEB6C0
extern void sub_14132CB40(void* desc, char* buf, uint32_t maxLen); // 0x14132CB40
extern void w98b_ui_err_1415d8e00(uint32_t code, ...); // 0x1415D9A00
extern void sub_1416C04B0(float val); // 0x1416C04B0
extern void sub_141897250(uint32_t id); // 0x141897250
extern uint8_t g_db2Item_142CFD0B0[]; // 0x142CFD0B0
extern void* g_uiItemCbVtblBase_1425E5320[]; // 0x1425E5320
extern void* g_uiItemCbVtbl_142812058[]; // 0x142812058
}

// 0x14189C150 (330B) - UiNotifyItemCreated
extern "C" void UiNotifyItemCreated(uint8_t* pkt) {
    uint8_t flag = pkt[0xA8];
    uint8_t itemCopy[0x80]{};
    sub_140AEB6C0(itemCopy, pkt + 0x30);
    itemCopy[0x78] = flag;
    uintptr_t cbSlot = 1;
    uint8_t* heapCb = static_cast<uint8_t*>(w98d_alloc_z_14020b0a0(0x88, 0xB, nullptr, 0, -6, 0));
    if (heapCb) {
        cbSlot = reinterpret_cast<uintptr_t>(heapCb) | 1ULL;
        *reinterpret_cast<void***>(heapCb) = g_uiItemCbVtblBase_1425E5320;
        sub_140AEB600(heapCb + 8, itemCopy);
        heapCb[0x80] = flag;
        *reinterpret_cast<void***>(heapCb) = g_uiItemCbVtbl_142812058;
    }
    sub_1406DB640(itemCopy);
    if (sub_1409ABBC0(g_db2Item_142CFD0B0, *reinterpret_cast<const uint32_t*>(pkt + 0x30), &cbSlot, nullptr, 0) == 0) {
        char nameBuf[0x100]{};
        sub_14132CB40(pkt + 0x30, nameBuf, 0x100);
        w98b_ui_err_1415d8e00(pkt[0xA8] ? 0x1C6u : 0x1C7u);
    }
    sub_1416C04B0(pkt[0xA8] ? *reinterpret_cast<const float*>(pkt + 0xAC) : 0.0f);
    sub_141897250(*reinterpret_cast<const uint32_t*>(pkt + 0x20));
}
