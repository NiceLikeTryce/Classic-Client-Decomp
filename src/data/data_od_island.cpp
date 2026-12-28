// Tier 1 data module: /Od /Ob1 /Os /Oi /Gy /GS- easy-mode DB2 & container island.
// Verified 100.000% masked byte-exact (12 functions, +1,922B, zero matched overlaps).
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstdint>
#include <cstring>
#include <new>

namespace wow { struct OdPlacementTag {}; }
void* operator new(size_t sz, wow::OdPlacementTag, void* ptr) noexcept;

namespace wow {

struct OdEmptyTag {};

struct OdVecRaw {
    void* data;
    u64   size;
    u64   cap : 63;
    u64   is_owned : 1;

    OdVecRaw() noexcept : data(nullptr), size(0), is_owned(0), cap(0) {}
};

template <size_t N>
struct OdRawElem {
    u8 bytes[N];
};

struct OdFlagSlot4 {
    u32 val;
    u8  used;
    u8  pad[3];
};

struct OdSmallVecBase {
    u64 slots[5];
};

extern "C" {
    u64   od_distance_a(const void* a, const void* b) noexcept;                          // 0x140295200
    void* od_reserve_a(void* vec, u64 count) noexcept;                                   // 0x140857F80
    void  od_copy_a(const void* a, const void* b, void* dst, OdEmptyTag tag) noexcept;   // 0x1402956B0

    u64   od_distance_b(const void* a, const void* b) noexcept;                          // 0x14023A270
    void* od_reserve_b(void* vec, u64 count) noexcept;                                   // 0x1409C10C0
    void* od_reserve_d(void* vec, u64 count) noexcept;                                   // 0x1402993F0
    void  od_set_data_b(void* vec, void* ptr) noexcept;                                  // 0x14125D8A0
    void  od_copy_b(const void* a, const void* b, void* dst, OdEmptyTag tag) noexcept;   // 0x140229380

    u64   od_distance_c(const void* a, const void* b) noexcept;                          // 0x140224480
    void* od_reserve_c(void* vec, u64 count) noexcept;                                   // 0x14086C6B0
    void  od_copy_c(const void* a, const void* b, void* dst, OdEmptyTag tag) noexcept;   // 0x1402178D0

    void* od_smem_alloc(u64 sz, u32 tag, const char* file, u32 hash, int line, u32 flags) noexcept; // 0x14020BCA0
    void* od_lookup_885b80(void* mgr, u32 id, u32 flag, u32* out) noexcept;              // 0x140885B80
    void  od_addref_71e9c0(void* obj) noexcept;                                          // 0x14071E9C0
    void  od_addref_7e5860(void* obj) noexcept;                                          // 0x1407E5860
    void  od_init_427050(void* obj) noexcept;                                            // 0x140427050
}

struct OdHolder20 {
    void* a;
    void* b;
    u8    pad10[0x10];
    u8    sub20[1];
    __forceinline OdHolder20() noexcept : a(nullptr), b(nullptr) {
        od_init_427050(sub20);
    }
};

struct OdHolderOuter {
    OdHolder20* p;
    __forceinline OdHolderOuter(OdHolder20* self) noexcept : p(self) {
        p->a = nullptr;
        p->b = nullptr;
        od_init_427050(self->sub20);
    }
};

struct OdHandleBoxA {
    void* ptr;
    __forceinline explicit OdHandleBoxA(void* p) noexcept : ptr(p) {
        if (ptr) od_addref_71e9c0(ptr);
    }
};

struct OdHandleBoxB {
    void* ptr;
    __forceinline explicit OdHandleBoxB(void* p) noexcept : ptr(p) {
        if (ptr) od_addref_7e5860(ptr);
    }
};

// Verified 100.000% mm=0 (/Od /Ob1 /Os /Oi /Gy /GS- /std:c++17, zero matched overlaps):
extern "C" {

// 1. 0x1411F9618 (264B) — Blz::Vector<T>::assign (element type A)
void od_vec_assign_a_1411F9618(OdVecRaw* self, const void* first, const void* last, OdEmptyTag tag) noexcept {
    u64 n = od_distance_a(first, last);
    if (n > self->cap || !self->is_owned) {
        void* p = od_reserve_a(self, n);
        self->data = p;
        self->is_owned = 0;
        self->cap = n;
    }
    OdEmptyTag t = tag;
    od_copy_a(first, last, self->data, t);
    self->size = n;
}

// 2. 0x1411F9720 (235B) — Blz::Vector<T>::assign (element type B)
void od_vec_assign_b_1411F9720(OdVecRaw* self, const void* first, const void* last, OdEmptyTag tag) noexcept {
    u64 n = od_distance_b(first, last);
    if (n > self->cap || !self->is_owned) {
        void* p = od_reserve_b(self, n);
        od_set_data_b(self, p);
        self->cap = n;
    }
    OdEmptyTag t = tag;
    od_copy_b(first, last, self->data, t);
    self->size = n;
}

// 3. 0x1411F980C (264B) — Blz::Vector<T>::assign (element type D)
void od_vec_assign_d_1411F980C(OdVecRaw* self, const void* first, const void* last, OdEmptyTag tag) noexcept {
    u64 n = od_distance_b(first, last);
    if (n > self->cap || !self->is_owned) {
        void* p = od_reserve_d(self, n);
        self->data = p;
        self->is_owned = 0;
        self->cap = n;
    }
    OdEmptyTag t = tag;
    od_copy_b(first, last, self->data, t);
    self->size = n;
}

// 4. 0x1411F9914 (135B) — uninitialized_default_construct (8-byte elements)
void od_uninit_def_8_1411F9914(OdRawElem<8>* first, OdRawElem<8>* last) noexcept {
    for (; first != last; ++first) {
        new (OdPlacementTag{}, first) OdRawElem<8>();
    }
}

// 5. 0x1411F999C (135B) — uninitialized_default_construct (12-byte elements)
void od_uninit_def_12_1411F999C(OdRawElem<12>* first, OdRawElem<12>* last) noexcept {
    for (; first != last; ++first) {
        new (OdPlacementTag{}, first) OdRawElem<12>();
    }
}

// 6. 0x1411F9A24 (235B) — Blz::Vector<T>::assign (element type C)
void od_vec_assign_c_1411F9A24(OdVecRaw* self, const void* first, const void* last, OdEmptyTag tag) noexcept {
    u64 n = od_distance_c(first, last);
    if (n > self->cap || !self->is_owned) {
        void* p = od_reserve_c(self, n);
        od_set_data_b(self, p);
        self->cap = n;
    }
    OdEmptyTag t = tag;
    od_copy_c(first, last, self->data, t);
    self->size = n;
}

// 7. 0x141202EB0 (122B) — optional u32 slot placement-emplace
OdFlagSlot4* od_flag_slot_emplace_u32_141202EB0(OdFlagSlot4* self, const u32* val) noexcept {
    self->used = 1;
    new (OdPlacementTag{}, &self->val) u32(*val);
    return self;
}

// 8. 0x14120334C (71B) — holder default constructor
OdHolder20* od_holder_ctor_14120334C(OdHolder20* self) noexcept {
    OdHolderOuter h(self);
    return self;
}

// 9. 0x141205CB4 (162B) — inline-or-heap storage allocator
void* od_small_buf_alloc_141205CB4(OdSmallVecBase* self, u64 bytes, u64 align, u8 allow_inline) noexcept {
    void* ptr;
    if (allow_inline && bytes <= 0x28 && align <= 8) {
        ptr = self;
    } else {
        ptr = od_smem_alloc(bytes, 0x0B, nullptr, 0, -6, 0);
    }
    void* base = ptr;
    if (base != self) {
        self->slots[0] = reinterpret_cast<u64>(base) | 1ULL;
    }
    return base;
}

// 10. 0x141246EE4 (103B) — handle lookup + AddRef (type B)
OdHandleBoxB* od_handle_lookup_addref_b_141246EE4(void* mgr, OdHandleBoxB* out, u32 id) noexcept {
    u32 tmp;
    void* obj = od_lookup_885b80(mgr, id, 0, &tmp);
    new (out) OdHandleBoxB(obj);
    return out;
}

// 11. 0x141246F4C (103B) — handle lookup + AddRef (type A)
OdHandleBoxA* od_handle_lookup_addref_141246F4C(void* mgr, OdHandleBoxA* out, u32 id) noexcept {
    u32 tmp;
    void* obj = od_lookup_885b80(mgr, id, 0, &tmp);
    new (out) OdHandleBoxA(obj);
    return out;
}

// 12. 0x14125D83C (93B) — Blz::Vector<T> default constructor
void od_vec_default_ctor_14125D83C(OdVecRaw* self) noexcept {
    self->data = nullptr;
    self->size = 0;
    self->cap = 0;
    self->is_owned = 0;
}

} // extern "C"

} // namespace wow
