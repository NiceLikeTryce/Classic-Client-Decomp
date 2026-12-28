// Tier 1 data module: /Od /Ob1 /Os /Oi /Gy /GS- easy-mode DB2 & container island.
// Verified 100.000% masked byte-exact (53 functions, +5,487B, zero matched overlaps).
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstdint>
#include <cstring>
#include <new>

namespace wow { struct OdPlacementTag {}; }
void* operator new(size_t sz, wow::OdPlacementTag, void* ptr) noexcept;

namespace wow {

using i64 = int64_t;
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

    // Wave 2-3 external helpers
    void  od_sub8_init_12029f0(void* p) noexcept;                                        // 0x1412029F0
    void  od_sub28_init_1202a54(void* p) noexcept;                                       // 0x141202A54
    void  od_sub8_reserve_1238fa0(void* p, i32 n) noexcept;                              // 0x141238FA0
    void  od_holder_fini_1241070(void* p) noexcept;                                      // 0x141241070
    void  od_vec12_destroy_125ea7c(void* v, void* a, void* b) noexcept;                  // 0x14125EA7C
    void  od_vec12_grow_125edf8(void* v, u64 n) noexcept;                                // 0x14125EDF8
    u32   od_get_id_12453f0(const void* arg) noexcept;                                   // 0x1412453F0
    u8*   od_alloc_entry_1249ee8(void* mgr, u32 id, u32 a, u32 b) noexcept;              // 0x141249EE8
    u8*   od_alloc_entry_1249ffc(void* mgr, u32 id, u32 a, u32 b) noexcept;              // 0x141249FFC
    void  od_copy_50f070(void* dst, const void* src) noexcept;                           // 0x14050F070
    u8*   od_get_holder_228f80(void* holder) noexcept;                                   // 0x140228F80
    void  od_call_1869340(u32 a, void* b, void* c) noexcept;                             // 0x141869340
    void  od_copy_1202fa8(void* dst, const void* src) noexcept;                          // 0x141202FA8
    void  od_call_1283d70(void* a, void* b, u32 c) noexcept;                             // 0x141283D70
    void  od_call_1918a10(u32 a, u32 b, void* c) noexcept;                               // 0x141918A10
    void  od_call_124120c(u32* out, void* a, i64 b, u32 c) noexcept;                     // 0x14124120C
    void  od_call_1243928(void* target, u32 id) noexcept;                                // 0x141243928
    void  od_call_12595ec(u32 a, void* b) noexcept;                                      // 0x1412595EC
    void  od_call_12ec7c0(void* a, const void* b) noexcept;                              // 0x1412EC7C0
    void  od_call_1255f70(void* a, const void* b) noexcept;                              // 0x141255F70
    void  od_query_10cfd90(u32 id, u8* out, u32 a, u32 b) noexcept;                      // 0x1410CFD90
    void  od_call_1659e80(u8 flag) noexcept;                                             // 0x141659E80

