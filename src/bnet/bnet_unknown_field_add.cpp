// Clean Tier 1 bnet reconstruction: protobuf UnknownFieldSet element appenders.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct BnetUnknownField {
    u32 number;
    u32 type;
    u64 value;
};
static_assert(sizeof(BnetUnknownField) == 0x10, "BnetUnknownField");

struct BnetUnknownFieldVec {
    BnetUnknownField* data;
    std::size_t size;
    u64 capacityTagged;
};
static_assert(sizeof(BnetUnknownFieldVec) == 0x18, "BnetUnknownFieldVec");

struct BnetUnknownFieldSet {
    BnetUnknownFieldVec* fields;
};

extern const char g_bnetUnknownFieldSource[];

extern "C" void* blz_alloc_tagged_14020a0e0(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash); // 0x14020ACE0

extern "C" void BnetUnknownFieldVecReserve(
    BnetUnknownFieldVec* vec,
    std::size_t minCap); // 0x142211860

static inline u32 HashUnknownFieldSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline void PushUnknownField(
    BnetUnknownFieldSet* set,
    u32 number,
    u32 type,
    u64 value,
    u32 allocLine) {
    BnetUnknownFieldVec* vec = set->fields;
    if (vec == nullptr) {
        const u32 tagHash = HashUnknownFieldSourceFnv1a(g_bnetUnknownFieldSource);
        vec = static_cast<BnetUnknownFieldVec*>(blz_alloc_tagged_14020a0e0(
            sizeof(BnetUnknownFieldVec), 0xBu, g_bnetUnknownFieldSource, allocLine, tagHash));
        if (vec != nullptr) {
            vec->data = nullptr;
            vec->size = 0;
            vec->capacityTagged = 0;
        }
        set->fields = vec;
    }

    const std::size_t cap = static_cast<std::size_t>(vec->capacityTagged & 0x7FFFFFFFFFFFFFFFull);
    if (vec->size == cap) {
        BnetUnknownFieldVecReserve(vec, cap + 1u);
    }

    BnetUnknownField& slot = vec->data[vec->size++];
    slot.number = number;
    slot.type = type;
    slot.value = value;
}

// 0x1422106D0 (284B)
void UnknownFieldSetAddFixed64(BnetUnknownFieldSet* set, u32 fieldNumber, u64 value) {
    PushUnknownField(set, fieldNumber, 2u, value, 0x7Au);
}

// 0x1422105C0 (272B)
void UnknownFieldSetAddFixed32(BnetUnknownFieldSet* set, u32 fieldNumber, u32 value) {
    PushUnknownField(set, fieldNumber, 1u, static_cast<u64>(value), 0x71u);
}
