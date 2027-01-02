#include "wow/player.h"

#include <cstddef>
#include <cstdint>

namespace {

struct ShaderStageTable {
    std::uint8_t pad00[0x50];
    std::uint16_t slot_count;
    std::uint16_t tex_table_hi;
    std::uint32_t tex_table_lo;
    std::uint8_t pad58[0x2A];
    std::uint16_t idx_table_hi;
    std::uint32_t idx_table_lo;
};

struct ShaderPassData {
    std::uint8_t pad00[0x10];
    std::uint16_t base_index;
};

struct TextureCacheArray {
    std::uint8_t pad00[0x4B0];
    void** items;
};

struct TextureDesc {
    std::uint8_t pad00[0x14];
    std::uint32_t bits;
};

struct BlendSamplerKey {
    std::uint8_t addr_u;
    std::uint8_t addr_v;
    std::uint8_t addr_w;
    std::uint8_t filter_mag;
    std::uint16_t flags;
    std::uint16_t pad06;
};

struct RenderDeviceCtx {
    void*** device_holder;
    std::uint8_t pad08[0x58];
    ShaderStageTable* stage_table;
    std::uint8_t pad68[0x08];
    std::uint8_t api_version;
    std::uint8_t pad71[0x1F];
    TextureCacheArray* tex_cache;
    std::uint8_t pad98[0x50];
    ShaderPassData* pass_data;
};

struct StageTexRecord {
    std::uint32_t pad00;
    std::uint16_t mode;
    std::uint16_t pad06;
    std::uint64_t pad08;
};

static_assert(sizeof(BlendSamplerKey) == 8);
static_assert(sizeof(StageTexRecord) == 16);
static_assert(offsetof(ShaderStageTable, slot_count) == 0x50);
static_assert(offsetof(ShaderStageTable, idx_table_lo) == 0x84);
static_assert(offsetof(RenderDeviceCtx, stage_table) == 0x60);
static_assert(offsetof(RenderDeviceCtx, api_version) == 0x70);
static_assert(offsetof(RenderDeviceCtx, tex_cache) == 0x90);
static_assert(offsetof(RenderDeviceCtx, pass_data) == 0xE8);

static const std::uint8_t kBlendAddrU[8] = { 0, 1, 0, 1, 3, 2, 4, 0 };
static const std::uint8_t kBlendAddrV[8] = { 0, 0, 1, 1, 3, 2, 4, 0 };

inline std::uint64_t unpack_ptr(std::uint16_t hi, std::uint32_t lo) {
    return (static_cast<std::uint64_t>(hi) << 32) | static_cast<std::uint64_t>(lo);
}

} // namespace

extern "C" {

extern TextureDesc* sub_1414C3D20(void* tex_obj);
extern void* sub_1414C3CB0();
extern void* sub_1414C3A50();

// 0x141158930 (417B) - player_bind_shader_sampler_slot
void player_bind_shader_sampler_slot(RenderDeviceCtx* ctx, std::uint32_t slot, std::uint32_t local_idx, TextureDesc* override_desc) {
    using SetTexFn = void (*)(void*, std::uint8_t, std::uint32_t, void*, std::uint8_t);
    using SetSamplerFn = void (*)(void*, std::uint8_t, std::uint32_t, std::uint64_t);

    ShaderStageTable* table = ctx->stage_table;
    const auto* index_table = reinterpret_cast<const std::uint16_t*>(unpack_ptr(table->idx_table_hi, table->idx_table_lo));
    const std::uint16_t tex_idx = index_table[ctx->pass_data->base_index + local_idx];

    TextureDesc* desc = nullptr;
    if (tex_idx < table->slot_count) {
        void* tex_obj = ctx->tex_cache->items[tex_idx];
        if (tex_obj != nullptr) {
            desc = sub_1414C3D20(tex_obj);
        }
    }

    BlendSamplerKey key{};
    std::uint64_t packed = 0;
    if (desc != nullptr) {
        const std::uint32_t bits = desc->bits;
        key.addr_u = static_cast<std::uint8_t>(bits & 7U);
        key.addr_v = static_cast<std::uint8_t>((bits >> 4) & 7U);
        key.addr_w = static_cast<std::uint8_t>((bits >> 7) & 7U);
        key.filter_mag = static_cast<std::uint8_t>((bits >> 10) & 7U);
        std::uint16_t flags = static_cast<std::uint16_t>(((bits >> 13) & 0x1FU) | 0xC000U);
        flags = static_cast<std::uint16_t>((flags << 1) | ((bits >> 3) & 1U));
        key.flags = flags;

        const auto* records = reinterpret_cast<const StageTexRecord*>(unpack_ptr(table->tex_table_hi, table->tex_table_lo));
        const std::uint16_t mode = records[tex_idx].mode;
        key.addr_v = kBlendAddrU[mode];
        key.addr_w = kBlendAddrV[mode];
        (void)(override_desc != nullptr ? override_desc : desc);
        packed = *reinterpret_cast<const std::uint64_t*>(&key);
    } else {
        key.addr_u = 1;
        key.addr_v = 0;
        key.addr_w = 0;
        key.filter_mag = 0;
        key.flags = 0x8002U;
        key.pad06 = 0;
        packed = *reinterpret_cast<const std::uint64_t*>(&key);
    }

    void* fallback_tex = (ctx->api_version > 7) ? sub_1414C3CB0() : sub_1414C3A50();
    void** dev = *ctx->device_holder;
    auto* vtbl = reinterpret_cast<void**>(dev);
    reinterpret_cast<SetTexFn>(vtbl[0x10 / 8])(ctx->device_holder, 2, slot, fallback_tex, 0);
    reinterpret_cast<SetSamplerFn>(vtbl[0x28 / 8])(ctx->device_holder, 2, slot, packed);
}

} // extern "C"
