#include "wow/unit.h"
#include <cstdint>
#include <cstddef>
#include <cstdarg>

extern "C" {
extern const char g_tag_142C285A0[];
extern const char g_tag_142C2AFB8[];
extern const char g_tag_142C2B330[];
extern const uintptr_t g_vtbl_1427D4FA0[];
int sub_14020CD60(char* dst, uint64_t cap, const char* fmt, va_list ap);
void sub_14020A260(void* ptr, uint32_t size);
void sub_14020B190(void* ptr, const char* file, uint64_t line);
void sub_1406CF160(void* obj);
void sub_1412A2600(void* obj);
void sub_1414A1D40(void* self);
}

// 0x1412A87C0 (42B) - unit_snprintf_1412A87C0
extern "C" int unit_snprintf_1412A87C0(char* dst, const char* fmt, ...) {
    va_list ap; va_start(ap, fmt);
    int n = sub_14020CD60(dst, 0x200ull, fmt, ap);
    va_end(ap); return n;
}

// 0x1412D5800 (44B) - unit_dtor_free_1412D5800
extern "C" void unit_dtor_free_1412D5800(void* /*ctx*/, void* obj) {
    sub_1406CF160(obj);
    sub_14020B190(obj, g_tag_142C285A0, 0xFFFFFFFEull);
}

// 0x1414366D0 (51B) - unit_free_vec_buf_1414366D0
extern "C" void unit_free_vec_buf_1414366D0(uint8_t* vec) {
    if (*reinterpret_cast<const int64_t*>(vec + 0x10) >= 0) {
        sub_14020B190(*reinterpret_cast<void**>(vec + 0x0), g_tag_142C2AFB8, 0xFFFFFFFAull);
        *reinterpret_cast<void**>(vec + 0x0) = nullptr;
    }
}

// 0x141489CC0 (44B) - unit_dtor_free_141489CC0
extern "C" void unit_dtor_free_141489CC0(void* /*ctx*/, void* obj) {
    sub_1412A2600(obj);
    sub_14020B190(obj, g_tag_142C2B330, 0xFFFFFFFEull);
}

// 0x14148B500 (43B) - unit_vsdd_14148B500
extern "C" void* unit_vsdd_14148B500(void* self, uint32_t flags) {
    *reinterpret_cast<const void**>(self) = &g_vtbl_1427D4FA0[0];
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x8u); }
    return self;
}

// 0x14149C650 (62B) - unit_sdd_14149C650
extern "C" void* unit_sdd_14149C650(void* self, uint32_t flags) {
    sub_1414A1D40(self);
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x68u); }
    return self;
}

// 0x14149DBA0 (62B) - unit_sdd_14149DBA0
extern "C" void* unit_sdd_14149DBA0(void* self, uint32_t flags) {
    sub_1414A1D40(self);
    if ((flags & 1u) != 0u) { sub_14020A260(self, 0x98u); }
    return self;
}
