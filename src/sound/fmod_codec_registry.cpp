// FMOD Studio Codec Registry module implementation (real class layouts from include/wow/sound.h).
// Unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins from include/wow/stub.h.
// Compiler: MSVC 14.28 (/Iinclude /O2 /Oi /Gy /GS- /fp:precise /std:c++17)

#include "wow/sound.h"
#include "wow/stub.h"
#include <cstring>

namespace wow {

extern FmodCodecSlot* g_fmod_codec_slots;
extern i32 g_fmod_active_codecs[FmodCodecRegistry::kMaxCodecId];

// 0x141CD4240 (703B) - Collect active codec IDs across all 26 registry slots.
i32 FmodCodecRegistry::collect_ids() noexcept {
    i32 count = 0;
    i32 used[kMaxCodecId];
    std::memset(used, 0, sizeof(used));
    const FmodCodecSlot* slots = g_fmod_codec_slots;
    used[0] = 1;
    for (i32 i = 0; i < kSlotCount; ++i) {
        if (slots[i].active != 0) {
            used[slots[i].id] = 1;
        }
    }
    for (i32 i = 0; i <= kMaxCodecId - 1; ++i) {
        if (used[i] != 0) {
            g_fmod_active_codecs[count++] = i;
        }
    }
    return count;
}

void FmodCodecRegistry::reset() noexcept {
    WOW_STUB("FmodCodecRegistry::reset");
}

} // namespace wow
