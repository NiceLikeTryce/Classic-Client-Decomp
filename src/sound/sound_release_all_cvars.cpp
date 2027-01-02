// 0x14157ce40 (404B) - sound_release_all_cvars  [real=0x14157ce40]
// Matches 0x14157ce40: releases the 33 sound system CVar handles via sub_1406CAFB0.

#include "wow/sound.h"

#include <cstdint>

extern "C" void sub_1406CAFB0(void* cvar);

extern "C" void* g_sound_cvar_handles[33];

extern "C" void sound_release_all_cvars() {
    for (uint32_t i = 0; i < 33u; ++i) {
        sub_1406CAFB0(g_sound_cvar_handles[i]);
    }
}
