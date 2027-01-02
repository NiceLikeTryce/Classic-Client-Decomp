#include "wow/core.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>

// 0x1402BE671 (1023B) - CVar_CheckTraceWatch
char CVar_CheckTraceWatch(const uint8_t* cvar, const char* oldStr, const char* newStr) {
    if (!oldStr) return 1;
    if (!newStr) return 0;
    int baseOld = (oldStr[0] == '0' && ((oldStr[1] - 'X') & 0xDF) == 0) ? 16 : 10;
    long oldVal = std::strtol(oldStr, nullptr, baseOld);
    int baseNew = (newStr[0] == '0' && ((newStr[1] - 'X') & 0xDF) == 0) ? 16 : 10;
    long newVal = std::strtol(newStr, nullptr, baseNew);
    if (newVal != 0 && oldVal == 0 && *reinterpret_cast<const int32_t*>(*reinterpret_cast<const uintptr_t*>(0x142CA9EB8ULL) + 92) != 0) {
        static const uintptr_t kEntryBase = 0x142B7A090ULL;
        const char* name = *reinterpret_cast<const char* const*>(cvar + 48);
        for (int i = 0; i < 13; ++i) {
            uintptr_t e = kEntryBase + static_cast<uintptr_t>(i) * 0x60;
            if (*reinterpret_cast<const uint8_t*>(e) && !*reinterpret_cast<const uint8_t*>(e + 0x20)) {
                const char* pat = *reinterpret_cast<const char* const*>(e + 0x18);
                if (std::strcmp(pat, name) == 0) {
                    *reinterpret_cast<uint8_t*>(e + 0x49) = 1;
                }
            }
        }
    }
    return 1;
}
