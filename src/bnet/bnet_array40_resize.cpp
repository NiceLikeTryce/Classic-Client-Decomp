// Battle.net.aurora/source/BnetArray.h
// Rebuilt 1-to-1 from 0x141B98845 (516B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

struct BnetElem40 {
    u64 slotA;  // +0x00
    u64 slotB;  // +0x08
    u32 count;  // +0x10
    u32 pad14;  // +0x14
    u64 slotC;  // +0x18
    u64 slotD;  // +0x20
};
static_assert(sizeof(BnetElem40) == 0x28, "BnetElem40 size mismatch");

struct BnetArray40 {
    u32 size;         // +0x00
    u32 pad04;        // +0x04
    BnetElem40* data; // +0x08
    u32 capacity;     // +0x10
    u32 pad14;        // +0x14
    u32 growAlign;    // +0x18
};

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
}

// 0x141B98845 (516B) - BnetArray40Resize
void BnetArray40Resize(BnetArray40* arr, u32 newSize, const char* fileTag) {
    if (newSize <= arr->size) {
        arr->size = newSize;
        return;
    }

    if (newSize > arr->capacity) {
        u32 align = arr->growAlign;
        if (align == 0) {
            if (newSize < 8u) {
                u32 v = newSize;
                u32 prev = (newSize - 1u) & newSize;
                if (prev != 0) {
                    while (prev != 0) {
                        v = prev;
                        prev = (prev - 1u) & prev;
                    }
                }
                align = (v < 1u) ? 1u : v;
            } else {
                arr->growAlign = 8u;
                align = 8u;
            }
        }

        const u32 rem = newSize % align;
        u32 newCap = (rem != 0) ? (newSize + (align - rem)) : newSize;
        BnetElem40* oldData = arr->data;
        arr->data = nullptr;
        arr->capacity = newCap;
        if (newCap != 0) {
            arr->data = static_cast<BnetElem40*>(
                w57a_AllocTagged(static_cast<u64>(newCap) * sizeof(BnetElem40), 8u, fileTag, 0u, -7, 0u));
        }
        if (oldData != nullptr) {
            const u32 copyCount = (newCap < arr->size) ? newCap : arr->size;
            for (u32 i = 0; i < copyCount; ++i) {
                arr->data[i] = oldData[i];
            }
            w57a_SMemFree(oldData, fileTag, -2);
        }
    }

    for (u32 i = arr->size; i < newSize; ++i) {
        arr->data[i].slotA = 0;
        arr->data[i].slotB = 0;
        arr->data[i].count = 0;
    }
    arr->size = newSize;
}

} // namespace wow
