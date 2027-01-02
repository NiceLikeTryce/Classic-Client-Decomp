#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

namespace {
template <typename PtrT>
static inline PtrT memberPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT memberPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}
} // namespace

extern "C" {
void sub_14026D360(void* self, uint32_t flag);
void sub_1412A9990(void* array);
void sub_141301EE0(void* array);
void sub_141327300(void* array);
void sub_14139A700(void* array);
void sub_14147DAC0(void* array);
}

// 0x1412C58C0 (53B) - unit_reset_container_1412C58C0
extern "C" void unit_reset_container_1412C58C0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_1412A9990(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141304500 (53B) - unit_reset_container_141304500
extern "C" void unit_reset_container_141304500(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141301EE0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141326DE0 (53B) - unit_reset_container_141326DE0
extern "C" void unit_reset_container_141326DE0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141327300(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x14139AF20 (53B) - unit_reset_container_14139AF20
extern "C" void unit_reset_container_14139AF20(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_14139A700(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141488140 (53B) - unit_reset_container_141488140
extern "C" void unit_reset_container_141488140(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_14147DAC0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}
