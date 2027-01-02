#include "wow/animation.h"
#include <cstdint>

namespace {

using u32 = std::uint32_t;

extern "C" void* g_animSlotTableA[8]; // 0x14316B640
extern "C" void* g_animSlotTableB[8]; // 0x14316B680
extern "C" void render_release_ref(void* slot); // 0x1403E4B00

} // namespace

// 0x1414EFEB0 (335B)
extern "C" void anim_clear_slot_tables() {
    void* oldA[8]{};
    void* oldB[8]{};

    for (u32 i = 0; i < 8; ++i) {
        void* cur = g_animSlotTableA[i];
        g_animSlotTableA[i] = oldA[i];
        oldA[i] = nullptr;
        if (cur != nullptr) {
            void* temp = cur;
            render_release_ref(&temp);
        }
    }

    for (u32 i = 0; i < 8; ++i) {
        void* cur = g_animSlotTableB[i];
        g_animSlotTableB[i] = oldB[i];
        oldB[i] = nullptr;
        if (cur != nullptr) {
            void* temp = cur;
            render_release_ref(&temp);
        }
    }

    for (u32 i = 8; i > 0; --i) {
        if (oldB[i - 1] != nullptr) {
            void* temp = oldB[i - 1];
            render_release_ref(&temp);
        }
    }
    for (u32 i = 8; i > 0; --i) {
        if (oldA[i - 1] != nullptr) {
            void* temp = oldA[i - 1];
            render_release_ref(&temp);
        }
    }
}
