#include "wow/ui.h"

extern "C" {
extern void* sub_142362A20(void* pool, uint32_t a2, const char* tag, int32_t line, uint32_t a5); // 0x142362a20
extern uint8_t g_pool_1431EFC18[]; // 0x1431efc18
extern uint8_t g_pool_1431EFD40[]; // 0x1431efd40
extern uint8_t g_pool_1431EFD68[]; // 0x1431efd68
extern uint8_t g_pool_1431EFDE8[]; // 0x1431efde8
extern uint8_t g_pool_1431EFE38[]; // 0x1431efe38
extern uint8_t g_pool_143253A38[]; // 0x143253a38
extern void* sub_1418B15F0(void* obj, void* arg); // 0x1418b15f0
extern void* sub_1418B50F0(void* obj, void* arg); // 0x1418b50f0
extern void* sub_1418BC2D0(void* obj, void* arg); // 0x1418bc2d0
extern void* sub_1418C2F70(void* obj, void* arg); // 0x1418c2f70
extern void* sub_1418D2CA0(void* obj, void* arg); // 0x1418d2ca0
extern void* sub_141B99AF0(void* obj, void* arg); // 0x141b99af0
}

// 0x1415cdfd0 (71B) - ui_alloc_and_ctor_cdfd0
extern "C" void* sub_1415CDFD0(void* arg) {
    void* obj = sub_142362A20(g_pool_1431EFD68, 0u, ".?AVFogOfWarFrame@@", -2, 31u);
    if (obj != nullptr) {
        return sub_1418BC2D0(obj, arg);
    }
    return nullptr;
}

// 0x1415d88e0 (71B) - ui_alloc_and_ctor_d88e0
extern "C" void* sub_1415D88E0(void* arg) {
    void* obj = sub_142362A20(g_pool_1431EFC18, 0u, ".?AVCGCooldown@@", -2, 31u);
    if (obj != nullptr) {
        return sub_1418B15F0(obj, arg);
    }
    return nullptr;
}

// 0x1415d8930 (71B) - ui_alloc_and_ctor_d8930
extern "C" void* sub_1415D8930(void* arg) {
    void* obj = sub_142362A20(g_pool_1431EFD40, 0u, ".?AVCGDressUpModelFrame@@", -2, 31u);
    if (obj != nullptr) {
        return sub_1418B50F0(obj, arg);
    }
    return nullptr;
}

// 0x1415d8a20 (71B) - ui_alloc_and_ctor_d8a20
extern "C" void* sub_1415D8A20(void* arg) {
    void* obj = sub_142362A20(g_pool_1431EFDE8, 0u, ".?AVCGTabardModelFrame@@", -2, 31u);
    if (obj != nullptr) {
        return sub_1418C2F70(obj, arg);
    }
    return nullptr;
}

// 0x1415d8a70 (71B) - ui_alloc_and_ctor_d8a70
extern "C" void* sub_1415D8A70(void* arg) {
    void* obj = sub_142362A20(g_pool_1431EFE38, 0u, ".?AVCGUnitPositionFrame@@", -2, 31u);
    if (obj != nullptr) {
        return sub_1418D2CA0(obj, arg);
    }
    return nullptr;
}

// 0x1415d8ac0 (71B) - ui_alloc_and_ctor_d8ac0
extern "C" void* sub_1415D8AC0(void* arg) {
    void* obj = sub_142362A20(g_pool_143253A38, 0u, ".?AVCGWorldFrame@@", -2, 1u);
    if (obj != nullptr) {
        return sub_141B99AF0(obj, arg);
    }
    return nullptr;
}
