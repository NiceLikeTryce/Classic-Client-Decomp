// 0x141448EA0 (377B) - Unit_LuaReadVec3Array  [real=0x141448EA0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitLuaVec3Item {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitLuaVec3Item) == 12, "UnitLuaVec3Item size");

struct UnitLuaVec3Array {
    uint32_t count;
    uint32_t pad04;
    UnitLuaVec3Item* items;
};
static_assert(offsetof(UnitLuaVec3Array, items) == 0x08, "items offset");

extern "C" {
int32_t sub_14058F200(void* luaState);
int32_t sub_140590AD0(void* luaState, int32_t idx);
size_t sub_14058F7F0(void* luaState, int32_t idx);
void sub_14058E890(void* luaState, int32_t count);
void sub_14058FEF0(void* luaState, int32_t idx, int32_t elemIdx);
void sub_140590650(void* luaState, int32_t idx);
void sub_140A87F30(void* vec3);
void* sub_141438C60(const void* vec3);
int32_t sub_141437C00(void* desc, void* luaState, int32_t idx, void* outVal);
void sub_1402372E0(void* arr, uint32_t addCount, void* allocCtx);
}

}  // namespace

int32_t Unit_LuaReadVec3Array(
    void* luaState,
    int32_t tableIdx,
    UnitLuaVec3Array* outArray,
    uint8_t zeroBased,
    void* allocCtx) {
    outArray->count = 0;
    if (sub_14058F200(luaState) < tableIdx || sub_140590AD0(luaState, tableIdx) != 5) {
        return 0;
    }

    size_t elemCount = sub_14058F7F0(luaState, tableIdx);
    sub_14058E890(luaState, 1);

    int32_t baseIdx = (zeroBased != 0) ? 0 : 1;
    uint32_t idx = 0;
    while (static_cast<size_t>(idx) < elemCount) {
        sub_14058FEF0(luaState, tableIdx, baseIdx + static_cast<int32_t>(idx));
        int32_t topIdx = sub_14058F200(luaState);

        UnitLuaVec3Item vec = { 0.0f, 0.0f, 0.0f };
        sub_140A87F30(&vec);

        if (sub_14058F200(luaState) < topIdx || sub_140590AD0(luaState, topIdx) != 5) {
            sub_140590650(luaState, -2);
            return 0;
        }

        int32_t ok = sub_141437C00(sub_141438C60(&vec), luaState, topIdx, &vec);
        sub_140590650(luaState, -2);
        if (ok == 0) {
            return 0;
        }

        sub_1402372E0(outArray, 1u, allocCtx);
        outArray->items[outArray->count] = vec;
        ++outArray->count;
        ++idx;
    }

    return 1;
}
