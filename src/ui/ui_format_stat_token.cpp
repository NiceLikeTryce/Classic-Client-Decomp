#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void* sub_1416352B0(const void* ctx); // 0x1416352b0
extern uint32_t sub_14124306C(void* obj, uint32_t mode, uint32_t a, uint32_t b); // 0x14124306c
extern uint32_t sub_141269B40(void* obj); // 0x141269b40
extern void sub_14020C530(char* dst, size_t dstSize, const char* fmt, ...); // 0x14020c530
}

// 0x1418f13f0 (358B) - ui_format_duration_token
extern "C" float sub_1418F13F0(void* ctx, uint8_t* state, char* outBuf, uint32_t outCap) {
    void* obj = sub_1416352B0(ctx);
    if (obj == nullptr) {
        state[8] = 1u;
        return 0.0f;
    }

    const char* const* tokenPtr = *reinterpret_cast<const char* const* const*>(state + 0x10);
    const char ch = **tokenPtr;
    uint32_t rawMs = 0u;
    switch (ch) {
    case 'M':
    case 'm':
        rawMs = sub_14124306C(obj, 0u, 0u, 0u);
        break;
    case 'O':
    case 'o':
        rawMs = sub_14124306C(obj, 1u, 0u, 0u);
        break;
    case 'R':
    case 'r':
        rawMs = sub_141269B40(obj);
        break;
    default:
        state[8] = 1u;
        return 0.0f;
    }

    const float seconds = static_cast<float>(rawMs) * 0.001f;
    char tmp[32];
    sub_14020C530(tmp, sizeof(tmp), "%d", static_cast<int32_t>(seconds));

    if (outCap != 0u) {
        char* dst = outBuf;
        size_t rem = outCap;
        while (rem != 0u && *dst != '\0') {
            ++dst;
            --rem;
        }
        if (rem != 0u) {
            const char* src = tmp;
            while (*src != '\0') {
                if (rem > 1u) {
                    *dst++ = *src;
                    --rem;
                }
                ++src;
            }
            *dst = '\0';
        }
    }

    return seconds;
}
