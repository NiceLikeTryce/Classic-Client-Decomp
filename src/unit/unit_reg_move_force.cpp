#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_141193430(uint32_t); // 0x141193430
extern int32_t sub_1411F7A50(uint32_t, uint32_t, const char*, uint32_t, uint8_t); // 0x1411F7A50
extern void sub_1411F8980(void*); // 0x1411F8980
extern uint8_t g_data_1425EA890[]; // 0x1425EA890
extern uint8_t g_data_1425EA898[]; // 0x1425EA898
extern uint8_t g_data_1427C3D70[]; // 0x1427C3D70
extern uint8_t g_data_1427C3DD0[]; // 0x1427C3DD0
extern uint8_t g_data_1427C3DE0[]; // 0x1427C3DE0
extern uint8_t g_data_142F90940[]; // 0x142F90940
extern uint8_t g_data_142F90948[]; // 0x142F90948
}

namespace wow {

struct MetaTypeDesc_w404 {
    uintptr_t   vtbl;
    uint32_t    size;
    uint32_t    pad0C;
    uint64_t    pad10;
    uint64_t    pad18;
    const char* name;
    int32_t     typeId;
    uint32_t    pad2C;
    uint64_t    pad30;
};
static_assert(sizeof(MetaTypeDesc_w404) == 0x38, "MetaTypeDesc_w404");

// 0x141286DE0 (454B) - Unit_RegisterMovementForceTypes
void Unit_RegisterMovementForceTypes_w404() {
    using SMemAllocFn = void*(__fastcall*)(size_t, uint32_t, const char*, int, uint32_t);
    using InitFn      = void(__fastcall*)(MetaTypeDesc_w404*);
    using RegFn       = int32_t(__fastcall*)(uint32_t, uint32_t, const char*, uint32_t, uint8_t);
    using PostFn      = void(__fastcall*)(uint32_t);

    const char* file = reinterpret_cast<const char*>(g_data_1427C3D70);
    uint32_t h1 = 0x811c9dc5U;
    for (const char* p = file; *p; ++p) {
        h1 = (h1 ^ static_cast<uint8_t>(*p)) * 0x1000193U;
    }

    auto* d1 = static_cast<MetaTypeDesc_w404*>(
        reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0)(0x38, 3, file, 0x21, 0));
    d1->vtbl = reinterpret_cast<uintptr_t>(g_data_1425EA890);
    d1->size = 0;
    d1->pad10 = 0;
    d1->pad18 = 0;
    d1->name = nullptr;
    reinterpret_cast<InitFn>(&sub_1411F8980)(d1);
    d1->typeId = -1;
    d1->pad30 = 0;
    d1->size = 0x50;
    d1->vtbl = reinterpret_cast<uintptr_t>(g_data_1425EA898);
    d1->name = reinterpret_cast<const char*>(g_data_1427C3DD0);
    d1->typeId = reinterpret_cast<RegFn>(&sub_1411F7A50)(0x50, 5, d1->name, 3, 0);
    d1->vtbl = reinterpret_cast<uintptr_t>(g_data_1425EA898);
    d1->pad30 = 0;
    *reinterpret_cast<MetaTypeDesc_w404**>(g_data_142F90940) = d1;

    uint32_t h2 = 0x811c9dc5U;
    for (const char* p = file; *p; ++p) {
        h2 = (h2 ^ static_cast<uint8_t>(*p)) * 0x1000193U;
    }

    auto* d2 = static_cast<MetaTypeDesc_w404*>(
        reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0)(0x38, 3, file, 0x22, 0));
    d2->vtbl = reinterpret_cast<uintptr_t>(g_data_1425EA890);
    d2->size = 0;
    d2->pad10 = 0;
    d2->pad18 = 0;
    d2->name = nullptr;
    reinterpret_cast<InitFn>(&sub_1411F8980)(d2);
    d2->vtbl = reinterpret_cast<uintptr_t>(g_data_1425EA898);
    d2->name = reinterpret_cast<const char*>(g_data_1427C3DE0);
    d2->typeId = -1;
    d2->pad30 = 0;
    d2->size = 0x48;
    d2->typeId = reinterpret_cast<RegFn>(&sub_1411F7A50)(0x48, 5, d2->name, 3, 0);
    d2->pad30 = 0;
    d2->vtbl = reinterpret_cast<uintptr_t>(g_data_1425EA898);
    *reinterpret_cast<MetaTypeDesc_w404**>(g_data_142F90948) = d2;

    reinterpret_cast<PostFn>(&sub_141193430)(0x10);
}

} // namespace wow
