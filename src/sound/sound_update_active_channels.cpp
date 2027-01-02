#include "wow/sound.h"

// 0x142BACF9C
extern uint32_t g_soundBankA_142BACF9C[50];
// 0x142BAD08C
extern uint32_t g_soundBankB_142BAD08C[50];
// 0x142BAD17C
extern uint32_t g_soundBankC_142BAD17C[50];

// 0x14152A080
extern "C" bool sub_14152A080();
// 0x14152FDC0
extern "C" void sub_14152FDC0(uint32_t handle, const void* param);

static inline void UpdateChannelBank(uint32_t* bank, const void* param) {
    for (int i = 0; i < 50; ++i) {
        if (!sub_14152A080()) {
            bank[i] = 0;
        } else {
            sub_14152FDC0(bank[i], param);
        }
    }
}

// 0x1415691e0 (207B) - sound_update_active_channels
extern "C" void sub_1415691E0(const void* param) {
    UpdateChannelBank(g_soundBankA_142BACF9C, param);
    UpdateChannelBank(g_soundBankB_142BAD08C, param);
    UpdateChannelBank(g_soundBankC_142BAD17C, param);
}
