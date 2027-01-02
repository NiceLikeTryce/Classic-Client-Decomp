#include "wow/core.h"
#include <cstdint>

extern void CoreReg_Begin_14095A600(void* self); // 0x14095A600
extern void CoreLua_RegisterMethods_140963500(void* self, const void* tbl, std::uint32_t count); // 0x140963500
extern void CoreLua_PushNumber_14058FBF0(void* L, double val); // 0x14058FBF0
struct LuaState_Fam004;
extern void CoreLua_PushBoolean_14058F940(LuaState_Fam004* L, int val); // 0x14058F940
extern const std::uint8_t g_luaRegTbl_142B9F450[16]; // 0x142B9F450
extern const std::uint8_t g_luaRegTbl_142B9F830[16]; // 0x142B9F830
extern const std::uint8_t g_luaRegTbl_142B9F710[16]; // 0x142B9F710
extern const std::uint8_t g_luaRegTbl_142B9F670[16]; // 0x142B9F670
extern const std::uint8_t g_luaRegTbl_142B9F7E0[16]; // 0x142B9F7E0
extern const std::uint8_t g_luaRegTbl_142B9F6B0[16]; // 0x142B9F6B0
extern const std::uint8_t g_luaRegTbl_142B9F690[16]; // 0x142B9F690
extern std::int32_t g_coreLuaInt_142CA7FF0; // 0x142CA7FF0
extern std::int32_t g_coreLuaInt_142CA7FF4; // 0x142CA7FF4
extern std::int32_t g_coreLuaInt_1431ADFBC; // 0x1431ADFBC
extern std::int32_t g_coreLuaInt_1431ADFC0; // 0x1431ADFC0
extern std::int32_t g_coreLuaInt_1431B6D00; // 0x1431B6D00
extern std::int32_t g_coreLuaInt_1431D18C0; // 0x1431D18C0
extern std::int32_t g_coreLuaInt_1431ED86C; // 0x1431ED86C
extern std::int32_t g_coreLuaInt_1431DEC10; // 0x1431DEC10
extern std::uint32_t g_coreLuaUInt_1431A57C0; // 0x1431A57C0
extern std::uint32_t g_coreLuaUInt_1431AD120; // 0x1431AD120
extern std::uint32_t g_coreLuaUInt_1431AD4C4; // 0x1431AD4C4
extern std::uint32_t g_coreLuaUInt_1431B9504; // 0x1431B9504
extern std::uint32_t g_coreLuaUInt_1431DEB88; // 0x1431DEB88
extern std::uint32_t g_coreLuaUInt_1431F1990; // 0x1431F1990
extern bool CorePred_140A102C0(); // 0x140A102C0
extern bool CorePred_140962DC0(); // 0x140962DC0
extern bool CorePred_1416D9FC0(); // 0x1416D9FC0
extern bool CorePred_141938B20(); // 0x141938B20
extern bool CorePred_141938B00(); // 0x141938B00
extern bool CorePred_14190F2B0(); // 0x14190F2B0
extern std::uint64_t CoreLua_GetArg_1405912B0(void* L, int idx); // 0x1405912B0
extern double CoreEval_Double_140546A30(std::uint64_t id); // 0x140546A30
extern double CoreEval_Double_140541198(std::uint64_t id); // 0x140541198
extern double CoreEval_Double_140541424(std::uint64_t id); // 0x140541424
extern double CoreEval_Double_140543360(std::uint64_t id); // 0x140543360
extern double CoreEval_Double_140543890(std::uint64_t id); // 0x140543890
extern double CoreEval_Double_1405429D0(std::uint64_t id); // 0x1405429D0
extern std::uint8_t* CoreLua_GetSelf_14094F8A0(void* L, int mode); // 0x14094F8A0
extern int CoreLua_GetType_140590AD0(void* L, int idx); // 0x140590840
extern "C" std::int32_t Lua_CheckStack_14058E890(void* L, std::int32_t extra); // 0x14058E890
using i32 = std::int32_t;
extern const char* w94f_lua_tostr_140591520(void* L, i32 idx, void* len); // 0x140591520

