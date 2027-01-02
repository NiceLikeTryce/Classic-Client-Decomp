#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct CoreTlsSlotNode {
    u64 key;
    CoreTlsSlotNode* next;
    u8 pad10[0x11C];
    u32 val;
};

struct CoreTreeNode {
    CoreTreeNode* left;
    CoreTreeNode* parent;
    CoreTreeNode* right;
};

struct CoreTreeOwner {
    void* vtbl;
    CoreTreeNode* head;
    u64 count;
    u8 pad18[8];
    u8 sub[8];
};

struct CoreClockState {
    i32 mode;
    u8 pad04[0x0C];
    double scale;
    double accum;
    u8 lock[8];
};

extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void core_rb_erase_all_1402ca350(void* tree, void* hdr, void* root); // 0x1402CA350
extern void core_sub_dtor_1402ca950(void* sub); // 0x1402CA950
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60

extern CoreClockState* core_clock_get_1411ceb40(); // 0x1411CEB40

extern u8 g_core_tls_locks_142c8f290[4][0x28]; // 0x142C8F290
extern CoreTlsSlotNode* g_core_tls_buckets_142c8f330[4]; // 0x142C8F330
extern void (*g_win_enter_cs_1425d1120)(void*); // 0x1425D1120
extern void (*g_win_leave_cs_1425d1128)(void*); // 0x1425D1128
extern void* g_core_tree_vtbl_a_1425f4c30; // 0x1425F4C30
extern void* g_core_tree_vtbl_b_1425f4bd0; // 0x1425F4BD0
extern void* g_core_tree_res_a_142cad978; // 0x142CAD978
extern void* g_core_tree_res_b_142cad980; // 0x142CAD980
extern void (*g_win_close_res_1425d10d0)(void*); // 0x1425D10D0
extern void (*g_win_qpc_1425d17d8)(u64*); // 0x1425D17D8
extern u32 (*g_win_tick_count_1425d1148)(); // 0x1425D1148

// 0x14020E770 (real 0x14020F370, 178B)
u32 core_tls_slot_add_14020E770(u64 key, i32 delta) {
    if (key == 0u) {
        return 0u;
    }
    std::size_t bucket = static_cast<std::size_t>(key & 3u);
    void* lock = g_core_tls_locks_142c8f290[bucket];
    g_win_enter_cs_1425d1120(lock);
    for (CoreTlsSlotNode* cur = g_core_tls_buckets_142c8f330[bucket]; cur != nullptr; cur = cur->next) {
        if (cur->key == key) {
            u32 old_v = cur->val;
            cur->val = old_v + static_cast<u32>(delta);
            g_win_leave_cs_1425d1128(lock);
            return old_v;
        }
    }
    g_win_leave_cs_1425d1128(lock);
    return 0u;
}

// 0x1402C9EF0 (real 0x1402CAAF0, 164B)
void core_tree_owner_dtor_1402C9EF0(CoreTreeOwner* self) {
    self->vtbl = &g_core_tree_vtbl_a_1425f4c30;
    CoreTreeNode* head = self->head;
    core_rb_erase_all_1402ca350(&self->head, &self->head, head->parent);
    head->parent = head;
    head->left = head;
    head->right = head;
    self->count = 0u;
    core_sub_dtor_1402ca950(self->sub);
    core_rb_erase_all_1402ca350(&self->head, &self->head, self->head->parent);
    blz_free_sized_14020a260(self->head, 0x378u);
    self->vtbl = &g_core_tree_vtbl_b_1425f4bd0;
    g_win_close_res_1425d10d0(g_core_tree_res_a_142cad978);
    g_win_close_res_1425d10d0(g_core_tree_res_b_142cad980);
}

// 0x1411CE590 (real 0x1411CF190, 176B)
void core_clock_set_scale_1411CE590(float new_scale_f) {
    CoreClockState* st = core_clock_get_1411ceb40();
    u64 now = 0u;
    if (st->mode == 2) {
        g_win_qpc_1425d17d8(&now);
    } else {
        now = g_win_tick_count_1425d1148();
    }
    double old_scale = st->scale;
    double new_scale = static_cast<double>(new_scale_f);
    double elapsed = static_cast<double>(static_cast<std::int64_t>(now)) * old_scale;
    double new_accum = elapsed + st->accum - elapsed * new_scale;
    dx12_desc_lock_1404e1320(st->lock);
    st->accum = new_accum;
    st->scale = old_scale * new_scale;
    dx12_desc_unlock_1404e1360(st->lock);
}
