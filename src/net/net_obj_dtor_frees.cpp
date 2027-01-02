#include "wow/net.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern void Obj_Dtor_1406CF160(void* obj); // 0x1406CF160
extern const char g_freeTag_142C53450[]; // 0x142C53450

// 0x142516160 (44B)
void NetObj_DtorAndFree_142516160(void* /*ctx*/, void* obj) {
    Obj_Dtor_1406CF160(obj);
    sub_14020B190(obj, g_freeTag_142C53450, -2, 0);
}
