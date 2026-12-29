// Bit-level writer over CDataStore (WowClassic 1.14.2, Tier 1 data/net).
// Exact template: PutBits<N>(u32 value) for N = 2..7 (6 x 188B = 1,128B, 0x140A3F5F0..0x140A3F9B0).
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct CDataStore;

extern "C" {
    u8 cdatastore_put_u8(CDataStore* store, u8 byte) noexcept;
}

struct BitWriter {
    CDataStore* store;
    u8          bit_buffer;
    u8          bit_count;

    template <int Bits>
    __declspec(noinline) void put_bits(u32 value) noexcept {
        constexpr u32 mask = (1u << Bits) - 1u;
        if (value == (value & mask)) {
            i32 avail = 8 - static_cast<i32>(bit_count);
            i32 rem = Bits - avail;
            if (rem == 0) {
                cdatastore_put_u8(store, static_cast<u8>((bit_buffer << Bits) | value));
                bit_buffer = 0;
                bit_count = 0;
            } else if (rem < 0) {
                bit_buffer = static_cast<u8>((bit_buffer << Bits) | value);
                bit_count = static_cast<u8>(bit_count + Bits);
            } else {
                cdatastore_put_u8(store, static_cast<u8>((bit_buffer << avail) | (value >> rem)));
                bit_count = static_cast<u8>(rem);
                bit_buffer = static_cast<u8>(value & ((1u << rem) - 1u));
            }
        }
    }

    __declspec(noinline) void flush_bits() noexcept {
        switch (bit_count) {
        case 1: put_bits<7>(0); break;
        case 2: put_bits<6>(0); break;
        case 3: put_bits<5>(0); break;
        case 4: put_bits<4>(0); break;
        case 5: put_bits<3>(0); break;
        case 6: put_bits<2>(0); break;
        case 7: {
            u8 next = static_cast<u8>(bit_count + 1);
            u8 buf = static_cast<u8>(bit_buffer << 1);
            bit_count = next;
            bit_buffer = buf;
            if (next == 8) {
                cdatastore_put_u8(store, buf);
                bit_buffer = 0;
                bit_count = 0;
            }
            break;
        }
        default: break;
        }
    }
};

extern "C" __declspec(noinline) void bit_writer_put_2_140A3F5F0(BitWriter* w, u32 v) noexcept { w->put_bits<2>(v); }
extern "C" __declspec(noinline) void bit_writer_put_3_140A3F6B0(BitWriter* w, u32 v) noexcept { w->put_bits<3>(v); }
extern "C" __declspec(noinline) void bit_writer_put_4_140A3F770(BitWriter* w, u32 v) noexcept { w->put_bits<4>(v); }
extern "C" __declspec(noinline) void bit_writer_put_5_140A3F830(BitWriter* w, u32 v) noexcept { w->put_bits<5>(v); }
extern "C" __declspec(noinline) void bit_writer_put_6_140A3F8F0(BitWriter* w, u32 v) noexcept { w->put_bits<6>(v); }
extern "C" __declspec(noinline) void bit_writer_put_7_140A3F9B0(BitWriter* w, u32 v) noexcept { w->put_bits<7>(v); }
extern "C" __declspec(noinline) void bit_writer_flush_140A3E480(BitWriter* w) noexcept { w->flush_bits(); }

} // namespace wow
