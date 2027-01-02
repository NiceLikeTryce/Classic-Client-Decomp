// 0x141364660 (308B) - unit_update_timed_fade_tracks  [real=0x141364660]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct FadeTimerSource {
    uint8_t head[0x488];
    float deltaSec;
};

struct FadeTrackEntry {
    uint32_t targetId;
    uint32_t durationMs;
    uint32_t remainingMs;
    float startVal;
    float endVal;
    uint32_t appliedFlag;
};

extern FadeTimerSource* g_fadeTimerSource;
extern int32_t g_fadeTrackCapacity;
extern uint32_t g_fadeTrackCount;
extern FadeTrackEntry g_fadeInlineTracks[];
extern FadeTrackEntry* g_fadeHeapTracks;

void* sub_1402133E0();
void* sub_141A515B0(void* manager, uint32_t targetId);
void sub_141A4FF40(void* target, float value, uint32_t arg2, uint32_t arg3);
}

namespace {

static_assert(sizeof(FadeTrackEntry) == 0x18, "FadeTrackEntry size");
static_assert(offsetof(FadeTimerSource, deltaSec) == 0x488, "deltaSec offset");

} // namespace

void unit_update_timed_fade_tracks() {
    const uint32_t deltaMs = static_cast<uint32_t>(
        static_cast<int32_t>(g_fadeTimerSource->deltaSec * 1000.0f));

    for (uint32_t idx = 0;; ++idx) {
        const uint32_t count = (g_fadeTrackCapacity == -1)
                             ? g_fadeTrackCount
                             : static_cast<uint32_t>(g_fadeTrackCapacity);
        if (idx >= count) {
            break;
        }

        FadeTrackEntry* entry = (g_fadeTrackCapacity == -1)
                              ? &g_fadeHeapTracks[idx]
                              : &g_fadeInlineTracks[idx];

        void* target = sub_141A515B0(sub_1402133E0(), entry->targetId);
        if (!target) {
            entry->appliedFlag = 0;
            continue;
        }

        const uint32_t rem = entry->remainingMs;
        if (rem == 0 && entry->appliedFlag != 0) {
            continue;
        }

        const uint32_t nextRem = (deltaMs > rem) ? 0u : (rem - deltaMs);
        entry->remainingMs = nextRem;

        float blended = entry->endVal;
        if (entry->durationMs != 0) {
            const float t = static_cast<float>(static_cast<int32_t>(nextRem))
                          / static_cast<float>(static_cast<int32_t>(entry->durationMs));
            blended = (1.0f - t) * entry->endVal + t * entry->startVal;
        }

        sub_141A4FF40(target, blended, 0u, 0u);
        entry->appliedFlag = 1u;
    }
}
