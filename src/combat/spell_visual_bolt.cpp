// WoW Classic 1.14.2 Spell Visual Lightning/Chain Bolt Builder (Tier 1/2 Core/Combat).
// Rebuilds ComponentSpellVisuals::CreateBolt: IDA 0x140611A50 -> REAL_VA 0x140612650 (5,188B, prot=0).
#include "wow/spell_visual_bolt.h"
#include <cmath>

namespace wow {

extern "C" {
    extern void* g_spell_visual_bolt_db2_142CD26A0;
    extern void* g_positioner_db2_142CD20D0;
    extern void* g_spell_visual_db2_142CD3FD0;
    extern void* g_spell_chain_effects_db2_142D16920;
    extern void* g_chain_effect_mgr_142CBEB28;
    extern void* g_bolt_link_vtable_1425E5A90;
    extern const u32 g_chain_effect_col_offsets_142760CD0[64];

    void*            db2_get_record_1408644B0(void* db2, u32 id, u64 unused, i32* out_idx);
    u32              bolt_rec_src_attach_140609B20(void* rec);
    u32              bolt_rec_src_fallback_140609550(void* rec);
    u32              bolt_rec_dst_attach_140609F00(void* rec);
    u32              bolt_rec_dst_fallback_140609740(void* rec);
    u32              bolt_rec_src_pos_id_1406091A0(void* rec);
    u32              bolt_rec_dst_pos_id_140609370(void* rec);
    u32              bolt_rec_chain_effect_id_14060A4D0(void* rec);
    u16              chain_rec_start_delay_1406089F0(void* rec);
    float            chain_rec_travel_time_14060FAA0(void* rec);
    u32              chain_rec_flags_14060B1A0(void* rec);

    u32              unit_resolve_attach_1409D1F20(void* unit, u8 slot);
    u32              attach_slot_default_1409D1E10(u8 slot);
    void             positioner_rec_to_mat_14070A100(void* pos_rec, BoltMat4* out_mat);
    void*            unit_get_model_141A565A0(void* unit);
    i32*             model_get_time_ms_141A4D9B0(i32* out_time, void* model);

    BoltDb2StoreMeta* db2_meta_chain_effects_14088AD90();
    BoltDb2StoreMeta* db2_meta_bolt_effects_140739B10();
    u64              db2_get_bitfield_64_140864340(BoltDb2StoreMeta* meta, const void* rec);

    void*            texture_load_chain_1414C2810(i32 file_data_id, i32 bucket, void* link_node, u64 a4, u64 a5, u64 a6);
    void*            blz_alloc_tagged_14020BCA0(u64 size, u32 align_tag, const char* file, u32 hash, i32 line, u32 flags);
    void             blz_free_tagged_14020BD90(void* ptr, const char* tag, u32 flags);

    u32              chain_mgr_create_1414DA660(void* mgr, u32 chain_db2_id);
    void*            chain_mgr_get_1414DC6F0(void* mgr, u32 handle);
    void             chain_eff_set_loop_1414DC5E0(void* eff, u8 loop);
    void             chain_eff_set_texture_1414E0AB0(void* eff, void* tex, u32 slot);
    void             chain_eff_finalize_1414E0B10(void* eff, u64 flags);

    BoltPositioner*  positioner_create_1409D28A0();
    void             positioner_init_1409CF1C0(BoltPositioner* pos, u32 attach_id, void* obj, void* target,
                                               BoltVec3* custom_offset, i32* start_ms, i32* end_ms, u8 flags);
    void             positioner_set_offset_mat_1409D15F0(BoltPositioner* pos, const BoltMat4* mat);
    BoltVec3*        positioner_offset_alloc_1409D2C40();
    void             positioner_offset_release_1409D2D30(BoltVec3** ptr);

    void             bolt_vec_grow_140617AC0(BoltBlzVector<BoltHandle>* vec, void* new_buf);
    void             bolt_handle_copy_140606510(BoltHandle* dst, const BoltHandle* src);
    void             bolt_group_vec_grow_140618230(BoltBlzVector<BoltGroup>* vec, u64 min_cap);
    void             bolt_vec_move_assign_140606360(BoltBlzVector<BoltHandle>* dst, BoltBlzVector<BoltHandle>* src);
    void             bolt_link_dtor_1405B84A0(BoltLinkNode* link);
    u64              bolt_vec_dtor_140606760(BoltBlzVector<BoltHandle>* vec);
}

namespace {

constexpr const char* kRttiTexturePtr = ".PEAVCTexture@@";
constexpr const char* kRttiBolt = ".?AUBolt@ComponentSpellVisuals@@";
constexpr const char* kRttiPositionerPtr = ".PEAVPositioner@@";

inline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

inline BoltMat4 bolt_identity_mat(const BoltVec3& t) noexcept {
    BoltMat4 m{};
    m.r[0] = {1.0f, 0.0f, 0.0f, 0.0f};
    m.r[1] = {0.0f, 1.0f, 0.0f, 0.0f};
    m.r[2] = {0.0f, 0.0f, 1.0f, 0.0f};
    m.r[3] = {t.x, t.y, t.z, 1.0f};
    return m;
}

inline bool is_in_sparse_section(BoltDb2StoreMeta* meta, const void* rec) noexcept {
    if (!meta->section_table) return false;
    auto* sec = reinterpret_cast<const u8*>(meta->section_table);
    uintptr_t base = *reinterpret_cast<const uintptr_t*>(sec + 8);
    u32 stride = *reinterpret_cast<const u32*>(sec + 48);
    u32 count = *reinterpret_cast<const u32*>(sec + 64);
    uintptr_t raddr = reinterpret_cast<uintptr_t>(rec);
    return (raddr - base) < static_cast<u64>(stride * count);
}

inline u64 read_bitpacked_u64(const void* rec, u32 bit_offset, u8 bit_width) noexcept {
    auto* bytes = reinterpret_cast<const u8*>(rec);
    u64 raw = *reinterpret_cast<const u64*>(bytes + (bit_offset >> 3));
    u32 shift_l = 64u - bit_width - (bit_offset & 7u);
    u32 shift_r = 64u - bit_width;
    return (raw << shift_l) >> shift_r;
}

inline u64 fmix64(u64 k) noexcept {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDuLL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return k ^ (k >> 33);
}

inline u32 read_compressed_u32(BoltDb2StoreMeta* meta, const void* rec, u32 field_info_off, bool col0_palette) noexcept {
    if (!is_in_sparse_section(meta, rec)) {
        uintptr_t hdr_p = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<const u8*>(meta->raw_header) + 32);
        u32 rel_off = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(hdr_p) + (col0_palette ? 0u : 12u));
        return *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(rec) + rel_off);
    }
    auto* fi = reinterpret_cast<const u8*>(meta->field_info) + field_info_off;
    u32 storage = *reinterpret_cast<const u32*>(fi + 0);
    u32 offset  = *reinterpret_cast<const u32*>(fi + 4);
    u32 bits    = *reinterpret_cast<const u32*>(fi + 8);
    switch (storage) {
    case 1u:
        return static_cast<u32>(read_bitpacked_u64(rec, offset, static_cast<u8>(bits)));
    case 2u: {
        u64 key = static_cast<u64>(static_cast<i32>(db2_get_bitfield_64_140864340(meta, rec)));
        auto* map = reinterpret_cast<const u64*>(meta->sparse_map);
        u64 cap = col0_palette ? map[0] : map[15];
        uintptr_t entries_addr = col0_palette ? map[1] : map[16];
        u64 has_tomb = col0_palette ? map[3] : map[18];
        auto* entries = reinterpret_cast<const u32*>(entries_addr);
        u64 mask = cap - 1u;
        u64 slot = fmix64(key) & mask;
        u64 probe = 0;
        while (true) {
            i32 ek = static_cast<i32>(entries[slot * 2u]);
            if (ek == -2) return offset;
            if ((!has_tomb || ek != -3) && ek == static_cast<i32>(key)) {
                return entries[slot * 2u + 1u];
            }
            ++probe;
            slot = (slot + probe) & mask;
        }
    }
    case 3u: {
        u32 idx = static_cast<u32>(read_bitpacked_u64(rec, offset, static_cast<u8>(bits)));
        auto* pal_blk = reinterpret_cast<const uintptr_t*>(meta->palette_block);
        u32* pal = col0_palette ? reinterpret_cast<u32*>(pal_blk[0]) : reinterpret_cast<u32*>(pal_blk[9]);
        return pal[idx];
    }
    case 5u: {
        u32 sign_bit = 1u << (bits - 1u);
        u32 val = static_cast<u32>(read_bitpacked_u64(rec, offset, static_cast<u8>(bits)));
        return (val ^ sign_bit) - sign_bit;
    }
    default:
        return 0u;
    }
}

