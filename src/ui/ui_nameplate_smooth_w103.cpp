#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct PlateIter {
    uint8_t* node;
    uint8_t** bucket;
    uint8_t** end;
};

using BeginIterFn = void (*)(void* map, PlateIter* out);
using SortPlatesFn = void (*)(uint8_t** begin, uint8_t** end, uint32_t zero);
using SetFrameLevelFn = void (*)(uint8_t* frame, int32_t level);
using StackPlatesFn = void (*)();
using GetFrameDtFn = float (*)();

const auto fn_beginIter = reinterpret_cast<BeginIterFn>(0x14162A6E0ULL);
const auto fn_sortPlates = reinterpret_cast<SortPlatesFn>(0x141626C80ULL);
const auto fn_setFrameLevel = reinterpret_cast<SetFrameLevelFn>(0x1408F09A0ULL);
const auto fn_stackPlates = reinterpret_cast<StackPlatesFn>(0x14162A240ULL);
const auto fn_getDt = reinterpret_cast<GetFrameDtFn>(0x14097B710ULL);

static const uint8_t* const* const g_smoothCVar = reinterpret_cast<const uint8_t* const*>(0x1431A5700ULL);

} // namespace

// 0x141629DA0 (849B) - NamePlateManager_SortAndSmooth
void NamePlateManager_SortAndSmooth(void* map) {
    uint8_t* plates[32]{};
    uint16_t count = 0;
    PlateIter it{};
    fn_beginIter(map, &it);
    while (it.node) {
        uint8_t* p = *reinterpret_cast<uint8_t**>(it.node + 0x18);
        if (p[0x326] != 0) {
            plates[count++] = p;
        }
        it.node = *reinterpret_cast<uint8_t**>(it.node);
        while (!it.node && ++it.bucket < it.end) {
            it.node = *it.bucket;
        }
    }
    fn_sortPlates(plates, plates + count, 0);
    for (uint16_t i = 0; i < count; ++i) {
        fn_setFrameLevel(plates[i], static_cast<int32_t>(i) + 100);
    }
    fn_stackPlates();

    fn_beginIter(map, &it);
    while (it.node) {
        uint8_t* p = *reinterpret_cast<uint8_t**>(it.node + 0x18);
        if (p[0x326] != 0) {
            float speed = *g_smoothCVar ? *reinterpret_cast<const float*>(*g_smoothCVar + 0x58) : 0.05f;
            float target = *reinterpret_cast<const float*>(p + 0x330);
            float cur = *reinterpret_cast<const float*>(p + 0x334);
            float step = fn_getDt() * (speed * 60.0f);
            if (step < 0.0f) {
                step = 0.0f;
            }
            if (step > 1.0f) {
                step = 1.0f;
            }
            float next = cur * (1.0f - step) + target * step;
            *reinterpret_cast<float*>(p + 0x334) = next;
            *reinterpret_cast<float*>(p + 0x32C) = next + *reinterpret_cast<const float*>(p + 0x348);
        }
        it.node = *reinterpret_cast<uint8_t**>(it.node);
        while (!it.node && ++it.bucket < it.end) {
            it.node = *it.bucket;
        }
    }
}

} // namespace wow
