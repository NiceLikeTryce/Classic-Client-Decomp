#include "wow/core.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct PbSmallStr {
    char* ptr;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};

struct PathBuildCfg {
    u8 pad00[0x29];
    u8 mode29;          // +0x29
    u8 pad2A[0x06];
    const char* extPtr; // +0x30
    u64 extLen;         // +0x38
    u8 pad40[0x48];
    const char* basePtr;// +0x88
    u64 baseLen;        // +0x90
};

struct ProcHandleOut {
    u32 pid;
    u32 pad04;
    void* pipeRead;
    void* pipeWrite;
};

struct ProcStartupInfo {
    u8 pad00[0x3C];
    u32 flags;          // +0x3C
    u16 showWindow;     // +0x40
    u8 pad42[0x16];
    void* hStdInput;    // +0x58
    void* hStdOutput;   // +0x60
    void* hStdError;    // +0x68
};

struct ProcInfo {
    void* hProcess;
    void* hThread;
    u32 dwProcessId;
    u32 dwThreadId;
};

extern const char g_path_prefix_1425e86c8[];
extern const char g_path_slash_1425e86d8[];
extern const char g_path_fmt_dir_1425e86e0[];
extern const char g_path_fmt_mode_1425e86f0[];
extern const char* const g_path_mode_names_1425e86a0[];
extern const char g_str_free_tag_142be55a0[];
extern u32 g_proc_err_ok_1426ccee0;
extern void* g_proc_job_142cb8af8;

using CreatePipeFn = i32 (*)(void**, void**, void*, u32);
using GetStdHandleFn = void* (*)(u32);
using SetHandleInfoFn = i32 (*)(void*, u32, u32);
using CreateProcFn = i32 (*)(const char*, char*, void*, void*, i32, u32, void*, const char*, ProcStartupInfo*, ProcInfo*);
using GetLastErrorFn = u32 (*)();
using AssignJobFn = i32 (*)(void*, void*);
using CloseHandleFn = i32 (*)(void*);
using ResumeThreadFn = u32 (*)(void*);
using GetProcessIdFn = u32 (*)(void*);

extern GetStdHandleFn g_win_get_std_handle_1425d1420;
extern CreatePipeFn g_win_create_pipe_1425d1428;
extern SetHandleInfoFn g_win_set_handle_info_1425d1430;
extern SetHandleInfoFn g_win_set_handle_info_alt_1425d1210;
extern CreateProcFn g_win_create_proc_1425d11e8;
extern GetLastErrorFn g_win_get_last_err_1425d1020;
extern AssignJobFn g_win_assign_job_1425d1458;
extern CloseHandleFn g_win_close_handle_1425d1018;
extern ResumeThreadFn g_win_resume_thread_1425d10b8;
extern GetProcessIdFn g_win_get_proc_id_1425d1440;

extern "C" void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern "C" PbSmallStr* pb_str_append_140200290(PbSmallStr* s, const char* p, std::size_t n); // 0x140200E90
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void w94m_fs_mkdir_1404ded20(const char* p, u64 z); // 0x1404DED20
extern "C" void core_fmt_append_1401ff690(PbSmallStr* s, const char* fmt, ...); // 0x1401FF690
extern "C" void core_get_temp_dir_1411ce0e0(char* buf, u32 cap); // 0x1411CE0E0
extern "C" void tact_file_dtor_1404e3610(void* f); // 0x1404E4210

static void InitSmallStr(PbSmallStr* s) {
    s->ptr = s->inlineBuf;
    s->len = 0;
    s->cap = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
}

