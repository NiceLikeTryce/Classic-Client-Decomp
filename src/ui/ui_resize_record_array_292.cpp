// 0x1416AA420 (320B) - Ui_ResizeRecordArray292  [real=0x1416AB020]
#include "wow/ui.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
}

namespace {

struct Record292 {
    uint8_t data[0x124];
};
static_assert(sizeof(Record292) == 0x124, "Record292 size");

struct Record292Array {
    uint32_t   count;
    uint32_t   pad04;
    Record292* data;
    uint32_t   capacity;
};

} // namespace

// 0x1416AA420 (320B) - Ui_ResizeRecordArray292
extern "C" void Ui_ResizeRecordArray292(Record292Array* arr, uint32_t newCap, const char* freeTag, const char* allocTag) {
    Record292* oldData = arr->data;
    arr->capacity = newCap;
    arr->data = nullptr;
    if (newCap != 0) {
        arr->data = reinterpret_cast<Record292*>(
            w98d_alloc_z_14020b0a0(static_cast<int32_t>(newCap * sizeof(Record292)), 8, allocTag, 0, -7, 0));
    }
    if (!oldData) {
        return;
    }
    uint32_t copyCount = (newCap < arr->count) ? newCap : arr->count;
    for (uint32_t i = 0; i < copyCount; ++i) {
        std::memcpy(&arr->data[i], &oldData[i], sizeof(Record292));
    }
    w98d_free_14020b190(oldData, freeTag, -2);
}
