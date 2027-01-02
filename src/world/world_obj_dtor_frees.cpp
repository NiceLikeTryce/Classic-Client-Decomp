#include "wow/world.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern void Obj_Dtor_1406CF160(void* obj); // 0x1406CF160
extern const char g_freeTag_142C25B90[]; // 0x142C25B90

// 0x141111CA0 (44B)
void WorldObj_DtorAndFree_141111CA0(void* /*ctx*/, void* obj) {
    Obj_Dtor_1406CF160(obj);
    sub_14020B190(obj, g_freeTag_142C25B90, -2, 0);
}
