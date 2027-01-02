#include "wow/core.h"

#include <atomic>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags); // 0x14020B190
void sub_14020A260(void* ptr, std::uint64_t size);                                      // 0x14020A260
void* sub_1404FF230(void* dst, const void* src, std::uint64_t len);                     // 0x1404FF230
std::int32_t sub_1405B82D0(void* store, std::uint32_t pos, std::uint32_t count);        // 0x1405B82D0
std::int32_t sub_14051D7E8(const char* a, const char* b, std::uint64_t len);            // 0x14051D7E8
void* sub_14031BEA0(std::uint64_t size);                                                // 0x14031BEA0
void sub_14036EA70(void* member);                                                       // 0x14036EA70
void sub_1404E1350(void* member);                                                       // 0x1404E1350
}

extern const char g_type_JamWhoEntry_142BE7280[]; // 0x142BE7280

namespace wow::core::template_ops {

struct VolumeExtentVtbl {
    void* slots[4];
    std::int32_t (*getDepth)(void* self);
    std::int32_t (*getHeight)(void* self);
    void* pad30;
    std::int32_t (*getWidth)(void* self);
};

struct VolumeExtentObj {
    const VolumeExtentVtbl* vtbl;
};

struct SmallVecSlot64 {
    std::uint8_t pad00[0x28];
    void* data;
    std::uint64_t size;
    std::int64_t cap;
};

struct TwoMemberNode88 {
    std::uint8_t pad00[0x08];
    std::uint8_t first[0x30];
    std::uint8_t second[0x20];
};

struct DataStoreCursor {
    void* vtbl;
    std::uint8_t* buffer;
    std::uint32_t basePos;
    std::uint32_t pad14;
    std::uint32_t size;
    std::uint32_t readPos;
};

struct AllocZeroVtbl {
    void* pad00[2];
    void* (*alloc)(void* self, std::uint64_t size, std::uint32_t align);
};

struct AllocZeroObj {
    const AllocZeroVtbl* vtbl;
};

} // namespace wow::core::template_ops

using namespace wow::core::template_ops;

// 0x140A30CE0 (56B)
std::int32_t VolumeExtent_CalcTotalElements(VolumeExtentObj* obj) {
    std::int32_t width = obj->vtbl->getWidth(obj);
    std::int32_t height = obj->vtbl->getHeight(obj);
    std::int32_t depth = obj->vtbl->getDepth(obj);
    return (width * height) * depth;
}

// 0x1402C1C20 (86B)
SmallVecSlot64* JamWhoEntry_ScalarDtor(SmallVecSlot64* obj, std::uint32_t deleteFlags) {
    if (obj->cap >= 0) {
        sub_14020B190(obj->data, g_type_JamWhoEntry_142BE7280, -6, 0);
        obj->data = nullptr;
    }
    if ((deleteFlags & 1u) != 0u) {
        sub_14020A260(obj, 0x40);
    }
    return obj;
}

// 0x14036F110 (65B)
TwoMemberNode88* TwoMemberNode88_ScalarDtor(TwoMemberNode88* obj, std::uint32_t deleteFlags) {
    sub_14036EA70(obj->second);
    sub_1404E1350(obj->first);
    if ((deleteFlags & 1u) != 0u) {
        sub_14020A260(obj, 0x58);
    }
    return obj;
}

// 0x1405B8520 (67B)
DataStoreCursor* CDataStore_ReadUInt32(DataStoreCursor* store, std::uint32_t* outValue) {
    if (sub_1405B82D0(store, store->readPos, 4) != 0) {
        std::uint32_t offset = store->readPos - store->basePos;
        std::uint32_t value = 0;
        std::memcpy(&value, store->buffer + offset, sizeof(value));
        *outValue = value;
        store->readPos += 4;
    }
    return store;
}

// 0x140364C30 (57B)
void LazyInit_CompareExchangeSlot(
    void*,
    std::atomic<void*>* slot,
    void* expected,
    void* (*createFn)(void*),
    void (*destroyFn)(void*, void*),
    void* ctx) {
    void* created = createFn(ctx);
    void* cur = expected;
    if (!slot->compare_exchange_strong(cur, created)) {
        destroyFn(created, ctx);
    }
}

// 0x14020C9B0 (111B)
const char* Str_FindSubstrNoCase(const char* haystack, const char* needle) {
    std::uint64_t needleLen = 0;
    while (needle[needleLen] != '\0') {
        ++needleLen;
    }
    const char* cur = haystack;
    while (*cur != '\0') {
        if (sub_14051D7E8(cur, needle, needleLen) == 0) {
            return cur;
        }
        ++cur;
    }
    return nullptr;
}

// 0x14049C3C0 (71B)
void* Allocator_AllocZeroed(AllocZeroObj* allocator, std::uint64_t size) {
    void* mem = allocator->vtbl->alloc(allocator, size, 1);
    if (!mem) {
        return nullptr;
    }
    std::memset(mem, 0, size);
    return mem;
}

// 0x14031C810 (94B)
char* Str_DuplicateAlloc(const char* src) {
    std::uint64_t len = 0;
    while (src[len] != '\0') {
        ++len;
    }
    auto* copy = static_cast<char*>(sub_14031BEA0(len + 1));
    if (copy) {
        sub_1404FF230(copy, src, len + 1);
    }
    return copy;
}
