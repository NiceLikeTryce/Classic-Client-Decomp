#include "wow/core.h"
#include <cstdint>
#include <cstring>

struct LuaState_Fam004;
extern int CoreLua_IsString_14058F530(LuaState_Fam004* L, int idx);                // 0x14058F530
extern const char* sub_140590920(void* L, int idx, std::size_t* len); // 0x140590920
extern int CoreBinding_SetKeyBinding_14027ECF0(int category, const char* key, const char* command); // 0x14027ECF0
extern void CoreBinding_NotifyChanged_1410420E0();                                 // 0x1410420E0
extern void CoreLua_PushBoolean_14058F940(LuaState_Fam004* L, int val);            // 0x14058F940
using i32 = std::int32_t;
extern const char* w94f_lua_tostr_140591520(void* L, i32 idx, void* len);          // 0x140591520

static int SetBindingWithPrefix(
    LuaState_Fam004* L,
    const char* prefix,
    const char* usageMsg)
{
    if (!CoreLua_IsString_14058F530(L, 1) || !CoreLua_IsString_14058F530(L, 2)) {
        w94f_lua_tostr_140591520(L, 0, const_cast<char*>(usageMsg));
        return 0;
    }

    const char* target = sub_140590920(L, 2, nullptr);
    const std::size_t targetLen = std::strlen(target);
    const std::size_t prefixLen = std::strlen(prefix);
    const std::size_t totalCap = targetLen + prefixLen + 1;
    char cmdBuf[512];
    char* dst = (totalCap <= sizeof(cmdBuf)) ? cmdBuf : cmdBuf;
    const std::size_t cap = (totalCap <= sizeof(cmdBuf)) ? totalCap : sizeof(cmdBuf);

    std::size_t pos = 0;
    for (; pos + 1 < cap && prefix[pos] != '\0'; ++pos) {
        dst[pos] = prefix[pos];
    }
    for (std::size_t i = 0; pos + 1 < cap && target[i] != '\0'; ++i, ++pos) {
        dst[pos] = target[i];
    }
    if (cap > 0) {
        dst[pos] = '\0';
    }

    const char* key = sub_140590920(L, 1, nullptr);
    const bool ok = CoreBinding_SetKeyBinding_14027ECF0(3, key, dst) != 0;
    if (ok) {
        CoreBinding_NotifyChanged_1410420E0();
    }
    CoreLua_PushBoolean_14058F940(L, ok ? 1 : 0);
    return 1;
}

// 0x140277F90 (401B)
int CoreLua_SetBindingSpell_140277F90(LuaState_Fam004* L) {
    return SetBindingWithPrefix(L, "SPELL ", "Usage: SetBindingSpell(\"KEY\", \"spellname\")");
}

// 0x1402782D0 (401B)
int CoreLua_SetBindingMacro_1402782D0(LuaState_Fam004* L) {
    return SetBindingWithPrefix(L, "MACRO ", "Usage: SetBindingMacro(\"KEY\", \"macroname\"|macroid)");
}
