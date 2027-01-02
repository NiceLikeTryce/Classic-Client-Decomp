// Real 1-to-1 C++ rebuilds of Battle.net hardware fingerprint builder and 128-bit interval map merge:
//   0x141D8F380 (846B) - BnetSystem_BuildHardwareFingerprint
//   0x141BEBC10 (831B) - BnetRangeMap_InsertAndMerge
#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

namespace wow {

struct BnetHwFingerprint {
    std::uint32_t valid;       // +0x00
    std::uint32_t cpuidHash;   // +0x04
    std::uint32_t archHash;    // +0x08
    std::uint32_t pageHash;    // +0x0C
    std::uint32_t userHash;    // +0x10
    std::uint32_t hostHash;    // +0x14
    std::uint32_t tzHash;      // +0x18
    std::uint32_t yearHash;    // +0x1C
    std::uint32_t hourHash;    // +0x20
    std::uint32_t minHash;     // +0x24
    std::uint32_t ramTotalHash;// +0x28
    std::uint32_t ramAvailHash;// +0x2C
    std::uint32_t osVerHash;   // +0x30
};
static_assert(sizeof(BnetHwFingerprint) == 0x34, "BnetHwFingerprint size");

struct BnetOsVersionInfo {
    std::uint32_t size;
    std::uint32_t major;
    std::uint32_t minor;
    std::uint32_t build;
    std::uint32_t platform;
    char          csdVersion[128];
    std::uint8_t  pad94[0x88];
};
static_assert(sizeof(BnetOsVersionInfo) == 0x11C, "BnetOsVersionInfo size");

struct BnetSysInfoStub {
    std::uint16_t arch;
    std::uint8_t  pad02[0x2C];
    std::uint16_t year;
    std::uint16_t month;
    std::uint8_t  pad32[0x0E];
};

struct BnetMemStatus {
    std::uint32_t length;
    std::uint32_t memLoad;
    std::uint64_t totalPhys;
    std::uint64_t availPhys;
    std::uint64_t totalPageFile;
    std::uint64_t availPageFile;
    std::uint64_t totalVirtual;
    std::uint64_t availVirtual;
    std::uint64_t availExtVirtual;
};
static_assert(sizeof(BnetMemStatus) == 0x40, "BnetMemStatus size");

struct BnetU128 {
    std::uint64_t lo;
    std::uint64_t hi;
};
static_assert(sizeof(BnetU128) == 0x10, "BnetU128 size");

struct BnetRange {
    BnetU128 start; // +0x00
    BnetU128 end;   // +0x10
};
static_assert(sizeof(BnetRange) == 0x20, "BnetRange size");

struct BnetRangeVec {
    BnetRange*  data; // +0x00
    std::size_t size; // +0x08
};

struct BnetRangeMapNode {
    BnetRangeMapNode* next;  // +0x00
    std::uint64_t     key;   // +0x08
    BnetRangeVec      vec;   // +0x10
};

struct BnetRangeMap {
    std::uint8_t       pad00[0x300];
    std::size_t        bucketCount; // +0x300
    BnetRangeMapNode** buckets;     // +0x308
};
static_assert(offsetof(BnetRangeMap, bucketCount) == 0x300, "BnetRangeMap::bucketCount");
static_assert(offsetof(BnetRangeMap, buckets) == 0x308, "BnetRangeMap::buckets");

extern "C" bool          BnetHw_Init(BnetHwFingerprint* fp); // 0x141D8FB30
extern "C" void          BnetHw_PostMix(BnetHwFingerprint* fp); // 0x141D8F880
extern "C" void          BnetHw_Finalize(BnetHwFingerprint* fp); // 0x141D8F6D0
extern "C" void*         BnetHw_Assign(void* outStr, const BnetHwFingerprint* fp, const void* tag); // 0x141D8F030
extern "C" void          BnetHw_Clear(void* outStr); // 0x141BB42F0
extern "C" int           w96g_strtod_fmt_140366770(char* dst, std::size_t cap, const char* fmt, ...); // 0x140366770
extern "C" std::uint32_t BnetHash_Bytes32(const char* data, std::size_t len); // 0x141F100B0
extern "C" BnetRange*    BnetRangeVec_Insert(BnetRangeVec* vec, BnetRange* pos, const BnetRange* val, std::size_t count); // 0x141BEECD0

// 0x141D8F380 (846B)
void* BnetSystem_BuildHardwareFingerprint(void* outStr) {
    BnetHwFingerprint fp = {};
    if (!BnetHw_Init(&fp)) {
        BnetHw_Clear(outStr);
        return outStr;
    }

    char buf[512] = {};
    int n = w96g_strtod_fmt_140366770(buf, sizeof(buf), "%04X", GetCurrentProcessId());
    fp.cpuidHash = BnetHash_Bytes32(buf, static_cast<std::size_t>(n));

    n = w96g_strtod_fmt_140366770(buf, sizeof(buf), "%04X", static_cast<std::uint32_t>(GetACP()));
    fp.archHash = BnetHash_Bytes32(buf, static_cast<std::size_t>(n));

    n = w96g_strtod_fmt_140366770(buf, sizeof(buf), "%04X", static_cast<std::uint32_t>(GetOEMCP()));
    fp.pageHash = BnetHash_Bytes32(buf, static_cast<std::size_t>(n));

    DWORD len = sizeof(buf);
    GetUserNameA(buf, &len);
    fp.userHash = BnetHash_Bytes32(buf, len);

    len = sizeof(buf);
    GetComputerNameA(buf, &len);
    if (len > 0) {
        --len;
    }
    fp.hostHash = BnetHash_Bytes32(buf, len);

    TIME_ZONE_INFORMATION tzInfo = {};
    GetTimeZoneInformation(&tzInfo);
    n = w96g_strtod_fmt_140366770(buf, sizeof(buf), "%d", -static_cast<int>(tzInfo.Bias));
    fp.tzHash = BnetHash_Bytes32(buf, static_cast<std::size_t>(n));

    SYSTEMTIME lt = {};
    GetLocalTime(&lt);
    char smallBuf[256] = {};
    n = w96g_strtod_fmt_140366770(smallBuf, sizeof(smallBuf), "%d", static_cast<std::uint32_t>(lt.wYear));
    fp.yearHash = BnetHash_Bytes32(smallBuf, static_cast<std::size_t>(n));

    n = w96g_strtod_fmt_140366770(smallBuf, sizeof(smallBuf), "%d", static_cast<std::uint32_t>(lt.wHour));
    fp.hourHash = BnetHash_Bytes32(smallBuf, static_cast<std::size_t>(n));

    n = w96g_strtod_fmt_140366770(smallBuf, sizeof(smallBuf), "%d", static_cast<std::uint32_t>(lt.wMinute));
    fp.minHash = BnetHash_Bytes32(smallBuf, static_cast<std::size_t>(n));

    MEMORYSTATUSEX mem = {};
    mem.dwLength = sizeof(mem);
    GlobalMemoryStatusEx(&mem);
    n = w96g_strtod_fmt_140366770(smallBuf, sizeof(smallBuf), "%llu", static_cast<unsigned long long>(mem.ullTotalPhys >> 20));
    fp.ramTotalHash = BnetHash_Bytes32(smallBuf, static_cast<std::size_t>(n));

    n = w96g_strtod_fmt_140366770(smallBuf, sizeof(smallBuf), "%llu", static_cast<unsigned long long>(mem.ullAvailPhys >> 20));
    fp.ramAvailHash = BnetHash_Bytes32(smallBuf, static_cast<std::size_t>(n));

    BnetOsVersionInfo osVer = {};
    osVer.size = sizeof(osVer);
    using RtlGetVersionFn = int (__stdcall*)(BnetOsVersionInfo*);
    HMODULE ntdll = GetModuleHandleA("ntdll.dll");
    auto fn = reinterpret_cast<RtlGetVersionFn>(GetProcAddress(ntdll, "RtlGetVersion"));
    if (fn != nullptr) {
        fn(&osVer);
    }
    n = w96g_strtod_fmt_140366770(smallBuf, sizeof(smallBuf), "%d.%d.%d.%d %s",
                         osVer.major, osVer.minor, osVer.build, osVer.platform, osVer.csdVersion);
    fp.osVerHash = BnetHash_Bytes32(smallBuf, static_cast<std::size_t>(n));

    BnetHw_PostMix(&fp);
    BnetHw_Finalize(&fp);
    static const char kFpTag[] = "hw_fingerprint";
    BnetHw_Assign(outStr, &fp, kFpTag);
    return outStr;
}

static inline int CmpU128(const BnetU128& a, const BnetU128& b) {
    if (a.lo != b.lo) return (a.lo < b.lo) ? -1 : 1;
    if (a.hi != b.hi) return (a.hi < b.hi) ? -1 : 1;
    return 0;
}

static inline std::uint64_t MixKey64(std::uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

// 0x141BEBC10 (831B)
void BnetRangeMap_InsertAndMerge(
    BnetRangeMap* map,
    std::uint64_t key,
    const BnetU128* lo,
    const BnetU128* hi,
    std::int64_t sentinel) {
    if (map->buckets == nullptr) {
        return;
    }

    std::size_t idx = MixKey64(key) & (map->bucketCount - 1);
    BnetRangeMapNode* node = map->buckets[idx];
    while (node != nullptr && node->key != key) {
        node = node->next;
    }
    if (node == nullptr || node->vec.size == 0) {
        return;
    }

    BnetRangeVec* vec = &node->vec;
    BnetRange incoming = { *lo, *hi };
    bool handled = false;
    BnetRange* end = vec->data + vec->size;
    for (BnetRange* cur = vec->data; cur != end; ++cur) {
        if (CmpU128(cur->end, cur->start) < 0) {
            if (sentinel == -1) {
                *cur = incoming;
                handled = true;
                break;
            }
            BnetRangeVec_Insert(vec, cur, &incoming, 1);
            handled = true;
            break;
        }
        if (CmpU128(incoming.start, cur->start) < 0) {
            BnetRangeVec_Insert(vec, cur, &incoming, 1);
            handled = true;
            break;
        }
        if (CmpU128(incoming.start, cur->end) <= 0) {
            if (CmpU128(incoming.end, cur->end) > 0) {
                cur->end = incoming.end;
            }
            handled = true;
            break;
        }
    }
    if (!handled) {
        BnetRangeVec_Insert(vec, end, &incoming, 1);
    }

    std::size_t i = 0;
    while (i + 1 < vec->size) {
        BnetRange& a = vec->data[i];
        BnetRange& b = vec->data[i + 1];
        if (CmpU128(a.end, a.start) >= 0 && CmpU128(b.end, b.start) >= 0 &&
            CmpU128(b.start, a.end) <= 0) {
            if (CmpU128(b.end, a.end) > 0) {
                a.end = b.end;
            }
            for (std::size_t j = i + 1; j + 1 < vec->size; ++j) {
                vec->data[j] = vec->data[j + 1];
            }
            --vec->size;
        } else {
            ++i;
        }
    }
}

} // namespace wow