    // Wave 4 external helpers
    void  od_msg_a_a995a0(void* msg, const void* arg) noexcept;                          // 0x140A995A0
    void  od_msg_b_a9b7d0(void* msg, const void* arg) noexcept;                          // 0x140A9B7D0
    void  od_msg_c_a9c6c0(void* msg, const void* arg) noexcept;                          // 0x140A9C6C0
    void  od_msg_d_a98f20(void* msg) noexcept;                                           // 0x140A98F20
    void  od_msg_send_2bd910(void* msg) noexcept;                                        // 0x1402BD910
    void  od_call_249a150(u8 a) noexcept;                                                // 0x14249A150
    void  od_call_249a160(u8 b) noexcept;                                                // 0x14249A160
    void** od_alloc_slot_124cdd0(void* node, i32 idx) noexcept;                          // 0x14124CDD0
    void  od_call_1250360(void* ctx) noexcept;                                           // 0x141250360
    void  od_msg_e_24c5190(void* msg, u32 id) noexcept;                                  // 0x1424C5190
    void* od_copy_1203d70(void* dst, void* src) noexcept;                                // 0x141203D70
    void* od_get_1245990(void* out) noexcept;                                            // 0x141245990
    u8    od_eq_b8e950(const void* a, const void* b) noexcept;                           // 0x140B8E950
    void  od_call_2525250() noexcept;                                                    // 0x142525250
    void  od_log_6d3440(const char* s) noexcept;                                         // 0x1406D3440
    void  od_call_1405e00(void* self, u32 flag) noexcept;                                // 0x141405E00
    void  od_call_10c9fa0(u32 a, u32 b) noexcept;                                        // 0x1410C9FA0
    void  od_call_1255518(void* p) noexcept;                                             // 0x141255518
    void  od_call_165a490() noexcept;                                                    // 0x14165A490
    void  od_call_165bed0() noexcept;                                                    // 0x14165BED0
    void  od_call_1806000() noexcept;                                                    // 0x141806000
    u32   od_get_2a7af0() noexcept;                                                      // 0x1402A7AF0
    void* od_lookup_1485370(void* p, u32 id, const char* f, i32 line) noexcept;          // 0x141485370
    void  od_call_1333f00(void* obj, u32 id) noexcept;                                   // 0x141333F00
    void* od_get_2db5c0(void* self) noexcept;                                            // 0x1402DB5C0
    void  od_call_13e2b70(void* mgr, u32 a, u32 b) noexcept;                             // 0x1413E2B70
    void  od_call_1239890(void* self) noexcept;                                          // 0x141239890
    void* od_get_12446c0(void* p) noexcept;                                              // 0x1412446C0
    void  od_call_1259790(void* p) noexcept;                                             // 0x141259790
    void  od_call_5e7170(void* p, u32 a, u32 b) noexcept;                                // 0x1405E7170
    void* od_get_1ff190(void* p) noexcept;                                               // 0x1401FF190
    void  od_call_15f36c0(void* p, u32 v) noexcept;                                      // 0x1415F36C0
    void  od_call_124e41c(void* self) noexcept;                                          // 0x14124E41C
    u8    od_check_124a170(void* self) noexcept;                                         // 0x14124A170
    void  od_call_1916e50() noexcept;                                                    // 0x141916E50
    void* od_get_1245d30(void* out) noexcept;                                            // 0x141245D30
    u8    od_check_1204a60(void* p) noexcept;                                            // 0x141204A60
    void  od_call_109bac0() noexcept;                                                    // 0x14109BAC0
    void  od_call_1846080() noexcept;                                                    // 0x141846080
    void  od_call_184ad00(u8 flag) noexcept;                                             // 0x14184AD00
    void  od_call_14813b0(void* cb, u32 flag) noexcept;                                  // 0x1414813B0

    extern const char k_od_str_c7dc_t[];
    extern const char k_od_str_c7dc_f[];
    extern const char k_od_str_406e0_t[];
    extern const char k_od_str_406e0_f[];
    extern const char k_od_file_3b17c[];
    extern void* g_od_fn_250414;
    extern u8 g_od_cb_24866c[];

    extern void* g_od_stream_vtbl_a;
    extern void* g_od_stream_vtbl_b;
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

struct OdStreamBase {
    void* vtbl;
    u8    sub8[0x20];
    u8    sub28[0x18];
    u32   f40;
    u32   pad44;
    i32   f48;
    u32   f4c;
    __forceinline void init_common() noexcept {
        od_sub8_init_12029f0(sub8);
        u8* p = sub28;
        od_sub28_init_1202a54(p);
        *reinterpret_cast<u32*>(p + 0x18) = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x20) = 0;
        u8* s8 = sub8;
        od_sub8_reserve_1238fa0(s8, 0x10);
        f48 = -1;
        f4c = 0x80000000u;
    }
};
struct OdStreamPair8 { void* a; void* b; };
struct OdStreamHolder { u8 pad[8]; OdStreamPair8 p8; };
struct OdInlineTagBuf {
    u32 tag; u32 pad04;
    union { struct { u64 ptr; u64 tagged; }; u8 inline_buf[16]; };
};
struct OdObjBase1F8 { u8 pad[0x1F8]; void init() noexcept; };
struct OdObj1F8 { OdObjBase1F8 base; u8 flag; };
struct OdElem12 { u8 b[12]; };
struct OdVec12 { OdElem12* data; u64 size; };
struct OdCopyRec20 { u32 f0; u16 f4; u16 pad6; u32 f8; u32 padc; u8 sub10[1]; };
struct OdHashNode;
struct OdHashIter { OdHashNode* node; OdHashNode** bkt; OdHashNode** end; };
struct OdHashMap { u64 num_buckets; OdHashNode** buckets; __forceinline OdHashNode** end_bkt() noexcept { return buckets + num_buckets; } };
struct OdMsg9 { u32 id; u32 val; u8 flag; };
struct OdWrap10 { u8 pad[0x10]; u8 inner[0x40]; };
struct OdInlineTagHdr {
    u32 tag; u32 pad;
    union { struct { u64 ptr; u64 tagged; }; u8 buf[16]; };
};
struct OdRec16 { u32 f0; u8 f4; u8 pad[3]; u32 f8; u32 fc; };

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

