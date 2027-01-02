// Unit Lua argument validator family (31 functions, 10,151B)
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern const void* sub_1402DB5C0(void* sub); // 0x1402DB5C0
extern int32_t sub_14058FE00(void* L); // 0x14058FE00
extern void sub_14058F490(void* L, int32_t n); // 0x14058F490
extern void sub_1405906B0(...); // 0x1405906B0
extern void sub_14058F7F0(void* L); // 0x14058F7F0
extern int32_t sub_1405916D0(void* L, int32_t idx); // 0x1405916D0
extern void* sub_140591690(void* L, int32_t idx); // 0x140591690
extern void w98b_snprintf_14020c530(char* dst, int32_t sz, const char* fmt, ...); // 0x14020D130
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140A88B30(void* dst); // 0x140A88B30
extern int32_t sub_1413A2200(void* L, int32_t idx, void* out); // 0x1413A2200
extern int32_t sub_1413A2280(void* L, int32_t idx, void* out); // 0x1413A2280
extern int32_t sub_1413A2390(void* L, int32_t idx, void* out); // 0x1413A2390
extern int32_t sub_1413A25C0(void* L, int32_t idx, void* out); // 0x1413A25C0
extern int32_t sub_1413A7EF0(void* L, int32_t idx, void* out); // 0x1413A7EF0
extern void* sub_1413B5860(); // 0x1413B5860
extern void* sub_141437EE0(void* handle); // 0x141437EE0
extern uint64_t sub_141437F50(void* v); // 0x141437F50
extern uint64_t sub_141437F60(void* v); // 0x141437F60
extern uint64_t sub_141437FB0(void* v); // 0x141437FB0
extern int32_t sub_141438800(void* parser, void* L, int32_t idx, void* outElem); // 0x141438800
extern void* sub_1414388F0(void* a, void* b); // 0x1414388F0
extern void* sub_141438920(void* a, void* b); // 0x141438920
extern void sub_1414389E0(void* L, void* v); // 0x1414389E0
extern void* sub_141438AC0(void* a, void* b); // 0x141438AC0
extern int32_t sub_141438B90(void* L, int32_t idx, uint32_t* out); // 0x141438B90
extern int32_t sub_141438C00(void* L, int32_t idx, void* out); // 0x141438C00
extern int32_t sub_141438DF0(void* L, int32_t idx, void* out); // 0x141438DF0
extern void* sub_141439860(void* v); // 0x141439860
extern void* sub_141439870(void* v); // 0x141439870
extern void* sub_14143A2F0(void* a, void* b); // 0x14143A2F0
extern void* sub_14143EF90(void* v); // 0x14143EF90
extern int32_t sub_14143FFD0(void* L, int32_t idx, void* out); // 0x14143FFD0
extern int32_t sub_141440130(void* L, int32_t idx, void* out); // 0x141440130
extern int32_t sub_141440530(void* L, int32_t idx, void* out); // 0x141440530
extern void* sub_14144A920(void* a, void* b); // 0x14144A920
extern void* sub_141471EE0(); // 0x141471EE0
extern void* sub_141471F60(); // 0x141471F60
extern void* sub_141472160(); // 0x141472160
extern void* sub_141472360(); // 0x141472360
extern void* sub_141472660(); // 0x141472660
extern void* sub_1414729E0(); // 0x1414729E0
extern void* sub_141472A60(); // 0x141472A60
extern void* sub_14147C170(); // 0x14147C170
}

namespace {

struct LuaModMeta {
    uint64_t pad00;
    const char* name;
};

struct LuaFuncMeta {
    uint64_t pad00;
    const char* name;
    const LuaModMeta* mod;
};

static int32_t SyntaxErrorCount(void* L, const LuaFuncMeta* m, const char* fmt) {
    sub_14058F490(L, 1);
    sub_1405906B0(L, fmt, m->mod->name, m->name);
    sub_14058F7F0(L);
    return 0;
}

static int32_t SyntaxErrorArg(void* L, const LuaFuncMeta* m, const char* fmt, const char* expected) {
    sub_14058F490(L, 1);
    sub_1405906B0(L, fmt, m->mod->name, m->name, expected);
    sub_14058F7F0(L);
    return 0;
}

static const char* TypeDescName(void* (*descFn)()) {
    return static_cast<const char*>(sub_1402DB5C0(descFn()));
}

} // namespace

