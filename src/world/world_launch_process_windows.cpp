// Clean Tier 2 world reconstruction: Win32 child process launch helper.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct TactLogBuf;

struct PlatWideStr {
    wchar_t* data;
    u64 size;
    u64 capAndFlag;
};

struct PlatUtf8Str {
    char* data;
    u64 size;
    u64 capAndFlag;
};

struct PlatStartupInfoW {
    u32 cb;
    u8 raw[0x64];
};

struct PlatProcessInfo {
    void* hProcess;
    void* hThread;
    u32 dwProcessId;
    u32 dwThreadId;
};

extern const char g_platLaunchFreeTag[];      // 0x142BE55A0
extern const char g_platLaunchWideFreeTag[];  // 0x142BE8E20
extern const char g_platLaunchFile[];         // 0x142926960
extern const char g_platLaunchErrMsg[];       // 0x142926C30
extern const char g_platLaunchLogTag[];       // 0x1428C3870

extern "C" PlatWideStr* PlatUtf8ToWide(PlatWideStr* out, const void* src);                            // 0x14228FEA0
extern "C" PlatUtf8Str* BnlCommandLineFormatFlags(PlatUtf8Str* out, const void* args);                // 0x14228F500
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line);                                 // 0x14020BD90
extern "C" i32 WinCreateProcessW(const wchar_t* app, wchar_t* cmd, void* pa, void* ta, i32 inherit, u32 flags, void* env, const wchar_t* cwd, PlatStartupInfoW* si, PlatProcessInfo* pi); // 0x1425D11E8
extern "C" u32 WinGetLastErrorCode();                                                                 // 0x1425D1020
static inline u32 Adapt_WinGetLastErrorLaunch() { return WinGetLastErrorCode(); }
extern "C" i32 WinCloseHandle(void* handle);                                         // 0x1425D1018
static inline i32 Adapt_WinCloseHandleLaunch(void* _a0) { return WinCloseHandle(_a0); }
extern "C" void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line);                           // 0x1403E0430
extern "C" void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
static inline void Adapt_LogAppendU32Launch(void* _a0, u32 _a1) { w92b_log_u32_alt_1403de810(reinterpret_cast<TactLogBuf*>(_a0), _a1); }
extern "C" void w57b_LogEnd(TactLogBuf* buf);                                                         // 0x1403E0700
extern "C" void w57b_LogFlush(TactLogBuf* buf);                                                       // 0x1403DEBD0

// 0x14228FBB0 (486B)
u32 LaunchChildProcessWindows(const void* exePathUtf8, const void* argsList) {
    PlatWideStr exeWide{};
    PlatUtf8Str cmdUtf8{};
    PlatWideStr cmdWide{};

    PlatUtf8ToWide(&exeWide, exePathUtf8);
    BnlCommandLineFormatFlags(&cmdUtf8, argsList);
    PlatUtf8ToWide(&cmdWide, &cmdUtf8);

    constexpr u64 kInlineBit = 0x8000000000000000ull;
    if ((cmdUtf8.capAndFlag & kInlineBit) == 0) {
        w57a_SMemFree(cmdUtf8.data, g_platLaunchFreeTag, -6);
    }

    PlatStartupInfoW si{};
    si.cb = 0x68;
    PlatProcessInfo pi{};
    u32 pid = 0;

    if (!WinCreateProcessW(exeWide.data, cmdWide.data, nullptr, nullptr, 0, 0, nullptr, nullptr, &si, &pi)) {
        u32 err = Adapt_WinGetLastErrorLaunch();
        u8 stackBuf[0x200];
        struct {
            u64 reserved;
            const char* msg;
            u8* buf;
            u64 cap;
            u64 len;
            i32 level;
            const char* tag;
        } log = {0, g_platLaunchErrMsg, stackBuf, 0x200, 0, 4, g_platLaunchLogTag};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), g_platLaunchFile, 0x165);
        Adapt_LogAppendU32Launch(&log, err);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
    } else {
        if (pi.hProcess != reinterpret_cast<void*>(-1)) {
            Adapt_WinCloseHandleLaunch(pi.hProcess);
        }
        if (pi.hThread != reinterpret_cast<void*>(-1)) {
            Adapt_WinCloseHandleLaunch(pi.hThread);
        }
        pid = pi.dwProcessId;
    }

    if ((cmdWide.capAndFlag & kInlineBit) == 0) {
        w57a_SMemFree(cmdWide.data, g_platLaunchWideFreeTag, -6);
    }
    if ((exeWide.capAndFlag & kInlineBit) == 0) {
        w57a_SMemFree(exeWide.data, g_platLaunchWideFreeTag, -6);
    }
    return pid;
}
