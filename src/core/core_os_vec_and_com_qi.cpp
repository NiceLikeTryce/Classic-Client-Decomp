#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct OsGuid128 {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};

struct OsListNode {
    OsListNode* next;
    OsListNode* prev;
    u8 payload[8];
};

struct OsListHead {
    OsListNode* head;
    u64 unused;
    u64 count;
};

struct OsSizedBuf {
    void* data;
    std::size_t size;
    std::size_t cap_tag;
};

struct OsPoolObjVtbl {
    void* slot0;
    void* slot8;
    void (*query_size)(void* self, std::uint64_t* out);
    void* slot18;
    void (*copy_to)(void* self, void* dst);
};

struct OsPoolObj {
    OsPoolObjVtbl* vtbl;
};

struct OsComObjVtbl {
    void* slot0;
    void (*add_ref)(void* self);
};

struct OsComObj {
    OsComObjVtbl* vtbl;
    u8 pad08[0x08];
    u8 iface2;
};

extern void* core_os_alloc_msg_141204700(u64 size, u8 flag, void* pool); // 0x141204700
extern void* core_os_pool_reserve_141205cb4(void* pool, u64 sz, u64 align, u8 flag); // 0x141205CB4
extern void core_os_pool_rollback_1412436f4(void* pool); // 0x1412436F4
extern u64* w95c_qvec_alloc_14086c6b0(void* v, u64 n); // 0x14086C6B0

extern std::size_t os_buf_distance_140224480(const void* begin, const void* end); // 0x140224480
extern void os_buf_copy_range_1402178d0(const void* begin, const void* end, void* dst, u8 flag); // 0x1402178D0
extern void os_snprintf_140222330(char* dst, const char* fmt, ...); // 0x140222330
extern OsPoolObj* os_pool_unwrap_1412466ac(void* src); // 0x1412466AC
extern void os_vec_set_ptr_14125d8a0(OsSizedBuf* vec, u64* ptr); // 0x14125D8A0
extern OsListNode* os_list_alloc_node_14125df94(const u8* tag, std::size_t count); // 0x14125DF94
extern void* os_node_payload_init_1411f8c94(void* payload); // 0x1411F8C94

extern u8 g_os_iface_active_142f46130; // 0x142F46130
extern OsGuid128 g_os_iface_guid_142f46138; // 0x142F46138
extern char g_os_iface_name_142f46150[]; // 0x142F46150
extern char g_os_iface_desc_142f45d20[]; // 0x142F45D20
extern u64 g_os_iid_a_1426d3a30[2]; // 0x1426D3A30
extern u64 g_os_iid_b_1427bdce0[2]; // 0x1427BDCE0
extern u64 g_os_iid_c_1427bdcf0[2]; // 0x1427BDCF0
extern u64 g_os_iid_d_1427bdd50[2]; // 0x1427BDD50

// 0x1411F8E24 (real 0x1411F9A24, 235B)
void core_os_buf_assign_range_1411F8E24(OsSizedBuf* dst, const void* begin, const void* end, u8 flag) {
    constexpr std::size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr std::size_t kOwnedBit = 0x8000000000000000ULL;
    std::size_t n = os_buf_distance_140224480(begin, end);
    if (n > (dst->cap_tag & kCapMask) || (dst->cap_tag & kOwnedBit) == 0u) {
        u64* buf = w95c_qvec_alloc_14086c6b0(dst, n);
        os_vec_set_ptr_14125d8a0(dst, buf);
        dst->cap_tag = (dst->cap_tag & kOwnedBit) | (n & kCapMask);
    }
    os_buf_copy_range_1402178d0(begin, end, dst->data, flag);
    dst->size = n;
}

// 0x1411F85BC (real 0x1411F91BC, 229B)
void* core_os_pool_clone_1411F85BC(void* dst_pool, void* src) {
    OsPoolObj* obj = os_pool_unwrap_1412466ac(src);
    if (obj == nullptr) {
        return dst_pool;
    }
    struct SizeInfo {
        u64 size;
        u64 align;
        u8 valid;
    } info{};
    obj->vtbl->query_size(obj, reinterpret_cast<u64*>(&info));
    void* mem = core_os_pool_reserve_141205cb4(dst_pool, info.size, info.align, info.valid);
    obj->vtbl->copy_to(obj, mem);
    return dst_pool;
}

// 0x1411E5390 (real 0x1411E5F90, 223B)
const char* core_os_format_iface_1411E5390() {
    const OsGuid128& g = g_os_iface_guid_142f46138;
    const char* status = g_os_iface_active_142f46130 != 0u ? "active" : "inactive";
    os_snprintf_140222330(
        g_os_iface_desc_142f45d20,
        "\"%s\", {%08lx-%04hx-%04hx-%02x%02x%02x%02x%02x%02x%02x%02x}, %s",
        g_os_iface_name_142f46150,
        g.data1, g.data2, g.data3,
        g.data4[0], g.data4[1], g.data4[2], g.data4[3],
        g.data4[4], g.data4[5], g.data4[6], g.data4[7],
        status);
    return g_os_iface_desc_142f45d20;
}

// 0x1411F8FD4 (real 0x1411F9BD4, 211B)
void* core_os_list_push_front_1411F8FD4(OsListHead* list) {
    u8 tag = 0u;
    OsListNode* node = os_list_alloc_node_14125df94(&tag, 1u);
    void* payload = core_os_alloc_msg_141204700(0x48u, 0u, node);
    if (payload != nullptr) {
        os_node_payload_init_1411f8c94(payload);
    }
    node->next = list->head;
    node->prev = reinterpret_cast<OsListNode*>(list);
    list->head = node;
    node->next->prev = node;
    ++list->count;
    return node->payload;
}

// 0x1411E94A0 (real 0x1411EA0A0, 183B)
u32 core_os_com_qi_1411E94A0(OsComObj* self, const u64* iid, void** out) {
    if (out == nullptr) {
        return 0x80070057u;
    }
    *out = nullptr;
    void* matched = nullptr;
    if (iid[0] == g_os_iid_a_1426d3a30[0] && iid[1] == g_os_iid_a_1426d3a30[1]) {
        matched = self;
    } else if (iid[0] == g_os_iid_b_1427bdce0[0] && iid[1] == g_os_iid_b_1427bdce0[1]) {
        matched = self;
    } else if (iid[0] == g_os_iid_c_1427bdcf0[0] && iid[1] == g_os_iid_c_1427bdcf0[1]) {
        matched = self != nullptr ? static_cast<void*>(&self->iface2) : nullptr;
    } else if (iid[0] == g_os_iid_d_1427bdd50[0] && iid[1] == g_os_iid_d_1427bdd50[1]) {
        matched = self != nullptr ? static_cast<void*>(reinterpret_cast<u8*>(self) + 0x10) : nullptr;
    }
    *out = matched;
    if (matched != nullptr) {
        self->vtbl->add_ref(self);
        return 0u;
    }
    return 0x80004002u;
}