// 0x141446C10 (601B) - UnitValidateLuaArgs_141446C10  [real=0x141447810]
extern "C" int32_t UnitValidateLuaArgs_141446C10(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2) {
    (void)cb;
    if (sub_14058FE00(L) != 2) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 2 parameters");
    }
    if (!sub_1413A7EF0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141471F60));
    }
    if (sub_14058FE00(L) < 2 || sub_1405916D0(L, 2) != 5 || !sub_141438800(sub_141471EE0(), L, 2, arg2)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", TypeDescName(sub_141471EE0));
    }
    return 1;
}

// 0x1413A3030 (571B) - UnitValidateLuaArgs_1413A3030  [real=0x1413A3C30]
extern "C" int32_t UnitValidateLuaArgs_1413A3030(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2, void* arg3, void* arg4) {
    (void)cb;
    if (sub_14058FE00(L) != 4) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 4 parameters");
    }
    if (sub_14058FE00(L) < 1 || (sub_1405916D0(L, 1) != 0 && sub_1405916D0(L, 1) != 7)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    void* obj = sub_141437EE0(*static_cast<void**>(sub_140591690(L, 1)));
    if (!obj) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    if (!sub_141438DF0(L, 3, arg3)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", reinterpret_cast<const char*>(sub_141437FB0(arg3)));
    }
    uint8_t tblBuf[16]{};
    sub_140A88B30(tblBuf);
    if (sub_14058FE00(L) < 4 || sub_1405916D0(L, 4) != 5 || !sub_141438800(sub_141439860(tblBuf), L, 4, tblBuf)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s", static_cast<const char*>(sub_1402DB5C0(sub_141439860(tblBuf))));
    }
    (void)obj;
    return 1;
}

// 0x1414405A0 (512B) - UnitValidateLuaArgs_1414405A0  [real=0x1414411A0]
extern "C" int32_t UnitValidateLuaArgs_1414405A0(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2, void* arg3) {
    (void)cb;
    if (sub_14058FE00(L) != 3) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 3 parameters");
    }
    if (!sub_14143FFD0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141472360));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    if (!sub_141440130(L, 3, arg3)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", TypeDescName(sub_141471F60));
    }
    return 1;
}

// 0x141441190 (457B) - UnitValidateLuaArgs_141441190  [real=0x141441D90]
extern "C" int32_t UnitValidateLuaArgs_141441190(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2) {
    (void)cb;
    if (sub_14058FE00(L) != 2) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 2 parameters");
    }
    if (!sub_14143FFD0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141472360));
    }
    if (sub_14058FE00(L) < 2 || sub_1405916D0(L, 2) != 5 || !sub_141438800(sub_141472160(), L, 2, arg2)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", TypeDescName(sub_141472160));
    }
    return 1;
}

// 0x1413A4200 (435B) - UnitValidateLuaArgs_1413A4200  [real=0x1413A4E00]
extern "C" int32_t UnitValidateLuaArgs_1413A4200(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2, void* arg3, void* arg4) {
    (void)cb;
    if (sub_14058FE00(L) != 4) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 4 parameters");
    }
    if (sub_14058FE00(L) < 1 || (sub_1405916D0(L, 1) != 0 && sub_1405916D0(L, 1) != 7)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    void* obj = sub_141437EE0(*static_cast<void**>(sub_140591690(L, 1)));
    if (!obj) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    if (!sub_1413A2280(L, 3, arg3)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", static_cast<const char*>(sub_1402DB5C0(sub_14143EF90(*reinterpret_cast<void**>(arg3)))));
    }
    if (!sub_141438DF0(L, 4, arg4)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s", reinterpret_cast<const char*>(sub_141437FB0(arg4)));
    }
    return 1;
}

// 0x141442DB0 (420B) - UnitValidateLuaArgs_141442DB0  [real=0x1414439B0]
extern "C" int32_t UnitValidateLuaArgs_141442DB0(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2) {
    (void)cb;
    if (sub_14058FE00(L) != 2) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 2 parameters");
    }
    if (!sub_1413A7EF0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141471F60));
    }
    if (sub_14058FE00(L) < 2 || sub_1405916D0(L, 2) != 5 || !sub_141438800(sub_141439870(arg2), L, 2, arg2)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", static_cast<const char*>(sub_1402DB5C0(sub_141439870(arg2))));
    }
    return 1;
}

