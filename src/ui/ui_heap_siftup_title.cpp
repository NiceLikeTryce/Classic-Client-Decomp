#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1401FF710(void* vec, uint64_t cap); // 0x1401FF710
extern void sub_140200E10(void*, const char*, uint64_t); // 0x140200E10
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140213C90(void*, void*); // 0x140213C90
extern const void* sub_14026EE10(const void*, const char*); // 0x14026EE10
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern uint8_t g_data_142BC01F0[]; // 0x142BC01F0
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
}

namespace wow {

struct SmallStr40_w302 {
    char*    ptr;
    uint64_t len;
    int64_t  cap;
    char     inlineBuf[0x10];
};
static_assert(sizeof(SmallStr40_w302) == 0x28, "SmallStr40_w302");

struct TitleProp_w302 {
    uint8_t     pad00[0x38];
    const char* text; // +0x38
};

// 0x14194E780 (548B) - Heap_SiftUpTitleStr
void Heap_SiftUpTitleStr_w302(
    SmallStr40_w302* heap,
    int64_t top,
    int64_t hole,
    SmallStr40_w302* val)
{
    using CtorFn     = void(__fastcall*)(SmallStr40_w302*, const char*, uint64_t);
    using FindMapFn  = uint8_t*(__fastcall*)(void*, const char*);
    using StricmpFn  = int(__fastcall*)(const char*, const char*);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);
    using ReserveFn  = void(__fastcall*)(SmallStr40_w302*, uint64_t);
    using MemmoveFn  = void(__fastcall*)(void*, const void*, size_t);
    using MoveAssnFn = void(__fastcall*)(SmallStr40_w302*, SmallStr40_w302*);

    const auto findMap = reinterpret_cast<FindMapFn>(&sub_14026EE10);
    void* globalMap = reinterpret_cast<void*>(g_data_142BC01F0);
    constexpr int64_t kCapMask = 0x7FFFFFFFFFFFFFFFLL;

    while (hole > top) {
        int64_t parent = (hole - 1) >> 1;
        SmallStr40_w302 tmp{};
        reinterpret_cast<CtorFn>(&sub_140200E10)(&tmp, val->ptr, val->len);

        SmallStr40_w302* p = &heap[parent];
        const char* pTitle = nullptr;
        uint8_t* pNode = findMap(globalMap, p->ptr);
        if (pNode) {
            auto* prop = reinterpret_cast<TitleProp_w302*>(findMap(pNode + 0x160, "Title"));
            if (prop) pTitle = prop->text;
        }
        const char* vTitle = nullptr;
        uint8_t* vNode = findMap(globalMap, tmp.ptr);
        if (vNode) {
            auto* prop = reinterpret_cast<TitleProp_w302*>(findMap(vNode + 0x160, "Title"));
            if (prop) vTitle = prop->text;
        }

        const char* lhs = pTitle ? pTitle : p->ptr;
        const char* rhs = vTitle ? vTitle : tmp.ptr;
        bool less = (reinterpret_cast<StricmpFn>(&sub_14050F884)(lhs, rhs) < 0);

        if (tmp.cap >= 0) {
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                tmp.ptr, reinterpret_cast<const char*>(g_data_142BE55A0), -6, 0);
        }
        if (!less) {
            break;
        }

        SmallStr40_w302* dst = &heap[hole];
        if (p->cap >= 0) {
            if (dst->cap >= 0) {
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                    dst->ptr, reinterpret_cast<const char*>(g_data_142BE55A0), -6, 0);
            }
            dst->ptr = p->ptr;
            dst->len = p->len;
            dst->cap = p->cap & kCapMask;
            p->ptr   = p->inlineBuf;
            p->len   = 0;
            p->cap   = static_cast<int64_t>(0x800000000000000FULL);
            p->inlineBuf[0] = '\0';
        } else {
            uint64_t len = p->len;
            reinterpret_cast<ReserveFn>(&sub_1401FF710)(dst, len);
            if (len != 0) {
                reinterpret_cast<MemmoveFn>(&w98e_memcpy_1404ff230)(dst->ptr, p->ptr, len);
            }
            dst->ptr[len] = '\0';
            dst->len = len;
        }
        hole = parent;
    }

    reinterpret_cast<MoveAssnFn>(&sub_140213C90)(&heap[hole], val);
}

} // namespace wow
