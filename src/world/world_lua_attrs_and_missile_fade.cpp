#include "wow/world.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct AnimGuid {
    u64 lo;
    u64 hi;
};

struct W92Vec3 {
    float x;
    float y;
    float z;
};

struct GameObjectClient;
struct VehUnitEntity;

struct WorldScriptAttr {
    u8 kind;
    u8 pad01[7];
    u64 data_a;
    u64 data_b;
    u64 data_c;
};

struct WorldScriptField {
    u8 kind;
    u8 pad01[7];
    u64 val;
    u64 zero;
    const char* name;
    u32 flags;
    u32 pad24;
    u64 extra;
};

struct WorldScriptTypeDesc {
    WorldScriptAttr attr_a;
    WorldScriptAttr attr_b;
    WorldScriptField fields[8];
};

struct WorldLightObj {
    u8 pad00[0x8C];
    float pos[3];
    u8 pad98[0x48];
    u32 flags;
    u8 padE4[0xBC];
    float base_weight;
    float mult_weight;
};

struct WorldMountEntry {
    u8 pad00[0x10];
    u32 type;
    u32 bit_offset;
    u32 bit_count;
};

struct WorldDb2RangeInfo {
    u8 pad00[0x08];
    const u8* start;
    u8 pad10[0x20];
    u32 stride;
    u8 pad34[0x0C];
    u32 count;
};

struct WorldDb2TableMeta {
    u8 pad00[0x248];
    const u8* arr;
};

struct WorldDb2FallbackMeta {
    u8 pad00[0x124];
    i32 bias;
};

struct WorldDb2Lookup {
    u8 pad00[0x10];
    WorldMountEntry* entry;
    u8 pad18[0x28];
    WorldDb2TableMeta* table_meta;
    u8 pad48[0xF8];
    WorldDb2RangeInfo* range_info;
};

struct WorldLinkListNode {
    u64 prev;
    u64 next;
    u8 pad10[0x28];
    u32 id;
};

struct WorldLinkPair {
    u64 prev;
    u64 next;
};

struct WorldOwnerWrap {
    u8 pad00[0xE810];
    void* fallback;
    u8* sub;
};

struct WorldParentRef {
    u8 pad00[0x30];
    void* target;
    u8 pad38[0x30];
    u32 flags;
    u8 pad6C[0x1C];
    void* alt_target;
};

struct WorldParentOwner {
    WorldParentRef* ref;
    u64 guid_lo;
    u64 guid_hi;
    u8 pad18[0x50];
    u32 flags;
    u8 pad6C[0x1C];
    void* alt_target;
};

struct WorldGoCleanupVtbl {
    void* slot0;
    void (*detach)(void* self, void* handle, u32 zero);
};

struct WorldGoCleanupObj {
    void* pad00;
    WorldGoCleanupVtbl** target;
    void* handle;
    u8 pad18[0x458];
    void* timer_obj;
};

struct WorldMissileTiming {
    u8 pad00[0x88];
    float duration;
    u8 pad8C[0x104];
    u32 start_ms;
};

struct WorldMissileFade {
    WorldMissileTiming* timing;
    float value;
};

extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void* w93d_world_ctx_140213fe0(); // 0x140213FE0
extern const char* TypeInfo_GetName_1402DB5C0(void* info); // 0x1402DB5C0
extern void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern const char* core_strstr_140500a60(const char* hay, const char* needle); // 0x140500A60
extern void DataElem128Dtor(void* elem); // 0x1406DB640
extern void* world_db2_table_140715470(); // 0x140715470
extern u32 w91c_mount_custom_1409aafc0(void* tbl, i32 mount_id, void* cb, void* out, i32 zero); // 0x1409ABBC0
extern AnimGuid* eff_get_target_guid_1409ccc80(void* target, AnimGuid* out); // 0x1409CCC80
extern void w94f_ici_init_140e8cc40(void* s); // 0x140E8CC40
extern void w94f_ici_dtor_140e8cdd0(void* s); // 0x140E8CDD0
extern void w92_camera_get_pos_14118ef40(void* mover, W92Vec3* out, void* extra); // 0x14118EF40
extern std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
extern void GameObjectCleanupPrevImpl(GameObjectClient* _p0, bool _p1); // 0x141292390
extern float w97ai_at_attach_141295300(void* obj_sub); // 0x141295F00
extern std::uint8_t w97k_obj_hidden_141295be0(void* obj); // 0x1412967E0
extern void eff_detach_node_141297b00(void* target, void* eff); // 0x141297B00
extern void w97ak_veh_flags_1412b05a0(const void* rec); // 0x1412B11A0
extern void missile_spline_reset_141382160(void* spline); // 0x141382160
extern void* LuaObj_GetExpectedType_1413B5860(void); // 0x1413B5860
extern std::uint8_t* w97v_item_owner_1413bdf20(void* obj); // 0x1413BEB20
extern u8 VehUnitHasParentVehicle(VehUnitEntity* unit); // 0x1413BECC0
extern std::int32_t vehicle_is_active_1413cb3a0(void* veh_data); // 0x1413CB3A0
extern std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485300
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern void w94f_item_parse_141a201b0(void* out, const char* link); // 0x141A201B0
extern void w96e_pos_calc_141a4e5b0(std::int32_t* guard, void* scene); // 0x141A4E5B0

