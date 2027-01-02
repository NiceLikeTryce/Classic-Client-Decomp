#include "wow/ui.h"

#include <cstdint>

extern "C" {
uint64_t* sub_141ABE8C0(void* map, uint32_t* keyPtr); // 0x141ABE8C0
void* sub_141ABF040(void* owner, uint32_t key); // 0x141ABF040
void sub_141A8FA30(void* entry, uint16_t idx, uint32_t value); // 0x141A8FA30
}

// 0x141ABEC00 (237B) - ui_update_bitset_and_notify
void ui_update_bitset_and_notify(uint8_t* owner, uint32_t key, const uint16_t* indices,
                                 uint32_t count, uint32_t setFlag) {
    uint32_t localKey = key;
    uint64_t* words = sub_141ABE8C0(owner + 0x2D0, &localKey);

    for (uint32_t i = 0; i < count; ++i) {
        uint16_t idx = indices[i];
        uint64_t mask = uint64_t(1) << (idx & 0x3Fu);
        if (setFlag != 0) {
            words[idx >> 6] |= mask;
        } else {
            words[idx >> 6] &= ~mask;
        }
    }

    void* entry = sub_141ABF040(owner, localKey);
    if (entry != nullptr) {
        for (uint32_t i = 0; i < count; ++i) {
            sub_141A8FA30(entry, indices[i], setFlag);
        }
    }
}