inline void push_positioner(BoltBlzVector<BoltPositioner*>& vec, BoltPositioner* pos) noexcept {
    u64 cap = vec.capacity();
    if (vec.count == cap && cap + 1u >= cap) {
        u64 grow = ((vec.capacity_bits >> 1) & 0x3FFFFFFFFFFFFFFFull);
        if (grow == 0) grow = 1u;
        u64 new_cap = cap + grow;
        auto* new_buf = static_cast<BoltPositioner**>(
            blz_alloc_tagged_14020BCA0(8u * static_cast<u32>(new_cap), 11u, kRttiPositionerPtr, fnv1a_32(kRttiPositionerPtr), -6, 0u));
        for (u64 i = 0; i < vec.count; ++i) {
            new_buf[i] = vec.data[i];
        }
        if (vec.is_heap()) {
            blz_free_tagged_14020BD90(vec.data, kRttiPositionerPtr, 0xFFFFFFFAu);
        }
        vec.data = new_buf;
        vec.capacity_bits = new_cap & 0x7FFFFFFFFFFFFFFFull;
    }
    vec.data[vec.count++] = pos;
}

inline void push_texture(BoltBlzVector<void*>& vec, void* tex) noexcept {
    u64 cap = vec.capacity();
    if (vec.count == cap && cap + 1u >= cap) {
        u64 grow = ((vec.capacity_bits >> 1) & 0x3FFFFFFFFFFFFFFFull);
        if (grow == 0) grow = 1u;
        u64 new_cap = cap + grow;
        auto* new_buf = static_cast<void**>(
            blz_alloc_tagged_14020BCA0(8u * static_cast<u32>(new_cap), 11u, kRttiTexturePtr, fnv1a_32(kRttiTexturePtr), -6, 0u));
        for (u64 i = 0; i < vec.count; ++i) {
            new_buf[i] = vec.data[i];
        }
        if (vec.is_heap()) {
            blz_free_tagged_14020BD90(vec.data, kRttiTexturePtr, 0xFFFFFFFAu);
        }
        vec.data = new_buf;
        vec.capacity_bits = new_cap & 0x7FFFFFFFFFFFFFFFull;
    }
    vec.data[vec.count++] = tex;
}

