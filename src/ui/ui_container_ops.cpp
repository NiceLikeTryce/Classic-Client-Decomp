#include "wow/ui.h"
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
extern const char g_alloc_tag_142C33180[];
extern const char g_alloc_tag_142C331B0[];
extern const char g_alloc_tag_142C38028[];
extern const char g_alloc_tag_142C39810[];
extern const char g_alloc_tag_142C3BA60[];
extern const char g_buf_tag_142C1FC18[];
extern const char g_buf_tag_142C33180[];
extern const char g_buf_tag_142C331B0[];
extern const char g_buf_tag_142C37C38[];
extern const char g_buf_tag_142C3CDF8[];
extern const char g_cvar_off_14282E4B8[];
extern const char g_cvar_off_14282E4F8[];
extern const char g_cvar_off_14282E548[];
extern const char g_cvar_off_14282E598[];
extern const char g_cvar_off_14282E5E8[];
extern const char g_cvar_off_14282E638[];
extern const char g_cvar_on_14282E4D8[];
extern const char g_cvar_on_14282E520[];
extern const char g_cvar_on_14282E570[];
extern const char g_cvar_on_14282E5C0[];
extern const char g_cvar_on_14282E610[];
extern const char g_cvar_on_14282E660[];
extern const char g_tag_142C2F470[];
extern const char g_tag_142C2FD20[];
extern const char g_tag_142C2FD90[];
extern const char g_tag_142C30CC0[];
extern const char g_tag_142C30FF0[];
extern const char g_tag_142C32400[];
extern const char g_tag_142C32460[];
extern const char g_tag_142C38150[];
extern const char g_tag_142C3AF90[];
extern const char g_tag_142C3C810[];
extern const char g_tag_142C3C990[];
extern const char g_tag_142C3D220[];
extern const char g_tag_142C3D270[];
extern const char g_tag_142C3E4D0[];
extern const uintptr_t g_base_vtbl_1425E4720[];
extern const uintptr_t g_leaf_vtbl_1427FDB80[];
extern const uintptr_t g_leaf_vtbl_1428113F8[];
extern const uintptr_t g_leaf_vtbl_142811428[];
extern const uintptr_t g_leaf_vtbl_142812DA8[];
extern const uintptr_t g_leaf_vtbl_1428157D0[];
extern const uintptr_t g_leaf_vtbl_142815830[];
extern const uintptr_t g_leaf_vtbl_1428287F8[];
extern const uintptr_t g_list_vtbl_1427FD340[];
extern const uintptr_t g_list_vtbl_142804F00[];
extern const uintptr_t g_list_vtbl_14281D0C0[];
extern const uintptr_t g_obj_vtbl_1425E7E10[];
extern const uintptr_t g_obj_vtbl_1425EEB20[];
extern const uintptr_t g_obj_vtbl_1426A4470[];
extern const uintptr_t g_obj_vtbl_1427FDAA8[];
extern const uintptr_t g_obj_vtbl_142803AD0[];
extern const uintptr_t g_obj_vtbl_142803B00[];
extern const uintptr_t g_obj_vtbl_14280C310[];
extern const uintptr_t g_obj_vtbl_14280C7F0[];
extern const uintptr_t g_obj_vtbl_14280FBB0[];
extern const uintptr_t g_obj_vtbl_1428310C8[];
extern const uintptr_t g_obj_vtbl_142831118[];
extern const uintptr_t g_obj_vtbl_142831F70[];
extern uint32_t g_cvar_flags_142BABEA0;
extern uint8_t* g_pool_1432488D8;
extern uint8_t* g_pool_1432488E0;
extern uint8_t* g_pool_1432488E8;
extern uint8_t* g_pool_1432488F8;
extern uint8_t* g_pool_143248900;
extern uint8_t* g_pool_143248908;
extern uint8_t* g_pool_143248910;
extern uint8_t* g_pool_143248918;
extern uint8_t* g_pool_143248920;
extern uint8_t* g_pool_143248928;
extern uint8_t* g_pool_143248930;
extern uint8_t* g_pool_143248938;
extern uint8_t* g_pool_143248940;
extern uint8_t* g_pool_143248948;
extern uint8_t* g_pool_143248950;
extern uint8_t* g_pool_143248958;
extern uint8_t* g_pool_143248970;
extern uint8_t* g_pool_1432489A8;
int sub_14020B870(char* dst, uint64_t cap, const char* fmt, va_list ap);
int sub_14020B8B0(char* dst, uint64_t cap, const char* fmt, va_list ap);
int sub_14020CD60(char* dst, uint64_t cap, const char* fmt, va_list ap);
int sub_14020CD70(char* dst, uint64_t cap, const char* fmt, va_list ap);
int32_t sub_140527D28(const char* str, char** end, int base);
uint8_t* sub_1418DBC10(void* L, uint32_t idx);
uint8_t* sub_1418DCF20(void* L, uint32_t idx);
void sub_1401FE520(void* node);
void sub_14020A260(void* ptr, uint32_t size);
void sub_14020B190(void* ptr, const char* file, uint64_t line);
void sub_140270180(void* list);
void sub_140371970(void* dst, const void* src);
void sub_14037F220(void* dst, const void* src);
void sub_14058FBF0(void* L, double val);
void sub_1406CF160(void* node);
void sub_1406CF160(void* obj);
void sub_1406D2840(const char* msg);
void sub_140996490(void* obj);
void sub_140AEAAC0(void* dst, const void* src);
void sub_1411F7040(uint32_t bucket, uint32_t index);
void sub_1416941D0(void* obj);
void sub_1418B5070(void* dst, const void* src);
void sub_14194E880(void* obj);
void sub_1419FB500(void* dst, const void* src);
void sub_141A78B10(void* child);
void sub_141A83BA0(void* node);
void sub_141AA9D10(void* child);
void sub_141AA9D80(void* child);
void sub_141AA9E30(void* child);
void sub_141AAA120(void* child);
void sub_141AAA190(void* child);
void sub_141AB0B20(void* child);
void sub_141AB0BC0(void* child);
void sub_141B0CF30(void* node);
void sub_141B477F0(void* child);
void sub_141B515B0(void* node);
void sub_141B694B0(void* node);
void sub_141B694B0(void* obj);
void* sub_14020B0A0(uint32_t size, int32_t align, const char* file, uint32_t hash, int32_t line, int32_t flags);
}

