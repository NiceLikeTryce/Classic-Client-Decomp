#include "wow/ui.h"

#include <cmath>
#include <cstdint>

// 0x14195F540 (1153B) - UICamera_UpdateFollowYaw
void __fastcall UICamera_UpdateFollowYaw(std::uint8_t* cam, std::uint8_t* obj, std::int32_t nowMs, std::int32_t instant) {
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp";
    static constexpr float kPi = 3.1415927f;
    static constexpr float kTwoPi = 6.2831855f;

    if (!obj) {
        return;
    }
    std::uint8_t* unit = reinterpret_cast<GetObjFn>(0x141485370ULL)(obj + 8, 8ULL, kSrcPath, 3066ULL);
    if (!unit) {
        return;
    }

    std::int32_t style = *reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::uint64_t*>(0x1431F9FA0ULL) + 92);
    std::uint64_t delayTbl = 0ULL, speedTbl = 0ULL, angleTbl = 0ULL;

    if ((*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(unit + 392) + 356) & 0x100000u) != 0u) {
        delayTbl = 0x1431FA780ULL; speedTbl = 0x1431FA790ULL; angleTbl = 0x1431FA770ULL;
    } else {
        std::uint32_t moveFlags = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(unit + 408) + 88);
        std::uint32_t camFlags = *reinterpret_cast<const std::uint32_t*>(cam + 168);
        if ((moveFlags & 0x1100000u) != 0u) {
            delayTbl = 0x1431FA750ULL; speedTbl = 0x1431FA760ULL; angleTbl = 0x1431FA740ULL;
        } else if ((moveFlags & 0x800u) != 0u) {
            delayTbl = 0x1431FA630ULL; speedTbl = 0x1431FA640ULL; angleTbl = 0x1431FA620ULL;
        } else if ((camFlags & 0x100u) != 0u) {
            delayTbl = 0x1431FA7B0ULL; speedTbl = 0x1431FA7C0ULL; angleTbl = 0x1431FA7A0ULL;
        } else if ((camFlags & 0x1000u) != 0u) {
            delayTbl = 0x1431FA660ULL; speedTbl = 0x1431FA670ULL; angleTbl = 0x1431FA650ULL;
        } else if ((moveFlags & 3u) != 0u) {
            delayTbl = 0x1431FA6F0ULL; speedTbl = 0x1431FA700ULL; angleTbl = 0x1431FA6E0ULL;
        } else if ((moveFlags & 0xCu) != 0u) {
            delayTbl = 0x1431FA720ULL; speedTbl = 0x1431FA730ULL; angleTbl = 0x1431FA710ULL;
        } else if ((moveFlags & 0x30u) != 0u) {
            delayTbl = 0x1431FA7E0ULL; speedTbl = 0x1431FA7F0ULL; angleTbl = 0x1431FA7D0ULL;
        } else {
            delayTbl = 0x1431FA690ULL; speedTbl = 0x1431FA6A0ULL; angleTbl = 0x1431FA680ULL;
        }
    }

    auto readCvar = [&](std::uint64_t base) -> float {
        std::uint64_t ptr = reinterpret_cast<const std::uint64_t*>(base)[static_cast<std::int64_t>(style) * 60];
        return *reinterpret_cast<const float*>(ptr + 88);
    };

    float delay = readCvar(delayTbl);
    float speed = readCvar(speedTbl);
    float targetYaw = readCvar(angleTbl) * *reinterpret_cast<const float*>(cam + 192);

    if (speed < 0.0f) {
        *reinterpret_cast<std::uint32_t*>(cam + 600) = *reinterpret_cast<const std::uint32_t*>(cam + 332);
        *reinterpret_cast<std::uint32_t*>(cam + 168) &= ~0x8000000u;
        *reinterpret_cast<std::uint64_t*>(cam + 592) = 0ULL;
        return;
    }

    if (instant || std::fabs(speed) < 2.3841858e-7f) {
        *reinterpret_cast<float*>(cam + 332) = targetYaw;
        *reinterpret_cast<float*>(cam + 600) = targetYaw;
        *reinterpret_cast<std::uint32_t*>(cam + 168) &= ~0x8000000u;
        *reinterpret_cast<std::uint64_t*>(cam + 592) = 0ULL;
        return;
    }

    float curYaw = *reinterpret_cast<const float*>(cam + 332);
    while (targetYaw - curYaw < -kPi) curYaw -= kTwoPi;
    while (targetYaw - curYaw > kPi) curYaw += kTwoPi;
    *reinterpret_cast<float*>(cam + 332) = curYaw;

    std::uint32_t flags = *reinterpret_cast<const std::uint32_t*>(cam + 168);
    bool sameFollow = (flags & 0x8000000u) != 0u &&
                      std::fabs(*reinterpret_cast<const float*>(cam + 600) - targetYaw) < 0.001f &&
                      std::fabs(*reinterpret_cast<const float*>(cam + 612) - delay) < 0.001f &&
                      std::fabs(*reinterpret_cast<const float*>(cam + 608) - speed) < 0.001f;

    if (!sameFollow) {
        if (std::fabs(curYaw - targetYaw) < 0.001f) {
            return;
        }
        *reinterpret_cast<float*>(cam + 612) = delay;
        *reinterpret_cast<float*>(cam + 608) = speed;
        float turnRate = *reinterpret_cast<const float*>(*reinterpret_cast<const std::uint64_t*>(0x1431F9D40ULL) + 88);
        float dur = (std::fabs(targetYaw - curYaw) * (57.29578f / turnRate)) * speed;
        while (targetYaw - curYaw < -kPi) curYaw -= kTwoPi;
        while (targetYaw - curYaw > kPi) curYaw += kTwoPi;
        *reinterpret_cast<float*>(cam + 332) = curYaw;
        if (std::fabs(curYaw - targetYaw) < 0.001f) {
            return;
        }
        *reinterpret_cast<float*>(cam + 604) = curYaw;
        *reinterpret_cast<float*>(cam + 600) = targetYaw;
        *reinterpret_cast<std::uint32_t*>(cam + 168) = flags | 0x8000000u;
        *reinterpret_cast<float*>(cam + 596) = dur;
        *reinterpret_cast<std::int32_t*>(cam + 592) = nowMs + static_cast<std::int32_t>(delay * 1000.0f);
    }

    float curDur = *reinterpret_cast<const float*>(cam + 596);
    float minDur = speed * *reinterpret_cast<const float*>(*reinterpret_cast<const std::uint64_t*>(0x1431FAF80ULL) + 88);
    float maxDur = speed * *reinterpret_cast<const float*>(*reinterpret_cast<const std::uint64_t*>(0x1431FAF90ULL) + 88);
    *reinterpret_cast<float*>(cam + 596) = (curDur >= minDur) ? std::fminf(maxDur, curDur) : minDur;
}
