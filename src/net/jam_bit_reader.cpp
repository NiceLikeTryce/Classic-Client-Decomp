// WoW Classic 1.14.2 JAM CDataStore Bitstream Reader (Tier 2 Net).
// Rebuilds JamBitStream::ReadBits: IDA 0x140C57350 -> REAL_VA 0x140C57F50 (5,428B, prot=0).
#include "wow/jam_bit_reader.h"

namespace wow {

extern "C" {
    void datastore_get_u8_1405B9080(CDataStore* ds, u8* out);
    u32  jam_read_bits_1_140C59490(JamBitStream* bs);
    u32  jam_read_bits_2_140C594E0(JamBitStream* bs);
    u32  jam_read_bits_3_140C595A0(JamBitStream* bs);
    u32  jam_read_bits_4_140BEE960(JamBitStream* bs);
    u32  jam_read_bits_5_140C59660(JamBitStream* bs);
    u32  jam_read_bits_6_140C59720(JamBitStream* bs);
    u32  jam_read_bits_7_140C597E0(JamBitStream* bs);
    u32  jam_read_bits_8_140C598A0(JamBitStream* bs);
}

namespace {

__forceinline u32 read_full_byte(JamBitStream* bs) noexcept {
    u8 pos = bs->bit_pos;
    if (pos == 8u) {
        u8 v = 0;
        datastore_get_u8_1405B9080(bs->store, &v);
        return v;
    }
    u32 hi = static_cast<u32>(bs->bit_buf) >> pos;
    u8 next = 0;
    datastore_get_u8_1405B9080(bs->store, &next);
    u8 cur_pos = bs->bit_pos;
    bs->bit_buf = static_cast<u8>(next << cur_pos);
    return (hi << cur_pos) | (static_cast<u32>(next) >> (8u - cur_pos));
}

template <u32 N>
__forceinline u32 read_rem_bits(JamBitStream* bs) noexcept {
    u8 pos = bs->bit_pos;
    if (pos <= static_cast<u8>(8u - N)) {
        u32 b = bs->bit_buf;
        bs->bit_pos = static_cast<u8>(pos + N);
        bs->bit_buf = static_cast<u8>(b << N);
        return b >> (8u - N);
    }
    if (pos == 8u) {
        u8 next = 0;
        datastore_get_u8_1405B9080(bs->store, &next);
        bs->bit_pos = static_cast<u8>(N);
        bs->bit_buf = static_cast<u8>(next << N);
        return static_cast<u32>(next) >> (8u - N);
    }
    u32 hi = static_cast<u32>(bs->bit_buf) >> pos;
    u8 next = 0;
    datastore_get_u8_1405B9080(bs->store, &next);
    u8 new_pos = static_cast<u8>(bs->bit_pos - (8u - N));
    bs->bit_pos = new_pos;
    bs->bit_buf = static_cast<u8>(next << new_pos);
    return (hi << new_pos) | (static_cast<u32>(next) >> (8u - new_pos));
}

template <>
__forceinline u32 read_rem_bits<1>(JamBitStream* bs) noexcept {
    u8 pos = bs->bit_pos;
    if (pos == 8u) {
        u8 next = 0;
        datastore_get_u8_1405B9080(bs->store, &next);
        pos = 0;
        bs->bit_buf = next;
    }
    u32 b = bs->bit_buf;
    bs->bit_pos = static_cast<u8>(pos + 1u);
    bs->bit_buf = static_cast<u8>(b << 1);
    return b >> 7;
}

template <u32 TotalBits>
__forceinline u32 read_n_bits_fixed(JamBitStream* bs) noexcept {
    constexpr u32 kBytes = TotalBits / 8u;
    constexpr u32 kRem = TotalBits % 8u;
    u32 acc = 0;
    if constexpr (kBytes == 1u) {
        acc = read_full_byte(bs) << kRem;
    } else {
        for (i32 shift = static_cast<i32>(TotalBits - 8u); shift > static_cast<i32>(kRem) - 8; shift -= 8) {
            acc |= read_full_byte(bs) << static_cast<u8>(shift);
        }
    }
    if constexpr (kRem != 0u) {
        acc |= read_rem_bits<kRem>(bs);
    }
    return acc;
}

} // namespace

u32 jam_bitstream_read_bits_140C57F50(JamBitStream* bs, i32 num_bits) {
    switch (num_bits) {
    case 0:  return 0u;
    case 1:  return jam_read_bits_1_140C59490(bs);
    case 2:  return jam_read_bits_2_140C594E0(bs);
    case 3:  return jam_read_bits_3_140C595A0(bs);
    case 4:  return jam_read_bits_4_140BEE960(bs);
    case 5:  return jam_read_bits_5_140C59660(bs);
    case 6:  return jam_read_bits_6_140C59720(bs);
    case 7:  return jam_read_bits_7_140C597E0(bs);
    case 8:  return jam_read_bits_8_140C598A0(bs);
    case 9:  return read_n_bits_fixed<9>(bs);
    case 10: return read_n_bits_fixed<10>(bs);
    case 11: return read_n_bits_fixed<11>(bs);
    case 12: return read_n_bits_fixed<12>(bs);
    case 13: return read_n_bits_fixed<13>(bs);
    case 14: return read_n_bits_fixed<14>(bs);
    case 15: return read_n_bits_fixed<15>(bs);
    case 16: return read_n_bits_fixed<16>(bs);
    case 17: return read_n_bits_fixed<17>(bs);
    case 18: return read_n_bits_fixed<18>(bs);
    case 19: return read_n_bits_fixed<19>(bs);
    case 20: return read_n_bits_fixed<20>(bs);
    case 21: return read_n_bits_fixed<21>(bs);
    case 22: return read_n_bits_fixed<22>(bs);
    case 23: return read_n_bits_fixed<23>(bs);
    case 24: return read_n_bits_fixed<24>(bs);
    case 25: return read_n_bits_fixed<25>(bs);
    case 26: return read_n_bits_fixed<26>(bs);
    case 27: return read_n_bits_fixed<27>(bs);
    case 28: return read_n_bits_fixed<28>(bs);
    case 29: return read_n_bits_fixed<29>(bs);
    case 30: return read_n_bits_fixed<30>(bs);
    case 31: return read_n_bits_fixed<31>(bs);
    case 32: return read_n_bits_fixed<32>(bs);
    default: {
        u32 acc = 0;
        if (num_bits > 0) {
            u8 pos = bs->bit_pos;
            i32 shift = num_bits - 1;
            for (i32 i = 0; i < num_bits; ++i) {
                if (pos == 8u) {
                    u8 next = 0;
                    datastore_get_u8_1405B9080(bs->store, &next);
                    pos = 0;
                    bs->bit_buf = next;
                }
                ++pos;
                u32 b = bs->bit_buf;
                bs->bit_pos = pos;
                bs->bit_buf = static_cast<u8>(b << 1);
                acc |= (b >> 7) << shift--;
            }
        }
        return acc;
    }
    }
}

} // namespace wow
