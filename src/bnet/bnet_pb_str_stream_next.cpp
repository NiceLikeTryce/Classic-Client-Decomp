// Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/io/zero_copy_stream_impl_lite.cc
// Rebuilt 1-to-1 from 0x1403D3890 (235B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

struct PbZeroCopyTargetStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap;
};

struct PbStringOutputStream {
    const void* vtbl;
    PbZeroCopyTargetStr* target;
};

extern const char g_pb_zc_file[];      // 0x1426AD230
extern const char g_pb_zc_err_a[];     // 0x1426AD378
extern const char g_pb_zc_err_b[];     // 0x1426AD3B0

extern "C" void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern "C" void* pb_log_append_1403cd170(void* msg, const char* text); // 0x1403CDD70
extern "C" void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* msg); // 0x1403CD730
extern "C" void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern "C" void pb_str_grow_1403d3bc0(PbZeroCopyTargetStr* str, std::int64_t newCap); // 0x1403D3BC0

// 0x1403D3890 (235B) — Reserve next contiguous output chunk in protobuf StringOutputStream
bool PbStringOutputStream_Next(PbStringOutputStream* stream, void** outData, i32* outSize) {
    PbZeroCopyTargetStr* dst = stream->target;
    std::int64_t oldLen = static_cast<std::int64_t>(dst->len);
    std::uint64_t cap = dst->cap & 0x7FFFFFFFFFFFFFFFull;
    std::int64_t newCap = static_cast<std::int64_t>(cap);
    if (static_cast<std::uint64_t>(oldLen) >= cap) {
        if (static_cast<i32>(oldLen) > 0x3FFFFFFF) {
            std::int32_t sentinel = 0;
            u8 logBuf[0x40]{};
            pb_log_finish_1403ccb30(
                &sentinel,
                pb_log_append_1403cd170(
                    pb_log_append_1403cd170(
                        pb_log_begin_1403cc940(logBuf, 2, g_pb_zc_file, 0xAA),
                        g_pb_zc_err_a),
                    g_pb_zc_err_b));
            pb_log_dtor_1403cca70(logBuf);
            return false;
        }
        i32 doubled = static_cast<i32>(oldLen) * 2;
        newCap = doubled >= 0x10 ? doubled : 0x10;
    }
    pb_str_grow_1403d3bc0(dst, newCap);
    PbZeroCopyTargetStr* updated = stream->target;
    char* base = updated->len ? updated->data : nullptr;
    *outData = base + oldLen;
    *outSize = static_cast<i32>(updated->len) - static_cast<i32>(oldLen);
    return true;
}

} // namespace wow
