#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct CoreStaticHolder {
    void* vtbl;
    u8 body[0x28];
    u8 active;
};

struct CoreStaticDtorEntry {
    void* vtbl;
    u8 payload[0x28];
};

struct CoreObserverNode {
    CoreObserverNode* prev;
    CoreObserverNode* next;
    u8 key[0x20];
    void (*callback)(void*, void*, void*, i32);
    void* userCtx;
};

struct CoreObserverOwner {
    u8 pad00[0x38];
    void* selfMem;
    u8 pad40[0x40];
    void* notifyBase;
    u8 pad88[0x08];
    CoreObserverNode listHead;
    u8 extraSub[0x18];
};

struct CoreLinkPair {
    void* obj;
    u64 backLink;
};

struct CoreLinkOwner {
    void* vtbl;
    u8 pad08[0x08];
    CoreLinkPair link;
    u8 pad20[0x08];
    u8 extra[0x10];
};

struct CoreDualChild {
    u8 pad00[0x18];
    void* childA;
    void* childB;
};

struct CoreNodePair {
    u8 pad00[0x08];
    void* prev;
    void* next;
    u8 pad18[0x10];
    void* resA;
    u8 pad30[0x08];
    void* resB;
};

struct CoreNodeOwner {
    CoreNodePair* node;
};

struct CoreArrayView {
    u8* data;
    i64 count;
    i64 capacity;
};

struct CorePairCopy {
    u8 first[0x20];
    CoreArrayView second;
};

struct CoreVtblCtorBase {
    void* vtbl;
    u8 pad08[0x10];
    u32 flags;
};

struct CoreCopyExcBase {
    void* vtbl;
    u8 msg[0x10];
};

struct CoreChainedDtor {
    void* vtbl;
    u8 pad08[0x30];
    u8 inner[0x20];
};

struct CoreSizedObj {
    void* vtbl;
    u8 pad08[0xF8];
    u8 tail[0x20];
};

