#pragma once
// WoW Classic 1.14.2 JAM CDataStore Bitstream Reader (Tier 2 Net).
// Covers JamBitStream::ReadBits: IDA 0x140C57350 -> REAL_VA 0x140C57F50 (5,428B, -28 splits, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct CDataStore;

struct JamBitStream {
    CDataStore* store;      // +0x00
    u8          bit_buf;    // +0x08 (MSB-aligned remaining bits)
    u8          bit_pos;    // +0x09 (0..8; 8 means empty/refill needed)
};
static_assert(offsetof(JamBitStream, store) == 0, "JamBitStream::store");
static_assert(offsetof(JamBitStream, bit_buf) == 8, "JamBitStream::bit_buf");
static_assert(offsetof(JamBitStream, bit_pos) == 9, "JamBitStream::bit_pos");

u32 jam_bitstream_read_bits_140C57F50(JamBitStream* bs, i32 num_bits);

} // namespace wow