extern bool world_actor_get_height_1412441e8(void* player, float* out_z, float* out_extra, void* guid); // 0x1412441E8
extern void* world_item_resolve_1413cf520(void* ctx, const void* table, const void* key, void* a, void* b, i32 mode, u8 flag); // 0x1413CF520
extern float world_light_dist_a_141429cc0(void* obj, const float* pos); // 0x141429CC0
extern float world_light_dist_b_14142a040(const float* pos_a, const float* pos_b); // 0x14142A040

extern i32 g_world_script_guard_142f431e8; // 0x142F431E8
extern WorldScriptTypeDesc g_world_script_desc_142f43020; // 0x142F43020
extern const char g_world_light_tag_1427cfb70[]; // 0x1427CFB70
extern const char g_world_owner_lookup_tag_1427d20c0[]; // 0x1427D20C0
extern void* g_world_mount_tbl_142cfdab0; // 0x142CFDAB0
extern const char g_world_go_timer_tag_1427cb340[]; // 0x1427CB340
extern void* g_world_go_timer_vtbl_1427cae30; // 0x1427CAE30
extern const char g_world_detach_tag_1427c7530[]; // 0x1427C7530
extern void* g_world_item_tbl_1413cfc80; // 0x1413CFC80
extern void* g_world_link_cb_vtbl_1427c9908; // 0x1427C9908
extern u8* g_world_db2_fallback_1426f3f90; // 0x1426F3F90

// 0x1413ADB00 (real 0x1413AE700, 465B)
const WorldScriptTypeDesc* world_get_script_desc_1413ADB00() {
    if (g_world_script_guard_142f431e8 == -1) {
        _Init_thread_header(&g_world_script_guard_142f431e8);
        if (g_world_script_guard_142f431e8 == -1) {
            std::memset(g_world_script_desc_142f43020.fields, 0, sizeof(g_world_script_desc_142f43020.fields));
            _Init_thread_footer(&g_world_script_guard_142f431e8);
        }
    }
    WorldScriptTypeDesc desc{};
    desc.attr_a.kind = 1u;
    desc.attr_b.kind = 1u;
    desc.fields[0].name = "self";
    desc.fields[0].val = reinterpret_cast<u64>(TypeInfo_GetName_1402DB5C0(LuaObj_GetExpectedType_1413B5860()));
    desc.fields[0].zero = 0u;
    g_world_script_desc_142f43020 = desc;
    return &g_world_script_desc_142f43020;
}

// 0x141378260 (real 0x141378E60, 364B)
float world_light_calc_weight_141378260(WorldLightObj* obj) {
    float base = obj->base_weight;
    float w = ((obj->flags & 0x40000000u) != 0u)
        ? world_light_dist_a_141429cc0(obj, obj->pos) * base
        : base;
    float out_w = w;
    u8* player = w91b_active_player_141268af0();
    if (player != nullptr) {
        float z = 0.0f;
        float extra = 0.0f;
        u8* guid = w90_taxi_lookup_141484770(obj, 8u, g_world_light_tag_1427cfb70, 0xABF);
        if (world_actor_get_height_1412441e8(player, &z, &extra, guid)) {
            u8* mover = *reinterpret_cast<u8**>(player + 0x198);
            W92Vec3 cam{};
            w92_camera_get_pos_14118ef40(mover, &cam, mover + 0x20);
            float probe[4] = { cam.x, cam.y, cam.z, z };
            out_w = world_light_dist_b_14142a040(obj->pos, probe) * w;
        }
    }
    i32 mode = aurora_fs_available_14020a9a0() ? 1 : 0;
    u8* attach = w90c_taxi_pick_141484700(obj, static_cast<u32>(mode), g_world_light_tag_1427cfb70, 0xAC7);
    if (attach != nullptr && w97k_obj_hidden_141295be0(attach) != 0u) {
        float cap = w97ai_at_attach_141295300(attach + 0x40);
        if (cap < out_w) {
            out_w = cap;
        }
    }
    out_w *= obj->mult_weight;
    if (out_w < 0.0f) {
        return 0.0f;
    }
    return out_w > 1.0f ? 1.0f : out_w;
}

