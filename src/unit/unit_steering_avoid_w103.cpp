#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

using LookupObjFn = uint8_t* (*)(const void*, int32_t, const char*, int32_t);
using HasFlagFn = uint8_t (*)(uint8_t*, uint32_t);
using GetVecFn = void (*)(uint8_t*, float*);
using CheckSubFn = uint8_t (*)(uint8_t*);
using GetVelFn = void (*)(uint8_t*, uint32_t, float*, float*);

const auto fn_lookupObj = reinterpret_cast<LookupObjFn>(0x141485370ULL);
const auto fn_hasFlag = reinterpret_cast<HasFlagFn>(0x141192F00ULL);
const auto fn_getGoal = reinterpret_cast<GetVecFn>(0x141192770ULL);
const auto fn_checkSub = reinterpret_cast<CheckSubFn>(0x14026E400ULL);
const auto fn_getVel = reinterpret_cast<GetVelFn>(0x141192740ULL);

static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);
static const char* const kSteerSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitSteering.cpp";

} // namespace

// 0x141399730 (1661B) - UnitComputeObstacleAvoidance
uint8_t UnitComputeObstacleAvoidance(
    uint8_t* unit, uint8_t* obs, const float* startPos, const float* dir,
    int32_t nowMs, float* outDir, float* outWeight) {
    *outWeight = 0.0f;
    const auto* g = reinterpret_cast<const uint64_t*>(obs + 8);
    if (!g[0] && !g[1]) return 0;

    uint8_t* other = fn_lookupObj(g, 1, kSteerSrc, 0x12C);
    if (!other) return 0;

    float otherRadius = 0.0f;
    auto canCollide = reinterpret_cast<uint8_t (*)(uint8_t*, float*)>((*reinterpret_cast<void***>(other))[0x2E0 / 8]);
    if (!canCollide(other, &otherRadius)) return 0;

    reinterpret_cast<UnitSteeringAvoid_ObsLayout*>(obs)->off_0x24_int32_t = nowMs;
    float myRadius = *reinterpret_cast<const float*>(obs);
    if (myRadius < 1.0f) myRadius = 1.0f;

    float oPos[4]{};
    auto getPos = reinterpret_cast<void (*)(uint8_t*, float*)>((*reinterpret_cast<void***>(other))[0x1C0 / 8]);
    getPos(other, oPos);

    float dx = oPos[0] - startPos[0];
    float dy = oPos[1] - startPos[1];
    float dz = oPos[2] - startPos[2];
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    float lookAhead = *outWeight;
    bool hit = false;

    if (lookAhead > dist - otherRadius - myRadius) {
        float proj = dx * dir[0] + dy * dir[1] + dz * dir[2];
        if (proj > 0.0f && (proj - otherRadius) < (myRadius + lookAhead)) {
            float cx = startPos[0] + dir[0] * proj - oPos[0];
            float cy = startPos[1] + dir[1] * proj - oPos[1];
            float cz = startPos[2] + dir[2] * proj - oPos[2];
            float sumR = myRadius + otherRadius;
            if (cx * cx + cy * cy + cz * cz < sumR * sumR) {
                hit = true;
                if (!fn_hasFlag(unit + 0x15E0, 0x1000)) {
                    float goal[4]{};
                    fn_getGoal(unit + 0x15E0, goal);
                    float gx = goal[0] - oPos[0];
                    float gy = goal[1] - oPos[1];
                    float gz = goal[2] - oPos[2];
                    float gLenSq = gx * gx + gy * gy + gz * gz;
                    float maxR = otherRadius + 0.75f;
                    if (gLenSq < maxR * maxR * maxR * maxR) {
                        if (gLenSq < 0.01f) {
                            hit = false;
                        } else if (dist > 0.0f) {
                            float inv = 1.0f / std::sqrt(gLenSq);
                            float dot = (gx * dx + gy * dy + gz * dz) * inv;
                            if (dot < 0.0f && (-dot / dist) > 0.70710678f) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }

    if (!hit) return 0;

    int32_t side = (dy * dir[0] - dx * dir[1] > 0.0f) ? 1 : 0;
    if (((g_typeFlags[other[0x20]] >> 3) & 1u) && fn_checkSub(other + 0x180)) {
        float vel[4]{}, unused[4]{};
        fn_getVel(other + 0x15E0, 500, unused, vel);
        float vdot = vel[0] * dir[0] + vel[1] * dir[1] + vel[2] * dir[2];
        if (vdot > 0.0f) hit = false;
    }

    *outWeight = (0.0f < 0.8f) ? 0.0f : 0.8f;

    if (uint8_t* target = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitSteeringAvoid_OtherLayout*>(other)->off_0x1A80_void)) {
        const auto* tg = reinterpret_cast<uint64_t*>(reinterpret_cast<const UnitSteeringAvoid_UnitLayout*>(unit)->off_0x10_void);
        const auto* og = reinterpret_cast<uint64_t*>(reinterpret_cast<const UnitSteeringAvoid_OtherLayout*>(other)->off_0x10_void);
        if (tg[0] == reinterpret_cast<const UnitSteeringAvoid_TargetLayout*>(target)->off_0x8_uint64_t &&
            tg[1] == reinterpret_cast<const UnitSteeringAvoid_TargetLayout*>(target)->off_0x10_uint64_t &&
            (tg[1] < og[1] || (tg[1] == og[1] && tg[0] < og[0]))) {
            int32_t forced = reinterpret_cast<const UnitSteeringAvoid_TargetLayout*>(target)->off_0x1C_int32_t;
            if (forced != side) {
                side = forced;
                reinterpret_cast<UnitSteeringAvoid_ObsLayout*>(obs)->off_0x20_int32_t = 0;
            }
        }
    }

    if (!hit) return 0;
    int32_t prevSide = reinterpret_cast<const UnitSteeringAvoid_ObsLayout*>(obs)->off_0x1C_int32_t;
    int32_t lastSwap = reinterpret_cast<const UnitSteeringAvoid_ObsLayout*>(obs)->off_0x20_int32_t;
    if (prevSide != side || lastSwap == 0 || (nowMs - lastSwap) >= 500) {
        reinterpret_cast<UnitSteeringAvoid_ObsLayout*>(obs)->off_0x20_int32_t = nowMs;
        reinterpret_cast<UnitSteeringAvoid_ObsLayout*>(obs)->off_0x1C_int32_t = side;
        prevSide = side;
    }

    float s = (dist > otherRadius) ? (otherRadius / dist) : 0.93969262f;
    if (prevSide == 0) s = -s;
    float c = std::sqrt(1.0f - s * s);
    float rx = dx * c + dy * s;
    float ry = dy * c - dx * s;
    outDir[0] = rx;
    outDir[1] = ry;
    outDir[2] = 0.0f;

    float tx = startPos[0] + rx - oPos[0];
    float ty = startPos[1] + ry - oPos[1];
    float tLen = std::sqrt(tx * tx + ty * ty);
    if (tLen > 0.01f) {
        float inv = (myRadius + otherRadius) / tLen;
        outDir[0] = oPos[0] + tx * inv - startPos[0];
        outDir[1] = oPos[1] + ty * inv - startPos[1];
        outDir[2] = oPos[2] - startPos[2];
    }
    return 1;
}

} // namespace wow
