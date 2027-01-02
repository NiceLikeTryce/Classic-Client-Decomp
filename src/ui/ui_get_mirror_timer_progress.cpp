// 0x1415C13F0 (274B) - UI_GetMirrorTimerProgress  [real=0x1415C13F0]
#include "wow/ui.h"
#include <cstdint>

namespace {

struct UIMirrorTimerState {
    int32_t value;
    int32_t rate;
    uint32_t startMs;
};

extern "C" {
extern UIMirrorTimerState g_uiMirrorTimers[3];
int32_t sub_14058F530(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
int32_t sub_14050EC84(const char* a, const char* b);
uint32_t sub_14097AA80();
void sub_14058FBF0(void* luaState, double value);
}

}  // namespace

int32_t UI_GetMirrorTimerProgress(void* luaState) {
    if (sub_14058F530(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GetMirrorTimerProgress(\"timer\")");
        return 0;
    }

    const char* timerName = sub_140590920(luaState, 1, nullptr);
    int32_t slot = -1;
    if (sub_14050EC84(timerName, "EXHAUSTION") == 0) {
        slot = 0;
    } else if (sub_14050EC84(timerName, "BREATH") == 0) {
        slot = 1;
    } else if (sub_14050EC84(timerName, "FEIGNDEATH") == 0) {
        slot = 2;
    } else {
        sub_140591520(luaState, "ERROR: Invalid timer (Ex: \"BREATH\"");
        return 0;
    }

    const UIMirrorTimerState& st = g_uiMirrorTimers[slot];
    int32_t elapsed = static_cast<int32_t>(sub_14097AA80() - st.startMs);
    int32_t progress = st.value + elapsed * st.rate;
    sub_14058FBF0(luaState, static_cast<double>(progress));
    return 1;
}