// 0x1413D12C0 (real 0x1413D1EC0, 238B)
u16 world_db2_read_packed_u16_1413D12C0(const u8* base, u32 idx) {
    const u8* row = base - 0x0C;
    auto* db = static_cast<WorldDb2Lookup*>(world_db2_table_140715470());
    if (db->range_info != nullptr) {
        const WorldDb2RangeInfo* ri = db->range_info;
        if (static_cast<std::size_t>(row - ri->start) < static_cast<std::size_t>(ri->stride) * ri->count) {
            db = static_cast<WorldDb2Lookup*>(world_db2_table_140715470());
            WorldMountEntry* e = db->entry;
            if (e->type != 4u) {
                return 0u;
            }
            u32 shift_w = 64u - e->bit_count;
            u32 bit_off = e->bit_offset;
            u64 raw = 0u;
            std::memcpy(&raw, base + (bit_off >> 3), sizeof(raw));
            u64 key = (raw << (shift_w - (bit_off & 7u))) >> shift_w;
            db = static_cast<WorldDb2Lookup*>(world_db2_table_140715470());
            const u8* arr = db->table_meta->arr;
            std::size_t off = (static_cast<std::size_t>(key) * 4u + idx) * 4u;
            u16 out = 0u;
            std::memcpy(&out, arr + off, sizeof(out));
            return out;
        }
    }
    const auto* fb = reinterpret_cast<const WorldDb2FallbackMeta*>(g_world_db2_fallback_1426f3f90);
    u16 out = 0u;
    std::memcpy(&out, row + fb->bias + static_cast<std::size_t>(idx) * 2u, sizeof(out));
    return out;
}

// 0x1413CEC20 (real 0x1413CF820, 229B)
void* world_item_lookup_link_1413CEC20(void* ctx, const char* link, void* a, void* b, i32 mode) {
    if (link == nullptr || link[0] == '\0') {
        return nullptr;
    }
    if (core_strstr_140500a60(link, "item:") != nullptr) {
        u8 item_buf[0x280]{};
        w94f_ici_init_140e8cc40(item_buf);
        w94f_item_parse_141a201b0(item_buf, link);
        void* res = world_item_resolve_1413cf520(ctx, &g_world_item_tbl_1413cfc80, item_buf, a, b, mode, 1u);
        w94f_ici_dtor_140e8cdd0(item_buf);
        return res;
    }
    return world_item_resolve_1413cf520(ctx, &g_world_item_tbl_1413cfc80, link, a, b, mode, 1u);
}

// 0x1413C1EB0 (real 0x1413C2AB0, 205B)
void* world_owner_walk_chain_1413C1EB0(void* self_slot, i32 use_veh, u8* item, void* veh_unit) {
    u8* cur = nullptr;
    if (use_veh != 0 && item != nullptr) {
        w97ak_veh_flags_1412b05a0(item + 0x18);
        if (veh_unit == nullptr || VehUnitHasParentVehicle(static_cast<VehUnitEntity*>(veh_unit)) == 0u) {
            return nullptr;
        }
        cur = w97v_item_owner_1413bdf20(veh_unit);
        if (cur == nullptr) {
            return nullptr;
        }
    } else {
        cur = *static_cast<u8**>(self_slot);
    }
    while (cur != nullptr) {
        auto* wrap = reinterpret_cast<WorldOwnerWrap*>(cur);
        if (wrap->sub == nullptr || vehicle_is_active_1413cb3a0(wrap->sub) == 0) {
            break;
        }
        u8 guid[16]{};
        std::memcpy(guid, wrap->sub + 0x38, sizeof(guid));
        u8* next = w90_taxi_lookup_141484770(guid, 8u, g_world_owner_lookup_tag_1427d20c0, 0x1BE);
        if (next == nullptr) {
            break;
        }
        cur = next;
    }
    auto* wrap = reinterpret_cast<WorldOwnerWrap*>(cur);
    return wrap->fallback != nullptr ? wrap->fallback : self_slot;
}

