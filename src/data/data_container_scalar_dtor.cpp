#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i64 = std::int64_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct DestructibleChild {
    void (**vtable)(DestructibleChild* self, u32 deleteFlags); // +0x00
};

struct TableRowEntry {
    u64 key; // +0x00
    DestructibleChild* child; // +0x08
    u32 pad10;
    u8 dirtyA; // +0x14
    u8 pad15[7];
    u8 dirtyB; // +0x1C
    u8 pad1D[3];
};

struct DataContainer {
    const void* primaryVtable; // +0x00
    u8 pad08[0x20];
    const void* secondaryVtable; // +0x28
    u8 pad30[0x1A8];
    const void* tertiaryVtable; // +0x1D8
    u8 pad1E0[0x120];
    TableRowEntry* rows; // +0x300
    u64 rowCount; // +0x308
    i64 rowCapacity; // +0x310
    u8 pad318[0x18];
    DestructibleChild* slots[4]; // +0x330
    void* tailBuffer; // +0x350
};

extern "C" const void* g_dataContainerVtable0; // 0x14296D958
extern "C" const void* g_dataContainerVtable1; // 0x14296DB70
extern "C" const void* g_dataContainerVtable2; // 0x14296DC58
extern "C" const char g_dataContainerTagTail[]; // 0x14296DCF0
extern "C" const char g_dataContainerTagRows[]; // 0x142C51D88
extern "C" void* g_dataContainerAllocator; // 0x143364E78

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern "C" void data_container_base_dtor(DataContainer* self); // 0x1408E81A0
extern "C" void data_container_pool_free(void* pool, DataContainer* ptr, u32 a3, u32 a4); // 0x142362B20
// Note: the engine ret-stub call here is an ICF-merged empty function.

} // namespace

// 0x142441510 (352B)
extern "C" DataContainer* data_container_scalar_dtor(DataContainer* self, u32 flags) {
    self->primaryVtable = &g_dataContainerVtable0;
    self->secondaryVtable = &g_dataContainerVtable1;
    self->tertiaryVtable = &g_dataContainerVtable2;

    for (u32 i = 0; i < 4; ++i) {
        DestructibleChild* child = self->slots[i];
        if (child != nullptr) {
            child->vtable[0](child, 1);
        }
    }

    TableRowEntry* rows = self->rows;
    const u64 count = self->rowCount;
    for (u64 i = 0; i < count; ++i) {
        DestructibleChild* child = rows[i].child;
        if (child != nullptr) {
            child->vtable[0](child, 1);
        }
    }

    sub_14020B190(self->tailBuffer, g_dataContainerTagTail, 0x21, 0);

    for (u64 i = 0; i < self->rowCount; ++i) {
        self->rows[i].dirtyB = 0;
        self->rows[i].dirtyA = 0;
    }

    if (self->rowCapacity >= 0) {
        sub_14020B190(self->rows, g_dataContainerTagRows, -6, 0);
        self->rows = nullptr;
    }

    data_container_base_dtor(self);
    if ((flags & 1u) != 0) {
        if ((flags & 4u) != 0) {
            // Engine ICF empty ret stub
        } else {
            data_container_pool_free(g_dataContainerAllocator, self, 0, 0);
        }
    }
    return self;
}
