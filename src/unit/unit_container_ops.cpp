#include "wow/unit.h"
#include <cstdint>
#include <cstddef>
#include <atomic>
#include <cstdarg>

namespace {
template <typename PtrT>
static inline PtrT memberPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT memberPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}
} // namespace

extern "C" {
extern const char g_buf_tag_142C2AFB8[];
extern const char g_tag_142C285A0[];
extern const char g_tag_142C2B330[];
extern const uintptr_t g_list_vtbl_1427D4A90[];
extern const uintptr_t g_obj_vtbl_1427D4FA0[];
extern uint8_t* g_pool_14311E868;
extern uint8_t* g_pool_14311E870;
int sub_14020CD60(char* dst, uint64_t cap, const char* fmt, va_list ap);
int sub_141437B10(void* a, void* L, void* b);
void sub_14020A260(void* ptr, uint32_t size);
void sub_14020B190(void* ptr, const char* file, uint64_t line);
void sub_140270180(void* list);
void sub_1406CF160(void* obj);
void sub_1411F7040(uint32_t bucket, uint32_t index);
void sub_1412A2600(void* obj);
void sub_141438290(void* L, void* ptr);
void sub_1414A0C90(void* node);
void** sub_1413B4BE0(void* L);
void** sub_14143C140(void* L);
void** sub_14143C240(void* L);
void** sub_141471260(void* L);
void** sub_1414712E0(void* L);
void** sub_1414713E0(void* L);
void** sub_141471460(void* L);
void** sub_1414714E0(void* L);
void** sub_141471560(void* L);
void** sub_1414715E0(void* L);
}

// 0x1412D5800 (44B) - unit_destroy_and_free_1412D5800
extern "C" void unit_destroy_and_free_1412D5800(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C285A0, 0xFFFFFFFEull);
}

// 0x141489CC0 (44B) - unit_destroy_and_free_141489CC0
extern "C" void unit_destroy_and_free_141489CC0(void* /*ctx*/, void* obj) {
    sub_1412A2600(obj);
    sub_14020B190(obj, g_tag_142C2B330, 0xFFFFFFFEull);
}

