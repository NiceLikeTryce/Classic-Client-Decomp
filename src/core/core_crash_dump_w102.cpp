#include "wow/core.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

using LogFn = int64_t (*)(int64_t, const char*, ...);
using ZeroMemFn = void (*)(void*, uint64_t, uint64_t);
using DumpStackFn = int64_t (*)(int64_t, int64_t, int32_t, int32_t, int64_t, int32_t, int64_t, int32_t);
using GetSecCbFn = int64_t (*)();
using SetDbgFlagFn = void (*)(int64_t);
using DumpSysFn = int64_t (*)(LogFn, int64_t);
using DumpHdrFn = int64_t (*)(LogFn, int64_t, const char*);
using DumpModFn = int64_t (*)(uint32_t, int64_t, int64_t, int64_t, int32_t);
using DumpThreadFn = int64_t (*)(uint32_t, LogFn, int64_t);
using DumpMemFn = void (*)(int64_t, int64_t, int64_t, int32_t, int32_t, int32_t, int32_t);
using EnumCbFn = void (*)(int64_t, int64_t, int64_t, void*);
using DumpEndFn = int64_t (*)(LogFn, int64_t, int64_t);

const auto fn_zeroMem = reinterpret_cast<ZeroMemFn>(0x140500610ULL);
const auto fn_dumpStack = reinterpret_cast<DumpStackFn>(0x14020AA80ULL);
const auto fn_getSecCb = reinterpret_cast<GetSecCbFn>(0x140204430ULL);
const auto fn_setDbgFlag = reinterpret_cast<SetDbgFlagFn>(0x1411C99B0ULL);
const auto fn_dumpSys = reinterpret_cast<DumpSysFn>(0x140209E70ULL);
const auto fn_dumpHdr = reinterpret_cast<DumpHdrFn>(0x14020A200ULL);
const auto fn_dumpExtra = reinterpret_cast<DumpModFn>(0x14020A2B0ULL);
const auto fn_dumpThread = reinterpret_cast<DumpThreadFn>(0x140209AC0ULL);
const auto fn_dumpMem = reinterpret_cast<DumpMemFn>(0x14020A530ULL);
const auto fn_enumCb = reinterpret_cast<EnumCbFn>(0x140212680ULL);
const auto fn_enumTarget = static_cast<int64_t>(0x140207B70ULL);
const auto fn_dumpEnd = reinterpret_cast<DumpEndFn>(0x140208830ULL);

static volatile long* const g_reentry = reinterpret_cast<volatile long*>(0x142C56540ULL);
static const uint8_t* const g_hasEnum = reinterpret_cast<const uint8_t*>(0x142C8FE08ULL);
static const char* const kSepBuf = reinterpret_cast<const char*>(0x1425E48A0ULL);
static const char* const kNewline = reinterpret_cast<const char*>(0x1425E2615ULL);
static const char* const kRipTag = reinterpret_cast<const char*>(0x1425E3B00ULL);
static const char* const kRspTag = reinterpret_cast<const char*>(0x1425E3B04ULL);

static inline void printSep(LogFn log, int64_t ctx) {
    char sep[79];
    for (int i = 0; i < 78; ++i) sep[i] = kSepBuf[0];
    sep[78] = '\0';
    log(ctx, "%s", sep);
}

} // namespace