extern "C" {
void core_free_sized(void* ptr, u32 size); // 0x14020A260
void core_heap_free_tagged(void* ptr, const void* tag, i32 mode, i32 flag); // 0x14020B190
void core_exc_copy_msg(const void* src, void* dst); // 0x140500544
void core_exc_dtor_01(CoreStaticDtorEntry* self); // 0x1406DD570
void core_exc_clear_01(void* body); // 0x1406E7850
void core_exc_fin_01(void* body); // 0x1406F2FF0
void core_exc_dtor_02(CoreStaticDtorEntry* self); // 0x1406DC910
void core_exc_clear_02(void* body); // 0x1406E76D0
void core_exc_fin_02(void* body); // 0x1406F5F40
void core_exc_dtor_03(CoreStaticDtorEntry* self); // 0x1406DC4F0
void core_exc_clear_03(void* body); // 0x1406E7CD0
void core_exc_fin_03(void* body); // 0x1406F91E0
void core_exc_dtor_04(CoreStaticDtorEntry* self); // 0x1406DCB20
void core_exc_clear_04(void* body); // 0x1406E7B50
void core_exc_fin_04(void* body); // 0x1406FA9D0
void core_exc_dtor_05(void* self); // 0x1406DDDA0
void core_exc_clear_05(void* body); // 0x1406E79D0
void core_exc_fin_05(void* body); // 0x1406EF1A0
void core_exc_dtor_06(void* self); // 0x1406DD360
void core_exc_clear_06(void* body); // 0x1406E7C10
void core_exc_fin_06(void* body); // 0x1406FEBA0

void core_obs_clear_a(void* list); // 0x1406E85F0
void core_obs_clear_b(void* sub); // 0x1406E8F90
void core_obs_clear_a2(void* list); // 0x1406E86A0
void core_obs_clear_b2(void* sub); // 0x1406E9040

void core_link_detach_a(void* self, i32 flag); // 0x14026D360
void core_link_release_1(void* sub); // 0x141644FC0
void core_link_release_2(void* sub); // 0x1418F96D0
void core_link_clear_b(void* sub); // 0x140270180

void core_pool_free_a(void* pool, void* item); // 0x1404B0B10
void core_pool_free_b(void* pool, void* item); // 0x1404B0B70

void core_pair_clear_1(CorePairCopy* self); // 0x140453980
void core_pair_copy_1(CorePairCopy* dst, const CorePairCopy* src); // 0x1404537A0
void core_pair_clear_2(CorePairCopy* self); // 0x1404539F0
void core_pair_copy_2(CorePairCopy* dst, const CorePairCopy* src); // 0x140453890
void core_pair_copy_tail(CoreArrayView* dst, const CoreArrayView* src); // 0x140453660

void core_ctor_init_a(void* sub); // 0x140BDBDF0
void core_ctor_init_b(void* sub); // 0x140C4E0A0
void core_ctor_init_c(void* sub); // 0x140BDC420

void core_chain_dtor_a(void* sub); // 0x1423C7190
void core_chain_dtor_b(void* sub); // 0x1423C56F0
void core_chain_dtor_c(void* self); // 0x1414AB7B0

void core_sized_dtor_a1(void* sub); // 0x1405A9F40
void core_sized_dtor_a2(void* sub); // 0x1405A9C30
void core_sized_dtor_b(void* sub); // 0x1420F95B0

extern u8 g_core_sflag_01; // 0x142B8DFF0
extern CoreStaticDtorEntry g_core_sobj_01; // 0x142B8DFC0
extern u8 g_core_sbody_01[]; // 0x142B8DFC8
extern u8 g_core_svtbl_01[]; // 0x1426F0A20
extern void* g_core_sfn_01; // 0x1406F2C20

extern u8 g_core_sflag_02; // 0x142B8E0E0
extern CoreStaticDtorEntry g_core_sobj_02; // 0x142B8E0B0
extern u8 g_core_sbody_02[]; // 0x142B8E0B8
extern u8 g_core_svtbl_02[]; // 0x1426F0CF0
extern void* g_core_sfn_02; // 0x1406F5B40

extern u8 g_core_sflag_03; // 0x142B8E1E8
extern CoreStaticDtorEntry g_core_sobj_03; // 0x142B8E1B8
extern u8 g_core_sbody_03[]; // 0x142B8E1C0
extern u8 g_core_svtbl_03[]; // 0x1426F0F80
extern void* g_core_sfn_03; // 0x1406F8E70

extern u8 g_core_sflag_04; // 0x142B8E220
extern CoreStaticDtorEntry g_core_sobj_04; // 0x142B8E1F0
extern u8 g_core_sbody_04[]; // 0x142B8E1F8
extern u8 g_core_svtbl_04[]; // 0x1426F0FC8
extern void* g_core_sfn_04; // 0x1406FA050

extern u8 g_core_hvtbl_01[]; // 0x1426F0780
extern void* g_core_hfn_01; // 0x1406EED50
extern u8 g_core_hvtbl_02[]; // 0x1426F1158
extern void* g_core_hfn_02; // 0x1406FE800

extern u8 g_core_cvt_a1[]; // 0x1427898A8
extern u8 g_core_cvt_a2[]; // 0x142787728
extern u8 g_core_cvt_a3[]; // 0x1427876E8
extern u8 g_core_cvt_a4[]; // 0x14278A060

extern u8 g_core_exc_base_vtbl[]; // 0x1426D1F58
extern u8 g_core_exc_vtbl_1[]; // 0x1426D3950
extern u8 g_core_exc_vtbl_2[]; // 0x1426D3968
extern u8 g_core_exc_vtbl_3[]; // 0x1426D3980
extern u8 g_core_exc_vtbl_4[]; // 0x1426D39B0

extern void* g_core_sent_1; // 0x14329A798
extern void* g_core_sent_2; // 0x14329A840
extern void* g_core_sent_3; // 0x14329A838
extern void* g_core_sent_4; // 0x14329A7D8

extern u8 g_core_link_vtbl_1[]; // 0x1427FB850
extern u8 g_core_link_vtbl_2[]; // 0x14281D0C0
extern void* g_core_pool_mgr; // 0x142CB2950
extern u8 g_core_pair_tag[]; // 0x142BEA428
extern u8 g_core_chain_vtbl[]; // 0x1427D5FE0
extern u8 g_core_sized_vtbl_1[]; // 0x1426E88D0
extern u8 g_core_sized_vtbl_2[]; // 0x142779D98
}

using ClearFn = void(*)(void*);

// W6F018 (428B) - Static global holder destructors
void core_static_dtor_01() { // 0x1425ADB10 (107B)
    g_core_sobj_01.vtbl = g_core_svtbl_01;
    if (g_core_sflag_01) {
        core_exc_dtor_01(&g_core_sobj_01);
        ClearFn fn = *reinterpret_cast<ClearFn*>(g_core_sobj_01.vtbl);
        if (fn == reinterpret_cast<ClearFn>(&g_core_sfn_01)) core_exc_clear_01(g_core_sbody_01);
        else fn(&g_core_sobj_01);
        g_core_sflag_01 = 0;
    }
    core_exc_fin_01(g_core_sbody_01);
}

