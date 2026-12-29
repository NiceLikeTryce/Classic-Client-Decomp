// DB2 bit-packed Case-3 pallet array getter (WowClassic 1.14.2).
// Exact template shape shared across 9 game DB2 tables (0x1413D1FB0..0x1413D2A00, 236B each = 2,124B).
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct Db2PalletMeta {
    u8  pad00[0x620];
};

struct Db2PalletFieldInfo {
    u32 compression;   // 4 == indexed pallet
    u32 bit_offset;    // bit offset from record body (a1 = record + 12)
    u32 bit_width;     // field bit width in bits
};

struct Db2PalletRange {
    u8  pad00[0x08];
    u64 start;
    u8  pad10[0x20];
    u32 count;
    u8  pad34[0x0C];
    u32 stride;
};

struct Db2PalletData {
    u8        pad00[0x208];
    u32*      pallet[1];
};

struct Db2PalletStorage {
    u8              pad00[0x10];
    u8*             meta;
    u8              pad18[0x28];
    u8*             data;
    u8              pad48[0xF8];
    Db2PalletRange* range;
};

struct Db2FallbackInfo {
    u8  pad00[0x104];
    i32 offsets[1];
};

extern "C" {
    Db2PalletStorage* db2_get_pallet_storage() noexcept;
    extern Db2FallbackInfo* g_db2_fallback_info;
}

template <size_t MetaOff, size_t PalletOff, size_t FallbackIdx>
static __forceinline u32 db2_pallet_get_impl(u8* record_body, u64 index) noexcept {
    u8* record = record_body - 12;
    Db2PalletRange* range = db2_get_pallet_storage()->range;
    if (range && static_cast<u64>(record - reinterpret_cast<u8*>(range->start)) <
                     static_cast<u64>(range->count * range->stride)) {
        u8* meta = db2_get_pallet_storage()->meta;
        auto* info = reinterpret_cast<const Db2PalletFieldInfo*>(meta + MetaOff);
        if (info->compression != 4) {
            return 0;
        }
        u32 bit_off = info->bit_offset;
        u32 shift_hi = 64u - info->bit_width;
        u32 shift_lo = shift_hi - (bit_off & 7u);
        u64 raw = *reinterpret_cast<const u64*>(record_body + (bit_off >> 3));
        u64 key = (raw << shift_lo) >> shift_hi;
        auto* st = db2_get_pallet_storage();
        u32 off = static_cast<u32>(key) * 4u;
        return (*reinterpret_cast<u32**>(st->data + PalletOff))[index + off];
    }
    return *reinterpret_cast<const u32*>(record + g_db2_fallback_info->offsets[FallbackIdx] + index * 4);
}

// Seed: 0x1413D1FB0 (IDA 0x1413D13B0, 236B, 233/236 = 98.73% exact match across MSVC 14.28/14.29)
extern "C" __declspec(noinline) u32 db2_pallet_get_1413D1FB0(u8* record_body, u64 index) noexcept {
    return db2_pallet_get_impl<0x620, 0x208, 0>(record_body, index);
}

} // namespace wow
