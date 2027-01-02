#include "wow/ui.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_1401FF120(const void*); // 0x1401FF120
extern bool sub_1408C9EB0(void*, float*); // 0x1408C9EB0
extern void sub_1408E8DA0(void*); // 0x1408E8DA0
extern void* w98a_cur_target_guid_1409c5650(void* mgr); // 0x1409C6250
extern int32_t sub_1412978F0(const void*); // 0x1412978F0
extern uint32_t sub_1413E94D0(const void*); // 0x1413E94D0
extern int8_t sub_1413EA990(); // 0x1413EA990
extern void* sub_141485300(const uint8_t*, int32_t, const char*, uint32_t); // 0x141485300
extern void sub_141627D70(float*, float*, uint32_t, uint32_t, uint8_t); // 0x141627D70
extern void sub_141628090(uint32_t, float*, float*); // 0x141628090
extern void sub_142363720(void* a, void* b, uint32_t c, uint32_t d); // 0x142363720
extern uint8_t g_data_1425E7980[]; // 0x1425E7980
extern uint8_t g_data_142812420[]; // 0x142812420
extern uint8_t g_data_142D25320[]; // 0x142D25320
extern uint8_t g_data_1431F0720[]; // 0x1431F0720
extern uint8_t g_data_1432545F8[]; // 0x1432545F8
}


namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct NamePlateFrameObj {
    uint8_t pad00[0x300];
    uint8_t unitGuid[0x10];
    uint8_t pad310[0x24];
    float verticalOffset;
};
static_assert(offsetof(NamePlateFrameObj, unitGuid) == 0x300, "NamePlateFrameObj::unitGuid");
static_assert(offsetof(NamePlateFrameObj, verticalOffset) == 0x334, "NamePlateFrameObj::verticalOffset");

struct NamePlateUnitVtbl {
    uint8_t pad00[0xE8];
    uint8_t(__cdecl* isFriendly)(void*);
};

struct NamePlateUnitSub {
    NamePlateUnitVtbl* vtbl;
};

struct NamePlateUnit {
    uint8_t pad00[0x08];
    uint64_t guidLo;
    uint64_t guidHi;
    uint8_t pad18[0x1E8];
    NamePlateUnitSub* sub;
};
static_assert(offsetof(NamePlateUnit, guidLo) == 0x08, "NamePlateUnit::guidLo");
static_assert(offsetof(NamePlateUnit, sub) == 0x200, "NamePlateUnit::sub");

struct NamePlateRect {
    float minX;
    float minY;
    float maxX;
    float maxY;
};

}  // namespace

// 0x14189FB70 (99B) - NamePlateFrame_ScalarDtor
extern "C" NamePlateFrameObj* __cdecl NamePlateFrame_ScalarDtor(NamePlateFrameObj* self, uint32_t flags) {
    using BaseDtorFn = void(__cdecl*)(NamePlateFrameObj*);
    using PoolFreeFn = void(__cdecl*)(void*, NamePlateFrameObj*, uint32_t, uint32_t);
    using FreeFn = void(__cdecl*)(NamePlateFrameObj*, uint32_t);

    reinterpret_cast<BaseDtorFn>(&sub_1408E8DA0)(self);
    if ((flags & 1U) != 0U) {
        if ((flags & 4U) != 0U) {
            reinterpret_cast<FreeFn>(&sub_1401FF120)(self, 0x360U);
        } else if (self != nullptr) {
            reinterpret_cast<PoolFreeFn>(&sub_142363720)(
                reinterpret_cast<void*>(g_data_1431F0720), self, 0U, 0U);
        }
    }
    return self;
}

// 0x14189FBE0 (492B) - NamePlateFrame_ClampScreenOffset
extern "C" Vec3f* __cdecl NamePlateFrame_ClampScreenOffset(
    const NamePlateFrameObj* frame,
    Vec3f* outPos,
    const Vec3f* inPos) {
    using GetMaskFn = int8_t(__cdecl*)();
    using FindObjFn = const NamePlateUnit*(__cdecl*)(const uint8_t*, int32_t, const char*, uint32_t);
    using IsHiddenFn = int32_t(__cdecl*)(const NamePlateUnit*);
    using GetRectFn = uint8_t(__cdecl*)(void*, NamePlateRect*);
    using GetTargetGuidFn = const uint64_t*(__cdecl*)(void*);
    using GetScaleClassFn = uint32_t(__cdecl*)(const NamePlateUnit*);
    using GetSizeFn = void(__cdecl*)(uint32_t, float*, float*);
    using GetMarginsFn = void(__cdecl*)(float*, float*, uint32_t, uint32_t, uint8_t);

    const auto getMask = reinterpret_cast<GetMaskFn>(&sub_1413EA990);
    const auto findObj = reinterpret_cast<FindObjFn>(&sub_141485300);
    const auto isHidden = reinterpret_cast<IsHiddenFn>(&sub_1412978F0);
    const auto getRect = reinterpret_cast<GetRectFn>(&sub_1408C9EB0);
    const auto getTargetGuid = reinterpret_cast<GetTargetGuidFn>(&w98a_cur_target_guid_1409c5650);
    const auto getScaleClass = reinterpret_cast<GetScaleClassFn>(&sub_1413E94D0);
    const auto getSize = reinterpret_cast<GetSizeFn>(&sub_141628090);
    const auto getMargins = reinterpret_cast<GetMarginsFn>(&sub_141627D70);

    const float eps = *reinterpret_cast<const float*>(g_data_1425E7980);
    const char* fileTag = reinterpret_cast<const char*>(g_data_142812420);
    auto* const screenState = *reinterpret_cast<uint8_t* const*>(g_data_1432545F8);
    auto* const targetMgr = reinterpret_cast<void*>(g_data_142D25320);

    const float vOff = frame->verticalOffset;
    if (std::fabs(vOff) >= eps) {
        const NamePlateUnit* unit = findObj(frame->unitGuid, getMask(), fileTag, 0x12FU);
        if (isHidden(unit) == 0 && screenState != nullptr) {
            NamePlateRect rect{};
            if (getRect(screenState + 0x28, &rect) != 0U) {
                const uint64_t* targetGuid = getTargetGuid(targetMgr);
                const bool isTarget = (targetGuid[0] == unit->guidLo && targetGuid[1] == unit->guidHi);
                const uint8_t isFriend = unit->sub->vtbl->isFriendly(unit->sub);
                float width = 0.0f;
                float height = 0.0f;
                getSize(getScaleClass(unit), &width, &height);
                const float halfH = height * 0.5f;
                float topMargin = 0.0f;
                float botMargin = 0.0f;
                getMargins(&topMargin, &botMargin, 0U, isFriend, isTarget ? 1U : 0U);

                const float spanY = rect.maxY - rect.minY;
                const float clampedY = vOff + inPos->y;
                const float minY = spanY * botMargin + halfH;
                const float maxY = (spanY - spanY * topMargin) - halfH;

                outPos->x = inPos->x;
                outPos->z = inPos->z;
                if (isTarget) {
                    float y = (clampedY < minY) ? minY : clampedY;
                    outPos->y = (y < maxY) ? y : maxY;
                } else {
                    outPos->y = (clampedY <= maxY) ? clampedY : maxY;
                }
                return outPos;
            }
        }
    }

    *outPos = *inPos;
    return outPos;
}
