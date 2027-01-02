#include "wow/unit.h"

namespace {

struct TextureArrayHolder {
    uint8_t pad00[0xC8];
    void* bufA;
    uint8_t padD0[0x08];
    int64_t capA;
    uint8_t padE0[0x10];
    void* bufB;
    uint8_t padF8[0x08];
    int64_t capB;
    uint8_t pad108[0x28];
    void* entries[12];
    uint8_t pad190[0x08];
    void* handleA;
    void* handleB;
};

} // namespace

// 0x1414C5880
extern "C" void sub_1414C5880(void** slot, bool release);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

// 0x141395e80 (201B) - unit_free_texture_arrays
extern "C" void sub_141395E80(void* rawHolder) {
    auto* holder = static_cast<TextureArrayHolder*>(rawHolder);
    if (holder->handleA != nullptr) {
        sub_1414C5880(&holder->handleA, true);
    }
    if (holder->handleB != nullptr) {
        sub_1414C5880(&holder->handleB, true);
    }
    for (int i = 0; i < 12; ++i) {
        sub_14020B190(
            holder->entries[i],
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Terrain.cpp",
            0x278, 0u);
    }
    if (holder->capB >= 0) {
        sub_14020B190(holder->bufB, ".D", -6, 0u);
    }
    if (holder->capA >= 0) {
        sub_14020B190(holder->bufA, ".D", -6, 0u);
    }
}