// 0x1412A87C0 (42B) - unit_format_msg_1412A87C0
extern "C" int unit_format_msg_1412A87C0(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x200ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x14149EF60 (65B) - unit_release_pool_node_14149EF60
extern "C" void unit_release_pool_node_14149EF60(uint8_t* node) {
    uint8_t* pool = g_pool_14311E870;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x14148B500 (43B) - unit_vtbl_deleting_dtor_14148B500
extern "C" void* unit_vtbl_deleting_dtor_14148B500(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_1427D4FA0[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x1413A6F90 (70B) - unit_lua_dispatch_entry_1413A6F90
extern "C" int unit_lua_dispatch_entry_1413A6F90(void* L, void* ctx) {
    void** entry = sub_1413B4BE0(L);
    sub_141438290(L, entry[1]);
    return sub_141437B10(entry, L, ctx);
}

// 0x1414393C0 (70B) - unit_lua_dispatch_entry_1414393C0
extern "C" int unit_lua_dispatch_entry_1414393C0(void* L, void* ctx) {
    void** entry = sub_14143C140(L);
    sub_141438290(L, entry[1]);
    return sub_141437B10(entry, L, ctx);
}

// 0x141439410 (70B) - unit_lua_dispatch_entry_141439410
extern "C" int unit_lua_dispatch_entry_141439410(void* L, void* ctx) {
    void** entry = sub_14143C240(L);
    sub_141438290(L, entry[1]);
    return sub_141437B10(entry, L, ctx);
}

// 0x141448AD0 (70B) - unit_lua_dispatch_entry_141448AD0
extern "C" int unit_lua_dispatch_entry_141448AD0(void* L, void* ctx) {
    void** entry = sub_141471260(L);
    sub_141438290(L, entry[1]);
    return sub_141437B10(entry, L, ctx);
}

// 0x141448B20 (70B) - unit_lua_dispatch_entry_141448B20
extern "C" int unit_lua_dispatch_entry_141448B20(void* L, void* ctx) {
    void** entry = sub_1414712E0(L);
    sub_141438290(L, entry[1]);
    return sub_141437B10(entry, L, ctx);
}

// 0x141448B70 (70B) - unit_lua_dispatch_entry_141448B70
extern "C" int unit_lua_dispatch_entry_141448B70(void* L, void* ctx) {
    void** entry = sub_1414713E0(L);
    sub_141438290(L, entry[1]);
    return sub_141437B10(entry, L, ctx);
}

// 0x141448BC0 (70B) - unit_lua_dispatch_entry_141448BC0
extern "C" int unit_lua_dispatch_entry_141448BC0(void* L, void* ctx) {
    void** entry = sub_141471460(L);
    sub_141438290(L, entry[1]);
    return sub_141437B10(entry, L, ctx);
}

// 0x141448C10 (70B) - unit_lua_dispatch_entry_141448C10
extern "C" int unit_lua_dispatch_entry_141448C10(void* L, void* ctx) {
    void** entry = sub_1414714E0(L);
    sub_141438290(L, entry[1]);
    return sub_141437B10(entry, L, ctx);
}

// 0x141448C60 (70B) - unit_lua_dispatch_entry_141448C60
extern "C" int unit_lua_dispatch_entry_141448C60(void* L, void* ctx) {
    void** entry = sub_141471560(L);
    sub_141438290(L, entry[1]);
    return sub_141437B10(entry, L, ctx);
}

// 0x141448CB0 (70B) - unit_lua_dispatch_entry_141448CB0
extern "C" int unit_lua_dispatch_entry_141448CB0(void* L, void* ctx) {
    void** entry = sub_1414715E0(L);
    sub_141438290(L, entry[1]);
    return sub_141437B10(entry, L, ctx);
}

// 0x14147D7B0 (147B) - unit_init_list_owner_14147D7B0
extern "C" uint8_t* unit_init_list_owner_14147D7B0(uint8_t* self) {
    *reinterpret_cast<const void**>(self) = &g_list_vtbl_1427D4A90[0];
    *memberPtr<uint32_t*>(self, 0x08) = 0xDDDDDDDDu;
    uint8_t* head = self + 0x10;
    *reinterpret_cast<void**>(head) = head;
    *memberPtr<uintptr_t*>(head, 0x08) = 0u;
    uintptr_t sentinel = reinterpret_cast<uintptr_t>(head) | 1ull;
    *memberPtr<uintptr_t*>(self, 0x18) = sentinel;
    *memberPtr<uint32_t*>(self, 0x20) = 0u;
    *memberPtr<uint32_t*>(self, 0x28) = 0u;
    *memberPtr<uint64_t*>(self, 0x30) = 0u;
    *memberPtr<uint32_t*>(self, 0x38) = 0u;
    *memberPtr<uint32_t*>(self, 0x40) = 0u;
    sub_140270180(self + 0x08);
    *memberPtr<uint32_t*>(self, 0x08) = 0x38u;
    *memberPtr<void**>(self, 0x10) = head;
    *memberPtr<uintptr_t*>(self, 0x18) = sentinel;
    *memberPtr<uint32_t*>(self, 0x48) = 0xFFFFFFFFu;
    *memberPtr<uint32_t*>(self, 0x4C) = 0x80000000u;
    return self;
}

// 0x14149EFB0 (63B) - unit_free_pool_node_14149EFB0
extern "C" void unit_free_pool_node_14149EFB0(uint8_t* node) {
    uint8_t* pool = g_pool_14311E868;
    sub_1414A0C90(node);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x1414366D0 (51B) - unit_free_owned_buffer_1414366D0
extern "C" void unit_free_owned_buffer_1414366D0(uint8_t* vec) {
    if (*memberPtr<const int64_t*>(vec, 0x18) >= 0) {
        sub_14020B190(*memberPtr<void**>(vec, 0x08), g_buf_tag_142C2AFB8, 0xFFFFFFFAull);
        *memberPtr<void**>(vec, 0x08) = nullptr;
    }
}
