#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TelemetryFinishPb {
    const void* vtbl;
    char* strData;
    std::uint64_t strLen;
    std::uint64_t strCap;
    char inlineBuf[16];
    std::uint32_t hasBits;
    std::uint64_t payloadA;
    std::uint32_t payloadB;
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
// 0x1426AC280
extern const char g_tel_finish_file_1426ac280[];
// 0x1426AC218
extern const void* g_tel_finish_vtbl_1426ac218;
}

// 0x1403CC570 (150B) - TelemetryFinishNew
extern "C" TelemetryFinishPb* __fastcall TelemetryFinishNew() {
    TelemetryFinishPb* msg = static_cast<TelemetryFinishPb*>(
        blz_alloc_tagged_14020a0e0(0x40, 11, g_tel_finish_file_1426ac280,
                                   fnv1a_tag(g_tel_finish_file_1426ac280 + 1), 0x6B));
    if (msg == nullptr) {
        return nullptr;
    }
    msg->vtbl = &g_tel_finish_vtbl_1426ac218;
    msg->strData = msg->inlineBuf;
    msg->strLen = 0;
    msg->strCap = 0x800000000000000FULL;
    msg->inlineBuf[0] = '\0';
    msg->hasBits = 0;
    msg->payloadA = 0;
    msg->payloadB = 0;
    return msg;
}
