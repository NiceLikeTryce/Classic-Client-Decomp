#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct SsoStr {
    char* data;
    uint64_t len;
    uint64_t capFlags;
    char inlineBuf[0x10];
};

struct StrVec {
    SsoStr* data;
    uint64_t count;
};

using ReserveStrFn = void (*)(SsoStr* s, uint64_t len);
using SendConsoleFn = void (*)(void* console, const char* text, uint8_t a, uint32_t b, uint8_t c);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using RunCmdAFn = void (*)(void* ctx, const StrVec* args);
using FormatRespFn = SsoStr* (*)(void* ctx, SsoStr* out, const StrVec* args);
using EmitRespFn = void (*)(void* sink, const SsoStr* msg);

const auto fn_reserveStr = reinterpret_cast<ReserveStrFn>(0x1401FF710ULL);
const auto fn_sendConsole = reinterpret_cast<SendConsoleFn>(0x1406CEE60ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_runCmd = reinterpret_cast<RunCmdAFn>(0x1418E9C60ULL);
const auto fn_formatResp = reinterpret_cast<FormatRespFn>(0x1418E8520ULL);
const auto fn_emitResp = reinterpret_cast<EmitRespFn>(0x1418E4C60ULL);

static void* const* const g_console = reinterpret_cast<void* const*>(0x1431F1010ULL);
static const char* const g_strTagA = reinterpret_cast<const char*>(0x142BE55A0ULL);
static const char* const g_strTagB = reinterpret_cast<const char*>(0x142BE7C68ULL);

} // namespace

// 0x1418E95C0 (532B) - ChatMacro_ExecuteJoin
void ChatMacro_ExecuteJoin(uint8_t* ctx, void* sink, const StrVec* args) {
    if (!*g_console || !ctx[4]) {
        return;
    }
    SsoStr line{};
    line.data = line.inlineBuf;
    line.capFlags = 0x800000000000000FULL;

    for (uint64_t i = 0; i < args->count; ++i) {
        if (i != 0) {
            uint64_t nextLen = line.len + 1;
            fn_reserveStr(&line, nextLen);
            line.data[line.len] = '\t';
            line.data[nextLen] = '\0';
            line.len = nextLen;
        }
        const SsoStr& tok = args->data[i];
        uint64_t oldLen = line.len;
        uint64_t newLen = oldLen + tok.len;
        bool alias = (static_cast<uint64_t>(tok.data - line.data) < oldLen);
        intptr_t relOff = tok.data - line.data;
        fn_reserveStr(&line, newLen);
        if (tok.len != 0) {
            const char* src = alias ? (line.data + relOff) : tok.data;
            std::memmove(line.data + oldLen, src, static_cast<size_t>(tok.len));
        }
        line.data[newLen] = '\0';
        line.len = newLen;
    }
    if (*g_console) {
        fn_sendConsole(*g_console, line.data, 1, 0, 1);
    }
    if ((line.capFlags & 0x8000000000000000ULL) == 0) {
        fn_sMemFree(line.data, g_strTagA, -6, 0);
    }
    fn_runCmd(ctx, args);
    SsoStr resp{};
    fn_emitResp(sink, fn_formatResp(ctx, &resp, args));
    if ((resp.capFlags & 0x8000000000000000ULL) == 0) {
        fn_sMemFree(resp.data, g_strTagB, -6, 0);
    }
}

} // namespace wow
