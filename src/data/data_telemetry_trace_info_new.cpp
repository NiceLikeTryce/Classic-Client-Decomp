#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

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
// 0x1403BB700
void* w94m_alert_pb_ctor_1403bb700(void* mem);
// 0x1426AB310
extern const char g_tel_trace_info_file_1426ab310[];
}

// 0x1403BD5A0 (104B) - TelemetryTraceInfoNew
extern "C" void* __fastcall TelemetryTraceInfoNew() {
    void* mem = blz_alloc_tagged_14020a0e0(0x118, 11, g_tel_trace_info_file_1426ab310,
                                           fnv1a_tag(g_tel_trace_info_file_1426ab310 + 1), 0x9B);
    return (mem != nullptr) ? w94m_alert_pb_ctor_1403bb700(mem) : nullptr;
}
