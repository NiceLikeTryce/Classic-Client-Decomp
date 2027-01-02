#include "wow/animation.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct AnimVec2Quad {
    u64 lo;
    u64 hi;
};

struct AnimQuadVec {
    AnimVec2Quad* data;
    std::size_t size;
    std::size_t cap_tag;
};

struct AnimFlaggedObj {
    u8 pad00[0x38];
    const AnimVec2Quad* guid_ptr;
    u8 pad40[0x18];
    u32 flags;
    u8 pad5C[0x3C];
    u32 active_flag;
};

struct AnimEvPacket {
    u8 pad00[0x20];
    AnimVec2Quad guid;
    u8 pad30[0x80];
    void* heap_ptr;
    u8 padB8[0x08];
    i64 cap_tag;
    u8 padC8[0x30];
    u32 mask_a;
    u32 mask_b;
    u8 pad100[0x08];
    u32 param;
    u32 pad10C;
    float weight;
    u8 pad114[0x0C];
};

struct AnimListNode {
    AnimListNode* prev;
    u64 next_tagged;
    u32 state;
    u32 pad14;
    u8 pad18[0x08];
    u64 key;
};

struct AnimListOwner {
    u8 pad00[0x158];
    u64 head_tagged;
};

struct AnimPoolMeta {
    u8 pad00[0x08];
    i32 header_off;
    u32 pad0C;
    volatile i64 count;
    u8 pad18[0x10];
    u32 pool_id;
};

struct AnimVec3 {
    float x;
    float y;
    float z;
};

struct AnimFrameBasis {
    AnimVec3 fwd;
    float pad0C;
    AnimVec3 side;
    float pad1C;
    AnimVec3 ref;
};

struct AnimHitObj {
    void* vtbl;
    u8 pad08[0x18];
    AnimHitObj* next;
    AnimHitObj* prev;
    u8 pad30[0x390];
    AnimListNode link;
    u8 pad3D8[0x10];
    u8 buf_a[8];
    u8 buf_b[0x20];
    u8 tail[0x10];
};

struct AnimHitObjAlt {
    void* vtbl;
    u8 pad08[0x18];
    AnimHitObjAlt* next;
    AnimHitObjAlt* prev;
    u8 pad30[0x390];
    u8 buf_0[8];
    u8 buf_a[8];
    u8 buf_b[0x20];
    u8 tail[0x10];
};

extern i32 os_utf8_to_wide_140205b50(wchar_t* dst, i32 dstLen, const char* src, i32 maxLen, void* a, void* b); // 0x140205B50
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w97y_ev_post_1402bcd10(void* pkt); // 0x1402BD910
extern void w97m_buf_rel_1403e2200(void* buf); // 0x1403E2E00
extern void anim_hit_buf_dtor_1403e5700(void* buf); // 0x1403E5700
extern void anim_hit_base_dtor_14116ade0(void* self); // 0x14116ADE0
extern void pool_free_slot_1411f7040(std::uint32_t pool_id, std::uint32_t idx); // 0x1411F7C40
extern void anim_hit_tail_dtor_1414f1860(void* tail); // 0x1414F1860

extern void anim_vec3_norm_14114acb0(AnimVec3* v); // 0x14114ACB0
extern void anim_ev_dispatch_1411a5bb0(AnimFlaggedObj* obj, u32 code); // 0x1411A5BB0
extern u32 anim_ev_get_param_1411a8e10(AnimFlaggedObj* obj); // 0x1411A8E10
extern void anim_pkt_init_a_1424c3d60(AnimEvPacket* pkt); // 0x1424C3D60
extern void anim_pkt_init_b_1424c3020(AnimEvPacket* pkt); // 0x1424C3020
extern void anim_pkt_init_c_1424c2ef0(AnimEvPacket* pkt); // 0x1424C2EF0
extern void anim_ev_fill_142528280(AnimFlaggedObj* obj, u32 code, u32 zero, u8 has_active, const AnimVec2Quad* guid); // 0x142528280

extern const char g_anim_vec_tag_142c27828[]; // 0x142C27828
extern const char g_anim_pkt_tag_142be7998[]; // 0x142BE7998
extern u32 g_anim_ev_flags_a_142973e33; // 0x142973E33
extern u32 g_anim_ev_flags_b_142973e2f; // 0x142973E2F
extern AnimPoolMeta* g_anim_pool_meta_142f42b70; // 0x142F42B70
extern void* g_anim_hit_vtbl_a_1427b9ff0; // 0x1427B9FF0
extern void* g_anim_hit_vtbl_b_1427babf0; // 0x1427BABF0
extern void* (*g_win_get_cur_proc_1425d1040)(); // 0x1425D1040
extern i32 (*g_win_get_proc_times_1425d1508)(void*, void*, void*, void*, void*); // 0x1425D1508
extern i64 (*g_win_msgbox_w_1425d0ff8)(const wchar_t*, u32, u32, const void*, u32, u32, const void*); // 0x1425D0FF8

