#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct LuaValueSlot {
    u8 pad0[0x08];
    i32 tt; // +0x08
    u8 pad0c[0x0c];
}; // size 0x18

struct LuaTableNode {
    u8 pad0[0x08];
    i32 valueTt; // +0x08
    u8 pad0c[0x0c];
    double keyNum; // +0x18
    i32 keyTt; // +0x20
    u8 pad24[0x0c];
    LuaTableNode* next; // +0x30
}; // size 0x38

struct LuaTableHeader {
    u8 pad0[0x13];
    u8 lsizenode; // +0x13
    u8 pad14[0x0c];
    LuaValueSlot* array; // +0x20
    LuaTableNode* nodes; // +0x28
    u8 pad30[0x10];
    u32 sizearray; // +0x40
};

extern "C" {
extern const LuaValueSlot g_luaNilObject; // 0x1426e7100
}

static inline const LuaValueSlot* tableGetInt(const LuaTableHeader* t, u32 key) {
    if (key - 1u < t->sizearray) {
        return &t->array[key - 1u];
    }
    const double dkey = static_cast<double>(static_cast<i32>(key));
    const LuaTableNode* node = nullptr;
    if (dkey == 0.0) {
        node = t->nodes;
    } else {
        std::uint64_t raw = 0;
        static_assert(sizeof(raw) == sizeof(dkey), "double size");
        const u32* words = reinterpret_cast<const u32*>(&dkey);
        const u32 mod = ((1u << t->lsizenode) - 1u) | 1u;
        const u32 hash = (words[0] + words[1]) % mod;
        node = &t->nodes[hash];
    }
    while (node != nullptr) {
        if (node->keyTt == 3 && node->keyNum == dkey) {
            return reinterpret_cast<const LuaValueSlot*>(node);
        }
        node = node->next;
    }
    return &g_luaNilObject;
}

} // namespace

// 0x14059FAC0 (563B)
extern "C" u32 core_lua_table_getn(const LuaTableHeader* t, u32 boundary) {
    u32 j = boundary;
    u32 i = boundary + 1u;
    if (tableGetInt(t, i)->tt != 0) {
        do {
            j = i;
            i <<= 1;
            if (i > 0x7ffffffdu) {
                u32 idx = 1;
                while (tableGetInt(t, idx)->tt != 0) {
                    ++idx;
                }
                return idx - 1u;
            }
        } while (tableGetInt(t, i)->tt != 0);
    }

    while (i - j > 1u) {
        const u32 m = (j + i) >> 1;
        if (tableGetInt(t, m)->tt == 0) {
            i = m;
        } else {
            j = m;
        }
    }
    return j;
}

} // namespace core
} // namespace wow
