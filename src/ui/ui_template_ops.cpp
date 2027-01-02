#include "wow/ui.h"
#include <cstdint>
#include <cstddef>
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
extern const char g_tag_142C1FC18[];
extern const char g_tag_142C2F470[];
extern const char g_tag_142C2FD20[];
extern const char g_tag_142C2FD90[];
extern const char g_tag_142C30CC0[];
extern const char g_tag_142C30FF0[];
extern const char g_tag_142C32400[];
extern const char g_tag_142C32460[];
extern const char g_tag_142C33180[];
extern const char g_tag_142C331B0[];
extern const char g_tag_142C37C38[];
extern const char g_tag_142C38150[];
extern const char g_tag_142C3AF90[];
extern const char g_tag_142C3C810[];
extern const char g_tag_142C3C990[];
extern const char g_tag_142C3CDF8[];
extern const char g_tag_142C3D220[];
extern const char g_tag_142C3D270[];
extern const char g_tag_142C3E4D0[];
extern const uintptr_t g_vtbl_1425E7E10[];
extern const uintptr_t g_vtbl_1425EEB20[];
extern const uintptr_t g_vtbl_1426A4470[];
extern const uintptr_t g_vtbl_1427FDAA8[];
extern const uintptr_t g_vtbl_142803AD0[];
extern const uintptr_t g_vtbl_142803B00[];
extern const uintptr_t g_vtbl_14280C310[];
extern const uintptr_t g_vtbl_14280C7F0[];
extern const uintptr_t g_vtbl_14280FBB0[];
extern const uintptr_t g_vtbl_1428310C8[];
extern const uintptr_t g_vtbl_142831118[];
extern const uintptr_t g_vtbl_142831F70[];
extern uint8_t g_tbl_142BBB2B0[];
int sub_14020CD60(char* dst, uint64_t cap, const char* fmt, va_list ap);
uint8_t* sub_1418DBC10(void* L, uint32_t idx);
uint8_t* sub_1418DCF20(void* L, uint32_t idx);
uint8_t* sub_141BA0AD0(void* L, uint32_t idx);
void sub_14020A260(void* ptr, uint32_t size);
void sub_14020B190(void* ptr, const char* file, uint64_t line);
void sub_14058F940(void* L, uint32_t val);
void sub_14058FBF0(void* L, double val);
void sub_1406CF160(void* obj);
void sub_1406DAA40(void* self);
void sub_14095F3C0(void* entry);
void sub_140996490(void* obj);
void sub_140AEE250(void* self);
void sub_1416941D0(void* obj);
void sub_141798AC0(void* self);
void sub_14194E880(void* obj);
void sub_141A3A850(void* self);
void sub_141B04C40(void* self);
void sub_141B694B0(void* obj);
}

// 0x141603D30 (42B) - ui_snprintf_141603D30
extern "C" int ui_snprintf_141603D30(char* dst, const char* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0xBB8ull, fmt, ap);
    va_end(ap); return n;
}

// 0x141603D60 (42B) - ui_snprintf_141603D60
extern "C" int ui_snprintf_141603D60(char* dst, const char* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0xDB8ull, fmt, ap);
    va_end(ap); return n;
}

// 0x14163A3E0 (44B) - ui_dtor_free_14163A3E0
extern "C" void ui_dtor_free_14163A3E0(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C2F470, 0xFFFFFFFEull);
}

// 0x141666B70 (44B) - ui_dtor_free_141666B70
extern "C" void ui_dtor_free_141666B70(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C2FD90, 0xFFFFFFFEull);
}

// 0x141666D20 (44B) - ui_dtor_free_141666D20
extern "C" void ui_dtor_free_141666D20(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C2FD20, 0xFFFFFFFEull);
}

// 0x141666ED0 (42B) - ui_snprintf_141666ED0
extern "C" int ui_snprintf_141666ED0(char* dst, const char* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x132ull, fmt, ap);
    va_end(ap); return n;
}

// 0x141693E50 (44B) - ui_dtor_free_141693E50
extern "C" void ui_dtor_free_141693E50(void* /*ctx*/, void* obj) {
    sub_1416941D0(obj);
    sub_14020B190(obj, g_tag_142C30CC0, 0xFFFFFFFEull);
}

// 0x1416989F0 (44B) - ui_dtor_free_1416989F0
extern "C" void ui_dtor_free_1416989F0(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C30FF0, 0xFFFFFFFEull);
}