inline void push_bolt(BoltBlzVector<BoltHandle>& vec, const BoltHandle& bh) noexcept {
    u64 cap = vec.capacity();
    if (vec.count == cap && cap + 1u >= cap) {
        u64 grow = ((vec.capacity_bits >> 1) & 0x3FFFFFFFFFFFFFFFull);
        if (grow == 0) grow = 1u;
        u64 new_cap = cap + grow;
        auto* new_buf = static_cast<BoltHandle*>(
            blz_alloc_tagged_14020BCA0(sizeof(BoltHandle) * static_cast<u32>(new_cap), 11u, kRttiBolt, fnv1a_32(kRttiBolt), -6, 0u));
        bolt_vec_grow_140617AC0(&vec, new_buf);
        vec.data = new_buf;
        vec.capacity_bits = new_cap & 0x7FFFFFFFFFFFFFFFull;
    }
    bolt_handle_copy_140606510(&vec.data[vec.count], &bh);
    ++vec.count;
}

inline BoltVec3 resolve_endpoint_offset(void* bolt_rec, u32 pos_id, u32 spell_visual_id, u32 rec_vec_offset) noexcept {
    BoltVec3 out{0.0f, 0.0f, 0.0f};
    i32 idx = 0;
    void* pos_rec = db2_get_record_1408644B0(g_positioner_db2_142CD20D0, pos_id, 0u, &idx);
    if (pos_rec) {
        BoltMat4 m = bolt_identity_mat(out);
        positioner_rec_to_mat_14070A100(pos_rec, &m);
        return {m.r[3].x, m.r[3].y, m.r[3].z};
    }
    void* sv_rec = db2_get_record_1408644B0(g_spell_visual_db2_142CD3FD0, spell_visual_id, 0u, &idx);
    if (sv_rec) {
        auto* v = reinterpret_cast<const BoltVec3*>(reinterpret_cast<const u8*>(sv_rec) + rec_vec_offset);
        float len_sq = v->x * v->x + v->y * v->y + v->z * v->z;
        if (std::fabs(len_sq) >= 0.00000023841858f) {
            return *v;
        }
    }
    return out;
}

} // namespace

