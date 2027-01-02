// 0x1414394F0 (380B) - Unit_ReadLuaTableEntries  [real=0x14143A0F0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_14143E050(void* vec, uint32_t zero); // 0x14143E050
extern int32_t sub_14058FE00(void* L); // 0x14058FE00
extern int32_t sub_1405916D0(void* L, int32_t idx); // 0x1405916D0
extern uint64_t sub_1405903F0(void* L, int32_t idx); // 0x1405903F0
extern void sub_14058F490(void* L, int32_t n); // 0x14058F490
extern void sub_140590AF0(void* L, int32_t tblIdx, int32_t key); // 0x140590AF0
extern void* sub_14143CE40(); // 0x14143CE40
extern int32_t sub_141438800(void* ctx, void* L, int32_t tblIdx, void* outItem); // 0x141438800
extern void sub_140591250(void* L, int32_t count); // 0x140591250
extern void sub_14143DCE0(void* vec, uint32_t grow, void* callerHint); // 0x14143DCE0

extern float g_unitLuaDefaultMat_1425E8220[4]; // 0x1425E8220
}

namespace {

struct Entry32 {
    uint64_t lo0;
    uint64_t lo1;
    float    hi[4];
};
static_assert(sizeof(Entry32) == 0x20, "Entry32 size");

struct EntryVec {
    uint32_t count;
    uint32_t pad04;
    Entry32* items;
};

} // namespace

// 0x1414394F0 (380B) - Unit_ReadLuaTableEntries
extern "C" int32_t Unit_ReadLuaTableEntries(void* L, int32_t tblIdx, uint8_t* vecPtr, uint8_t zeroBased) {
    auto* vec = reinterpret_cast<EntryVec*>(vecPtr);
    sub_14143E050(vec, 0);
    if (sub_14058FE00(L) < tblIdx || sub_1405916D0(L, tblIdx) != 5) {
        return 0;
    }

    uint64_t count = sub_1405903F0(L, tblIdx);
    sub_14058F490(L, 1);
    int32_t base = zeroBased ? 0 : 1;

    for (uint32_t i = 0; static_cast<uint64_t>(i) < count; ++i) {
        sub_140590AF0(L, tblIdx, base + static_cast<int32_t>(i));
        int32_t top = sub_14058FE00(L);
        Entry32 item{};
        for (int k = 0; k < 4; ++k) {
            item.hi[k] = g_unitLuaDefaultMat_1425E8220[k];
        }
        if (sub_14058FE00(L) < top || sub_1405916D0(L, top) != 5) {
            sub_140591250(L, -2);
            return 0;
        }
        int32_t ok = sub_141438800(sub_14143CE40(), L, top, &item);
        sub_140591250(L, -2);
        if (!ok) {
            return 0;
        }
        sub_14143DCE0(vec, 1u, nullptr);
        vec->items[vec->count++] = item;
    }
    return 1;
}