// 0x1413A5E20 (379B) - UnitValidateLuaArgs_1413A5E20  [real=0x1413A6A20]
extern "C" int32_t UnitValidateLuaArgs_1413A5E20(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2, void* arg3, void* arg4) {
    (void)cb;
    if (sub_14058FE00(L) != 4) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 4 parameters");
    }
    if (!sub_1413A2200(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    if (!sub_141438DF0(L, 3, arg3)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", reinterpret_cast<const char*>(sub_141437FB0(arg3)));
    }
    if (!sub_1413A25C0(L, 4, arg4)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s", static_cast<const char*>(sub_1402DB5C0(sub_141439860(arg4))));
    }
    return 1;
}

// 0x1413A6870 (379B) - UnitValidateLuaArgs_1413A6870  [real=0x1413A7470]
extern "C" int32_t UnitValidateLuaArgs_1413A6870(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2, void* arg3, void* arg4) {
    (void)cb;
    if (sub_14058FE00(L) != 4) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 4 parameters");
    }
    if (!sub_1413A2200(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    if (!sub_1413A2280(L, 2, arg2)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", static_cast<const char*>(sub_1402DB5C0(sub_14143EF90(*reinterpret_cast<void**>(arg2)))));
    }
    if (!sub_141438C00(L, 3, arg3)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", reinterpret_cast<const char*>(sub_141437F60(arg3)));
    }
    if (!sub_141438C00(L, 4, arg4)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s", reinterpret_cast<const char*>(sub_141437F60(arg4)));
    }
    return 1;
}

// 0x141445F40 (379B) - UnitValidateLuaArgs_141445F40  [real=0x141446B40]
extern "C" int32_t UnitValidateLuaArgs_141445F40(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2, void* arg3, void* arg4) {
    (void)cb;
    if (sub_14058FE00(L) != 4) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 4 parameters");
    }
    if (!sub_1413A7EF0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141471F60));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    if (!sub_141440530(L, 3, arg3)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", static_cast<const char*>(sub_1402DB5C0(sub_141439870(arg3))));
    }
    if (!sub_141438C00(L, 4, arg4)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s", reinterpret_cast<const char*>(sub_141437F60(arg4)));
    }
    return 1;
}

// 0x141441480 (343B) - UnitValidateLuaArgs_141441480  [real=0x141442080]
extern "C" int32_t UnitValidateLuaArgs_141441480(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2, void* arg3) {
    (void)cb;
    if (sub_14058FE00(L) != 3) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 3 parameters");
    }
    if (!sub_14143FFD0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141472360));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    if (!sub_141438DF0(L, 3, arg3)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", reinterpret_cast<const char*>(sub_141437FB0(arg3)));
    }
    return 1;
}

// 0x141440C80 (342B) - UnitValidateLuaArgs_141440C80  [real=0x141441880]
extern "C" int32_t UnitValidateLuaArgs_141440C80(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2, void* arg3) {
    (void)cb;
    if (sub_14058FE00(L) != 3) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 3 parameters");
    }
    if (!sub_14143FFD0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141472360));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    if (!sub_141438B90(L, 3, reinterpret_cast<uint32_t*>(arg3))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg3)));
    }
    return 1;
}

// 0x1414478A0 (339B) - UnitValidateLuaArgs_1414478A0  [real=0x1414484A0]
extern "C" int32_t UnitValidateLuaArgs_1414478A0(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2, void* arg3) {
    (void)cb;
    if (sub_14058FE00(L) != 3) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 3 parameters");
    }
    if (!sub_1413A7EF0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141471F60));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    if (!sub_141438DF0(L, 3, arg3)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", reinterpret_cast<const char*>(sub_141437FB0(arg3)));
    }
    return 1;
}

// 0x141444610 (332B) - UnitValidateLuaArgs_141444610  [real=0x141445210]
extern "C" int32_t UnitValidateLuaArgs_141444610(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2, void* arg3) {
    (void)cb;
    if (sub_14058FE00(L) != 3) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 3 parameters");
    }
    if (!sub_14143FFD0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141472360));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    if (!sub_141438B90(L, 3, reinterpret_cast<uint32_t*>(arg3))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg3)));
    }
    return 1;
}

