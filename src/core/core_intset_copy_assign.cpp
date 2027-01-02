#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct IntSetNode {
    u64 prevPtr; // +0x00
    IntSetNode* next; // +0x08
    u32 value; // +0x10
    u32 pad14;
};

struct IntSetList {
    u8 headerA; // +0x00
    u8 headerB; // +0x01
    u8 headerC; // +0x02
    u8 pad03;
    u8 headerD; // +0x04
    u8 headerE; // +0x05
    u8 pad06[0x02];
    u64 allocatorBase; // +0x08
    u64 pad10;
    IntSetNode* head; // +0x18
    u32 count; // +0x20
    u32 pad24;
};

extern "C" {
void core_intset_node_dtor(IntSetNode* node, i32 freeFlag); // 0x141782130
void core_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
IntSetNode* core_intset_alloc_node(u64* allocBase, i32 count, i32 align,
                                   i32 flags); // 0x14178a510
extern const char g_intsetFile[]; // 0x142c33bf0
}

static inline IntSetNode* validNode(IntSetNode* ptr) {
    if (ptr == nullptr || (reinterpret_cast<u64>(ptr) & 1ULL) != 0) {
        return nullptr;
    }
    return ptr;
}

static inline bool containsValue(const IntSetList* list, u32 val) {
    for (IntSetNode* cur = validNode(list->head); cur != nullptr; cur = validNode(cur->next)) {
        if (cur->value == val) {
            return true;
        }
    }
    return false;
}

} // namespace

// 0x14177F8E0 (435B)
extern "C" IntSetList* core_intset_copy_assign(IntSetList* dst, const IntSetList* src) {
    dst->headerA = src->headerA;
    dst->headerB = src->headerB;
    dst->headerC = src->headerC;
    dst->headerD = src->headerD;
    dst->headerE = src->headerE;

    IntSetNode* cur = validNode(dst->head);
    while (cur != nullptr) {
        IntSetNode* next = validNode(cur->next);
        if (!containsValue(src, cur->value)) {
            core_intset_node_dtor(cur, 0);
            core_mem_free(cur, g_intsetFile, -2, 0);
            --dst->count;
        }
        cur = next;
    }

    for (IntSetNode* srcCur = validNode(src->head); srcCur != nullptr;
         srcCur = validNode(srcCur->next)) {
        if (!containsValue(dst, srcCur->value)) {
            IntSetNode* fresh = core_intset_alloc_node(&dst->allocatorBase, 2, 0, 0);
            fresh->value = srcCur->value;
            ++dst->count;
        }
    }
    return dst;
}

} // namespace core
} // namespace wow
