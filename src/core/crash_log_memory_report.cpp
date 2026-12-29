#include "wow/crash_log_memory_report.h"

namespace wow {

namespace {

void FormatByteUnit(uint64_t bytes, double& outScaled, char& outUnit) {
    double val = static_cast<double>(bytes);
    char unit = 'B';
    if (val >= 1024.0) {
        val *= 0.0009765625;
        unit = 'K';
        if (val >= 1024.0) {
            val *= 0.0009765625;
            unit = 'M';
            if (val >= 1024.0) {
                val *= 0.0009765625;
                unit = 'G';
                if (val >= 1024.0) {
                    val *= 0.0009765625;
                    unit = 'T';
                }
            }
        }
    }
    outScaled = val;
    outUnit = unit;
}

} // namespace

// CrashLogWriteMemoryReport (REAL 0x140208830, 3064B)
int64_t CrashLogWriteMemoryReport(
    CrashLogPrintfFn logFn,
    void* logCtx,
    bool verbose,
    const CrashMemReportEnv* env) {
    if (logFn == nullptr || env == nullptr) {
        return 0;
    }

    CrashMemStatusEx memStatus{};
    memStatus.dwLength = sizeof(CrashMemStatusEx);
    env->QueryGlobalMemoryStatus(&memStatus);

    logFn(logCtx, "Percent memory used:    %u", memStatus.dwMemoryLoad);

    double scaled = 0.0;
    char unit = 'B';

    FormatByteUnit(memStatus.ullTotalPhys, scaled, unit);
    logFn(logCtx, "Total physical memory:  %llu (%.2f%c)", memStatus.ullTotalPhys, scaled, static_cast<int>(unit));

    FormatByteUnit(memStatus.ullAvailPhys, scaled, unit);
    logFn(logCtx, "Free physical memory:   %llu (%.2f%c)", memStatus.ullAvailPhys, scaled, static_cast<int>(unit));

    FormatByteUnit(memStatus.ullTotalPageFile, scaled, unit);
    logFn(logCtx, "Total Page file:        %llu (%.2f%c)", memStatus.ullTotalPageFile, scaled, static_cast<int>(unit));

    FormatByteUnit(memStatus.ullAvailPageFile, scaled, unit);
    logFn(logCtx, "Free Page file:         %llu (%.2f%c)", memStatus.ullAvailPageFile, scaled, static_cast<int>(unit));

    FormatByteUnit(memStatus.ullTotalVirtual, scaled, unit);
    logFn(logCtx, "Total virtual memory:   %llu (%.2f%c)", memStatus.ullTotalVirtual, scaled, static_cast<int>(unit));

    FormatByteUnit(memStatus.ullAvailVirtual, scaled, unit);
    logFn(logCtx, "Free virtual memory:    %llu (%.2f%c)", memStatus.ullAvailVirtual, scaled, static_cast<int>(unit));

    logFn(logCtx, "<Memory.HighLoad> %s", memStatus.dwMemoryLoad >= 90u ? "Yes" : "No");
    logFn(logCtx, "<Memory.LowPageFile> %s", memStatus.ullAvailPageFile <= 0x40000000uLL ? "Yes" : "No");
    logFn(logCtx, "%s", env->separatorLine);

    CrashProcessMemCounters procMem{};
    procMem.cb = sizeof(CrashProcessMemCounters);
    env->QueryProcessMemoryInfo(env->GetCurrentProcessHandle(), &procMem, sizeof(CrashProcessMemCounters));

    FormatByteUnit(procMem.workingSetSize, scaled, unit);
    logFn(logCtx, "Working Set Size:       %zu (%.2f%c)", procMem.workingSetSize, scaled, static_cast<int>(unit));

    FormatByteUnit(procMem.peakWorkingSetSize, scaled, unit);
    logFn(logCtx, "Peak Working Set Size:  %zu (%.2f%c)", procMem.peakWorkingSetSize, scaled, static_cast<int>(unit));

    FormatByteUnit(procMem.pagefileUsage, scaled, unit);
    logFn(logCtx, "Pagefile Usage:         %zu (%.2f%c)", procMem.pagefileUsage, scaled, static_cast<int>(unit));

    FormatByteUnit(procMem.peakPagefileUsage, scaled, unit);
    logFn(logCtx, "Peak Pagefile Usage:    %zu (%.2f%c)", procMem.peakPagefileUsage, scaled, static_cast<int>(unit));

    logFn(logCtx, "Page Fault Count:       %u", procMem.pageFaultCount);

    FormatByteUnit(procMem.quotaPagedPoolUsage, scaled, unit);
    logFn(logCtx, "Quota Paged Pool Usage:           %zu (%.2f%c)", procMem.quotaPagedPoolUsage, scaled, static_cast<int>(unit));

    FormatByteUnit(procMem.quotaPeakPagedPoolUsage, scaled, unit);
    logFn(logCtx, "Quota Peak Paged Pool Usage:      %zu (%.2f%c)", procMem.quotaPeakPagedPoolUsage, scaled, static_cast<int>(unit));

    FormatByteUnit(procMem.quotaNonPagedPoolUsage, scaled, unit);
    logFn(logCtx, "Quota Non-Paged Pool Usage:       %zu (%.2f%c)", procMem.quotaNonPagedPoolUsage, scaled, static_cast<int>(unit));

    FormatByteUnit(procMem.quotaPeakNonPagedPoolUsage, scaled, unit);
    logFn(logCtx, "Quota Peak Non-Paged Pool Usage:  %zu (%.2f%c)", procMem.quotaPeakNonPagedPoolUsage, scaled, static_cast<int>(unit));

    logFn(logCtx, "%s", env->separatorLine);

    if (verbose) {
        logFn(logCtx, "%s", env->extraHeaderText);
        logFn(logCtx, "%s", env->separatorLine);
    }

    env->EnumerateLoadedModules(env->moduleList);
    env->SortLoadedModules(
        env->moduleList->entries,
        env->moduleList->entries + env->moduleList->count,
        env->moduleList->count,
        0);

    uint64_t totalModuleBytes = 0;
    for (uint32_t i = 0; i < env->moduleList->count; ++i) {
        const CrashLoadedModuleEntry& mod = env->moduleList->entries[i];
        totalModuleBytes += mod.imageSize;
        if (verbose) {
            FormatByteUnit(mod.imageSize, scaled, unit);
            logFn(logCtx, "Module [%-30s] (%.2f%c)", mod.name, scaled, static_cast<int>(unit));
        }
    }

    FormatByteUnit(totalModuleBytes, scaled, unit);
    logFn(logCtx, "Loaded Module Total: %.2f%c", scaled, static_cast<int>(unit));

    const uint64_t debugTotal = env->GetDebugTrackingTotal();
    FormatByteUnit(debugTotal, scaled, unit);
    int64_t result = logFn(logCtx, "Debug Tracking Total: %.2f%c", scaled, static_cast<int>(unit));

    if (verbose) {
        char trackingText[4096]{};
        *env->trackingBufferGlobal = trackingText;
        env->VisitDebugAllocations(env->trackingVisitorFn);
        logFn(logCtx, trackingText);
        logFn(logCtx, "%s", env->separatorLine);
        return env->DumpDetailedHeaps(0, logFn, logCtx);
    }

    return result;
}

} // namespace wow