void core_static_dtor_02() { // 0x1425ADC60 (107B)
    g_core_sobj_02.vtbl = g_core_svtbl_02;
    if (g_core_sflag_02) {
        core_exc_dtor_02(&g_core_sobj_02);
        ClearFn fn = *reinterpret_cast<ClearFn*>(g_core_sobj_02.vtbl);
        if (fn == reinterpret_cast<ClearFn>(&g_core_sfn_02)) core_exc_clear_02(g_core_sbody_02);
        else fn(&g_core_sobj_02);
        g_core_sflag_02 = 0;
    }
    core_exc_fin_02(g_core_sbody_02);
}

void core_static_dtor_03() { // 0x1425ADE10 (107B)
    g_core_sobj_03.vtbl = g_core_svtbl_03;
    if (g_core_sflag_03) {
        core_exc_dtor_03(&g_core_sobj_03);
        ClearFn fn = *reinterpret_cast<ClearFn*>(g_core_sobj_03.vtbl);
        if (fn == reinterpret_cast<ClearFn>(&g_core_sfn_03)) core_exc_clear_03(g_core_sbody_03);
        else fn(&g_core_sobj_03);
        g_core_sflag_03 = 0;
    }
    core_exc_fin_03(g_core_sbody_03);
}

void core_static_dtor_04() { // 0x1425ADE80 (107B)
    g_core_sobj_04.vtbl = g_core_svtbl_04;
    if (g_core_sflag_04) {
        core_exc_dtor_04(&g_core_sobj_04);
        ClearFn fn = *reinterpret_cast<ClearFn*>(g_core_sobj_04.vtbl);
        if (fn == reinterpret_cast<ClearFn>(&g_core_sfn_04)) core_exc_clear_04(g_core_sbody_04);
        else fn(&g_core_sobj_04);
        g_core_sflag_04 = 0;
    }
    core_exc_fin_04(g_core_sbody_04);
}

// W6F024 core (196B) - Scoped holder destructors
void core_holder_dtor_01(CoreStaticHolder* self) { // 0x1406EF130 (98B)
    self->vtbl = g_core_hvtbl_01;
    if (self->active) {
        core_exc_dtor_05(self);
        ClearFn fn = *reinterpret_cast<ClearFn*>(self->vtbl);
        if (fn == reinterpret_cast<ClearFn>(&g_core_hfn_01)) core_exc_clear_05(self->body);
        else fn(self);
        self->active = 0;
    }
    core_exc_fin_05(self->body);
}

void core_holder_dtor_02(CoreStaticHolder* self) { // 0x1406FEB30 (98B)
    self->vtbl = g_core_hvtbl_02;
    if (self->active) {
        core_exc_dtor_06(self);
        ClearFn fn = *reinterpret_cast<ClearFn*>(self->vtbl);
        if (fn == reinterpret_cast<ClearFn>(&g_core_hfn_02)) core_exc_clear_06(self->body);
        else fn(self);
        self->active = 0;
    }
    core_exc_fin_06(self->body);
}

// W6F031 core (176B) - Vtable handler constructors
CoreVtblCtorBase* core_ctor_v1(CoreVtblCtorBase* self) { // 0x140A81BF0 (44B)
    self->vtbl = g_core_cvt_a1;
    self->flags = 0;
    core_ctor_init_a(reinterpret_cast<u8*>(self) + 0x20);
    return self;
}

CoreVtblCtorBase* core_ctor_v2(CoreVtblCtorBase* self) { // 0x140A828F0 (44B)
    self->vtbl = g_core_cvt_a2;
    self->flags = 0;
    core_ctor_init_b(reinterpret_cast<u8*>(self) + 0x30);
    return self;
}

CoreVtblCtorBase* core_ctor_v3(CoreVtblCtorBase* self) { // 0x140A829E0 (44B)
    self->vtbl = g_core_cvt_a3;
    self->flags = 0;
    core_ctor_init_b(reinterpret_cast<u8*>(self) + 0x30);
    return self;
}

CoreVtblCtorBase* core_ctor_v4(CoreVtblCtorBase* self) { // 0x140A9A6F0 (44B)
    self->vtbl = g_core_cvt_a4;
    self->flags = 0;
    core_ctor_init_c(reinterpret_cast<u8*>(self) + 0x38);
    return self;
}

