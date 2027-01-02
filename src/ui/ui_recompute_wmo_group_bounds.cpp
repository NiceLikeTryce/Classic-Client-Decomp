#include "wow/ui.h"

#include <cstdint>

extern "C" {
bool sub_141A91750(void* owner, std::uint32_t id, void* ctx);                           // 0x141A91750
void sub_141B267B0(void* group, const void* entry, std::uint32_t id, void* ctx);        // 0x141B267B0
void sub_141A91930(void* owner);                                                        // 0x141A91930
}

// ui 0x141B27360 (574B): recompute WMO group AABB by folding active doodad bounds into group box.
namespace {

struct Aabb {
    float min_x;
    float min_y;
    float min_z;
    float max_x;
    float max_y;
    float max_z;
};
static_assert(sizeof(Aabb) == 24, "Aabb size mismatch");

struct DoodadList {
    std::uint8_t pad00[0xE0];
    const std::uint16_t* indices;
    std::uint8_t padE8[0x184 - 0xE8];
    std::uint32_t count;
};

struct WmoInfo {
    std::uint8_t pad00[0x268];
    std::uint8_t* entries;
    std::uint8_t pad270[0x32C - 0x270];
    std::uint32_t entry_count;
};

struct WmoOwner {
    std::uint8_t pad00[0x50];
    std::uint8_t* base;
    WmoInfo* info;
};

struct WmoGroup {
    std::uint8_t pad00[0x18];
    WmoOwner* owner;
    DoodadList* lists[4];
    std::uint8_t pad40[0x4C - 0x40];
    Aabb total_bounds;
    Aabb base_bounds;
    Aabb doodad_bounds;
    std::uint8_t pad94[0xA1 - 0x94];
    std::uint8_t list_slot;
};

struct FoldCtx {
    std::uint32_t pad00;
    std::uint32_t pad04;
    WmoInfo* info;
    WmoOwner* owner;
    std::uint8_t* base;
    Aabb bounds;
    std::uint8_t flag;
};

} // namespace

// 0x141B27360 (574B) - ui_recompute_wmo_group_bounds
extern "C" void ui_recompute_wmo_group_bounds_141B27360(WmoGroup* group) {
    DoodadList* list_obj = group->lists[group->list_slot];
    if (list_obj->count == 0) {
        return;
    }

    WmoOwner* owner = group->owner;
    WmoInfo* info = owner->info;
    constexpr float kPosMax = 3.4028234663852886e+38f;
    constexpr float kNegMax = -3.4028234663852886e+38f;

    FoldCtx ctx{};
    ctx.info = info;
    ctx.owner = owner;
    ctx.base = owner->base;
    ctx.bounds = { kPosMax, kPosMax, kPosMax, kNegMax, kNegMax, kNegMax };
    ctx.flag = 0;

    for (std::uint32_t i = 0; i < list_obj->count; ++i) {
        const std::uint32_t id = list_obj->indices[i];
        if (!sub_141A91750(owner, id, &ctx)) {
            continue;
        }
        const std::uint32_t clamped = (id < info->entry_count) ? id : 0U;
        sub_141B267B0(group, info->entries + static_cast<std::size_t>(clamped) * 40U, id, &ctx);
    }

    group->total_bounds = group->base_bounds;
    group->doodad_bounds = ctx.bounds;

    Aabb& cur = group->doodad_bounds;
    Aabb& dst = group->total_bounds;
    if (cur.min_x < cur.max_x && cur.max_y > cur.min_y && cur.max_z > cur.min_z) {
        if (cur.min_x < dst.min_x) dst.min_x = cur.min_x;
        if (cur.min_y < dst.min_y) dst.min_y = cur.min_y;
        if (cur.min_z < dst.min_z) dst.min_z = cur.min_z;
        if (cur.max_x > dst.max_x) dst.max_x = cur.max_x;
        if (cur.max_y > dst.max_y) dst.max_y = cur.max_y;
        if (cur.max_z > dst.max_z) dst.max_z = cur.max_z;
    }

    sub_141A91930(group->owner);
}
