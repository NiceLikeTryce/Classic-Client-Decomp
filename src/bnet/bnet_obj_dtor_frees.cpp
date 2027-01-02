#include "wow/bnet.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern void Obj_Dtor_1406CF160(void* obj); // 0x1406CF160
extern void Obj_Dtor_140996490(void* obj); // 0x140996490
extern void Obj_Dtor_141B694B0(void* obj); // 0x141B694B0
extern const char g_freeTag_142C3C810[]; // 0x142C3C810
extern const char g_freeTag_142C3C990[]; // 0x142C3C990
extern const char g_freeTag_142C3D220[]; // 0x142C3D220
extern const char g_freeTag_142C3D270[]; // 0x142C3D270
extern const char g_freeTag_142C3E4D0[]; // 0x142C3E4D0

// 0x141A78B20 (44B)
void BnetObj_DtorAndFree_141A78B20(void* /*ctx*/, void* obj) {
    Obj_Dtor_1406CF160(obj);
    sub_14020B190(obj, g_freeTag_142C3C810, -2, 0);
}

// 0x141A7C410 (44B)
void BnetObj_DtorAndFree_141A7C410(void* /*ctx*/, void* obj) {
    Obj_Dtor_1406CF160(obj);
    sub_14020B190(obj, g_freeTag_142C3C990, -2, 0);
}

// 0x141AA9260 (44B)
void BnetObj_DtorAndFree_141AA9260(void* /*ctx*/, void* obj) {
    Obj_Dtor_140996490(obj);
    sub_14020B190(obj, g_freeTag_142C3D270, -2, 0);
}

// 0x141AA9420 (44B)
void BnetObj_DtorAndFree_141AA9420(void* /*ctx*/, void* obj) {
    Obj_Dtor_140996490(obj);
    sub_14020B190(obj, g_freeTag_142C3D220, -2, 0);
}

// 0x141B0F9A0 (44B)
void BnetObj_DtorAndFree_141B0F9A0(void* /*ctx*/, void* obj) {
    Obj_Dtor_141B694B0(obj);
    sub_14020B190(obj, g_freeTag_142C3E4D0, -2, 0);
}
