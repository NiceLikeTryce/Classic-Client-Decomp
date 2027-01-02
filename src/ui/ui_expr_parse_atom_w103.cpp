#include "wow/ui.h"

#include <cctype>
#include <cstdint>
#include <cstdlib>
#include <cstring>

namespace wow {

namespace {

struct ExprFuncEntry {
    const char* name;
    int32_t argCount;
};

using ParseSubFn = int32_t (*)(uint8_t* ctx, int32_t pos);
using ExpectTokFn = void (*)(uint8_t* ctx, const char* tok, int32_t* pos);
using LookupIntFn = int32_t (*)(void* env, int32_t* out, uint32_t a, uint32_t b, uint32_t c, const char** name);
using LookupFloatFn = uint8_t (*)(void* env, float* out, uint32_t a, uint32_t b, uint32_t c, const char** name);

const auto fn_parseSub = reinterpret_cast<ParseSubFn>(0x1417F54B0ULL);
const auto fn_expectTok = reinterpret_cast<ExpectTokFn>(0x1417F5FB0ULL);
const auto fn_lookupInt = reinterpret_cast<LookupIntFn>(0x1417FB890ULL);
const auto fn_lookupFloat = reinterpret_cast<LookupFloatFn>(0x1417F65B0ULL);

static const char* const g_delims = reinterpret_cast<const char*>(0x14280A6C0ULL);
static const char* const g_tokRParen = reinterpret_cast<const char*>(0x1425E2CECULL);
static const char* const g_tokLParen = reinterpret_cast<const char*>(0x1425F5C80ULL);
static const char* const g_tokComma = reinterpret_cast<const char*>(0x142616D0CULL);
static const ExprFuncEntry* const g_funcTable = reinterpret_cast<const ExprFuncEntry*>(0x142BBBD90ULL);

inline void EmitOp(uint8_t* ctx, uint8_t op) {
    uint32_t& count = *reinterpret_cast<uint32_t*>(ctx + 8);
    ctx[count + 0x0C] = op;
    ++count;
}

} // namespace

// 0x1417F51C0 (744B) - UiExpr_ParseAtom
int32_t UiExpr_ParseAtom(uint8_t* ctx, int32_t pos) {
    const char* src = *reinterpret_cast<const char* const*>(ctx + 0x1A0);
    const char* p = src + pos;
    int32_t consumed = 0;
    while (*p == ' ') {
        ++p;
        ++consumed;
    }
    if (*p == '\0') {
        return pos + consumed;
    }

    char tok[64]{};
    if (std::strchr(g_delims, *p)) {
        tok[0] = *p;
        tok[1] = '\0';
        ++consumed;
    } else {
        char* dst = tok;
        while (*p && !std::strchr(g_delims, *p)) {
            *dst++ = *p++;
            ++consumed;
        }
        *dst = '\0';
    }

    int32_t cur = pos + consumed;
    const uint8_t first = static_cast<uint8_t>(tok[0]);
    if (tok[1] == '\0' && first == '(') {
        cur = fn_parseSub(ctx, cur);
        fn_expectTok(ctx, g_tokRParen, &cur);
        return cur;
    }
    if (tok[1] == '\0' && first == '-') {
        cur = UiExpr_ParseAtom(ctx, cur);
        EmitOp(ctx, 2);
        return cur;
    }
    if (first == '$') {
        const char* name = tok + 1;
        uint8_t fnIdx = 0;
        int32_t argCount = 0;
        bool matchedFn = false;
        for (uint32_t i = 0; i < 0x0E; ++i) {
            if (_stricmp(name, g_funcTable[i].name) == 0) {
                fnIdx = static_cast<uint8_t>(i + 8);
                argCount = g_funcTable[i].argCount;
                matchedFn = true;
                break;
            }
        }
        if (matchedFn && fnIdx != 0) {
            fn_expectTok(ctx, g_tokLParen, &cur);
            cur = fn_parseSub(ctx, cur);
            for (int32_t a = argCount - 1; a > 0; --a) {
                fn_expectTok(ctx, g_tokComma, &cur);
                cur = fn_parseSub(ctx, cur);
            }
            EmitOp(ctx, fnIdx);
            fn_expectTok(ctx, g_tokRParen, &cur);
            return cur;
        }

        const uint32_t mode = *reinterpret_cast<const uint32_t*>(ctx + 4);
        void* env = *reinterpret_cast<void**>(ctx + 0x190);
        float fVal = 0.0f;
        bool ok = false;
        if (mode == 0) {
            ok = fn_lookupInt(env, reinterpret_cast<int32_t*>(&fVal), 0, 0, 0, &name) != 0;
        } else if (mode == 1) {
            ok = fn_lookupFloat(env, &fVal, 0, 0, 0, &name) != 0;
        }
        if (!ok) {
            *reinterpret_cast<uint32_t*>(ctx) = 1;
            return cur;
        }
        uint32_t& nConst = *reinterpret_cast<uint32_t*>(ctx + 0x8C);
        reinterpret_cast<float*>(ctx + 0x90)[nConst++] = fVal;
        EmitOp(ctx, 0);
        return cur;
    }

    if (std::isdigit(first) || first == '.') {
        uint32_t& nConst = *reinterpret_cast<uint32_t*>(ctx + 0x8C);
        reinterpret_cast<float*>(ctx + 0x90)[nConst++] = static_cast<float>(std::atof(tok));
        EmitOp(ctx, 0);
        return cur;
    }

    *reinterpret_cast<uint32_t*>(ctx) = 1;
    return cur;
}

} // namespace wow
