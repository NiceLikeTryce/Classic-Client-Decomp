#include "wow/sound.h"

extern "C" {
extern uint8_t sub_14157A9D0(void* arg); // 0x14157a9d0
extern uint8_t sub_14157A9F0(void* arg); // 0x14157a9f0
extern uint8_t sub_14157AA10(void* arg); // 0x14157aa10
extern void sub_14157A760(void* arg, int32_t* outVal); // 0x14157a760
extern void sub_14157A7E0(void* arg, int32_t* outVal); // 0x14157a7e0
}

static int32_t SoundEvalQualityLimit(void* arg) {
    int32_t val = 7;
    if (sub_14157A9D0(arg) != 0u) {
        val = 0;
    } else if (sub_14157A9F0(arg) != 0u) {
        sub_14157A760(arg, &val);
    } else if (sub_14157AA10(arg) != 0u) {
        sub_14157A7E0(arg, &val);
    }
    return val;
}

// 0x1415774c0 (189B) - sound_min_quality_limit
extern "C" int32_t sub_1415774C0(void* a, void* b) {
    int32_t va = SoundEvalQualityLimit(a);
    int32_t vb = SoundEvalQualityLimit(b);
    if (vb > 7) {
        vb = 7;
    }
    return (vb < va) ? vb : va;
}
