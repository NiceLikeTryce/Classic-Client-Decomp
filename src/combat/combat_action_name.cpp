#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_140963940(const char*, char*, size_t, int32_t, int32_t, uint8_t); // 0x140963940
extern const char* sub_1410BF290(uint32_t); // 0x1410BF290
extern const char* sub_1412CB350(const char*, const char*, int32_t); // 0x1412CB350
extern uint8_t g_data_1427B74A0[]; // 0x1427B74A0
}

namespace wow {

// 0x1410BE470 (476B) - Combat_FormatActionName
void Combat_FormatActionName_w377(
    uint32_t id, uint8_t isPet, const char* fmt, char* out, size_t outSize) {
    using GetNameFn = const char*(__fastcall*)(uint32_t);
    using LookupFn  = const char*(__fastcall*)(const char*, const char*, int32_t);
    using CopyFn    = void(__fastcall*)(const char*, char*, size_t, int32_t, int32_t, uint8_t);

    const char* base = reinterpret_cast<GetNameFn>(&sub_1410BF290)(id);
    char buf[0x40];
    size_t i = 0;
    while (i < 0x3F && base[i]) {
        buf[i] = base[i];
        ++i;
    }
    buf[i] = '\0';

    if (isPet) {
        size_t len = 0;
        while (len < 0x3F && buf[len]) {
            ++len;
        }
        const char* suffix = reinterpret_cast<const char*>(g_data_1427B74A0);
        size_t rem = 0x40 - len;
        if (rem > 0) {
            size_t j = 0;
            while (j + 1 < rem && suffix[j]) {
                buf[len + j] = suffix[j];
                ++j;
            }
            buf[len + j] = '\0';
        }
    }

    if (fmt) {
        const char* localized = reinterpret_cast<LookupFn>(&sub_1412CB350)(fmt, buf, -1);
        if (outSize > 0) {
            size_t k = 0;
            while (k + 1 < outSize && localized[k]) {
                out[k] = localized[k];
                ++k;
            }
            out[k] = '\0';
        }
    } else {
        reinterpret_cast<CopyFn>(&sub_140963940)(buf, out, outSize, -1, 0, 0);
    }

    if (isPet && out && out[0] == '\0') {
        if (fmt) {
            const char* localized = reinterpret_cast<LookupFn>(&sub_1412CB350)(fmt, base, -1);
            if (outSize > 0) {
                size_t k = 0;
                while (k + 1 < outSize && localized[k]) {
                    out[k] = localized[k];
                    ++k;
                }
                out[k] = '\0';
            }
        } else {
            reinterpret_cast<CopyFn>(&sub_140963940)(base, out, outSize, -1, 0, 0);
        }
    }
}

} // namespace wow
