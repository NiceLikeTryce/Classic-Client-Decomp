#include "wow/ui.h"

namespace {

struct ScoreFloatArray {
    float inlineVals[2];
    uint32_t pad08[6];
    int32_t inlineCap;
};

struct BestScoreOut {
    int32_t category;
    int32_t score;
};

static inline int32_t ReadScoreAt(const ScoreFloatArray* arr, uint32_t index) {
    uint32_t count = (arr->inlineCap == -1)
                         ? *reinterpret_cast<const uint32_t*>(arr)
                         : static_cast<uint32_t>(arr->inlineCap);
    if (index >= count) {
        return 0;
    }
    const float* data = (arr->inlineCap == -1)
                            ? *reinterpret_cast<const float* const*>(reinterpret_cast<const uint8_t*>(arr) + 8)
                            : reinterpret_cast<const float*>(arr);
    return static_cast<int32_t>(data[index]);
}

} // namespace

// 0x1431B4E68
extern uint32_t g_excludedScoreSlot_1431B4E68;

// 0x141106A30
extern "C" void* sub_141106A30(uint32_t slotId, uint32_t index);
// 0x14027DF70
extern "C" int32_t sub_14027DF70(void* entry, uint32_t flag);

// 0x141764b80 (193B) - ui_update_best_score_slot
extern "C" bool sub_141764B80(void* unused, const void* rawArr, uint32_t slotId,
                              uint32_t index, void* rawOut) {
    (void)unused;
    void* entry = sub_141106A30(slotId, index);
    if (entry == nullptr) {
        return false;
    }
    int32_t category = sub_14027DF70(entry, 0u);
    if (static_cast<uint32_t>(category - 1) > 3u) {
        return false;
    }
    if (slotId == g_excludedScoreSlot_1431B4E68) {
        return false;
    }
    auto* arr = static_cast<const ScoreFloatArray*>(rawArr);
    auto* out = static_cast<BestScoreOut*>(rawOut);
    if (out->category >= 0 && ReadScoreAt(arr, index) <= out->score) {
        return false;
    }
    out->category = category;
    uint32_t count = (arr->inlineCap == -1)
                         ? *reinterpret_cast<const uint32_t*>(arr)
                         : static_cast<uint32_t>(arr->inlineCap);
    if (index < count) {
        const float* data = (arr->inlineCap == -1)
                                ? *reinterpret_cast<const float* const*>(reinterpret_cast<const uint8_t*>(arr) + 8)
                                : reinterpret_cast<const float*>(arr);
        out->score = static_cast<int32_t>(data[index]);
    }
    return true;
}
