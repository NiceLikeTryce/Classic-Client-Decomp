#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

extern "C" {
void core_release_sound_handle(void* handle); // 0x1406cafb0
extern void* g_soundHandles00; // 0x143170120
extern void* g_soundHandles01; // 0x143170128
extern void* g_soundHandles02; // 0x143170130
extern void* g_soundHandles03; // 0x143170138
extern void* g_soundHandles04; // 0x143170210
extern void* g_soundHandles05; // 0x143170218
extern void* g_soundHandles06; // 0x143170220
extern void* g_soundHandles07; // 0x143170228
extern void* g_soundHandles08; // 0x143170230
extern void* g_soundHandles09; // 0x143170140
extern void* g_soundHandles10; // 0x143170150
extern void* g_soundHandles11; // 0x143170148
extern void* g_soundHandles12; // 0x143170158
extern void* g_soundHandles13; // 0x143170160
extern void* g_soundHandles14; // 0x143170168
extern void* g_soundHandles15; // 0x143170170
extern void* g_soundHandles16; // 0x143170178
extern void* g_soundHandles17; // 0x143170180
extern void* g_soundHandles18; // 0x143170188
extern void* g_soundHandles19; // 0x143170190
extern void* g_soundHandles20; // 0x143170198
extern void* g_soundHandles21; // 0x1431701a0
extern void* g_soundHandles22; // 0x1431701a8
extern void* g_soundHandles23; // 0x1431701b0
extern void* g_soundHandles24; // 0x1431701b8
extern void* g_soundHandles25; // 0x1431701c0
extern void* g_soundHandles26; // 0x1431701c8
extern void* g_soundHandles27; // 0x1431701d0
extern void* g_soundHandles28; // 0x1431701f8
extern void* g_soundHandles29; // 0x1431701e0
extern void* g_soundHandles30; // 0x1431701e8
extern void* g_soundHandles31; // 0x1431701f0
extern void* g_soundHandles32; // 0x143170200
extern void* g_soundHandles33; // 0x1431701d8
}

} // namespace

// 0x14157CE40 (404B)
extern "C" void core_release_all_sound_handles(void) {
    void* const handles[] = {
        g_soundHandles00, g_soundHandles01, g_soundHandles02, g_soundHandles03,
        g_soundHandles04, g_soundHandles05, g_soundHandles06, g_soundHandles07,
        g_soundHandles08, g_soundHandles09, g_soundHandles10, g_soundHandles11,
        g_soundHandles12, g_soundHandles13, g_soundHandles14, g_soundHandles15,
        g_soundHandles16, g_soundHandles17, g_soundHandles18, g_soundHandles19,
        g_soundHandles20, g_soundHandles21, g_soundHandles22, g_soundHandles23,
        g_soundHandles24, g_soundHandles25, g_soundHandles26, g_soundHandles27,
        g_soundHandles28, g_soundHandles29, g_soundHandles30, g_soundHandles31,
        g_soundHandles32, g_soundHandles33,
    };
    for (void* h : handles) {
        core_release_sound_handle(h);
    }
}

} // namespace core
} // namespace wow
