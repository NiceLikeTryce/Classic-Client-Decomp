#include "wow/ui.h"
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
void sub_1403829F0(void* map, uint64_t newCap);
void sub_1408573E0(void* map, uint64_t newCap);
void sub_141761690(void* map, uint64_t newCap);
void sub_1417618B0(void* map, uint64_t newCap);
void sub_141881530(void* map, uint64_t newCap);
void sub_141941E10(void* map, uint64_t newCap);
void sub_141942020(void* map, uint64_t newCap);
void sub_141942230(void* map, uint64_t newCap);
void sub_141A5BE80(void* map, uint64_t newCap);
}

// 0x14168B9C0 (126B) - ui_hash_maybe_grow_14168B9C0
extern "C" bool ui_hash_maybe_grow_14168B9C0(uint8_t* map) {
    uint64_t count = *memberPtr<const uint64_t*>(map, 0x18);
    uint64_t capacity = *memberPtr<const uint64_t*>(map, 0x08);
    float load = static_cast<float>(count) / static_cast<float>(capacity);
    if (load > *memberPtr<const float*>(map, 0x20)) {
        sub_1403829F0(map, capacity * 2ull);
        return true;
    }
    return false;
}

// 0x141760B00 (126B) - ui_hash_maybe_grow_141760B00
extern "C" bool ui_hash_maybe_grow_141760B00(uint8_t* map) {
    uint64_t count = *memberPtr<const uint64_t*>(map, 0x18);
    uint64_t capacity = *memberPtr<const uint64_t*>(map, 0x08);
    float load = static_cast<float>(count) / static_cast<float>(capacity);
    if (load > *memberPtr<const float*>(map, 0x20)) {
        sub_141761690(map, capacity * 2ull);
        return true;
    }
    return false;
}

// 0x1417E89A0 (126B) - ui_hash_maybe_grow_1417E89A0
extern "C" bool ui_hash_maybe_grow_1417E89A0(uint8_t* map) {
    uint64_t count = *memberPtr<const uint64_t*>(map, 0x18);
    uint64_t capacity = *memberPtr<const uint64_t*>(map, 0x08);
    float load = static_cast<float>(count) / static_cast<float>(capacity);
    if (load > *memberPtr<const float*>(map, 0x20)) {
        sub_1417618B0(map, capacity * 2ull);
        return true;
    }
    return false;
}

// 0x141834060 (126B) - ui_hash_maybe_grow_141834060
extern "C" bool ui_hash_maybe_grow_141834060(uint8_t* map) {
    uint64_t count = *memberPtr<const uint64_t*>(map, 0x18);
    uint64_t capacity = *memberPtr<const uint64_t*>(map, 0x08);
    float load = static_cast<float>(count) / static_cast<float>(capacity);
    if (load > *memberPtr<const float*>(map, 0x20)) {
        sub_1408573E0(map, capacity * 2ull);
        return true;
    }
    return false;
}

// 0x141881250 (126B) - ui_hash_maybe_grow_141881250
extern "C" bool ui_hash_maybe_grow_141881250(uint8_t* map) {
    uint64_t count = *memberPtr<const uint64_t*>(map, 0x18);
    uint64_t capacity = *memberPtr<const uint64_t*>(map, 0x08);
    float load = static_cast<float>(count) / static_cast<float>(capacity);
    if (load > *memberPtr<const float*>(map, 0x20)) {
        sub_141881530(map, capacity * 2ull);
        return true;
    }
    return false;
}

// 0x141941990 (126B) - ui_hash_maybe_grow_141941990
extern "C" bool ui_hash_maybe_grow_141941990(uint8_t* map) {
    uint64_t count = *memberPtr<const uint64_t*>(map, 0x18);
    uint64_t capacity = *memberPtr<const uint64_t*>(map, 0x08);
    float load = static_cast<float>(count) / static_cast<float>(capacity);
    if (load > *memberPtr<const float*>(map, 0x20)) {
        sub_141941E10(map, capacity * 2ull);
        return true;
    }
    return false;
}

// 0x141941A10 (126B) - ui_hash_maybe_grow_141941A10
extern "C" bool ui_hash_maybe_grow_141941A10(uint8_t* map) {
    uint64_t count = *memberPtr<const uint64_t*>(map, 0x18);
    uint64_t capacity = *memberPtr<const uint64_t*>(map, 0x08);
    float load = static_cast<float>(count) / static_cast<float>(capacity);
    if (load > *memberPtr<const float*>(map, 0x20)) {
        sub_141942020(map, capacity * 2ull);
        return true;
    }
    return false;
}

// 0x141941A90 (126B) - ui_hash_maybe_grow_141941A90
extern "C" bool ui_hash_maybe_grow_141941A90(uint8_t* map) {
    uint64_t count = *memberPtr<const uint64_t*>(map, 0x18);
    uint64_t capacity = *memberPtr<const uint64_t*>(map, 0x08);
    float load = static_cast<float>(count) / static_cast<float>(capacity);
    if (load > *memberPtr<const float*>(map, 0x20)) {
        sub_141942230(map, capacity * 2ull);
        return true;
    }
    return false;
}

// 0x141A5B4F0 (126B) - ui_hash_maybe_grow_141A5B4F0
extern "C" bool ui_hash_maybe_grow_141A5B4F0(uint8_t* map) {
    uint64_t count = *memberPtr<const uint64_t*>(map, 0x18);
    uint64_t capacity = *memberPtr<const uint64_t*>(map, 0x08);
    float load = static_cast<float>(count) / static_cast<float>(capacity);
    if (load > *memberPtr<const float*>(map, 0x20)) {
        sub_141A5BE80(map, capacity * 2ull);
        return true;
    }
    return false;
}
