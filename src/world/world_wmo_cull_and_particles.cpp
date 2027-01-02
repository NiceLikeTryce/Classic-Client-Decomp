#include "wow/world.h"
#include <cmath>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct WorldBox3f {
    float min_x;
    float min_y;
    float min_z;
    float max_x;
    float max_y;
    float max_z;
};

struct WorldLodItem {
    u8 pad00[0x50];
    WorldBox3f box;
    u8 pad68[0xD4];
    u16 override_lod;
    u8 pad13E[4];
    u16 computed_lod;
};

struct WorldLodQuery {
    float pos[3];
    u8 pad0C[0x0C];
    float falloff_scale;
    float start_dist;
    float max_dist;
    u8 pad24[8];
    u32 check_flag;
    u16 pad30;
    u16 fallback_lod;
    u8 pad34;
    u8 use_fallback;
};

struct WorldOwnerSub {
    u8 pad00[0x30];
    void* buf_a;
    u8 pad38[0x08];
    std::int64_t cap_a;
    void* buf_b;
    u8 pad50[0x08];
    std::int64_t cap_b;
};

struct WorldOwnerEntry {
    u8 pad00[0x10B8];
    WorldOwnerSub* sub;
    u8 pad10C0[0x378];
};

struct WorldOwnerVec {
    WorldOwnerEntry** data;
    std::size_t count;
};

struct WorldIntrusiveLink {
    u64 prev;
    u64 next;
};

struct WorldNodeWithList {
    void* vtbl;
    u8 pad08[0x80];
    WorldIntrusiveLink link;
    u8 raw_list[0x10];
    u8 padA8[0x3F0];
    i32 list_mode;
    u8 pad49C[0x4C];
    u64 zero_block[8];
    u32 zero_d0;
    u32 pad52C;
    u64 zero_d1[2];
    u32 zero_d2;
    u8 pad544[0x254];
    u8 tail_list[8];
};

struct WorldBoundNode {
    u8 pad00[0x18];
    void* parent;
    u8 pad20[0x2C];
    WorldBox3f cur_box;
    WorldBox3f prev_box;
    WorldBox3f next_box;
};

struct WorldGroupVtbl {
    void* slot0;
    void (*update)(void* self);
};

struct WorldGroupNode {
    WorldGroupVtbl* vtbl;
};

struct WorldGroupInfo;

struct WorldGroupMeta {
    u8 pad00[0x10];
    WorldGroupInfo* info;
};

struct WorldGroupInfo {
    u8 pad00[0xC8];
    u8* base;
};

struct WorldBigObj {
    WorldGroupMeta* meta;
    u8 pad08[0x18];
    WorldGroupNode node_main;
    u8 pad28[0x730];
    WorldGroupNode node_sub;
    u8 pad760[0x4C8];
    u8 padC28[0x368 * 2];
    u8 pad12F8[0xE700];
    WorldGroupNode node_a;
    u8 padFA00[0x2C8];
    WorldGroupNode node_b;
    u8 padFCD0[0x288];
    WorldGroupNode node_c;
    u8 padFF60[0x304];
    u32 flags_lo;
    u32 draw_count;
    u8 pad1026C[0x29C];
    void* gx_handle;
};

struct WorldSubmitOwner {
    u8 pad00[0x40];
    u8* cfg_a;
    u8* cfg_b;
    u8 pad50[0x4B8];
    void* target;
    u8 pad510[0x908];
    u8 extra;
};

struct WorldPortalNode {
    u8 pad00[0x10];
    u32 flags;
};

struct WorldPortalList {
    u8 pad00[0x1E8];
    i32 link_off;
    u8 pad1EC[0x0C];
    u64 head_tagged;
};

struct WorldParticleBuf {
    u8 pad00[0x18];
    void* owner;
    u8 pad20[0x3A8];
    void* data;
    std::int64_t count;
    u8 pad3D8[0x20];
    float scale;
    u32 pad3FC;
    u8* item;
};

struct WorldRefArray {
    u8 pad00[0x18];
    void* mgr;
    u8 pad20[0x92];
    u16 count;
    u8 padB4[0xCC];
    const u32* ids;
};

struct WorldVtxObj {
    u8 pad00[0x0C];
    u32 count;
    u64 zero_val;
    void* vb;
};

struct WorldGxVtbl {
    u8 pad00[0x170];
    void* (*lock_vb)(void* self, void* vb);
    void (*unlock_vb)(void* self, void* vb, u32 flags);
};

