#include "wow/input.h"
#include <cmath>
#include <cstdint>

struct SdlEvent {
    uint32_t type;
    uint32_t timestamp;
    uint32_t which;
    uint32_t field0C;
    float x;
    float y;
    float z;
};

static inline uint32_t FindGamepadSlot(uint8_t* mgr, uint32_t instanceId, uint8_t* devTable, uint32_t& outIdx, uint8_t*& outSlot, bool requireActive) {
    if (instanceId == 0xFFFFFFFFu) {
        return 1;
    }
    uint64_t count = *reinterpret_cast<const uint64_t*>(mgr + 48);
    uint8_t* slots = *reinterpret_cast<uint8_t**>(mgr + 40);
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* s = slots + 112ULL * i;
        if (*reinterpret_cast<const uint32_t*>(s + 4) == instanceId) {
            uint32_t idx = *reinterpret_cast<const uint32_t*>(s);
            if (idx < 4u && (!requireActive || devTable[284ULL * idx + 5])) {
                outIdx = idx;
                outSlot = s;
                return 1;
            }
            return 0;
        }
    }
    return 0;
}

// 0x14029C610 (1894B) - GamepadPollSdlEvents
int32_t __fastcall GamepadPollSdlEvents(
    uint8_t* mgr,
    uint64_t a2,
    uint8_t* devTable,
    uint8_t* stateTable,
    uint64_t nowMs)
{
    (void)a2;
    reinterpret_cast<void(__fastcall*)()>(0x140316E60ULL)();
    auto peep = reinterpret_cast<int32_t(__fastcall*)(SdlEvent*, int32_t, int32_t, uint32_t, uint32_t)>(0x14031ABB0ULL);

    SdlEvent ev{};
    int32_t got = peep(&ev, 1, 2, 0, 0xFFFFu);
    if (got != 1) return got;

    uint32_t activeIdx = 4;
    uint8_t* activeSlot = nullptr;

    while (got == 1) {
        switch (ev.type) {
        case 1536: // SDL_JOYAXISMOTION
            if (FindGamepadSlot(mgr, ev.which, devTable, activeIdx, activeSlot, true) &&
                (!activeSlot || !*reinterpret_cast<const uint64_t*>(activeSlot + 16))) {
                goto handle_axis;
            }
            break;
        case 1538: // SDL_JOYHATMOTION
            if (FindGamepadSlot(mgr, ev.which, devTable, activeIdx, activeSlot, true) &&
                (!activeSlot || !*reinterpret_cast<const uint64_t*>(activeSlot + 16))) {
                uint32_t* st = reinterpret_cast<uint32_t*>(stateTable + 160ULL * activeIdx);
                int32_t base = *reinterpret_cast<const int32_t*>(devTable + 284ULL * activeIdx + 276);
                uint32_t hat = (ev.field0C >> 8) & 0xFFu;
                uint32_t oldBits = st[4];
                uint32_t mask = (1u << (base - 4)) | (1u << (base - 3)) | (1u << (base - 2)) | (1u << (base - 1));
                uint32_t newBits =
                    ((1u << (base - 4)) * (hat & 1u)) |
                    ((1u << (base - 3)) * ((hat >> 2) & 1u)) |
                    ((1u << (base - 2)) * ((hat >> 3) & 1u)) |
                    ((1u << (base - 1)) * ((hat >> 1) & 1u)) |
                    (oldBits & ~mask);
                st[4] = newBits;
                st[5] |= newBits & ~oldBits;
                st[6] |= oldBits & ~newBits;
            }
            break;
        case 1539: // SDL_JOYBUTTONDOWN
        case 1540: // SDL_JOYBUTTONUP
            if (FindGamepadSlot(mgr, ev.which, devTable, activeIdx, activeSlot, true) &&
                (!activeSlot || !*reinterpret_cast<const uint64_t*>(activeSlot + 16))) {
                goto handle_button;
            }
            break;
        case 1541: // SDL_JOYDEVICEADDED
        case 1619: // SDL_CONTROLLERDEVICEADDED
            reinterpret_cast<void(__fastcall*)(void*, uint32_t)>(0x14029DD50ULL)(mgr, ev.which);
            break;
        case 1542: // SDL_JOYDEVICEREMOVED
        case 1620: // SDL_CONTROLLERDEVICEREMOVED
        {
            uint64_t count = *reinterpret_cast<const uint64_t*>(mgr + 48);
            uint8_t* slots = *reinterpret_cast<uint8_t**>(mgr + 40);
            for (uint32_t i = 0; i < count; ++i) {
                uint32_t* s = reinterpret_cast<uint32_t*>(slots + 112ULL * i);
                if (s[1] == ev.which) {
                    uint32_t idx = s[0];
                    if (idx < 4u) {
                        reinterpret_cast<void(__fastcall*)(void*)>(0x1402767A0ULL)(devTable + 284ULL * idx);
                        *reinterpret_cast<uint64_t*>(stateTable + 160ULL * idx) = 0;
                    }
                    reinterpret_cast<void(__fastcall*)(void*, void*)>(0x14029F060ULL)(mgr, s);
                    break;
                }
            }
            break;
        }
        case 1616: // SDL_CONTROLLERAXISMOTION
handle_axis:
            if (FindGamepadSlot(mgr, ev.which, devTable, activeIdx, activeSlot, true)) {
                uint32_t axis = ev.field0C & 0xFFu;
                if (axis < *reinterpret_cast<const uint32_t*>(devTable + 284ULL * activeIdx + 280)) {
                    uint8_t* st = stateTable + 160ULL * activeIdx;
                    int16_t raw = *reinterpret_cast<const int16_t*>(&ev.x);
                    float v = static_cast<float>(raw) * 0.000030518509f;
                    *reinterpret_cast<uint64_t*>(st + 8) = nowMs;
                    *reinterpret_cast<float*>(st + 28 + 4ULL * axis) = v;
                    float* mn = reinterpret_cast<float*>(st + 68 + 4ULL * axis);
                    float* mx = reinterpret_cast<float*>(st + 108 + 4ULL * axis);
                    *mn = std::fminf(*mn, v);
                    *mx = std::fmaxf(v, *mx);
                }
            }
            break;
        case 1617: // SDL_CONTROLLERBUTTONDOWN
        case 1618: // SDL_CONTROLLERBUTTONUP
handle_button:
        {
            uint32_t btn = ev.field0C & 0xFFu;
            if (btn < 21u && FindGamepadSlot(mgr, ev.which, devTable, activeIdx, activeSlot, true)) {
                uint8_t* st = stateTable + 160ULL * activeIdx;
                uint32_t oldBits = *reinterpret_cast<const uint32_t*>(st + 16);
                *reinterpret_cast<uint64_t*>(st + 8) = nowMs;
                uint32_t bit = ((ev.field0C >> 8) & 0xFFu) ? (1u << btn) : 0u;
                uint32_t newBits = bit | (oldBits & ~(1u << btn));
                *reinterpret_cast<uint32_t*>(st + 16) = newBits;
                *reinterpret_cast<uint32_t*>(st + 20) |= newBits & ~oldBits;
                *reinterpret_cast<uint32_t*>(st + 24) |= oldBits & ~newBits;
                if (btn == 20u) {
                    reinterpret_cast<void(__fastcall*)(void*, void*)>(0x14029CEA0ULL)(mgr, activeSlot);
                }
            }
            break;
        }
        case 1622:
        case 1623:
        case 1624:
            if (FindGamepadSlot(mgr, ev.which, devTable, activeIdx, activeSlot, true)) {
                uint8_t* st = stateTable + 160ULL * activeIdx;
                *reinterpret_cast<uint64_t*>(st + 8) = nowMs;
                reinterpret_cast<void(__fastcall*)(void*, void*, void*, void*)>(0x14029D030ULL)(mgr, activeSlot, st, &ev);
            }
            break;
        case 1625: // SDL_CONTROLLERSENSORUPDATE
            if (FindGamepadSlot(mgr, ev.which, devTable, activeIdx, activeSlot, true)) {
                *reinterpret_cast<uint64_t*>(stateTable + 160ULL * activeIdx + 8) = nowMs;
                uint8_t* sensor = *reinterpret_cast<uint8_t**>(activeSlot + 96);
                if (sensor) {
                    int32_t prevTs = *reinterpret_cast<const int32_t*>(sensor + 32);
                    if (prevTs && static_cast<int32_t>(ev.timestamp) != prevTs) {
                        float dt = *reinterpret_cast<const int32_t*>(sensor + 36)
                            ? static_cast<float>(static_cast<int32_t>(ev.timestamp) - prevTs) * 0.001f
                            : 0.0f;
                        reinterpret_cast<void(__fastcall*)(void*, int, int, int, float, float, float, float)>(0x14029D960ULL)(
                            sensor + 40, 0, 0, 0,
                            *reinterpret_cast<const float*>(sensor + 12),
                            *reinterpret_cast<const float*>(sensor + 16),
                            *reinterpret_cast<const float*>(sensor + 20),
                            dt);
                        *reinterpret_cast<int32_t*>(sensor + 36) = prevTs;
                    }
                    if (ev.field0C == 1u) {
                        *reinterpret_cast<float*>(sensor + 12) = ev.x * 0.10204081f;
                        *reinterpret_cast<float*>(sensor + 16) = ev.y * 0.10204081f;
                        *reinterpret_cast<float*>(sensor + 20) = ev.z * 0.10204081f;
                        *reinterpret_cast<uint32_t*>(sensor + 32) = ev.timestamp;
                    } else if (ev.field0C == 2u) {
                        *reinterpret_cast<float*>(sensor + 0) = ev.x * 57.29578f;
                        *reinterpret_cast<float*>(sensor + 4) = ev.y * 57.29578f;
                        *reinterpret_cast<float*>(sensor + 8) = ev.z * 57.29578f;
                        *reinterpret_cast<uint32_t*>(sensor + 32) = ev.timestamp;
                    }
                }
            }
            break;
        default:
            break;
        }
        got = peep(&ev, 1, 2, 0, 0xFFFFu);
    }
    return got;
}
