#include "wow/sound.h"

#include <cstdint>

namespace wow {

namespace {

using GetDb2MetaFn = uint8_t* (*)();
using Db2BitfieldFn = uint32_t (*)(uint8_t*, uint8_t*);
using FindCommonFn = void (*)(void*, void*, const uint32_t*);
using Db2GetU8Fn = uint8_t (*)(uint8_t*);
using RegisterFootstepFn = void (*)(void*, uint32_t, void*, void*);

const auto fn_get_meta = reinterpret_cast<GetDb2MetaFn>(0x1407A2110ULL);
const auto fn_get_id = reinterpret_cast<Db2BitfieldFn>(0x140864340ULL);
const auto fn_find_common = reinterpret_cast<FindCommonFn>(0x14022E4A0ULL);
const auto fn_get_slot = reinterpret_cast<Db2GetU8Fn>(0x1415783D0ULL);
const auto fn_get_side = reinterpret_cast<Db2GetU8Fn>(0x141578590ULL);
const auto fn_get_idx = reinterpret_cast<Db2GetU8Fn>(0x141578750ULL);
const auto fn_reg_entry = reinterpret_cast<RegisterFootstepFn>(0x141579E10ULL);

static uint8_t read_terrain_id(uint8_t* meta, uint8_t* row) {
    uint8_t* sec = *reinterpret_cast<uint8_t**>(meta + 0x140);
    if (sec) {
        uint64_t base = *reinterpret_cast<uint64_t*>(sec + 8);
        uint64_t span = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(sec + 0x40)) *
                        static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(sec + 0x30));
        if ((reinterpret_cast<uint64_t>(row) - base) < span) {
            uint8_t* field = *reinterpret_cast<uint8_t**>(meta + 0x10);
            uint32_t mode = *reinterpret_cast<uint32_t*>(field + 8);
            if (mode == 1) {
                uint32_t bit_off = *reinterpret_cast<uint32_t*>(field + 0x0C);
                uint32_t bit_cnt = *reinterpret_cast<uint32_t*>(field + 0x10);
                uint64_t raw = *reinterpret_cast<uint64_t*>(row + (bit_off >> 3));
                uint32_t shift = 64 - bit_cnt;
                return static_cast<uint8_t>((raw << (shift - (bit_off & 7))) >> shift);
            }
            if (mode == 2) {
                uint32_t bit_off = *reinterpret_cast<uint32_t*>(field + 0x0C);
                uint32_t bit_cnt = *reinterpret_cast<uint32_t*>(field + 0x10);
                uint64_t raw = *reinterpret_cast<uint64_t*>(row + (bit_off >> 3));
                uint32_t shift = 64 - bit_cnt;
                uint64_t pidx = (raw << (shift - (bit_off & 7))) >> shift;
                uint8_t* pal_wrap = *reinterpret_cast<uint8_t**>(meta + 0x28);
                uint8_t* pal = *reinterpret_cast<uint8_t**>(pal_wrap);
                return pal[pidx * 4];
            }
            if (mode == 3) {
                uint32_t id = fn_get_id(meta, row);
                uint8_t* map = *reinterpret_cast<uint8_t**>(meta + 0x58);
                uint8_t* pair[2]{};
                fn_find_common(map, pair, &id);
                uint8_t* end = *reinterpret_cast<uint8_t**>(map + 8) +
                               (*reinterpret_cast<uint64_t*>(map)) * 8;
                if (pair[1] == end) {
                    return field[0x0C];
                }
                return pair[1][4];
            }
            if (mode == 5) {
                uint32_t bit_off = *reinterpret_cast<uint32_t*>(field + 0x0C);
                uint32_t bit_cnt = *reinterpret_cast<uint32_t*>(field + 0x10);
                uint64_t raw = *reinterpret_cast<uint64_t*>(row + (bit_off >> 3));
                uint32_t shift = 64 - bit_cnt;
                uint8_t v = static_cast<uint8_t>((raw << (shift - (bit_off & 7))) >> shift);
                uint8_t sbit = static_cast<uint8_t>(1u << (bit_cnt - 1));
                return static_cast<uint8_t>((v ^ sbit) - sbit);
            }
        }
    }
    uint8_t* hdr = *reinterpret_cast<uint8_t**>(meta + 8);
    uint8_t* cols = *reinterpret_cast<uint8_t**>(hdr + 0x20);
    return row[*reinterpret_cast<uint32_t*>(cols)];
}

} // namespace

// 0x14157923B (850B) - SoundBuildFootstepLookupTable
void __fastcall SoundBuildFootstepLookupTable(uint8_t* iter, uint32_t terrain_count) {
    void* table[2][2][21]{};
    int32_t status = 0;

    do {
        uint8_t* row = *reinterpret_cast<uint8_t**>(iter + 0x08);
        if (row) {
            uint8_t tid = read_terrain_id(fn_get_meta(), row);
            if (tid < terrain_count && tid < 0x15) {
                uint8_t slot = fn_get_slot(row);
                uint8_t side = fn_get_side(row);
                if (slot < 2 && side < 2) {
                    uint8_t idx = fn_get_idx(row);
                    table[side][slot][idx] = row;
                }
            }
        }
        using NextFn = void (*)(void*, int32_t*);
        auto* vtbl = *reinterpret_cast<void***>(iter);
        reinterpret_cast<NextFn>(vtbl[0x50 / 8])(iter, &status);
    } while (status != -2);

    uint8_t* dst_base = *reinterpret_cast<uint8_t**>(0x143170CA8ULL);
    for (uint32_t t = 0; t < terrain_count; ++t) {
        uint8_t* dst = dst_base + static_cast<uint64_t>(t) * 0x2C0;
        for (uint32_t s = 0; s < 2; ++s) {
            fn_reg_entry(dst, s, table[0][s][t], table[1][s][t]);
        }
    }
}

} // namespace wow
