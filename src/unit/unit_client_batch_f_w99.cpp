// Wave 99 Batch 20: Tier 2 Unit / Font Render / ImGui / BLP DXT1-3 / Jam Packets rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <initializer_list>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99t_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW99tPetFinalTag[] = ".?AUJamPetBattleFinalPet@@";
static const char kW99tPetAbilityTag[] = ".?AUJamPetBattleActiveAbility@@";
static const char kW99tPetAuraTag[] = ".?AUJamPetBattleActiveAura@@";
static const char kW99tPetStateTag[] = ".?AUJamPetBattleActiveState@@";
static const char kW99tInspectEnchTag[] = ".?AUJamCliInspectEnchantData@@";
static const char kW99tShortTag[] = ".H";
static const char kW99tAzeriteTag[] = ".?AUJamCliAzeriteEssenceData@@";

} // namespace

extern "C" {

extern u8 g_w99t_font_rendering_active;
extern u8 g_w99t_font_use_viewport_override;
extern float g_w99t_font_viewport_override[4];
extern u8 w99t_font_setup_ortho(void* gx, const float* vp, i64 target, float* out_proj);
extern void w99t_font_list_unlink(void* mgr, void* batch);
extern void w99t_font_render_batch(void* batch, void* gx, const float* mat, u32 mode, u8 flag, i32 pass);

extern u8 w99t_imgui_checkbox(const char* label, bool* val);
extern u8 w99t_imgui_is_item_hovered(i64 flags);
extern void w99t_imgui_set_tooltip(const char* fmt, ...);
extern void w99t_cvar_set_bool(void* cvar, bool val, u8 a3, i32 a4, i32 a5, i32 a6);

extern void w99t_ds_get_packed_guid(void* ds, void* dst);
extern void w99t_ds_get_u32(void* ds, u32* out);
extern void w99t_ds_get_u16(void* ds, u16* out);
extern void w99t_ds_get_u8(void* ds, u8* out);
extern void w99t_ds_get_u64(void* ds, u64* out);
extern void w99t_ds_get_bytes(void* ds, void* dst, u64 len);
extern void w99t_guid_vec_resize(void* vec, u32 count);

extern void w99t_dxt1_decode_palette_rgba(const void* block, void* out_pal4);
extern void w99t_dxt1_decode_palette_565(const void* block, u16* out_pal4);
extern void w99t_dxt1_decode_palette_rgba_full(const void* block, void* out_pal4);

extern void* w99t_u64_vec_alloc(void* vec, u64 count);
extern void w99t_smem_free_tagged(void* ptr, const char* tag, i64 line);

extern void w99t_trade_vec_resize(void* vec);
extern u8 w99t_read_item_instance(void* dst, void* ds, u8 ver);
extern u8 w99t_validate_item_instance(void* item);

extern void w99t_u32_vec_resize(void* vec);
extern void* w99t_pet_final_vec_alloc(void* vec, u64 count);
extern void w99t_pet_ability_vec_move(void* dst, void* src, i64 unused);
extern void w99t_pet_aura_vec_move(void* dst, void* src, i64 unused);
extern void w99t_pet_state_vec_move(void* dst, void* src, i64 unused);

extern void w99t_quest_vec_a_resize(void* vec);
extern void w99t_quest_str_vec_resize(void* vec);
extern u8 w99t_quest_validate(void* pkt);
extern u8 w99t_quest_read_item(void* item, void* ds, u8 ver);

extern void w99t_cd_vec_a_resize(void* vec, u32 cnt);
extern void w99t_cd_vec_b_resize(void* vec, u32 cnt);
extern void w99t_cd_vec_c_resize(void* vec, u32 cnt);

extern void w99t_item_inst_move(void* dst, void* src);
extern void w99t_inspect_ench_move(void* dst, void* src);
extern void w99t_inspect_gems_dtor(void* vec);
extern void w99t_inspect_gems_move(void* dst, void* src);
extern void w99t_u16_vec_move(void* dst, void* src);
extern void w99t_azerite_vec_move(void* dst, void* src);

extern void w99t_pet_round_vec_a_resize(void* vec);
extern void w99t_pet_round_vec_b_resize(void* vec);
extern u8 w99t_pet_round_read_elem(void* elem, void* ds, u8 ver);

// 0x140A27CF0 (960B) - FontRenderBatchList
void FontRenderBatchList(void* mgr, void* gx, const float* view_mat, const float* proj_mat, const i64* opts) {
    float cur_view[16];
    float cur_proj[16];
    std::memcpy(cur_view, view_mat, sizeof(cur_view));
    std::memcpy(cur_proj, proj_mat, sizeof(cur_proj));

    u8 ok = 1;
    if ((w99t_at<u8>(mgr, 80) & 1u) != 0) {
        g_w99t_font_rendering_active = 1;
    } else {
        const float* vp = g_w99t_font_use_viewport_override ? g_w99t_font_viewport_override : nullptr;
        ok = w99t_font_setup_ortho(gx, vp, opts[0], cur_proj);
        std::memset(cur_view, 0, sizeof(cur_view));
        cur_view[0] = 1.0f;
        cur_view[5] = 1.0f;
        cur_view[10] = 1.0f;
        cur_view[15] = 1.0f;
    }

    u32 blend_mode = w99t_at<u32>(mgr, 80) & 3u;
    u8 flag_8 = (w99t_at<u32>(mgr, 80) & 8u) != 0 ? 1 : 0;
    i32 pass_kind = 0;
    if (w99t_at<u8>(const_cast<i64*>(opts), 8) != 0) {
        pass_kind = (opts[2] != 0) ? 2 : 1;
    }

    if (ok == 0) {
        g_w99t_font_rendering_active = 0;
        return;
    }

    using MapCbFn = float* (*)(void*, u32, i64, i64);
    using UnmapCbFn = void (*)(void*, u32, i64);
    using SetSlotFn = void (*)(void*, u8, i64);
    using SetSamplerFn = void (*)(void*, u8, i64, u64);
    using FreeBatchFn = void (*)(void*, void*);

    void** gx_vtbl = w99t_at<void**>(gx, 0);
    float* cb = reinterpret_cast<MapCbFn>(gx_vtbl[344 / 8])(gx, 0, 1, 64);
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            float sum = 0.0f;
            for (int k = 0; k < 4; ++k) {
                sum += cur_view[4 * c + k] * cur_proj[4 * k + r];
            }
            cb[4 * r + c] = sum;
        }
    }
    reinterpret_cast<UnmapCbFn>(gx_vtbl[352 / 8])(gx, 0, 1);

    if (opts[2] != 0) {
        reinterpret_cast<SetSlotFn>(gx_vtbl[16 / 8])(gx, 2, 1);
        reinterpret_cast<SetSamplerFn>(gx_vtbl[40 / 8])(gx, 2, 1, 0x800200000001ULL);
    }

    i32 link_off = w99t_at<i32>(mgr, 8);
    u64 cur = w99t_at<u64>(mgr, 24);
    if ((cur & 1u) != 0) cur = 0;
    void** mgr_vtbl = w99t_at<void**>(mgr, 0);

    while (cur != 0 && (cur & 1u) == 0) {
        u8* node = reinterpret_cast<u8*>(cur);
        u64 next = w99t_at<u64>(node, link_off + 8);
        if ((next & 1u) != 0) next = 0;

        u64* list_head = reinterpret_cast<u64*>(node + 64);
        if (list_head[0] == reinterpret_cast<u64>(list_head)) {
            w99t_font_list_unlink(mgr, node);
            reinterpret_cast<FreeBatchFn>(mgr_vtbl[0])(mgr, node);
        } else {
            w99t_font_render_batch(node, gx, cur_view, blend_mode, flag_8, pass_kind);
            if ((w99t_at<u8>(mgr, 80) & 4u) != 0) {
                u64* it = reinterpret_cast<u64*>(list_head[0]);
                while (it != list_head) {
                    u64* nxt = reinterpret_cast<u64*>(it[0]);
                    it[0] = 0;
                    it[1] = 0;
                    it = nxt;
                }
                list_head[0] = reinterpret_cast<u64>(list_head);
                list_head[1] = reinterpret_cast<u64>(list_head);
            }
        }
        cur = next;
    }
    g_w99t_font_rendering_active = 0;
}

