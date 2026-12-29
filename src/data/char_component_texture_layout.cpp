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
    Db2Storage* cctl_layer_storage_140726C30();
    void*       cctl_db2_get_record_1408644B0(void* db, u32 id, u64 a3, int32_t* out_idx);
    u32         cctl_rec_get_m2u32_1405C9D10(void* rec);
    u8          cctl_resolve_tex_set_1405E08B0(ComponentTextureSet* out, u32 m2_id, u8 sex, u32 var_id, u32 race_id);
    void*       cctl_smem_alloc_14020B0A0(size_t sz, int align, const char* tag, u32 hash, int line, int flags);
    void        cctl_tex_set_push_1405F2450(void* vec, const ComponentTextureSet* item);
    void*       cctl_tex_op_create_140617E30(void* mgr);
    void        cctl_tex_op_init_140603F50(void* op, u16 w, u16 h, u8 fmt, u32 flags);
    void        cctl_tex_op_set_mip_140604160(void* op, u8 mip);
    void        cctl_tex_op_set_flag19_140604150(void* op, u8 is19);
    void        cctl_tex_op_bind_src_140603AC0(void* op, void* out_handle, u32 file_data_id);
    TexOpArea*  cctl_area_emplace_1405C2D50(TexOpAreaInlineVec* vec);
    void        cctl_area_reserve_1405F2C40(TexOpAreaHeapVec* vec, u64 cap);
    TexOpArea*  cctl_area_alloc_1405F21D0(TexOpAreaInlineVec* vec, u64 count);
    void        cctl_area_merge_1405C4410(TexOpAreaInlineVec* dst, TexOpAreaInlineVec* src);
    void        cctl_tex_op_make_solid_140603960(void* op, void* out_handle, const u32* color);
    void        cctl_tex_op_add_layer_1406030E0(void* op, void* handle, u32 blend_mode, u32 order, const TexOpAreaList* areas);
    u32         cctl_add_extra_layers_1405D7300(CharTexComposer* self, const CharTexBuildParams* params, u32 ch, u32 max_order);
    u8          cctl_tex_op_is_complex_1406040C0(void* op);
    u8          cctl_tex_op_needs_async_140603DC0(void* op);
    void*       cctl_tex_mgr_submit_async_140617EC0(void* mgr, void* op, CharTexCallback* cb, u8 prio, u8 flag);
    void        cctl_tex_mgr_submit_sync_1406181B0(void* mgr, void* op, CharTexCallback* cb, u64 zero);
    u32         cctl_tex_op_get_single_fdid_140603CE0(void* op);
    void*       cctl_load_texture_1414C1BE0(u32 fdid, CharTexImmediateNode* node);
    void        cctl_branch_dtor_1405B84A0(CharTexImmediateNode* node);
    void        cctl_tex_mgr_release_op_140619B90(void* mgr, void** op_slot);

    extern u32                      g_cctl_max_width_142CBE4B4;
    extern u32                      g_cctl_max_height_142CBE4B8;
    extern u32                      g_cctl_layout_count_142CCCB44;
    extern void*                    g_cctl_layout_db_142CCCAE0;
    extern void*                    g_cctl_section_db_142CCCC28;
    extern void*                    g_cctl_layer_db_142CCE748;
    extern void*                    g_cctl_material_db_142CCD730;
    extern u32                      g_cctl_layer_raw_offsets_1426FA710[16];
    extern u8                       g_cctl_channel_enabled_142B8C280[3];
    extern u8                       g_cctl_tex_mgr_142CBE730[64];
    extern void*                    g_cctl_cb_vtable_1426EA130;
    extern void*                    g_cctl_imm_vtable_1425E5A90;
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

static const char kChrLayerTag[]  = ".PEBVChrModelTextureLayerRec_C@@";
static const char kTexOpAreaTag[] = ".?AUTexOpArea@texture_composition@@";
static const char kTexSetTag[]    = ".?AUComponentTextureSet@@";

static __forceinline u32 cctl_fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p; ++p) {
        h = (*p ^ h) * 0x01000193u;
    }
    return h;
}