struct WorldGxDevice {
    WorldGxVtbl* vtbl;
};

struct WorldSlotArray {
    u32 flag0;
    u8 pad04[0x1C];
    u8 slot20[0x20];
    u32 flag40;
    u8 pad44[0x1C];
    u8 slot60[0x20];
    u8 slot80[0x20];
    u8 slotA0[0x20];
    u8 slotC0[0x20];
    u32 flagE0;
    u8 padE4[0x1C];
    u8 slot100[0x20];
    u32 triad[3][8];
    u8 slot180[8];
};

struct ByteVec18 {
    u8* data;
    i32 count;
    u8 pad0C[0x0C];
};

struct TactLogBuf {
    void* pad0;
    const char* file;
    char* buf;
    u64 cap;
    u64 len;
    u32 level;
    u32 pad2C;
    const char* msg;
};

struct WorldShmemObj {
    u8 pad00[0x98];
    void* handle;
    ByteVec18 data;
};

extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void bnet_list_clear_140256ca0(void* list); // 0x140256CA0
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern std::int32_t wmo_lod_check_141b70fb0(void* ctx, const void* item, std::uint32_t flag); // 0x141B70FB0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str); // 0x1403DE9A0
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void* Weather_CreateVertexBuffer_1403E2D70(std::uint32_t unused, std::uint8_t dynamic, std::uint32_t stride, std::uint32_t count, const char* tag); // 0x1403E2D70
extern void w97m_buf_rel_1403e2200(void* buf); // 0x1403E2E00
extern void ByteVec_Resize_1403EFEE0(ByteVec18* vec, std::int32_t count); // 0x1403EFEE0
extern void world_scene_submit_a_1414fcbe0(void* a, void* b, void* c, void* d, u32 one, u8 flag); // 0x1414FCBE0
extern void world_scene_submit_b_1414fcfe0(void* a, void* b, void* c, void* d, void* e, u32 val); // 0x1414FCFE0
extern void world_scene_finish_141505090(void* a, u32 one, u32 zero, void* extra); // 0x141505090
extern void world_slot_tail_141b6eff0(void* slot, u32 zero); // 0x141B6EFF0
extern const char* ShmemErrStr(i32 err); // 0x142294050

extern void world_lod_emit_141b82220(void* ctx, WorldLodItem* item, const WorldLodQuery* query); // 0x141B82220
extern void world_owner_dtor_141b2eab0(WorldOwnerEntry* entry); // 0x141B2EAB0
extern void world_node_base_dtor_141b05840(WorldNodeWithList* node); // 0x141B05840
extern void world_raw_list_clear_141b3e160(void* list, u32 zero); // 0x141B3E160
extern void world_bound_notify_141a92530(void* parent, const WorldBox3f* box); // 0x141A92530
extern void world_big_sub_a_141b74880(void* sub); // 0x141B74880
extern void world_big_sub_b_141b77d40(void* sub); // 0x141B77D40
extern void world_big_sub_c_141b80930(void* sub); // 0x141B80930
extern void world_big_step1_141b63550(WorldBigObj* obj); // 0x141B63550
extern void world_big_step2_141b649f0(WorldBigObj* obj); // 0x141B649F0
extern void world_big_opt4_141b60450(void* sub); // 0x141B60450
extern void world_big_opt20_141b84740(void* sub); // 0x141B84740
extern void world_big_opt8_141b83cc0(void* sub); // 0x141B83CC0
extern void world_big_step3_141b66260(WorldBigObj* obj); // 0x141B66260
extern void world_big_step4_141b664b0(WorldBigObj* obj); // 0x141B664B0
extern void world_big_step5_141b663f0(WorldBigObj* obj); // 0x141B663F0
extern void* world_big_query_141b714f0(void* sub); // 0x141B714F0
extern void world_big_apply_141b65ef0(WorldBigObj* obj, void* arg); // 0x141B65EF0
extern void world_big_post1_141b651f0(WorldBigObj* obj); // 0x141B651F0
extern void world_big_post2_141b654c0(WorldBigObj* obj); // 0x141B654C0
extern void world_big_post3_141b65b40(WorldBigObj* obj); // 0x141B65B40
extern void world_big_finish_141b66140(WorldBigObj* obj); // 0x141B66140
extern void world_submit_tail_141b14640(void* a, void* b, void* c); // 0x141B14640
extern i32 world_portal_hit_a_141a92410(WorldPortalNode* node, void* a, void* b); // 0x141A92410
extern i32 world_portal_hit_b_141b2a7d0(WorldPortalNode* node, void* a, void* b, void* c); // 0x141B2A7D0
extern u8* world_particle_alloc_141a7a8d0(WorldParticleBuf* obj); // 0x141A7A8D0
extern void world_particle_commit_141a7a7c0(void* item); // 0x141A7A7C0
extern void world_particle_copy_141b1c460(void* begin, void* end, std::int64_t count, u32 zero); // 0x141B1C460
extern WorldPortalNode* world_ref_lookup_141b3d6e0(void* mgr, u32 id); // 0x141B3D6E0
extern void world_big_refresh_sub_141b818a0(void* sub, u32* flag); // 0x141B818A0
extern u32 world_big_get_draw_id_141b63130(WorldBigObj* obj); // 0x141B63130
extern void world_big_clear_draw_141b63350(WorldBigObj* obj); // 0x141B63350
extern void world_gx_bind_1414bd2d0(void* gx, u32 id); // 0x1414BD2D0
extern void world_gx_flush_1414bd550(void* gx); // 0x1414BD550
extern void world_vtx_fill_141b318e0(void* dst, u32 idx); // 0x141B318E0
extern void world_slot_a_141b6eec0(void* slot, u32 zero); // 0x141B6EEC0
extern void world_slot_b_141b6f250(void* slot, u32 zero); // 0x141B6F250
extern void world_slot_c_141b67480(void* slot, u32 zero); // 0x141B67480
extern void world_slot_final_141b6e810(void* slot); // 0x141B6E810
extern i32 ShmemReadFrameSize(void* mapping, u32 slotId, u64 cap, u64* outSize); // 0x142294C10