u64 component_spell_visuals_create_bolt_140612650(
    ComponentSpellVisuals* self,
    u32 spell_visual_kit_effect_id,
    u32 spell_visual_id,
    void* source_unit,
    void* target_unit,
    const BoltVec3* target_offset)
{
    i32 db2_idx = 0;
    void* bolt_rec = db2_get_record_1408644B0(g_spell_visual_bolt_db2_142CD26A0, spell_visual_kit_effect_id, 0u, &db2_idx);
    if (!bolt_rec) {
        return 0u;
    }

    u32 src_attach = bolt_rec_src_attach_140609B20(bolt_rec);
    if (!src_attach) {
        u8 fallback = static_cast<u8>(bolt_rec_src_fallback_140609550(bolt_rec));
        src_attach = unit_resolve_attach_1409D1F20(source_unit, fallback);
        if (!src_attach) {
            src_attach = (fallback == 0xFFu) ? 414u : attach_slot_default_1409D1E10(fallback);
        }
    }

    u32 dst_attach = bolt_rec_dst_attach_140609F00(bolt_rec);
    if (!dst_attach) {
        u8 fallback = static_cast<u8>(bolt_rec_dst_fallback_140609740(bolt_rec));
        dst_attach = unit_resolve_attach_1409D1F20(nullptr, fallback);
        if (!dst_attach) {
            if (target_offset) {
                dst_attach = 100u;
            } else {
                dst_attach = (fallback == 0xFFu) ? 415u : attach_slot_default_1409D1E10(fallback);
            }
        }
    }

    BoltVec3 src_off = resolve_endpoint_offset(bolt_rec, bolt_rec_src_pos_id_1406091A0(bolt_rec), spell_visual_id, 0u);
    BoltVec3 dst_off = resolve_endpoint_offset(bolt_rec, bolt_rec_dst_pos_id_140609370(bolt_rec), spell_visual_id, 12u);

    u32 chain_id = bolt_rec_chain_effect_id_14060A4D0(bolt_rec);
    void* chain_rec = db2_get_record_1408644B0(g_spell_chain_effects_db2_142D16920, chain_id, 0u, &db2_idx);
    if (!chain_rec) {
        return 0u;
    }

    i32 base_time_ms = 0;
    model_get_time_ms_141A4D9B0(&base_time_ms, unit_get_model_141A565A0(source_unit));
    i32 cur_start_ms = base_time_ms + static_cast<i32>(chain_rec_start_delay_1406089F0(chain_rec));
    i32 min_end_ms = cur_start_ms;

    BoltLinkNode tex_link{};
    tex_link.vtable = g_bolt_link_vtable_1425E5A90;
    tex_link.next = &tex_link.next;
    tex_link.prev = &tex_link.next;

    BoltBlzVector<BoltHandle> created_bolts{};
    BoltDb2StoreMeta* chain_meta = db2_meta_chain_effects_14088AD90();
    BoltDb2StoreMeta* bolt_meta = db2_meta_bolt_effects_140739B10();

    for (u32 step = 0; step < 11u && chain_rec != nullptr; ++step) {
        BoltBlzVector<void*> textures{};

        // Collect up to 3 texture file IDs from the chain effect record
        for (u32 ti = 0; ti < 3u; ++ti) {
            i32 tex_fdid = 0;
            if (is_in_sparse_section(chain_meta, chain_rec)) {
                auto* fi = reinterpret_cast<const u8*>(chain_meta->field_info);
                if (*reinterpret_cast<const u32*>(fi + 1424) != 4u) {
                    continue;
                }
                u32 bit_off = *reinterpret_cast<const u32*>(fi + 1428);
                u8 bit_w = fi[1432];
                u32 row_idx = static_cast<u32>(read_bitpacked_u64(chain_rec, bit_off, bit_w));
                const i32* pal = *reinterpret_cast<const i32* const*>(reinterpret_cast<const u8*>(chain_meta->palette_block) + 472);
                tex_fdid = pal[ti + 3u * row_idx];
            } else {
                tex_fdid = *reinterpret_cast<const i32*>(
                    reinterpret_cast<const u8*>(chain_rec) + g_chain_effect_col_offsets_142760CD0[59] + 4u * ti);
            }
            if (tex_fdid > 0) {
                void* tex = texture_load_chain_1414C2810(tex_fdid, 532625, &tex_link, 0u, 1u, 0u);
                push_texture(textures, tex);
            }
        }

        u32 pos_idx0 = static_cast<u32>(self->positioners.count);
        u32 pos_idx1 = pos_idx0 + 1u;

        u32 dur_ms = read_compressed_u32(chain_meta, chain_rec, 80u, false);
        i32 end_ms = cur_start_ms + static_cast<i32>(dur_ms);

        u32 bolt_flags = read_compressed_u32(bolt_meta, bolt_rec, 80u, false);
        if ((bolt_flags & 1u) != 0) {
            end_ms += 10000;
        }
        u32 eff_type = read_compressed_u32(bolt_meta, bolt_rec, 8u, true);
        u32 chain_handle = chain_mgr_create_1414DA660(g_chain_effect_mgr_142CBEB28, eff_type);

        BoltHandle bh{};
        bh.chain_effect_id = chain_handle;
        bh.start_order = pos_idx0;
        bh.end_order = pos_idx1;
        bh.start_time_ms = cur_start_ms;
        bh.end_time_ms = end_ms;
        push_bolt(created_bolts, bh);

        if (min_end_ms - end_ms >= 0) {
            min_end_ms = end_ms;
        }

        i32 attach_start_ms = cur_start_ms + static_cast<i32>(chain_rec_travel_time_14060FAA0(chain_rec));
        void* eff_obj = chain_mgr_get_1414DC6F0(g_chain_effect_mgr_142CBEB28, chain_handle);
        u32 eff_flags = chain_rec_flags_14060B1A0(chain_rec);
        chain_eff_set_loop_1414DC5E0(eff_obj, (eff_flags & 0x1000u) == 0 ? 1u : 0u);
        for (u32 ti = 0; ti < static_cast<u32>(textures.count); ++ti) {
            chain_eff_set_texture_1414E0AB0(eff_obj, textures.data[ti], ti);
        }
        chain_eff_finalize_1414E0B10(eff_obj, 0u);

        // Source endpoint positioner
        BoltMat4 src_mat = bolt_identity_mat(src_off);
        BoltPositioner* src_pos = positioner_create_1409D28A0();
        i32 p_start = attach_start_ms;
        i32 p_end = end_ms;
        positioner_init_1409CF1C0(src_pos, src_attach, source_unit, target_unit, nullptr, &p_start, &p_end, 0u);
        src_pos->flags |= 0x01000000u;
        positioner_set_offset_mat_1409D15F0(src_pos, &src_mat);
        push_positioner(self->positioners, src_pos);

        // Target endpoint positioner
        BoltVec3* custom_off = nullptr;
        if (target_offset) {
            custom_off = positioner_offset_alloc_1409D2C40();
            custom_off[4].x += target_offset->x;
            custom_off[4].y += target_offset->y;
            custom_off[4].z += target_offset->z;
        }
        BoltMat4 dst_mat = bolt_identity_mat(dst_off);
        BoltPositioner* dst_pos = positioner_create_1409D28A0();
        p_start = attach_start_ms;
        p_end = end_ms;
        positioner_init_1409CF1C0(dst_pos, dst_attach, target_unit, source_unit, custom_off, &p_start, &p_end, 0u);
        dst_pos->flags |= 0x01000000u;
        positioner_set_offset_mat_1409D15F0(dst_pos, &dst_mat);
        push_positioner(self->positioners, dst_pos);
        positioner_offset_release_1409D2D30(&custom_off);

        if (textures.is_heap()) {
            blz_free_tagged_14020BD90(textures.data, kRttiTexturePtr, 0xFFFFFFFAu);
        }

        // Follow linked next chain effect ID (up to 11 hops)
        u16 next_id = 0;
        if (is_in_sparse_section(chain_meta, chain_rec)) {
            auto* fi = reinterpret_cast<const u8*>(chain_meta->field_info);
            if (*reinterpret_cast<const u32*>(fi + 1304) == 4u) {
                u32 bit_off = *reinterpret_cast<const u32*>(fi + 1308);
                u8 bit_w = fi[1312];
                u32 row_idx = static_cast<u32>(read_bitpacked_u64(chain_rec, bit_off, bit_w));
                const u16* pal = *reinterpret_cast<const u16* const*>(reinterpret_cast<const u8*>(chain_meta->palette_block) + 432);
                next_id = pal[2u * (step + 11u * row_idx)];
            }
        } else {
            next_id = *reinterpret_cast<const u16*>(
                reinterpret_cast<const u8*>(chain_rec) + g_chain_effect_col_offsets_142760CD0[54] + 2u * step);
        }
        if (next_id == 0) {
            break;
        }
        chain_rec = db2_get_record_1408644B0(g_spell_chain_effects_db2_142D16920, next_id, 0u, &db2_idx);
    }

    if (self->bolt_groups.count == self->bolt_groups.capacity()) {
        bolt_group_vec_grow_140618230(&self->bolt_groups, self->bolt_groups.capacity() + 1u);
    }
    BoltGroup& out_grp = self->bolt_groups.data[self->bolt_groups.count++];
    out_grp.visual_kit_id = spell_visual_kit_effect_id;
    out_grp.min_end_ms = min_end_ms;
    bolt_vec_move_assign_140606360(&out_grp.bolts, &created_bolts);
    out_grp.active = 1u;

    bolt_link_dtor_1405B84A0(&tex_link);
    return bolt_vec_dtor_140606760(&created_bolts);
}

} // namespace wow