// 0x140207F90 (1734B) - CoreCrashDumpWriteReport
int64_t CoreCrashDumpWriteReport(int32_t flags, LogFn log, int64_t ctx, int32_t skipFrames,
                                 uint8_t* cpuCtx, int32_t** excRec, int32_t errCode, int64_t extra, int32_t mode) {
    int64_t res = static_cast<uint32_t>(_InterlockedIncrement(g_reentry));
    if (res != 1) {
        _InterlockedDecrement(g_reentry);
        return res;
    }

    int32_t f = flags;
    int32_t skip = 0;
    uint8_t localCtx[1232];
    if (!flags || (flags & 1)) {
        f = flags | 0x6680000;
        if (cpuCtx) f = flags | 0x6790000;
    }
    if (!cpuCtx) {
        fn_zeroMem(localCtx, 0, 1232);
        *reinterpret_cast<int32_t*>(localCtx + 48) = 1048579;
        using CapFn = void (*)(void*);
        CapFn cap = nullptr;
        cap(localCtx);
        f &= 0xFFEEFFFF;
        cpuCtx = localCtx;
        skip = skipFrames + 1;
    }

    uint32_t ef = static_cast<uint32_t>(f);
    if ((f & 0x10000) == 0) ef &= 0xFEFFFFFFu;

    if ((ef & 0x40u) == 0) printSep(log, ctx);
    if (ef & 0x20000u) res = fn_dumpStack(reinterpret_cast<int64_t>(log), ctx, skip, 64,
                                          reinterpret_cast<int64_t>(cpuCtx), errCode, extra, mode);
    if (ef & 0x40000u) {
        uint32_t secCode = 0;
        using SecFn = uint8_t (*)(uint32_t*);
        auto secFn = reinterpret_cast<SecFn>(fn_getSecCb());
        uint8_t hasSec = secFn ? secFn(&secCode) : 0;
        log(ctx, "DBG-OPTIONS<NoImage NoAddress NoFileLine NoFuncOffset NoDbgAddr>");
        if (errCode == -2062548860 && excRec && **excRec != -1073741819) {
            log(ctx, "ERROR #%u - 0x%X", static_cast<uint16_t>(errCode), static_cast<uint32_t>(**excRec));
        } else {
            log(ctx, "ERROR #%u", static_cast<uint16_t>(errCode));
        }
        if (hasSec) {
            log(ctx, "SECURITY-CODE<%u>", secCode);
        } else {
            fn_setDbgFlag(1);
            fn_dumpStack(reinterpret_cast<int64_t>(log), ctx, skip, 6,
                         reinterpret_cast<int64_t>(cpuCtx), errCode, extra, mode);
            fn_setDbgFlag(0);
        }
        res = log(ctx, "DBG-OPTIONS<>");
    }
    if (ef & 0x4000000u) res = fn_dumpSys(log, ctx);
    if ((ef & 0x10000u) && cpuCtx) {
        auto* q = reinterpret_cast<const uint64_t*>(cpuCtx);
        auto* d = reinterpret_cast<const uint32_t*>(cpuCtx);
        auto* w = reinterpret_cast<const uint16_t*>(cpuCtx);
        fn_dumpHdr(log, ctx, "x64 Registers");
        log(ctx, "RAX=%016llX  RCX=%016llX  RDX=%016llX  RBX=%016llX", q[15], q[16], q[17], q[18]);
        log(ctx, "RSP=%016llX  RBP=%016llX  RSI=%016llX  RDI=%016llX", q[19], q[20], q[21], q[22]);
        log(ctx, "R8 =%016llX  R9 =%016llX  R10=%016llX  R11=%016llX", q[23], q[24], q[25], q[26]);
        log(ctx, "R12=%016llX  R13=%016llX  R14=%016llX  R15=%016llX", q[27], q[28], q[29], q[30]);
        log(ctx, "RIP=%016llX  CSR=%08X          FLG=%08X", q[31], d[13], d[17]);
        log(ctx, "CS =%04X      DS =%04X      ES =%04X      SS =%04X      FS =%04X      GS =%04X",
            w[28], w[29], w[30], w[33], w[31], w[32]);
        res = log(ctx, kNewline);
        if ((ef & 0x1000000u) && (d[12] & 0x100008u)) {
            auto* xm = reinterpret_cast<const uint64_t*>(cpuCtx + 440);
            for (uint32_t i = 0; i < 16; i += 2, xm += 4) {
                log(ctx, "XMM%-2u=%016llX%016llX  XMM%-2u=%016llX%016llX",
                    i, xm[-2], xm[-3], i + 1, xm[0], xm[-1]);
            }
            log(ctx, "CSR=%08X  MSK=%08X", d[70], d[71]);
            res = log(ctx, kNewline);
        }
    }
    if (ef & 0x80000u) res = fn_dumpExtra(ef, reinterpret_cast<int64_t>(log), ctx,
                                          reinterpret_cast<int64_t>(cpuCtx), skip);
    if (ef & 0x400000u) res = fn_dumpThread(ef, log, ctx);
    if (ef & 0x300000u) {
        auto* q = reinterpret_cast<const uint64_t*>(cpuCtx);
        int64_t rsp = static_cast<int64_t>(q[19]);
        int64_t rip = static_cast<int64_t>(q[31]);
        res = fn_dumpHdr(log, ctx, "Memory Dump");
        if (ef & 0x100000u) {
            log(ctx, "Code: %d bytes starting at (%s = %p - %X)", 32, kRipTag, reinterpret_cast<void*>(rip), 16);
            log(ctx, kNewline);
            fn_dumpMem(reinterpret_cast<int64_t>(log), ctx, rip - 16, 16, 0, 0, 0);
            fn_dumpMem(reinterpret_cast<int64_t>(log), ctx, rip, 16, 0, 1, 0);
            log(ctx, kNewline);
            res = log(ctx, kNewline);
        }
        if (ef & 0x200000u) {
            log(ctx, "Stack: %d bytes starting at (%s = %p - %X)", 1024, kRspTag, reinterpret_cast<void*>(rsp), 32);
            log(ctx, kNewline);
            fn_dumpMem(reinterpret_cast<int64_t>(log), ctx, rsp - 32, 32, 1, 0, 1);
            fn_dumpMem(reinterpret_cast<int64_t>(log), ctx, rsp, 1024, 1, 1, 1);
            log(ctx, kNewline);
            res = log(ctx, kNewline);
        }
    }
    if ((ef & 0x40u) == 0) printSep(log, ctx);
    if (ef & 0x2000000u) {
        if (*g_hasEnum) {
            int64_t pair[2] = { reinterpret_cast<int64_t>(log), ctx };
            fn_enumCb(2, 0, fn_enumTarget, pair);
            printSep(log, ctx);
        }
        res = fn_dumpEnd(log, ctx, 0);
    }
    _InterlockedDecrement(g_reentry);
    return res;
}

} // namespace wow
