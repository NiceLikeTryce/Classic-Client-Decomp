#include "wow/player.h"

#include <cstdint>
#include <cstddef>

// Tier 3 (player): conversation line array resize and push-back helpers.

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

namespace {

template <typename T>
inline T* va_ptr(char& sym) { return reinterpret_cast<T*>(&sym); }

struct ConvLine16 {
    u64 lo;
    u64 hi;
};

struct ConvLineArray {
    u8 pad00[0x08];
    u32 capacity;
    u32 count;
    u8 pad10[0x08];
    ConvLine16* data;
};

struct PtrSlotArray {
    u32 count;
    u32 pad04;
    void** data;
};

} // namespace

struct HandleListContainer;

extern "C" {

extern char g_va_142c27650; // 0x142c27650

extern void* sub_14020B0A0(size_t, uint32_t, const char*, uint32_t, uint32_t, uint32_t); // 0x14020b0a0
extern void sub_14020B190(void*, const char*, int32_t, uint32_t); // 0x14020b190
extern void sub_141253C4C(HandleListContainer*, uint32_t, const void*); // 0x141253c4c
extern void* sub_140415040(size_t size, void* slot); // 0x140415040
extern void sub_1406D7CF0(void* obj); // 0x1406d7cf0

} // extern "C"

// 0x1411f5e80 (162B) - sub_1411F5E80
void sub_1411F5E80(void* self, u32 newCap) {
    auto* arr = static_cast<ConvLineArray*>(self);
    ConvLine16* oldData = arr->data;
    arr->capacity = newCap;
    arr->data = nullptr;
    if (newCap != 0) {
        arr->data = static_cast<ConvLine16*>(sub_14020B0A0(
            static_cast<u64>(newCap) * 16u, 3u, va_ptr<const char>(g_va_142c27650), 0u, 0xFFFFFFF9u, 0u));
    }
    if (oldData != nullptr) {
        u32 copyCount = newCap < arr->count ? newCap : arr->count;
        for (u32 i = 0; i < copyCount; ++i) {
            arr->data[i] = oldData[i];
        }
        sub_14020B190(oldData, va_ptr<const char>(g_va_142c27650), -2, 0u);
    }
}

// 0x14124bed0 (111B) - sub_14124BED0
void sub_14124BED0(void* self) {
    auto* arr = static_cast<PtrSlotArray*>(self);
    sub_141253C4C(reinterpret_cast<HandleListContainer*>(arr), 1u, nullptr);
    void** slot = arr->data + arr->count;
    arr->count += 1u;
    void* obj = sub_140415040(8u, slot);
    sub_1406D7CF0(obj);
}

} // namespace wow