// 0x1416A1F00 (56B) - ui_sdd_1416A1F00
extern "C" void* ui_sdd_1416A1F00(void* self, uint32_t flags) {
    sub_1406DAA40(self);
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x88u); }
    return self;
}

// 0x1416A1F40 (56B) - ui_sdd_1416A1F40
extern "C" void* ui_sdd_1416A1F40(void* self, uint32_t flags) {
    sub_1406DAA40(self);
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x80u); }
    return self;
}

// 0x1416A1F80 (43B) - ui_vsdd_1416A1F80
extern "C" void* ui_vsdd_1416A1F80(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_1427FDAA8[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x10u); }
    return self;
}

// 0x1416A1FB0 (43B) - ui_vsdd_1416A1FB0
extern "C" void* ui_vsdd_1416A1FB0(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_1427FDAA8[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x1416F71A0 (44B) - ui_dtor_free_1416F71A0
extern "C" void ui_dtor_free_1416F71A0(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C32400, 0xFFFFFFFEull);
}

// 0x1416F90A0 (44B) - ui_dtor_free_1416F90A0
extern "C" void ui_dtor_free_1416F90A0(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C32460, 0xFFFFFFFEull);
}

// 0x141742770 (43B) - ui_vsdd_141742770
extern "C" void* ui_vsdd_141742770(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_142803AD0[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x10u); }
    return self;
}

// 0x1417427A0 (43B) - ui_vsdd_1417427A0
extern "C" void* ui_vsdd_1417427A0(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_142803B00[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x10u); }
    return self;
}

// 0x1417428F0 (43B) - ui_vsdd_1417428F0
extern "C" void* ui_vsdd_1417428F0(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_142803B00[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x141742920 (43B) - ui_vsdd_141742920
extern "C" void* ui_vsdd_141742920(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_142803AD0[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x14174A740 (51B) - ui_free_vec_buf_14174A740
extern "C" void ui_free_vec_buf_14174A740(uint8_t* vec) {
    if (*memberPtr<const int64_t*>(vec, 0x10) >= 0) {
        sub_14020B190(*memberPtr<void**>(vec, 0x0), g_tag_142C1FC18, 0xFFFFFFFAull);
        *memberPtr<void**>(vec, 0x0) = nullptr;
    }
}

// 0x141760B80 (51B) - ui_free_vec_buf_141760B80
extern "C" void ui_free_vec_buf_141760B80(uint8_t* vec) {
    if (*memberPtr<const int64_t*>(vec, 0x10) >= 0) {
        sub_14020B190(*memberPtr<void**>(vec, 0x0), g_tag_142C331B0, 0xFFFFFFFAull);
        *memberPtr<void**>(vec, 0x0) = nullptr;
    }
}

// 0x141760BC0 (51B) - ui_free_vec_buf_141760BC0
extern "C" void ui_free_vec_buf_141760BC0(uint8_t* vec) {
    if (*memberPtr<const int64_t*>(vec, 0x10) >= 0) {
        sub_14020B190(*memberPtr<void**>(vec, 0x0), g_tag_142C33180, 0xFFFFFFFAull);
        *memberPtr<void**>(vec, 0x0) = nullptr;
    }
}

// 0x1417B3B90 (42B) - ui_snprintf_1417B3B90
extern "C" int ui_snprintf_1417B3B90(char* dst, const char* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x1000ull, fmt, ap);
    va_end(ap); return n;
}

// 0x1418039E0 (69B) - ui_iterate_tbl_1418039E0
extern "C" void ui_iterate_tbl_1418039E0() {
    const uint8_t* p = g_tbl_142BBB2B0;
    for (uint32_t i = 0u; i < 0x22u; ++i) { sub_14095F3C0(*reinterpret_cast<void* const*>(p)); p += 0x10; }
}

// 0x141820440 (43B) - ui_vsdd_141820440
extern "C" void* ui_vsdd_141820440(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_14280C310[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x10u); }
    return self;
}

// 0x1418289B0 (43B) - ui_vsdd_1418289B0
extern "C" void* ui_vsdd_1418289B0(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_14280C7F0[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x14186FF50 (43B) - ui_vsdd_14186FF50
extern "C" void* ui_vsdd_14186FF50(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_14280FBB0[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x18u); }
    return self;
}

// 0x14186FF80 (66B) - ui_sdd_14186FF80
extern "C" void* ui_sdd_14186FF80(void* self, uint32_t flags) {
    sub_140AEE250(self);
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x68u); }
    return self;
}

// 0x14186FFD0 (75B) - ui_sdd_14186FFD0
extern "C" void* ui_sdd_14186FFD0(void* self, uint32_t flags) {
    sub_141798AC0(self);
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x30u); }
    return self;
}

