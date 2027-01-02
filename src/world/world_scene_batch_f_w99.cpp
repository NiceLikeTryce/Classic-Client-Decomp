// Wave 99 Batch 11: Tier 2 World2 / WMO / DetailDoodad / Terrain Hole Table rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99k_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW99kDetailDoodadTag[] = ".?AUDetailDoodad@CMapObjDetailDoodadLayer@@";

static inline u32 w99k_fnv1a(const char* s) noexcept {
    u32 h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

} // namespace

extern "C" {

extern void* w99k_smem_alloc_tagged(i32 bytes, i32 flags, const char* tag, u32 hash, i32 line, i32 zero);
extern void w99k_smem_free_tagged(void* ptr, const char* tag, i64 line);
extern u32 w99k_detail_doodad_eval(void* layer_ctx, u16 tile_id, void* instance_slot);

extern void* g_w99k_particulate_states[256];
extern void* w99k_shader_get_pass_flags(void* out_flags, i64 mode);
extern void* w99k_gx_create_pipeline_state(void* desc, const char* label);

extern u32 g_w99k_wmo_shader_tex_counts[];
extern void* w99k_tex_create_solid_color(const i32* argb, const char* name);
extern const char g_w99k_empty_name[];
extern void w99k_path_append_suffix(char* dst, i64 cap, const char* src, const char* suffix);
extern void* w99k_tex_load_by_path(const char* path, i64 flags, u32 srgb);
extern void* w99k_tex_load_by_fdid(u32 fdid, i64 flags);
extern void w99k_tex_addref(void* tex, u8 flag);
extern void* g_w99k_wmo_default_env_tex;

extern i64 w99k_wmo_group_register_batch(void* wmo, void* batch_list, i32 pass, u32 batch_idx, void* mat_desc);

extern void* w99k_wmo_group_get_empty_lod();
extern void* w99k_wmo_group_alloc_lod();

// 0x141B8D760 (991B) - CMapObjDetailDoodadLayerDecode
void CMapObjDetailDoodadLayerDecode(u64* layer, u16 tile_id, u64* group_lists, u64* inst_buf, u32* out_total) {
    u32 offset = reinterpret_cast<const u32*>(layer[3])[tile_id];
    if (offset == static_cast<u32>(-1)) {
        return;
    }

    const u8* stream = reinterpret_cast<const u8*>(layer[0]);
    u16 mat_id = 0;
    std::memcpy(&mat_id, stream + offset, sizeof(mat_id));
    offset += 2;

    while (mat_id != 0xFFFFu) {
        const u8* mat_entry = reinterpret_cast<const u8*>(layer[6]) + 40ULL * mat_id;
        u64 elem_count = w99k_at<u64>(const_cast<u8*>(mat_entry), 16);
        const u64* src_arr = w99k_at<const u64*>(const_cast<u8*>(mat_entry), 8);

        struct LayerScratch {
            u8 kind;
            u8 pad[7];
            u64* data;
            u64 count;
            i64 cap;
            u32 flags;
        } scratch{};
        scratch.kind = mat_entry[0];
        scratch.data = static_cast<u64*>(w99k_smem_alloc_tagged(
            static_cast<i32>(8 * elem_count), 11, kW99kDetailDoodadTag, w99k_fnv1a(kW99kDetailDoodadTag), -6, 0));
        scratch.count = elem_count;
        scratch.cap = static_cast<i64>(elem_count & 0x7FFFFFFFFFFFFFFFULL);
        if (elem_count != 0) {
            std::memcpy(scratch.data, src_arr, static_cast<std::size_t>(elem_count) * sizeof(u64));
        }
        scratch.flags = w99k_at<u32>(const_cast<u8*>(mat_entry), 32);

        u16 group_tok = 0;
        std::memcpy(&group_tok, stream + offset, sizeof(group_tok));
        offset += 2;

        while (group_tok != 0xFFFFu) {
            u64 group_idx = group_tok & 0x7FFFu;
            if (group_idx >= group_lists[1]) {
                if (scratch.cap >= 0) {
                    w99k_smem_free_tagged(scratch.data, kW99kDetailDoodadTag, 4294967290LL);
                }
                return;
            }
            u64* grp = reinterpret_cast<u64*>(group_lists[0] + 32ULL * group_idx);
            if ((group_tok & 0x8000u) == 0) {
                u32 chunk_base = 0;
                u8 tok = stream[offset++];
                while (tok != 255u) {
                    if (tok == 127u) {
                        chunk_base += 127u;
                    } else {
                        u32* chunks = reinterpret_cast<u32*>(grp[0]);
                        bool inclusive = (tok >> 7) != 0;
                        u32 chunk_idx = chunk_base + (tok & 0x7Fu);
                        u32* chunk = chunks + 3 * chunk_idx;
                        u32 run_base = 0;
                        i32 prev_idx = -1;
                        u8 sub = stream[offset++];
                        while (sub != 255u) {
                            if (sub == 254u) {
                                run_base += 254u;
                            } else {
                                u32 idx = run_base + sub;
                                if (idx >= chunk[1]) {
                                    if (scratch.cap >= 0) {
                                        w99k_smem_free_tagged(scratch.data, kW99kDetailDoodadTag, 4294967290LL);
                                    }
                                    return;
                                }
                                if (inclusive) {
                                    u8* slot = reinterpret_cast<u8*>(inst_buf[0]) + 12ULL * (idx + chunk[0]);
                                    u32 val = w99k_detail_doodad_eval(&scratch, tile_id, slot);
                                    w99k_at<u32>(slot, 8) = val;
                                    if (val != 0) {
                                        ++chunk[2];
                                        ++(*out_total);
                                    }
                                } else {
                                    for (u32 k = static_cast<u32>(prev_idx + 1); k < idx; ++k) {
                                        u8* slot = reinterpret_cast<u8*>(inst_buf[0]) + 12ULL * (k + chunk[0]);
                                        u32 val = w99k_detail_doodad_eval(&scratch, tile_id, slot);
                                        w99k_at<u32>(slot, 8) = val;
                                        if (val != 0) {
                                            ++chunk[2];
                                            ++(*out_total);
                                        }
                                    }
                                }
                                prev_idx = static_cast<i32>(idx);
                            }
                            sub = stream[offset++];
                        }
                        if (!inclusive) {
                            for (u32 k = static_cast<u32>(prev_idx + 1); k < chunk[1]; ++k) {
                                u8* slot = reinterpret_cast<u8*>(inst_buf[0]) + 12ULL * (k + chunk[0]);
                                u32 val = w99k_detail_doodad_eval(&scratch, tile_id, slot);
                                w99k_at<u32>(slot, 8) = val;
                                if (val != 0) {
                                    ++chunk[2];
                                    ++(*out_total);
                                }
                            }
                        }
                    }
                    tok = stream[offset++];
                }
            } else {
                u32* chunks = reinterpret_cast<u32*>(grp[0]);
                u64 num_chunks = grp[1];
                for (u64 c = 0; c < num_chunks; ++c) {
                    u32* chunk = chunks + 3 * c;
                    for (u32 k = 0; k < chunk[1]; ++k) {
                        u8* slot = reinterpret_cast<u8*>(inst_buf[0]) + 12ULL * (k + chunk[0]);
                        u32 val = w99k_detail_doodad_eval(&scratch, tile_id, slot);
                        w99k_at<u32>(slot, 8) = val;
                        if (val != 0) {
                            ++chunk[2];
                            ++(*out_total);
                        }
                    }
                }
            }

            std::memcpy(&group_tok, stream + offset, sizeof(group_tok));
            offset += 2;
        }

        if (scratch.cap >= 0) {
            w99k_smem_free_tagged(scratch.data, kW99kDetailDoodadTag, 4294967290LL);
        }
        std::memcpy(&mat_id, stream + offset, sizeof(mat_id));
        offset += 2;
    }
}

// 0x141B3F2A0 (988B) - TerrainBuildChunkHoleIndexOffsets
u64 TerrainBuildChunkHoleIndexOffsets(void* chunk) {
    const u16* hole_rows = w99k_at<const u16*>(chunk, 592);
    if (hole_rows != nullptr) {
        u16 cur_offset = 0;
        w99k_at<u32>(chunk, 608) = 0;
        for (u32 y = 0; y < 8; ++y) {
            u16 row0 = hole_rows[2 * y];
            u16 row1 = hole_rows[2 * y + 1];
            for (u32 x = 0; x < 8; ++x) {
                u32 cell = 8 * y + x;
                u16 start = cur_offset;
                w99k_at<u16>(chunk, 616 + 2 * cell) = start;
                u16 bit0 = static_cast<u16>(1u << (2 * x));
                u16 bit1 = static_cast<u16>(1u << (2 * x + 1));
                if ((row0 & bit0) == 0) cur_offset = static_cast<u16>(cur_offset + 12);
                if ((row0 & bit1) == 0) cur_offset = static_cast<u16>(cur_offset + 12);
                if ((row1 & bit0) == 0) cur_offset = static_cast<u16>(cur_offset + 12);
                if ((row1 & bit1) == 0) cur_offset = static_cast<u16>(cur_offset + 12);
                w99k_at<u16>(chunk, 744 + 2 * cell) = static_cast<u16>(cur_offset - start);
            }
        }
        w99k_at<u64>(chunk, 608) = cur_offset;
        return cur_offset;
    }

    w99k_at<u32>(chunk, 608) = 3072u;
    u16 cur_offset = 0;
    for (u32 y = 0; y < 8; ++y) {
        for (u32 x = 0; x < 8; ++x) {
            u32 cell = 8 * y + x;
            w99k_at<u16>(chunk, 616 + 2 * cell) = cur_offset;
            cur_offset = static_cast<u16>(cur_offset + 48);
            w99k_at<u16>(chunk, 744 + 2 * cell) = 48u;
        }
    }
    return 16;
}

// 0x141B3A280 (962B) - ParticulatePrepassGetState
void* ParticulatePrepassGetState(u8 variant) {
    void* state = g_w99k_particulate_states[variant];
    if (state == nullptr) {
        struct PipelineDesc {
            u32 f0;
            u64 f4;
            u32 f12;
            u64 f16;
            u32 f24;
            u8 f28;
            u8 f29;
            u16 pad30;
            u64 f32;
            u32 f40;
            u8 f44;
            u8 pad45[3];
        } desc{};
        desc.f0 = 0;
        desc.f4 = 196608ULL;
        desc.f12 = 983040u;
        desc.f16 = 0x70000001DULL;
        desc.f24 = 0;
        desc.f29 = 0;
        desc.f32 = 109ULL;
        desc.f40 = 179u;
        desc.f44 = variant;

        u8 tmp1[8] = {};
        void* pf0 = w99k_shader_get_pass_flags(tmp1, 0);
        desc.f24 = w99k_at<u8>(pf0, 0);
        u64 tmp2 = 0x70000001DULL;
        w99k_at<u32>(&tmp2, 0) = w99k_at<u32>(pf0, 0);
        w99k_at<u8>(&tmp2, 4) = w99k_at<u8>(pf0, 4);
        void* pf1 = w99k_shader_get_pass_flags(&tmp2, 0);
        desc.f28 = w99k_at<u8>(pf1, 4);

        state = w99k_gx_create_pipeline_state(&desc, "Particulate Prepass");
        g_w99k_particulate_states[variant] = state;
    }
    return state;
}

// 0x141AF29B0 (960B) - WmoLoadMaterialTextures
void WmoLoadMaterialTextures(void* wmo, u32 mat_idx) {
    if (mat_idx >= w99k_at<u32>(wmo, 848)) {
        return;
    }
    u8* mat_state = w99k_at<u8*>(wmo, 704) + 56ULL * mat_idx;
    u32* mat_def = reinterpret_cast<u32*>(w99k_at<u8*>(wmo, 688) + (static_cast<u64>(mat_idx) << 6));
    if (++w99k_at<i32>(mat_state, 0) > 1) {
        return;
    }

    u32 tex_count = g_w99k_wmo_shader_tex_counts[3 * mat_def[1]];
    const char* tex_names_base = w99k_at<const char*>(wmo, 496);
    void** out_tex = reinterpret_cast<void**>(mat_state + 8);
    for (int i = 0; i < 6; ++i) {
        out_tex[i] = nullptr;
    }

    const char* paths[6] = {};
    u32 fdids[6] = {};
    const u32 field_idx[6] = {3, 6, 9, 10, 11, 12};

    if (tex_names_base != nullptr) {
        for (u32 i = 0; i < 6; ++i) {
            const char* p = tex_names_base + mat_def[field_idx[i]];
            paths[i] = (i < tex_count && *p != '\0') ? p : nullptr;
        }
    } else {
        for (u32 i = 0; i < 6; ++i) {
            fdids[i] = (i < tex_count) ? mat_def[field_idx[i]] : 0u;
        }
    }

    i32 fallback_argb = -65536;
    if ((tex_names_base != nullptr && paths[0] == nullptr) ||
        (tex_names_base == nullptr && fdids[0] == 0)) {
        mat_def[1] = 4u;
        out_tex[0] = w99k_tex_create_solid_color(&fallback_argb, g_w99k_empty_name);
        return;
    }

    bool missing_required = false;
    if (mat_def[1] != 21u && tex_count != 0) {
        for (u32 i = 0; i < tex_count; ++i) {
            if (tex_names_base != nullptr ? (paths[i] == nullptr) : (fdids[i] == 0)) {
                missing_required = true;
                break;
            }
        }
    }

    u32 srgb_flag = (w99k_at<u16>(w99k_at<void*>(wmo, 488), 60) >> 7) & 1u;
    if (missing_required) {
        mat_def[1] = 4u;
        out_tex[0] = (tex_names_base != nullptr)
                         ? w99k_tex_load_by_path(paths[0], 12, srgb_flag)
                         : w99k_tex_load_by_fdid(fdids[0], 12);
        return;
    }

    char spec_buf[264];
    if (mat_def[1] == 8u && tex_names_base != nullptr && paths[1] != nullptr) {
        w99k_path_append_suffix(spec_buf, 260, paths[1], "_s.blp");
        paths[1] = spec_buf;
    }

    for (int i = 0; i < 6; ++i) {
        if (tex_names_base == nullptr && fdids[i] != 0) {
            out_tex[i] = w99k_tex_load_by_fdid(fdids[i], 12);
        } else if (paths[i] != nullptr) {
            out_tex[i] = w99k_tex_load_by_path(paths[i], 12, srgb_flag);
        } else if (mat_def[1] == 21u) {
            w99k_tex_addref(g_w99k_wmo_default_env_tex, 1);
            out_tex[i] = g_w99k_wmo_default_env_tex;
        }
    }
}

// 0x141A8EB90 (953B) - WmoGroupBuildBatchShaders
void WmoGroupBuildBatchShaders(void* wmo, void* group) {
    u32 batch_count = w99k_at<u32>(group, 412);
    u32 trans_count = w99k_at<u32>(group, 416);
    void* batch_list = static_cast<u8*>(group) + 296;
    if (batch_count == 0) {
        return;
    }

    const u16* batch_hdr = reinterpret_cast<const u16*>(w99k_at<u8*>(group, 144) + 10);
    for (u32 i = 0; i < batch_count; ++i, batch_hdr += 12) {
        u16 mat_id = ((batch_hdr[6] & 2u) != 0)
                         ? batch_hdr[0]
                         : reinterpret_cast<const u8*>(batch_hdr)[13];
        if (mat_id >= w99k_at<u32>(wmo, 848)) {
            continue;
        }
        const i32* mat_def = reinterpret_cast<const i32*>(w99k_at<u8*>(wmo, 688) + (static_cast<u64>(mat_id) << 6));
        i32 shader = mat_def[1];
        if (shader == 16) {
            w99k_at<u32>(group, 44) |= 8u;
            continue;
        }
        if (((static_cast<u32>(shader - 10)) & 0xFFFFFFFBu) == 0) {
            continue;
        }

        u32 blend = static_cast<u32>(mat_def[2]);
        const u64* mat_state = reinterpret_cast<const u64*>(w99k_at<u8*>(wmo, 704) + 56ULL * mat_id);
        struct BatchMatDesc {
            u64 tex[6];
            i32 flags;
            i32 sidn;
            u32 key;
        } desc{};
        for (int t = 0; t < 6; ++t) {
            desc.tex[t] = mat_state[t + 1];
        }
        i32 flags = mat_def[0];
        desc.flags = flags;
        desc.sidn = ((flags & 0x10) != 0) ? mat_def[4] : 0;

        u32 base_key = (blend <= 1u ? 1u : 2u) |
                       ((~(static_cast<u32>(flags) << 10)) & 0x1000u) |
                       (8u * ((static_cast<u32>(shader) & 0x1Fu) | (32u * ((blend & 0xFu) | 0x1000u))));

        if (i >= trans_count) {
            if ((w99k_at<u8>(group, 40) & 0x48u) != 0) {
                u32 lit = ((flags & 1) != 0)
                              ? (w99k_at<void*>(group, 744) != nullptr ? 0x2000u : 0u)
                              : 0x4000u;
                u32 k = base_key | lit;
                desc.key = (k & 0xFFF1FFFFu) | 0x40000u;
                if ((w99k_at<u8>(wmo, 856) & 0x10u) != 0) {
                    u32 mode = (w99k_at<void*>(group, 744) != nullptr) ? 27u : 24u;
                    desc.key = (k & 0xFFF11FFFu) | (mode << 13);
                }
                w99k_wmo_group_register_batch(wmo, batch_list, 2, i, &desc);
                w99k_wmo_group_register_batch(wmo, batch_list, 0, i, &desc);
                continue;
            }
            bool ext = (flags & 0x20) != 0;
            u32 k = base_key | (ext ? 0x8000u : 0x6000u);
            u32 k2 = (k & 0xFFF51FFFu) | ((static_cast<u32>(ext ? 44u : 43u)) << 13);
            desc.key = k2;
            w99k_wmo_group_register_batch(wmo, batch_list, 2, i, &desc);
            desc.key = (k2 & 0xFFF1FFFFu) | 0x20000u;
            w99k_wmo_group_register_batch(wmo, batch_list, 0, i, &desc);
        } else {
            u32 lit = 0;
            if ((flags & 1) != 0) {
                lit = (w99k_at<void*>(group, 744) != nullptr) ? 0x2000u : 0u;
            } else {
                lit = ((flags & 0x20) != 0) ? 0x8000u : 0x4000u;
            }
            u32 k = ((base_key | lit) & 0xE0F1FFFFu) | 0x10000000u |
                    ((~(static_cast<u32>(flags) << 17)) & 0x40000u) |
                    ((~(static_cast<u32>(flags) << 25)) & 0x4000000u) | 0xC00000u;
            desc.key = k;
            w99k_wmo_group_register_batch(wmo, batch_list, 2, i, &desc);
            desc.key = (k & 0xF1FFFFFFu) | ((~(static_cast<u32>(mat_def[0]) << 24)) & 0x2000000u);
            w99k_wmo_group_register_batch(wmo, batch_list, 0, i, &desc);
        }
    }
}

// 0x141AF2600 (937B) - WmoInitGroupLodArrays
void WmoInitGroupLodArrays(void* wmo, u32 lod_count, i32 stride) {
    if (lod_count == 0) {
        return;
    }
    bool auto_lods = (w99k_at<u8>(wmo, 857) & 2u) != 0;
    u32 group_count = w99k_at<u32>(wmo, 776);
    u8* base_mem = w99k_at<u8*>(wmo, 104);
    u8* group_info = w99k_at<u8*>(wmo, 528);
    u8* group_lod_meta = w99k_at<u8*>(wmo, 536);

    for (u32 lod = 1; lod <= lod_count; ++lod) {
        void** lod_arr = reinterpret_cast<void**>(base_mem + static_cast<std::ptrdiff_t>(stride) * lod);
        w99k_at<void**>(wmo, 112 + 8LL * lod) = lod_arr;
        for (u32 g = 0; g < group_count; ++g) {
            lod_arr[g] = w99k_wmo_group_get_empty_lod();
            u32 gflags = w99k_at<u32>(group_info, 32LL * g);
            if ((gflags & 0x400u) != 0) {
                bool alloc = auto_lods
                                 ? (lod < w99k_at<u8>(wmo, 92) || g == w99k_at<u16>(wmo, 90))
                                 : (w99k_at<u8>(group_lod_meta, 8LL * g + 4) >= lod);
                if (alloc) {
                    void* inst = w99k_wmo_group_alloc_lod();
                    lod_arr[g] = inst;
                    w99k_at<u8>(inst, 1032) |= 0x20u;
                    w99k_at<u16>(inst, 34) = static_cast<u16>(lod);
                    w99k_at<void*>(inst, 24) = wmo;
                    w99k_at<u16>(inst, 32) = static_cast<u16>(g);
                    if (auto_lods) {
                        w99k_at<u8>(group_lod_meta, 8LL * g + 4) = static_cast<u8>(lod);
                    }
                }
            } else if ((gflags & 0x4000000u) == 0 && lod == 1) {
                w99k_at<u8>(group_lod_meta, 8LL * g + 4) = 1;
            }
        }
    }

    u16 skybox_idx = w99k_at<u16>(wmo, 90);
    if (skybox_idx != 0xFFFFu) {
        void* hdr = w99k_at<void*>(wmo, 488);
        if (hdr != nullptr) {
            if ((w99k_at<u8>(hdr, 60) & 0x20u) != 0) {
                void** arr = w99k_at<void**>(wmo, 112 + 8LL * w99k_at<u8>(wmo, 92));
                w99k_at<u16>(arr[skybox_idx], 12) += 1;
                hdr = w99k_at<void*>(wmo, 488);
            }
            if (hdr != nullptr && (w99k_at<u16>(hdr, 60) & 0x200u) != 0) {
                void** arr = w99k_at<void**>(wmo, 112 + 8LL * w99k_at<u8>(wmo, 93));
                w99k_at<u16>(arr[w99k_at<u16>(wmo, 90)], 12) += 1;
            }
        }
    }
}

} // extern "C"
