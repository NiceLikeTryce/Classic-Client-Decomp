#include "wow/ui.h"

namespace {

struct SampleRange {
    float start;
    float end;
};

struct SampleResult {
    bool valid;
    uint8_t pad01[3];
    int32_t state;
    uint8_t pad08[4];
    float firstValue;
    float secondValue;
    int32_t index;
    int32_t tag;
};

struct SamplePair {
    float target;
    float base;
    float pad08;
};

} // namespace

// 0x142BC8140
extern uint8_t g_sampleCurveTable_142BC8140[];

// 0x141B2D020
extern "C" float sub_141B2D020(const SampleRange* range, const void* curveTable);

// 0x141b30930 (224B) - ui_eval_sample_pair_range
extern "C" void sub_141B30930(SampleResult* out, const SamplePair* pairs, int32_t tag, int32_t index) {
    SampleRange range{0.0f, 1.0f};
    const SamplePair& cur = pairs[index];
    const SamplePair& next = pairs[index + 1];

    float tFirst = sub_141B2D020(&range, g_sampleCurveTable_142BC8140);
    out->firstValue = cur.base + tFirst * (cur.target - cur.base);

    float tSecond = sub_141B2D020(&range, g_sampleCurveTable_142BC8140);
    out->secondValue = next.base + tSecond * (next.target - next.base);

    out->index = index;
    out->state = 0;
    out->valid = true;
    out->tag = tag;
}