// 0x1413A3380 (328B) - UnitValidateLuaArgs_1413A3380  [real=0x1413A3F80]
extern "C" int32_t UnitValidateLuaArgs_1413A3380(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2) {
    (void)cb;
    if (sub_14058FE00(L) != 2) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 2 parameters");
    }
    if (sub_14058FE00(L) < 1 || (sub_1405916D0(L, 1) != 0 && sub_1405916D0(L, 1) != 7)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    void* obj = sub_141437EE0(*static_cast<void**>(sub_140591690(L, 1)));
    if (!obj) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    if (!sub_141438C00(L, 2, arg2)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F60(arg2)));
    }
    return 1;
}

// 0x1413A4F90 (326B) - UnitValidateLuaArgs_1413A4F90  [real=0x1413A5B90]
extern "C" int32_t UnitValidateLuaArgs_1413A4F90(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2) {
    (void)cb;
    if (sub_14058FE00(L) != 2) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 2 parameters");
    }
    if (sub_14058FE00(L) < 1 || (sub_1405916D0(L, 1) != 0 && sub_1405916D0(L, 1) != 7)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    void* obj = sub_141437EE0(*static_cast<void**>(sub_140591690(L, 1)));
    if (!obj) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    return 1;
}

// 0x141448080 (326B) - UnitValidateLuaArgs_141448080  [real=0x141448C80]
extern "C" int32_t UnitValidateLuaArgs_141448080(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2, void* arg3) {
    (void)cb;
    if (sub_14058FE00(L) != 3) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 3 parameters");
    }
    if (!sub_14143FFD0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141472360));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    if (!sub_141440530(L, 3, arg3)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", static_cast<const char*>(sub_1402DB5C0(sub_141439870(arg3))));
    }
    return 1;
}

// 0x141444D80 (288B) - UnitValidateLuaArgs_141444D80  [real=0x141445980]
extern "C" int32_t UnitValidateLuaArgs_141444D80(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2) {
    (void)cb;
    if (sub_14058FE00(L) != 2) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 2 parameters");
    }
    if (!sub_14143FFD0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141472360));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    return 1;
}

// 0x141447780 (286B) - UnitValidateLuaArgs_141447780  [real=0x141448380]
extern "C" int32_t UnitValidateLuaArgs_141447780(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2) {
    (void)cb;
    if (sub_14058FE00(L) != 2) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 2 parameters");
    }
    if (!sub_1413A7EF0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141471F60));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    return 1;
}

// 0x141443440 (285B) - UnitValidateLuaArgs_141443440  [real=0x141444040]
extern "C" int32_t UnitValidateLuaArgs_141443440(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2) {
    (void)cb;
    if (sub_14058FE00(L) != 2) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 2 parameters");
    }
    if (!sub_1413A7EF0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141471F60));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    return 1;
}

// 0x141441C70 (274B) - UnitValidateLuaArgs_141441C70  [real=0x141442870]
extern "C" int32_t UnitValidateLuaArgs_141441C70(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2) {
    (void)cb;
    if (sub_14058FE00(L) != 2) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 2 parameters");
    }
    if (!sub_1413A7EF0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141471F60));
    }
    if (!sub_141438B90(L, 2, reinterpret_cast<uint32_t*>(arg2))) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437F50(arg2)));
    }
    return 1;
}

// 0x1413A4D70 (266B) - UnitValidateLuaArgs_1413A4D70  [real=0x1413A5970]
extern "C" int32_t UnitValidateLuaArgs_1413A4D70(void* L, const LuaFuncMeta* meta, void* cb, void* arg1) {
    (void)cb;
    if (sub_14058FE00(L) != 1) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 1 parameter");
    }
    if (sub_14058FE00(L) < 1 || (sub_1405916D0(L, 1) != 0 && sub_1405916D0(L, 1) != 7)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    void* obj = sub_141437EE0(*static_cast<void**>(sub_140591690(L, 1)));
    if (!obj) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    return 1;
}

// 0x1413A1A90 (265B) - UnitValidateLuaArgs_1413A1A90  [real=0x1413A2690]
extern "C" int32_t UnitValidateLuaArgs_1413A1A90(void* L, const LuaFuncMeta* meta, void* cb, void* arg1) {
    (void)cb;
    if (sub_14058FE00(L) != 1) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 1 parameter");
    }
    if (sub_14058FE00(L) < 1 || (sub_1405916D0(L, 1) != 0 && sub_1405916D0(L, 1) != 7)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    void* obj = sub_141437EE0(*static_cast<void**>(sub_140591690(L, 1)));
    if (!obj) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_1413B5860));
    }
    return 1;
}

