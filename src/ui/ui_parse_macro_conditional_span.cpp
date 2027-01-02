#include "wow/ui.h"

// 0x1404FF180
extern "C" const char* sub_1404FF180(const char* text, int32_t ch);

// 0x1417fb890 (228B) - ui_parse_macro_conditional_span
extern "C" bool sub_1417FB890(const char* input, const char** outOpenA, const char** outCloseA,
                              const char** outNext, const char** outOpenB, const char** outCloseB) {
    const char* openA = sub_1404FF180(input, '[');
    *outOpenA = openA;
    if (openA == nullptr) {
        return false;
    }
    const char* closeA = sub_1404FF180(openA, ']');
    *outCloseA = closeA;
    if (closeA == nullptr) {
        return false;
    }
    if (closeA[1] == '?') {
        const char* unusedOpenA = nullptr;
        const char* unusedCloseA = nullptr;
        const char* unusedNext = nullptr;
        *outNext = closeA + 2;
        return sub_1417FB890(closeA + 2, &unusedOpenA, &unusedCloseA, &unusedNext, outOpenB, outCloseB);
    }

    const char* openB = sub_1404FF180(closeA, '[');
    *outOpenB = openB;
    if (openB == nullptr) {
        return false;
    }
    const char* closeB = sub_1404FF180(openB, ']');
    *outCloseB = closeB;
    return closeB != nullptr;
}