// 0x140A2A800 (942B) - ImGuiDrawCVarCheckbox
u8 ImGuiDrawCVarCheckbox(const char* label, void* cvar, u8 show_tooltip) {
    if (cvar == nullptr) {
        return 0;
    }
    bool checked = w99t_at<u32>(cvar, 92) != 0;
    u8 changed = w99t_imgui_checkbox(label, &checked);
    if (show_tooltip != 0 && w99t_imgui_is_item_hovered(0) != 0) {
        w99t_imgui_set_tooltip("%s", w99t_at<const char*>(cvar, 200));
    }
    if (changed != 0) {
        w99t_cvar_set_bool(cvar, checked, 1, 0, 0, 1);
    }
    return changed;
}

// 0x140C5CFB0 (941B) - PacketReadSpellCastRequest
void PacketReadSpellCastRequest(void* out_pkt, void* ds) {
    w99t_ds_get_packed_guid(ds, out_pkt);
    for (int i = 0; i < 3; ++i) {
        u32 v = 0;
        w99t_ds_get_u32(ds, &v);
        w99t_at<u32>(out_pkt, 216 + 4 * i) = v;
    }
    const std::ptrdiff_t u32_offs[] = {16, 20, 24, 28, 32, 104, 136};
    for (std::ptrdiff_t off : u32_offs) {
        u32 v = 0;
        w99t_ds_get_u32(ds, &v);
        w99t_at<u32>(out_pkt, off) = v;
    }
    u32 guid_cnt = 0;
    w99t_ds_get_u32(ds, &guid_cnt);
    w99t_guid_vec_resize(static_cast<u8*>(out_pkt) + 144, guid_cnt);

    u32 v168 = 0;
    w99t_ds_get_u32(ds, &v168);
    w99t_at<u32>(out_pkt, 168) = v168;

    i32 n_guids = w99t_at<i32>(out_pkt, 152);
    u8* guids = w99t_at<u8*>(out_pkt, 144);
    for (i32 i = 0; i < n_guids; ++i) {
        w99t_ds_get_packed_guid(ds, guids + 16LL * i);
    }

    u8 flags = 0;
    w99t_ds_get_u8(ds, &flags);
    u8 has_src = (flags >= 0x80u) ? 1 : 0;
    u8 has_miss = (static_cast<u8>(flags << 1) >= 0x80u) ? 1 : 0;
    w99t_at<u8>(out_pkt, 96) = has_src;
    w99t_at<u8>(out_pkt, 132) = has_miss;
    w99t_at<u8>(out_pkt, 140) = (static_cast<u8>(flags << 2) >= 0x80u) ? 1 : 0;
    w99t_at<u8>(out_pkt, 141) = (static_cast<u8>(flags << 3) >= 0x80u) ? 1 : 0;
    w99t_at<u8>(out_pkt, 172) = (static_cast<u8>(flags << 4) >= 0x80u) ? 1 : 0;
    u8 has_dst = static_cast<u8>(flags << 5) >> 7;
    w99t_at<u8>(out_pkt, 208) = has_dst;

    if (has_src != 0) {
        w99t_ds_get_packed_guid(ds, static_cast<u8*>(out_pkt) + 40);
        for (std::ptrdiff_t off : {56, 60, 64, 68}) {
            u32 v = 0;
            w99t_ds_get_u32(ds, &v);
            w99t_at<u32>(out_pkt, off) = v;
        }
        u8 b72 = 0;
        u32 d76 = 0;
        u8 subf = 0;
        w99t_ds_get_u8(ds, &b72);
        w99t_at<u8>(out_pkt, 72) = b72;
        w99t_ds_get_u32(ds, &d76);
        w99t_at<u32>(out_pkt, 76) = d76;
        w99t_ds_get_u8(ds, &subf);
        u8 f84 = (subf >= 0x80u) ? 1 : 0;
        u8 f92 = static_cast<u8>(subf << 1) >> 7;
        w99t_at<u8>(out_pkt, 84) = f84;
        w99t_at<u8>(out_pkt, 92) = f92;
        if (f84 != 0) {
            u32 v = 0;
            w99t_ds_get_u32(ds, &v);
            w99t_at<u32>(out_pkt, 80) = v;
        }
        if (f92 != 0) {
            u32 v = 0;
            w99t_ds_get_u32(ds, &v);
            w99t_at<u32>(out_pkt, 88) = v;
        }
    }

    if (has_dst != 0) {
        w99t_ds_get_packed_guid(ds, static_cast<u8*>(out_pkt) + 176);
        for (std::ptrdiff_t off : {192, 196, 200, 204}) {
            u32 v = 0;
            w99t_ds_get_u32(ds, &v);
            w99t_at<u32>(out_pkt, off) = v;
        }
    }

    if (has_miss != 0) {
        u32 d108 = 0, d112 = 0;
        u8 mf = 0;
        w99t_ds_get_u32(ds, &d108);
        w99t_at<u32>(out_pkt, 108) = d108;
        w99t_ds_get_u32(ds, &d112);
        w99t_at<u32>(out_pkt, 112) = d112;
        w99t_ds_get_u8(ds, &mf);
        u8 has_pos = mf >> 7;
        w99t_at<u8>(out_pkt, 128) = has_pos;
        if (has_pos != 0) {
            for (std::ptrdiff_t off : {116, 120, 124}) {
                u32 v = 0;
                w99t_ds_get_u32(ds, &v);
                w99t_at<u32>(out_pkt, off) = v;
            }
        }
    }
}

