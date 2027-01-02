#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct LuaTValue {
    double num; // +0x00
    i32 type; // +0x08
    i32 pad0c;
};

struct LuaArraySlot {
    LuaTValue val; // +0x00 (size 0x10? check stride 0x18!)
    i32 tag; // +0x10? asm checks dword [r8] == 0 with stride 0x18!
    i32 pad14;
};

struct LuaHashNode {
    u8 pad0[0x08];
    i32 nextOrType; // +0x08 (checked != 0)
    u8 pad0c[0x0c];
    double keyNum; // +0x18
    i32 keyType; // +0x20
    u8 pad24[0x14];
}; // size 0x38

struct LuaTableObj {
    u8 pad0[0x13];
    u8 lsizenode; // +0x13
    u8 pad14[0x0c];
    LuaArraySlot* array; // +0x20
    LuaHashNode* nodes; // +0x28
    u8 pad30[0x10];
    i32 sizearray; // +0x40
};

extern "C" {
i32 core_lua_ceillog2(i32 x); // 0x14058de90
void core_lua_table_resize(void* L, LuaTableObj* t, i32 nasize, i32 nhsize); // 0x14059f500
extern const double g_luaMaxArrayIndex; // 0x1426d8bd0
extern const double g_luaMinArrayIndex; // 0x1426d8bd8
}

static inline i32 arrayIndexOf(const LuaTValue* key) {
    if (key->type != 3) {
        return 0;
    }
    const double n = key->num;
    if (n > g_luaMaxArrayIndex || n < g_luaMinArrayIndex) {
        return 0;
    }
    const i32 k = static_cast<i32>(n);
    if (static_cast<double>(k) != n) {
        return 0;
    }
    if (static_cast<std::uint32_t>(k - 1) > 0x03ffffffu) {
        return 0;
    }
    return k;
}

} // namespace

// 0x14059F2B0 (592B)
extern "C" void core_lua_table_rehash(void* L, LuaTableObj* t, const LuaTValue* extraKey) {
    i32 nums[27]{};
    i32 totalArray = 0;
    const i32 sizeArray = t->sizearray;

    i32 arrIdx = 1;
    i32 twoToI = 1;
    i32 logIdx = 0;
    while (logIdx <= 26 && (twoToI <= sizeArray || arrIdx <= sizeArray)) {
        const i32 limit = (twoToI <= sizeArray) ? twoToI : sizeArray;
        i32 count = 0;
        for (i32 j = arrIdx; j <= limit; ++j) {
            if (t->array[j - 1].tag != 0) {
                ++count;
            }
            ++arrIdx;
        }
        nums[logIdx] += count;
        totalArray += count;
        ++logIdx;
        twoToI *= 2;
    }

    i32 nodeCount = 1 << t->lsizenode;
    i32 hashUsed = 0;
    i32 hashInArray = 0;
    for (i32 i = nodeCount - 1; i >= 0; --i) {
        const LuaHashNode* node = &t->nodes[i];
        if (node->nextOrType != 0) {
            const LuaTValue keyVal{node->keyNum, node->keyType, 0};
            const i32 k = arrayIndexOf(&keyVal);
            if (k != 0) {
                ++nums[core_lua_ceillog2(k - 1) + 1];
                ++hashInArray;
            }
            ++hashUsed;
        }
    }

    const i32 extraK = arrayIndexOf(extraKey);
    if (extraK != 0) {
        ++nums[core_lua_ceillog2(extraK - 1) + 1];
    }

    const i32 totalInts = totalArray + hashInArray + (extraK != 0 ? 1 : 0);
    const i32 totalKeys = totalArray + hashUsed + 1;

    i32 bestSize = 0;
    i32 bestUsed = 0;
    i32 accum = 0;
    i32 pow2 = 1;
    for (i32 i = 0; i < 27 && accum < totalInts && (pow2 / 2) < totalInts; ++i) {
        if (nums[i] > 0) {
            accum += nums[i];
            if (accum > pow2 / 2) {
                bestSize = pow2;
                bestUsed = accum;
            }
        }
        if (accum == totalInts) {
            break;
        }
        pow2 *= 2;
    }

    core_lua_table_resize(L, t, bestSize, totalKeys - bestUsed);
}

} // namespace core
} // namespace wow
