#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TelemetrySamplePb {
    const void* vtbl;
    char* strData;
    std::uint64_t strLen;
    std::uint64_t strCap;
    char inlineBuf[16];
    std::uint32_t hasBits;
    std::uint64_t payloadA;
    std::uint64_t payloadB;
    std::uint32_t payloadC;
};

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x1426ABE80
extern const char g_tel_tcp_sample_file_1426abe80[];
// 0x1426ABD18
extern const void* g_tel_tcp_sample_vtbl_1426abd18;
}

// 0x1403C87C0 (154B) - TelemetryTcpSampleNew
extern "C" TelemetrySamplePb* __fastcall TelemetryTcpSampleNew() {
    TelemetrySamplePb* msg = static_cast<TelemetrySamplePb*>(
        blz_alloc_tagged_14020a0e0(0x48, 11, g_tel_tcp_sample_file_1426abe80,
                                   fnv1a_tag(g_tel_tcp_sample_file_1426abe80 + 1), 0x72));
    if (msg == nullptr) {
        return nullptr;
    }
    msg->vtbl = &g_tel_tcp_sample_vtbl_1426abd18;
    msg->strData = msg->inlineBuf;
    msg->strLen = 0;
    msg->strCap = 0x800000000000000FULL;
    msg->inlineBuf[0] = '\0';
    msg->hasBits = 0;
    msg->payloadA = 0;
    msg->payloadB = 0;
    msg->payloadC = 0;
    return msg;
}
