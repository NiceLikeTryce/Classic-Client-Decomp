#include "wow/ui.h"

extern "C" {
extern float sub_14020CB30(const char* s); // 0x14020cb30
extern void sub_1406CEE20(uint32_t a, const char* fmt, ...); // 0x1406cee20
}

// 0x141955a70 (78B) - ui_cvar_validate_range_55a70
extern "C" bool sub_141955A70(void* /*a*/, void* /*b*/, const char* valStr) {
    float v = sub_14020CB30(valStr);
    if (v >= 0.0f && v <= 50.0f) return true;
    sub_1406CEE20(0u, "Value out of range (%f - %f)\n", 0.0, 50.0);
    return false;
}

// 0x141955af0 (78B) - ui_cvar_validate_range_55af0
extern "C" bool sub_141955AF0(void* /*a*/, void* /*b*/, const char* valStr) {
    float v = sub_14020CB30(valStr);
    if (v >= 0.0f && v <= 360.0f) return true;
    sub_1406CEE20(0u, "Value out of range (%f - %f)\n", 0.0, 360.0);
    return false;
}

// 0x141966690 (78B) - ui_cvar_validate_range_66690
extern "C" bool sub_141966690(void* /*a*/, void* /*b*/, const char* valStr) {
    float v = sub_14020CB30(valStr);
    if (v >= 0.0f && v <= 5.0f) return true;
    sub_1406CEE20(0u, "Value out of range (%f - %f)\n", 0.0, 5.0);
    return false;
}

// 0x141966740 (78B) - ui_cvar_validate_range_66740
extern "C" bool sub_141966740(void* /*a*/, void* /*b*/, const char* valStr) {
    float v = sub_14020CB30(valStr);
    if (v >= 0.0f && v <= 8.0f) return true;
    sub_1406CEE20(0u, "Value out of range (%f - %f)\n", 0.0, 8.0);
    return false;
}

// 0x141966800 (78B) - ui_cvar_validate_range_66800
extern "C" bool sub_141966800(void* /*a*/, void* /*b*/, const char* valStr) {
    float v = sub_14020CB30(valStr);
    if (v >= 0.0f && v <= 1.0f) return true;
    sub_1406CEE20(0u, "Value out of range (%f - %f)\n", 0.0, 1.0);
    return false;
}
