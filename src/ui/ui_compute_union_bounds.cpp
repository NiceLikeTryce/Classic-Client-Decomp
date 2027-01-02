#include "wow/ui.h"
#include <cstdint>

extern "C" {
bool sub_141B310A0(void* obj);
bool sub_141B35AC0(void* obj);
bool sub_141B31100(void* obj);
uint32_t sub_1407E46D0(void* record);
const float* sub_141B2FF50(void* obj, float* outBox, const void* arg2, const void* arg3);
}

namespace {

struct AaBox6f {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct MapVisObj {
    uint8_t pad00[0x10C0];
    void* record;
    uint8_t pad10C8[0x328];
    uint32_t visTag;
};

struct MapVisVec {
    MapVisObj** items;
    uint64_t count;
    uint8_t pad10[0x08];
    uint32_t activeTag;
};

} // namespace

// 0x141aa53f0 (404B) - ui_compute_union_bounds
AaBox6f* ui_compute_union_bounds(
    const MapVisVec* vec,
    AaBox6f* outBox,
    const void* arg2,
    const void* arg3) {
    *outBox = {};
    bool first = true;
    const uint64_t count = vec->count;
    for (uint64_t i = 0; i < count; ++i) {
        MapVisObj* obj = vec->items[i];
        const uint32_t diff = vec->activeTag - obj->visTag;
        if (diff > 1u) {
            continue;
        }
        if (!sub_141B310A0(obj) || !sub_141B35AC0(obj) || !sub_141B31100(obj)) {
            continue;
        }
        if (sub_1407E46D0(obj->record) == vec->activeTag) {
            continue;
        }

        float boxBuf[6] = {};
        const AaBox6f* cur = reinterpret_cast<const AaBox6f*>(sub_141B2FF50(obj, boxBuf, arg2, arg3));
        if (first) {
            first = false;
            *outBox = *cur;
        } else {
            outBox->minX = cur->minX < outBox->minX ? cur->minX : outBox->minX;
            outBox->minY = cur->minY < outBox->minY ? cur->minY : outBox->minY;
            outBox->minZ = cur->minZ < outBox->minZ ? cur->minZ : outBox->minZ;
            outBox->maxX = outBox->maxX > cur->maxX ? outBox->maxX : cur->maxX;
            outBox->maxY = outBox->maxY > cur->maxY ? outBox->maxY : cur->maxY;
            outBox->maxZ = outBox->maxZ > cur->maxZ ? outBox->maxZ : cur->maxZ;
        }
    }
    return outBox;
}