// === Wave 2-3 (21 additional exact mm=0 = +1,979B!) ===
// 13. 0x1411F8D28 (59B)
OdWrap10* od_wrap10_ctor_1411F8D28(OdWrap10* self) noexcept {
    std::memset(self->inner, 0, sizeof(self->inner));
    od_holder_ctor_14120334C(reinterpret_cast<OdHolder20*>(self->inner));
    return self;
}
// 14. 0x141202930 (44B)
OdObj1F8* od_obj1f8_ctor_141202930(OdObj1F8* self) noexcept {
    self->base.init();
    self->flag = 0;
    return self;
}
// 15. 0x141202AB0 (152B)
OdStreamBase* od_stream_ctor_a_141202AB0(OdStreamBase* self) noexcept {
    self->vtbl = &g_od_stream_vtbl_a;
    self->init_common();
    return self;
}
// 16. 0x141202B48 (152B)
OdStreamBase* od_stream_ctor_b_141202B48(OdStreamBase* self) noexcept {
    self->vtbl = &g_od_stream_vtbl_b;
    self->init_common();
    return self;
}
// 17. 0x141202BE0 (68B)
OdStreamHolder* od_stream_holder_ctor_141202BE0(OdStreamHolder* self) noexcept {
    OdStreamPair8* p = &self->p8;
    p->a = nullptr;
    p->b = nullptr;
    od_holder_fini_1241070(self);
    return self;
}
// 18. 0x141202C24 (95B)
OdInlineTagBuf* od_inline_tag_buf_ctor_141202C24(OdInlineTagBuf* self, const u32* tag) noexcept {
    od_init_427050(self->inline_buf);
    self->tag = *tag;
    self->ptr = reinterpret_cast<u64>(self->inline_buf);
    self->tagged = reinterpret_cast<u64>(self->inline_buf) | 1ULL;
    return self;
}
// 19. 0x141203720 (108B)
OdCopyRec20* od_rec20_copy_141203720(OdCopyRec20* self, const OdCopyRec20* o) noexcept {
    self->f0 = o->f0;
    self->f4 = o->f4;
    self->f8 = o->f8;
    u8* dst = self->sub10;
    od_copy_1202fa8(dst, o->sub10);
    return self;
}
// 20. 0x1412037D0 (55B)
OdRec16* od_rec16_ctor_1412037D0(OdRec16* self) noexcept {
    self->f0 = 0; self->f4 = 0; self->f8 = 0; self->fc = 0; return self;
}
// 21. 0x141238128 (74B)
void od_deref_call_id_141238128(u8* self, const u32* id_ptr) noexcept {
    void** slot = reinterpret_cast<void**>(self + 8);
    u32 id = *id_ptr;
    void* target = *reinterpret_cast<void**>(*slot);
    od_call_1243928(target, id);
}
// 22. 0x14123A0EC (93B)
void od_dispatch_signed_14123A0EC(u8* ctx) noexcept {
    i64 v = static_cast<i64>(*reinterpret_cast<i32*>(od_get_holder_228f80(ctx + 0x20) + 0x10));
    u8* p = od_get_holder_228f80(ctx + 0x20);
    u32 tmp = 0;
    od_call_124120c(&tmp, p, v, 0);
}
// 23. 0x14123AB1C (105B)
void od_dispatch_0_4_8_14123AB1C(u8* ctx) noexcept {
    od_call_1918a10(
        *reinterpret_cast<u32*>(od_get_holder_228f80(ctx + 0x20)),
        *reinterpret_cast<u32*>(od_get_holder_228f80(ctx + 0x20) + 4),
        od_get_holder_228f80(ctx + 0x20) + 8);
}
// 24. 0x141241070 (57B)
void od_inline_tag_init_141241070(OdInlineTagHdr* self) noexcept {
    self->tag = 0;
    self->ptr = reinterpret_cast<u64>(self->buf);
    self->tagged = reinterpret_cast<u64>(self->buf) | 1ULL;
}
// 25. 0x14124CB40 (118B)
void* od_create_entry_a_14124CB40(void* mgr, const void* src, u32 a, u32 b) noexcept {
    u32 id = od_get_id_12453f0(src);
    u8* entry = od_alloc_entry_1249ee8(mgr, id, a, b);
    *reinterpret_cast<u32*>(entry + 0x28) = id;
    u8* dst = entry + 0x2C;
    od_copy_50f070(dst, src);
    return entry;
}
// 26. 0x14124CBB8 (118B)
void* od_create_entry_b_14124CBB8(void* mgr, const void* src, u32 a, u32 b) noexcept {
    u32 id = od_get_id_12453f0(src);
    u8* entry = od_alloc_entry_1249ffc(mgr, id, a, b);
    *reinterpret_cast<u32*>(entry + 0x28) = id;
    u8* dst = entry + 0x2C;
    od_copy_50f070(dst, src);
    return entry;
}
// 27. 0x14124F010 (110B)
void od_dispatch_408_14124F010(u8* ctx) noexcept {
    od_call_1869340(
        *reinterpret_cast<u32*>(od_get_holder_228f80(ctx + 0x20)),
        od_get_holder_228f80(ctx + 0x20) + 4,
        od_get_holder_228f80(ctx + 0x20) + 0x408);
}
// 28. 0x14124F89C (67B)
void od_call_msg9_14124F89C(u8* ctx) noexcept {
    struct Pair { u32 val; u8 pad[0x1C]; u8 flag; } p;
    p.flag = (*reinterpret_cast<OdMsg9**>(ctx + 0x20))->flag;
    p.val = (*reinterpret_cast<OdMsg9**>(ctx + 0x20))->val;
    od_call_12595ec((*reinterpret_cast<OdMsg9**>(ctx + 0x20))->id, &p);
}
// 29. 0x14124FF10 (58B)
void od_query_and_notify_14124FF10(u8* ctx) noexcept {
    u32 id = **reinterpret_cast<u32**>(ctx + 0x20);
    u8 out;
    od_query_10cfd90(id, &out, 0, 0);
    od_call_1659e80(out);
}
// 30. 0x14125013C (106B)
void od_dispatch_10_20_14125013C(u8* ctx) noexcept {
    od_call_1283d70(
        od_get_holder_228f80(ctx + 0x20),
        od_get_holder_228f80(ctx + 0x20) + 0x10,
        *reinterpret_cast<u32*>(od_get_holder_228f80(ctx + 0x20) + 0x20));
}
// 31. 0x141255F9C (65B)
void od_copy_e9a0_141255F9C(u8* self, const void* src) noexcept {
    od_call_12ec7c0(self, src);
    u8* sub = self + 0xE9A0;
    od_call_1255f70(sub, src);
}
// 32. 0x14125E898 (105B)
OdHashIter* od_hashmap_make_iter_14125E898(OdHashMap* self, OdHashIter* out) noexcept {
    OdHashNode** e = self->end_bkt();
    out->node = reinterpret_cast<OdHashNode*>(self);
    out->bkt = e;
    out->end = self->end_bkt();
    return out;
}
// 33. 0x14125EF30 (170B)
void od_vec12_resize_14125EF30(OdVec12* self, u64 new_size) noexcept {
    if (new_size < self->size) {
        od_vec12_destroy_125ea7c(self, self->data + new_size, self->data + self->size);
    } else if (self->size < new_size) {
        od_vec12_grow_125edf8(self, new_size);
        od_uninit_def_12_1411F999C(reinterpret_cast<OdRawElem<12>*>(self->data + self->size),
                                   reinterpret_cast<OdRawElem<12>*>(self->data + new_size));
        self->size = new_size;
    }
}

} // extern "C"

