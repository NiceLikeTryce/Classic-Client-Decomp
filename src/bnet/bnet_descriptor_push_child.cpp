// Clean Tier 1 bnet reconstruction: protobuf Descriptor sub-object list appenders.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct BnetDescPtrVec {
    void** data;
    std::size_t size;
    u64 capacityTagged;
};
static_assert(sizeof(BnetDescPtrVec) == 0x18, "BnetDescPtrVec");

struct BnetDescOwner {
    u8 pad00[0x90];
    BnetDescPtrVec groupVec;
    BnetDescPtrVec itemVec;
};
static_assert(offsetof(BnetDescOwner, groupVec) == 0x90, "groupVec");
static_assert(offsetof(BnetDescOwner, itemVec) == 0xA8, "itemVec");

extern const char g_bnetDescChildSource[];

extern "C" void* blz_alloc_tagged_14020a0e0(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash); // 0x14020ACE0

extern "C" void InitDescItemObj(void* obj); // 0x1421ED3D0
extern "C" void InitDescGroupObj(void* obj); // 0x142236420
extern "C" void ReserveDescItemVec(BnetDescPtrVec* vec, std::size_t minCap); // 0x14220DFF0
extern "C" void ReserveDescGroupVec(BnetDescPtrVec* vec, std::size_t minCap); // 0x14220E120

static inline u32 HashDescChildSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline void* AppendNewDescChild(
    BnetDescPtrVec& vec,
    std::size_t objSize,
    u32 allocLine,
    void (*initFn)(void*),
    void (*reserveFn)(BnetDescPtrVec*, std::size_t)) {
    const u32 tagHash = HashDescChildSourceFnv1a(g_bnetDescChildSource);
    void* obj = blz_alloc_tagged_14020a0e0(objSize, 0xBu, g_bnetDescChildSource, allocLine, tagHash);
    if (obj != nullptr) {
        initFn(obj);
    }

    const std::size_t cap = static_cast<std::size_t>(vec.capacityTagged & 0x7FFFFFFFFFFFFFFFull);
    if (vec.size == cap) {
        reserveFn(&vec, cap + 1u);
    }
    vec.data[vec.size++] = obj;
    return obj;
}

// 0x1421F0D10 (233B)
void* AddDescriptorItemChild(BnetDescOwner* owner) {
    return AppendNewDescChild(
        owner->itemVec, 0xC8u, 0x371u, &InitDescItemObj, &ReserveDescItemVec);
}

// 0x1421EB360 (231B)
void* AddDescriptorGroupChild(BnetDescOwner* owner) {
    return AppendNewDescChild(
        owner->groupVec, 0x30u, 0x36Bu, &InitDescGroupObj, &ReserveDescGroupVec);
}
