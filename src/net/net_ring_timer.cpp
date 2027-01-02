#include "wow/net.h"

#include <cstdint>

namespace {

constexpr float kNetTimerMinPeriod = 1e-5f;

struct NetRingTimer {
    std::uint64_t slots[4]; // 0x00..0x1F
    float period;           // 0x20
    float elapsed;          // 0x24
};

} // namespace

// 0x142540990 (258B)
void NetTimer_Advance_142540990(void* timerPtr, float dt, std::int32_t mode) {
    auto* t = reinterpret_cast<NetRingTimer*>(timerPtr);
    const float period = t->period;
    if (period <= kNetTimerMinPeriod) {
        return;
    }

    float next = t->elapsed + dt;
    if (mode == 1) {
        while (next > period) next -= period;
        while (next < 0.0f) next += period;
        t->elapsed = next;
        return;
    }

    if (mode == 2) {
        bool wrapped = false;
        if (next > period) {
            wrapped = true;
            while (next > period) next -= period;
        }
        if (next < 0.0f) {
            wrapped = true;
            while (next < 0.0f) next += period;
        }
        t->elapsed = next;
        if (wrapped) {
            const std::uint64_t s0 = t->slots[0];
            const std::uint64_t s1 = t->slots[1];
            const std::uint64_t s2 = t->slots[2];
            const std::uint64_t s3 = t->slots[3];
            t->slots[0] = s3;
            t->slots[1] = s2;
            t->slots[2] = s1;
            t->slots[3] = s0;
        }
        return;
    }

    if (next < 0.0f) {
        t->elapsed = 0.0f;
    } else {
        t->elapsed = (next < period) ? next : period;
    }
}
