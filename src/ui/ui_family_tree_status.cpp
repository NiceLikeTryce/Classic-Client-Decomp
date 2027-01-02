#include "wow/ui.h"

extern "C" {
extern uint8_t* sub_1417E2920(void* tree, const int32_t* key); // 0x1417e2920
extern void sub_1417E28C0(void* tree); // 0x1417e28c0
extern uint8_t sub_140D54EA0(uint8_t v); // 0x140d54ea0
extern uint8_t sub_140D54EC0(uint8_t v); // 0x140d54ec0
}

static uint8_t UiTreeUpdateStatusByte(uint8_t* tree, int32_t key, uint8_t desired, uint8_t (*isValid)(uint8_t)) {
    uint8_t* node = *reinterpret_cast<uint8_t**>(tree);
    uint8_t* best = tree;
    while (node != nullptr) {
        if (*reinterpret_cast<const int32_t*>(node + 0x20) < key) {
            node = *reinterpret_cast<uint8_t**>(node + 0x10);
        } else {
            best = node;
            node = *reinterpret_cast<uint8_t**>(node + 8);
        }
    }
    if (best == tree || key < *reinterpret_cast<const int32_t*>(best + 0x20)) {
        uint8_t* slot = sub_1417E2920(tree, &key);
        *reinterpret_cast<uint32_t*>(slot) = desired;
    }
    uint8_t cur = *sub_1417E2920(tree, &key);
    if (isValid(cur) == 0u) {
        cur = (isValid(desired) != 0u) ? desired : 0u;
    }
    sub_1417E28C0(tree);
    return cur;
}

// 0x1417df5b0 (154B) - ui_tree_update_status_a
extern "C" uint8_t sub_1417DF5B0(uint8_t* tree, int32_t key, uint8_t desired) {
    return UiTreeUpdateStatusByte(tree, key, desired, &sub_140D54EA0);
}

// 0x1417df650 (154B) - ui_tree_update_status_b
extern "C" uint8_t sub_1417DF650(uint8_t* tree, int32_t key, uint8_t desired) {
    return UiTreeUpdateStatusByte(tree, key, desired, &sub_140D54EC0);
}
