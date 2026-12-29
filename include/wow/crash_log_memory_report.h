#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct CrashMemStatusEx {
    uint32_t dwLength;              // +0x00 (64)
    uint32_t dwMemoryLoad;          // +0x04
    uint64_t ullTotalPhys;          // +0x08
    uint64_t ullAvailPhys;          // +0x10
    uint64_t ullTotalPageFile;      // +0x18
    uint64_t ullAvailPageFile;      // +0x20
    uint64_t ullTotalVirtual;       // +0x28
    uint64_t ullAvailVirtual;       // +0x30
    uint64_t ullAvailExtendedVirtual;// +0x38
};
static_assert(sizeof(CrashMemStatusEx) == 64, "CrashMemStatusEx size mismatch");

struct CrashProcessMemCounters {
    uint32_t cb;                        // +0x00 (72)
    uint32_t pageFaultCount;            // +0x04
    uint64_t peakWorkingSetSize;        // +0x08
    uint64_t workingSetSize;            // +0x10
    uint64_t quotaPeakPagedPoolUsage;   // +0x18
    uint64_t quotaPagedPoolUsage;       // +0x20
    uint64_t quotaPeakNonPagedPoolUsage;// +0x28
    uint64_t quotaNonPagedPoolUsage;    // +0x30
    uint64_t pagefileUsage;             // +0x38
    uint64_t peakPagefileUsage;         // +0x40
};
static_assert(sizeof(CrashProcessMemCounters) == 72, "CrashProcessMemCounters size mismatch");

struct CrashLoadedModuleEntry {
    char name[264];                 // +0x000
    uint32_t imageSize;             // +0x108 (index 66 as uint32)
    uint32_t pad10C;
};
static_assert(offsetof(CrashLoadedModuleEntry, imageSize) == 264, "imageSize offset mismatch");
static_assert(sizeof(CrashLoadedModuleEntry) == 272, "CrashLoadedModuleEntry size mismatch");

struct CrashLoadedModuleList {
    uint32_t count;                 // +0x00
    uint32_t pad04;
    CrashLoadedModuleEntry entries[1]; // +0x08
};

using CrashLogPrintfFn = int64_t (*)(void* ctx, const char* fmt, ...);

struct CrashMemReportEnv {
    const char* separatorLine;
    const char* extraHeaderText;
    CrashLoadedModuleList* moduleList;
    char** trackingBufferGlobal;
    void* trackingVisitorFn;

    void (*QueryGlobalMemoryStatus)(CrashMemStatusEx* out);
    void* (*GetCurrentProcessHandle)();
    void (*QueryProcessMemoryInfo)(void* procHandle, CrashProcessMemCounters* out, uint64_t cbSize);
    void (*EnumerateLoadedModules)(CrashLoadedModuleList* list);
    void (*SortLoadedModules)(CrashLoadedModuleEntry* begin, CrashLoadedModuleEntry* end, size_t count, int32_t mode);
    uint64_t (*GetDebugTrackingTotal)();
    void (*VisitDebugAllocations)(void* visitorFn);
    int64_t (*DumpDetailedHeaps)(uint64_t flags, CrashLogPrintfFn logFn, void* ctx);
};

int64_t CrashLogWriteMemoryReport(
    CrashLogPrintfFn logFn,
    void* logCtx,
    bool verbose,
    const CrashMemReportEnv* env);

} // namespace wow
