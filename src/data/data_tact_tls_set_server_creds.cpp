#include <cstdint>
#include <cstring>
#include <intrin.h>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactTlsCredInput {
    const char* certPath;
    std::uint8_t isRequired;
};

struct TactTlsCredObj {
    void (__fastcall** vtbl)(void* self, std::int32_t flag);
    volatile long refCount;
    std::uint8_t pad0C[4];
    char* pathData;
    std::uint64_t pathLen;
    std::uint64_t pathCap;
    char inlinePath[16];
    std::uint8_t isRequired;
    std::uint8_t pad39[7];
    std::uint64_t handle;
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
// 0x140200F20
void tact_str_assign_140200320(void* dst, const char* src, std::size_t len);
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x14258AA60
void* tact_tls_cred_alloc_14258aa60(std::size_t sz);
// 0x142981CB0
extern void (__fastcall* g_tact_tls_cred_vtbl_142981cb0)(void* self, std::int32_t flag);
}

// 0x14258B490 (416B) - TactTlsSetServerCreds
extern "C" std::int32_t __fastcall TactTlsSetServerCreds(TactTlsCredObj** slot, const TactTlsCredInput* input) {
    if (input->certPath == nullptr) {
        TactLogBuf log{};
        log.domain = "SSL filter";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 4;
        log.file = "TLSNetworkFilter.cpp";
        w57b_LogBegin(&log, "TLSNetworkFilter.cpp", 0xFA);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return 2;
    }

    TactTlsCredObj* cred = static_cast<TactTlsCredObj*>(tact_tls_cred_alloc_14258aa60(sizeof(TactTlsCredObj)));
    if (cred != nullptr) {
        cred->refCount = 0;
        cred->vtbl = &g_tact_tls_cred_vtbl_142981cb0;
        cred->pathData = cred->inlinePath;
        cred->pathLen = 0;
        cred->pathCap = 0x800000000000000FULL;
        cred->inlinePath[0] = '\0';
        cred->isRequired = input->isRequired;
        cred->handle = 0;
        const std::size_t len = std::strlen(input->certPath);
        tact_str_assign_140200320(&cred->pathData, input->certPath, len);
    }

    TactTlsCredObj* prev = *slot;
    if (cred != prev) {
        if (prev != nullptr && _InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
            (*prev->vtbl)(prev, 1);
        }
        *slot = cred;
        if (cred != nullptr) {
            _InterlockedExchangeAdd(&cred->refCount, 1);
        }
    }
    return 0;
}