extern void* g_world_node_vtbl_142833460; // 0x142833460
extern const char g_world_owner_tag_142be7368[]; // 0x142BE7368
extern const char g_world_node_tag_142c3f418[]; // 0x142C3F418
extern WorldGxDevice* g_world_gx_dev_142cb30c0; // 0x142CB30C0

// 0x141B7E300 (real 0x141B7EF00, 333B)
void world_lod_update_141B7E300(void* ctx, WorldLodItem* item, const WorldLodQuery* query) {
    float cx = (item->box.min_x + item->box.max_x) * 0.5f - query->pos[0];
    float cy = (item->box.min_y + item->box.max_y) * 0.5f - query->pos[1];
    float cz = (item->box.min_z + item->box.max_z) * 0.5f - query->pos[2];
    float dist_sq = cy * cy + cx * cx + cz * cz;
    u16 lod = 0u;
    if (query->use_fallback != 0u && item->override_lod == 0u) {
        lod = query->fallback_lod;
    } else {
        float ex = item->box.max_x - item->box.min_x;
        float ey = item->box.max_y - item->box.min_y;
        float ez = item->box.max_z - item->box.min_z;
        float span = ex > ey ? ex : ey;
        if (ez > span) {
            span = ez;
        }
        float dist = std::sqrt(dist_sq);
        if (dist - span <= query->max_dist) {
            float d = dist - query->start_dist;
            if (d <= 0.0f) {
                d = 0.0f;
            }
            float scaled = d * query->falloff_scale;
            if (scaled * scaled <= span * span * 9.0f) {
                lod = 0xFF00u;
            }
        }
    }
    item->computed_lod = lod;
    if (query->check_flag == 0u || wmo_lod_check_141b70fb0(ctx, item, query->check_flag) == 0) {
        world_lod_emit_141b82220(ctx, item, query);
    }
}

// 0x141AA4E70 (real 0x141AA5A70, 332B)
void world_owner_remove_141AA4E70(WorldOwnerVec* vec, WorldOwnerEntry** slot) {
    WorldOwnerEntry* entry = *slot;
    WorldOwnerSub* sub = entry->sub;
    if (sub != nullptr) {
        if (sub->cap_b >= 0) {
            w57a_SMemFree(sub->buf_b, g_world_owner_tag_142be7368, -6);
            sub->buf_b = nullptr;
        }
        if (sub->cap_a >= 0) {
            w57a_SMemFree(sub->buf_a, g_world_owner_tag_142be7368, -6);
            sub->buf_a = nullptr;
        }
        blz_free_sized_14020a260(sub, 0x60u);
        (*slot)->sub = nullptr;
    }
    WorldOwnerEntry** begin = vec->data;
    WorldOwnerEntry** end = begin + vec->count;
    WorldOwnerEntry** it = begin;
    while (it != end && *it != *slot) {
        ++it;
    }
    WorldOwnerEntry** out = it;
    while (it != end) {
        if (*it != *slot) {
            *out++ = *it;
        }
        ++it;
    }
    end = vec->data + vec->count;
    if (out != end) {
        std::size_t rem_bytes = static_cast<std::size_t>(end - out) * sizeof(WorldOwnerEntry*);
        w92_memmove_1404ffe30(out, out, rem_bytes);
        vec->count = static_cast<std::size_t>(out - vec->data);
    }
    entry = *slot;
    if (entry != nullptr) {
        world_owner_dtor_141b2eab0(entry);
        blz_free_sized_14020a260(entry, 0x1438u);
    }
    *slot = nullptr;
}

