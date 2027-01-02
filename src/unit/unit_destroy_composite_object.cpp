#include "wow/unit.h"

namespace {

struct UnitTextSlot {
    void* buffer;
    uint8_t pad08[0x08];
    int64_t inlineFlag;
};

struct UnitCompositeDestroy {
    uint8_t pad00[0xC8];
    UnitTextSlot textA;    // 0xC8
    uint8_t padE0[0x10];
    UnitTextSlot textB;    // 0xF0
    uint8_t pad108[0x28];
    void* buffers[12];     // 0x130..0x18F
    uint8_t pad190[0x08];
    void* visualA;         // 0x198
    void* visualB;         // 0x1A0
};

} // namespace

// 0x1414C5880
extern "C" void sub_1414C5880(void** slot, bool release);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
// 0x14020A260
extern "C" void sub_14020A260(void* ptr, size_t size);

// 0x141395f50 (228B) - unit_destroy_composite_object
extern "C" UnitCompositeDestroy* sub_141395F50(UnitCompositeDestroy* obj, uint32_t deleteFlags) {
    if (obj->visualA != nullptr) {
        sub_1414C5880(&obj->visualA, true);
    }
    if (obj->visualB != nullptr) {
        sub_1414C5880(&obj->visualB, true);
    }

    const char* fileTag = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\T";
    for (int i = 0; i < 12; ++i) {
        sub_14020B190(obj->buffers[i], fileTag, 0x278, 0);
    }

    if (obj->textB.inlineFlag >= 0) {
        sub_14020B190(obj->textB.buffer, ".D", -6, 0);
    }
    if (obj->textA.inlineFlag >= 0) {
        sub_14020B190(obj->textA.buffer, ".D", -6, 0);
    }
    if ((deleteFlags & 1u) != 0) {
        sub_14020A260(obj, 0x250);
    }
    return obj;
}
