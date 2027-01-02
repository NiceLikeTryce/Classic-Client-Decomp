#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct PlacementObject {
    std::uint8_t pad00[0x08];
    std::uint8_t flags08;
    std::uint8_t pad09[0x07];
    std::uint32_t state_flags;
    std::uint8_t pad14[0x28];
    std::uint32_t render_flags;
    std::uint8_t pad40[0x10];
    std::uint8_t bounds_block[0x18];
    Vec3f pos;
    Vec3f anchor_pos;
    std::uint8_t pad80[0x78];
    std::int32_t area_id;
};

struct GroundWorld {
    std::uint8_t pad00[0x25];
    std::uint8_t world_flags;
};

struct RayHitSlot {
    void* obj;
    void* meta;
    float param;
    std::int32_t index;
    std::uint64_t pad18;
};

struct RayProbe {
    PlacementObject* obj;
    std::uint8_t pad08[0x1C];
    std::uint8_t probe_flags;
    std::uint8_t pad25[0x0B];
    std::uint8_t state_byte;
    std::uint8_t pad31[0x0F];
    Vec3f seg_start;
    Vec3f seg_end;
    std::uint8_t hit_a;
    std::uint8_t hit_b;
    std::uint8_t hit_c;
    std::uint8_t pad5B[0x01];
    float hit_z;
    std::uint8_t pad60[0x700];
    RayHitSlot hits[2];
    std::uint8_t pad7A0[0x20];
};

static_assert(offsetof(PlacementObject, state_flags) == 0x10);
static_assert(offsetof(PlacementObject, render_flags) == 0x3C);
static_assert(offsetof(PlacementObject, pos) == 0x68);
static_assert(offsetof(PlacementObject, anchor_pos) == 0x74);
static_assert(offsetof(PlacementObject, area_id) == 0xF8);
static_assert(sizeof(RayHitSlot) == 0x20);

} // namespace

extern "C" {

extern void sub_141ABB8A0(RayProbe* probe, PlacementObject* obj, GroundWorld* world, const Vec3f* p_top, const Vec3f* p_bot, std::uint32_t flag); // 0x141abb8a0
extern void sub_141ABBD00(RayProbe* probe); // 0x141abbd00
extern void sub_141ABC060(RayProbe* probe); // 0x141abc060
extern void sub_141ABCBF0(void* world, void* obj, const void* box); // 0x141abcbf0
extern void sub_141AB6450(void* world, const void* pos, std::int32_t* out_area); // 0x141ab6450
extern void sub_141A85680(void* obj, void* meta); // 0x141a85680
extern std::int32_t sub_141A902A0(void* hit_obj, std::int32_t id, std::int32_t sub_id); // 0x141a902a0
extern void sub_141ABC2E0(void* world, void* obj, void* hit_obj, void* hit_meta, std::int32_t sub_id, const void* snap_pos); // 0x141abc2e0

// 0x141abda60 (1091B) - ui_update_object_ground_placement
void ui_update_object_ground_placement(GroundWorld* world, PlacementObject* obj) {
    const float top_z = obj->pos.z + 0.10000000149011612f;
    const float bot_z = top_z - 2000.0f;
    Vec3f p_top{ obj->pos.x, obj->pos.y, top_z };
    Vec3f p_bot{ obj->pos.x, obj->pos.y, bot_z };

    RayProbe probe{};
    sub_141ABB8A0(&probe, obj, world, &p_top, &p_bot, (world->world_flags >> 5) & 1U);
    if ((probe.probe_flags & 0x20U) == 0) {
        sub_141ABBD00(&probe);
    }
    if ((probe.state_byte & 2U) == 0) {
        sub_141ABC060(&probe);
        if (probe.hit_b == 0 && probe.hit_a == 0) {
            probe.seg_start = probe.obj->pos;
            probe.seg_end = probe.obj->pos;
            probe.seg_end.z += 2000.0f;
            sub_141ABC060(&probe);
            if (probe.hit_a == 0 && probe.hit_c != 0) {
                probe.hit_b = 1;
            }
        }
    }

    if ((probe.obj->render_flags & 0x200000U) != 0) {
        probe.hits[0].obj = nullptr;
        probe.hits[1].obj = nullptr;
    }
    if (probe.hit_b != 0) {
        if (probe.hit_z < 0.0f) {
            probe.hits[0].obj = nullptr;
            probe.hits[1].obj = nullptr;
        }
    }

    const bool has_any = (probe.hits[0].obj != nullptr || probe.hits[1].obj != nullptr);
    if (!has_any) {
        if ((obj->render_flags & 0x10000U) != 0) {
            Vec3f box[2]{
                { obj->anchor_pos.x - 1.0f, obj->anchor_pos.y - 1.0f, obj->anchor_pos.z - 1.0f },
                { obj->anchor_pos.x + 1.0f, obj->anchor_pos.y + 1.0f, obj->anchor_pos.z + 1.0f },
            };
            sub_141ABCBF0(world, obj, box);
        } else {
            sub_141ABCBF0(world, obj, obj->bounds_block);
        }
        if ((obj->flags08 & 0x40U) != 0) {
            std::int32_t area_id = -1;
            sub_141AB6450(world, &obj->anchor_pos, &area_id);
            obj->area_id = area_id;
        }
        obj->state_flags = (obj->state_flags & ~(1U << 8)) | 1U;
        obj->state_flags &= ~2U;
        obj->render_flags |= 0x40U;
        obj->render_flags &= ~(1U << 24);
        return;
    }

    if (probe.hits[0].obj != nullptr) {
        sub_141A85680(obj, probe.hits[0].meta);
    }
    if (probe.hits[1].obj != nullptr) {
        sub_141A85680(obj, probe.hits[1].meta);
    }

    const int pick = (probe.hits[0].obj != nullptr) ? 0 : 1;
    const RayHitSlot& hit = probe.hits[pick];
    if ((obj->flags08 & 0x40U) != 0) {
        if (hit.index != -1) {
            const auto id = *reinterpret_cast<const std::int32_t*>(reinterpret_cast<const std::uint8_t*>(hit.meta) + 0x48);
            obj->area_id = sub_141A902A0(hit.obj, id, hit.index);
        } else {
            obj->area_id = -1;
        }
    }

    obj->state_flags |= (1U << 8);
    if (probe.hits[0].obj != nullptr && probe.hits[1].obj != nullptr) {
        obj->render_flags |= 0x1000U;
    }
    Vec3f snap_pos{ obj->pos.x, obj->pos.y, obj->pos.z + (bot_z - top_z) * hit.param };
    obj->render_flags |= 4U;
    sub_141ABC2E0(world, obj, hit.obj, hit.meta, hit.index, &snap_pos);
    obj->render_flags &= ~(1U << 24);
}

} // extern "C"
