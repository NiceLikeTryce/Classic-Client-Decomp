#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

using ResolveObjFn = uint64_t (*)(uint64_t, int64_t, const char*, int64_t);
using CheckMoveFlagFn = uint8_t (*)(uint64_t, uint32_t);
using GetMovePosFn = void (*)(uint64_t, float*);
using GrowListFn = uint8_t (*)(uint64_t);
using GetMoveVelFn = void (*)(uint64_t, int32_t, void*, float*);

const auto fn_resolveObj = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
const auto fn_checkMoveFlag = reinterpret_cast<CheckMoveFlagFn>(0x141192F00ULL);
const auto fn_getMovePos = reinterpret_cast<GetMovePosFn>(0x141192770ULL);
const auto fn_isMoving = reinterpret_cast<GrowListFn>(0x14026E400ULL);
const auto fn_getMoveVel = reinterpret_cast<GetMoveVelFn>(0x141192740ULL);

static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);
static const char* const kSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitSteering.cpp";

} // namespace

// 0x141398B30 (1661B) - UnitSteeringComputeAvoidance
uint8_t __fastcall UnitSteeringComputeAvoidance(
    uint64_t unit, uint64_t obs, const float* pos, const float* dir,
    float lookAhead, int32_t nowMs, float* outSteer, float* outSlow) {
    *outSlow = 0.0f;
    if (!*reinterpret_cast<const uint64_t*>(obs + 8) && !*reinterpret_cast<const uint64_t*>(obs + 16)) {
        return 0;
    }

    uint64_t other = fn_resolveObj(obs + 8, 1, kSrcPath, 300);
    if (!other) return 0;

    auto* vtbl = *reinterpret_cast<uint64_t* const*>(other);
    float otherRadius = 0.0f;
    if (!reinterpret_cast<uint8_t (*)(uint64_t, float*)>(vtbl[92])(other, &otherRadius)) {
        return 0;
    }

    float selfRadius = *reinterpret_cast<const float*>(obs);
    if (selfRadius < 1.0f) selfRadius = 1.0f;
    *reinterpret_cast<int32_t*>(obs + 36) = nowMs;

    float oPos[3]{};
    reinterpret_cast<void (*)(uint64_t, float*)>(vtbl[56])(other, oPos);

    float dx = oPos[0] - pos[0];
    float dy = oPos[1] - pos[1];
    float dz = oPos[2] - pos[2];
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);

    bool hit = false;
    float slow = 0.0f;

    if (lookAhead > (dist - otherRadius - selfRadius)) {
        float proj = dir[0] * dx + dir[1] * dy + dir[2] * dz;
        if (proj > 0.0f && (proj - otherRadius) < (selfRadius + lookAhead)) {
            float px = pos[0] + dir[0] * proj - oPos[0];
            float py = pos[1] + dir[1] * proj - oPos[1];
            float pz = pos[2] + dir[2] * proj - oPos[2];
            float sumR = selfRadius + otherRadius;
            if (px * px + py * py + pz * pz < sumR * sumR) {
                hit = true;
                if (!fn_checkMoveFlag(unit + 5600, 4096)) {
                    float anchor[3]{};
                    fn_getMovePos(unit + 5600, anchor);
                    float ax = anchor[0] - oPos[0];
                    float ay = anchor[1] - oPos[1];
                    float az = anchor[2] - oPos[2];
                    float ad2 = ax * ax + ay * ay + az * az;
                    float thresh = (otherRadius + 0.75f) * (otherRadius + 0.75f);
                    if (ad2 < thresh * thresh) {
                        if (ad2 < 0.010000001f) return 0;
                        if (dist > 0.0f) {
                            float inv = 1.0f / std::sqrt(ad2);
                            float dot = (ax * inv) * dx + (ay * inv) * dy + (az * inv) * dz;
                            if (dot < 0.0f && (-dot / dist) > 0.70710677f) return 0;
                        }
                    }
                }
            }
        }
    }

    if (!hit) return 0;

    int32_t side = ((dy * dir[0] - dx * dir[1]) > 0.0f) ? 1 : 0;
    if (g_typeFlags[*reinterpret_cast<const uint8_t*>(other + 32)] & 8u) {
        if (fn_isMoving(other + 384)) {
            uint8_t zero[12]{};
            float vel[3]{};
            fn_getMoveVel(other + 5600, 500, zero, vel);
            float align = vel[0] * dir[0] + vel[1] * dir[1] + vel[2] * dir[2];
            if (align >= 0.0f) {
                if (align > 0.0f) hit = false;
                slow = align < 0.80000001f ? align : 0.80000001f;
            }
            *outSlow = slow;
        }
        uint64_t follow = *reinterpret_cast<const uint64_t*>(other + 6784);
        if (follow) {
            const uint64_t* uGuid = *reinterpret_cast<const uint64_t* const*>(unit + 16);
            const uint64_t* oGuid = *reinterpret_cast<const uint64_t* const*>(other + 16);
            if (uGuid[0] == *reinterpret_cast<const uint64_t*>(follow + 8) &&
                uGuid[1] == *reinterpret_cast<const uint64_t*>(follow + 16) &&
                (uGuid[1] < oGuid[1] || (uGuid[1] == oGuid[1] && uGuid[0] < oGuid[0])) &&
                *reinterpret_cast<const int32_t*>(follow + 28) != side) {
                side = *reinterpret_cast<const int32_t*>(follow + 28);
                *reinterpret_cast<int32_t*>(obs + 32) = 0;
            }
        }
        if (!hit) return 0;
    }

    int32_t curSide = *reinterpret_cast<const int32_t*>(obs + 28);
    int32_t lastTime = *reinterpret_cast<const int32_t*>(obs + 32);
    if (curSide != side && (lastTime == 0 || (nowMs - lastTime - 500) >= 0)) {
        curSide = side;
        *reinterpret_cast<int32_t*>(obs + 28) = side;
        *reinterpret_cast<int32_t*>(obs + 32) = nowMs;
    }

    float s = (dist <= otherRadius) ? 0.93969262f : (otherRadius / dist);
    if (!curSide) s = -s;
    float c = std::sqrt(1.0f - s * s);

    float rx = dx * c + dy * s;
    float ry = dy * c - dx * s;
    outSteer[0] = rx;
    outSteer[1] = ry;
    outSteer[2] = 0.0f;

    float tx = (pos[0] + rx) - oPos[0];
    float ty = (pos[1] + ry) - oPos[1];
    float tLen = std::sqrt(tx * tx + ty * ty);
    if (tLen > 0.0099999998f) {
        float push = selfRadius + otherRadius;
        float inv = 1.0f / tLen;
        outSteer[0] = ((tx * inv) * push + oPos[0]) - pos[0];
        outSteer[1] = ((ty * inv) * push + oPos[1]) - pos[1];
        outSteer[2] = oPos[2] - pos[2];
    }
    return 1;
}

} // namespace wow