static void FreeSmallStr(PbSmallStr* s) {
    if ((s->cap & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(s->ptr, g_str_free_tag_142be55a0, -6);
    }
}

static void AssignSmallStr(PbSmallStr* dst, PbSmallStr* src) {
    if ((src->cap & 0x8000000000000000ULL) == 0) {
        FreeSmallStr(dst);
        dst->ptr = src->ptr;
        dst->len = src->len;
        dst->cap = src->cap & 0x7FFFFFFFFFFFFFFFULL;
        InitSmallStr(src);
        return;
    }
    pb_str_reserve_1401feb10(dst, src->len);
    if (src->len != 0) {
        w92_memmove_1404ffe30(dst->ptr, src->ptr, src->len);
    }
    dst->ptr[src->len] = '\0';
    dst->len = src->len;
}

// 0x14023AA50 (892B) - CoreBuildLogFilePath
void CoreBuildLogFilePath(PbSmallStr* outPath, const PathBuildCfg* cfg) {
    PbSmallStr prefix;
    InitSmallStr(&prefix);
    pb_str_reserve_1401feb10(&prefix, 12);
    w92_memmove_1404ffe30(prefix.ptr, g_path_prefix_1425e86c8, 12);
    prefix.ptr[12] = '\0';
    prefix.len = 12;

    PbSmallStr* joined = pb_str_append_140200290(&prefix, cfg->basePtr, cfg->baseLen);
    PbSmallStr full;
    InitSmallStr(&full);
    pb_str_reserve_1401feb10(&full, joined->len);
    if (joined->len != 0) {
        w92_memmove_1404ffe30(full.ptr, joined->ptr, joined->len);
    }
    full.ptr[joined->len] = '\0';
    full.len = joined->len;
    FreeSmallStr(&prefix);

    pb_str_append_140200290(&full, g_path_slash_1425e86d8, 1);
    AssignSmallStr(outPath, &full);
    FreeSmallStr(&full);

    w94m_fs_mkdir_1404ded20(outPath->ptr, 1u);
    if (cfg->extLen != 0) {
        pb_str_append_140200290(outPath, cfg->extPtr, cfg->extLen);
    } else {
        char tmpDir[0x104] = {};
        core_get_temp_dir_1411ce0e0(tmpDir, sizeof(tmpDir));
        core_fmt_append_1401ff690(outPath, g_path_fmt_dir_1425e86e0, tmpDir);
    }
    core_fmt_append_1401ff690(outPath, g_path_fmt_mode_1425e86f0, g_path_mode_names_1425e86a0[cfg->mode29]);
}

// 0x1404E1200 (673B) - CoreSpawnProcessWithPipes
u32 CoreSpawnProcessWithPipes(char* cmdLine, const char* cwd, void* hIn, void* hOut, void** outErrPipe,
                              u32 flags, u32 showFlags, ProcHandleOut* outProc) {
    ProcStartupInfo si = {};
    ProcInfo pi = {};
    void* errWrite = nullptr;

    si.hStdOutput = hOut ? hOut : g_win_get_std_handle_1425d1420(0xFFFFFFF5u);
    if (!outErrPipe) {
        si.hStdError = g_win_get_std_handle_1425d1420(0xFFFFFFF4u);
    } else if (outErrPipe == hOut) {
        si.hStdError = si.hStdOutput;
    } else {
        void* errRead = nullptr;
        if (!g_win_create_pipe_1425d1428(&errRead, &errWrite, nullptr, 0)) {
            goto fail;
        }
        *outErrPipe = errRead;
        if ((flags & 8u) != 0) {
            u32 mode = 1u;
            if (!g_win_set_handle_info_1425d1430(errRead, 0, mode)) {
                goto fail;
            }
        }
        g_win_set_handle_info_alt_1425d1210(errWrite, 1u, 1u);
        si.hStdError = errWrite;
    }

    if ((showFlags & 1u) != 0) {
        si.flags |= 1u;
        si.showWindow = 0;
    }

    {
        u32 createFlags = ((showFlags & 2u) != 0) ? 0x01000404u : 0x400u;
        if ((showFlags & 4u) != 0) {
            createFlags |= 8u;
        }
        if (!g_win_create_proc_1425d11e8(cmdLine, nullptr, nullptr, nullptr, static_cast<i32>(flags),
                                        createFlags, hIn, cwd, &si, &pi)) {
            goto fail;
        }
    }

    if (flags != 0 && g_proc_job_142cb8af8) {
        g_win_assign_job_1425d1458(g_proc_job_142cb8af8, pi.hProcess);
        g_win_resume_thread_1425d10b8(pi.hThread);
    }

    if ((showFlags & 4u) != 0) {
        g_win_close_handle_1425d1018(pi.hProcess);
        g_win_close_handle_1425d1018(pi.hThread);
    } else if (outProc) {
        outProc->pipeRead = pi.hProcess;
        outProc->pipeWrite = pi.hThread;
        outProc->pid = g_win_get_proc_id_1425d1440(pi.hProcess);
    }

    tact_file_dtor_1404e3610(&errWrite);
    return g_proc_err_ok_1426ccee0;

fail: {
    const u32 err = g_win_get_last_err_1425d1020();
    tact_file_dtor_1404e3610(&errWrite);
    if (hOut) tact_file_dtor_1404e3610(hOut);
    if (outErrPipe) tact_file_dtor_1404e3610(outErrPipe);
    return err;
}
}

} // namespace wow
