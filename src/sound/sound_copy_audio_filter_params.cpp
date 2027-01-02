#include "wow/sound.h"

#include <cstdint>
#include <cstring>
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

namespace {

struct TaggedObjVtbl {
    void (*destroy)(void* self, uint32_t deleteFlag);
};

struct TaggedObjSlot {
    uintptr_t tagOrPtr;
    uint8_t pad08[0x20];
};

static_assert(sizeof(TaggedObjSlot) == 0x28, "TaggedObjSlot size mismatch");

} // namespace

extern "C" {
void sub_14020B190(void* ptr, const char* file, uint64_t line);
void sub_1402BED30(TaggedObjSlot* dst, const TaggedObjSlot* src);
}

namespace {

void copy_tagged_slot(TaggedObjSlot* dst, const TaggedObjSlot* src) {
    if (dst == src) {
        return;
    }
    uintptr_t raw = dst->tagOrPtr;
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~static_cast<uintptr_t>(1)) : static_cast<void*>(dst);
    if (obj != nullptr) {
        auto* vtbl = *reinterpret_cast<TaggedObjVtbl* const*>(obj);
        vtbl->destroy(obj, 0u);
        if ((dst->tagOrPtr & 1u) != 0u) {
            void* heapPtr = reinterpret_cast<void*>(dst->tagOrPtr & ~static_cast<uintptr_t>(1));
            sub_14020B190(heapPtr, nullptr, 0xFFFFFFFAull);
        }
        dst->tagOrPtr = 1u;
    }
    sub_1402BED30(dst, src);
}

} // namespace

// 0x14151AEC0 (912B) - sound_copy_audio_filter_params
extern "C" uint8_t* sound_copy_audio_filter_params(uint8_t* dst, const uint8_t* src) {
    dst[0] = src[0];
    std::memcpy(dst + 0x04, src + 0x04, 0x1Cu);
    dst[0x20] = src[0x20];
    std::memcpy(dst + 0x24, src + 0x24, 0x20u);

    copy_tagged_slot(memberPtr<TaggedObjSlot*>(dst, 0x48),
                     memberPtr<const TaggedObjSlot*>(src, 0x48));

    std::memcpy(dst + 0x70, src + 0x70, 0x20u);

    copy_tagged_slot(memberPtr<TaggedObjSlot*>(dst, 0x90),
                     memberPtr<const TaggedObjSlot*>(src, 0x90));

    std::memcpy(dst + 0xB8, src + 0xB8, 0x14u);

    copy_tagged_slot(memberPtr<TaggedObjSlot*>(dst, 0xD0),
                     memberPtr<const TaggedObjSlot*>(src, 0xD0));

    *memberPtr<uint32_t*>(dst, 0xF8) = *memberPtr<const uint32_t*>(src, 0xF8);

    copy_tagged_slot(memberPtr<TaggedObjSlot*>(dst, 0x100),
                     memberPtr<const TaggedObjSlot*>(src, 0x100));

    std::memcpy(dst + 0x128, src + 0x128, 0x3Cu);
    return dst;
}
