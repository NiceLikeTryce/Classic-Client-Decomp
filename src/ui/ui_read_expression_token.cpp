#include "wow/ui.h"

namespace {

struct ExprContext {
    uint8_t pad00[0x1A0];
    const char* source;
};

} // namespace

// 0x1404FF180
extern "C" const char* sub_1404FF180(const char* str, int32_t ch);

// 0x1417f5fa0 (214B) - ui_read_expression_token
extern "C" bool sub_1417F5FA0(const void* rawCtx, char* outToken, int32_t* cursor, int32_t* outLen) {
    static constexpr const char kDelims[] = "()[]^*/%+-#, ";
    const auto* ctx = static_cast<const ExprContext*>(rawCtx);
    *outLen = 0;
    const char* src = ctx->source + *cursor;

    while (*src == ' ') {
        ++(*outLen);
        ++src;
    }
    if (*src == '\0') {
        *cursor += *outLen;
        return false;
    }

    const char* delim = sub_1404FF180(kDelims, *src);
    if (delim != nullptr) {
        outToken[0] = *delim;
        outToken[1] = '\0';
        ++(*outLen);
        *cursor += *outLen;
        return true;
    }

    while (*src != '\0' && sub_1404FF180(kDelims, *src) == nullptr) {
        *outToken++ = *src++;
        ++(*outLen);
    }
    *outToken = '\0';
    *cursor += *outLen;
    return true;
}
