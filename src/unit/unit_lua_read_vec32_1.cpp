// 0x141439D50 (360B) - UnitLuaReadVec32ArrayOneBased
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_14058F490(void* L, int32_t n); // 0x14058F490
extern int32_t sub_14058FE00(void* L); // 0x14058FE00
extern uint64_t sub_1405903F0(void* L, int32_t idx); // 0x1405903F0
extern void sub_140590AF0(void* L, int32_t idx, int32_t n); // 0x140590AF0
extern void sub_140591250(void* L, int32_t idx); // 0x140591250
extern int32_t sub_1405916D0(void* L, int32_t idx); // 0x1405916D0
extern int32_t sub_141438800(void* parser, void* L, int32_t idx, void* outElem); // 0x141438800
extern void* sub_14143CE40(); // 0x14143CE40
extern void sub_14143DCE0(void* arr, uint32_t add, void* allocCtx); // 0x14143DCE0
extern void sub_14143E050(void* arr, uint32_t n); // 0x14143E050
}

namespace {

struct Elem32B {
    uint32_t w[8];
};
static_assert(sizeof(Elem32B) == 0x20, "Elem32B");

struct Elem32ArrB {
    uint32_t count;
    uint32_t pad04;
    Elem32B* data;
};

} // namespace

// 0x141439D50 (360B) - UnitLuaReadVec32ArrayOneBased
extern "C" int32_t UnitLuaReadVec32ArrayOneBased(void* L, int32_t argIdx, Elem32ArrB* out, void* allocCtx) {
    sub_14143E050(out, 0);
    if (sub_14058FE00(L) < argIdx || sub_1405916D0(L, argIdx) != 5) {
        return 0;
    }
    uint64_t len = sub_1405903F0(L, argIdx);
    sub_14058F490(L, 1);
    for (uint32_t i = 1; static_cast<uint64_t>(i - 1) < len; ++i) {
        sub_140590AF0(L, argIdx, static_cast<int32_t>(i));
        int32_t top = sub_14058FE00(L);
        Elem32B elem{};
        if (sub_14058FE00(L) < top || sub_1405916D0(L, top) != 5) {
            sub_140591250(L, -2);
            return 0;
        }
        int32_t ok = sub_141438800(sub_14143CE40(), L, top, &elem);
        sub_140591250(L, -2);
        if (!ok) {
            return 0;
        }
        sub_14143DCE0(out, 1, allocCtx);
        out->data[out->count++] = elem;
    }
    return 1;
}
