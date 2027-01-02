#include "wow/game.h"
#include <cstdint>

namespace wow {

template <typename T>
static inline T& w101gb_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

using FnDsPutU32 = void(__fastcall*)(std::uintptr_t, std::uint32_t);
using FnDsPutU8 = void(__fastcall*)(std::uintptr_t, std::uint8_t);
using FnDsPutU64 = void(__fastcall*)(std::uintptr_t, std::uint64_t);
using FnBitWriterFlush = void(__fastcall*)(void*);
using FnJamWriteSub = std::uint8_t(__fastcall*)(std::uintptr_t, std::uintptr_t);

struct W101BitWriter {
    std::uintptr_t ds;
    std::uint8_t byte_val;
    std::uint8_t bit_count;
};

static inline void w101_bw_put1(W101BitWriter& bw, std::uint8_t bit_val) {
    auto put_u8 = reinterpret_cast<FnDsPutU8>(0x1405B9C70ULL);
    if (bit_val == (bit_val & 1u)) {
        bw.byte_val = static_cast<std::uint8_t>(bit_val | (bw.byte_val << 1));
        ++bw.bit_count;
        if (bw.bit_count == 8) {
            put_u8(bw.ds, bw.byte_val);
            bw.byte_val = 0;
            bw.bit_count = 0;
        }
    }
}

// 0x140BB0A60 (1248B) - JamWriteOptionalEntryArray176
std::uint64_t JamWriteOptionalEntryArray176(const std::uint32_t* msg, std::uintptr_t ds) {
    auto put_u32 = reinterpret_cast<FnDsPutU32>(0x1405B9DB0ULL);
    auto put_u64 = reinterpret_cast<FnDsPutU64>(0x1405B9F90ULL);
    auto flush_bits = reinterpret_cast<FnBitWriterFlush>(0x140A3E480ULL);
    auto write_sub = reinterpret_cast<FnJamWriteSub>(0x140C4AAC0ULL);

    bool ok = true;
    put_u32(ds, msg[0]);
    put_u32(ds, msg[4]);

    std::int64_t count = static_cast<std::int32_t>(msg[4]);
    for (std::int64_t i = 0; i < count; ++i) {
        std::uintptr_t elem = *reinterpret_cast<const std::uintptr_t*>(msg + 2) + 176ULL * i;
        bool elem_ok = true;

        put_u32(ds, w101gb_at<std::uint32_t>(elem, 0));
        put_u32(ds, w101gb_at<std::uint32_t>(elem, 4));

        W101BitWriter bw{ds, 0, 0};
        w101_bw_put1(bw, w101gb_at<std::uint8_t>(elem, 16));
        w101_bw_put1(bw, w101gb_at<std::uint8_t>(elem, 32));
        w101_bw_put1(bw, w101gb_at<std::uint8_t>(elem, 44));
        w101_bw_put1(bw, w101gb_at<std::uint8_t>(elem, 168));
        flush_bits(&bw);

        if (w101gb_at<std::uint8_t>(elem, 168) != 0) {
            elem_ok = (write_sub(elem + 48, ds) != 0);
        }
        if (w101gb_at<std::uint8_t>(elem, 16) != 0) {
            put_u64(ds, w101gb_at<std::uint64_t>(elem, 8));
        }
        if (w101gb_at<std::uint8_t>(elem, 32) != 0) {
            put_u64(ds, w101gb_at<std::uint64_t>(elem, 24));
        }
        if (w101gb_at<std::uint8_t>(elem, 44) != 0) {
            put_u32(ds, w101gb_at<std::uint32_t>(elem, 40));
        }
        ok = elem_ok && ok;
    }
    return ok ? 1ULL : 0ULL;
}

} // namespace wow