// 0x140A37980 (929B) - BlpDecompressDxt3Rgba
void BlpDecompressDxt3Rgba(const i32* dims, const u8* src, u32 src_pitch, u8* dst, u32 dst_pitch) {
    i32 width = dims[0];
    i32 height = dims[1];
    for (i32 y = 0; y < height; y += 4) {
        u8* rows[4] = {dst, dst + dst_pitch, dst + 2ULL * dst_pitch, dst + 3ULL * dst_pitch};
        dst += 4ULL * dst_pitch;
        const u8* blk = src;
        for (i32 x = 0; x < width; x += 4, blk += 16) {
            u8 pal[16] = {};
            w99t_dxt1_decode_palette_rgba(blk + 8, pal);
            for (int r = 0; r < 4; ++r) {
                u8 cbits = blk[12 + r];
                u16 abits = 0;
                std::memcpy(&abits, blk + 2 * r, sizeof(abits));
                u8* out = rows[r];
                for (int c = 0; c < 4; ++c) {
                    u32 idx = cbits & 3u;
                    cbits >>= 2;
                    u8 a4 = static_cast<u8>((abits & 0xFu) << 4);
                    abits >>= 4;
                    out[0] = pal[4 * idx + 0];
                    out[1] = pal[4 * idx + 1];
                    out[2] = pal[4 * idx + 2];
                    out[3] = a4;
                    out += 4;
                }
                rows[r] += 16;
            }
        }
        src += src_pitch;
    }
}

