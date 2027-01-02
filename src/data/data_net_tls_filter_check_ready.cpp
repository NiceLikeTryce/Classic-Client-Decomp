#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TlsInnerFilterVtbl {
    void* pad0[4];
    bool (__fastcall* checkReady)(void* self);
};

struct TlsInnerFilter {
    TlsInnerFilterVtbl* vtbl;
};

struct TlsNetworkFilter {
    std::uint8_t pad0[0x30];
    std::uint64_t filterId;
    TlsInnerFilter* inner;
    std::int32_t state;
};

struct TactLogBuf {
    std::uint64_t handle;
    const char* domain;
    char* text;
    std::uint64_t capacity;
    std::uint64_t length;
    std::uint32_t severity;
    std::uint32_t pad2C;
    const char* file;
    char inlineBuf[0x200];
};

} // namespace

extern "C" {
// 0x1403DEAB0
TactLogBuf* tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v);
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x1433809D0
extern std::uint64_t g_tls_filter_ready_failures_1433809d0;
}

// 0x1425878E0 (226B) - NetTlsFilterCheckReady
extern "C" std::int32_t __fastcall NetTlsFilterCheckReady(TlsNetworkFilter* filter,
                                                            std::uint64_t unusedRdx,
                                                            const std::uint64_t* reqId) {
    (void)unusedRdx;
    if (filter->state != 0) {
        return filter->state;
    }

    if (!filter->inner->vtbl->checkReady(filter->inner) && filter->state == 0) {
        filter->state = 2;
    }

    if (filter->state != 0) {
        ++g_tls_filter_ready_failures_1433809d0;
    } else {
        TactLogBuf log{};
        log.domain = "TLSNetworkFilter";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 1;
        log.file = "TLSNetworkFilter.cpp";
        w57b_LogBegin(&log, "TLSNetworkFilter.cpp", 0x118);
        TactLogBuf* s = tact_log_i64_1403ddeb0(&log, filter->filterId);
        tact_log_i64_1403ddeb0(s, *reqId);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
    }

    return filter->state;
}
