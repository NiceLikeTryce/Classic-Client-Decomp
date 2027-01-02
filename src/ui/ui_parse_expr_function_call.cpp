#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace {

struct ExprFuncNode {
    uint8_t pad00[0x08];
    ExprFuncNode* left;
    ExprFuncNode* right;
    uint8_t pad18[0x08];
    const char* name;
};

struct ExprFuncDesc {
    const char* name;
    int32_t minArgs;
    float (*handler)(const void* ctx, void* evalState, uint8_t* outHasError, const char** cursor);
};

struct ExprFuncEntry {
    const char* name;
    uint8_t pad08[0x08];
    ExprFuncDesc* desc;
};

struct ExprEvalState {
    uint64_t reserved00;
    uint8_t hasError;
    uint8_t pad09[0x03];
    float defaultValue;
    const ExprFuncEntry* funcEntry;
    float zeroVal;
    uint32_t ctxHeader;
};

void copy_bounded(char* dst, uint32_t dstCap, const char* src) {
    if (dstCap == 0u) {
        return;
    }
    uint32_t i = 0u;
    while (i + 1u < dstCap && src[i] != '\0') {
        dst[i] = src[i];
        ++i;
    }
    dst[i] = '\0';
}

void append_bounded(char* dst, uint32_t dstCap, const char* src) {
    uint32_t len = 0u;
    while (len < dstCap && dst[len] != '\0') {
        ++len;
    }
    if (len < dstCap) {
        copy_bounded(dst + len, dstCap - len, src);
    }
}

} // namespace

extern "C" {
extern ExprFuncNode* g_ui_expr_func_root_142BBB1D0;
const char* sub_1404FF180(const char* str, int ch);
const ExprFuncEntry* sub_1417F42C0(ExprFuncNode* root, const char** namePtr);
}

// 0x1417F59B0 (867B) - ui_parse_expr_function_call
extern "C" bool ui_parse_expr_function_call(
    const void* ctx,
    float* outResult,
    uint8_t requireArgs,
    char* errBuf,
    uint32_t errBufCap,
    const char** cursor) {
    const char* src = *cursor;
    if (src == nullptr) {
        return false;
    }

    const char* scan = src;
    while (*scan != '\0') {
        uint8_t c = static_cast<uint8_t>(*scan - '0');
        if (c > 9u) {
            break;
        }
        ++scan;
    }
    if (*scan == '\0') {
        return false;
    }

    const char* spacePtr = sub_1404FF180(scan, ' ');
    uint32_t tokenLen = spacePtr ? static_cast<uint32_t>(spacePtr - scan) : static_cast<uint32_t>(std::strlen(scan) + 1u);
    if (tokenLen > 32u) {
        tokenLen = 32u;
    }

    char funcName[32]{};
    copy_bounded(funcName, tokenLen, scan);
    if (tokenLen <= 1u) {
        return false;
    }
    uint32_t nameLen = tokenLen - 1u;
    funcName[nameLen] = '\0';

    ExprFuncNode* cur = g_ui_expr_func_root_142BBB1D0;
    ExprFuncNode* match = nullptr;
    while (cur != nullptr) {
        if (std::strcmp(cur->name, funcName) < 0) {
            cur = cur->right;
        } else {
            match = cur;
            cur = cur->left;
        }
    }
    if (match == nullptr || std::strcmp(funcName, match->name) != 0) {
        return false;
    }

    const char* namePtr = funcName;
    const ExprFuncEntry* entry = sub_1417F42C0(g_ui_expr_func_root_142BBB1D0, &namePtr);
    *cursor = scan + nameLen;

    ExprEvalState eval{};
    eval.hasError = 0u;
    eval.defaultValue = 1.0f;
    eval.funcEntry = entry;
    eval.zeroVal = 0.0f;
    eval.ctxHeader = *static_cast<const uint32_t*>(ctx);

    if (requireArgs != 0u) {
        if (entry->desc == nullptr) {
            return false;
        }
        if (entry->desc->minArgs >= 1) {
            if (errBuf != nullptr && errBufCap > 0u) {
                append_bounded(errBuf, errBufCap, "missing arg for ");
                append_bounded(errBuf, errBufCap, entry->name);
            }
            return false;
        }
    }

    if (entry->desc == nullptr || entry->desc->handler == nullptr) {
        return false;
    }
    const char* errOut = nullptr;
    float value = entry->desc->handler(ctx, &eval, reinterpret_cast<uint8_t*>(&errOut), cursor);
    if (outResult != nullptr) {
        *outResult = value;
    }
    return eval.hasError == 0u;
}
