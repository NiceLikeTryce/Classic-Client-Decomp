#include "wow/data.h"

#include <cstddef>
#include <cstdint>

struct DataReleasable {
    void (**vtbl)(DataReleasable* self, std::int32_t deleteFlags);
};

struct CrtLocaleInfo {
    std::uint8_t pad00[0x120];
    void* timeNames; // 0x120
};

struct CrtThreadData {
    std::uint8_t pad00[0x3A8];
    std::uint32_t flags; // 0x3A8
};

struct CrtLocaleUpdate {
    CrtThreadData* threadData; // 0x00
    CrtLocaleInfo* locInfo;    // 0x08
    std::uint8_t pad10[0x08];
    std::uint8_t ownsUpdate;   // 0x18
};
static_assert(offsetof(CrtLocaleUpdate, ownsUpdate) == 0x18, "ownsUpdate offset");

extern "C" {

// 0x14020A260
void DataPool_FreeSlot_14020A260(void* ptr, std::uint32_t size);

// 0x140536B54
std::int32_t* Crt_Errno_140536B54();
// 0x14050EA74
void Crt_InvalidParam_14050EA74();
// 0x14050EB68
void Crt_LocaleUpdateInit_14050EB68(CrtLocaleUpdate* upd, void* locale);
// 0x1405620F8
bool Crt_FormatWideTimeSpec_1405620F8(
    CrtLocaleInfo** locInfoPtr,
    wchar_t ch,
    const void* tmPtr,
    wchar_t** outBufPtr,
    std::size_t* outRemPtr,
    void* timeNames,
    std::uint8_t alternate);

} // extern "C"

// Extern singleton pointers anchored to original VAs
// 0x14329C508
extern DataReleasable* g_dataSingleton_508;
// 0x14329C578
extern void* g_dataPool_578;
// 0x14329C570
extern DataReleasable* g_dataSingleton_570;
// 0x14329C510
extern DataReleasable* g_dataSingleton_510;
// 0x14329C588
extern DataReleasable* g_dataSingleton_588;
// 0x14329C518
extern DataReleasable* g_dataSingleton_518;
// 0x14329C598
extern DataReleasable* g_dataSingleton_598;
// 0x14329C520
extern DataReleasable* g_dataSingleton_520;
// 0x14329C5B0
extern DataReleasable* g_dataSingleton_5B0;
// 0x14329C528
extern DataReleasable* g_dataSingleton_528;
// 0x14329C5C0
extern DataReleasable* g_dataSingleton_5C0;
// 0x14329C530
extern DataReleasable* g_dataSingleton_530;
// 0x14329C5D0
extern DataReleasable* g_dataSingleton_5D0;
// 0x14329C538
extern DataReleasable* g_dataSingleton_538;
// 0x14329C5E0
extern DataReleasable* g_dataSingleton_5E0;
// 0x14329C540
extern DataReleasable* g_dataSingleton_540;
// 0x14329C5F0
extern DataReleasable* g_dataSingleton_5F0;
// 0x14329C548
extern DataReleasable* g_dataSingleton_548;
// 0x14329C600
extern DataReleasable* g_dataSingleton_600;

namespace {

inline void ReleaseIfPresent(DataReleasable* obj) {
    if (obj != nullptr) {
        obj->vtbl[0](obj, 1);
    }
}

} // namespace

// 0x141EFE640 (427B)
void DataSingletons_ReleaseAll() {
    ReleaseIfPresent(g_dataSingleton_508);
    DataPool_FreeSlot_14020A260(g_dataPool_578, 0x38u);
    ReleaseIfPresent(g_dataSingleton_570);
    ReleaseIfPresent(g_dataSingleton_510);
    ReleaseIfPresent(g_dataSingleton_588);
    ReleaseIfPresent(g_dataSingleton_518);
    ReleaseIfPresent(g_dataSingleton_598);
    ReleaseIfPresent(g_dataSingleton_520);
    ReleaseIfPresent(g_dataSingleton_5B0);
    ReleaseIfPresent(g_dataSingleton_528);
    ReleaseIfPresent(g_dataSingleton_5C0);
    ReleaseIfPresent(g_dataSingleton_530);
    ReleaseIfPresent(g_dataSingleton_5D0);
    ReleaseIfPresent(g_dataSingleton_538);
    ReleaseIfPresent(g_dataSingleton_5E0);
    ReleaseIfPresent(g_dataSingleton_540);
    ReleaseIfPresent(g_dataSingleton_5F0);
    ReleaseIfPresent(g_dataSingleton_548);
    ReleaseIfPresent(g_dataSingleton_600);
}

// 0x140564100 (424B)
std::size_t Crt_WcsftimeImpl(
    wchar_t* dst,
    std::size_t maxCount,
    const wchar_t* format,
    const void* timePtr,
    void* timeNamesArg,
    void* localeArg) {
    if (dst == nullptr || maxCount == 0u) {
        *Crt_Errno_140536B54() = 22;
        Crt_InvalidParam_14050EA74();
        return 0u;
    }
    dst[0] = L'\0';
    if (format == nullptr) {
        *Crt_Errno_140536B54() = 22;
        Crt_InvalidParam_14050EA74();
        return 0u;
    }

    CrtLocaleUpdate locUpd{};
    Crt_LocaleUpdateInit_14050EB68(&locUpd, localeArg);

    void* timeNames = (timeNamesArg != nullptr) ? timeNamesArg : locUpd.locInfo->timeNames;
    wchar_t* outPtr = dst;
    std::size_t remaining = maxCount;
    bool failed = false;

    for (; remaining != 0u; ++format) {
        wchar_t ch = *format;
        if (ch == L'\0') {
            break;
        }
        if (ch != L'%') {
            *outPtr++ = ch;
            --remaining;
            continue;
        }
        if (timePtr == nullptr) {
            *dst = L'\0';
            *Crt_Errno_140536B54() = 22;
            Crt_InvalidParam_14050EA74();
            if (locUpd.ownsUpdate != 0u) {
                locUpd.threadData->flags &= ~2u;
            }
            return 0u;
        }
        ++format;
        std::uint8_t alternate = 0u;
        ch = *format;
        if (ch == L'#') {
            alternate = 1u;
            ch = *++format;
        }
        if (ch == L'E' || ch == L'O') {
            ch = *++format;
        }
        if (!Crt_FormatWideTimeSpec_1405620F8(
                &locUpd.locInfo, ch, timePtr, &outPtr, &remaining, timeNames, alternate)) {
            if (remaining != 0u) {
                failed = true;
            }
            break;
        }
    }

    std::size_t written = 0u;
    if (!failed && remaining != 0u) {
        *outPtr = L'\0';
        written = maxCount - remaining;
    } else {
        *dst = L'\0';
        if (!failed && remaining == 0u) {
            *Crt_Errno_140536B54() = 34;
        } else {
            *Crt_Errno_140536B54() = 22;
            Crt_InvalidParam_14050EA74();
        }
    }

    if (locUpd.ownsUpdate != 0u) {
        locUpd.threadData->flags &= ~2u;
    }
    return written;
}
