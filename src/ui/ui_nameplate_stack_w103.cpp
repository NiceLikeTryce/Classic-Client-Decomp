// 0x14162A240 (1182B) - Nameplate_StackLayoutPass
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnGatherNameplates = size_t (*)(uint8_t** outArr);
using FnGetDepthScore = int32_t (*)(uint8_t* plate, uint32_t flag);
using FnIterInit = void (*)(void* iter, void* outPair);

struct PlateNode {
    PlateNode* next;
    uint64_t pad08;
    uint64_t pad10;
    uint8_t* plate;
};

struct PlateIter {
    PlateNode* cur;
    PlateNode** bucket;
    PlateNode** end;
};

inline float GetCVarFloat(uintptr_t addr) {
    const uint8_t* cv = *reinterpret_cast<const uint8_t* const*>(addr);
    return reinterpret_cast<const UiNameplateStack_CvLayout*>(cv)->off_0x58_float;
}

inline int32_t GetCVarInt(uintptr_t addr) {
    const uint8_t* cv = *reinterpret_cast<const uint8_t* const*>(addr);
    return reinterpret_cast<const UiNameplateStack_CvLayout*>(cv)->off_0x5C_int32_t;
}

inline float GetPlateHeight(uint8_t* plate) {
    void* widget = plate + 0x28;
    auto fn = *reinterpret_cast<float (**)(void*)>(*reinterpret_cast<uintptr_t*>(widget) + 0x68);
    return fn(widget);
}

inline void AdvancePlateIter(PlateIter* it) {
    if (it->cur) {
        it->cur = it->cur->next;
    }
    while (!it->cur && it->bucket < it->end) {
        ++it->bucket;
        if (it->bucket < it->end) {
            it->cur = *it->bucket;
        }
    }
}

} // namespace