// 0x1414457D0 (265B) - UnitValidateLuaArgs_1414457D0  [real=0x1414463D0]
extern "C" int32_t UnitValidateLuaArgs_1414457D0(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2) {
    (void)cb;
    if (sub_14058FE00(L) != 2) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 2 parameters");
    }
    if (!sub_14143FFD0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141472360));
    }
    if (!sub_141438DF0(L, 2, arg2)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", reinterpret_cast<const char*>(sub_141437FB0(arg2)));
    }
    return 1;
}

// 0x141440B80 (234B) - UnitValidateLuaArgs_141440B80  [real=0x141441780]
extern "C" int32_t UnitValidateLuaArgs_141440B80(void* L, const LuaFuncMeta* meta, void* cb, void* arg1) {
    (void)cb;
    if (sub_14058FE00(L) != 1) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 1 parameter");
    }
    if (!sub_1413A7EF0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141471F60));
    }
    return 1;
}

// 0x141440F10 (234B) - UnitValidateLuaArgs_141440F10  [real=0x141441B10]
extern "C" int32_t UnitValidateLuaArgs_141440F10(void* L, const LuaFuncMeta* meta, void* cb, void* arg1) {
    (void)cb;
    if (sub_14058FE00(L) != 1) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 1 parameter");
    }
    if (!sub_14143FFD0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141472360));
    }
    return 1;
}

// 0x1414447D0 (233B) - UnitValidateLuaArgs_1414447D0  [real=0x1414453D0]
extern "C" int32_t UnitValidateLuaArgs_1414447D0(void* L, const LuaFuncMeta* meta, void* cb, void* arg1) {
    (void)cb;
    if (sub_14058FE00(L) != 1) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 1 parameter");
    }
    if (!sub_14143FFD0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141472360));
    }
    return 1;
}

// 0x141441B90 (220B) - UnitValidateLuaArgs_141441B90  [real=0x141442790]
extern "C" int32_t UnitValidateLuaArgs_141441B90(void* L, const LuaFuncMeta* meta, void* cb, void* arg1) {
    (void)cb;
    if (sub_14058FE00(L) != 1) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 1 parameter");
    }
    if (!sub_1413A7EF0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141471F60));
    }
    return 1;
}

// 0x141444EA0 (214B) - UnitValidateLuaArgs_141444EA0  [real=0x141445AA0]
extern "C" int32_t UnitValidateLuaArgs_141444EA0(void* L, const LuaFuncMeta* meta, void* cb, void* arg1) {
    (void)cb;
    if (sub_14058FE00(L) != 1) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 1 parameter");
    }
    if (!sub_1413A7EF0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141471F60));
    }
    return 1;
}

// 0x141445A20 (214B) - UnitValidateLuaArgs_141445A20  [real=0x141446620]
extern "C" int32_t UnitValidateLuaArgs_141445A20(void* L, const LuaFuncMeta* meta, void* cb, void* arg1) {
    (void)cb;
    if (sub_14058FE00(L) != 1) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 1 parameter");
    }
    if (!sub_14143FFD0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141472360));
    }
    return 1;
}

// 0x141444140 (205B) - UnitValidateLuaArgs_141444140  [real=0x141444D40]
extern "C" int32_t UnitValidateLuaArgs_141444140(void* L, const LuaFuncMeta* meta, void* cb, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5) {
    (void)cb;
    if (sub_14058FE00(L) != 5) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 5 parameters");
    }
    if (!sub_14143FFD0(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_141472360));
    }
    if (!sub_1413A7EF0(L, 2, arg2)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", TypeDescName(sub_141471F60));
    }
    return 1;
}

// 0x14147A770 (199B) - UnitValidateLuaArgs_14147A770  [real=0x14147B370]
extern "C" int32_t UnitValidateLuaArgs_14147A770(void* L, const LuaFuncMeta* meta, void* cb, void* arg1) {
    (void)cb;
    if (sub_14058FE00(L) != 1) {
        return SyntaxErrorCount(L, meta, "SYNTAX ERROR - %s:%s : Expected 1 parameter");
    }
    if (!sub_1413A2390(L, 1, arg1)) {
        return SyntaxErrorArg(L, meta, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", TypeDescName(sub_14147C170));
    }
    return 1;
}
