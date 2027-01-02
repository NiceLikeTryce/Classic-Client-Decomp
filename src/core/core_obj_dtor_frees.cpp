#include "wow/core.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern void Obj_Dtor_14027D610(void* obj); // 0x14027D610
extern void Obj_Dtor_14027DCE0(void* obj); // 0x14027DCE0
extern const char g_freeTag_142BE5830[]; // 0x142BE5830
extern const char g_freeTag_142BE59B0[]; // 0x142BE59B0
extern const char g_freeTag_142BE5A00[]; // 0x142BE5A00

// 0x14027B8B0 (44B)
void CoreObj_DtorAndFree_14027B8B0(void* /*ctx*/, void* obj) {
    Obj_Dtor_14027DCE0(obj);
    sub_14020B190(obj, g_freeTag_142BE5A00, -2, 0);
}

// 0x14027BAA0 (44B)
void CoreObj_DtorAndFree_14027BAA0(void* /*ctx*/, void* obj) {
    Obj_Dtor_14027D610(obj);
    sub_14020B190(obj, g_freeTag_142BE59B0, -2, 0);
}

// 0x14027BC60 (44B)
void CoreObj_DtorAndFree_14027BC60(void* /*ctx*/, void* obj) {
    Obj_Dtor_14027D610(obj);
    sub_14020B190(obj, g_freeTag_142BE5830, -2, 0);
}