// 0x14163A3E0 (44B) - ui_destroy_and_free_14163A3E0
extern "C" void ui_destroy_and_free_14163A3E0(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C2F470, 0xFFFFFFFEull);
}

// 0x141666B70 (44B) - ui_destroy_and_free_141666B70
extern "C" void ui_destroy_and_free_141666B70(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C2FD90, 0xFFFFFFFEull);
}

// 0x141666D20 (44B) - ui_destroy_and_free_141666D20
extern "C" void ui_destroy_and_free_141666D20(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C2FD20, 0xFFFFFFFEull);
}

// 0x141693E50 (44B) - ui_destroy_and_free_141693E50
extern "C" void ui_destroy_and_free_141693E50(void* /*ctx*/, void* obj) {
    sub_1416941D0(obj);
    sub_14020B190(obj, g_tag_142C30CC0, 0xFFFFFFFEull);
}

// 0x1416989F0 (44B) - ui_destroy_and_free_1416989F0
extern "C" void ui_destroy_and_free_1416989F0(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C30FF0, 0xFFFFFFFEull);
}

// 0x1416F71A0 (44B) - ui_destroy_and_free_1416F71A0
extern "C" void ui_destroy_and_free_1416F71A0(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C32400, 0xFFFFFFFEull);
}

// 0x1416F90A0 (44B) - ui_destroy_and_free_1416F90A0
extern "C" void ui_destroy_and_free_1416F90A0(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C32460, 0xFFFFFFFEull);
}

// 0x14190C200 (44B) - ui_destroy_and_free_14190C200
extern "C" void ui_destroy_and_free_14190C200(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C38150, 0xFFFFFFFEull);
}

// 0x14194CC50 (44B) - ui_destroy_and_free_14194CC50
extern "C" void ui_destroy_and_free_14194CC50(void* /*ctx*/, void* obj) {
    sub_14194E880(obj);
    sub_14020B190(obj, g_tag_142C3AF90, 0xFFFFFFFEull);
}

// 0x141A78B20 (44B) - ui_destroy_and_free_141A78B20
extern "C" void ui_destroy_and_free_141A78B20(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C3C810, 0xFFFFFFFEull);
}

// 0x141A7C410 (44B) - ui_destroy_and_free_141A7C410
extern "C" void ui_destroy_and_free_141A7C410(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C3C990, 0xFFFFFFFEull);
}

// 0x141AA9260 (44B) - ui_destroy_and_free_141AA9260
extern "C" void ui_destroy_and_free_141AA9260(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C3D270, 0xFFFFFFFEull);
}

// 0x141AA9420 (44B) - ui_destroy_and_free_141AA9420
extern "C" void ui_destroy_and_free_141AA9420(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C3D220, 0xFFFFFFFEull);
}

// 0x141B0F9A0 (44B) - ui_destroy_and_free_141B0F9A0
extern "C" void ui_destroy_and_free_141B0F9A0(void* /*ctx*/, void* obj) {
    sub_141B694B0(obj);
    sub_14020B190(obj, g_tag_142C3E4D0, 0xFFFFFFFEull);
}