// 0x141870020 (43B) - ui_vsdd_141870020
extern "C" void* ui_vsdd_141870020(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_14280FBB0[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x38u); }
    return self;
}

// 0x1418C4490 (43B) - ui_vsdd_1418C4490
extern "C" void* ui_vsdd_1418C4490(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_1425EEB20[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x180u); }
    return self;
}

// 0x1418DA800 (46B) - ui_lua_push_f_1418DA800
extern "C" int ui_lua_push_f_1418DA800(void* L) {
    uint8_t* obj = sub_1418DBC10(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x374)));
    return 1;
}

// 0x1418DA8B0 (46B) - ui_lua_push_f_1418DA8B0
extern "C" int ui_lua_push_f_1418DA8B0(void* L) {
    uint8_t* obj = sub_1418DBC10(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x378)));
    return 1;
}

// 0x1418DA910 (46B) - ui_lua_push_f_1418DA910
extern "C" int ui_lua_push_f_1418DA910(void* L) {
    uint8_t* obj = sub_1418DBC10(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x348)));
    return 1;
}

// 0x1418DAA00 (46B) - ui_lua_push_f_1418DAA00
extern "C" int ui_lua_push_f_1418DAA00(void* L) {
    uint8_t* obj = sub_1418DBC10(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x34C)));
    return 1;
}

// 0x1418DAAE0 (46B) - ui_lua_push_f_1418DAAE0
extern "C" int ui_lua_push_f_1418DAAE0(void* L) {
    uint8_t* obj = sub_1418DBC10(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x350)));
    return 1;
}

// 0x1418DC510 (43B) - ui_lua_push_f_1418DC510
extern "C" int ui_lua_push_f_1418DC510(void* L) {
    uint8_t* obj = sub_1418DCF20(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x74)));
    return 1;
}

// 0x1418DC540 (43B) - ui_lua_push_f_1418DC540
extern "C" int ui_lua_push_f_1418DC540(void* L) {
    uint8_t* obj = sub_1418DCF20(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x78)));
    return 1;
}

// 0x1418DC570 (43B) - ui_lua_push_f_1418DC570
extern "C" int ui_lua_push_f_1418DC570(void* L) {
    uint8_t* obj = sub_1418DCF20(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x7C)));
    return 1;
}

// 0x1418DC5D0 (63B) - ui_lua_push_f_1418DC5D0
extern "C" int ui_lua_push_f_1418DC5D0(void* L) {
    uint8_t* obj = sub_1418DCF20(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x8C)));
    return 1;
}

// 0x1418DC9A0 (46B) - ui_lua_push_f_1418DC9A0
extern "C" int ui_lua_push_f_1418DC9A0(void* L) {
    uint8_t* obj = sub_1418DCF20(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x88)));
    return 1;
}

// 0x1418DCD00 (45B) - ui_lua_push_b_1418DCD00
extern "C" int ui_lua_push_b_1418DCD00(void* L) {
    uint8_t* obj = sub_1418DCF20(L, 0u);
    sub_14058F940(L, *memberPtr<const uint8_t*>(obj, 0xBC));
    return 1;
}

// 0x1418F46C0 (51B) - ui_free_vec_buf_1418F46C0
extern "C" void ui_free_vec_buf_1418F46C0(uint8_t* vec) {
    if (*memberPtr<const int64_t*>(vec, 0x10) >= 0) {
        sub_14020B190(*memberPtr<void**>(vec, 0x0), g_tag_142C37C38, 0xFFFFFFFAull);
        *memberPtr<void**>(vec, 0x0) = nullptr;
    }
}

// 0x1418F7BB0 (43B) - ui_vsdd_1418F7BB0
extern "C" void* ui_vsdd_1418F7BB0(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_1425E7E10[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x48u); }
    return self;
}

// 0x14190C200 (44B) - ui_dtor_free_14190C200
extern "C" void ui_dtor_free_14190C200(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C38150, 0xFFFFFFFEull);
}

// 0x14194A730 (62B) - ui_sdd_14194A730
extern "C" void* ui_sdd_14194A730(void* self, uint32_t flags) {
    sub_141A3A850(self);
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x10u); }
    return self;
}

// 0x14194A770 (62B) - ui_sdd_14194A770
extern "C" void* ui_sdd_14194A770(void* self, uint32_t flags) {
    sub_141A3A850(self);
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x10u); }
    return self;
}

