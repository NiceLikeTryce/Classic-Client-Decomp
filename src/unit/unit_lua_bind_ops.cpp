#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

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
extern const char str_1425EC400[];
extern const char str_1427782F0[];
extern const char str_14277854C[];
extern const char str_1427D0B70[];
extern const char str_1427D0B80[];
extern const char str_1427D0BA0[];
extern const char str_1427D3770[];
extern const char str_1427D3CC8[];
extern const char str_1427D3DA0[];
extern const char str_1427D3E48[];
extern const char str_1427D3E58[];
extern const char str_1427D3E88[];
extern const char str_1427D3E94[];
extern const char str_1427D3EB0[];
extern const char str_1427D3F80[];
extern const char str_1427D3F90[];
int sub_140590600(void* L, int idx);
void sub_1413A1420(void* L, uint32_t value);
void sub_141437CF0(void* L, uint32_t value);
void sub_141437DE0(void* L, uint64_t value);
void sub_141437E30(void* L, const char* name);
}

// 0x1413B91E0 (62B) - unit_lua_bind_field_1413B91E0
extern "C" int unit_lua_bind_field_1413B91E0(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D0B80);
    sub_141437CF0(L, *memberPtr<const uint32_t*>(desc, 0x8));
    return sub_140590600(L, -3);
}

// 0x1413B9220 (63B) - unit_lua_bind_field_1413B9220
extern "C" int unit_lua_bind_field_1413B9220(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D0BA0);
    sub_141437E30(L, *memberPtr<const char* const*>(desc, 0x20));
    return sub_140590600(L, -3);
}

// 0x1413B9260 (62B) - unit_lua_bind_field_1413B9260
extern "C" int unit_lua_bind_field_1413B9260(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D0B70);
    sub_141437CF0(L, *memberPtr<const uint32_t*>(desc, 0x4));
    return sub_140590600(L, -3);
}

// 0x1413B92A0 (61B) - unit_lua_bind_field_1413B92A0
extern "C" int unit_lua_bind_field_1413B92A0(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_14277854C);
    sub_141437CF0(L, *memberPtr<const uint32_t*>(desc, 0x0));
    return sub_140590600(L, -3);
}

// 0x141477840 (62B) - unit_lua_bind_field_141477840
extern "C" int unit_lua_bind_field_141477840(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D3E48);
    sub_141437CF0(L, *memberPtr<const uint32_t*>(desc, 0x4));
    return sub_140590600(L, -3);
}

// 0x141477880 (61B) - unit_lua_bind_field_141477880
extern "C" int unit_lua_bind_field_141477880(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D3E48);
    sub_141437CF0(L, *memberPtr<const uint32_t*>(desc, 0x0));
    return sub_140590600(L, -3);
}

// 0x1414778C0 (62B) - unit_lua_bind_field_1414778C0
extern "C" int unit_lua_bind_field_1414778C0(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D3EB0);
    sub_141437CF0(L, *memberPtr<const uint32_t*>(desc, 0x8));
    return sub_140590600(L, -3);
}

// 0x141477D10 (62B) - unit_lua_bind_field_141477D10
extern "C" int unit_lua_bind_field_141477D10(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D3CC8);
    sub_141437CF0(L, *memberPtr<const uint32_t*>(desc, 0x50));
    return sub_140590600(L, -3);
}

// 0x141477D50 (63B) - unit_lua_bind_field_141477D50
extern "C" int unit_lua_bind_field_141477D50(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427782F0);
    sub_141437E30(L, *memberPtr<const char* const*>(desc, 0x48));
    return sub_140590600(L, -3);
}

// 0x141477D90 (66B) - unit_lua_bind_field_141477D90
extern "C" int unit_lua_bind_field_141477D90(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1425EC400);
    sub_141437E30(L, *memberPtr<const char* const*>(desc, 0xA8));
    return sub_140590600(L, -3);
}

// 0x141477E80 (65B) - unit_lua_bind_field_141477E80
extern "C" int unit_lua_bind_field_141477E80(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D3DA0);
    sub_141437CF0(L, *memberPtr<const uint32_t*>(desc, 0xE0));
    return sub_140590600(L, -3);
}

// 0x141477ED0 (62B) - unit_lua_bind_field_141477ED0
extern "C" int unit_lua_bind_field_141477ED0(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D3F80);
    sub_141437DE0(L, *memberPtr<const uint64_t*>(desc, 0x0));
    return sub_140590600(L, -3);
}

// 0x141477F10 (62B) - unit_lua_bind_field_141477F10
extern "C" int unit_lua_bind_field_141477F10(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D3F90);
    sub_141437CF0(L, *memberPtr<const uint32_t*>(desc, 0x8));
    return sub_140590600(L, -3);
}

// 0x141477F50 (62B) - unit_lua_bind_field_141477F50
extern "C" int unit_lua_bind_field_141477F50(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D3E94);
    sub_141437CF0(L, *memberPtr<const uint32_t*>(desc, 0x40));
    return sub_140590600(L, -3);
}

// 0x141478060 (62B) - unit_lua_bind_field_141478060
extern "C" int unit_lua_bind_field_141478060(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D3770);
    sub_1413A1420(L, *memberPtr<const uint32_t*>(desc, 0x0));
    return sub_140590600(L, -3);
}

// 0x1414780A0 (62B) - unit_lua_bind_field_1414780A0
extern "C" int unit_lua_bind_field_1414780A0(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D3E58);
    sub_141437CF0(L, *memberPtr<const uint32_t*>(desc, 0x8));
    return sub_140590600(L, -3);
}

// 0x141478160 (62B) - unit_lua_bind_field_141478160
extern "C" int unit_lua_bind_field_141478160(void* L, const uint8_t* desc) {
    sub_141437E30(L, str_1427D3E88);
    sub_141437CF0(L, *memberPtr<const uint32_t*>(desc, 0x14));
    return sub_140590600(L, -3);
}
