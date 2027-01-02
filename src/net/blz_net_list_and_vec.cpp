#include "wow/net.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

// 0x14020B190
extern "C" void blz_mem_free_tag(
    void* ptr,
    const char* typeName,
    std::int32_t line,
    std::uint32_t flags) noexcept;

// 0x14020BD90
extern "C" void blz_smem_free(
    void* ptr,
    const char* typeName,
    std::int32_t line,
    std::uint32_t flags) noexcept;

extern "C" void blz_elem_destroy(void* elem) noexcept;
extern "C" const char kBlzListNodeTypeName[];
extern "C" const char kBlzVecElemTypeName[];

struct BlzRefCtrlBlock {
    virtual void destroy(std::int32_t flag) noexcept = 0; // vtable slot 0
    volatile long strongRefs;                             // +0x08
};
static_assert(offsetof(BlzRefCtrlBlock, strongRefs) == 0x08, "strongRefs offset");

struct BlzIntrusiveListHeader {
    void*       head;  // +0x00
    void*       tail;  // +0x08
    std::size_t count; // +0x10
};
static_assert(offsetof(BlzIntrusiveListHeader, count) == 0x10, "count offset");

template <std::size_t CtrlOffset, bool AltFree>
struct BlzListNodeErase {
    BlzListNodeErase* next;
    BlzListNodeErase* prev;
    std::uint8_t      pad[CtrlOffset - 2 * sizeof(void*)];
    BlzRefCtrlBlock*  ctrl;
};

template <std::size_t CtrlOffset, bool AltFree>
static __forceinline void BlzListEraseSharedImpl(
    BlzIntrusiveListHeader* list,
    BlzListNodeErase<CtrlOffset, AltFree>* node) noexcept {
    node->next->prev = node->prev;
    node->prev->next = node->next;
    BlzRefCtrlBlock* ctrl = node->ctrl;
    if (ctrl != nullptr) {
        if (_InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
            ctrl->destroy(1);
        }
    }
    if (AltFree) {
        blz_smem_free(node, kBlzListNodeTypeName, -6, 0u);
    } else {
        blz_mem_free_tag(node, kBlzListNodeTypeName, -6, 0u);
    }
    --list->count;
}

template <bool AltFree>
struct BlzListNodeErase16 {
    BlzListNodeErase16* next;
    BlzListNodeErase16* prev;
    BlzRefCtrlBlock*    ctrl;
};

template <bool AltFree>
static __forceinline void BlzListEraseShared16Impl(
    BlzIntrusiveListHeader* list,
    BlzListNodeErase16<AltFree>* node) noexcept {
    node->next->prev = node->prev;
    node->prev->next = node->next;
    BlzRefCtrlBlock* ctrl = node->ctrl;
    if (ctrl != nullptr) {
        if (_InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
            ctrl->destroy(1);
        }
    }
    if (AltFree) {
        blz_smem_free(node, kBlzListNodeTypeName, -6, 0u);
    } else {
        blz_mem_free_tag(node, kBlzListNodeTypeName, -6, 0u);
    }
    --list->count;
}

#define INST_LIST_ERASE_OFF(OFF) \
    void BlzListEraseShared_##OFF(BlzIntrusiveListHeader* l, BlzListNodeErase<OFF, false>* n) noexcept { \
        BlzListEraseSharedImpl<OFF, false>(l, n); \
    } \
    void BlzListEraseSharedAlt_##OFF(BlzIntrusiveListHeader* l, BlzListNodeErase<OFF, true>* n) noexcept { \
        BlzListEraseSharedImpl<OFF, true>(l, n); \
    }

void BlzListEraseShared_16(BlzIntrusiveListHeader* l, BlzListNodeErase16<false>* n) noexcept {
    BlzListEraseShared16Impl<false>(l, n);
}
void BlzListEraseSharedAlt_16(BlzIntrusiveListHeader* l, BlzListNodeErase16<true>* n) noexcept {
    BlzListEraseShared16Impl<true>(l, n);
}

INST_LIST_ERASE_OFF(24)
INST_LIST_ERASE_OFF(32)
INST_LIST_ERASE_OFF(40)
INST_LIST_ERASE_OFF(48)
INST_LIST_ERASE_OFF(56)
INST_LIST_ERASE_OFF(64)
INST_LIST_ERASE_OFF(72)
INST_LIST_ERASE_OFF(80)
INST_LIST_ERASE_OFF(88)
INST_LIST_ERASE_OFF(96)
INST_LIST_ERASE_OFF(104)
INST_LIST_ERASE_OFF(112)
INST_LIST_ERASE_OFF(120)
INST_LIST_ERASE_OFF(128)
INST_LIST_ERASE_OFF(144)
INST_LIST_ERASE_OFF(160)
INST_LIST_ERASE_OFF(192)
INST_LIST_ERASE_OFF(256)