// 0x141B3C110 (real 0x141B3CD10, 262B)
void world_node_dtor_141B3C110(WorldNodeWithList* self) {
    self->vtbl = &g_world_node_vtbl_142833460;
    std::memset(self->zero_block, 0, sizeof(self->zero_block));
    self->zero_d0 = 0u;
    std::memset(self->zero_d1, 0, sizeof(self->zero_d1));
    self->zero_d2 = 0u;
    bnet_list_clear_140256ca0(self->tail_list);
    if (self->list_mode == -1) {
        void* buf = nullptr;
        std::memcpy(&buf, self->raw_list + 8, sizeof(buf));
        if (buf != nullptr) {
            w57a_SMemFree(buf, g_world_node_tag_142c3f418, -2);
        }
    } else {
        world_raw_list_clear_141b3e160(self->raw_list, 0u);
    }
    if (self->link.prev != 0u) {
        u64 next_tagged = self->link.next;
        u64* slot_ptr = nullptr;
        if ((next_tagged & 1u) == 0u && next_tagged != 0u) {
            u64 prev_addr = self->link.prev;
            i32 rel_off = static_cast<i32>(reinterpret_cast<u64>(&self->link) - *reinterpret_cast<u64*>(prev_addr + 8));
            slot_ptr = reinterpret_cast<u64*>(next_tagged + rel_off);
        } else {
            slot_ptr = reinterpret_cast<u64*>(next_tagged & ~1ULL);
        }
        *slot_ptr = self->link.prev;
        *reinterpret_cast<u64*>(self->link.prev + 8) = self->link.next;
        self->link.prev = 0u;
        self->link.next = 0u;
    }
    world_node_base_dtor_141b05840(self);
}

// 0x141B28C80 (real 0x141B29880, 254B)
void world_bound_update_141B28C80(WorldBoundNode* node, const WorldBox3f* box) {
    node->cur_box = node->prev_box;
    node->next_box = *box;
    if (node->next_box.min_x < node->next_box.max_x &&
        node->next_box.min_y < node->next_box.max_y &&
        node->next_box.min_z < node->next_box.max_z) {
        WorldBox3f merged;
        merged.min_x = node->cur_box.min_x < node->next_box.min_x ? node->cur_box.min_x : node->next_box.min_x;
        merged.min_y = node->cur_box.min_y < node->next_box.min_y ? node->cur_box.min_y : node->next_box.min_y;
        merged.min_z = node->cur_box.min_z < node->next_box.min_z ? node->cur_box.min_z : node->next_box.min_z;
        merged.max_x = node->next_box.max_x > node->cur_box.max_x ? node->next_box.max_x : node->cur_box.max_x;
        merged.max_y = node->next_box.max_y > node->cur_box.max_y ? node->next_box.max_y : node->cur_box.max_y;
        merged.max_z = node->next_box.max_z > node->cur_box.max_z ? node->next_box.max_z : node->cur_box.max_z;
        node->cur_box = merged;
    }
    world_bound_notify_141a92530(node->parent, &node->cur_box);
}