// 0x140C1BB30 (926B) - SmallVecU64MoveAssign
void SmallVecU64MoveAssign(u64* dst, u64* src) {
    if (static_cast<i64>(src[2]) < 0) {
        dst[1] = 0;
        u64 cnt = src[1];
        i64 dcap = static_cast<i64>(dst[2]);
        if (cnt > (static_cast<u64>(dcap) & 0x7FFFFFFFFFFFFFFFULL) || dcap >= 0) {
            dst[0] = reinterpret_cast<u64>(w99t_u64_vec_alloc(dst, cnt));
            dst[2] = cnt & 0x7FFFFFFFFFFFFFFFULL;
        }
        if (cnt != 0) {
            std::memcpy(reinterpret_cast<void*>(dst[0]), reinterpret_cast<const void*>(src[0]), static_cast<std::size_t>(8 * cnt));
        }
        dst[1] = cnt;
    } else {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2] & 0x7FFFFFFFFFFFFFFFULL;
        src[0] = 0;
        src[1] = 0;
        src[2] &= 0x8000000000000000ULL;
    }
}

// 0x140BC4F40 (926B) - PacketReadTradeUpdate
u8 PacketReadTradeUpdate(void* out_pkt, void* ds, u8 ver) {
    const std::ptrdiff_t hdr_offs[] = {0, 4, 12};
    for (std::ptrdiff_t off : hdr_offs) {
        u32 v = 0;
        w99t_ds_get_u32(ds, &v);
        w99t_at<u32>(out_pkt, off) = v;
    }
    u32 cnt = 0;
    w99t_ds_get_u32(ds, &cnt);
    if (w99t_at<u32>(ds, 24) - w99t_at<u32>(ds, 28) < 8ULL * cnt) {
        return 0;
    }
    w99t_trade_vec_resize(static_cast<u8*>(out_pkt) + 16);
    i32 n = w99t_at<i32>(out_pkt, 24);
    u32* pairs = w99t_at<u32*>(out_pkt, 16);
    for (i32 i = 0; i < n; ++i) {
        w99t_ds_get_u32(ds, &pairs[2 * i + 0]);
        w99t_ds_get_u32(ds, &pairs[2 * i + 1]);
        if (w99t_at<u32>(ds, 28) > w99t_at<u32>(ds, 24)) {
            return 0;
        }
    }

    u8 flags = 0;
    w99t_ds_get_u8(ds, &flags);
    w99t_at<u8>(out_pkt, 8) = (flags >= 0x80u) ? 1 : 0;
    u8 has_a = (static_cast<u8>(flags << 1) >= 0x80u) ? 1 : 0;
    u8 has_b = static_cast<u8>(flags << 2) >> 7;
    w99t_at<u8>(out_pkt, 160) = has_a;
    w99t_at<u8>(out_pkt, 288) = has_b;

    if ((has_a == 0 || w99t_read_item_instance(static_cast<u8*>(out_pkt) + 40, ds, ver)) &&
        (has_b == 0 || w99t_read_item_instance(static_cast<u8*>(out_pkt) + 168, ds, ver)) &&
        w99t_at<u32>(ds, 28) <= w99t_at<u32>(ds, 24) &&
        (has_a == 0 || w99t_validate_item_instance(static_cast<u8*>(out_pkt) + 40)) &&
        (has_b == 0 || w99t_validate_item_instance(static_cast<u8*>(out_pkt) + 168))) {
        return 1;
    }
    return 0;
}

