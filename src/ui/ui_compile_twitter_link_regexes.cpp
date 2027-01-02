// 0x1418f53c0 (300B) - ui_compile_twitter_link_regexes  [real=0x1418f53c0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern const char* g_uiTwitterRegexPatterns[6];
extern void* g_uiTwitterRegexes[6];

void* sub_1420C4AD0(const char* pattern, uint32_t options, void** outErrPtr, int32_t* outErrOff, void* tables);
}

uint8_t ui_compile_twitter_link_regexes() {
    for (uint32_t i = 0; i < 6u; ++i) {
        void* errPtr = nullptr;
        int32_t errOff = 0;
        void* const compiled = sub_1420C4AD0(g_uiTwitterRegexPatterns[i], 0x801u, &errPtr, &errOff, nullptr);
        g_uiTwitterRegexes[i] = compiled;
        if (compiled == nullptr) {
            return 0u;
        }
    }
    return 1u;
}
