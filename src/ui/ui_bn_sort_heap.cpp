#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_140200F20(void*, const char*, uint64_t); // 0x140200F20
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern int32_t sub_14020C4F0(const char*, const char*, int32_t); // 0x14020C4F0
extern void* sub_141934BB0(); // 0x141934BB0
extern void* sub_141938360(void*, const void*); // 0x141938360
extern void sub_14193DDD0(void*, void*); // 0x14193DDD0
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
}

namespace wow {

struct SsoStr_w408 {
    char*    ptr;
    uint64_t len;
    uint64_t cap;
    char     inlineBuf[16];
};

struct SortEntry30_w408 {
    uint32_t    id;
    uint32_t    kind;
    SsoStr_w408 label;
};
static_assert(sizeof(SortEntry30_w408) == 0x30, "SortEntry30_w408");

struct BnInfo_w408 {
    uint8_t     pad00[0x08];
    const char* name08;
    uint8_t     pad10[0x20];
    const char* name30;
    uint8_t     pad38[0x20];
    const char* name58;
    uint64_t    flag60;
};
static_assert(offsetof(BnInfo_w408, name08) == 0x08, "name08");
static_assert(offsetof(BnInfo_w408, name30) == 0x30, "name30");
static_assert(offsetof(BnInfo_w408, name58) == 0x58, "name58");
static_assert(offsetof(BnInfo_w408, flag60) == 0x60, "flag60");

// 0x14193C450 (449B) - UI_BnSort_PushHeap
void UI_BnSort_PushHeap_w408(
    SortEntry30_w408* base, int64_t top, int64_t hole, SortEntry30_w408* val) {
    using GetMgrFn   = void*(__fastcall*)();
    using LookupFn   = BnInfo_w408*(__fastcall*)(void*, const SortEntry30_w408*);
    using StrCmpFn   = int32_t(__fastcall*)(const char*, const char*, int32_t);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);
    using CopyFn     = void(__fastcall*)(SsoStr_w408*, const char*, uint64_t);
    using AssignFn   = void(__fastcall*)(SortEntry30_w408*, SortEntry30_w408*);

    while (hole > top) {
        int64_t parent = (hole - 1) / 2;
        SortEntry30_w408* p = &base[parent];
        void* mgr = reinterpret_cast<GetMgrFn>(&sub_141934BB0)();
        BnInfo_w408* ia = reinterpret_cast<LookupFn>(&sub_141938360)(mgr, p);
        void* mgr2 = reinterpret_cast<GetMgrFn>(&sub_141934BB0)();
        BnInfo_w408* ib = reinterpret_cast<LookupFn>(&sub_141938360)(mgr2, val);

        bool less = false;
        if (ia && ib) {
            const char* sa = (p->kind == 1) ? ia->name08 : (ia->flag60 ? ia->name58 : ia->name30);
            const char* sb = (val->kind == 1) ? ib->name08 : (ib->flag60 ? ib->name58 : ib->name30);
            less = reinterpret_cast<StrCmpFn>(&sub_14020C4F0)(sa, sb, 0x7FFFFFFF) < 0;
        } else {
            less = p->id < val->id;
        }
        if (!less) {
            break;
        }

        SortEntry30_w408* dst = &base[hole];
        dst->id = p->id;
        dst->kind = p->kind;
        if (static_cast<int64_t>(p->label.cap) >= 0) {
            if (static_cast<int64_t>(dst->label.cap) >= 0) {
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                    dst->label.ptr, reinterpret_cast<const char*>(g_data_142BE55A0), -6, 0);
            }
            constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
            dst->label.ptr = p->label.ptr;
            dst->label.len = p->label.len;
            dst->label.cap = p->label.cap & kCapMask;
            p->label.ptr = p->label.inlineBuf;
            p->label.len = 0;
            p->label.cap = 0x800000000000000FULL;
            p->label.inlineBuf[0] = '\0';
        } else {
            reinterpret_cast<CopyFn>(&sub_140200F20)(&dst->label, p->label.ptr, p->label.len);
        }
        hole = parent;
    }

    reinterpret_cast<AssignFn>(&sub_14193DDD0)(&base[hole], val);
}

} // namespace wow