// 0x141B637C0 (real 0x141B643C0, 227B)
void world_big_rebuild_141B637C0(WorldBigObj* obj) {
    world_big_sub_a_141b74880(&obj->node_sub);
    world_big_sub_b_141b77d40(reinterpret_cast<u8*>(obj) + 0xF90);
    world_big_sub_c_141b80930(&obj->node_main);
    world_big_step1_141b63550(obj);
    world_big_step2_141b649f0(obj);
    u8 flag = static_cast<u8>((obj->flags_lo >> 8) & 0xFFu);
    if ((flag & 0x04u) != 0u) {
        world_big_opt4_141b60450(&obj->node_a);
        flag = static_cast<u8>((obj->flags_lo >> 8) & 0xFFu);
    }
    if ((flag & 0x20u) != 0u) {
        world_big_opt20_141b84740(&obj->node_b);
        flag = static_cast<u8>((obj->flags_lo >> 8) & 0xFFu);
    }
    if ((flag & 0x08u) != 0u) {
        world_big_opt8_141b83cc0(&obj->node_b);
    }
    world_big_step3_141b66260(obj);
    world_big_step4_141b664b0(obj);
    world_big_step5_141b663f0(obj);
    void* arg = world_big_query_141b714f0(&obj->node_main);
    world_big_apply_141b65ef0(obj, arg);
    world_big_post1_141b651f0(obj);
    world_big_post2_141b654c0(obj);
    world_big_post3_141b65b40(obj);
    world_big_finish_141b66140(obj);
}

// 0x141B674E0 (real 0x141B680E0, 201B)
void world_big_update_all_141B674E0(WorldBigObj* obj) {
    obj->node_main.vtbl->update(&obj->node_main);
    obj->node_sub.vtbl->update(&obj->node_sub);
    for (int i = 0; i < 2; ++i) {
        auto* n = reinterpret_cast<WorldGroupNode*>(reinterpret_cast<u8*>(obj) + 0xC28 + i * 0x368);
        n->vtbl->update(n);
    }
    for (int i = 0; i < 32; ++i) {
        auto* n = reinterpret_cast<WorldGroupNode*>(reinterpret_cast<u8*>(obj) + 0x12F8 + i * 0x738);
        n->vtbl->update(n);
    }
    obj->node_a.vtbl->update(&obj->node_a);
    obj->node_b.vtbl->update(&obj->node_b);
    obj->node_c.vtbl->update(&obj->node_c);
}

// 0x141AE4B40 (real 0x141AE5740, 191B)
void world_submit_pair_141AE4B40(WorldSubmitOwner* owner, void* a, void* b) {
    u32 val = 0u;
    std::memcpy(&val, owner->cfg_a + 0x14C8, sizeof(val));
    world_scene_submit_a_1414fcbe0(owner->target, a, owner->cfg_a + 0x8D0, owner->cfg_b + 0x360, 1u, 1u);
    world_scene_submit_b_1414fcfe0(owner->target, a, owner->cfg_a + 0x8D0, owner->cfg_b + 0x360, owner->cfg_b + 0x2B0, val);
    world_scene_finish_141505090(a, 1u, 0u, nullptr);
    world_submit_tail_141b14640(a, b, &owner->extra);
}

// 0x141AB4300 (real 0x141AB4F00, 184B)
i32 world_portal_test_list_141AB4300(WorldPortalList* list, void* a, void* b, void* c) {
    u64 cur = list->head_tagged;
    if ((cur & 1u) != 0u || cur == 0u) {
        return 1;
    }
    while ((cur & 1u) == 0u && cur != 0u) {
        auto* node = reinterpret_cast<WorldPortalNode*>(cur);
        u64 next = *reinterpret_cast<const u64*>(cur + list->link_off + 8);
        if ((node->flags & 0x8090u) == 0u && world_portal_hit_a_141a92410(node, a, b) != 0) {
            if ((node->flags & 0x40u) == 0u || world_portal_hit_b_141b2a7d0(node, a, b, c) == 0) {
                return 0;
            }
        }
        cur = next;
    }
    return 1;
}

// 0x141B1D4F0 (real 0x141B1E0F0, 183B)
void world_particle_flush_141B1D4F0(WorldParticleBuf* obj) {
    u8* item = world_particle_alloc_141a7a8d0(obj);
    obj->item = item;
    u8* begin = static_cast<u8*>(obj->data);
    u8* end = begin + obj->count * 12;
    world_particle_copy_141b1c460(begin, end, obj->count, 0u);
    i32 count32 = static_cast<i32>(obj->count);
    std::memcpy(obj->item + 0x40, &count32, sizeof(count32));
    std::memcpy(obj->item + 0x38, &obj->data, sizeof(obj->data));
    float scale = obj->scale;
    if (scale == 0.0f) {
        u8* owner = static_cast<u8*>(obj->owner);
        u8* cfg = *reinterpret_cast<u8**>(owner + 0x2E8);
        std::memcpy(&scale, cfg + 0x0C, sizeof(scale));
    }
    std::memcpy(obj->item + 0x44, &scale, sizeof(scale));
    world_particle_commit_141a7a7c0(obj->item);
}