// 0x140B94C30 (897B) - PacketReadLfgGroupLists
void PacketReadLfgGroupLists(void* out_pkt, void* ds) {
    u8 b0 = 0, b1 = 0;
    w99t_ds_get_u8(ds, &b0);
    w99t_at<u8>(out_pkt, 16) = (b0 >= 0x80u) ? 1 : 0;
    w99t_at<u8>(out_pkt, 169) = (static_cast<u8>(b0 << 1) >= 0x80u) ? 1 : 0;
    w99t_at<u8>(out_pkt, 176) = (static_cast<u8>(b0 << 2) >= 0x80u) ? 1 : 0;
    w99t_at<u8>(out_pkt, 184) = (static_cast<u8>(b0 << 3) >= 0x80u) ? 1 : 0;
    w99t_at<u8>(out_pkt, 188) = (static_cast<u8>(b0 << 4) >= 0x80u) ? 1 : 0;
    w99t_at<u8>(out_pkt, 189) = (static_cast<u8>(b0 << 5) >= 0x80u) ? 1 : 0;
    w99t_at<u8>(out_pkt, 190) = (static_cast<u8>(b0 << 6) >= 0x80u) ? 1 : 0;
    w99t_at<u8>(out_pkt, 191) = (static_cast<u8>(b0 << 7) >= 0x80u) ? 1 : 0;
    w99t_ds_get_u8(ds, &b1);
    w99t_at<u8>(out_pkt, 192) = b1 >> 7;

    const std::ptrdiff_t vec_offs[] = {24, 48, 72, 96, 120, 144};
    for (std::ptrdiff_t off : vec_offs) {
        u32 cnt = 0;
        w99t_ds_get_u32(ds, &cnt);
        w99t_u32_vec_resize(static_cast<u8*>(out_pkt) + off);
    }

    if (w99t_at<u8>(out_pkt, 16) != 0) w99t_ds_get_packed_guid(ds, out_pkt);
    if (w99t_at<u8>(out_pkt, 169) != 0) {
        u8 v = 0;
        w99t_ds_get_u8(ds, &v);
        w99t_at<u8>(out_pkt, 168) = v;
    }
    if (w99t_at<u8>(out_pkt, 176) != 0) {
        u32 v = 0;
        w99t_ds_get_u32(ds, &v);
        w99t_at<u32>(out_pkt, 172) = v;
    }
    if (w99t_at<u8>(out_pkt, 184) != 0) {
        u32 v = 0;
        w99t_ds_get_u32(ds, &v);
        w99t_at<u32>(out_pkt, 180) = v;
    }

    for (std::ptrdiff_t off : vec_offs) {
        i32 cnt = w99t_at<i32>(out_pkt, off + 8);
        u32* arr = w99t_at<u32*>(out_pkt, off);
        for (i32 i = 0; i < cnt; ++i) {
            u32 v = 0;
            w99t_ds_get_u32(ds, &v);
            arr[i] = v;
        }
    }
}

// 0x140C52270 (878B) - JamPetBattleFinalMoveAssign
u8 JamPetBattleFinalMoveAssign(void* dst, void* src) {
    if (dst == src) {
        return 0;
    }
    w99t_at<u8>(dst, 0) = w99t_at<u8>(src, 0);
    w99t_at<u8>(dst, 1) = w99t_at<u8>(src, 1);

    u64* dvec = reinterpret_cast<u64*>(static_cast<u8*>(dst) + 8);
    u64* svec = reinterpret_cast<u64*>(static_cast<u8*>(src) + 8);
    if (static_cast<i64>(dvec[2]) >= 0) {
        w99t_smem_free_tagged(reinterpret_cast<void*>(dvec[0]), kW99tPetFinalTag, 4294967290LL);
        dvec[0] = 0;
    }
    if (static_cast<i64>(svec[2]) < 0) {
        dvec[1] = 0;
        u64 cnt = svec[1];
        if (cnt > (dvec[2] & 0x7FFFFFFFFFFFFFFFULL) || static_cast<i64>(dvec[2]) >= 0) {
            dvec[0] = reinterpret_cast<u64>(w99t_pet_final_vec_alloc(dvec, cnt));
            dvec[2] = cnt & 0x7FFFFFFFFFFFFFFFULL;
        }
        if (cnt != 0) {
            std::memcpy(reinterpret_cast<void*>(dvec[0]), reinterpret_cast<const void*>(svec[0]), static_cast<std::size_t>(40 * cnt));
        }
        dvec[1] = cnt;
    } else {
        dvec[0] = svec[0];
        dvec[1] = svec[1];
        dvec[2] = svec[2] & 0x7FFFFFFFFFFFFFFFULL;
        svec[0] = 0;
        svec[1] = 0;
        svec[2] &= 0x8000000000000000ULL;
    }

    w99t_at<u8>(dst, 32) = w99t_at<u8>(src, 32);
    w99t_at<u32>(dst, 36) = w99t_at<u32>(src, 36);
    w99t_at<u8>(dst, 33) = w99t_at<u8>(src, 33);
    w99t_at<u32>(dst, 40) = w99t_at<u32>(src, 40);
    return 1;
}

