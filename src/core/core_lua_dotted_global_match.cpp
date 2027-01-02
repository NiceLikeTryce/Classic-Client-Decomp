#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct LuaState;

extern "C" {
const char* core_strrchr(const char* str, i32 ch); // 0x1404ff8a8
const char* core_strchr(const char* str, i32 ch); // 0x1404ff180
i32 core_strncmp(const char* lhs, const char* rhs, std::size_t len); // 0x14051d7e8
LuaState* core_lua_get_main_state(); // 0x14095db00
void core_lua_push_value(LuaState* L, i32 idx); // 0x14058fcf0
void core_lua_push_nil(LuaState* L); // 0x14058fbd0
i32 core_lua_next(LuaState* L, i32 idx); // 0x14058f7b0
i32 core_lua_isstring(LuaState* L, i32 idx); // 0x14058f530
i32 core_lua_type(LuaState* L, i32 idx); // 0x140590ad0
const char* core_lua_tolstring(LuaState* L, i32 idx, std::size_t* len); // 0x140590920
void core_lua_pop(LuaState* L, i32 count); // 0x140590650
void core_lua_remove(LuaState* L, i32 idx); // 0x140590190
void core_lua_add_match(void* outList, i32 kind, const char** matchStr); // 0x1419ecf80
}

static constexpr i32 kLuaGlobalsIndex = -10002;
static constexpr i32 kLuaTypeString = 4;
static constexpr i32 kLuaTypeTable = 5;

} // namespace

// 0x1419ED0E0 (626B)
extern "C" void core_lua_dotted_global_match(const char* input, void* outList, i32* outPrefixLen) {
    const char* afterParen = core_strrchr(input, '(') + 1;
    const char* afterComma = core_strrchr(input, ',') + 1;
    const char* cursor = afterParen > afterComma ? afterParen : afterComma;
    if (input > cursor) {
        cursor = input;
    }
    if (cursor != nullptr) {
        while (*cursor == ' ') {
            ++cursor;
        }
    }

    LuaState* L = core_lua_get_main_state();
    core_lua_push_value(L, kLuaGlobalsIndex);

    char segment[1024];
    const char* dot = core_strchr(cursor, '.');
    while (dot != nullptr) {
        std::size_t copyLen = 0x3ff;
        const char* src = cursor;
        char* dst = segment;
        while (copyLen > 0) {
            const char c = *src++;
            *dst++ = c;
            if (c == '\0') {
                break;
            }
            --copyLen;
        }
        if (copyLen == 0) {
            *dst = '\0';
        }
        segment[dot - cursor] = '\0';
        cursor = dot + 1;

        core_lua_push_nil(L);
        bool foundTable = false;
        while (core_lua_next(L, -2) != 0) {
            if (core_lua_isstring(L, -2) != 0 && core_lua_type(L, -1) == kLuaTypeTable) {
                const char* key = core_lua_tolstring(L, -2, nullptr);
                if (key != nullptr && std::strcmp(key, segment) == 0) {
                    foundTable = true;
                    break;
                }
            }
            core_lua_pop(L, 1);
        }
        if (!foundTable) {
            core_lua_pop(L, 1);
            return;
        }
        core_lua_remove(L, -2);
        dot = core_strchr(cursor, '.');
    }

    *outPrefixLen = static_cast<i32>(cursor - input);
    core_lua_push_nil(L);
    while (core_lua_next(L, -2) != 0) {
        if (core_lua_type(L, -2) == kLuaTypeString) {
            const char* key = core_lua_tolstring(L, -2, nullptr);
            if (key != nullptr && cursor != nullptr) {
                const std::size_t prefixLen = std::strlen(cursor);
                if (core_strncmp(key, cursor, prefixLen) == 0) {
                    core_lua_add_match(outList, 1, &key);
                }
            }
        }
        core_lua_pop(L, 1);
    }
    core_lua_pop(L, 1);
}

} // namespace core
} // namespace wow
