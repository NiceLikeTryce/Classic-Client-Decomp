#include "wow/input.h"
#include <cmath>
#include <cstdint>

// 0x14029F0D0 (1857B) - InputCameraOrbitStep
void __fastcall InputCameraOrbitStep(
    uint64_t state,
    float rx, float ry, float rz,
    float tx, float ty, float tz,
    float targetDist,
    float dt) {
    uint64_t cfg = *reinterpret_cast<const uint64_t*>(state + 64);
    if (!cfg) return;

    auto quatNorm = reinterpret_cast<void(__fastcall*)(float*)>(0x14029D790ULL);
    auto quatMul  = reinterpret_cast<void(__fastcall*)(float*, const float*)>(0x14029A6F0ULL);
    auto quatRot  = reinterpret_cast<void(__fastcall*)(float*, const float*)>(0x14029A830ULL);

    float minDist = *reinterpret_cast<const float*>(cfg + 60);
    float dLo = *reinterpret_cast<const float*>(cfg + 64);
    float sLo = *reinterpret_cast<const float*>(cfg + 68);
    float sHi = *reinterpret_cast<const float*>(cfg + 72);
    float rotScale = *reinterpret_cast<const float*>(cfg + 76);
    float speedScale = *reinterpret_cast<const float*>(cfg + 80);
    float speedFloor = *reinterpret_cast<const float*>(cfg + 84);
    float minSpeed = *reinterpret_cast<const float*>(cfg + 88);

    float rotLen = std::sqrt(rx * rx + ry * ry + rz * rz) * 0.017453294f;
    float qDelta[4] = { std::cos((rotLen * dt) * 0.5f), rx, ry, rz };
    quatNorm(qDelta);
    quatMul(reinterpret_cast<float*>(state), qDelta);

    float qInv[4] = { qDelta[0], -qDelta[1], -qDelta[2], -qDelta[3] };
    float tLen = std::sqrt(tx * tx + ty * ty + tz * tz);
    float* curOff = reinterpret_cast<float*>(state + 28);
    float* qCur = reinterpret_cast<float*>(state);
    float* outPos = reinterpret_cast<float*>(state + 16);

    if (tLen <= 0.0f) {
        quatRot(curOff, qInv);
        outPos[0] = curOff[0];
        outPos[1] = curOff[1];
        outPos[2] = curOff[2];
        quatNorm(qCur);
        return;
    }

    float invTLen = 1.0f / tLen;
    float dir[3] = { tx * invTLen, ty * invTLen, tz * invTLen };
    float* smoothPos = reinterpret_cast<float*>(state + 40);
    quatRot(smoothPos, qInv);

    float dampTime = *reinterpret_cast<const float*>(state + 56);
    float decay = (dampTime > 0.0f) ? std::exp2(-(dt / dampTime)) : 0.0f;
    float prevRad = *reinterpret_cast<const float*>(state + 52) * decay;
    float curRad = std::sqrt((tx - smoothPos[0]) * (tx - smoothPos[0]) +
                             (ty - smoothPos[1]) * (ty - smoothPos[1]) +
                             (tz - smoothPos[2]) * (tz - smoothPos[2]));
    float maxRad = std::fmax(curRad, prevRad);
    *reinterpret_cast<float*>(state + 52) = maxRad;

    smoothPos[0] = (smoothPos[0] - tx) * decay + tx;
    smoothPos[1] = (smoothPos[1] - ty) * decay + ty;
    smoothPos[2] = (smoothPos[2] - tz) * decay + tz;

    quatRot(curOff, qInv);

    float goal[3] = { -(dir[0] * targetDist), -(dir[1] * targetDist), -(dir[2] * targetDist) };
    float dx = goal[0] - curOff[0], dy = goal[1] - curOff[1], dz = goal[2] - curOff[2];
    float distSq = dx * dx + dy * dy + dz * dz;
    float dist = std::sqrt(distSq);
    if (dist != 0.0f) {
        float invD = 1.0f / dist;
        dx *= invD; dy *= invD; dz *= invD;
    }

    float speed = sHi;
    if (dLo >= minDist) {
        if (maxRad < minDist) speed = sLo;
    } else {
        float u = (maxRad - dLo) / (minDist - dLo);
        if (u > 1.0f) u = 1.0f;
        else if (u < 0.0f) u = 0.0f;
        speed = (sHi - sLo) * u + sLo;
    }

    float minSpd = std::fmax(rotLen * rotScale, minSpeed);
    if (speed > minSpd) {
        float u = 1.0f;
        if (speedScale >= speedFloor) {
            if (dist < speedFloor) u = 0.0f;
        } else {
            float raw = (dist - speedScale) / (speedFloor - speedScale);
            if (raw <= 1.0f) u = std::fmax(raw, 0.0f);
        }
        speed = (speed - minSpd) * u + minSpd;
    }

    float mx = dx * speed * dt, my = dy * speed * dt, mz = dz * speed * dt;
    if (mx * mx + my * my + mz * mz >= distSq) {
        curOff[0] = goal[0]; curOff[1] = goal[1]; curOff[2] = goal[2];
    } else {
        curOff[0] += mx; curOff[1] += my; curOff[2] += mz;
    }

    float normVec[3] = { curOff[0], curOff[1], curOff[2] };
    float nLen = std::sqrt(normVec[0] * normVec[0] + normVec[1] * normVec[1] + normVec[2] * normVec[2]);
    if (nLen != 0.0f) {
        float invN = 1.0f / nLen;
        normVec[0] *= invN; normVec[1] *= invN; normVec[2] *= invN;
    }
    float conj[4] = { qCur[0], -qCur[1], -qCur[2], -qCur[3] };
    quatRot(normVec, conj);
    float cosA = -normVec[1];
    if (cosA > 1.0f) cosA = 1.0f;
    else if (cosA < -1.0f) cosA = -1.0f;
    float qAlign[4] = { std::cos(std::acos(cosA) * 0.5f), -normVec[2], 0.0f, normVec[0] };
    quatNorm(qAlign);
    quatMul(qAlign, qCur);
    qCur[0] = qAlign[0]; qCur[1] = qAlign[1]; qCur[2] = qAlign[2]; qCur[3] = qAlign[3];

    outPos[0] = tx + curOff[0];
    outPos[1] = ty + curOff[1];
    outPos[2] = tz + curOff[2];
    quatNorm(qCur);
}