template <int ColIdx, int Stride>
static __forceinline u32 db2_read_pallet_array_col(Db2Storage* (*get_db)(), const u8* rec, u32 elem_idx) noexcept {
    Db2Storage* db = get_db();
    Db2SectionView* sv = db->section_view;
    if (sv && (reinterpret_cast<u64>(rec) - sv->records_base) < static_cast<u64>(sv->record_count * sv->record_size)) {
        const Db2ColumnMeta& col = get_db()->columns[ColIdx];
        if (col.compression_type != 4) return 0;
        u64 raw = *reinterpret_cast<const u64*>(rec + (col.bit_offset_or_default >> 3));
        u32 shl = 64u - static_cast<u8>(col.bit_width) - (col.bit_offset_or_default & 7u);
        u32 shr = 64u - static_cast<u8>(col.bit_width);
        u32 idx = static_cast<u32>((raw << shl) >> shr);
        return get_db()->pallet_arrays[ColIdx][Stride * idx + elem_idx];
    }
    return *reinterpret_cast<const u32*>(rec + g_cctl_layer_raw_offsets_1426FA710[ColIdx] + 4u * elem_idx);
}

static __forceinline bool any_nonzero_u32(const u32* first, const u32* last) noexcept {
    for (const u32* p = first; p != last; ++p) {
        if (*p) return true;
    }
    return false;
}