// 0x140957210 (61B)
void CoreLuaReg_Dual_140957210(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_luaRegTbl_142B9F450, 34u);
    CoreLua_RegisterMethods_140963500(self, g_luaRegTbl_142B9F830, 4u);
}

// 0x1409572E0 (61B)
void CoreLuaReg_Dual_1409572E0(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_luaRegTbl_142B9F450, 34u);
    CoreLua_RegisterMethods_140963500(self, g_luaRegTbl_142B9F710, 8u);
}

// 0x140957320 (61B)
void CoreLuaReg_Dual_140957320(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_luaRegTbl_142B9F450, 34u);
    CoreLua_RegisterMethods_140963500(self, g_luaRegTbl_142B9F670, 2u);
}

// 0x140957360 (61B)
void CoreLuaReg_Dual_140957360(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_luaRegTbl_142B9F450, 34u);
    CoreLua_RegisterMethods_140963500(self, g_luaRegTbl_142B9F7E0, 5u);
}

// 0x1409573A0 (61B)
void CoreLuaReg_Dual_1409573A0(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_luaRegTbl_142B9F450, 34u);
    CoreLua_RegisterMethods_140963500(self, g_luaRegTbl_142B9F6B0, 6u);
}

// 0x1409573E0 (61B)
void CoreLuaReg_Dual_1409573E0(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_luaRegTbl_142B9F450, 34u);
    CoreLua_RegisterMethods_140963500(self, g_luaRegTbl_142B9F690, 2u);
}

// 0x140277DE0 (31B)
int CoreLua_PushGlobalInt_140277DE0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaInt_142CA7FF0));
    return 1;
}

// 0x14027B1F0 (31B)
int CoreLua_PushGlobalInt_14027B1F0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaInt_142CA7FF4));
    return 1;
}

// 0x1416CF4E0 (31B)
int CoreLua_PushGlobalInt_1416CF4E0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaInt_1431ADFBC));
    return 1;
}

// 0x1416CF500 (31B)
int CoreLua_PushGlobalInt_1416CF500(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaInt_1431ADFC0));
    return 1;
}

// 0x1417A4100 (31B)
int CoreLua_PushGlobalInt_1417A4100(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaInt_1431B6D00));
    return 1;
}

// 0x141844D10 (31B)
int CoreLua_PushGlobalInt_141844D10(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaInt_1431D18C0));
    return 1;
}

// 0x141865AA0 (31B)
int CoreLua_PushGlobalInt_141865AA0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaInt_1431ED86C));
    return 1;
}

// 0x141866A00 (31B)
int CoreLua_PushGlobalInt_141866A00(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaInt_1431DEC10));
    return 1;
}

// 0x14163C240 (33B)
int CoreLua_PushGlobalUInt_14163C240(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaUInt_1431A57C0));
    return 1;
}

// 0x1416CB8C0 (33B)
int CoreLua_PushGlobalUInt_1416CB8C0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaUInt_1431AD120));
    return 1;
}

// 0x1416CC300 (33B)
int CoreLua_PushGlobalUInt_1416CC300(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaUInt_1431AD4C4));
    return 1;
}

// 0x1417D3C80 (33B)
int CoreLua_PushGlobalUInt_1417D3C80(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaUInt_1431B9504));
    return 1;
}

// 0x14185FEE0 (33B)
int CoreLua_PushGlobalUInt_14185FEE0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaUInt_1431DEB88));
    return 1;
}

// 0x14190A5A0 (33B)
int CoreLua_PushGlobalUInt_14190A5A0(void* L) {
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaUInt_1431F1990));
    return 1;
}

// 0x140A0E2D0 (36B)
int CoreLua_PushPredBool_140A0E2D0(void* L) {
    CoreLua_PushBoolean_14058F940(reinterpret_cast<LuaState_Fam004*>(L), CorePred_140A102C0() ? 1 : 0);
    return 1;
}

// 0x1415C85B0 (36B)
int CoreLua_PushPredBool_1415C85B0(void* L) {
    CoreLua_PushBoolean_14058F940(reinterpret_cast<LuaState_Fam004*>(L), CorePred_140962DC0() ? 1 : 0);
    return 1;
}

