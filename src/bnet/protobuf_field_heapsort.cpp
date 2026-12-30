#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

namespace wow::bnet {

namespace {

struct PbDescriptorSlot {
    std::uint8_t pad00[0x20];       // +0x00..+0x1F
    const PbDescriptorSlot* owner;  // +0x20
    std::uint8_t pad28[0x0C];       // +0x28..+0x33
    std::uint8_t is_extension;      // +0x34
    std::uint8_t pad35[0x0B];       // +0x35..+0x3F
    const std::uint8_t* scope;      // +0x40
    std::uint8_t pad48[0x08];       // +0x48..+0x4F
    const PbDescriptorSlot* parent; // +0x50
    std::uint8_t pad58[0x28];       // +0x58..+0x7F
    const std::uint8_t* ext_base;   // +0x80
};
static_assert(offsetof(PbDescriptorSlot, is_extension) == 0x34, "is_extension offset");
static_assert(offsetof(PbDescriptorSlot, scope) == 0x40, "scope offset");
static_assert(offsetof(PbDescriptorSlot, parent) == 0x50, "parent offset");
static_assert(offsetof(PbDescriptorSlot, ext_base) == 0x80, "ext_base offset");

static std::int32_t pb_descriptor_index(const PbDescriptorSlot* desc) {
    std::ptrdiff_t diff = 0;
    if (desc->is_extension != 0) {
        const PbDescriptorSlot* base_desc = (desc->parent != nullptr) ? desc->parent : desc->owner;
        diff = reinterpret_cast<const std::uint8_t*>(desc) - base_desc->ext_base;
    } else {
        const std::uint8_t* arr_base = nullptr;
        std::memcpy(&arr_base, desc->scope + 48, sizeof(arr_base));
        diff = reinterpret_cast<const std::uint8_t*>(desc) - arr_base;
    }
    return static_cast<std::int32_t>(diff / 136);
}

// 0x142228100 (816B) - ProtobufPopHeapByDescriptorIndex
void pb_sort_heap_descriptors(const PbDescriptorSlot** begin, const PbDescriptorSlot** end) {
    while ((end - begin) > 1) {
        --end;
        const PbDescriptorSlot* val = *end;
        *end = *begin;
        std::ptrdiff_t len = end - begin;
        std::ptrdiff_t hole = 0;
        std::ptrdiff_t child = 2;

        while (child < len) {
            std::int32_t r_idx = pb_descriptor_index(begin[child]);
            std::int32_t l_idx = pb_descriptor_index(begin[child - 1]);
            std::ptrdiff_t pick = (r_idx >= l_idx) ? child : (child - 1);
            begin[hole] = begin[pick];
            hole = pick;
            child = 2 * pick + 2;
        }
        if (child == len) {
            begin[hole] = begin[child - 1];
            hole = child - 1;
        }

        std::int32_t val_idx = pb_descriptor_index(val);
        while (hole > 0) {
            std::ptrdiff_t parent = (hole - 1) >> 1;
            const PbDescriptorSlot* pval = begin[parent];
            if (pb_descriptor_index(pval) >= val_idx) {
                break;
            }
            begin[hole] = pval;
            hole = parent;
        }
        begin[hole] = val;
    }
}

} // namespace

} // namespace wow::bnet