// 0x14194A7B0 (62B) - ui_sdd_14194A7B0
extern "C" void* ui_sdd_14194A7B0(void* self, uint32_t flags) {
    sub_141A3A850(self);
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x10u); }
    return self;
}

// 0x14194CC50 (44B) - ui_dtor_free_14194CC50
extern "C" void ui_dtor_free_14194CC50(void* /*ctx*/, void* obj) {
    sub_14194E880(obj);
    sub_14020B190(obj, g_tag_142C3AF90, 0xFFFFFFFEull);
}

// 0x141955C40 (44B) - ui_lua_push_f_141955C40
extern "C" int ui_lua_push_f_141955C40(void* L) {
    uint8_t* obj = sub_141BA0AD0(L, 0u);
    sub_14058FBF0(L, static_cast<double>(*memberPtr<const float*>(obj, 0x23C)));
    return 1;
}

// 0x1419FA4D0 (42B) - ui_snprintf_1419FA4D0
extern "C" int ui_snprintf_1419FA4D0(char* dst, const char* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x100ull, fmt, ap);
    va_end(ap); return n;
}

// 0x1419FA500 (42B) - ui_snprintf_1419FA500
extern "C" int ui_snprintf_1419FA500(char* dst, const char* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x20ull, fmt, ap);
    va_end(ap); return n;
}

// 0x1419FA530 (42B) - ui_snprintf_1419FA530
extern "C" int ui_snprintf_1419FA530(char* dst, const char* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x80ull, fmt, ap);
    va_end(ap); return n;
}

// 0x1419FA560 (42B) - ui_snprintf_1419FA560
extern "C" int ui_snprintf_1419FA560(char* dst, const char* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x800ull, fmt, ap);
    va_end(ap); return n;
}

// 0x141A466B0 (43B) - ui_vsdd_141A466B0
extern "C" void* ui_vsdd_141A466B0(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_1426A4470[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x28u); }
    return self;
}

// 0x141A78B20 (44B) - ui_dtor_free_141A78B20
extern "C" void ui_dtor_free_141A78B20(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C3C810, 0xFFFFFFFEull);
}

// 0x141A7C410 (44B) - ui_dtor_free_141A7C410
extern "C" void ui_dtor_free_141A7C410(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C3C990, 0xFFFFFFFEull);
}

// 0x141AA9260 (44B) - ui_dtor_free_141AA9260
extern "C" void ui_dtor_free_141AA9260(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C3D270, 0xFFFFFFFEull);
}

// 0x141AA9420 (44B) - ui_dtor_free_141AA9420
extern "C" void ui_dtor_free_141AA9420(void* /*ctx*/, void* obj) {
    sub_140996490(obj);
    sub_14020B190(obj, g_tag_142C3D220, 0xFFFFFFFEull);
}

// 0x141AC0A30 (43B) - ui_vsdd_141AC0A30
extern "C" void* ui_vsdd_141AC0A30(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_1428310C8[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x18u); }
    return self;
}

// 0x141AC0A60 (43B) - ui_vsdd_141AC0A60
extern "C" void* ui_vsdd_141AC0A60(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_1428310C8[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x141AC4750 (43B) - ui_vsdd_141AC4750
extern "C" void* ui_vsdd_141AC4750(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_142831118[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x141B04C50 (43B) - ui_vsdd_141B04C50
extern "C" void* ui_vsdd_141B04C50(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_142831F70[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x18u); }
    return self;
}

// 0x141B05D60 (62B) - ui_sdd_141B05D60
extern "C" void* ui_sdd_141B05D60(void* self, uint32_t flags) {
    sub_141B04C40(self);
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x58u); }
    return self;
}

// 0x141B0F9A0 (44B) - ui_dtor_free_141B0F9A0
extern "C" void ui_dtor_free_141B0F9A0(void* /*ctx*/, void* obj) {
    sub_141B694B0(obj);
    sub_14020B190(obj, g_tag_142C3E4D0, 0xFFFFFFFEull);
}

// 0x141B46DC0 (53B) - ui_free_vec_buf_141B46DC0
extern "C" void ui_free_vec_buf_141B46DC0(uint8_t* vec) {
    if (*memberPtr<const int64_t*>(vec, 0x28) >= 0) {
        sub_14020B190(*memberPtr<void**>(vec, 0x18), g_tag_142C3CDF8, 0xFFFFFFFAull);
        *memberPtr<void**>(vec, 0x18) = nullptr;
    }
}