// 0x1416CF3F0 (36B)
int CoreLua_PushPredBool_1416CF3F0(void* L) {
    CoreLua_PushBoolean_14058F940(reinterpret_cast<LuaState_Fam004*>(L), CorePred_1416D9FC0() ? 1 : 0);
    return 1;
}

// 0x141745D30 (36B)
int CoreLua_PushPredBool_141745D30(void* L) {
    CoreLua_PushBoolean_14058F940(reinterpret_cast<LuaState_Fam004*>(L), CorePred_141938B20() ? 1 : 0);
    return 1;
}

// 0x141745D80 (36B)
int CoreLua_PushPredBool_141745D80(void* L) {
    CoreLua_PushBoolean_14058F940(reinterpret_cast<LuaState_Fam004*>(L), CorePred_141938B00() ? 1 : 0);
    return 1;
}

// 0x141908A30 (36B)
int CoreLua_PushPredBool_141908A30(void* L) {
    CoreLua_PushBoolean_14058F940(reinterpret_cast<LuaState_Fam004*>(L), CorePred_14190F2B0() ? 1 : 0);
    return 1;
}

// 0x142359510 (46B)
int CoreLua_PushEvalDouble_142359510(void* L) {
    std::uint64_t id = CoreLua_GetArg_1405912B0(L, 1);
    CoreLua_PushNumber_14058FBF0(L, CoreEval_Double_140546A30(id));
    return 1;
}

// 0x142359570 (46B)
int CoreLua_PushEvalDouble_142359570(void* L) {
    std::uint64_t id = CoreLua_GetArg_1405912B0(L, 1);
    CoreLua_PushNumber_14058FBF0(L, CoreEval_Double_140541198(id));
    return 1;
}

// 0x1423595D0 (46B)
int CoreLua_PushEvalDouble_1423595D0(void* L) {
    std::uint64_t id = CoreLua_GetArg_1405912B0(L, 1);
    CoreLua_PushNumber_14058FBF0(L, CoreEval_Double_140541424(id));
    return 1;
}

// 0x142359870 (46B)
int CoreLua_PushEvalDouble_142359870(void* L) {
    std::uint64_t id = CoreLua_GetArg_1405912B0(L, 1);
    CoreLua_PushNumber_14058FBF0(L, CoreEval_Double_140543360(id));
    return 1;
}

// 0x1423598A0 (46B)
int CoreLua_PushEvalDouble_1423598A0(void* L) {
    std::uint64_t id = CoreLua_GetArg_1405912B0(L, 1);
    CoreLua_PushNumber_14058FBF0(L, CoreEval_Double_140543890(id));
    return 1;
}

// 0x1423598D0 (46B)
int CoreLua_PushEvalDouble_1423598D0(void* L) {
    std::uint64_t id = CoreLua_GetArg_1405912B0(L, 1);
    CoreLua_PushNumber_14058FBF0(L, CoreEval_Double_1405429D0(id));
    return 1;
}

// 0x1409496D0 (47B)
int CoreLua_PushFlagBit_1409496D0(void* L) {
    std::uint8_t* obj = CoreLua_GetSelf_14094F8A0(L, 0);
    std::uint32_t v = *reinterpret_cast<const std::uint32_t*>(obj + 0x1EC);
    CoreLua_PushBoolean_14058F940(reinterpret_cast<LuaState_Fam004*>(L), static_cast<int>((v >> 2u) & 1u));
    return 1;
}

// 0x14094ACD0 (47B)
int CoreLua_PushFlagBit_14094ACD0(void* L) {
    std::uint8_t* obj = CoreLua_GetSelf_14094F8A0(L, 0);
    std::uint32_t v = *reinterpret_cast<const std::uint32_t*>(obj + 0x1EC);
    CoreLua_PushBoolean_14058F940(reinterpret_cast<LuaState_Fam004*>(L), static_cast<int>((v >> 18u) & 1u));
    return 1;
}

