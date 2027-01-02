#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern int32_t sub_141A91810(void* node, void* argA, void* argB); // 0x141a91810
extern int32_t sub_141B29BD0(void* node, void* argA, void* argB, void* argC); // 0x141b29bd0
}

// 0x141ab4300 (184B) - ui_scene_test_ray_visibility
extern "C" int32_t sub_141AB4300(uint8_t* scene, void* argA, void* argB, void* argC) {
    const uint64_t rawHead = *reinterpret_cast<uint64_t*>(scene + 0x1f8);
    uint8_t* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    const int32_t linkOff = *reinterpret_cast<int32_t*>(scene + 0x1e8);
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + linkOff + 8);
        const uint32_t flags = *reinterpret_cast<uint32_t*>(node + 0x10);
        if ((flags & 0x8090u) == 0u && sub_141A91810(node, argA, argB) != 0) {
            if ((flags & 0x40u) == 0u || sub_141B29BD0(node, argA, argB, argC) == 0) {
                return 0;
            }
        }
        node = next;
    }
    return 1;
}