static bool anim_send_ev_common(
    AnimFlaggedObj* obj,
    u8 enabled,
    u32 code,
    float weight,
    void (*init_fn)(AnimEvPacket*),
    u8 flag_byte,
    u8 mask) {
    AnimEvPacket pkt{};
    init_fn(&pkt);
    bool ok = false;
    if (enabled != 0u && ((obj->flags >> 30) & 1u) == 0u) {
        AnimVec2Quad guid = *obj->guid_ptr;
        u8 active = ((flag_byte & mask) != 0u && obj->active_flag != 0u) ? 1u : 0u;
        anim_ev_fill_142528280(obj, code, 0u, active, &guid);
        pkt.mask_a &= 0x3FFFFFFFu;
        pkt.mask_b &= 0x7F40u;
        pkt.param = anim_ev_get_param_1411a8e10(obj);
        pkt.weight = weight;
        if (((obj->flags >> 30) & 1u) == 0u) {
            w97y_ev_post_1402bcd10(&pkt);
            anim_ev_dispatch_1411a5bb0(obj, code);
        }
        ok = true;
    }
    if (pkt.cap_tag >= 0) {
        w57a_SMemFree(pkt.heap_ptr, g_anim_pkt_tag_142be7998, -6);
    }
    return ok;
}

// 0x1411BFA60 (real 0x1411C0660, 398B)
void anim_quad_vec_push_1411BFA60(AnimQuadVec* vec, const AnimVec2Quad* item) {
    constexpr std::size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    AnimVec2Quad* base = vec->data;
    std::size_t idx = static_cast<std::size_t>(item - base);
    std::size_t cap = vec->cap_tag & kCapMask;
    if (vec->size == cap && cap + 1u > cap) {
        std::size_t half = (vec->cap_tag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        std::size_t grow = (cap + half >= cap + 1u) ? half : 1u;
        std::size_t new_cap = cap + grow;
        vec->cap_tag = (vec->cap_tag & ~kCapMask) | (new_cap & kCapMask);
        u32 hash = 0x811C9DC5u;
        for (const char* p = g_anim_vec_tag_142c27828; *p != '\0'; ++p) {
            hash = (hash ^ static_cast<u8>(*p)) * 0x1000193u;
        }
        auto* next = static_cast<AnimVec2Quad*>(
            w57a_AllocTagged(new_cap * sizeof(AnimVec2Quad), 0xBu, g_anim_vec_tag_142c27828, hash, -6, 0u));
        for (std::size_t i = 0; i < vec->size; ++i) {
            next[i] = vec->data[i];
        }
        if (static_cast<i64>(vec->cap_tag) >= 0) {
            w57a_SMemFree(vec->data, g_anim_vec_tag_142c27828, -6);
        }
        vec->data = next;
        vec->cap_tag &= kCapMask;
        base = next;
    }
    base[vec->size] = (idx < vec->size) ? base[idx] : *item;
    ++vec->size;
}

// 0x1411BB2D0 (real 0x1411BBED0, 287B)
bool anim_ev_send_a_1411BB2D0(AnimFlaggedObj* obj, u8 enabled, u32 code, float weight) {
    return anim_send_ev_common(obj, enabled, code, weight, anim_pkt_init_a_1424c3d60, static_cast<u8>(g_anim_ev_flags_a_142973e33), 0x20u);
}

// 0x1411BB1B0 (real 0x1411BBDB0, 287B)
bool anim_ev_send_b_1411BB1B0(AnimFlaggedObj* obj, u8 enabled, u32 code, float weight) {
    return anim_send_ev_common(obj, enabled, code, weight, anim_pkt_init_b_1424c3020, static_cast<u8>(g_anim_ev_flags_b_142973e2f), 0x10u);
}

// 0x1411BB090 (real 0x1411BBC90, 287B)
bool anim_ev_send_c_1411BB090(AnimFlaggedObj* obj, u8 enabled, u32 code, float weight) {
    return anim_send_ev_common(obj, enabled, code, weight, anim_pkt_init_c_1424c2ef0, static_cast<u8>(g_anim_ev_flags_b_142973e2f), 0x40u);
}

// 0x14117CD80 (real 0x14117D980, 285B)
void anim_list_remove_key_14117CD80(AnimListOwner* owner, u64 key) {
    u64 cur = owner->head_tagged;
    if ((cur & 1u) != 0u || cur == 0u) {
        return;
    }
    while ((cur & 1u) == 0u && cur != 0u) {
        auto* node = reinterpret_cast<AnimListNode*>(cur);
        u64 next_tagged = node->next_tagged;
        if (node->state == 0u && node->key == key) {
            if (node->prev != nullptr) {
                u64* back_slot = nullptr;
                if ((next_tagged & 1u) == 0u && next_tagged != 0u) {
                    i32 off = static_cast<i32>(reinterpret_cast<u64>(node) - node->prev->next_tagged);
                    back_slot = reinterpret_cast<u64*>(next_tagged + off);
                } else {
                    back_slot = reinterpret_cast<u64*>(next_tagged & ~1ULL);
                }
                *back_slot = reinterpret_cast<u64>(node->prev);
                node->prev->next_tagged = node->next_tagged;
                node->prev = nullptr;
                node->next_tagged = 0u;
            }
            AnimPoolMeta* meta = g_anim_pool_meta_142f42b70;
            u32 idx = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(node) + meta->header_off - 4);
            _InterlockedExchangeAdd64(&meta->count, -1);
            pool_free_slot_1411f7040(meta->pool_id, idx);
        }
        cur = next_tagged;
    }
}

