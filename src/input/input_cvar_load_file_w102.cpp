#include "wow/input.h"

#include <cstdint>
#include <cstring>
#include <malloc.h>

namespace wow {

namespace {

using GetSizeFn = uint32_t (*)(int64_t, int64_t);
using ReadFileFn = uint8_t (*)(int64_t, char*, uint32_t, uint32_t*);
using AllocFn = char* (*)(int64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using FreeFn = void (*)(char*, const char*, int64_t);
using ReadLineFn = void (*)(const char**, char*, int64_t, const char*, int64_t);
using ExecCVarFn = void (*)(const char*);

const auto fn_getSize = reinterpret_cast<GetSizeFn>(0x1411CB950ULL);
const auto fn_readFile = reinterpret_cast<ReadFileFn>(0x1411CBE30ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_readLine = reinterpret_cast<ReadLineFn>(0x14020D810ULL);
const auto fn_execCVar = reinterpret_cast<ExecCVarFn>(0x1406D2080ULL);

static uint8_t* const g_loadingFlag = reinterpret_cast<uint8_t*>(0x142CBF762ULL);
static const char* const kCVarSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ConsoleBase\\ConsoleVar.cpp";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

} // namespace

// 0x1406CD560 (523B) - InputConsoleVarLoadFile
uint32_t __fastcall InputConsoleVarLoadFile(int64_t file, uint8_t (*sectionCb)(const char*, int64_t), int64_t userData, uint8_t allowAll) {
    *g_loadingFlag = 1;
    uint32_t ok = 1;
    uint32_t sz = fn_getSize(file, 0);
    uint8_t enabled = 1;

    if (sz) {
        char* heapBuf = nullptr;
        char* buf = nullptr;
        if (sz >= 0x1000u) {
            heapBuf = fn_alloc(static_cast<int64_t>(sz) + 1, 1, kCVarSrc, fnv1a(kCVarSrc), 365, 0);
            buf = heapBuf;
        } else {
            buf = static_cast<char*>(_alloca((static_cast<uint64_t>(sz) + 16ULL) & ~15ULL));
        }

        uint32_t bytesRead = 0;
        if (fn_readFile(file, buf, sz, &bytesRead)) {
            buf[sz] = '\0';
            const char* cursor = buf;
            if (bytesRead >= 3 &&
                static_cast<uint8_t>(buf[0]) == 0xEF &&
                static_cast<uint8_t>(buf[1]) == 0xBB &&
                static_cast<uint8_t>(buf[2]) == 0xBF) {
                cursor = buf + 3;
            }
            char line[2080];
            do {
                fn_readLine(&cursor, line, 2048, "\r\n", 0);
                if (line[0] == '[') {
                    enabled = sectionCb ? sectionCb(line, userData) : 0;
                } else if (enabled && (allowAll || _strnicmp(line, "SET ", 4) == 0)) {
                    fn_execCVar(line);
                }
            } while (cursor && *cursor);
        } else {
            ok = 0;
        }
        fn_free(heapBuf, kCVarSrc, 396);
    }

    *g_loadingFlag = 0;
    return ok;
}

} // namespace wow