// W6F040 core (240B) - Exception copy constructors
CoreCopyExcBase* core_copy_exc_1(CoreCopyExcBase* dst, const CoreCopyExcBase* src) { // 0x1404FCB98 (60B)
    dst->vtbl = g_core_exc_base_vtbl;
    std::memset(dst->msg, 0, sizeof(dst->msg));
    core_exc_copy_msg(src->msg, dst->msg);
    dst->vtbl = g_core_exc_vtbl_1;
    return dst;
}

CoreCopyExcBase* core_copy_exc_2(CoreCopyExcBase* dst, const CoreCopyExcBase* src) { // 0x1404FCC1C (60B)
    dst->vtbl = g_core_exc_base_vtbl;
    std::memset(dst->msg, 0, sizeof(dst->msg));
    core_exc_copy_msg(src->msg, dst->msg);
    dst->vtbl = g_core_exc_vtbl_2;
    return dst;
}

CoreCopyExcBase* core_copy_exc_3(CoreCopyExcBase* dst, const CoreCopyExcBase* src) { // 0x1404FCD24 (60B)
    dst->vtbl = g_core_exc_base_vtbl;
    std::memset(dst->msg, 0, sizeof(dst->msg));
    core_exc_copy_msg(src->msg, dst->msg);
    dst->vtbl = g_core_exc_vtbl_3;
    return dst;
}

CoreCopyExcBase* core_copy_exc_4(CoreCopyExcBase* dst, const CoreCopyExcBase* src) { // 0x1404FCDA8 (60B)
    dst->vtbl = g_core_exc_base_vtbl;
    std::memset(dst->msg, 0, sizeof(dst->msg));
    core_exc_copy_msg(src->msg, dst->msg);
    dst->vtbl = g_core_exc_vtbl_4;
    return dst;
}

// W6F055 (272B) - Sentinel-guarded dual-child scalar deletors
using ScalarDelFn = void(*)(void*, i32);
static void delete_dual_children(CoreDualChild* self, void* sentinel) {
    if (self == sentinel) return;
    if (self->childA) {
        (*reinterpret_cast<ScalarDelFn*>(*reinterpret_cast<void**>(self->childA)))(self->childA, 1);
    }
    if (self->childB) {
        (*reinterpret_cast<ScalarDelFn*>(*reinterpret_cast<void**>(self->childB)))(self->childB, 1);
    }
}

void core_dual_child_dtor_1(CoreDualChild* self) { delete_dual_children(self, g_core_sent_1); } // 0x141E2BFC0 (68B)
void core_dual_child_dtor_2(CoreDualChild* self) { delete_dual_children(self, g_core_sent_2); } // 0x141E2CA20 (68B)
void core_dual_child_dtor_3(CoreDualChild* self) { delete_dual_children(self, g_core_sent_3); } // 0x141E2CB60 (68B)
void core_dual_child_dtor_4(CoreDualChild* self) { delete_dual_children(self, g_core_sent_4); } // 0x141E2CBF0 (68B)

// W6F056 (267B) - Observer list teardown and free
void core_observer_owner_dtor_1(CoreObserverOwner* self) { // 0x1406DB0F0 (132B)
    CoreObserverNode* head = &self->listHead;
    for (CoreObserverNode* it = head->next; it != head; it = it->next) {
        if (it->callback) it->callback(&self->notifyBase, it->key, it->userCtx, 4);
    }
    core_obs_clear_a(head);
    core_obs_clear_b(self->extraSub);
    core_obs_clear_a(head);
    core_free_sized(self->selfMem, 0x145);
}

void core_observer_owner_dtor_2(CoreObserverOwner* self) { // 0x1406DB180 (135B)
    CoreObserverNode* head = &self->listHead;
    for (CoreObserverNode* it = head->next; it != head; it = it->next) {
        if (it->callback) it->callback(&self->notifyBase, it->key, it->userCtx, 4);
    }
    core_obs_clear_a2(head);
    core_obs_clear_b2(self->extraSub);
    core_obs_clear_a2(head);
    core_free_sized(self->selfMem, 0x145);
}