// 0x1413763E0 (real 0x141376FE0, 174B)
void world_link_remove_cb_1413763E0(void*, void*, WorldLinkListNode* node, i32 immediate) {
    if (immediate == 0) {
        void* pair[2] = { &g_world_link_cb_vtbl_1427c9908, node };
        w91c_mount_custom_1409aafc0(g_world_mount_tbl_142cfdab0, static_cast<i32>(node->id), reinterpret_cast<void*>(world_link_remove_cb_1413763E0), pair, 1);
        return;
    }
    if (node == nullptr) {
        return;
    }
    DataElem128Dtor(&node->id);
    if (node->prev != 0u) {
        u64 next_tagged = node->next;
        auto* prev_pair = reinterpret_cast<WorldLinkPair*>(node->prev);
        u64* slot_ptr = nullptr;
        if ((next_tagged & 1u) == 0u && next_tagged != 0u) {
            i32 rel = static_cast<i32>(reinterpret_cast<u64>(node) - prev_pair->next);
            slot_ptr = reinterpret_cast<u64*>(next_tagged + rel);
        } else {
            slot_ptr = reinterpret_cast<u64*>(next_tagged & ~1ULL);
        }
        *slot_ptr = node->prev;
        prev_pair->next = node->next;
        node->prev = 0u;
        node->next = 0u;
    }
    blz_free_sized_14020a260(node, 0xE8u);
}

// 0x141345EA0 (real 0x141346AA0, 162B)
void world_eff_detach_parent_141345EA0(WorldParentOwner* owner, void* fallback_target) {
    void* target = nullptr;
    if (owner->ref != nullptr) {
        target = owner->ref->target;
    } else if ((owner->flags & 0x04000000u) != 0u) {
        target = owner->alt_target;
    }
    if (target != nullptr) {
        AnimGuid guid{};
        eff_get_target_guid_1409ccc80(target, &guid);
        if ((guid.hi >> 58) != 0u && (owner->guid_lo != guid.lo || owner->guid_hi != guid.hi)) {
            i32 mode = aurora_fs_available_14020a9a0() ? 1 : 0;
            u8* found = w90c_taxi_pick_141484700(&guid, static_cast<u32>(mode), g_world_detach_tag_1427c7530, 0x1363);
            if (found != nullptr) {
                eff_detach_node_141297b00(found, owner);
            }
        }
    }
    eff_detach_node_141297b00(fallback_target, owner);
}

// 0x14134A870 (real 0x14134B470, 157B)
void world_go_reset_timer_14134A870(WorldGoCleanupObj* obj) {
    GameObjectCleanupPrevImpl(reinterpret_cast<GameObjectClient*>(obj), true);
    (*obj->target)->detach(obj->target, obj->handle, 0u);
    u32 hash = 0x811C9DC5u;
    for (const char* p = g_world_go_timer_tag_1427cb340; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x1000193u;
    }
    auto* timer = static_cast<u8*>(w57a_AllocTagged(0x18u, 3u, g_world_go_timer_tag_1427cb340, hash, 0x1BD1, 0u));
    std::memcpy(timer, &g_world_go_timer_vtbl_1427cae30, sizeof(void*));
    std::memcpy(timer + 8, &obj, sizeof(obj));
    u32 flags = 0x101u;
    float duration = 5.0f;
    std::memcpy(timer + 0x10, &flags, sizeof(flags));
    std::memcpy(timer + 0x14, &duration, sizeof(duration));
    obj->timer_obj = timer;
}

// 0x141380CF0 (real 0x1413818F0, 150B)
void world_missile_set_fade_141380CF0(WorldMissileFade* fade, float target) {
    WorldMissileTiming* t = fade->timing;
    if (t->duration > 2.38418579e-7f) {
        i32 now_ms = 0;
        w96e_pos_calc_141a4e5b0(&now_ms, w93d_world_ctx_140213fe0());
        float elapsed = static_cast<float>(now_ms - static_cast<i32>(t->start_ms)) * 0.001f;
        if (elapsed < t->duration) {
            float frac = elapsed / t->duration;
            if (target >= frac) {
                target = frac;
            }
        }
    }
    if (target < 0.0f) {
        target = 0.0f;
    } else if (target > 1.0f) {
        target = 1.0f;
    }
    fade->value = target;
    missile_spline_reset_141382160(fade);
}
