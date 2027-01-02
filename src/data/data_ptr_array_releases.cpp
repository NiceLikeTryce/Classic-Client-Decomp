#include "wow/data.h"
#include <cstdint>

extern void PtrElem_Release_1408A9E40(void* elem); // 0x1408A9E40

// 0x1405F4200 (53B)
void DataArr_ReleaseSlots_1405F4200(std::uint8_t* owner) {
    auto** slots = reinterpret_cast<void**>(owner + 0x10);
    for (int i = 0; i < 3; ++i) {
        if (slots[i] != nullptr) {
            PtrElem_Release_1408A9E40(slots[i]);
        }
    }
}