// W6F064 (246B) - Intrusive link owner destructors
static void unlink_owner_pair(CoreLinkOwner* self) {
    void* obj = self->link.obj;
    if (!obj) return;
    u64 back = self->link.backLink;
    void** slot;
    if ((back & 1u) == 0 && back != 0) {
        i32 delta = static_cast<i32>(reinterpret_cast<std::uintptr_t>(&self->link)) -
                    *reinterpret_cast<i32*>(static_cast<u8*>(obj) + 8);
        slot = reinterpret_cast<void**>(static_cast<std::uintptr_t>(back) + delta);
    } else {
        slot = reinterpret_cast<void**>(back & ~1ULL);
    }
    *slot = obj;
    static_cast<u64*>(obj)[1] = self->link.backLink;
    self->link.obj = nullptr;
    self->link.backLink = 0;
}

void core_link_owner_dtor_1(CoreLinkOwner* self) { // 0x141645270 (123B)
    self->vtbl = g_core_link_vtbl_1;
    core_link_detach_a(self, 1);
    core_link_release_1(self->extra);
    core_link_clear_b(&self->vtbl + 1);
    unlink_owner_pair(self);
}

void core_link_owner_dtor_2(CoreLinkOwner* self) { // 0x1418F97C0 (123B)
    self->vtbl = g_core_link_vtbl_2;
    core_link_detach_a(self, 1);
    core_link_release_2(self->extra);
    core_link_clear_b(&self->vtbl + 1);
    unlink_owner_pair(self);
}

// W6F065 core (123B) - Pooled node release destructor
void core_node_owner_dtor(CoreNodeOwner* self) { // 0x140406870 (123B)
    CoreNodePair* n = self->node;
    if (n->resA) core_pool_free_a(g_core_pool_mgr, n->resA);
    if (n->resB) core_pool_free_b(g_core_pool_mgr, n->resB);
    CoreNodePair* cur = self->node;
    if (!cur) return;
    if (cur->prev) {
        *static_cast<void**>(cur->next) = cur->prev;
        static_cast<void**>(cur->prev)[1] = cur->next;
    }
    cur->next = nullptr;
    cur->prev = nullptr;
    core_free_sized(cur, 0x48);
}

// W6F066 (242B) - Pair copy assignment helpers
CorePairCopy* core_pair_assign_1(CorePairCopy* dst, const CorePairCopy* src) { // 0x14044BD80 (121B)
    if (dst != src) {
        core_pair_clear_1(dst);
        core_pair_copy_1(dst, src);
    }
    if (&dst->second != &src->second) {
        if (dst->second.capacity >= 0) {
            core_heap_free_tagged(dst->second.data, g_core_pair_tag, -6, 0);
            dst->second.data = nullptr;
        }
        core_pair_copy_tail(&dst->second, &src->second);
    }
    return dst;
}

CorePairCopy* core_pair_assign_2(CorePairCopy* dst, const CorePairCopy* src) { // 0x14044BE80 (121B)
    if (dst != src) {
        core_pair_clear_2(dst);
        core_pair_copy_2(dst, src);
    }
    if (&dst->second != &src->second) {
        if (dst->second.capacity >= 0) {
            core_heap_free_tagged(dst->second.data, g_core_pair_tag, -6, 0);
            dst->second.data = nullptr;
        }
        core_pair_copy_tail(&dst->second, &src->second);
    }
    return dst;
}

// W6F068 core (59B) - Chained destructor
void core_chain_dtor_01(CoreChainedDtor* self) { // 0x1414AB960 (59B)
    self->vtbl = g_core_chain_vtbl;
    u8* sub = self->pad08 + 0x20;
    core_chain_dtor_a(sub);
    core_chain_dtor_b(sub);
    core_chain_dtor_c(self);
}

// W6F073 core (153B) - Scalar deleting destructors
CoreSizedObj* core_sized_dtor_1(CoreSizedObj* self, u32 flags) { // 0x1405AA720 (78B)
    self->vtbl = g_core_sized_vtbl_1;
    core_sized_dtor_a1(self->tail);
    core_sized_dtor_a2(&self->vtbl + 1);
    if (flags & 1u) core_free_sized(self, 0x120);
    return self;
}

CoreSizedObj* core_sized_dtor_2(CoreSizedObj* self, u32 flags) { // 0x14099C540 (75B)
    self->vtbl = g_core_sized_vtbl_2;
    u8* bytes = reinterpret_cast<u8*>(self);
    core_sized_dtor_b(bytes + 0x30);
    core_sized_dtor_b(bytes + 0x10);
    if (flags & 1u) core_free_sized(self, 0x50);
    return self;
}
