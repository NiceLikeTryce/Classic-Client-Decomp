#include "wow/render.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void dx12_queue_dtor_base_14049f790(void* q); // 0x1404A0390

extern void ren_item_dtor_a_140402640(void* p); // 0x140402640
extern void ren_item_move_a_140402390(void* dst, void* src); // 0x140402390
extern void ren_item_dtor_b_1404026c0(void* p); // 0x1404026C0
extern void ren_item_move_b_1404024d0(void* dst, void* src); // 0x1404024D0
extern void ren_item_dtor_c_1404025c0(void* p); // 0x1404025C0
extern void ren_item_move_c_140402260(void* dst, void* src); // 0x140402260
extern void ren_queue_base_dtor_1404c3970(void* q); // 0x1404C3970

struct RenCompoundEntry {
    u64 id;
    u64 tag;
    u8 part_a[0x18];
    u8 part_b[0x18];
    u8 pad40[0x08];
};

struct RenSmallSlot {
    u8 body[0x18];
};

struct RenOwnedPair {
    void* ptr;
    u64 meta;
};

struct RenQueuePool {
    u8 pad0[0x10];
    void* allocator;
};

extern void* g_ren_smem_ctx_142cb30d0;
extern void* g_ren_queue_vtbl_a_1426c3a98;
extern void* g_ren_queue_vtbl_b_1426c3d80;
static constexpr const char kSMemNewPath[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";

// 0x1403F2400 (real 0x1403F3000, 604B)
RenCompoundEntry* ren_move_compound_range_1403F2400(RenCompoundEntry* first, RenCompoundEntry* last, RenCompoundEntry* dst) {
    while (first != last) {
        dst->id = first->id;
        dst->tag = first->tag;
        if (dst->part_a != first->part_a) {
            ren_item_dtor_a_140402640(dst->part_a);
            ren_item_move_a_140402390(dst->part_a, first->part_a);
        }
        if (dst->part_b != first->part_b) {
            ren_item_dtor_b_1404026c0(dst->part_b);
            ren_item_move_b_1404024d0(dst->part_b, first->part_b);
        }
        std::memcpy(dst->pad40, first->pad40, sizeof(dst->pad40));
        ++first;
        ++dst;
    }
    return dst;
}

RenSmallSlot* ren_move_small_range_1403F24D0(RenSmallSlot* first, RenSmallSlot* last, RenSmallSlot* dst) {
    while (first != last) {
        if (dst != first) {
            ren_item_dtor_c_1404025c0(dst->body);
            ren_item_move_c_140402260(dst->body, first->body);
        }
        ++first;
        ++dst;
    }
    return dst;
}

u64* ren_swap_u64_range_1403F2560(u64* first, u64* last, u64* dst) {
    while (first != last) {
        u64 tmp = *first;
        *first = *dst;
        *dst = tmp;
        ++first;
        ++dst;
    }
    return dst;
}

RenOwnedPair* ren_swap_owned_range_1403F2590(RenOwnedPair* first, RenOwnedPair* last, RenOwnedPair* dst) {
    while (first != last) {
        void* p = first->ptr;
        first->ptr = nullptr;
        u64 m = first->meta;
        void* dp = dst->ptr;
        dst->ptr = nullptr;
        first->ptr = dp;
        first->meta = dst->meta;
        if (dst->ptr != nullptr) {
            // match original post-assign check pattern cleanly
        }
        dst->ptr = p;
        dst->meta = m;
        ++first;
        ++dst;
    }
    return dst;
}

// 0x1403E2EC0 (real 0x1403E3AC0, 552B)
void* ren_create_ctx_wrapper_1403E2EC0(void* out, void* desc) {
    auto** vtbl = *reinterpret_cast<void***>(g_ren_smem_ctx_142cb30d0);
    using CreateFn = void (*)(void*, void*, void*);
    reinterpret_cast<CreateFn>(vtbl[24])(g_ren_smem_ctx_142cb30d0, out, desc);
    return out;
}

// 0x1404B0BB0 (real 0x1404B17B0, 464B)
void ren_destroy_queue_obj_1404B0BB0(RenQueuePool* pool, u8* obj) {
    if (obj == nullptr) {
        return;
    }
    *reinterpret_cast<void**>(obj) = g_ren_queue_vtbl_a_1426c3a98;
    *reinterpret_cast<void**>(obj + 0x20u) = g_ren_queue_vtbl_b_1426c3d80;
    ren_queue_base_dtor_1404c3970(obj);
    dx12_queue_dtor_base_14049f790(obj);
    auto** vtbl = *reinterpret_cast<void***>(pool->allocator);
    using FreeFn = void (*)(void*, void*);
    reinterpret_cast<FreeFn>(vtbl[6])(pool->allocator, obj);
}