// 0x141B29EB0 (real 0x141B2AAB0, 175B)
i32 world_ref_test_all_141B29EB0(WorldRefArray* arr, void* a, void* b, void* c) {
    for (u16 i = 0; i < arr->count; ++i) {
        WorldPortalNode* node = world_ref_lookup_141b3d6e0(arr->mgr, arr->ids[i]);
        if (node != nullptr && world_portal_hit_a_141a92410(node, a, b) != 0) {
            if ((node->flags & 0x40u) == 0u || world_portal_hit_b_141b2a7d0(node, a, b, c) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

// 0x141B66200 (real 0x141B66E00, 154B)
void world_big_draw_step_141B66200(WorldBigObj* obj) {
    if ((obj->flags_lo & 0x40u) != 0u) {
        u32* flag_ptr = reinterpret_cast<u32*>(obj->meta->info->base + 0x103F0);
        if (*flag_ptr != 0u) {
            world_big_refresh_sub_141b818a0(reinterpret_cast<u8*>(obj) + 0x12F8, flag_ptr);
        }
    }
    if (obj->draw_count > 0u) {
        if ((obj->flags_lo & 0x40u) != 0u) {
            u32 draw_id = world_big_get_draw_id_141b63130(obj);
            if (draw_id != 0u) {
                world_gx_bind_1414bd2d0(obj->gx_handle, draw_id);
                world_big_clear_draw_141b63350(obj);
                world_gx_flush_1414bd550(obj->gx_handle);
            }
        }
    } else {
        world_big_step1_141b63550(obj);
    }
    world_big_step2_141b649f0(obj);
}

// 0x141B2CD50 (real 0x141B2D950, 152B)
void world_particulate_vtx_rebuild_141B2CD50(WorldVtxObj* obj) {
    w97m_buf_rel_1403e2200(&obj->vb);
    obj->zero_val = 0u;
    void* vb = Weather_CreateVertexBuffer_1403E2D70(0u, 0u, 0x14u, obj->count * 3u, "ParticulatePacket_VTX");
    obj->vb = vb;
    void* locked = g_world_gx_dev_142cb30c0->vtbl->lock_vb(g_world_gx_dev_142cb30c0, vb);
    for (u32 i = 0; i < obj->count; ++i) {
        world_vtx_fill_141b318e0(locked, i);
    }
    g_world_gx_dev_142cb30c0->vtbl->unlock_vb(g_world_gx_dev_142cb30c0, obj->vb, 0u);
}

// 0x141B6E0C0 (real 0x141B6ECC0, 150B)
void world_slot_array_reset_141B6E0C0(WorldSlotArray* arr) {
    arr->flag0 = 0u;
    world_slot_a_141b6eec0(arr->slot20, 0u);
    arr->flag40 = 0u;
    world_slot_b_141b6f250(arr->slot60, 0u);
    world_slot_c_141b67480(arr->slot80, 0u);
    world_slot_c_141b67480(arr->slotA0, 0u);
    world_slot_c_141b67480(arr->slotC0, 0u);
    arr->flagE0 = 0u;
    world_slot_tail_141b6eff0(arr->slot100, 0u);
    for (int i = 0; i < 3; ++i) {
        arr->triad[i][0] = 0u;
    }
    world_slot_final_141b6e810(arr->slot180);
}

// 0x14228A650 (real 0x14228B250, 301B)
bool world_shmem_fetch_14228A650(WorldShmemObj* obj, u32 block_id) {
    std::uint64_t size = 0u;
    i32 err = ShmemReadFrameSize(obj->handle, block_id, 0u, &size);
    if (err != 0) {
        TactLogBuf log{};
        w57b_LogBegin(&log, "failed to fetch process block size from shmem: %s", 0x115);
        tact_log_str_1403ddda0(&log, ShmemErrStr(err));
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return false;
    }
    ByteVec_Resize_1403EFEE0(&obj->data, static_cast<i32>(size));
    err = ShmemReadFrameSize(obj->handle, block_id, reinterpret_cast<u64>(obj->data.data), &size);
    if (err != 0) {
        TactLogBuf log{};
        w57b_LogBegin(&log, "failed to fetch process block data from shmem: %s", 0x120);
        tact_log_str_1403ddda0(&log, ShmemErrStr(err));
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return false;
    }
    return true;
}
