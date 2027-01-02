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
extern const char g_vec_tag_142C348D8[];
extern const char g_vec_tag_142C3BF48[];
extern const char g_vec_tag_142C3CDF8[];
void sub_14020B190(void* ptr, const char* file, uint64_t line);
void* sub_14020B0A0(uint32_t size, int32_t align, const char* file, uint32_t hash, int32_t line, int32_t flags);
}

// 0x1417DE5E0 (390B) - ui_ptr_vec_push_back_1417DE5E0
extern "C" void ui_ptr_vec_push_back_1417DE5E0(uint8_t* vec, const uint64_t* elemPtr) {
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    uint64_t* data = *reinterpret_cast<uint64_t**>(vec);
    uint64_t count = *memberPtr<const uint64_t*>(vec, 0x08);
    uint64_t capWord = *memberPtr<const uint64_t*>(vec, 0x10);
    uint64_t cap = capWord & kCapMask;
    int64_t elemIdx = elemPtr - data;
    if (count == cap) {
        uint64_t needed = cap + 1ull;
        if (needed > cap) {
            uint64_t half = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFull;
            uint64_t grow = (cap + half >= needed) ? half : 1ull;
            uint64_t newCap = cap + grow;
            *memberPtr<uint64_t*>(vec, 0x10) = ((newCap ^ capWord) & kCapMask) ^ capWord;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(g_vec_tag_142C348D8); *p != 0u; ++p) {
                hash = (hash ^ *p) * 0x1000193u;
            }
            auto* next = static_cast<uint64_t*>(sub_14020B0A0(static_cast<uint32_t>(newCap * 8ull), 0x0B, g_vec_tag_142C348D8, hash, -6, 0));
            for (uint64_t i = 0; i < count; ++i) {
                next[i] = data[i];
            }
            if (static_cast<int64_t>(*memberPtr<const uint64_t*>(vec, 0x10)) >= 0) {
                sub_14020B190(data, g_vec_tag_142C348D8, 0xFFFFFFFAull);
            }
            *reinterpret_cast<uint64_t**>(vec) = next;
            *memberPtr<uint64_t*>(vec, 0x10) &= kCapMask;
            data = next;
        }
    }
    const uint64_t* src = (static_cast<uint64_t>(elemIdx) < count) ? &data[elemIdx] : elemPtr;
    data[count] = *src;
    *memberPtr<uint64_t*>(vec, 0x08) = count + 1ull;
}

// 0x141A5B6A0 (390B) - ui_ptr_vec_push_back_141A5B6A0
extern "C" void ui_ptr_vec_push_back_141A5B6A0(uint8_t* vec, const uint64_t* elemPtr) {
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    uint64_t* data = *reinterpret_cast<uint64_t**>(vec);
    uint64_t count = *memberPtr<const uint64_t*>(vec, 0x08);
    uint64_t capWord = *memberPtr<const uint64_t*>(vec, 0x10);
    uint64_t cap = capWord & kCapMask;
    int64_t elemIdx = elemPtr - data;
    if (count == cap) {
        uint64_t needed = cap + 1ull;
        if (needed > cap) {
            uint64_t half = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFull;
            uint64_t grow = (cap + half >= needed) ? half : 1ull;
            uint64_t newCap = cap + grow;
            *memberPtr<uint64_t*>(vec, 0x10) = ((newCap ^ capWord) & kCapMask) ^ capWord;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(g_vec_tag_142C3BF48); *p != 0u; ++p) {
                hash = (hash ^ *p) * 0x1000193u;
            }
            auto* next = static_cast<uint64_t*>(sub_14020B0A0(static_cast<uint32_t>(newCap * 8ull), 0x0B, g_vec_tag_142C3BF48, hash, -6, 0));
            for (uint64_t i = 0; i < count; ++i) {
                next[i] = data[i];
            }
            if (static_cast<int64_t>(*memberPtr<const uint64_t*>(vec, 0x10)) >= 0) {
                sub_14020B190(data, g_vec_tag_142C3BF48, 0xFFFFFFFAull);
            }
            *reinterpret_cast<uint64_t**>(vec) = next;
            *memberPtr<uint64_t*>(vec, 0x10) &= kCapMask;
            data = next;
        }
    }
    const uint64_t* src = (static_cast<uint64_t>(elemIdx) < count) ? &data[elemIdx] : elemPtr;
    data[count] = *src;
    *memberPtr<uint64_t*>(vec, 0x08) = count + 1ull;
}

// 0x141AA3440 (390B) - ui_ptr_vec_push_back_141AA3440
extern "C" void ui_ptr_vec_push_back_141AA3440(uint8_t* vec, const uint64_t* elemPtr) {
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    uint64_t* data = *reinterpret_cast<uint64_t**>(vec);
    uint64_t count = *memberPtr<const uint64_t*>(vec, 0x08);
    uint64_t capWord = *memberPtr<const uint64_t*>(vec, 0x10);
    uint64_t cap = capWord & kCapMask;
    int64_t elemIdx = elemPtr - data;
    if (count == cap) {
        uint64_t needed = cap + 1ull;
        if (needed > cap) {
            uint64_t half = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFull;
            uint64_t grow = (cap + half >= needed) ? half : 1ull;
            uint64_t newCap = cap + grow;
            *memberPtr<uint64_t*>(vec, 0x10) = ((newCap ^ capWord) & kCapMask) ^ capWord;
            uint32_t hash = 0x811C9DC5u;
            for (const uint8_t* p = reinterpret_cast<const uint8_t*>(g_vec_tag_142C3CDF8); *p != 0u; ++p) {
                hash = (hash ^ *p) * 0x1000193u;
            }
            auto* next = static_cast<uint64_t*>(sub_14020B0A0(static_cast<uint32_t>(newCap * 8ull), 0x0B, g_vec_tag_142C3CDF8, hash, -6, 0));
            for (uint64_t i = 0; i < count; ++i) {
                next[i] = data[i];
            }
            if (static_cast<int64_t>(*memberPtr<const uint64_t*>(vec, 0x10)) >= 0) {
                sub_14020B190(data, g_vec_tag_142C3CDF8, 0xFFFFFFFAull);
            }
            *reinterpret_cast<uint64_t**>(vec) = next;
            *memberPtr<uint64_t*>(vec, 0x10) &= kCapMask;
            data = next;
        }
    }
    const uint64_t* src = (static_cast<uint64_t>(elemIdx) < count) ? &data[elemIdx] : elemPtr;
    data[count] = *src;
    *memberPtr<uint64_t*>(vec, 0x08) = count + 1ull;
}
