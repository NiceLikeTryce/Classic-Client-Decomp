#include "wow/unit.h"

namespace {

struct VisualParentMeta {
    uint8_t pad00[0x38];
    uint64_t parentGuidLo;
    uint64_t parentGuidHi;
};

struct VisualParentUnit {
    uint8_t pad00[0xE810];
    void* overrideParent;
    VisualParentMeta* meta;
};

} // namespace

// 0x1412B05A0
extern "C" uint32_t sub_1412B05A0(void* field);
// 0x1413BE0C0
extern "C" bool sub_1413BE0C0(void* obj);
// 0x1413BDF20
extern "C" void* sub_1413BDF20(void* obj);
// 0x1413CA7A0
extern "C" int32_t sub_1413CA7A0(void* meta);
// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);

// 0x1413c1eb0 (205B) - unit_resolve_visual_parent
extern "C" void* sub_1413C1EB0(void** slotPtr, uint32_t useOverride, uint8_t* extra, void* candidate) {
    if (useOverride != 0 && extra != nullptr && ((sub_1412B05A0(extra + 0x18) >> 29) & 1u) != 0) {
        if (candidate != nullptr && sub_1413BE0C0(candidate)) {
            void* resolved = sub_1413BDF20(candidate);
            if (resolved != nullptr) {
                auto* cur = static_cast<VisualParentUnit*>(resolved);
                while (cur->meta != nullptr && sub_1413CA7A0(cur->meta) != 0) {
                    uint64_t guid[2]{cur->meta->parentGuidLo, cur->meta->parentGuidHi};
                    auto* next = static_cast<VisualParentUnit*>(sub_141484770(
                        guid, 8u,
                        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VisualUnit.cpp",
                        0x1BEu));
                    if (next == nullptr) {
                        break;
                    }
                    cur = next;
                }
                return (cur->overrideParent != nullptr) ? cur->overrideParent : static_cast<void*>(slotPtr);
            }
        }
        return nullptr;
    }

    auto* cur = static_cast<VisualParentUnit*>(*slotPtr);
    while (cur->meta != nullptr && sub_1413CA7A0(cur->meta) != 0) {
        uint64_t guid[2]{cur->meta->parentGuidLo, cur->meta->parentGuidHi};
        auto* next = static_cast<VisualParentUnit*>(sub_141484770(
            guid, 8u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VisualUnit.cpp",
            0x1BEu));
        if (next == nullptr) {
            break;
        }
        cur = next;
    }
    return (cur->overrideParent != nullptr) ? cur->overrideParent : static_cast<void*>(slotPtr);
}
