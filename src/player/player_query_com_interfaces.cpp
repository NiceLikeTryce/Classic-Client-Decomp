#include "wow/player.h"

namespace {

struct ComInterfaceVtable {
    int32_t (*queryInterface)(void* self, const void* riid, void** outPtr);
    void* pad08;
    uint32_t (*release)(void* self);
    int32_t (*createSubObject)(void* self, const void* riid, void** outPtr);
};

struct ComInterfaceObj {
    ComInterfaceVtable* vtable;
};

} // namespace

// 0x142F45548
extern void* g_comFactory_142F45548;
// 0x1427BD190
extern uint8_t g_iidRoot_1427BD190[];
// 0x1426D31E0
extern uint8_t g_iidSubA_1426D31E0[];
// 0x1426D32C0
extern uint8_t g_iidSubB_1426D32C0[];

// 0x1411e7750 (208B) - player_query_com_interfaces
extern "C" int32_t sub_1411E7750(void** outRoot, void** outSubA, void** outSubB) {
    ComInterfaceObj* root = nullptr;
    ComInterfaceObj* subA = nullptr;
    ComInterfaceObj* subB = nullptr;
    auto* factory = static_cast<ComInterfaceObj*>(g_comFactory_142F45548);
    if (factory->vtable->queryInterface(factory, g_iidRoot_1427BD190,
                                        reinterpret_cast<void**>(&root)) < 0) {
        return 0;
    }
    if (root->vtable->createSubObject(root, g_iidSubA_1426D31E0,
                                      reinterpret_cast<void**>(&subA)) < 0) {
        root->vtable->release(root);
        return 0;
    }
    if (root->vtable->createSubObject(root, g_iidSubB_1426D32C0,
                                      reinterpret_cast<void**>(&subB)) < 0) {
        subA->vtable->release(subA);
        root->vtable->release(root);
        return 0;
    }
    *outRoot = root;
    *outSubA = subA;
    *outSubB = subB;
    return 1;
}
