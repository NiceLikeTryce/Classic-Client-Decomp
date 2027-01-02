// 0x1416E9AA0 (319B) - UiPruneToastByGuid
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1416E8000(void* item); // 0x1416E8000
extern void sub_1416E80B0(void* dst, const void* src); // 0x1416E80B0
}

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

} // namespace

// 0x1416E9AA0 (319B) - UiPruneToastByGuid
extern "C" void UiPruneToastByGuid(uint8_t* list, const Guid128* target) {
    uint32_t i = 0;
    for (;;) {
        int32_t inlineCount = *reinterpret_cast<const int32_t*>(list + 0xA00);
        uint32_t count = (inlineCount == -1) ? *reinterpret_cast<const uint32_t*>(list) : static_cast<uint32_t>(inlineCount);
        if (i >= count) {
            break;
        }
        uint8_t* base = (inlineCount == -1) ? *reinterpret_cast<uint8_t**>(list + 8) : list;
        uint8_t* elem = base + static_cast<uint64_t>(i) * 0xA0;
        const auto* g = reinterpret_cast<const Guid128*>(elem + 0x10);
        if (g->lo == target->lo && g->hi == target->hi &&
            *reinterpret_cast<const uint32_t*>(elem + 0x24) == 0 &&
            *reinterpret_cast<const int32_t*>(elem + 0x70) == -1 &&
            *reinterpret_cast<const uint32_t*>(elem + 0x40) == 0 &&
            *reinterpret_cast<const uint32_t*>(elem + 0x78) == 0) {
            if (inlineCount == -1) {
                uint32_t last = *reinterpret_cast<uint32_t*>(list) - 1;
                uint8_t* arr = *reinterpret_cast<uint8_t**>(list + 8);
                if (i != last) {
                    sub_1416E80B0(arr + static_cast<uint64_t>(i) * 0xA0, arr + static_cast<uint64_t>(last) * 0xA0);
                }
                sub_1416E8000(arr + static_cast<uint64_t>(last) * 0xA0);
                *reinterpret_cast<uint32_t*>(list) = last;
            } else {
                uint32_t last = static_cast<uint32_t>(inlineCount - 1);
                if (i != last) {
                    sub_1416E80B0(list + static_cast<uint64_t>(i) * 0xA0, list + static_cast<uint64_t>(last) * 0xA0);
                }
                sub_1416E8000(list + static_cast<uint64_t>(last) * 0xA0);
                *reinterpret_cast<int32_t*>(list + 0xA00) = static_cast<int32_t>(last);
            }
        }
        ++i;
    }
}
