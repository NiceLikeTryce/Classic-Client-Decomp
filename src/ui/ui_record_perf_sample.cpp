#include "wow/ui.h"

namespace {

struct SampleItem {
    uint8_t guid[16];
    uint32_t value;
    uint32_t pad14;
};

struct SampleState {
    uint32_t targetId;
    uint8_t pad04[0x48];
    uint32_t accum;
    uint32_t cap;
    uint8_t recordFlag;
};

struct UnitInfo {
    uint8_t pad00[0x40];
    uint32_t delta;
    uint8_t pad44[0xD0];
    uint32_t id;
};

struct SampleUnit {
    uint8_t pad00[0x10];
    const uint8_t* guidPtr;
    uint8_t pad18[0x170];
    const UnitInfo* info;
};

} // namespace

// 0x1431EE794
extern uint32_t g_perfSampleCount_1431EE794;
// 0x1431EE760
extern uint8_t g_perfSampleTable_1431EE760[];

// 0x1409A59E0
extern "C" bool sub_1409A59E0(void* ctx, const void* query);
// 0x141899C00
extern "C" bool sub_141899C00(void* unit, uint32_t flag);

// 0x1418985e0 (211B) - ui_record_perf_sample
extern "C" uint32_t sub_1418985E0(uint8_t* rawUnit, void* rawState) {
    auto* unit = reinterpret_cast<SampleUnit*>(rawUnit);
    auto* state = static_cast<SampleState*>(rawState);
    if (unit->info->id != state->targetId) {
        return 0;
    }
    if (!sub_1409A59E0(rawUnit + 0x940, static_cast<uint8_t*>(rawState) + 4)) {
        return 0;
    }
    if (!sub_141899C00(unit, 0)) {
        return 0;
    }

    state->accum += unit->info->delta;
    if (state->recordFlag != 0) {
        uint32_t idx = g_perfSampleCount_1431EE794;
        if (idx >= 0xC8u) {
            g_perfSampleCount_1431EE794 = 0;
            return 1;
        }
        auto* dst = reinterpret_cast<SampleItem*>(
            g_perfSampleTable_1431EE760 + 0x40 + static_cast<size_t>(idx) * 24u);
        for (int i = 0; i < 16; ++i) {
            dst->guid[i] = unit->guidPtr[i];
        }
        dst->value = unit->info->delta;
        ++g_perfSampleCount_1431EE794;
    }

    if (state->cap != 0 && state->accum >= state->cap) {
        g_perfSampleCount_1431EE794 = 0;
        return 1;
    }
    return 0;
}