// 0x140A38DD0 (870B) - BlpDecompressDxt1Rgb565
void BlpDecompressDxt1Rgb565(const i32* dims, const u8* src, i32 src_pitch, u8* dst, u32 dst_pitch) {
    i32 total_w = dims[0];
    i32 height = dims[1];
    i32 face_count = (total_w == 6 * height) ? 6 : 1;
    i32 face_w = (face_count == 6) ? (total_w / 6) : total_w;

    for (i32 face = 0; face < face_count; ++face) {
        for (i32 y = 0; y < height; y += 4) {
            u8* rows[4] = {
                dst,
                dst + dst_pitch,
                dst + 2ULL * dst_pitch,
                dst + 3ULL * dst_pitch,
            };
            const u8* blk = src + static_cast<std::ptrdiff_t>(src_pitch) * (y >> 2);
            u32 max_r = (height - 1 - y < 3) ? static_cast<u32>(height - 1 - y) : 3u;
            for (i32 x = 0; x < face_w; x += 4, blk += 8) {
                u32 max_c = (face_w - 1 - x < 3) ? static_cast<u32>(face_w - 1 - x) : 3u;
                u16 pal[4] = {};
                w99t_dxt1_decode_palette_565(blk, pal);
                for (u32 r = 0; r <= max_r; ++r) {
                    u8 bits = blk[4 + r];
                    u16* out = reinterpret_cast<u16*>(rows[r]);
                    for (u32 c = 0; c <= max_c; ++c) {
                        out[c] = pal[bits & 3u];
                        bits >>= 2;
                    }
                    rows[r] += 2ULL * (max_c + 1);
                }
            }
        }
        src += 8LL * face_w;
        dst += 2LL * face_w;
    }
}

// 0x140A39140 (868B) - BlpDecompressDxt1Rgba8888
void BlpDecompressDxt1Rgba8888(const i32* dims, const u8* src, i32 src_pitch, u8* dst, u32 dst_pitch) {
    i32 total_w = dims[0];
    i32 height = dims[1];
    i32 face_count = (total_w == 6 * height) ? 6 : 1;
    i32 face_w = (face_count == 6) ? (total_w / 6) : total_w;

    for (i32 face = 0; face < face_count; ++face) {
        for (i32 y = 0; y < height; y += 4) {
            u8* rows[4] = {
                dst,
                dst + dst_pitch,
                dst + 2ULL * dst_pitch,
                dst + 3ULL * dst_pitch,
            };
            const u8* blk = src + static_cast<std::ptrdiff_t>(src_pitch) * (y >> 2);
            u32 max_r = (height - 1 - y < 3) ? static_cast<u32>(height - 1 - y) : 3u;
            for (i32 x = 0; x < face_w; x += 4, blk += 8) {
                u32 max_c = (face_w - 1 - x < 3) ? static_cast<u32>(face_w - 1 - x) : 3u;
                u32 pal[4] = {};
                w99t_dxt1_decode_palette_rgba_full(blk, pal);
                for (u32 r = 0; r <= max_r; ++r) {
                    u8 bits = blk[4 + r];
                    u32* out = reinterpret_cast<u32*>(rows[r]);
                    for (u32 c = 0; c <= max_c; ++c) {
                        out[c] = pal[bits & 3u];
                        bits >>= 2;
                    }
                    rows[r] += 4ULL * (max_c + 1);
                }
            }
        }
        src += 8LL * face_w;
        dst += 4LL * face_w;
    }
}

// 0x140C52670 (864B) - JamPetBattleActiveMoveAssign
u8 JamPetBattleActiveMoveAssign(void* dst, void* src) {
    if (dst == src) {
        return 0;
    }
    std::memcpy(dst, src, 57);
    const char* sname = reinterpret_cast<const char*>(src) + 57;
    char* dname = reinterpret_cast<char*>(dst) + 57;
    for (int i = 0; i < 64; ++i) {
        dname[i] = sname[i];
        if (sname[i] == '\0') break;
        if (i == 63) dname[64] = '\0';
    }

    auto move_sub = [](void* d, void* s, const char* tag, void (*fn)(void*, void*, i64)) {
        if (w99t_at<i64>(d, 16) >= 0) {
            w99t_smem_free_tagged(w99t_at<void*>(d, 0), tag, 4294967290LL);
            w99t_at<void*>(d, 0) = nullptr;
        }
        fn(d, s, 0);
    };
    move_sub(static_cast<u8*>(dst) + 128, static_cast<u8*>(src) + 128, kW99tPetAbilityTag, w99t_pet_ability_vec_move);
    move_sub(static_cast<u8*>(dst) + 152, static_cast<u8*>(src) + 152, kW99tPetAuraTag, w99t_pet_aura_vec_move);
    move_sub(static_cast<u8*>(dst) + 176, static_cast<u8*>(src) + 176, kW99tPetStateTag, w99t_pet_state_vec_move);
    return 1;
}