void Nameplate_StackLayoutPass() {
    if (*reinterpret_cast<const uint64_t*>(0x142BB6770) == 0) {
        return;
    }

    float overlapScale = GetCVarFloat(0x1431A5710);
    if (GetCVarInt(0x1431A56F8) != 1) {
        PlateIter it{};
        uint8_t ctx[8] = {};
        reinterpret_cast<FnIterInit>(0x14162A6E0)(ctx, &it);
        while (it.cur) {
            if (it.cur->plate[0x326] != 0) {
                *reinterpret_cast<float*>(it.cur->plate + 0x330) = 0.0f;
            }
            AdvancePlateIter(&it);
        }
        return;
    }

    uint8_t* plates[64] = {};
    size_t count = reinterpret_cast<FnGatherNameplates>(0x1416283B0)(plates);
    uint32_t sortedCount = 0;

    for (size_t i = 0; i < count; ++i) {
        uint8_t* cur = plates[i];
        for (uint32_t j = 0; j < sortedCount; ++j) {
            uint8_t* other = plates[j];
            float minX = reinterpret_cast<const UiNameplateStack_CurLayout*>(cur)->off_0x350_float;
            float otherMinX = reinterpret_cast<const UiNameplateStack_OtherLayout*>(other)->off_0x350_float;
            float maxX = reinterpret_cast<const UiNameplateStack_OtherLayout*>(other)->off_0x358_float;
            float curMaxX = reinterpret_cast<const UiNameplateStack_CurLayout*>(cur)->off_0x358_float;
            float loX = minX > otherMinX ? minX : otherMinX;
            float hiX = maxX < curMaxX ? maxX : curMaxX;
            if (loX >= hiX) {
                continue;
            }

            float minY = reinterpret_cast<const UiNameplateStack_OtherLayout*>(other)->off_0x354_float;
            float curMinY = reinterpret_cast<const UiNameplateStack_CurLayout*>(cur)->off_0x354_float;
            float maxY = reinterpret_cast<const UiNameplateStack_OtherLayout*>(other)->off_0x35C_float;
            float curMaxY = reinterpret_cast<const UiNameplateStack_CurLayout*>(cur)->off_0x35C_float;
            float loY = minY > curMinY ? minY : curMinY;
            float hiY = maxY < curMaxY ? maxY : curMaxY;
            if (loY >= hiY) {
                continue;
            }

            float otherH = GetPlateHeight(other) * reinterpret_cast<const UiNameplateStack_OtherLayout*>(other)->off_0x1C0_float;
            float curH = GetPlateHeight(cur) * reinterpret_cast<const UiNameplateStack_CurLayout*>(cur)->off_0x1C0_float;
            float otherBaseY = reinterpret_cast<const UiNameplateStack_OtherLayout*>(other)->off_0x330_float +
                               reinterpret_cast<const UiNameplateStack_OtherLayout*>(other)->off_0x348_float;
            float prevOff = reinterpret_cast<const UiNameplateStack_CurLayout*>(cur)->off_0x330_float;
            reinterpret_cast<UiNameplateStack_CurLayout*>(cur)->off_0x338_void = other;

            float newOff = (otherH + curH) * 0.5f * overlapScale + 0.001f +
                           otherBaseY - reinterpret_cast<const UiNameplateStack_CurLayout*>(cur)->off_0x348_float;
            reinterpret_cast<UiNameplateStack_CurLayout*>(cur)->off_0x330_float = newOff;
            float delta = newOff - prevOff;

            float* rect = reinterpret_cast<float*>(cur + 0x350);
            rect[1] += delta;
            rect[3] += delta;
        }

        float curTop = reinterpret_cast<const UiNameplateStack_CurLayout*>(cur)->off_0x348_float +
                       reinterpret_cast<const UiNameplateStack_CurLayout*>(cur)->off_0x330_float;
        uint32_t insertAt = sortedCount;
        for (uint32_t j = 0; j < sortedCount; ++j) {
            float otherTop = *reinterpret_cast<const float*>(plates[j] + 0x348) +
                             *reinterpret_cast<const float*>(plates[j] + 0x330);
            if (curTop < otherTop) {
                insertAt = j;
                break;
            }
        }
        if (insertAt < sortedCount) {
            std::memmove(&plates[insertAt + 1], &plates[insertAt],
                         (sortedCount - insertAt) * sizeof(uint8_t*));
        }
        plates[insertAt] = cur;
        ++sortedCount;
    }

    for (size_t i = count; i > 1; --i) {
        uint8_t* p = plates[i - 1];
        if (p && reinterpret_cast<const UiNameplateStack_PLayout*>(p)->off_0x340_int32_t == 0) {
            uint8_t* parent = reinterpret_cast<uint8_t*>(reinterpret_cast<UiNameplateStack_PLayout*>(p)->off_0x338_void);
            int32_t depth = 1;
            if (parent) {
                depth = reinterpret_cast<FnGetDepthScore>(0x1416279E0)(parent, 1);
            }
            int32_t curDepth = reinterpret_cast<const UiNameplateStack_PLayout*>(p)->off_0x340_int32_t;
            reinterpret_cast<UiNameplateStack_PLayout*>(p)->off_0x340_int32_t = curDepth >= depth ? curDepth : depth;
        }
    }

    for (size_t i = 0; i < count; ++i) {
        uint8_t* p = plates[i];
        uint8_t* parent = reinterpret_cast<uint8_t*>(reinterpret_cast<UiNameplateStack_PLayout*>(p)->off_0x338_void);
        if (parent) {
            int32_t curDepth = reinterpret_cast<const UiNameplateStack_PLayout*>(p)->off_0x340_int32_t;
            int32_t parDepth = reinterpret_cast<const UiNameplateStack_ParentLayout*>(parent)->off_0x340_int32_t;
            if (curDepth > 5 || parDepth == -1) {
                float factor = (curDepth > 5) ? 0.35f : 0.5f;
                float parentBase = reinterpret_cast<const UiNameplateStack_ParentLayout*>(parent)->off_0x348_float +
                                   reinterpret_cast<const UiNameplateStack_ParentLayout*>(parent)->off_0x330_float;
                float curH = GetPlateHeight(p) * reinterpret_cast<const UiNameplateStack_PLayout*>(p)->off_0x1C0_float;
                float parH = GetPlateHeight(parent) * reinterpret_cast<const UiNameplateStack_ParentLayout*>(parent)->off_0x1C0_float;
                float target = (curH + parH) * (factor * overlapScale) + parentBase -
                               reinterpret_cast<const UiNameplateStack_PLayout*>(p)->off_0x348_float;
                reinterpret_cast<UiNameplateStack_PLayout*>(p)->off_0x330_float = target > 0.0f ? target : 0.0f;
                reinterpret_cast<UiNameplateStack_PLayout*>(p)->off_0x340_int32_t = -1;
                continue;
            }
        }
        reinterpret_cast<UiNameplateStack_PLayout*>(p)->off_0x340_int32_t = 0;
    }
}

} // namespace wow
