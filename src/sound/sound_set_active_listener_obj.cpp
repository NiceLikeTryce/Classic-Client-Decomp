#include "wow/sound.h"

extern "C" {
extern void sub_1407E4C60(void* obj); // 0x1407e4c60
extern void sub_1407E4E60(void* obj); // 0x1407e4e60
extern uint8_t g_soundHasActive_143170A50; // 0x143170a50
extern uint64_t g_soundActiveGuid_1431709E8[2]; // 0x1431709e8
extern void* g_soundCurrentObj_143171BC8; // 0x143171bc8
}

// 0x1415d5870 (215B) - sound_set_active_listener_obj
extern "C" void sub_1415D5870(const uint64_t* self, void* /*unused*/, void** objPtr, const uint32_t* modePtr) {
    void* obj = *objPtr;
    uint32_t mode = *modePtr;
    if (obj != nullptr) {
        sub_1407E4C60(obj);
    }
    uint64_t active[2] = {0ULL, 0ULL};
    if (g_soundHasActive_143170A50 == 1u) {
        active[0] = g_soundActiveGuid_1431709E8[0];
        active[1] = g_soundActiveGuid_1431709E8[1];
    }
    if (active[0] == self[1] && active[1] == self[2]) {
        if ((mode & 0xFFFFFFFDu) == 0u) {
            if (obj != g_soundCurrentObj_143171BC8) {
                if (g_soundCurrentObj_143171BC8 != nullptr) {
                    sub_1407E4E60(g_soundCurrentObj_143171BC8);
                }
                g_soundCurrentObj_143171BC8 = obj;
                if (obj != nullptr) {
                    sub_1407E4C60(obj);
                }
            }
        } else if (g_soundCurrentObj_143171BC8 != nullptr) {
            sub_1407E4E60(g_soundCurrentObj_143171BC8);
            g_soundCurrentObj_143171BC8 = nullptr;
        }
    }
    if (obj != nullptr) {
        sub_1407E4E60(obj);
    }
}
