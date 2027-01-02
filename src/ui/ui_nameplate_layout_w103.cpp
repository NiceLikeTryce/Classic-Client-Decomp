#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct PlateIter {
    uint8_t* node;
    uint8_t** bucket;
    uint8_t** end;
};

struct PlateDim {
    float w;
    float h;
    uint8_t pad[0x14];
};
static_assert(sizeof(PlateDim) == 0x1C, "PlateDim size");

using BeginIterFn = void (*)(void* map, PlateIter* out);
using GetTimeByteFn = uint8_t (*)();
using FindUnitFn = uint8_t* (*)(const void* guid, int32_t flag, const char* file, int32_t line);
using GetTargetGuidFn = const uint8_t* (*)(void* cache);
using IsFriendlyFn = int32_t (*)(uint8_t* unit);
using GetUnitScaleIdxFn = int32_t (*)(uint8_t* unit);
using SortPlatesFn = void (*)(void* begin, void* end, uint64_t count, void* cmp);

const auto fn_beginIter = reinterpret_cast<BeginIterFn>(0x14162A6E0ULL);
const auto fn_getTimeByte = reinterpret_cast<GetTimeByteFn>(0x1413EA990ULL);
const auto fn_findUnit = reinterpret_cast<FindUnitFn>(0x141485300ULL);
const auto fn_getTarget = reinterpret_cast<GetTargetGuidFn>(0x1409C6250ULL);
const auto fn_isFriendly = reinterpret_cast<IsFriendlyFn>(0x1412978F0ULL);
const auto fn_getScaleIdx = reinterpret_cast<GetUnitScaleIdxFn>(0x1413E94D0ULL);
const auto fn_sortPlates = reinterpret_cast<SortPlatesFn>(0x14085D300ULL);

static void* const g_targetCache = reinterpret_cast<void*>(0x142D25320ULL);
static const PlateDim* const g_plateDims = reinterpret_cast<const PlateDim*>(0x1431A5680ULL);
static void* const g_plateCmp = reinterpret_cast<void*>(0x141629B00ULL);
static const char* const g_npFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\NamePlateManager.cpp";

inline float CVarF(uintptr_t addr) {
    return *reinterpret_cast<const float*>(*reinterpret_cast<const uint8_t* const*>(addr) + 0x58);
}

} // namespace

// 0x1416283B0 (932B) - NamePlateManager_CollectVisible
uint64_t NamePlateManager_CollectVisible(void* map, uint8_t** outArr) {
    float scaleX = CVarF(0x1431A5708ULL);
    float scaleY = CVarF(0x1431A5710ULL);
    PlateIter it{};
    fn_beginIter(map, &it);
    uint64_t outCount = 0;

    while (it.node) {
        uint8_t* plate = *reinterpret_cast<uint8_t**>(it.node + 0x18);
        if (plate[0x326] != 0) {
            uint8_t* unit = fn_findUnit(it.node + 8, static_cast<int8_t>(fn_getTimeByte()), g_npFile, 0x35F);
            const uint8_t* tgt = fn_getTarget(g_targetCache);
            bool isTarget = (std::memcmp(tgt, unit + 8, 16) == 0);
            int32_t friendly = fn_isFriendly(unit);
            void* sub = *reinterpret_cast<void**>(unit + 0x200);
            uint8_t isBoss = reinterpret_cast<uint8_t (*)(void*)>((*reinterpret_cast<void***>(sub))[0xE8 / 8])(sub);

            float wx = 0.0f;
            float hy = 0.0f;
            if (friendly) {
                hy = wx = CVarF(0x1431A5790ULL);
            } else {
                hy = CVarF(0x1431A5718ULL);
                if (isTarget) {
                    hy *= CVarF(0x1431A5770ULL);
                    wx = hy;
                } else {
                    wx = hy * CVarF(0x1431A5728ULL);
                    hy *= CVarF(0x1431A5730ULL);
                }
            }
            if (isBoss) {
                float bm = CVarF(0x1431A5720ULL);
                wx *= bm;
                hy *= bm;
            }
            int32_t idx = fn_getScaleIdx(unit);
            float cx = *reinterpret_cast<const float*>(plate + 0x344);
            float cy = *reinterpret_cast<const float*>(plate + 0x348);
            const PlateDim& dim = g_plateDims[idx];
            float halfW = (dim.w * hy * 0.4f + dim.w * wx * 0.1f) * scaleX;
            float halfH = (dim.h * hy * 0.4f + dim.h * wx * 0.1f) * scaleY;

            *reinterpret_cast<uint32_t*>(plate + 0x330) = 0;
            *reinterpret_cast<uint64_t*>(plate + 0x338) = 0;
            *reinterpret_cast<uint32_t*>(plate + 0x340) = 0;

            float* rect = reinterpret_cast<float*>(plate + 0x350);
            rect[0] = cy + halfH;
            rect[1] = cx - halfW;
            rect[2] = cy - halfH;
            rect[3] = cx + halfW;
            outArr[outCount++] = plate;
        }
        it.node = *reinterpret_cast<uint8_t**>(it.node);
        while (!it.node && ++it.bucket < it.end) {
            it.node = *it.bucket;
        }
    }
    fn_sortPlates(outArr, outArr + outCount, outCount, g_plateCmp);
    return outCount;
}

} // namespace wow
