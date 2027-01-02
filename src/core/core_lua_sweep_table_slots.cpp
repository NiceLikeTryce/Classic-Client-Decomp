#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using isize = std::ptrdiff_t;

struct GcHeader {
    u8 pad00[0x11];
    u8 marked; // +0x11
};

struct TableValue {
    GcHeader* gcObject; // +0x00
    i32 valueType; // +0x08
    u32 pad0C;
    u64 pad10;
};

struct TableNode {
    u8 pad00[0x10];
    TableValue* stackLimit; // +0x10
    u8 pad18[0x10];
};

struct LuaTableObject {
    u8 pad00[0x28];
    TableValue* stackTop; // +0x28
    u8 pad30[0x10];
    TableNode* upvalEnd; // +0x40
    u8 pad48[0x10];
    TableValue* stackBase; // +0x58
    u8 pad60[0x08];
    TableNode* upvalBegin; // +0x68
    i32 maxStackSize; // +0x70
    i32 maxUpvalSize; // +0x74
    u8 pad78[0x18];
    GcHeader* extraObject; // +0x90
    i32 extraType; // +0x98
};

extern "C" u64 g_coreLuaNilValue; // 0x142CBCF40
extern "C" void core_lua_gc_barrier(void* luaState, GcHeader* obj); // 0x14059DDF0
extern "C" void core_lua_shrink_upvals(LuaTableObject* table, i32 newSize); // 0x140595480
extern "C" void core_lua_shrink_stack(LuaTableObject* table, i32 newSize); // 0x140595530

} // namespace

// 0x14059E460 (361B)
extern "C" void core_lua_sweep_table_slots(void* luaState, LuaTableObject* table) {
    if (table->extraType >= 4 && (table->extraObject->marked & 3u) != 0) {
        core_lua_gc_barrier(luaState, table->extraObject);
    }

    TableValue* highWater = table->stackTop;
    for (TableNode* node = table->upvalBegin; node <= table->upvalEnd; ++node) {
        if (highWater < node->stackLimit) {
            highWater = node->stackLimit;
        }
    }

    TableValue* cursor = table->stackBase;
    while (cursor < table->stackTop) {
        if (cursor->valueType >= 4 && (cursor->gcObject->marked & 3u) != 0) {
            core_lua_gc_barrier(luaState, cursor->gcObject);
        }
        ++cursor;
    }

    for (; cursor <= highWater; ++cursor) {
        cursor->valueType = 0;
        cursor->pad10 = g_coreLuaNilValue;
    }

    const isize liveStack = highWater - table->stackBase;
    if (table->maxUpvalSize <= 20000) {
        const isize upvalCount = table->upvalEnd - table->upvalBegin;
        if (static_cast<i32>(upvalCount) * 4 < table->maxUpvalSize && table->maxUpvalSize > 16) {
            core_lua_shrink_upvals(table, table->maxUpvalSize / 2);
        }
        const i32 curStack = table->maxStackSize;
        if (static_cast<i32>(liveStack) * 4 < curStack && curStack > 410) {
            core_lua_shrink_stack(table, curStack / 2);
        }
    }
}