// Wave 4 helper layouts
struct OdMsg38 {
    u8 body[0x30];
    void dtor() noexcept; // 0x1401FF120
    __forceinline ~OdMsg38() noexcept { dtor(); }
};
struct OdGuid16 { u8 b[16]; };
struct OdMsgGuid {
    u8 hdr[0x20];
    u8 holder[0x20];
    void dtor() noexcept; // 0x1401FF120
    __forceinline ~OdMsgGuid() noexcept { dtor(); }
};
struct OdAllocSpec { u64 size; u64 align; u8 inl; u8 pad[7]; };
struct OdPairBytes { u8 a; u8 b; };
struct OdListHeadNode {
    struct Links { void* next; void* prev; } links;
    u64 count;
};
struct OdPairNode { void* ptr; void* aux; };
struct OdObj140 { u8 pad[0x140]; void* ptr; };
struct OdSub370Wrap {
    struct Base { void init() noexcept; } base; // 0x141203500
    u32 pad;
    void* ptr;
};
struct OdU32Arr { u32 count; u32 pad; u32* data; };
struct OdFlag11C9C { u8 pad[0x11C9C]; u32 flags; };
struct OdPairU32 { u32 a; u32 b; };

extern "C" {

// 34. 0x141258F38 (54B)
void od_send_msg_a_141258F38(void* /*self*/, const void* arg) noexcept {
    OdMsg38 m;
    od_msg_a_a995a0(m.body, arg);
    od_msg_send_2bd910(m.body);
}
// 35. 0x14125944C (54B)
void od_send_msg_b_14125944C(void* /*self*/, const void* arg) noexcept {
    OdMsg38 m;
    od_msg_b_a9b7d0(m.body, arg);
    od_msg_send_2bd910(m.body);
}
// 36. 0x1412595B8 (50B)
OdAllocSpec* od_alloc_spec_default_1412595B8(void* /*self*/, OdAllocSpec* out) noexcept {
    out->size = 0x10;
    out->align = 8;
    out->inl = 1;
    return out;
}
// 37. 0x14123AB88 (47B)
void od_dispatch_pair_bytes_14123AB88(u8* ctx) noexcept {
    od_call_249a150((*reinterpret_cast<OdPairBytes**>(ctx + 0x20))->a);
    od_call_249a160((*reinterpret_cast<OdPairBytes**>(ctx + 0x20))->b);
}
// 38. 0x14125D80C (46B)
void od_list_node_init_14125D80C(OdListHeadNode* self) noexcept {
    self->links.next = &self->links;
    self->links.prev = &self->links;
    self->count = 0;
}
// 39. 0x1412598F8 (109B)
void od_pair_node_flush_1412598F8(OdPairNode* self) noexcept {
    if (!self->ptr) {
        return;
    }
    void* p = self->ptr;
    *od_alloc_slot_124cdd0(self, -1) = p;
    reinterpret_cast<OdPairNode*>(self->ptr)->aux = self->aux;
    self->ptr = nullptr;
    self->aux = nullptr;
}
// 40. 0x141250414 (95B)
void od_dispatch_or_send_e_141250414(u8* ctx) noexcept {
    if (**reinterpret_cast<u32**>(ctx + 0x20) == 0) {
        g_od_fn_250414 = reinterpret_cast<void*>(&od_dispatch_or_send_e_141250414);
        od_call_1250360(ctx);
    } else {
        OdMsg38 m;
        od_msg_e_24c5190(m.body, **reinterpret_cast<u32**>(ctx + 0x20));
        od_msg_send_2bd910(m.body);
    }
}
// 41. 0x14125E5BC (94B)
OdSub370Wrap* od_obj140_get_14125E5BC(OdObj140* self, OdSub370Wrap* out) noexcept {
    if (!self->ptr) {
        out->base.init();
        out->ptr = nullptr;
        return out;
    }
    od_copy_1203d70(out, self->ptr);
    return out;
}
// 42. 0x14125758C (86B)
void od_u32_arr_swap_remove_14125758C(OdU32Arr* self, u64 idx) noexcept {
    if (idx != static_cast<u64>(self->count - 1)) {
        self->data[idx] = self->data[self->count - 1];
    }
    self->count = self->count - 1;
}
// 43. 0x14123E7D8 (78B)
void od_check_eq_call_14123E7D8(u8* ctx) noexcept {
    u8* a = od_get_holder_228f80(ctx + 0x20);
    u8 tmp[0x10];
    void* b = od_get_1245990(tmp);
    if (od_eq_b8e950(a, b)) {
        od_call_2525250();
    }
}
// 44. 0x14123C7DC (74B)
void od_log_bool_c7dc_14123C7DC(u8* ctx) noexcept {
    od_log_6d3440(*od_get_holder_228f80(ctx + 0x20) ? k_od_str_c7dc_t : k_od_str_c7dc_f);
}
// 45. 0x1412406E0 (74B)
void od_log_bool_406e0_1412406E0(u8* ctx) noexcept {
    od_log_6d3440(*od_get_holder_228f80(ctx + 0x20) ? k_od_str_406e0_t : k_od_str_406e0_f);
}
// 46. 0x1412534DC (69B)
void od_clear_flag_4_1412534DC(OdFlag11C9C* self) noexcept {
    if (self->flags & 4u) {
        self->flags &= ~4u;
        od_call_1405e00(self, 0);
    }
}
// 47. 0x14124FDEC (63B)
void od_reset_session_14124FDEC(u8* ctx) noexcept {
    od_call_10c9fa0(0, 0);
    od_call_1255518(od_get_holder_228f80(ctx + 0x20));
    od_call_165a490();
    od_call_165bed0();
    od_call_1806000();
}
// 48. 0x141258F70 (54B)
void od_send_msg_c_141258F70(void* /*self*/, const void* arg) noexcept {
    OdMsg38 m;
    od_msg_c_a9c6c0(m.body, arg);
    od_msg_send_2bd910(m.body);
}
// 49. 0x14123B17C (115B)
void od_lookup_and_set_10_14123B17C(u8* ctx) noexcept {
    u32 tag = od_get_2a7af0();
    u8* h = od_get_holder_228f80(ctx + 0x20);
    void* obj = od_lookup_1485370(h, tag, k_od_file_3b17c, 0x3F9);
    if (obj) {
        od_call_1333f00(obj, *reinterpret_cast<u32*>(od_get_holder_228f80(ctx + 0x20) + 0x10));
    }
}
// 50. 0x1412574E8 (110B)
void od_send_msg_d_guid_1412574E8(void* /*self*/, const OdGuid16* guid, u32 id) noexcept {
    OdMsgGuid m;
    od_msg_d_a98f20(&m);
    OdGuid16 g = *guid;
    *reinterpret_cast<OdGuid16*>(od_get_holder_228f80(&m.holder)) = g;
    *reinterpret_cast<u32*>(od_get_holder_228f80(&m.holder) + 0x10) = id;
    od_msg_send_2bd910(&m);
}
// 51. 0x14125C4E8 (109B)
i32 od_dispatch_pair_14125C4E8(void* self, const OdPairU32* pair) noexcept {
    if (self) {
        const OdPairU32* p = pair;
        void* mgr = od_get_2db5c0(self);
        u32 b = p->b;
        u32 a = p->a;
        od_call_13e2b70(mgr, a, b);
        od_call_1239890(self);
    }
    return 1;
}
// 52. 0x141259798 (103B)
void od_notify_clear_141259798(u8* self) noexcept {
    void* obj = od_get_12446c0(od_get_2db5c0(self));
    if (obj) {
        od_call_1259790(obj);
        od_call_5e7170(obj, 1, 0);
    }
    od_call_15f36c0(od_get_1ff190(self + 0x10), 3);
}
// 53. 0x14124866C (102B)
void od_check_and_trigger_14124866C(void* self) noexcept {
    od_call_124e41c(self);
    if (od_check_124a170(self)) {
        od_call_1916e50();
        u8 tmp[0x10];
        if (od_check_1204a60(od_get_1245d30(tmp))) {
            od_call_109bac0();
        }
        od_call_1846080();
        od_call_184ad00(1);
        od_call_14813b0(g_od_cb_24866c, 0);
    }
}

} // extern "C"

} // namespace wow
