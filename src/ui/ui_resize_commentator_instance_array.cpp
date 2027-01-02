// 0x141686cf0 (437B) - ui_resize_commentator_instance_array  [real=0x141686cf0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CommentatorInstanceEntry {
    uint8_t data[0x50];
};

struct CommentatorInstanceGroup {
    uint32_t fieldA;
    uint32_t fieldB;
    uint32_t fieldC;
    uint32_t fieldD;
    uint32_t fieldE;
    uint32_t pad14;
    uint32_t instanceCount;
    uint32_t pad1C;
    CommentatorInstanceEntry* instances;
    uint32_t instanceCap;
    uint32_t pad2C;
    uint32_t trailingFlags;
    uint32_t pad34;
};

struct CommentatorInstanceArray {
    uint32_t count;
    uint32_t pad04;
    CommentatorInstanceGroup* data;
    uint32_t capacity;
};

void sub_14167D7F0(void* entry);
void sub_141688570(void* dstList, uint32_t count, const void* srcData);
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(sizeof(CommentatorInstanceEntry) == 0x50, "entry size");
static_assert(offsetof(CommentatorInstanceGroup, instanceCount) == 0x18, "instanceCount offset");
static_assert(offsetof(CommentatorInstanceGroup, instances) == 0x20, "instances offset");
static_assert(offsetof(CommentatorInstanceGroup, trailingFlags) == 0x30, "trailingFlags offset");
static_assert(sizeof(CommentatorInstanceGroup) == 0x38, "group size");
static_assert(offsetof(CommentatorInstanceArray, data) == 0x08, "data offset");
static_assert(offsetof(CommentatorInstanceArray, capacity) == 0x10, "capacity offset");

constexpr const char kInstanceAllocTag[] =
    ".?AV?$TSFixedArray@UInstanceInfo@CGCommentator@@$07@@";

} // namespace

void ui_resize_commentator_instance_array(void* arrayPtr, uint32_t newCap, const char* tag, const char* file) {
    auto* arr = static_cast<CommentatorInstanceArray*>(arrayPtr);
    CommentatorInstanceGroup* const oldData = arr->data;

    for (uint32_t i = newCap; i < arr->count; ++i) {
        CommentatorInstanceGroup& group = oldData[i];
        for (uint32_t j = 0; j < group.instanceCount; ++j) {
            sub_14167D7F0(&group.instances[j]);
        }
        if (group.instances) {
            sub_14020B190(group.instances, kInstanceAllocTag, -2, 0u);
        }
    }

    arr->capacity = newCap;
    arr->data = nullptr;
    if (newCap != 0) {
        arr->data = static_cast<CommentatorInstanceGroup*>(
            sub_14020B0A0(static_cast<size_t>(newCap) * sizeof(CommentatorInstanceGroup), 8u, file, -7, 0u));
    }

    if (!oldData) {
        return;
    }

    const uint32_t copyCount = (newCap < arr->count) ? newCap : arr->count;
    for (uint32_t i = 0; i < copyCount; ++i) {
        CommentatorInstanceGroup& src = oldData[i];
        CommentatorInstanceGroup& dst = arr->data[i];
        dst.fieldA = src.fieldA;
        dst.fieldB = src.fieldB;
        dst.fieldC = src.fieldC;
        dst.fieldD = src.fieldD;
        dst.fieldE = src.fieldE;
        dst.instanceCount = 0;
        dst.instances = nullptr;
        dst.instanceCap = 0;
        sub_141688570(&dst.instanceCount, src.instanceCount, src.instances);
        dst.trailingFlags = src.trailingFlags;

        for (uint32_t j = 0; j < src.instanceCount; ++j) {
            sub_14167D7F0(&src.instances[j]);
        }
        if (src.instances) {
            sub_14020B190(src.instances, kInstanceAllocTag, -2, 0u);
        }
    }

    sub_14020B190(oldData, tag, -2, 0u);
}