// 0x141603D30 (42B) - ui_format_msg_141603D30
extern "C" int ui_format_msg_141603D30(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0xBB8ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x141603D60 (42B) - ui_format_msg_141603D60
extern "C" int ui_format_msg_141603D60(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0xDB8ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1416445F0 (42B) - ui_format_msg_1416445F0
extern "C" int ui_format_msg_1416445F0(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD70(dst, 0x200ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x141666ED0 (42B) - ui_format_msg_141666ED0
extern "C" int ui_format_msg_141666ED0(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x132ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1416C1110 (42B) - ui_format_msg_1416C1110
extern "C" int ui_format_msg_1416C1110(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD70(dst, 0x190ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1416C1140 (42B) - ui_format_msg_1416C1140
extern "C" int ui_format_msg_1416C1140(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD70(dst, 0x320ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1417463E0 (42B) - ui_format_msg_1417463E0
extern "C" int ui_format_msg_1417463E0(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD70(dst, 0x8ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1417B3B90 (42B) - ui_format_msg_1417B3B90
extern "C" int ui_format_msg_1417B3B90(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x1000ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1417F4260 (42B) - ui_format_msg_1417F4260
extern "C" int ui_format_msg_1417F4260(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD70(dst, 0x2ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x14191AD70 (42B) - ui_format_msg_14191AD70
extern "C" int ui_format_msg_14191AD70(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD70(dst, 0x800ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x141956170 (42B) - ui_format_msg_141956170
extern "C" int ui_format_msg_141956170(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD70(dst, 0x10ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1419FA440 (42B) - ui_format_msg_1419FA440
extern "C" int ui_format_msg_1419FA440(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020B870(dst, 0x1000ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1419FA470 (42B) - ui_format_msg_1419FA470
extern "C" int ui_format_msg_1419FA470(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020B870(dst, 0x800ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1419FA4A0 (42B) - ui_format_msg_1419FA4A0
extern "C" int ui_format_msg_1419FA4A0(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020B8B0(dst, 0x200ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1419FA4D0 (42B) - ui_format_msg_1419FA4D0
extern "C" int ui_format_msg_1419FA4D0(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x100ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1419FA500 (42B) - ui_format_msg_1419FA500
extern "C" int ui_format_msg_1419FA500(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x20ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1419FA530 (42B) - ui_format_msg_1419FA530
extern "C" int ui_format_msg_1419FA530(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x80ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1419FA560 (42B) - ui_format_msg_1419FA560
extern "C" int ui_format_msg_1419FA560(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x800ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1419FA590 (42B) - ui_format_msg_1419FA590
extern "C" int ui_format_msg_1419FA590(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD70(dst, 0x4ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x1419FA5C0 (42B) - ui_format_msg_1419FA5C0
extern "C" int ui_format_msg_1419FA5C0(char* dst, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int n = sub_14020CD70(dst, 0x1031ull, fmt, ap);
    va_end(ap);
    return n;
}

// 0x141B073D0 (65B) - ui_release_pool_node_141B073D0
extern "C" void ui_release_pool_node_141B073D0(uint8_t* node) {
    uint8_t* pool = g_pool_1432488F8;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B07420 (65B) - ui_release_pool_node_141B07420
extern "C" void ui_release_pool_node_141B07420(uint8_t* node) {
    uint8_t* pool = g_pool_143248900;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B07640 (65B) - ui_release_pool_node_141B07640
extern "C" void ui_release_pool_node_141B07640(uint8_t* node) {
    uint8_t* pool = g_pool_143248958;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B07730 (65B) - ui_release_pool_node_141B07730
extern "C" void ui_release_pool_node_141B07730(uint8_t* node) {
    uint8_t* pool = g_pool_143248908;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B07800 (65B) - ui_release_pool_node_141B07800
extern "C" void ui_release_pool_node_141B07800(uint8_t* node) {
    uint8_t* pool = g_pool_143248928;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B07850 (65B) - ui_release_pool_node_141B07850
extern "C" void ui_release_pool_node_141B07850(uint8_t* node) {
    uint8_t* pool = g_pool_143248938;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B078A0 (65B) - ui_release_pool_node_141B078A0
extern "C" void ui_release_pool_node_141B078A0(uint8_t* node) {
    uint8_t* pool = g_pool_1432488E8;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B078F0 (65B) - ui_release_pool_node_141B078F0
extern "C" void ui_release_pool_node_141B078F0(uint8_t* node) {
    uint8_t* pool = g_pool_1432488E0;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B07940 (65B) - ui_release_pool_node_141B07940
extern "C" void ui_release_pool_node_141B07940(uint8_t* node) {
    uint8_t* pool = g_pool_143248940;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B07990 (65B) - ui_release_pool_node_141B07990
extern "C" void ui_release_pool_node_141B07990(uint8_t* node) {
    uint8_t* pool = g_pool_143248948;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B079E0 (65B) - ui_release_pool_node_141B079E0
extern "C" void ui_release_pool_node_141B079E0(uint8_t* node) {
    uint8_t* pool = g_pool_143248970;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B07E00 (65B) - ui_release_pool_node_141B07E00
extern "C" void ui_release_pool_node_141B07E00(uint8_t* node) {
    uint8_t* pool = g_pool_143248930;
    auto* vtbl = *reinterpret_cast<void (** const*)(void*, uint32_t)>(node);
    (*vtbl)(node, 0u);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x1416A1F80 (43B) - ui_vtbl_deleting_dtor_1416A1F80
extern "C" void* ui_vtbl_deleting_dtor_1416A1F80(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_1427FDAA8[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x10u); }
    return self;
}

// 0x1416A1FB0 (43B) - ui_vtbl_deleting_dtor_1416A1FB0
extern "C" void* ui_vtbl_deleting_dtor_1416A1FB0(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_1427FDAA8[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x141742770 (43B) - ui_vtbl_deleting_dtor_141742770
extern "C" void* ui_vtbl_deleting_dtor_141742770(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_142803AD0[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x10u); }
    return self;
}

// 0x1417427A0 (43B) - ui_vtbl_deleting_dtor_1417427A0
extern "C" void* ui_vtbl_deleting_dtor_1417427A0(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_142803B00[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x10u); }
    return self;
}

// 0x1417428F0 (43B) - ui_vtbl_deleting_dtor_1417428F0
extern "C" void* ui_vtbl_deleting_dtor_1417428F0(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_142803B00[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x141742920 (43B) - ui_vtbl_deleting_dtor_141742920
extern "C" void* ui_vtbl_deleting_dtor_141742920(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_142803AD0[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x141820440 (43B) - ui_vtbl_deleting_dtor_141820440
extern "C" void* ui_vtbl_deleting_dtor_141820440(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_14280C310[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x10u); }
    return self;
}

// 0x1418289B0 (43B) - ui_vtbl_deleting_dtor_1418289B0
extern "C" void* ui_vtbl_deleting_dtor_1418289B0(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_14280C7F0[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x14186FF50 (43B) - ui_vtbl_deleting_dtor_14186FF50
extern "C" void* ui_vtbl_deleting_dtor_14186FF50(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_14280FBB0[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x18u); }
    return self;
}

// 0x141870020 (43B) - ui_vtbl_deleting_dtor_141870020
extern "C" void* ui_vtbl_deleting_dtor_141870020(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_14280FBB0[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x38u); }
    return self;
}

// 0x1418C4490 (43B) - ui_vtbl_deleting_dtor_1418C4490
extern "C" void* ui_vtbl_deleting_dtor_1418C4490(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_1425EEB20[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x180u); }
    return self;
}

// 0x1418F7BB0 (43B) - ui_vtbl_deleting_dtor_1418F7BB0
extern "C" void* ui_vtbl_deleting_dtor_1418F7BB0(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_1425E7E10[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x48u); }
    return self;
}

// 0x141A466B0 (43B) - ui_vtbl_deleting_dtor_141A466B0
extern "C" void* ui_vtbl_deleting_dtor_141A466B0(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_1426A4470[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x28u); }
    return self;
}

// 0x141AC0A30 (43B) - ui_vtbl_deleting_dtor_141AC0A30
extern "C" void* ui_vtbl_deleting_dtor_141AC0A30(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_1428310C8[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x18u); }
    return self;
}

// 0x141AC0A60 (43B) - ui_vtbl_deleting_dtor_141AC0A60
extern "C" void* ui_vtbl_deleting_dtor_141AC0A60(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_1428310C8[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x141AC4750 (43B) - ui_vtbl_deleting_dtor_141AC4750
extern "C" void* ui_vtbl_deleting_dtor_141AC4750(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_142831118[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x141B04C50 (43B) - ui_vtbl_deleting_dtor_141B04C50
extern "C" void* ui_vtbl_deleting_dtor_141B04C50(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_obj_vtbl_142831F70[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x18u); }
    return self;
}

// 0x141A5DD40 (113B) - ui_apply_cvar_flag_141A5DD40
extern "C" bool ui_apply_cvar_flag_141A5DD40(void* /*cvar*/, void* /*old*/, const char* value) {
    int base = 10;
    if (value != nullptr && value[0] == '0' && (value[1] == 'x' || value[1] == 'X')) { base = 16; }
    int32_t parsed = sub_140527D28(value, nullptr, base);
    uint32_t next = (g_cvar_flags_142BABEA0 & ~0x10000u) | (parsed != 0 ? 0x10000u : 0u);
    g_cvar_flags_142BABEA0 = next;
    sub_1406D2840((next & 0x10000u) != 0u ? g_cvar_off_14282E5E8 : g_cvar_on_14282E610);
    return true;
}

// 0x141A5DDC0 (113B) - ui_apply_cvar_flag_141A5DDC0
extern "C" bool ui_apply_cvar_flag_141A5DDC0(void* /*cvar*/, void* /*old*/, const char* value) {
    int base = 10;
    if (value != nullptr && value[0] == '0' && (value[1] == 'x' || value[1] == 'X')) { base = 16; }
    int32_t parsed = sub_140527D28(value, nullptr, base);
    uint32_t next = (g_cvar_flags_142BABEA0 & ~0x200u) | (parsed != 0 ? 0x200u : 0u);
    g_cvar_flags_142BABEA0 = next;
    sub_1406D2840((next & 0x200u) != 0u ? g_cvar_off_14282E638 : g_cvar_on_14282E660);
    return true;
}

// 0x141A5DE40 (113B) - ui_apply_cvar_flag_141A5DE40
extern "C" bool ui_apply_cvar_flag_141A5DE40(void* /*cvar*/, void* /*old*/, const char* value) {
    int base = 10;
    if (value != nullptr && value[0] == '0' && (value[1] == 'x' || value[1] == 'X')) { base = 16; }
    int32_t parsed = sub_140527D28(value, nullptr, base);
    uint32_t next = (g_cvar_flags_142BABEA0 & ~0x1000u) | (parsed != 0 ? 0x1000u : 0u);
    g_cvar_flags_142BABEA0 = next;
    sub_1406D2840((next & 0x1000u) != 0u ? g_cvar_off_14282E4F8 : g_cvar_on_14282E520);
    return true;
}

// 0x141A5DEC0 (113B) - ui_apply_cvar_flag_141A5DEC0
extern "C" bool ui_apply_cvar_flag_141A5DEC0(void* /*cvar*/, void* /*old*/, const char* value) {
    int base = 10;
    if (value != nullptr && value[0] == '0' && (value[1] == 'x' || value[1] == 'X')) { base = 16; }
    int32_t parsed = sub_140527D28(value, nullptr, base);
    uint32_t next = (g_cvar_flags_142BABEA0 & ~0x2000u) | (parsed != 0 ? 0x2000u : 0u);
    g_cvar_flags_142BABEA0 = next;
    sub_1406D2840((next & 0x2000u) != 0u ? g_cvar_off_14282E4F8 : g_cvar_on_14282E520);
    return true;
}

// 0x141A5DF40 (113B) - ui_apply_cvar_flag_141A5DF40
extern "C" bool ui_apply_cvar_flag_141A5DF40(void* /*cvar*/, void* /*old*/, const char* value) {
    int base = 10;
    if (value != nullptr && value[0] == '0' && (value[1] == 'x' || value[1] == 'X')) { base = 16; }
    int32_t parsed = sub_140527D28(value, nullptr, base);
    uint32_t next = (g_cvar_flags_142BABEA0 & ~0x4000u) | (parsed != 0 ? 0x4000u : 0u);
    g_cvar_flags_142BABEA0 = next;
    sub_1406D2840((next & 0x4000u) != 0u ? g_cvar_off_14282E548 : g_cvar_on_14282E570);
    return true;
}

// 0x141A5DFC0 (113B) - ui_apply_cvar_flag_141A5DFC0
extern "C" bool ui_apply_cvar_flag_141A5DFC0(void* /*cvar*/, void* /*old*/, const char* value) {
    int base = 10;
    if (value != nullptr && value[0] == '0' && (value[1] == 'x' || value[1] == 'X')) { base = 16; }
    int32_t parsed = sub_140527D28(value, nullptr, base);
    uint32_t next = (g_cvar_flags_142BABEA0 & ~0x800u) | (parsed != 0 ? 0x800u : 0u);
    g_cvar_flags_142BABEA0 = next;
    sub_1406D2840((next & 0x800u) != 0u ? g_cvar_off_14282E4B8 : g_cvar_on_14282E4D8);
    return true;
}

// 0x141A5E0E0 (113B) - ui_apply_cvar_flag_141A5E0E0
extern "C" bool ui_apply_cvar_flag_141A5E0E0(void* /*cvar*/, void* /*old*/, const char* value) {
    int base = 10;
    if (value != nullptr && value[0] == '0' && (value[1] == 'x' || value[1] == 'X')) { base = 16; }
    int32_t parsed = sub_140527D28(value, nullptr, base);
    uint32_t next = (g_cvar_flags_142BABEA0 & ~0x8000u) | (parsed != 0 ? 0x8000u : 0u);
    g_cvar_flags_142BABEA0 = next;
    sub_1406D2840((next & 0x8000u) != 0u ? g_cvar_off_14282E598 : g_cvar_on_14282E5C0);
    return true;
}

// 0x141760F60 (100B) - ui_alloc_array_40b_141760F60
extern "C" void* ui_alloc_array_40b_141760F60(void* /*ctx*/, uint64_t count) {
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(g_alloc_tag_142C331B0); *p != 0u; ++p) {
        hash = (hash ^ *p) * 0x1000193u;
    }
    return sub_14020B0A0(static_cast<uint32_t>(count * 40ull), 0x0B, g_alloc_tag_142C331B0, hash, -6, 0);
}

// 0x141760FD0 (100B) - ui_alloc_array_40b_141760FD0
extern "C" void* ui_alloc_array_40b_141760FD0(void* /*ctx*/, uint64_t count) {
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(g_alloc_tag_142C33180); *p != 0u; ++p) {
        hash = (hash ^ *p) * 0x1000193u;
    }
    return sub_14020B0A0(static_cast<uint32_t>(count * 40ull), 0x0B, g_alloc_tag_142C33180, hash, -6, 0);
}

// 0x141908280 (100B) - ui_alloc_array_40b_141908280
extern "C" void* ui_alloc_array_40b_141908280(void* /*ctx*/, uint64_t count) {
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(g_alloc_tag_142C38028); *p != 0u; ++p) {
        hash = (hash ^ *p) * 0x1000193u;
    }
    return sub_14020B0A0(static_cast<uint32_t>(count * 40ull), 0x0B, g_alloc_tag_142C38028, hash, -6, 0);
}

// 0x141938220 (100B) - ui_alloc_array_40b_141938220
extern "C" void* ui_alloc_array_40b_141938220(void* /*ctx*/, uint64_t count) {
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(g_alloc_tag_142C39810); *p != 0u; ++p) {
        hash = (hash ^ *p) * 0x1000193u;
    }
    return sub_14020B0A0(static_cast<uint32_t>(count * 40ull), 0x0B, g_alloc_tag_142C39810, hash, -6, 0);
}

// 0x141A2AB20 (100B) - ui_alloc_array_40b_141A2AB20
extern "C" void* ui_alloc_array_40b_141A2AB20(void* /*ctx*/, uint64_t count) {
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(g_alloc_tag_142C3BA60); *p != 0u; ++p) {
        hash = (hash ^ *p) * 0x1000193u;
    }
    return sub_14020B0A0(static_cast<uint32_t>(count * 40ull), 0x0B, g_alloc_tag_142C3BA60, hash, -6, 0);
}

// 0x141699950 (147B) - ui_init_list_owner_141699950
extern "C" uint8_t* ui_init_list_owner_141699950(uint8_t* self) {
    *reinterpret_cast<const void**>(self) = &g_list_vtbl_1427FD340[0];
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

// 0x141749C50 (147B) - ui_init_list_owner_141749C50
extern "C" uint8_t* ui_init_list_owner_141749C50(uint8_t* self) {
    *reinterpret_cast<const void**>(self) = &g_list_vtbl_142804F00[0];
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

// 0x1418F93E0 (147B) - ui_init_list_owner_1418F93E0
extern "C" uint8_t* ui_init_list_owner_1418F93E0(uint8_t* self) {
    *reinterpret_cast<const void**>(self) = &g_list_vtbl_14281D0C0[0];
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

// 0x1416A2A90 (64B) - ui_clone_object_1416A2A90
extern "C" uint8_t* ui_clone_object_1416A2A90(const uint8_t* src, uint8_t* dst) {
    if (dst == nullptr) { return nullptr; }
    *reinterpret_cast<const void**>(dst) = &g_base_vtbl_1425E4720[0];
    sub_140AEAAC0(dst + 0x08, src + 0x08);
    *reinterpret_cast<const void**>(dst) = &g_leaf_vtbl_1427FDB80[0];
    return dst;
}

// 0x1418976F0 (64B) - ui_clone_object_1418976F0
extern "C" uint8_t* ui_clone_object_1418976F0(const uint8_t* src, uint8_t* dst) {
    if (dst == nullptr) { return nullptr; }
    *reinterpret_cast<const void**>(dst) = &g_base_vtbl_1425E4720[0];
    sub_140AEAAC0(dst + 0x08, src + 0x08);
    *reinterpret_cast<const void**>(dst) = &g_leaf_vtbl_142811428[0];
    return dst;
}

// 0x141897790 (64B) - ui_clone_object_141897790
extern "C" uint8_t* ui_clone_object_141897790(const uint8_t* src, uint8_t* dst) {
    if (dst == nullptr) { return nullptr; }
    *reinterpret_cast<const void**>(dst) = &g_base_vtbl_1425E4720[0];
    sub_140AEAAC0(dst + 0x08, src + 0x08);
    *reinterpret_cast<const void**>(dst) = &g_leaf_vtbl_1428113F8[0];
    return dst;
}

// 0x1418B5B30 (64B) - ui_clone_object_1418B5B30
extern "C" uint8_t* ui_clone_object_1418B5B30(const uint8_t* src, uint8_t* dst) {
    if (dst == nullptr) { return nullptr; }
    *reinterpret_cast<const void**>(dst) = &g_base_vtbl_1425E4720[0];
    sub_1418B5070(dst + 0x08, src + 0x08);
    *reinterpret_cast<const void**>(dst) = &g_leaf_vtbl_142812DA8[0];
    return dst;
}

// 0x1418E18A0 (64B) - ui_clone_object_1418E18A0
extern "C" uint8_t* ui_clone_object_1418E18A0(const uint8_t* src, uint8_t* dst) {
    if (dst == nullptr) { return nullptr; }
    *reinterpret_cast<const void**>(dst) = &g_base_vtbl_1425E4720[0];
    sub_140371970(dst + 0x08, src + 0x08);
    *reinterpret_cast<const void**>(dst) = &g_leaf_vtbl_142815830[0];
    return dst;
}

// 0x1418E1A80 (64B) - ui_clone_object_1418E1A80
extern "C" uint8_t* ui_clone_object_1418E1A80(const uint8_t* src, uint8_t* dst) {
    if (dst == nullptr) { return nullptr; }
    *reinterpret_cast<const void**>(dst) = &g_base_vtbl_1425E4720[0];
    sub_140371970(dst + 0x08, src + 0x08);
    *reinterpret_cast<const void**>(dst) = &g_leaf_vtbl_1428157D0[0];
    return dst;
}

// 0x141A10300 (64B) - ui_clone_object_141A10300
extern "C" uint8_t* ui_clone_object_141A10300(const uint8_t* src, uint8_t* dst) {
    if (dst == nullptr) { return nullptr; }
    *reinterpret_cast<const void**>(dst) = &g_base_vtbl_1425E4720[0];
    sub_1419FB500(dst + 0x08, src + 0x08);
    *reinterpret_cast<const void**>(dst) = &g_leaf_vtbl_1428287F8[0];
    return dst;
}

// 0x141A17B40 (64B) - ui_clone_object_141A17B40
extern "C" uint8_t* ui_clone_object_141A17B40(const uint8_t* src, uint8_t* dst) {
    if (dst == nullptr) { return nullptr; }
    *reinterpret_cast<const void**>(dst) = &g_base_vtbl_1425E4720[0];
    sub_14037F220(dst + 0x08, src + 0x08);
    *reinterpret_cast<const void**>(dst) = &g_leaf_vtbl_1428287F8[0];
    return dst;
}

// 0x141B07780 (63B) - ui_free_pool_node_141B07780
extern "C" void ui_free_pool_node_141B07780(uint8_t* node) {
    uint8_t* pool = g_pool_143248920;
    sub_141A83BA0(node);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B077C0 (63B) - ui_free_pool_node_141B077C0
extern "C" void ui_free_pool_node_141B077C0(uint8_t* node) {
    uint8_t* pool = g_pool_143248950;
    sub_141B515B0(node);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B07D40 (63B) - ui_free_pool_node_141B07D40
extern "C" void ui_free_pool_node_141B07D40(uint8_t* node) {
    uint8_t* pool = g_pool_143248910;
    sub_141B0CF30(node);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B07D80 (63B) - ui_free_pool_node_141B07D80
extern "C" void ui_free_pool_node_141B07D80(uint8_t* node) {
    uint8_t* pool = g_pool_143248918;
    sub_1401FE520(node);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B07DC0 (63B) - ui_free_pool_node_141B07DC0
extern "C" void ui_free_pool_node_141B07DC0(uint8_t* node) {
    uint8_t* pool = g_pool_1432489A8;
    sub_141B694B0(node);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141B07E50 (63B) - ui_free_pool_node_141B07E50
extern "C" void ui_free_pool_node_141B07E50(uint8_t* node) {
    uint8_t* pool = g_pool_1432488D8;
    sub_1406CF160(node);
    uint32_t tagOff = *memberPtr<const uint32_t*>(pool, 0x08);
    reinterpret_cast<std::atomic<int64_t>*>(pool + 0x10)->fetch_sub(1);
    uint32_t index = *reinterpret_cast<const uint32_t*>(node + tagOff - 4);
    sub_1411F7040(*memberPtr<const uint32_t*>(pool, 0x28), index);
}

// 0x141A68580 (53B) - ui_clear_child_slots_141A68580
extern "C" void ui_clear_child_slots_141A68580(uint8_t* obj) {
    auto** slots = memberPtr<void**>(obj, 0x10);
    for (uint32_t i = 0u; i < 0x2u; ++i) {
        if (slots[i] != nullptr) { sub_141AB0B20(slots[i]); }
    }
}

// 0x141A68640 (53B) - ui_clear_child_slots_141A68640
extern "C" void ui_clear_child_slots_141A68640(uint8_t* obj) {
    auto** slots = memberPtr<void**>(obj, 0x10);
    for (uint32_t i = 0u; i < 0x2u; ++i) {
        if (slots[i] != nullptr) { sub_141AB0BC0(slots[i]); }
    }
}

// 0x141AACCC0 (53B) - ui_clear_child_slots_141AACCC0
extern "C" void ui_clear_child_slots_141AACCC0(uint8_t* obj) {
    auto** slots = memberPtr<void**>(obj, 0x28);
    for (uint32_t i = 0u; i < 0x18u; ++i) {
        if (slots[i] != nullptr) { sub_141AA9D10(slots[i]); }
    }
}

// 0x141AACD00 (53B) - ui_clear_child_slots_141AACD00
extern "C" void ui_clear_child_slots_141AACD00(uint8_t* obj) {
    auto** slots = memberPtr<void**>(obj, 0x28);
    for (uint32_t i = 0u; i < 0x18u; ++i) {
        if (slots[i] != nullptr) { sub_141AA9D80(slots[i]); }
    }
}

// 0x141AACD40 (53B) - ui_clear_child_slots_141AACD40
extern "C" void ui_clear_child_slots_141AACD40(uint8_t* obj) {
    auto** slots = memberPtr<void**>(obj, 0x28);
    for (uint32_t i = 0u; i < 0x18u; ++i) {
        if (slots[i] != nullptr) { sub_141AA9E30(slots[i]); }
    }
}

// 0x141AB1400 (53B) - ui_clear_child_slots_141AB1400
extern "C" void ui_clear_child_slots_141AB1400(uint8_t* obj) {
    auto** slots = memberPtr<void**>(obj, 0x28);
    for (uint32_t i = 0u; i < 0x18u; ++i) {
        if (slots[i] != nullptr) { sub_141B477F0(slots[i]); }
    }
}

// 0x141AB1830 (53B) - ui_clear_child_slots_141AB1830
extern "C" void ui_clear_child_slots_141AB1830(uint8_t* obj) {
    auto** slots = memberPtr<void**>(obj, 0x28);
    for (uint32_t i = 0u; i < 0x18u; ++i) {
        if (slots[i] != nullptr) { sub_141AAA120(slots[i]); }
    }
}

// 0x141AB1870 (53B) - ui_clear_child_slots_141AB1870
extern "C" void ui_clear_child_slots_141AB1870(uint8_t* obj) {
    auto** slots = memberPtr<void**>(obj, 0x28);
    for (uint32_t i = 0u; i < 0x18u; ++i) {
        if (slots[i] != nullptr) { sub_141AAA190(slots[i]); }
    }
}

// 0x141B3DA80 (53B) - ui_clear_child_slots_141B3DA80
extern "C" void ui_clear_child_slots_141B3DA80(uint8_t* obj) {
    auto** slots = memberPtr<void**>(obj, 0x58);
    for (uint32_t i = 0u; i < 0x5u; ++i) {
        if (slots[i] != nullptr) { sub_141A78B10(slots[i]); }
    }
}

// 0x14174A740 (51B) - ui_free_owned_buffer_14174A740
extern "C" void ui_free_owned_buffer_14174A740(uint8_t* vec) {
    if (*memberPtr<const int64_t*>(vec, 0x18) >= 0) {
        sub_14020B190(*memberPtr<void**>(vec, 0x08), g_buf_tag_142C1FC18, 0xFFFFFFFAull);
        *memberPtr<void**>(vec, 0x08) = nullptr;
    }
}

// 0x141760B80 (51B) - ui_free_owned_buffer_141760B80
extern "C" void ui_free_owned_buffer_141760B80(uint8_t* vec) {
    if (*memberPtr<const int64_t*>(vec, 0x18) >= 0) {
        sub_14020B190(*memberPtr<void**>(vec, 0x08), g_buf_tag_142C331B0, 0xFFFFFFFAull);
        *memberPtr<void**>(vec, 0x08) = nullptr;
    }
}

// 0x141760BC0 (51B) - ui_free_owned_buffer_141760BC0
extern "C" void ui_free_owned_buffer_141760BC0(uint8_t* vec) {
    if (*memberPtr<const int64_t*>(vec, 0x18) >= 0) {
        sub_14020B190(*memberPtr<void**>(vec, 0x08), g_buf_tag_142C33180, 0xFFFFFFFAull);
        *memberPtr<void**>(vec, 0x08) = nullptr;
    }
}

// 0x1418F46C0 (51B) - ui_free_owned_buffer_1418F46C0
extern "C" void ui_free_owned_buffer_1418F46C0(uint8_t* vec) {
    if (*memberPtr<const int64_t*>(vec, 0x18) >= 0) {
        sub_14020B190(*memberPtr<void**>(vec, 0x08), g_buf_tag_142C37C38, 0xFFFFFFFAull);
        *memberPtr<void**>(vec, 0x08) = nullptr;
    }
}

// 0x141B46DC0 (53B) - ui_free_owned_buffer_141B46DC0
extern "C" void ui_free_owned_buffer_141B46DC0(uint8_t* vec) {
    if (*memberPtr<const int64_t*>(vec, 0x18) >= 0) {
        sub_14020B190(*memberPtr<void**>(vec, 0x08), g_buf_tag_142C3CDF8, 0xFFFFFFFAull);
        *memberPtr<void**>(vec, 0x08) = nullptr;
    }
}

// 0x1418DA800 (46B) - ui_lua_get_float_1418DA800
extern "C" int ui_lua_get_float_1418DA800(void* L) {
    uint8_t* obj = sub_1418DBC10(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x374)));
    return 1;
}

// 0x1418DA8B0 (46B) - ui_lua_get_float_1418DA8B0
extern "C" int ui_lua_get_float_1418DA8B0(void* L) {
    uint8_t* obj = sub_1418DBC10(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x378)));
    return 1;
}

// 0x1418DA910 (46B) - ui_lua_get_float_1418DA910
extern "C" int ui_lua_get_float_1418DA910(void* L) {
    uint8_t* obj = sub_1418DBC10(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x348)));
    return 1;
}

// 0x1418DAA00 (46B) - ui_lua_get_float_1418DAA00
extern "C" int ui_lua_get_float_1418DAA00(void* L) {
    uint8_t* obj = sub_1418DBC10(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x34C)));
    return 1;
}

// 0x1418DAAE0 (46B) - ui_lua_get_float_1418DAAE0
extern "C" int ui_lua_get_float_1418DAAE0(void* L) {
    uint8_t* obj = sub_1418DBC10(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x350)));
    return 1;
}

// 0x1418DC510 (43B) - ui_lua_get_float_1418DC510
extern "C" int ui_lua_get_float_1418DC510(void* L) {
    uint8_t* obj = sub_1418DCF20(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x74)));
    return 1;
}

// 0x1418DC540 (43B) - ui_lua_get_float_1418DC540
extern "C" int ui_lua_get_float_1418DC540(void* L) {
    uint8_t* obj = sub_1418DCF20(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x78)));
    return 1;
}

// 0x1418DC570 (43B) - ui_lua_get_float_1418DC570
extern "C" int ui_lua_get_float_1418DC570(void* L) {
    uint8_t* obj = sub_1418DCF20(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x7C)));
    return 1;
}

// 0x1418DC9A0 (46B) - ui_lua_get_float_1418DC9A0
extern "C" int ui_lua_get_float_1418DC9A0(void* L) {
    uint8_t* obj = sub_1418DCF20(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x88)));
    return 1;
}
