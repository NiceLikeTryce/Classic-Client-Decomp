#include "wow/sound.h"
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
void sub_141519E10(void* array);
void sub_141519EE0(void* array);
void sub_141519FB0(void* array);
void sub_141539280(void* array);
void sub_14155BEC0(void* array);
void sub_14157D260(void* array);
}

// 0x141518CE0 (53B) - sound_reset_container_141518CE0
extern "C" void sound_reset_container_141518CE0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141519FB0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141518DA0 (53B) - sound_reset_container_141518DA0
extern "C" void sound_reset_container_141518DA0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141519E10(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x1415191E0 (53B) - sound_reset_container_1415191E0
extern "C" void sound_reset_container_1415191E0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141519EE0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141538F00 (53B) - sound_reset_container_141538F00
extern "C" void sound_reset_container_141538F00(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141539280(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x14155B000 (53B) - sound_reset_container_14155B000
extern "C" void sound_reset_container_14155B000(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_14155BEC0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x14157D1E0 (53B) - sound_reset_container_14157D1E0
extern "C" void sound_reset_container_14157D1E0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_14157D260(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}
