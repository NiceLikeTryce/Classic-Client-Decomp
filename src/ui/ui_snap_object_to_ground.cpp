#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct SnapObject {
    std::uint8_t pad00[0x08];
    std::uint32_t flags08;
    std::uint8_t pad0C[0x04];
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

struct SnapHitSlot {
    void* obj;
    void* meta;
    float param;
    std::int32_t index;
    std::uint64_t pad18;
};

static_assert(sizeof(SnapHitSlot) == 0x20);
static_assert(offsetof(SnapObject, state_flags) == 0x10);
static_assert(offsetof(SnapObject, render_flags) == 0x3C);
static_assert(offsetof(SnapObject, pos) == 0x68);
static_assert(offsetof(SnapObject, anchor_pos) == 0x74);
static_assert(offsetof(SnapObject, area_id) == 0xF8);

inline void init_hit_slots(SnapHitSlot slots[2]) {
    for (int i = 0; i < 2; ++i) {
        slots[i].obj = nullptr;
        slots[i].meta = nullptr;
        slots[i].param = 3.4028234663852886e+38f;
        slots[i].index = -1;
        slots[i].pad18 = 0;
    }
}

} // namespace

extern "C" {

extern int sub_141ABCE20(void* world, void* obj, const Vec3f* p_top, const Vec3f* p_bot, std::int32_t* out_any, std::int32_t* out_snap, SnapHitSlot* hits_a, SnapHitSlot* hits_b); // 0x141abce20
extern void sub_141ABCBF0(void* world, void* obj, const void* box); // 0x141abcbf0
extern void sub_141AB6450(void* world, const void* pos, std::int32_t* out_area); // 0x141ab6450
extern void sub_141A85680(void* obj, void* meta); // 0x141a85680
extern std::int32_t sub_141A902A0(void* hit_obj, std::int32_t id, std::int32_t sub_id); // 0x141a902a0
extern void sub_141ABC2E0(void* world, void* obj, void* hit_obj, void* hit_meta, std::int32_t sub_id, const void* snap_pos); // 0x141abc2e0

// 0x141abd720 (829B) - ui_snap_object_to_ground
void ui_snap_object_to_ground(void* world, SnapObject* obj) {
    const float top_z = obj->pos.z + 0.10000000149011612f;
    const float bot_z = top_z - 2000.0f;
    Vec3f p_top{ obj->pos.x, obj->pos.y, top_z };
    Vec3f p_bot{ obj->pos.x, obj->pos.y, bot_z };

    SnapHitSlot hits_a[2]{};
    SnapHitSlot hits_b[2]{};
    init_hit_slots(hits_a);
    init_hit_slots(hits_b);

    std::int32_t has_hit = 0;
    std::int32_t should_snap = 0;
    if (sub_141ABCE20(world, obj, &p_top, &p_bot, &has_hit, &should_snap, hits_a, hits_b) == 0) {
        return;
    }

    const bool track_area = (obj->flags08 & 0x40U) != 0;
    std::int32_t area_id = -1;
    if (has_hit == 0) {
        if ((obj->render_flags & 0x10000U) != 0) {
            Vec3f box[2]{
                { obj->anchor_pos.x - 1.0f, obj->anchor_pos.y - 1.0f, obj->anchor_pos.z - 1.0f },
                { obj->anchor_pos.x + 1.0f, obj->anchor_pos.y + 1.0f, obj->anchor_pos.z + 1.0f },
            };
            sub_141ABCBF0(world, obj, box);
        } else {
            sub_141ABCBF0(world, obj, obj->bounds_block);
        }
        if (track_area) {
            sub_141AB6450(world, &obj->anchor_pos, &area_id);
            obj->area_id = area_id;
        }
        obj->state_flags = (obj->state_flags & ~(1U << 8)) | 1U;
        obj->state_flags &= ~2U;
        obj->render_flags |= 0x40U;
        obj->render_flags &= ~(1U << 24);
        return;
    }

    if (hits_b[0].obj != nullptr) {
        sub_141A85680(obj, hits_b[0].meta);
    }
    if (hits_b[1].obj != nullptr) {
        sub_141A85680(obj, hits_b[1].meta);
    }

    const int pick = (hits_a[0].obj != nullptr) ? 0 : 1;
    const SnapHitSlot& hit = hits_a[pick];
    if (track_area) {
        const auto id = *reinterpret_cast<const std::int32_t*>(reinterpret_cast<const std::uint8_t*>(hit.meta) + 0x48);
        area_id = sub_141A902A0(hit.obj, id, hit.index);
        obj->area_id = area_id;
    }

    obj->state_flags |= (1U << 8);
    if (hits_b[0].obj != nullptr && hits_b[1].obj != nullptr) {
        obj->render_flags |= 0x1000U;
    }
    if (should_snap != 0) {
        const SnapHitSlot& s = hits_a[1];
        Vec3f snap_pos{ obj->pos.x, obj->pos.y, obj->pos.z + (bot_z - top_z) * s.param };
        obj->render_flags |= 4U;
        sub_141ABC2E0(world, obj, s.obj, s.meta, s.index, &snap_pos);
    } else {
        obj->state_flags = (obj->state_flags | 1U) & ~2U;
        obj->render_flags |= 0x40U;
    }
    obj->render_flags &= ~(1U << 24);
}

} // extern "C"
