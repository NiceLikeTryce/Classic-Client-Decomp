#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_1401FF710(void* vec, uint64_t cap); // 0x1401FF710
extern void sub_140200E10(void*, const char*, uint64_t); // 0x140200E10
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140213C90(void*, void*); // 0x140213C90
extern const void* sub_14026EE10(const void*, const char*); // 0x14026EE10
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern void sub_14194E780(void*, ptrdiff_t, ptrdiff_t, const void*, uint8_t); // 0x14194E780
extern uint8_t g_data_1427A4528[]; // 0x1427A4528
extern uint8_t g_data_142BC01F0[]; // 0x142BC01F0
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
}


namespace {

struct HeapSmallStr {
    char* ptr;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[0x10];
};
static_assert(sizeof(HeapSmallStr) == 0x28, "HeapSmallStr size");
static_assert(offsetof(HeapSmallStr, inlineBuf) == 0x18, "HeapSmallStr::inlineBuf");

struct TitleNode {
    uint8_t pad00[0x38];
    const char* title;
    uint8_t pad40[0x120];
    uint8_t subRoot;
};
static_assert(offsetof(TitleNode, title) == 0x38, "TitleNode::title");
static_assert(offsetof(TitleNode, subRoot) == 0x160, "TitleNode::subRoot");

inline const char* LookupTitleAttr(const char* key) {
    using FindNodeFn = const TitleNode*(__cdecl*)(const void*, const char*);
    const auto findNode = reinterpret_cast<FindNodeFn>(&sub_14026EE10);
    const auto* root = reinterpret_cast<const void*>(g_data_142BC01F0);
    const char* titleKey = reinterpret_cast<const char*>(g_data_1427A4528);

    const TitleNode* node = findNode(root, key);
    if (node == nullptr) {
        return nullptr;
    }
    const TitleNode* titleNode = findNode(&node->subRoot, titleKey);
    return (titleNode != nullptr) ? titleNode->title : nullptr;
}

inline void MoveAssignSmallStr(HeapSmallStr* dst, HeapSmallStr* src) {
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    using ReserveFn = void(__cdecl*)(HeapSmallStr*, uint64_t);

    const char* allocTag = reinterpret_cast<const char*>(g_data_142BE55A0);
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr uint64_t kSsoFlag = 0x8000000000000000ULL;

    if (static_cast<int64_t>(src->cap) >= 0) {
        if (static_cast<int64_t>(dst->cap) >= 0) {
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(dst->ptr, allocTag, -6, 0U);
        }
        dst->ptr = src->ptr;
        dst->len = src->len;
        dst->cap = src->cap & kCapMask;
        src->ptr = src->inlineBuf;
        src->len = 0ULL;
        src->cap = kSsoFlag | 0x0FULL;
        src->inlineBuf[0] = '\0';
        return;
    }

    const uint64_t n = src->len;
    const char* sp = src->ptr;
    reinterpret_cast<ReserveFn>(&sub_1401FF710)(dst, n);
    if (n != 0ULL) {
        std::memmove(dst->ptr, sp, static_cast<size_t>(n));
    }
    dst->ptr[n] = '\0';
    dst->len = n;
}

}  // namespace

// 0x14194E9B0 (647B) - TitleHeap_SiftDown
extern "C" void __cdecl TitleHeap_SiftDown(
    HeapSmallStr* arr,
    ptrdiff_t hole,
    ptrdiff_t bottom,
    const HeapSmallStr* val,
    uint8_t cmpFlag) {
    using CtorStrFn = void(__cdecl*)(HeapSmallStr*, const char*, uint64_t);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    using StricmpFn = int32_t(__cdecl*)(const char*, const char*);
    using MoveAssignFn = void(__cdecl*)(HeapSmallStr*, HeapSmallStr*);
    using SiftUpFn = void(__cdecl*)(HeapSmallStr*, ptrdiff_t, ptrdiff_t, const HeapSmallStr*, uint8_t);

    const auto ctorStr = reinterpret_cast<CtorStrFn>(&sub_140200E10);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const auto stricmpFn = reinterpret_cast<StricmpFn>(&sub_14050F884);
    const auto moveAssign = reinterpret_cast<MoveAssignFn>(&sub_140213C90);
    const auto siftUp = reinterpret_cast<SiftUpFn>(&sub_14194E780);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142BE55A0);

    const ptrdiff_t top = hole;
    ptrdiff_t idx = hole * 2 + 2;
    while (idx < bottom) {
        HeapSmallStr leftCopy{};
        ctorStr(&leftCopy, arr[idx - 1].ptr, arr[idx - 1].len);
        const char* rightTitle = LookupTitleAttr(arr[idx].ptr);
        const char* leftTitle = LookupTitleAttr(leftCopy.ptr);
        const char* r = (rightTitle != nullptr) ? rightTitle : arr[idx].ptr;
        const char* l = (leftTitle != nullptr) ? leftTitle : leftCopy.ptr;
        const bool pickLeft = (stricmpFn(r, l) < 0);
        if ((leftCopy.cap & 0x8000000000000000ULL) == 0ULL) {
            smemFree(leftCopy.ptr, allocTag, -6, 0U);
        }
        if (pickLeft) {
            --idx;
        }
        MoveAssignSmallStr(&arr[hole], &arr[idx]);
        hole = idx;
        idx = idx * 2 + 2;
    }

    if (idx == bottom) {
        moveAssign(&arr[hole], &arr[idx - 1]);
        hole = idx - 1;
    }
    siftUp(arr, top, hole, val, cmpFlag);
}
