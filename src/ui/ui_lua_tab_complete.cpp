#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern const char* sub_1404FFD80(const char*, int); // 0x1404FFD80
extern const char* sub_1405004A8(const char*, int32_t); // 0x1405004A8
extern int32_t sub_14051E3E8(const char*, const char*, size_t); // 0x14051E3E8
extern int sub_140590130(void*, int); // 0x140590130
extern int32_t sub_1405903B0(void*, int32_t); // 0x1405903B0
extern void sub_1405907D0(void*); // 0x1405907D0
extern void sub_1405908F0(void*, int32_t); // 0x1405908F0
extern void sub_140590D90(void*, int32_t); // 0x140590D90
extern void sub_140591250(void*, int32_t); // 0x140591250
extern const char* sub_140591520(void*, int32_t, size_t*); // 0x140591520
extern int32_t sub_1405916D0(void*, int32_t); // 0x1405916D0
extern void* sub_14095E700(); // 0x14095E700
extern uint32_t sub_1419EDB80(void*, uint64_t, const void*); // 0x1419EDB80
}


// 0x1419EDCE0 (626B) - LuaConsole_CollectCompletions
extern "C" void __cdecl LuaConsole_CollectCompletions(
    const char* line,
    void* outMatches,
    int32_t* outTokenOffset) {
    using StrrchrFn = const char*(__cdecl*)(const char*, int32_t);
    using StrchrFn = const char*(__cdecl*)(const char*, int32_t);
    using GetLuaStateFn = void*(__cdecl*)();
    using LuaPushValueFn = void(__cdecl*)(void*, int32_t);
    using LuaPushNilFn = void(__cdecl*)(void*);
    using LuaNextFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaIsStringFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaTypeFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaToLStringFn = const char*(__cdecl*)(void*, int32_t, size_t*);
    using LuaSetTopFn = void(__cdecl*)(void*, int32_t);
    using LuaRemoveFn = void(__cdecl*)(void*, int32_t);
    using StrnicmpFn = int32_t(__cdecl*)(const char*, const char*, size_t);
    using AppendFn = uint32_t(__cdecl*)(void*, uint64_t, const char**);

    const auto strrchrFn = reinterpret_cast<StrrchrFn>(&sub_1405004A8);
    const auto strchrFn = reinterpret_cast<StrchrFn>(&sub_1404FFD80);
    const auto getLuaState = reinterpret_cast<GetLuaStateFn>(&sub_14095E700);
    const auto luaPushValue = reinterpret_cast<LuaPushValueFn>(&sub_1405908F0);
    const auto luaPushNil = reinterpret_cast<LuaPushNilFn>(&sub_1405907D0);
    const auto luaNext = reinterpret_cast<LuaNextFn>(&sub_1405903B0);
    const auto luaIsString = reinterpret_cast<LuaIsStringFn>(&sub_140590130);
    const auto luaType = reinterpret_cast<LuaTypeFn>(&sub_1405916D0);
    const auto luaToLString = reinterpret_cast<LuaToLStringFn>(&sub_140591520);
    const auto luaSetTop = reinterpret_cast<LuaSetTopFn>(&sub_140591250);
    const auto luaRemove = reinterpret_cast<LuaRemoveFn>(&sub_140590D90);
    const auto strnicmpFn = reinterpret_cast<StrnicmpFn>(&sub_14051E3E8);
    const auto appendFn = reinterpret_cast<AppendFn>(&sub_1419EDB80);

    const char* afterParen = strrchrFn(line, '(') + 1;
    const char* afterComma = strrchrFn(line, ',') + 1;
    const char* cur = (afterParen > afterComma) ? afterParen : afterComma;
    if (line > cur) {
        cur = line;
    }
    while (cur != nullptr && *cur == ' ') {
        ++cur;
    }

    void* L = getLuaState();
    luaPushValue(L, -10002);

    const char* dot = strchrFn(cur, '.');
    while (dot != nullptr) {
        char seg[0x400];
        size_t i = 0U;
        for (; i < 0x3FFU; ++i) {
            seg[i] = cur[i];
            if (cur[i] == '\0') {
                break;
            }
        }
        if (i == 0x3FFU) {
            seg[i] = '\0';
        }
        seg[dot - cur] = '\0';
        cur = dot + 1;

        luaPushNil(L);
        bool descended = false;
        while (luaNext(L, -2) != 0) {
            if (luaIsString(L, -2) != 0 && luaType(L, -1) == 5) {
                const char* key = luaToLString(L, -2, nullptr);
                if (key != nullptr && std::strcmp(key, seg) == 0) {
                    luaRemove(L, -2);
                    luaRemove(L, -2);
                    descended = true;
                    break;
                }
            }
            luaSetTop(L, -2);
        }
        if (!descended) {
            luaSetTop(L, -2);
            return;
        }
        dot = strchrFn(cur, '.');
    }

    *outTokenOffset = static_cast<int32_t>(cur - line);
    luaPushNil(L);
    while (luaNext(L, -2) != 0) {
        if (luaType(L, -2) == 4) {
            const char* key = luaToLString(L, -2, nullptr);
            if (key != nullptr && cur != nullptr) {
                const size_t prefixLen = std::strlen(cur);
                if (strnicmpFn(key, cur, prefixLen) == 0) {
                    appendFn(outMatches, 1ULL, &key);
                }
            }
        }
        luaSetTop(L, -2);
    }
    luaSetTop(L, -2);
}
