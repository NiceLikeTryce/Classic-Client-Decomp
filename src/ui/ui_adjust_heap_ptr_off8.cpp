#include "wow/ui.h"

#include <cstdint>

namespace {

struct HeapKeyPtrItem {
    uint64_t tag;
    uint64_t key;
};

} // namespace

// 0x141A7DFC0 (210B) - ui_adjust_heap_ptr_off8
extern "C" void ui_adjust_heap_ptr_off8(
    HeapKeyPtrItem** data,
    intptr_t hole,
    intptr_t bottom,
    HeapKeyPtrItem* const* valPtr) {
    intptr_t top = hole;
    intptr_t idx = 2 * hole + 2;
    while (idx < bottom) {
        if (data[idx]->key < data[idx - 1]->key) {
            --idx;
        }
        data[hole] = data[idx];
        hole = idx;
        idx = 2 * idx + 2;
    }
    if (idx == bottom) {
        data[hole] = data[bottom - 1];
        hole = bottom - 1;
    }
    HeapKeyPtrItem* val = *valPtr;
    while (hole > top) {
        intptr_t parent = (hole - 1) >> 1;
        if (data[parent]->key >= val->key) {
            break;
        }
        data[hole] = data[parent];
        hole = parent;
    }
    data[hole] = val;
}
