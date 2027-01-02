#include "wow/player.h"

#include <cstddef>
#include <cstdint>

namespace {

struct ModelFadeState {
    std::uint32_t mode;
    float alpha;
};

struct ModelAttachment {
    std::uint8_t pad00[0x74];
    std::uint8_t flags;
};

struct ModelGeoRef {
    std::uint8_t pad00[0x18];
    const std::uint8_t* geosets;
    const std::uint8_t* batches;
};

struct ModelBatchTable {
    std::uint8_t pad00[0x10];
    std::uint32_t flags;
    std::uint8_t pad14[0x1C4];
    const std::uint8_t* limits;
    std::uint8_t pad1E0[0x88];
    const std::uint8_t* skin_table[1];
};

struct GeosetEntry {
    std::uint8_t flags00;
    std::uint8_t flags01;
    std::uint16_t pad02;
    std::uint16_t mat_idx;
    std::uint16_t pad06;
    std::uint16_t tex_weight_idx;
    std::uint16_t color_idx;
};

struct ModelChildList {
    std::uint8_t pad00[0x40];
    const std::uint8_t* flags_array;
};

struct RenderModel {
    std::uint8_t pad00[0x08];
    std::uint32_t flags;
    std::uint8_t pad0C[0x68];
    std::uint32_t attach_index;
    std::uint8_t pad78[0x2B8];
    float dist_fade;
    std::uint8_t pad334[0x0D];
    std::uint8_t skin_idx;
    std::uint8_t pad342[0x06];
    ModelFadeState* fade_state;
    std::uint8_t pad350[0x0C];
    float base_alpha;
    float self_scale;
    std::uint8_t pad364[0x6C];
    ModelBatchTable* batch_table;
    std::uint8_t pad3D8[0x98];
    const std::uint8_t* masks[7];
    const std::uint8_t* tex_weights;
    std::uint8_t pad4B0[0x10];
    const std::uint8_t* colors;
    std::uint8_t pad4C8[0x108];
    ModelGeoRef* geo_ref;
    std::uint8_t pad5D8[0x28];
    ModelChildList* child_list;
    std::uint8_t pad608[0x18];
    RenderModel* first_child;
    std::uint8_t pad628[0x08];
    RenderModel* next_sibling;
};

static_assert(sizeof(GeosetEntry) == 0x0C);
static_assert(offsetof(RenderModel, fade_state) == 0x348);
static_assert(offsetof(RenderModel, base_alpha) == 0x35C);
static_assert(offsetof(RenderModel, self_scale) == 0x360);
static_assert(offsetof(RenderModel, batch_table) == 0x3D0);
static_assert(offsetof(RenderModel, tex_weights) == 0x4A8);
static_assert(offsetof(RenderModel, colors) == 0x4C0);
static_assert(offsetof(RenderModel, geo_ref) == 0x5D0);
static_assert(offsetof(RenderModel, child_list) == 0x600);
static_assert(offsetof(RenderModel, first_child) == 0x620);
static_assert(offsetof(RenderModel, next_sibling) == 0x630);

inline std::uint64_t unpack_ptr(std::uint16_t hi, std::uint32_t lo) {
    return (static_cast<std::uint64_t>(hi) << 32) | static_cast<std::uint64_t>(lo);
}

} // namespace