// 0x14094B2A0 (47B)
int CoreLua_PushFlagBit_14094B2A0(void* L) {
    std::uint8_t* obj = CoreLua_GetSelf_14094F8A0(L, 0);
    std::uint32_t v = *reinterpret_cast<const std::uint32_t*>(obj + 0x1EC);
    CoreLua_PushBoolean_14058F940(reinterpret_cast<LuaState_Fam004*>(L), static_cast<int>((v >> 15u) & 1u));
    return 1;
}

// 0x14094B400 (47B)
int CoreLua_PushFlagBit_14094B400(void* L) {
    std::uint8_t* obj = CoreLua_GetSelf_14094F8A0(L, 0);
    std::uint32_t v = *reinterpret_cast<const std::uint32_t*>(obj + 0x1EC);
    CoreLua_PushBoolean_14058F940(reinterpret_cast<LuaState_Fam004*>(L), static_cast<int>((v >> 21u) & 1u));
    return 1;
}

// 0x141699F60 (48B)
void CoreLua_SetFlagBit_141699F60(std::uint8_t* obj, void* L, int idx) {
    int on = CoreLua_GetType_140590AD0(L, idx);
    std::uint8_t b = obj[0x96] & 0xF7u;
    obj[0x96] = on ? static_cast<std::uint8_t>(b | 0x08u) : b;
}

// 0x14169A020 (48B)
void CoreLua_SetFlagBit_14169A020(std::uint8_t* obj, void* L, int idx) {
    int on = CoreLua_GetType_140590AD0(L, idx);
    std::uint8_t b = obj[0x96] & 0xFDu;
    obj[0x96] = on ? static_cast<std::uint8_t>(b | 0x02u) : b;
}

// 0x14169A050 (48B)
void CoreLua_SetFlagBit_14169A050(std::uint8_t* obj, void* L, int idx) {
    int on = CoreLua_GetType_140590AD0(L, idx);
    std::uint8_t b = obj[0x96] & 0xBFu;
    obj[0x96] = on ? static_cast<std::uint8_t>(b | 0x40u) : b;
}

// 0x14169A080 (48B)
void CoreLua_SetFlagBit_14169A080(std::uint8_t* obj, void* L, int idx) {
    int on = CoreLua_GetType_140590AD0(L, idx);
    std::uint8_t b = obj[0x96] & 0xFBu;
    obj[0x96] = on ? static_cast<std::uint8_t>(b | 0x04u) : b;
}

// 0x140E238B0 (165B)
int CoreLua_PushIntBool_140E238B0(void* L, const std::uint8_t* rec) {
    int pushed = 0;
    if (Lua_CheckStack_14058E890(L, 1) != 0) {
        CoreLua_PushNumber_14058FBF0(L, static_cast<double>(*reinterpret_cast<const std::int32_t*>(rec)));
        pushed = 1;
    } else {
        w94f_lua_tostr_140591520(L, 0, const_cast<char*>("stack overflow"));
    }
    if (Lua_CheckStack_14058E890(L, 1) != 0) {
        CoreLua_PushBoolean_14058F940(reinterpret_cast<LuaState_Fam004*>(L), rec[0x4]);
        ++pushed;
    } else {
        w94f_lua_tostr_140591520(L, 0, const_cast<char*>("stack overflow"));
    }
    return pushed;
}

// 0x14100C8A0 (165B)
int CoreLua_PushIntBool_14100C8A0(void* L, const std::uint8_t* rec) {
    int pushed = 0;
    if (Lua_CheckStack_14058E890(L, 1) != 0) {
        CoreLua_PushNumber_14058FBF0(L, static_cast<double>(*reinterpret_cast<const std::int32_t*>(rec)));
        pushed = 1;
    } else {
        w94f_lua_tostr_140591520(L, 0, const_cast<char*>("stack overflow"));
    }
    if (Lua_CheckStack_14058E890(L, 1) != 0) {
        CoreLua_PushBoolean_14058F940(reinterpret_cast<LuaState_Fam004*>(L), rec[0x4]);
        ++pushed;
    } else {
        w94f_lua_tostr_140591520(L, 0, const_cast<char*>("stack overflow"));
    }
    return pushed;
}