// 0x1405D2700 (REAL_VA 0x1405D3300, 9,248B) - ComposeCharacterTextures
extern "C" void compose_character_textures_1405D3300(CharTexComposer* self, const CharTexBuildParams* params) noexcept {
    const u8** layer_recs = nullptr;
    u64 layer_count = 0;
    u64 layer_cap = 0;

    struct TexSetVec {
        ComponentTextureSet* data;
        u64                  count;
        u64                  cap_bits;
    } tex_sets{};

    Db2RelationQuery layer_q{};
    layer_q.cursor = -1;
    layer_q.parent_id = static_cast<int32_t>(self->layout_id);
    layer_q.buf_ptr = layer_q.inline_buf;
    layer_q.buf_len = 0;
    layer_q.buf_cap = 0x8000000000000400ULL;
    layer_q.child_db = g_cctl_layer_db_142CCE748;
    layer_q.filter_id = static_cast<int32_t>(self->layout_id);

    Db2RelationIter layer_iter{};
    cctl_relation_query_140238650(&layer_q, &layer_iter);

    if (layer_iter.index != -1) {
        for (;;) {
            auto lvtbl = *reinterpret_cast<void***>(layer_iter.storage);
            using GetRecFn = const u8* (*)(void*, Db2RelationIter*);
            using AdvFn    = void (*)(void*, Db2RelationIter*);
            const u8* rec = reinterpret_cast<GetRecFn>(lvtbl[5])(layer_iter.storage, &layer_iter);

            u32 rec_target = db2_read_col<u32, 1>(cctl_layer_storage_140726C30, rec);
            if (rec_target == self->target_type) {
                u32 sec_key = db2_read_pallet_array_col<7, 2>(cctl_layer_storage_140726C30, rec, 0);
                if (params->section_map_buckets) {
                    u64 bucket = db2_murmur_mix64(sec_key) & (params->section_map_cap - 1);
                    CharTexSlotNode* node = params->section_map_buckets[bucket];
                    while (node && node->key != sec_key) node = node->next;
                    if (node) {
                        int32_t mat_idx = 0;
                        void* mat_rec = cctl_db2_get_record_1408644B0(&g_cctl_material_db_142CCD730, node->item_id, 0, &mat_idx);
                        if (mat_rec) {
                            ComponentTextureSet ts{};
                            u32 m2_id = cctl_rec_get_m2u32_1405C9D10(mat_rec);
                            if (cctl_resolve_tex_set_1405E08B0(&ts, m2_id, params->sex_id, params->variation_id, params->race_id)) {
                                u64 cap = layer_cap & 0x7FFFFFFFFFFFFFFFULL;
                                if (layer_count == cap) {
                                    u64 grow = cap >> 1;
                                    u64 new_cap = cap + (grow ? grow : 1);
                                    auto* new_buf = static_cast<const u8**>(
                                        cctl_smem_alloc_14020B0A0(sizeof(const u8*) * static_cast<size_t>(new_cap), 11, kChrLayerTag, cctl_fnv1a_32(kChrLayerTag), -6, 0));
                                    if (layer_count) std::memcpy(new_buf, layer_recs, sizeof(const u8*) * static_cast<size_t>(layer_count));
                                    if ((layer_cap & 0x8000000000000000ULL) == 0 && layer_recs) {
                                        cctl_smem_free_14020B190(layer_recs, kChrLayerTag, -6);
                                    }
                                    layer_recs = new_buf;
                                    layer_cap = new_cap;
                                }
                                layer_recs[layer_count++] = rec;
                                cctl_tex_set_push_1405F2450(&tex_sets, &ts);
                            }
                        }
                    }
                }
            }
            reinterpret_cast<AdvFn>(lvtbl[7])(layer_iter.storage, &layer_iter);
            if (layer_iter.index == -1) break;
        }
    }
    cctl_iter_dtor_1405C4FD0(&layer_iter);
    if ((layer_q.buf_cap & 0x8000000000000000ULL) == 0) {
        cctl_smem_free_14020B190(layer_q.buf_ptr, kDbcTypesPath, 255);
    }

    for (u32 ch = 0; ch < 3; ++ch) {
        if (!g_cctl_channel_enabled_142B8C280[ch]) continue;

        void* op = cctl_tex_op_create_140617E30(g_cctl_tex_mgr_142CBE730);
        self->channel_ops[ch] = op;
        cctl_tex_op_init_140603F50(op, self->tex_width, self->tex_height, params->channel_formats[ch], 0);
        cctl_tex_op_set_mip_140604160(op, params->mip_flag);
        cctl_tex_op_set_flag19_140604150(op, self->target_type == 19 ? 1u : 0u);

        u32 applied_layers = 0;
        u32 max_order = 0;
        u32 last_idx = layer_count ? static_cast<u32>(layer_count - 1) : 0;

        for (u32 idx = 0; idx < layer_count; ++idx) {
            const u8* rec = layer_recs[idx];
            const ComponentTextureSet& ts = tex_sets.data[idx];
            u32 ch_fdid = ts.channels[ch];

            u32 layer_flags = db2_read_col<u32, 3>(cctl_layer_storage_140726C30, rec);
            if (layer_flags & 1u) continue;
            if (ch == 0 && !ch_fdid) continue;

            u32 sec_key = db2_read_pallet_array_col<7, 2>(cctl_layer_storage_140726C30, rec, 0);
            if (sec_key == 13) {
                const CharTexEquipState* eq = params->equip_state;
                if (any_nonzero_u32(eq->chest_slots, eq->chest_slots + 3) ||
                    any_nonzero_u32(eq->robe_slots, eq->robe_slots + 3) ||
                    params->hide_underlayer) {
                    continue;
                }
            } else if (sec_key == 14) {
                const CharTexEquipState* eq = params->equip_state;
                bool blocked = false;
                for (u32 g = 0; g < 7; ++g) {
                    if (any_nonzero_u32(eq->geoset_groups[g], eq->geoset_groups[g] + 3)) {
                        blocked = true;
                        break;
                    }
                }
                if (blocked || params->hide_underlayer) continue;
            }

            u8 src_handle[16]{};
            u32 blend_mode = 0;
            if (self->channel_used[ch] && !ch_fdid && ts.channels[0]) {
                self->channel_used[ch] = 1;
                cctl_tex_op_bind_src_140603AC0(op, src_handle, ts.channels[0]);
                blend_mode = 10;
            } else {
                if (!ch_fdid) continue;
                self->channel_used[ch] = 1;
                cctl_tex_op_bind_src_140603AC0(op, src_handle, ch_fdid);
                u32 ch_blend = db2_read_pallet_array_col<6, 3>(cctl_layer_storage_140726C30, rec, ch);
                if (ch_blend) {
                    blend_mode = db2_read_pallet_array_col<6, 3>(cctl_layer_storage_140726C30, rec, ch);
                } else {
                    blend_mode = db2_read_col<u32, 4>(cctl_layer_storage_140726C30, rec);
                }
            }

            TexOpAreaList area_list{};
            area_list.areas.data = area_list.areas.inline_buf;
            area_list.areas.count = 0;
            area_list.areas.cap_bits = 0x8000000000000008ULL;
            TexOpArea* full_area = cctl_area_emplace_1405C2D50(&area_list.areas);
            std::memset(full_area, 0, sizeof(TexOpArea));
            full_area->wh = *reinterpret_cast<const u64*>(&self->tex_width);

            int32_t mask_bits = db2_read_col<int32_t, 5>(cctl_layer_storage_140726C30, rec);
            if (mask_bits != -1) {
                TexOpAreaHeapVec clipped{};
                Db2RelationQuery sec_q{};
                sec_q.cursor = -1;
                sec_q.parent_id = static_cast<int32_t>(self->layout_id);
                sec_q.buf_ptr = sec_q.inline_buf;
                sec_q.buf_len = 0;
                sec_q.buf_cap = 0x8000000000000400ULL;
                sec_q.child_db = g_cctl_section_db_142CCCC28;
                sec_q.filter_id = static_cast<int32_t>(self->layout_id);

                Db2RelationIter sec_iter{};
                cctl_relation_query_140238650(&sec_q, &sec_iter);
                if (sec_iter.index != -1) {
                    for (;;) {
                        auto svtbl = *reinterpret_cast<void***>(sec_iter.storage);
                        using GetSecFn = const u8* (*)(void*, Db2RelationIter*);
                        using AdvSecFn = void (*)(void*, Db2RelationIter*);
                        const u8* srec = reinterpret_cast<GetSecFn>(svtbl[5])(sec_iter.storage, &sec_iter);

                        u32 bitmask = static_cast<u32>(db2_read_col<int32_t, 5>(cctl_layer_storage_140726C30, rec));
                        u8 sec_idx = db2_read_col<u8, 1>(cctl_section_storage_14071F790, srec);
                        if (bitmask & (1u << sec_idx)) {
                            int8_t s_id = static_cast<int8_t>(db2_read_col<u8, 1>(cctl_section_storage_14071F790, srec));
                            const CharComponentTextureSection& sec = self->sections[s_id];
                            if (sec.overlap_mask) {
                                Db2RelationQuery sub_q{};
                                sub_q.cursor = -1;
                                sub_q.parent_id = static_cast<int32_t>(self->layout_id);
                                sub_q.buf_ptr = sub_q.inline_buf;
                                sub_q.buf_len = 0;
                                sub_q.buf_cap = 0x8000000000000400ULL;
                                sub_q.child_db = g_cctl_section_db_142CCCC28;
                                sub_q.filter_id = static_cast<int32_t>(self->layout_id);
                                Db2RelationIter sub_iter{};
                                cctl_relation_query_140238650(&sub_q, &sub_iter);
                                if (sub_iter.index != -1) {
                                    for (;;) {
                                        auto uvtbl = *reinterpret_cast<void***>(sub_iter.storage);
                                        const u8* urec = reinterpret_cast<GetSecFn>(uvtbl[5])(sub_iter.storage, &sub_iter);
                                        u8 sub_idx = db2_read_col<u8, 1>(cctl_section_storage_14071F790, urec);
                                        if (static_cast<u32>(sec.overlap_mask) & (1u << sub_idx)) {
                                            int8_t sub_id = static_cast<int8_t>(db2_read_col<u8, 1>(cctl_section_storage_14071F790, urec));
                                            const CharComponentTextureSection& osec = self->sections[sub_id];
                                            u64 ccap = clipped.cap_bits & 0x7FFFFFFFFFFFFFFFULL;
                                            if (clipped.count == ccap) {
                                                cctl_area_reserve_1405F2C40(&clipped, ccap + 1);
                                            }
                                            TexOpArea& dst = clipped.data[clipped.count++];
                                            dst.wh = *reinterpret_cast<const u64*>(&osec.width);
                                            u64 xy = *reinterpret_cast<const u64*>(&osec.x);
                                            dst.xy_dst = xy;
                                            dst.xy_src = xy;
                                            dst.xy_extra = xy;
                                        }
                                        reinterpret_cast<AdvSecFn>(uvtbl[7])(sub_iter.storage, &sub_iter);
                                        if (sub_iter.index == -1) break;
                                    }
                                }
                                cctl_iter_dtor_1405C4FD0(&sub_iter);
                                if ((sub_q.buf_cap & 0x8000000000000000ULL) == 0) {
                                    cctl_smem_free_14020B190(sub_q.buf_ptr, kDbcTypesPath, 255);
                                }
                            } else {
                                u64 ccap = clipped.cap_bits & 0x7FFFFFFFFFFFFFFFULL;
                                if (clipped.count == ccap) {
                                    cctl_area_reserve_1405F2C40(&clipped, ccap + 1);
                                }
                                TexOpArea& dst = clipped.data[clipped.count++];
                                dst.wh = *reinterpret_cast<const u64*>(&sec.width);
                                u64 xy = *reinterpret_cast<const u64*>(&sec.x);
                                dst.xy_dst = xy;
                                dst.xy_src = 0;
                                dst.xy_extra = xy;
                            }
                        }
                        reinterpret_cast<AdvSecFn>(svtbl[7])(sec_iter.storage, &sec_iter);
                        if (sec_iter.index == -1) break;
                    }
                }
                cctl_iter_dtor_1405C4FD0(&sec_iter);
                if ((sec_q.buf_cap & 0x8000000000000000ULL) == 0) {
                    cctl_smem_free_14020B190(sec_q.buf_ptr, kDbcTypesPath, 255);
                }

                TexOpAreaInlineVec staged{};
                staged.data = staged.inline_buf;
                staged.cap_bits = 0x8000000000000008ULL;
                if (clipped.count) {
                    if (clipped.count > 8) {
                        staged.data = cctl_area_alloc_1405F21D0(&staged, clipped.count);
                        staged.cap_bits = clipped.count & 0x7FFFFFFFFFFFFFFFULL;
                    }
                    std::memcpy(staged.data, clipped.data, sizeof(TexOpArea) * static_cast<size_t>(clipped.count));
                    staged.count = clipped.count;
                }
                TexOpAreaInlineVec merged{};
                merged.data = merged.inline_buf;
                merged.cap_bits = 0x8000000000000008ULL;
                cctl_area_merge_1405C4410(&merged, &staged);
                if ((staged.cap_bits & 0x8000000000000000ULL) == 0) {
                    cctl_smem_free_14020B190(staged.data, kTexOpAreaTag, -6);
                }
                cctl_area_merge_1405C4410(&area_list.areas, &merged);
                if ((merged.cap_bits & 0x8000000000000000ULL) == 0) {
                    cctl_smem_free_14020B190(merged.data, kTexOpAreaTag, -6);
                }
                if ((clipped.cap_bits & 0x8000000000000000ULL) == 0 && clipped.data) {
                    cctl_smem_free_14020B190(clipped.data, kTexOpAreaTag, -6);
                }
            }

            if (blend_mode == 17 && idx == last_idx && !applied_layers) {
                u32 solid_black = 0xFF000000u;
                u8 solid_handle[24]{};
                cctl_tex_op_make_solid_140603960(op, solid_handle, &solid_black);
                cctl_tex_op_add_layer_1406030E0(op, solid_handle, blend_mode - 16, 0, &area_list);
                applied_layers = 1;
            }

            u32 order = db2_read_col<u32, 2>(cctl_layer_storage_140726C30, rec);
            cctl_tex_op_add_layer_1406030E0(op, src_handle, blend_mode, order, &area_list);
            ++applied_layers;

            int32_t cur_order = db2_read_col<int32_t, 2>(cctl_layer_storage_140726C30, rec);
            if (static_cast<int32_t>(max_order) <= cur_order) {
                max_order = static_cast<u32>(db2_read_col<int32_t, 2>(cctl_layer_storage_140726C30, rec));
            }
            if ((area_list.areas.cap_bits & 0x8000000000000000ULL) == 0) {
                cctl_smem_free_14020B190(area_list.areas.data, kTexOpAreaTag, -6);
            }
        }

        if (applied_layers + cctl_add_extra_layers_1405D7300(self, params, ch, max_order)) {
            ++self->pending_count;
            ++self->active_count;
            if (!cctl_tex_op_is_complex_1406040C0(op) || cctl_tex_op_needs_async_140603DC0(op)) {
                CharTexCallback cb{ &g_cctl_cb_vtable_1426EA130, self, ch, 0 };
                if (!params->sync_build) {
                    self->async_handles[ch] = cctl_tex_mgr_submit_async_140617EC0(
                        g_cctl_tex_mgr_142CBE730, op, &cb, params->priority_flag, 0);
                } else {
                    cctl_tex_mgr_submit_sync_1406181B0(g_cctl_tex_mgr_142CBE730, op, &cb, 0);
                }
            } else {
                --self->pending_count;
                CharTexImmediateNode imm{};
                imm.vtable = &g_cctl_imm_vtable_1425E5A90;
                imm.prev = reinterpret_cast<CharTexImmediateNode*>(&imm.prev);
                imm.next = reinterpret_cast<CharTexImmediateNode*>(&imm.prev);
                u32 fdid = cctl_tex_op_get_single_fdid_140603CE0(op);
                self->resolved_textures[ch] = cctl_load_texture_1414C1BE0(fdid, &imm);
                self->async_handles[ch] = nullptr;
                cctl_branch_dtor_1405B84A0(&imm);
            }
        } else {
            cctl_tex_mgr_release_op_140619B90(g_cctl_tex_mgr_142CBE730, &self->channel_ops[ch]);
            self->channel_ops[ch] = nullptr;
        }
    }

    if ((tex_sets.cap_bits & 0x8000000000000000ULL) == 0 && tex_sets.data) {
        cctl_smem_free_14020B190(tex_sets.data, kTexSetTag, -6);
    }
    if ((layer_cap & 0x8000000000000000ULL) == 0 && layer_recs) {
        cctl_smem_free_14020B190(layer_recs, kChrLayerTag, -6);
    }
}

} // namespace wow
