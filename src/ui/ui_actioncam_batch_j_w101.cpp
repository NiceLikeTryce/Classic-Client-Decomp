#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101uj_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline float w101uj_clamp01(float v) {
    if (v < 0.0f) return 0.0f;
    return (v > 1.0f) ? 1.0f : v;
}

} // namespace

// 0x141A39270 (1933B) - CameraActionCamUpdateTargetFocus
void CameraActionCamUpdateTargetFocus(std::uintptr_t cam, const float* playerPos, const float* pivotPos) {
    auto getPlayer = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, const float*)>(0x1412696F0ULL);
    auto isEnemyFocusOn = reinterpret_cast<std::uint8_t (*)(std::uintptr_t)>(0x14195FAF0ULL);
    auto isFriendFocusOn = reinterpret_cast<std::uint8_t (*)(std::uintptr_t)>(0x14195FA00ULL);
    auto getTargetGuid = reinterpret_cast<const std::uint64_t* (*)(void*)>(0x1409C61D0ULL);
    auto getFocusGuid = reinterpret_cast<const std::uint64_t* (*)(void*)>(0x1409C6250ULL);
    auto getObjMask = reinterpret_cast<std::uint8_t (*)()>(0x14020B5A0ULL);
    auto lookupObj = reinterpret_cast<std::uintptr_t (*)(const void*, std::uint32_t, const char*, std::int64_t)>(0x141485300ULL);
    auto lookupUnit = reinterpret_cast<std::uintptr_t (*)(const void*, std::int64_t, const char*, std::int64_t)>(0x141485370ULL);
    auto isFriendly = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uintptr_t, std::int64_t)>(0x1412B7E20ULL);
    auto getFrameDt = reinterpret_cast<double (*)()>(0x14097B710ULL);
    auto matToEuler = reinterpret_cast<void (*)(const void*, float*, float*, void*)>(0x1415A2F20ULL);
    auto dampAngles = reinterpret_cast<void (*)(std::uintptr_t, const void*, std::int64_t, std::int32_t, std::int32_t)>(0x141597FC0ULL);
    auto eulerToMat = reinterpret_cast<void (*)(void*, std::int64_t, std::int64_t)>(0x1415A1480ULL);
    auto applyCamMat = reinterpret_cast<void (*)(std::uintptr_t, const void*)>(0x141956540ULL);
    auto isUnitObj = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uint8_t)>(0x1412978A0ULL);
    auto getUnitHeight = reinterpret_cast<double (*)(std::uintptr_t, std::int64_t)>(0x1413E82B0ULL);
    auto normalizeVec = reinterpret_cast<void (*)(float*)>(0x14159B1A0ULL);
    auto wrapAngle = reinterpret_cast<double (*)()>(0x141599710ULL);
    auto lookDirToMat = reinterpret_cast<void (*)(void*, const float*, std::int64_t, std::int64_t)>(0x1415A1610ULL);
    auto getEnemyWeights = reinterpret_cast<void (*)(std::uintptr_t, float*, float*)>(0x14195F400ULL);
    auto getFriendWeights = reinterpret_cast<void (*)(std::uintptr_t, float*, float*)>(0x14195F180ULL);

    static const char kSrcFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\CameraActionCam.cpp";

    std::uintptr_t player = getPlayer(cam, playerPos);
    std::uint64_t prevGuid[2];
    std::memcpy(prevGuid, reinterpret_cast<const void*>(cam + 896), 16);
    bool wasActive = (w101uj_at<std::uint32_t>(cam, 168) & 0x40000000U) != 0;

    std::uint64_t curGuid[2]{0, 0};
    bool isEnemy = false;
    std::uintptr_t targetObj = 0;

    if (player) {
        void* tracker = reinterpret_cast<void*>(0x142D25320ULL);
        if (isEnemyFocusOn(cam) && (getTargetGuid(tracker)[1] >> 58) != 0) {
            isEnemy = true;
            const std::uint64_t* g = getTargetGuid(tracker);
            curGuid[0] = g[0];
            curGuid[1] = g[1];
            targetObj = lookupObj(curGuid, getObjMask(), kSrcFile, 475);
        } else if (isFriendFocusOn(cam) && (getFocusGuid(tracker)[1] >> 58) != 0) {
            const std::uint64_t* g = getFocusGuid(tracker);
            curGuid[0] = g[0];
            curGuid[1] = g[1];
            std::uintptr_t u = lookupUnit(curGuid, 8, kSrcFile, 480);
            if (u && isFriendly(player, u, 0)) {
                targetObj = w101uj_at<std::uintptr_t>(u, 8);
            }
            isEnemy = false;
        }
    }

    if (!wasActive && !targetObj) {
        return;
    }

    double hVal = getFrameDt();
    float goalAngles[2]{0.0f, 0.0f};
    float camYaw = 0.0f;
    float camPitch = 0.0f;
    std::int32_t camRoll = 0;
    matToEuler(reinterpret_cast<const void*>(cam + 28), &camYaw, &camPitch, &camRoll);

    if (targetObj) {
        w101uj_at<std::uint32_t>(cam, 168) |= 0x40000000U;
        if (isUnitObj(targetObj, 4)) {
            hVal = getUnitHeight(targetObj, 0);
        } else {
            std::uintptr_t mover = w101uj_at<std::uintptr_t>(targetObj, 48);
            auto getHeightFn = reinterpret_cast<double (*)(std::uintptr_t)>(
                *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(mover) + 112));
            hVal = getHeightFn(mover);
        }

        std::uintptr_t mover = w101uj_at<std::uintptr_t>(targetObj, 48);
        auto getPosFn = reinterpret_cast<void (*)(std::uintptr_t, float*)>(
            *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(mover) + 8));
        float tPos[3]{};
        getPosFn(mover, tPos);
        tPos[2] += static_cast<float>(hVal) * 0.60000002f;

        float toTarget[3] = {tPos[0] - pivotPos[0], tPos[1] - pivotPos[1], tPos[2] - pivotPos[2]};
        normalizeVec(toTarget);

        float distWeight = 1.0f;
        float dxP = tPos[0] - playerPos[0];
        float dyP = tPos[1] - playerPos[1];
        float dzP = tPos[2] - playerPos[2];
        float distP = std::sqrt(dxP * dxP + dyP * dyP + dzP * dzP);
        if (distP > 50.0f) {
            distWeight = 1.0f - w101uj_clamp01((distP - 50.0f) * 0.033333335f);
        }

        float angDiff = static_cast<float>(std::fabs(wrapAngle()));
        float angWeight = 1.0f - w101uj_clamp01((angDiff - 1.0471976f) * 0.47746482f);
        float maxPitch = *reinterpret_cast<const float*>(0x142BC22F8ULL);
        if (camPitch > maxPitch) {
            angWeight *= (1.0f - w101uj_clamp01((camPitch - maxPitch) / (1.5358897f - maxPitch)));
        }
        float totalWeight = angWeight * distWeight;

        float maxRange = std::fmax(w101uj_at<float>(cam, 576) * 1.5f, 5.0f);
        float sqLen = toTarget[0] * toTarget[0] + toTarget[1] * toTarget[1] + toTarget[2] * toTarget[2];
        if (sqLen > maxRange * maxRange) {
            float sc = maxRange / std::sqrt(sqLen);
            toTarget[0] *= sc;
            toTarget[1] *= sc;
            toTarget[2] *= sc;
        }

        float lookX = (toTarget[0] + pivotPos[0]) - w101uj_at<float>(cam, 16);
        float lookY = (toTarget[1] + pivotPos[1]) - w101uj_at<float>(cam, 20);
        float lookZ = (toTarget[2] + pivotPos[2]) - w101uj_at<float>(cam, 24);
        float lookSq = lookX * lookX + lookY * lookY + lookZ * lookZ;
        if (lookSq < 0.1f) {
            return;
        }

        float invLen = 1.0f / std::sqrt(lookSq);
        float lookDir[3] = {lookX * invLen, lookY * invLen, lookZ * invLen};
        float basisMat[9];
        std::memcpy(&basisMat[0], reinterpret_cast<const void*>(0x1425E82E0ULL), 16);
        std::memcpy(&basisMat[4], reinterpret_cast<const void*>(0x1425E82E0ULL), 16);
        basisMat[8] = 1.0f;
        lookDirToMat(basisMat, lookDir, 0, 0);

        float tgtYaw = 0.0f;
        float tgtPitch = 0.0f;
        std::uint8_t tgtRoll[8]{};
        matToEuler(basisMat, &tgtYaw, &tgtPitch, tgtRoll);

        float wPitch = 0.0f;
        float wYaw = 0.0f;
        if (isEnemy) {
            getEnemyWeights(cam, &wPitch, &wYaw);
        } else {
            getFriendWeights(cam, &wPitch, &wYaw);
        }

        float dp = static_cast<float>(wrapAngle()) * (wPitch * totalWeight);
        float dy = static_cast<float>(wrapAngle()) * (wYaw * totalWeight);
        float absDp = std::fabs(dp);
        float absDy = std::fabs(dy);
        float signP = (dp > 0.0f) ? 1.0f : ((dp < 0.0f) ? -1.0f : 0.0f);
        float signY = (dy > 0.0f) ? 1.0f : ((dy < 0.0f) ? -1.0f : 0.0f);
        if (absDy > 0.34906584f) {
            absDy = (absDy - 0.34906584f) * 0.30000001f + 0.34906584f;
            dy = signY * absDy;
        }

        float nextP = dp + camPitch;
        float nextY = dy + camYaw;
        auto getFov = reinterpret_cast<double (*)(std::uintptr_t)>(
            *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(cam)));
        float fov = static_cast<float>(getFov(cam));
        float limY = fov * 0.25f;
        float limP = fov * 0.15000001f;
        if (absDp > limP) {
            nextP -= (absDp - limP) * signP;
        }
        if (absDy > limY) {
            nextY -= (absDy - limY) * signY;
        }
        goalAngles[0] = nextP - camPitch;
        goalAngles[1] = nextY - camYaw;
    }

    if (curGuid[0] != prevGuid[0] || curGuid[1] != prevGuid[1]) {
        w101uj_at<std::uint32_t>(cam, 168) |= 0x80000000U;
        std::memcpy(reinterpret_cast<void*>(cam + 896), curGuid, 16);
    }

    float* curAngles = reinterpret_cast<float*>(cam + 876);
    if (w101uj_at<std::int32_t>(cam, 168) >= 0) {
        curAngles[0] = goalAngles[0];
        curAngles[1] = goalAngles[1];
        w101uj_at<std::uint64_t>(cam, 884) = 0;
    } else {
        dampAngles(cam + 876, goalAngles, 0, 0, 0);
        if (std::fabs(goalAngles[0] - curAngles[0]) < 0.0017453292f &&
            std::fabs(goalAngles[1] - curAngles[1]) < 0.0017453292f) {
            w101uj_at<std::uint32_t>(cam, 168) &= ~0x80000000U;
        }
    }

    if (std::fabs(curAngles[0] * curAngles[0] + curAngles[1] * curAngles[1]) >= 0.00000023841858f) {
        float rotMat[9];
        std::memcpy(&rotMat[0], reinterpret_cast<const void*>(0x1425E82E0ULL), 16);
        std::memcpy(&rotMat[4], reinterpret_cast<const void*>(0x1425E82E0ULL), 16);
        rotMat[8] = 1.0f;
        eulerToMat(rotMat, 0, 0);
        applyCamMat(cam, rotMat);
    } else if (!targetObj) {
        w101uj_at<std::uint32_t>(cam, 168) &= 0x3FFFFFFFU;
    }
}

} // namespace wow
