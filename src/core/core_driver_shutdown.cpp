#include "wow/core.h"

#include <cstdint>
#include <cstring>

#ifdef _MSC_VER
#include <intrin.h>
#endif

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

using DriverLookupFn = i32 (*(*)(u32))(i32);

struct CriticalSectionStub {
    u8 opaque[0x28];
};

extern "C" {
void core_init_critical_section(CriticalSectionStub* cs); // 0x1425d0520 (IAT)
void core_enter_critical_section(CriticalSectionStub* cs); // 0x1425d0528 (IAT)
void core_leave_critical_section(CriticalSectionStub* cs); // 0x1425d0530 (IAT)
void core_close_handle(void* handle); // 0x1425d04d0 (IAT)
void core_register_atexit(void (*fn)(void)); // 0x1404fdd34
void core_driver_cs_atexit(void); // 0x1425ac800
extern const char g_driverLockName[]; // 0x1426d20d8
u32 g_driverCsInitFlag; // 0x142cb98a0
const char* g_driverCsName; // 0x142cb9870
CriticalSectionStub g_driverCs; // 0x142cb9878
u64 g_driverModule; // 0x142cb8228
u8 g_driverShutdownFlag; // 0x142cb8248
DriverLookupFn g_driverLookupFn; // 0x142cb8208
i32 g_driverState; // 0x142cb81f4
i32 g_driverRefCount; // 0x142cb81ec
i32 g_driverTotalCount; // 0x142cb8260
volatile long g_driverBusyFlag; // 0x142cb81f0
void* g_driverEventHandle; // 0x142cb8228
u64 g_driverSlotA; // 0x142cb8208
u64 g_driverSlotB; // 0x142cb8200
u64 g_driverSlotC; // 0x142cb81f8
u64 g_driverSlotD; // 0x142cb8228
u64 g_driverSlotE; // 0x142cb8218
u64 g_driverSlotF; // 0x142cb8220
u32 g_driverAuxA; // 0x142cb8250
u32 g_driverAuxB; // 0x142cb8260
u8 g_driverTable[0x1600]; // 0x142cb8270
u32 g_driverStat0; // 0x142cb81e0
u32 g_driverStat1; // 0x142cb81e4
u32 g_driverStat2; // 0x142cb81e8
u32 g_driverStat3; // 0x142cb81ec
u32 g_driverStat4; // 0x142cb81f0
u32 g_driverStat5; // 0x142cb81f4
}

static inline void ensureDriverLock() {
    if ((g_driverCsInitFlag & 1u) == 0) {
        g_driverCsInitFlag |= 1u;
        g_driverCsName = g_driverLockName;
        core_init_critical_section(&g_driverCs);
        core_register_atexit(core_driver_cs_atexit);
    }
}

} // namespace

// 0x1400FF1F0 (537B)
extern "C" i32 core_driver_shutdown(void) {
    ensureDriverLock();
    core_enter_critical_section(&g_driverCs);
    g_driverShutdownFlag = 1;

    i32 result = -4;
    if (g_driverModule != 0 && g_driverLookupFn != nullptr &&
        (g_driverState == 1 || g_driverState == 2)) {
        auto shutdownFn = g_driverLookupFn(0xd7c61344u);
        if (shutdownFn == nullptr) {
            result = -3;
            g_driverShutdownFlag = 0;
        } else if (g_driverRefCount == 0) {
            result = -4;
        } else {
            --g_driverTotalCount;
            --g_driverRefCount;
            result = 0;
            if (g_driverRefCount == 0) {
                const long prevBusy = _InterlockedExchangeAdd(&g_driverBusyFlag, 0);
                if (prevBusy != 0) {
                    ++g_driverRefCount;
                    ++g_driverTotalCount;
                    g_driverShutdownFlag = 0;
                    result = -209;
                } else if (shutdownFn(1) != 0) {
                    ++g_driverRefCount;
                    ++g_driverTotalCount;
                    g_driverShutdownFlag = 0;
                    result = -1;
                } else {
                    g_driverState = 0;
                    if (g_driverTotalCount != 0) {
                        g_driverShutdownFlag = 0;
                    } else {
                        core_close_handle(g_driverEventHandle);
                        g_driverSlotA = 0;
                        g_driverSlotB = 0;
                        g_driverSlotC = 0;
                        g_driverSlotD = 0;
                        g_driverSlotE = 0;
                        g_driverSlotF = 0;
                        g_driverAuxA = 0;
                        g_driverAuxB = 0;
                        std::memset(g_driverTable, 0, sizeof(g_driverTable));
                        g_driverStat0 = 0;
                        g_driverStat1 = 0;
                        g_driverStat2 = 0;
                        g_driverStat3 = 0;
                        g_driverStat4 = 0;
                        g_driverStat5 = 0;
                        g_driverShutdownFlag = 0;
                    }
                }
            } else {
                g_driverShutdownFlag = 0;
            }
        }
    } else {
        g_driverShutdownFlag = 0;
    }

    ensureDriverLock();
    core_leave_critical_section(&g_driverCs);
    return result;
}

} // namespace core
} // namespace wow