// 0x14114E4B0 (real 0x14114F0B0, 255B)
void anim_frame_build_basis_14114E4B0(const AnimVec3* up, AnimFrameBasis* basis) {
    basis->side.x = basis->fwd.y * up->z - basis->fwd.z * up->y;
    basis->side.y = basis->fwd.z * up->x - basis->fwd.x * up->z;
    basis->side.z = basis->fwd.x * up->y - basis->fwd.y * up->x;
    anim_vec3_norm_14114acb0(&basis->side);
    basis->fwd.x = basis->side.z * up->y - basis->side.y * up->z;
    basis->fwd.y = basis->side.x * up->z - basis->side.z * up->x;
    basis->fwd.z = basis->side.y * up->x - basis->side.x * up->y;
    basis->ref = *up;
}

// 0x14116D280 (real 0x14116DE80, 177B)
void anim_hit_obj_dtor_14116D280(AnimHitObj* self) {
    self->vtbl = &g_anim_hit_vtbl_a_1427b9ff0;
    anim_hit_buf_dtor_1403e5700(self->buf_b);
    w97m_buf_rel_1403e2200(self->buf_b + 0x18);
    w97m_buf_rel_1403e2200(self->buf_b + 0x10);
    anim_hit_tail_dtor_1414f1860(self->tail);
    if (self->next != nullptr) {
        self->next->prev = self->prev;
    }
    if (self->prev != nullptr) {
        self->prev->next = self->next;
    }
    self->next = nullptr;
    self->prev = nullptr;
    if (self->link.prev != nullptr) {
        self->link.prev->next_tagged = self->link.next_tagged;
        reinterpret_cast<AnimListNode*>(self->link.prev)->state = 0u;
    }
    self->link.prev = nullptr;
    self->link.next_tagged = 0u;
    anim_hit_base_dtor_14116ade0(self);
}

// 0x1411C9D60 (real 0x1411CA960, 159B)
i64 anim_msgbox_utf8_1411C9D60(const char* text, u32 a, u32 b, u32 mode, u32 extra) {
    if (text == nullptr || a == 0u || mode < 1u || mode > 5u) {
        return -1;
    }
    wchar_t wide[0x104]{};
    os_utf8_to_wide_140205b50(wide, 0x104, text, 0x7FFFFFFF, nullptr, nullptr);
    return g_win_msgbox_w_1425d0ff8(wide, a, b, nullptr, mode, extra, nullptr);
}

// 0x14118C7F0 (real 0x14118D3F0, 157B)
AnimHitObjAlt* anim_hit_obj_alt_dtor_14118C7F0(AnimHitObjAlt* self, u32 flags) {
    self->vtbl = &g_anim_hit_vtbl_b_1427babf0;
    anim_hit_buf_dtor_1403e5700(self->buf_0);
    w97m_buf_rel_1403e2200(self->buf_b);
    w97m_buf_rel_1403e2200(self->buf_a);
    anim_hit_tail_dtor_1414f1860(self->tail);
    if (self->next != nullptr) {
        self->next->prev = self->prev;
    }
    if (self->prev != nullptr) {
        self->prev->next = self->next;
    }
    self->next = nullptr;
    self->prev = nullptr;
    anim_hit_base_dtor_14116ade0(self);
    if ((flags & 1u) != 0u) {
        blz_free_sized_14020a260(self, 0x400u);
    }
    return self;
}

// 0x1411CC740 (real 0x1411CD340, 156B)
void anim_get_proc_cpu_ms_1411CC740(i64* out_user_ms, i64* out_kernel_ms) {
    u64 creation = 0u;
    u64 exit_t = 0u;
    u64 kernel = 0u;
    u64 user = 0u;
    void* proc = g_win_get_cur_proc_1425d1040();
    g_win_get_proc_times_1425d1508(proc, &creation, &exit_t, &kernel, &user);
    if (out_user_ms != nullptr) {
        *out_user_ms = static_cast<i64>(user) / 10000;
    }
    if (out_kernel_ms != nullptr) {
        *out_kernel_ms = static_cast<i64>(kernel) / 10000;
    }
}