// Also shared_ptr-only unlink/erase with prev->next BEFORE next->prev
template <std::size_t CtrlOffset>
static __forceinline void BlzListEraseSharedRevImpl(
    BlzIntrusiveListHeader* list,
    BlzListNodeErase<CtrlOffset, false>* node) noexcept {
    node->prev->next = node->next;
    node->next->prev = node->prev;
    BlzRefCtrlBlock* ctrl = node->ctrl;
    if (ctrl != nullptr) {
        if (_InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
            ctrl->destroy(1);
        }
    }
    blz_mem_free_tag(node, kBlzListNodeTypeName, -6, 0u);
    --list->count;
}

void BlzListEraseSharedRev_16(BlzIntrusiveListHeader* l, BlzListNodeErase16<false>* n) noexcept {
    n->prev->next = n->next;
    n->next->prev = n->prev;
    BlzRefCtrlBlock* ctrl = n->ctrl;
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->destroy(1);
    }
    blz_mem_free_tag(n, kBlzListNodeTypeName, -6, 0u);
    --l->count;
}
void BlzListEraseSharedRev_24(BlzIntrusiveListHeader* l, BlzListNodeErase<24, false>* n) noexcept {
    BlzListEraseSharedRevImpl<24>(l, n);
}
void BlzListEraseSharedRev_32(BlzIntrusiveListHeader* l, BlzListNodeErase<32, false>* n) noexcept {
    BlzListEraseSharedRevImpl<32>(l, n);
}
void BlzListEraseSharedRev_40(BlzIntrusiveListHeader* l, BlzListNodeErase<40, false>* n) noexcept {
    BlzListEraseSharedRevImpl<40>(l, n);
}
void BlzListEraseSharedRev_48(BlzIntrusiveListHeader* l, BlzListNodeErase<48, false>* n) noexcept {
    BlzListEraseSharedRevImpl<48>(l, n);
}

// SmallVec<T> destructor helper
struct BlzSmallVecHeader {
    std::uint8_t* data;     // +0x00
    std::size_t   size;     // +0x08
    std::int64_t  capFlags; // +0x10 (negative = inline storage)
};
static_assert(offsetof(BlzSmallVecHeader, size) == 0x08, "size offset");
static_assert(offsetof(BlzSmallVecHeader, capFlags) == 0x10, "capFlags offset");

template <std::size_t Stride, std::size_t MemberOffset, bool AltFree>
static __forceinline void BlzSmallVecDestroyImpl(BlzSmallVecHeader* vec) noexcept {
    std::uint8_t* cur = vec->data;
    std::uint8_t* end = cur + vec->size * Stride;
    for (; cur != end; cur += Stride) {
        blz_elem_destroy(cur + MemberOffset);
    }
    if (vec->capFlags >= 0) {
        if (AltFree) {
            blz_smem_free(vec->data, kBlzVecElemTypeName, -6, 0u);
        } else {
            blz_mem_free_tag(vec->data, kBlzVecElemTypeName, -6, 0u);
        }
        vec->data = nullptr;
    }
}

#define INST_VEC_DTOR(S, OFF) \
    void BlzVecDtor_##S##_##OFF(BlzSmallVecHeader* v) noexcept { BlzSmallVecDestroyImpl<S, OFF, false>(v); } \
    void BlzVecDtorAlt_##S##_##OFF(BlzSmallVecHeader* v) noexcept { BlzSmallVecDestroyImpl<S, OFF, true>(v); }

INST_VEC_DTOR(8, 0)
INST_VEC_DTOR(16, 0)
INST_VEC_DTOR(24, 0)
INST_VEC_DTOR(32, 0)
INST_VEC_DTOR(40, 0)
INST_VEC_DTOR(48, 0)
INST_VEC_DTOR(56, 0)
INST_VEC_DTOR(64, 0)
INST_VEC_DTOR(72, 0)
INST_VEC_DTOR(80, 0)
INST_VEC_DTOR(88, 0)
INST_VEC_DTOR(96, 0)
INST_VEC_DTOR(112, 0)
INST_VEC_DTOR(128, 0)
INST_VEC_DTOR(144, 0)
INST_VEC_DTOR(160, 0)
INST_VEC_DTOR(192, 0)
INST_VEC_DTOR(256, 0)
INST_VEC_DTOR(320, 0)
INST_VEC_DTOR(344, 320)
INST_VEC_DTOR(40, 16)
INST_VEC_DTOR(48, 24)
INST_VEC_DTOR(56, 32)
INST_VEC_DTOR(64, 40)
INST_VEC_DTOR(72, 48)
INST_VEC_DTOR(80, 56)
INST_VEC_DTOR(96, 72)
INST_VEC_DTOR(128, 104)
INST_VEC_DTOR(160, 136)

} // namespace wow
