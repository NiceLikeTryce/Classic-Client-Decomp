#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

struct Quat {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Quat) == 0x10, "Quat size");

using GetBaseQuatFn = Quat* (*)(const void* base, Quat* out);
using GetU32Fn = uint32_t (*)(const void* rec);
using QuatSlerpFn = Quat* (*)(Quat* out, float t, const void* a, const void* b);

const auto fn_getBaseQuat = reinterpret_cast<GetBaseQuatFn>(0x14118F250ULL);
const auto fn_getKeyTime = reinterpret_cast<GetU32Fn>(0x141352940ULL);
const auto fn_getEndTime = reinterpret_cast<GetU32Fn>(0x141352EA0ULL);
const auto fn_quatSlerp = reinterpret_cast<QuatSlerpFn>(0x1415A3F50ULL);

inline uint32_t GetNextEndTime(uint8_t* track, const uint8_t* nextKey) {
    uint32_t t = fn_getKeyTime(nextKey + 0x10);
    if (t == 0 && reinterpret_cast<const UnitAnimQuat_TrackLayout*>(track)->off_0x68_uint64_t != 0) {
        uint64_t n = reinterpret_cast<const UnitAnimQuat_TrackLayout*>(track)->off_0x68_uint64_t;
        const uint8_t* const* keys = *reinterpret_cast<const uint8_t* const* const*>(track + 0x60);
        return fn_getEndTime(keys[n - 1] + 0x0C);
    }
    return t;
}

} // namespace

// 0x14135ACF0 (844B) - UnitAnim_EvalQuatTrack
Quat* UnitAnim_EvalQuatTrack(uint8_t* track, Quat* out, uint32_t timeMs) {
    uint64_t count = reinterpret_cast<const UnitAnimQuat_TrackLayout*>(track)->off_0x88_uint64_t;
    if (count <= 1) {
        return fn_getBaseQuat(reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitAnimQuat_TrackLayout*>(track)->off_0x8_void) + 0x190, out);
    }
    const uint8_t* const* keys = *reinterpret_cast<const uint8_t* const* const*>(track + 0x80);
    if (timeMs >= fn_getKeyTime(keys[count - 1] + 0x10)) {
        return fn_getBaseQuat(reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitAnimQuat_TrackLayout*>(track)->off_0x8_void) + 0x190, out);
    }
    uint32_t idx = reinterpret_cast<const UnitAnimQuat_TrackLayout*>(track)->off_0x98_uint32_t;
    uint32_t nextIdx = (idx + 1 == count) ? 0u : (idx + 1u);
    const uint8_t* curKey = keys[idx];
    const uint8_t* nxtKey = keys[nextIdx];
    uint32_t endTime = GetNextEndTime(track, nxtKey);
    while (true) {
        uint32_t startTime = fn_getKeyTime(curKey + 0x10);
        if (timeMs < startTime || timeMs < endTime) {
            break;
        }
        idx = nextIdx;
        reinterpret_cast<UnitAnimQuat_TrackLayout*>(track)->off_0x98_uint32_t = idx;
        nextIdx = (idx + 1 == count) ? 0u : (idx + 1u);
        curKey = keys[idx];
        nxtKey = keys[nextIdx];
        endTime = GetNextEndTime(track, nxtKey);
    }
    uint32_t t0 = fn_getKeyTime(curKey + 0x10);
    uint32_t t1 = fn_getKeyTime(nxtKey + 0x10);
    float frac = static_cast<float>(timeMs - t0) / static_cast<float>(t1 - t0);
    Quat seg{};
    fn_quatSlerp(&seg, frac, curKey, nxtKey);
    const uint8_t* unit = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitAnimQuat_TrackLayout*>(track)->off_0x8_void);
    const uint8_t* sub = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitAnimQuat_UnitLayout*>(unit)->off_0x180_void);
    float bx = reinterpret_cast<const UnitAnimQuat_SubLayout*>(sub)->off_0x28_float;
    float by = reinterpret_cast<const UnitAnimQuat_SubLayout*>(sub)->off_0x2C_float;
    float bz = reinterpret_cast<const UnitAnimQuat_SubLayout*>(sub)->off_0x30_float;
    float bw = reinterpret_cast<const UnitAnimQuat_SubLayout*>(sub)->off_0x34_float;

    out->x = seg.x * bw + bx * seg.w + seg.y * bz - by * seg.z;
    out->y = seg.w * by + bw * seg.y + seg.z * bx - bz * seg.x;
    out->z = bz * seg.w + bw * seg.z + by * seg.x - bx * seg.y;
    out->w = bw * seg.w - bx * seg.x - seg.y * by - seg.z * bz;
    return out;
}

} // namespace wow