// 0x140C0BE40 (860B) - PacketReadQuestGiverDetails
u8 PacketReadQuestGiverDetails(void* out_pkt, void* ds, u8 ver) {
    u32 d0 = 0;
    u64 q520 = 0, q528 = 0;
    w99t_ds_get_u32(ds, &d0);
    w99t_at<u32>(out_pkt, 0) = d0;
    w99t_ds_get_u64(ds, &q520);
    w99t_at<u64>(out_pkt, 520) = q520;
    w99t_ds_get_u64(ds, &q528);
    w99t_at<u64>(out_pkt, 528) = q528;

    const std::ptrdiff_t u32_offs[] = {536, 540, 544, 548, 552, 556, 560};
    for (std::ptrdiff_t off : u32_offs) {
        u32 v = 0;
        w99t_ds_get_u32(ds, &v);
        w99t_at<u32>(out_pkt, off) = v;
    }

    const std::ptrdiff_t item_vecs[] = {568, 592, 616};
    for (std::ptrdiff_t off : item_vecs) {
        u32 cnt = 0;
        w99t_ds_get_u32(ds, &cnt);
        u32 avail = w99t_at<u32>(ds, 24) - w99t_at<u32>(ds, 28);
        if (avail < 16ULL * cnt + ((static_cast<u64>(cnt) + 7) >> 3)) {
            return 0;
        }
        w99t_quest_vec_a_resize(static_cast<u8*>(out_pkt) + off);
    }

    u32 str_cnt = 0;
    w99t_ds_get_u32(ds, &str_cnt);
    if (w99t_at<u32>(ds, 24) - w99t_at<u32>(ds, 28) < ((str_cnt + 8ULL * str_cnt + 7) >> 3)) {
        return 0;
    }
    w99t_quest_str_vec_resize(static_cast<u8*>(out_pkt) + 640);

    u8 b0 = 0, b1 = 0;
    w99t_ds_get_u8(ds, &b0);
    w99t_ds_get_u8(ds, &b1);
    u32 title_len = (static_cast<u32>(b0) << 1) | (b1 >> 7);
    w99t_at<u32>(out_pkt, 4) = title_len;

    for (i32 i = 0; i < w99t_at<i32>(out_pkt, 576); ++i) {
        if (!w99t_quest_read_item(w99t_at<u8*>(out_pkt, 568) + 144LL * i, ds, ver)) {
            return 0;
        }
    }
    u8* title = static_cast<u8*>(out_pkt) + 4;
    w99t_ds_get_bytes(ds, title, title_len);
    title[title_len] = 0;

    for (i32 i = 0; i < w99t_at<i32>(out_pkt, 600); ++i) {
        if (!w99t_quest_read_item(w99t_at<u8*>(out_pkt, 592) + 144LL * i, ds, ver)) {
            return 0;
        }
    }
    for (i32 i = 0; i < w99t_at<i32>(out_pkt, 624); ++i) {
        if (!w99t_quest_read_item(w99t_at<u8*>(out_pkt, 616) + 144LL * i, ds, ver)) {
            return 0;
        }
    }

    i32 n_str = w99t_at<i32>(out_pkt, 648);
    u8* str_arr = w99t_at<u8*>(out_pkt, 640);
    for (i32 i = 0; i < n_str; ++i) {
        u8* s = str_arr + 512LL * i;
        u8 s0 = 0, s1 = 0;
        w99t_ds_get_u8(ds, &s0);
        w99t_ds_get_u8(ds, &s1);
        u32 slen = (static_cast<u32>(s0) << 1) | (s1 >> 7);
        w99t_at<u32>(s, 0) = slen;
        w99t_ds_get_bytes(ds, s, slen);
        s[slen] = 0;
        if (w99t_at<u32>(ds, 28) > w99t_at<u32>(ds, 24)) {
            return 0;
        }
        bool has_nul = false;
        for (u32 k = 0; k < 512u; ++k) {
            if (s[k] == 0) {
                has_nul = true;
                break;
            }
        }
        if (!has_nul) {
            return 0;
        }
    }
    if (w99t_at<u32>(ds, 28) > w99t_at<u32>(ds, 24)) {
        return 0;
    }
    return w99t_quest_validate(out_pkt);
}