extern "C" {

extern bool sub_14116B760(RenderModel* model); // 0x14116b760
extern std::uint32_t sub_14113F160(RenderModel* model); // 0x14113f160
extern ModelAttachment* sub_14116AF90(RenderModel* model); // 0x14116af90
extern void sub_141170E10(void* ctx, RenderModel* model, const void* draw_item, std::uint32_t idx, bool flag_a, bool flag_b, bool flag_c); // 0x141170e10

// 0x14114dda0 (850B) - player_submit_geoset_draws
void player_submit_geoset_draws(RenderModel* model, void* ctx) {
    if ((model->flags & 0xC00000U) != 0 || !sub_14116B760(model)) {
        return;
    }

    if ((model->flags & (1U << 27)) != 0) {
        const std::uint32_t count = sub_14113F160(model);
        if (count != 0) {
            float alpha = 1.0f;
            ModelFadeState* fade = model->fade_state;
            if (fade != nullptr && (fade->mode == 1 || fade->mode == 5)) {
                ModelAttachment* att = sub_14116AF90(model);
                if (att != nullptr && (att->flags & 0x40U) != 0) {
                    alpha = 1.0f - (model->fade_state != nullptr ? model->fade_state->alpha : 0.0f);
                }
            }
            alpha *= model->base_alpha;
            const float dist_val = model->self_scale * model->dist_fade;
            if (alpha < 0.0010000000474974513f || dist_val < 0.0010000000474974513f) {
                return;
            }

            const GeosetEntry* geos = nullptr;
            const std::uint8_t* items = nullptr;
            bool force_flag = false;
            if (model->geo_ref != nullptr) {
                geos = reinterpret_cast<const GeosetEntry*>(model->geo_ref->geosets);
                items = model->geo_ref->batches;
                force_flag = true;
            } else {
                ModelBatchTable* tbl = model->batch_table;
                const std::size_t off = static_cast<std::size_t>(model->skin_idx) * 9;
                const auto* hdr = *reinterpret_cast<const std::uint8_t* const*>(reinterpret_cast<const std::uint8_t*>(tbl) + 0x268 + off * 8);
                items = *reinterpret_cast<const std::uint8_t* const*>(reinterpret_cast<const std::uint8_t*>(tbl) + 0x270 + off * 8);
                const std::uint16_t hi = *reinterpret_cast<const std::uint16_t*>(hdr + 0x32);
                const std::uint32_t lo = *reinterpret_cast<const std::uint32_t*>(hdr + 0x34);
                geos = reinterpret_cast<const GeosetEntry*>(unpack_ptr(hi, lo));
                force_flag = ((tbl->flags >> 8) & 1U) == 0;
            }

            const auto limit = *reinterpret_cast<const std::uint16_t*>(model->batch_table->limits + 0x48);
            const std::uint8_t* vis_mask = model->masks[model->skin_idx];
            for (std::uint32_t i = 0; i < count; ++i) {
                const GeosetEntry& g = geos[i];
                if (model->geo_ref == nullptr) {
                    if (((vis_mask[g.mat_idx >> 3] >> (g.mat_idx & 7U)) & 1U) == 0) {
                        continue;
                    }
                }
                const void* draw_item = items + static_cast<std::size_t>(g.mat_idx) * 0x30;
                float weight = alpha;
                if (g.tex_weight_idx < limit) {
                    weight *= *reinterpret_cast<const float*>(model->tex_weights + static_cast<std::size_t>(g.tex_weight_idx) * 0x20 + 0x1C);
                }
                if ((g.flags00 & 0x40U) == 0) {
                    weight *= *reinterpret_cast<const float*>(model->colors + static_cast<std::size_t>(g.color_idx) * 0x0C + 8);
                }
                const float threshold = ((g.flags01 & 4U) != 0) ? 0.003921568859368563f : 0.550000011920929f;
                if (weight <= threshold) {
                    continue;
                }
                const bool is_faded = dist_val < 0.9990000128746033f;
                const bool flag_c = ((g.flags01 >> 1) & 1U) == 0;
                sub_141170E10(ctx, model, draw_item, i, is_faded || force_flag, is_faded, flag_c);
            }
        }
    }

    const std::uint8_t* child_flags = model->child_list->flags_array;
    for (RenderModel* child = model->first_child; child != nullptr; child = child->next_sibling) {
        if (child->attach_index != 0xFFFFU) {
            if (child_flags[static_cast<std::size_t>(child->attach_index) * 12 + 8] == 0) {
                continue;
            }
        }
        if ((child->flags & 0x1000000U) != 0) {
            player_submit_geoset_draws(child, ctx);
        }
    }
}

} // extern "C"
