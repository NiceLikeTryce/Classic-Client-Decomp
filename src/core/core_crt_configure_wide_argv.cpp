#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u16 = std::uint16_t;
using i32 = std::int32_t;
using u64 = std::uint64_t;

extern "C" {
i32* core_crt_errno_ptr(void); // 0x140536b54
void core_crt_invalid_param(void); // 0x14050ea74
void core_get_module_filename_w(void* hMod, u16* outBuf, u32 maxChars); // 0x1425d0470 (IAT)
void core_parse_wcmd_line(const u16* cmdLine, u16** argv, u16* strBuf,
                          u64* outArgc, u64* outCharCount); // 0x140550858
void* core_crt_calloc(u64 count, u64 elemSize); // 0x140550a6c
void core_crt_free(void* ptr); // 0x1405549f8
i32 core_wargv_to_utf8(u16** wargv, char*** outArgv); // 0x140568120
extern u16 g_programPathW[0x104]; // 0x142cba950
extern const u16* g_rawCmdLineW; // 0x142cba830
const u16* g_pgmptrW; // 0x142cba800
u16** g_wargvPtr; // 0x142cba818
i32 g_wargcVal; // 0x142cba808
char** g_argvPtr; // 0x142cba818
i32 g_argcVal; // 0x142cba808
}

} // namespace

// 0x140550C54 (386B)
extern "C" i32 core_crt_configure_wide_argv(i32 mode) {
    if (mode == 0) {
        return 0;
    }
    if (mode != 1 && mode != 2) {
        *core_crt_errno_ptr() = 0x16;
        core_crt_invalid_param();
        return 0x16;
    }

    core_get_module_filename_w(nullptr, g_programPathW, 0x104u);
    g_pgmptrW = g_programPathW;

    const u16* cmdLine = g_rawCmdLineW;
    if (cmdLine == nullptr || *cmdLine == 0) {
        cmdLine = g_programPathW;
    }

    u64 argCount = 0;
    u64 charCount = 0;
    core_parse_wcmd_line(cmdLine, nullptr, nullptr, &argCount, &charCount);

    void* block = core_crt_calloc(argCount, sizeof(u16*));
    if (block == nullptr) {
        *core_crt_errno_ptr() = 0x0c;
        core_crt_free(nullptr);
        return 0x0c;
    }

    u16** wargv = reinterpret_cast<u16**>(block);
    u16* textBuf = reinterpret_cast<u16*>(wargv + argCount);
    core_parse_wcmd_line(cmdLine, wargv, textBuf, &argCount, &charCount);

    if (mode == 1) {
        g_wargvPtr = wargv;
        g_wargcVal = static_cast<i32>(argCount - 1);
        core_crt_free(nullptr);
        return 0;
    }

    char** utf8Argv = nullptr;
    const i32 err = core_wargv_to_utf8(wargv, &utf8Argv);
    if (err != 0) {
        core_crt_free(utf8Argv);
        core_crt_free(wargv);
        return err;
    }

    i32 count = 0;
    while (utf8Argv[count] != nullptr) {
        ++count;
    }
    g_argcVal = count;
    g_argvPtr = utf8Argv;
    core_crt_free(nullptr);
    core_crt_free(wargv);
    return 0;
}

} // namespace core
} // namespace wow