// 0x140C66BA0 (846B) - PacketReadSpellCooldowns
void PacketReadSpellCooldowns(void* out_pkt, void* ds) {
    w99t_ds_get_packed_guid(ds, out_pkt);
    u16 w16 = 0, w18 = 0, w24 = 0;
    u32 d20 = 0;
    u8 b26 = 0;
    w99t_ds_get_u16(ds, &w16);
    w99t_at<u16>(out_pkt, 16) = w16;
    w99t_ds_get_u16(ds, &w18);
    w99t_at<u16>(out_pkt, 18) = w18;
    w99t_ds_get_u32(ds, &d20);
    w99t_at<u32>(out_pkt, 20) = d20;
    w99t_ds_get_u16(ds, &w24);
    w99t_at<u16>(out_pkt, 24) = w24;
    w99t_ds_get_u8(ds, &b26);
    w99t_at<u8>(out_pkt, 26) = b26;

    for (int i = 0; i < 10; ++i) {
        u32 v = 0;
        w99t_ds_get_u32(ds, &v);
        w99t_at<u32>(out_pkt, 104 + 4 * i) = v;
    }

    u32 cnt_a = 0, cnt_b = 0, cnt_c = 0;
    w99t_ds_get_u32(ds, &cnt_a);
    w99t_cd_vec_a_resize(static_cast<u8*>(out_pkt) + 32, cnt_a);
    w99t_ds_get_u32(ds, &cnt_b);
    w99t_cd_vec_b_resize(static_cast<u8*>(out_pkt) + 56, cnt_b);
    w99t_ds_get_u32(ds, &cnt_c);
    w99t_cd_vec_c_resize(static_cast<u8*>(out_pkt) + 80, cnt_c);

    i32 na = w99t_at<i32>(out_pkt, 40);
    u32* arr_a = w99t_at<u32*>(out_pkt, 32);
    for (i32 i = 0; i < na; ++i) {
        w99t_ds_get_u32(ds, &arr_a[i]);
    }

    i32 nb = w99t_at<i32>(out_pkt, 64);
    u8* arr_b = w99t_at<u8*>(out_pkt, 56);
    for (i32 i = 0; i < nb; ++i) {
        u8* e = arr_b + 20LL * i;
        for (int k = 0; k < 4; ++k) {
            u32 v = 0;
            w99t_ds_get_u32(ds, &v);
            w99t_at<u32>(e, 4 * k) = v;
        }
        u16 tail = 0;
        w99t_ds_get_u16(ds, &tail);
        w99t_at<u16>(e, 16) = tail;
    }

    i32 nc = w99t_at<i32>(out_pkt, 88);
    u8* arr_c = w99t_at<u8*>(out_pkt, 80);
    for (i32 i = 0; i < nc; ++i) {
        u8* e = arr_c + 16LL * i;
        for (int k = 0; k < 3; ++k) {
            u32 v = 0;
            w99t_ds_get_u32(ds, &v);
            w99t_at<u32>(e, 4 * k) = v;
        }
        u8 tail = 0;
        w99t_ds_get_u8(ds, &tail);
        w99t_at<u8>(e, 12) = tail;
    }
}

// 0x140BF0350 (846B) - JamInspectItemMoveAssign
u8 JamInspectItemMoveAssign(void* dst, void* src) {
    if (dst == src) {
        return 0;
    }
    std::memcpy(dst, src, 16);
    w99t_item_inst_move(static_cast<u8*>(dst) + 16, static_cast<u8*>(src) + 16);
    w99t_at<u8>(dst, 136) = w99t_at<u8>(src, 136);
    w99t_at<u8>(dst, 137) = w99t_at<u8>(src, 137);

    auto move_vec = [](void* d, void* s, const char* tag, void (*fn)(void*, void*)) {
        if (w99t_at<i64>(d, 16) >= 0) {
            w99t_smem_free_tagged(w99t_at<void*>(d, 0), tag, 4294967290LL);
            w99t_at<void*>(d, 0) = nullptr;
        }
        fn(d, s);
    };
    move_vec(static_cast<u8*>(dst) + 144, static_cast<u8*>(src) + 144, kW99tInspectEnchTag, w99t_inspect_ench_move);
    w99t_inspect_gems_dtor(static_cast<u8*>(dst) + 168);
    w99t_inspect_gems_move(static_cast<u8*>(dst) + 168, static_cast<u8*>(src) + 168);
    move_vec(static_cast<u8*>(dst) + 192, static_cast<u8*>(src) + 192, kW99tShortTag, w99t_u16_vec_move);
    move_vec(static_cast<u8*>(dst) + 216, static_cast<u8*>(src) + 216, kW99tAzeriteTag, w99t_azerite_vec_move);
    return 1;
}

// 0x140C546D0 (837B) - PacketReadPetBattleRound
u8 PacketReadPetBattleRound(void* out_pkt, void* ds, u8 ver) {
    u32 cnt_a = 0, cnt_b = 0;
    w99t_ds_get_u32(ds, &cnt_a);
    if (w99t_at<u32>(ds, 24) - w99t_at<u32>(ds, 28) < 17ULL * cnt_a) {
        return 0;
    }
    w99t_pet_round_vec_a_resize(out_pkt);
    w99t_ds_get_u32(ds, &cnt_b);
    if (w99t_at<u32>(ds, 24) - w99t_at<u32>(ds, 28) < 8ULL * cnt_b) {
        return 0;
    }
    w99t_pet_round_vec_b_resize(static_cast<u8*>(out_pkt) + 24);

    i32 na = w99t_at<i32>(out_pkt, 8);
    u8* arr_a = w99t_at<u8*>(out_pkt, 0);
    for (i32 i = 0; i < na; ++i) {
        if (!w99t_pet_round_read_elem(arr_a + 20LL * i, ds, ver)) {
            return 0;
        }
    }

    i32 nb = w99t_at<i32>(out_pkt, 32);
    u32* arr_b = w99t_at<u32*>(out_pkt, 24);
    for (i32 i = 0; i < nb; ++i) {
        w99t_ds_get_u32(ds, &arr_b[2 * i + 0]);
        w99t_ds_get_u32(ds, &arr_b[2 * i + 1]);
        if (w99t_at<u32>(ds, 28) > w99t_at<u32>(ds, 24)) {
            return 0;
        }
    }
    return (w99t_at<u32>(ds, 28) <= w99t_at<u32>(ds, 24)) ? 1 : 0;
}

} // extern "C"
