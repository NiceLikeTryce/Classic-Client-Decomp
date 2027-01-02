#include "wow/unit.h"

#include <cstdint>

extern "C" {
extern uint32_t sub_14097AA80(); // 0x14097aa80
extern bool sub_141A55820(void* model); // 0x141a55820
extern void sub_1412A5700(void* node); // 0x1412a5700
extern void sub_14129DC20(void* sub, uint32_t flag); // 0x14129dc20
extern uint64_t g_unitActiveEffectsHead_142BA7788; // 0x142ba7788
extern int32_t g_unitActiveEffectsLinkOff_142BA7778; // 0x142ba7778
}

// 0x1412a6410 (184B) - unit_prune_stale_model_effects
extern "C" void sub_1412A6410() {
    const uint32_t nowMs = sub_14097AA80();
    const uint64_t rawHead = g_unitActiveEffectsHead_142BA7788;
    uint8_t* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + g_unitActiveEffectsLinkOff_142BA7778 + 8);
        const uint32_t* stamp = *reinterpret_cast<const uint32_t* const*>(node + 0x178);
        using GetModelFn = void* (*)(void*);
        auto** vtbl = *reinterpret_cast<void***>(node);
        void* model = reinterpret_cast<GetModelFn>(vtbl[0x2f8 / 8])(node);
        if (static_cast<int32_t>(nowMs - *stamp) > 2000 || model == nullptr || !sub_141A55820(model)) {
            sub_1412A5700(node);
            void* sub = *reinterpret_cast<void**>(node + 8);
            if (sub != nullptr) {
                sub_14129DC20(sub, 0u);
            }
        }
        node = next;
    }
}
