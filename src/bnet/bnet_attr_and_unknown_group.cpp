#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct W96aAttr;
struct W96aAttrVal;
struct PbUnknownFieldVec;

struct PbSmallString {
    char* data;
    std::uint64_t len;
    std::int64_t cap;
    char inline_data[0x10];
};

struct AttrFieldObj {
    void* pad00[2];
    std::uint32_t has_bits;
    std::uint32_t pad14;
    PbSmallString* name;
    void* value;
};

struct AttrListObj {
    AttrFieldObj** items;
    std::int32_t count;
};

struct UnknownFieldItem {
    std::uint32_t number;
    std::uint32_t type;
    union {
        std::uint64_t varint;
        void* group;
    } data;
};

struct UnknownFieldVecObj {
    UnknownFieldItem* items;
    std::uint64_t count;
    std::uint64_t cap;
};

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern W96aAttr* w96a_rpt_add_attr_141c176c0(void* self); // 0x141C176C0
extern W96aAttrVal* w96a_rpt_mut_val_141c12b50(W96aAttr* sub); // 0x141C12B50
extern void pb_variant_clear_141e54370(void* val); // 0x141E54370
extern void pb_unknown_vec_reserve_142210c60(PbUnknownFieldVec* vec, std::uint64_t min_cap); // 0x142211860

namespace {

std::uint32_t fnv1a_bn(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

UnknownFieldVecObj* ensure_unknown_vec(UnknownFieldVecObj** slot, std::int32_t line) {
    if (*slot != nullptr) {
        return *slot;
    }
    const char* kFile = "unknown_field_set.cc";
    auto* vec = static_cast<UnknownFieldVecObj*>(
        blz_alloc_tagged_14020a0e0(sizeof(UnknownFieldVecObj), 0x0B, kFile, fnv1a_bn(kFile), line));
    if (vec != nullptr) {
        vec->items = nullptr;
        vec->count = 0;
        vec->cap = 0;
    }
    *slot = vec;
    return vec;
}

} // namespace

// 0x142543650 (373B) - Find or append a named protobuf attribute and return its mutable value
W96aAttrVal* BnetAttrSetOrFind(AttrListObj** list_ptr, const char* name) {
    AttrListObj* list = *list_ptr;
    AttrFieldObj* match = nullptr;

    for (std::int32_t i = 0; i < list->count; ++i) {
        AttrFieldObj* item = list->items[i];
        if ((item->has_bits & 1u) != 0 && std::strcmp(item->name->data, name) == 0) {
            match = item;
            break;
        }
    }

    if (match != nullptr) {
        if (match->value != nullptr) {
            pb_variant_clear_141e54370(match->value);
        }
        match->has_bits &= ~2u;
    } else {
        match = reinterpret_cast<AttrFieldObj*>(w96a_rpt_add_attr_141c176c0(list));
        match->has_bits |= 1u;
        if (match->name == nullptr || match->name->cap == 0) {
            const char* kFile = "attribute_types.pb.h";
            auto* str = static_cast<PbSmallString*>(
                blz_alloc_tagged_14020a0e0(sizeof(PbSmallString), 0x0B, kFile, fnv1a_bn(kFile), 0x3B3));
            if (str != nullptr) {
                str->len = 0;
                str->data = str->inline_data;
                str->cap = static_cast<std::int64_t>(0x800000000000000FULL);
                str->inline_data[0] = '\0';
            }
            match->name = str;
        }
        tact_str_assign_140200320(match->name, name, std::strlen(name));
    }

    return w96a_rpt_mut_val_141c12b50(reinterpret_cast<W96aAttr*>(match));
}

// 0x1422107F0 (359B) - Append a nested group unknown field to a protobuf UnknownFieldSet
void* BnetUnknownFieldAddGroup(UnknownFieldVecObj** slot, std::uint32_t number) {
    UnknownFieldVecObj* vec = ensure_unknown_vec(slot, 0x8E);

    const char* kFile = "unknown_field_set.cc";
    auto* child = static_cast<void**>(
        blz_alloc_tagged_14020a0e0(sizeof(void*), 0x0B, kFile, fnv1a_bn(kFile), 0x92));
    if (child != nullptr) {
        *child = nullptr;
    }

    const std::uint64_t cap = vec->cap & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap) {
        pb_unknown_vec_reserve_142210c60(reinterpret_cast<PbUnknownFieldVec*>(vec), cap + 1);
    }
    UnknownFieldItem& dst = vec->items[vec->count++];
    dst.number = number;
    dst.type = 4;
    dst.data.group = child;
    return child;
}

// 0x142210AE0 (282B) - Append a varint unknown field to a protobuf UnknownFieldSet
void BnetUnknownFieldAddVarint(UnknownFieldVecObj** slot, std::uint32_t number, std::uint64_t value) {
    UnknownFieldVecObj* vec = ensure_unknown_vec(slot, 0x68);
    const std::uint64_t cap = vec->cap & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap) {
        pb_unknown_vec_reserve_142210c60(reinterpret_cast<PbUnknownFieldVec*>(vec), cap + 1);
    }
    UnknownFieldItem& dst = vec->items[vec->count++];
    dst.number = number;
    dst.type = 0;
    dst.data.varint = value;
}

} // namespace wow
