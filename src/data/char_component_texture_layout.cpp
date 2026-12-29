// CharComponentTextureLayout DB2 initialization (WoW/Source/DB/DBCTypes.h, WowClassic 1.14.2).
// Covers InitCharComponentTextureLayouts: IDA 0x1405EA060 -> REAL_VA 0x1405EAC60 (8,453B, zero protected overlaps).
#include "wow/char_component_texture_layout.h"
#include <cstring>

namespace wow {

extern "C" {
    void        cctl_reserve_1405F2A60(CharComponentLayoutArray* arr, u32 count);
    int32_t*    cctl_db2_begin_1408824F0(void* db, int32_t* out_idx);
    Db2Storage* cctl_layout_storage_14071EE20();
    Db2Storage* cctl_section_storage_14071F790();
    int32_t     cctl_db2_get_id_140863740(Db2Storage* db, const u8* rec);
    void        cctl_relation_query_140238650(Db2RelationQuery* q, Db2RelationIter* out_iter);
    void        cctl_smem_free_14020B190(void* ptr, const char* file, int line);
    void        cctl_iter_dtor_1405C4FD0(Db2RelationIter* iter);

    extern u32                      g_cctl_max_width_142CBE4B4;
    extern u32                      g_cctl_max_height_142CBE4B8;
    extern u32                      g_cctl_layout_count_142CCCB44;
    extern void*                    g_cctl_layout_db_142CCCAE0;
    extern void*                    g_cctl_section_db_142CCCC28;
    extern CharComponentLayoutArray g_cctl_layouts_142CBE878;
}

static const char kDbcTypesPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

static __forceinline u64 db2_murmur_mix64(u64 k) noexcept {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

template <typename T, int ColIdx>
static __forceinline T db2_read_col(Db2Storage* (*get_db)(), const u8* rec) noexcept {
    Db2Storage* db = get_db();
    Db2SectionView* sv = db->section_view;
    if (sv && (reinterpret_cast<u64>(rec) - sv->records_base) < static_cast<u64>(sv->record_count * sv->record_size)) {
        const Db2ColumnMeta& col = get_db()->columns[ColIdx];
        switch (col.compression_type) {
            case 1: { // WDC3 bitpacked unsigned
                u64 raw = *reinterpret_cast<const u64*>(rec + (col.bit_offset_or_default >> 3));
                u32 shl = 64u - static_cast<u8>(col.bit_width) - (col.bit_offset_or_default & 7u);
                u32 shr = 64u - static_cast<u8>(col.bit_width);
                return static_cast<T>((raw << shl) >> shr);
            }
            case 2: { // WDC3 common data hash table
                int32_t rec_id = cctl_db2_get_id_140863740(get_db(), rec);
                const Db2CommonMap& map = get_db()->common_maps[ColIdx];
                u64 cap = map.capacity;
                u64 mask = cap - 1;
                u64 slot = db2_murmur_mix64(static_cast<u64>(static_cast<int64_t>(rec_id))) & mask;
                u64 probe = 0;
                const Db2CommonEntry* found = map.buckets + cap;
                for (;;) {
                    int32_t k = map.buckets[slot].key;
                    if (k == -2) break;
                    if (!(map.has_tombstones && k == -3) && k == rec_id) {
                        found = &map.buckets[slot];
                        break;
                    }
                    slot = (slot + (++probe)) & mask;
                }
                if (found == map.buckets + cap) {
                    return static_cast<T>(col.bit_offset_or_default);
                }
                return static_cast<T>(found->value);
            }
            case 3: { // WDC3 bitpacked indexed pallet
                u64 raw = *reinterpret_cast<const u64*>(rec + (col.bit_offset_or_default >> 3));
                u32 shl = 64u - static_cast<u8>(col.bit_width) - (col.bit_offset_or_default & 7u);
                u32 shr = 64u - static_cast<u8>(col.bit_width);
                u32 idx = static_cast<u32>((raw << shl) >> shr);
                return static_cast<T>(get_db()->pallets[ColIdx].values[idx]);
            }
            case 5: { // WDC3 bitpacked signed
                u32 bw = col.bit_width;
                u64 raw = *reinterpret_cast<const u64*>(rec + (col.bit_offset_or_default >> 3));
                u64 val = (raw << (64u - bw - (col.bit_offset_or_default & 7u))) >> (64u - static_cast<u8>(bw));
                u64 sign = 1ULL << (bw - 1u);
                return static_cast<T>((val ^ sign) - sign);
            }
            default:
                return static_cast<T>(0);
        }
    }
    u32 byte_off = get_db()->raw_meta->field_offsets[ColIdx];
    return *reinterpret_cast<const T*>(rec + byte_off);
}

// 0x1405EA060 (REAL_VA 0x1405EAC60, 8,453B) - InitCharComponentTextureLayouts
extern "C" void init_char_component_texture_layouts_1405EAC60() noexcept {
    g_cctl_max_width_142CBE4B4 = 0;
    g_cctl_max_height_142CBE4B8 = 0;
    cctl_reserve_1405F2A60(&g_cctl_layouts_142CBE878, g_cctl_layout_count_142CCCB44);

    void* layout_db = g_cctl_layout_db_142CCCAE0;
    if (!layout_db) return;

    auto lvtbl = *reinterpret_cast<void***>(layout_db);
    using NextFn   = void (*)(void*, int32_t*);
    using GetRecFn = const u8* (*)(void*, int32_t*);
    using GetIdFn  = u32 (*)(void*, int32_t*);

    int32_t tmp_idx = -2;
    int32_t cur_idx = *cctl_db2_begin_1408824F0(layout_db, &tmp_idx);
    for (; cur_idx != -2; reinterpret_cast<NextFn>(lvtbl[10])(layout_db, &cur_idx)) {
        const u8* lrec = reinterpret_cast<GetRecFn>(lvtbl[11])(layout_db, &cur_idx);
        CharComponentTextureLayout entry{};
        u32 layout_id = reinterpret_cast<GetIdFn>(lvtbl[12])(layout_db, &cur_idx);

        int16_t raw_w = db2_read_col<int16_t, 0>(cctl_layout_storage_14071EE20, lrec);
        u32 width = (raw_w < 1) ? 1u : static_cast<u32>(db2_read_col<int16_t, 0>(cctl_layout_storage_14071EE20, lrec));
        int16_t raw_h = db2_read_col<int16_t, 1>(cctl_layout_storage_14071EE20, lrec);
        u32 height = (raw_h < 1) ? 1u : static_cast<u32>(db2_read_col<int16_t, 1>(cctl_layout_storage_14071EE20, lrec));

        entry.id = layout_id;
        entry.width = width;
        entry.height = height;
        if (width > g_cctl_max_width_142CBE4B4) g_cctl_max_width_142CBE4B4 = width;
        if (height > g_cctl_max_height_142CBE4B8) g_cctl_max_height_142CBE4B8 = height;

        Db2RelationQuery query{};
        query.cursor = -1;
        query.parent_id = static_cast<int32_t>(layout_id);
        query.buf_ptr = query.inline_buf;
        query.buf_len = 0;
        query.buf_cap = 0x8000000000000400ULL;
        query.child_db = g_cctl_section_db_142CCCC28;
        query.filter_id = static_cast<int32_t>(layout_id);

        Db2RelationIter iter{};
        cctl_relation_query_140238650(&query, &iter);

        if (iter.index != -1) {
            for (;;) {
                auto svtbl = *reinterpret_cast<void***>(iter.storage);
                using GetSecFn = const u8* (*)(void*, Db2RelationIter*);
                using AdvSecFn = void (*)(void*, Db2RelationIter*);
                const u8* srec = reinterpret_cast<GetSecFn>(svtbl[5])(iter.storage, &iter);

                int8_t sec_type = static_cast<int8_t>(db2_read_col<u8, 1>(cctl_section_storage_14071F790, srec));
                CharComponentTextureSection& sec = entry.sections[sec_type];

                sec.x = db2_read_col<int16_t, 2>(cctl_section_storage_14071F790, srec);
                sec.y = db2_read_col<int16_t, 3>(cctl_section_storage_14071F790, srec);

                int16_t sw0 = db2_read_col<int16_t, 4>(cctl_section_storage_14071F790, srec);
                if (sw0 > 0) {
                    int16_t sh0 = db2_read_col<int16_t, 5>(cctl_section_storage_14071F790, srec);
                    if (sh0 > 0) sec.flags |= 1u;
                }

                int16_t sw1 = db2_read_col<int16_t, 4>(cctl_section_storage_14071F790, srec);
                if (sw1 == 0) {
                    sec.width = 0;
                } else {
                    int16_t sw2 = db2_read_col<int16_t, 4>(cctl_section_storage_14071F790, srec);
                    sec.width = (sw2 < 1) ? 1 : db2_read_col<int16_t, 4>(cctl_section_storage_14071F790, srec);
                }

                int16_t sh1 = db2_read_col<int16_t, 5>(cctl_section_storage_14071F790, srec);
                if (sh1 == 0) {
                    sec.height = 0;
                } else {
                    int16_t sh2 = db2_read_col<int16_t, 5>(cctl_section_storage_14071F790, srec);
                    sec.height = (sh2 < 1) ? 1 : db2_read_col<int16_t, 5>(cctl_section_storage_14071F790, srec);
                }

                sec.overlap_mask = db2_read_col<int32_t, 6>(cctl_section_storage_14071F790, srec);

                reinterpret_cast<AdvSecFn>(svtbl[7])(iter.storage, &iter);
                if (iter.index == -1) break;
            }
        }

        cctl_iter_dtor_1405C4FD0(&iter);
        if ((query.buf_cap & 0x8000000000000000ULL) == 0) {
            cctl_smem_free_14020B190(query.buf_ptr, kDbcTypesPath, 255);
        }

        u64 cap = g_cctl_layouts_142CBE878.cap_bits & 0x7FFFFFFFFFFFFFFFULL;
        if (g_cctl_layouts_142CBE878.count == cap) {
            cctl_reserve_1405F2A60(&g_cctl_layouts_142CBE878, static_cast<u32>(cap + 1));
        }
        g_cctl_layouts_142CBE878.data[g_cctl_layouts_142CBE878.count] = entry;
        ++g_cctl_layouts_142CBE878.count;
    }
}

} // namespace wow
