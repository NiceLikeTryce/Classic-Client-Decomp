#include "wow/render.h"

#include <cstdint>

extern "C" {

// 0x140591220
const char* LuaL_CheckLString_140591220(void* L, std::int32_t idx, std::size_t* outLen);
// 0x140590AD0
std::int32_t CoreLua_GetType_140590AD0(void* L, std::int32_t idx);
// 0x140592230
std::int32_t LuaL_OptInteger_140592230(void* L, std::int32_t idx, std::int32_t def);
// 0x140590F90
void LuaL_ArgCheck_140590F90(void* L, std::int32_t idx, const char* msg);
// 0x140591080
void LuaL_BuffInit_140591080(void* L, void* buf);
// 0x14235DA50
const char* LuaStr_Match_14235DA50(void* ms, const char* s, const char* p);
// 0x14235D4A0
void LuaStr_AddS_14235D4A0(void* ms, void* buf, const char* s, const char* e);
// 0x140592380
char* LuaL_PrepBuffer_140592380(void* buf);
// 0x140590E10
void LuaL_AddLString_140590E10(void* buf, const char* s, std::size_t len);
// 0x1405923D0
void LuaL_PushResult_1405923D0(void* buf);
// 0x14058FB00
void Lua_PushInteger_14058FB00(void* L, std::int32_t val);

} // extern "C"

namespace {

struct LuaLBuffer {
    char* p;               // 0x00
    std::uint8_t pad08[0x210];
    char buffer[0x200];    // 0x218 (end check at +0x218)
};

struct LuaMatchState {
    const char* srcInit;   // 0x00
    const char* srcEnd;    // 0x08
    void* luaState;        // 0x10
    std::int32_t level;    // 0x18
    std::uint32_t pad1C;
    std::uint8_t captures[0x200];
};

} // namespace

// 0x14235CD00 (450B)
std::int32_t RenderLua_StringGsub(void* L) {
    std::size_t srcl = 0u;
    const char* src = LuaL_CheckLString_140591220(L, 1, &srcl);
    const char* p = LuaL_CheckLString_140591220(L, 2, nullptr);
    std::int32_t tr = CoreLua_GetType_140590AD0(L, 3);
    std::int32_t maxS = LuaL_OptInteger_140592230(L, 4, static_cast<std::int32_t>(srcl) + 1);
    std::int32_t anchor = (*p == '^') ? 1 : 0;
    if (anchor) {
        ++p;
    }

    if (tr < 3 || tr > 6) {
        LuaL_ArgCheck_140590F90(L, 3, "string/function/table expected");
    }

    LuaLBuffer b{};
    LuaL_BuffInit_140591080(L, &b);

    LuaMatchState ms{};
    ms.luaState = L;
    ms.srcInit = src;
    ms.srcEnd = src + srcl;

    std::int32_t n = 0;
    while (n < maxS) {
        ms.level = 0;
        const char* e = LuaStr_Match_14235DA50(&ms, src, p);
        if (e) {
            ++n;
            LuaStr_AddS_14235D4A0(&ms, &b, src, e);
        }
        if (e && e > src) {
            src = e;
        } else if (src < ms.srcEnd) {
            if (b.p >= b.buffer) {
                LuaL_PrepBuffer_140592380(&b);
            }
            *b.p++ = *src++;
        } else {
            break;
        }
        if (anchor) {
            break;
        }
    }

    LuaL_AddLString_140590E10(&b, src, static_cast<std::size_t>(ms.srcEnd - src));
    LuaL_PushResult_1405923D0(&b);
    Lua_PushInteger_14058FB00(L, n);
    return 2;
}
