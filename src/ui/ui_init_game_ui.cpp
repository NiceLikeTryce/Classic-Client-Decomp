// 0x1415E2510 (3072B) - UiInitGameUI  [real=0x1415E3110]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* sub_1406CDE40(const char* name, const char* desc, uint32_t flags, const char* defVal, void* cb, uint32_t cat, uint8_t b0, void* p0, uint8_t b1); // 0x1406CDE40
extern void sub_1406CE6C0(); // 0x1406CE6C0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_14024E7B0(void* out); // 0x14024E7B0
extern float sub_14024E5D0(); // 0x14024E5D0
extern void cfgfp_1405b8df0(void* dst, float val); // 0x1405B8DF0
extern void sub_141954B90(); // 0x141954B90
extern void sub_1408D5FF0(); // 0x1408D5FF0
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void* sub_1408C0580(void* mem, const char* name); // 0x1408C0580
extern void sub_1415F44F0(); // 0x1415F44F0
extern void sub_141A333A0(); // 0x141A333A0
extern void sub_140271480(void* arr, uint32_t count); // 0x140271480
extern void cfg20_14095b4e0(); // 0x14095B4E0
extern void sub_14095EF20(uint8_t flag); // 0x14095EF20
extern void sub_14167B2A0(uint32_t flag); // 0x14167B2A0
extern void sub_14095F1D0(); // 0x14095F1D0
extern void sub_1415DAFE0(); // 0x1415DAFE0
extern void* sub_14095E700(); // 0x14095E700
extern void sub_140590700(void*, uint64_t); // 0x140590700
extern void sub_1405906B0(...); // 0x1405906B0
extern void sub_14058FF80(void* L, int32_t idx); // 0x14058FF80
extern void sub_140590BB0(void* L, int32_t idx); // 0x140590BB0
extern void sub_1415E5CA0(); // 0x1415E5CA0
extern void sub_14247FBB0(); // 0x14247FBB0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0
extern uint8_t sub_1412AEA10(uint8_t*); // 0x1412AEA10
extern void sub_1401FF710(void* str, uint64_t newLen); // 0x1401FF710
extern void sub_140200E10(void* dst, const char* ptr, uint64_t len); // 0x140200E10
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1403A1B70(void* ctx); // 0x1403A1B70
extern void sub_1409B1CA0(void* mgr, void* list, void* name); // 0x1409B1CA0
extern void sub_140213C10(void* ctx); // 0x140213C10
extern void sub_140283900(); // 0x140283900
extern void sub_1409DC640(); // 0x1409DC640
extern void cfg28_1409c75a0(void* table); // 0x1409C75A0
extern void sub_14097F0C0(const char* name, void* fn, uint8_t flag); // 0x14097F0C0
extern void sub_1411CA7F0(const char* msg, uint32_t a, uint32_t b); // 0x1411CA7F0
extern int32_t sub_14020E4D0(const char* path, uint32_t mode, void* outFile); // 0x14020E4D0
extern void sub_1409DF7E0(uint32_t level, const char* fmt, const char* path); // 0x1409DF7E0
extern void sub_1402013D0(void* obj); // 0x1402013D0
extern void* sub_1402BB9F0(); // 0x1402BB9F0
extern void sub_141952E70(void* mgr); // 0x141952E70
extern bool sub_1405AEC40(const char* name, void* outHandle, uint32_t a, uint32_t b, uint32_t c); // 0x1405AEC40
extern uint32_t sub_14097DF30(void* handle); // 0x14097DF30
extern void call_wrap_1405b06b0(void* handle); // 0x1405B06B0

extern uint8_t g_gameUiStateFlags_143172780; // 0x143172780
extern void* g_gameUiCvarA_143172360; // 0x143172360
extern void* g_gameUiCvarB_143172370; // 0x143172370
extern uint32_t g_gameUiCounter0_143172278; // 0x143172278
extern uint8_t g_gameUiReadyFlag_143171740; // 0x143171740
extern uint32_t g_gameUiCounter1_14317227C; // 0x14317227C
extern uint32_t g_gameUiCounter2_143172280; // 0x143172280
extern uint32_t g_gameUiCounter3_143172284; // 0x143172284
extern uint32_t g_gameUiCounter4_143172288; // 0x143172288
extern uint32_t g_gameUiCounter5_14317228C; // 0x14317228C
extern uint32_t g_gameUiActiveFlag_142BAE608; // 0x142BAE608
extern uint32_t g_gameUiAux0_14317174C; // 0x14317174C
extern uint32_t g_gameUiAux1_143171750; // 0x143171750
extern uint8_t g_gameUiTimer_14318CE50[]; // 0x14318CE50
extern uint8_t* g_gameUiMgr_1431715B8; // 0x1431715B8
extern uint64_t g_gameUiArrCount_142B79A70; // 0x142B79A70
extern uint8_t g_gameUiArr_142B799E0[]; // 0x142B799E0
extern uint8_t* g_gameUiCfgPtr_143172378; // 0x143172378
extern const char* g_gameUiLuaNames_142BAE798[]; // 0x142BAE798
extern uint32_t g_gameUiDbIdA_143172230; // 0x143172230
extern uint32_t g_gameUiDbIdB_143172228; // 0x143172228
extern uint8_t g_gameUiDb_142D17148[]; // 0x142D17148
extern uint32_t g_gameUiModeVal_142BAE60C; // 0x142BAE60C
extern uint8_t g_gameUiEventMgr_142BAEA38[]; // 0x142BAEA38
extern uint8_t g_gameUiTable_142D252E8[]; // 0x142D252E8
extern char g_gameUiOneStr_1425E62C0[]; // 0x1425E62C0
extern char g_gameUiCvarNameA_1427EF238[]; // 0x1427EF238
extern char g_gameUiCvarDescA_1427EF210[]; // 0x1427EF210
extern char g_gameUiCvarNameB_1427EF278[]; // 0x1427EF278
extern char g_gameUiCvarDescB_1427EF250[]; // 0x1427EF250
extern uint8_t g_gameUiCvarCbA_1415F1B40[]; // 0x1415F1B40
extern char g_gameUiAllocTag_1427E94D8[]; // 0x1427E94D8
extern char g_gameUiMgrName_1429EEFF8[]; // 0x1429EEFF8
extern char g_gameUiLuaFmt_1427EF200[]; // 0x1427EF200
extern char g_gameUiSmallStrTag_142BE5698[]; // 0x142BE5698
extern char g_gameUiCfgPath_1427EEF40[]; // 0x1427EEF40
extern char g_gameUiCfgLogFmt_14276FE68[]; // 0x14276FE68
extern char g_gameUiFileHandleName_1427EEFB0[]; // 0x1427EEFB0
extern uint8_t g_gameUiHook0_1415DA8E0[]; // 0x1415DA8E0
extern uint8_t g_gameUiHook1_1415DA9D0[]; // 0x1415DA9D0
extern uint8_t g_gameUiHook2_1415DED90[]; // 0x1415DED90
extern uint8_t g_gameUiHook3_1415DECC0[]; // 0x1415DECC0
extern uint8_t g_gameUiHook4_1415DEE00[]; // 0x1415DEE00
extern uint8_t g_gameUiHook5_14168F6D0[]; // 0x14168F6D0
extern uint8_t g_gameUiEvtFn0_1415D96D0[]; // 0x1415D96D0
extern char g_gameUiEvtNm0_1427F5EE0[]; // 0x1427F5EE0
extern uint8_t g_gameUiEvtFn1_1409DE4F0[]; // 0x1409DE4F0
extern char g_gameUiEvtNm1_14277D9F8[]; // 0x14277D9F8
extern uint8_t g_gameUiEvtFn2_1415D94E0[]; // 0x1415D94E0
extern char g_gameUiEvtNm2_1427EBDF0[]; // 0x1427EBDF0
extern uint8_t g_gameUiEvtFn3_1415D9580[]; // 0x1415D9580
extern char g_gameUiEvtNm3_1427EF050[]; // 0x1427EF050
extern uint8_t g_gameUiEvtFn4_1415D9510[]; // 0x1415D9510
extern char g_gameUiEvtNm4_1427EBE10[]; // 0x1427EBE10
extern uint8_t g_gameUiEvtFn5_1415D95F0[]; // 0x1415D95F0
extern char g_gameUiEvtNm5_1427EF080[]; // 0x1427EF080
extern uint8_t g_gameUiEvtFn6_1415D9460[]; // 0x1415D9460
extern char g_gameUiEvtNm6_1427EBDD0[]; // 0x1427EBDD0
extern uint8_t g_gameUiEvtFn7_1415D9620[]; // 0x1415D9620
extern char g_gameUiEvtNm7_1427EF0A0[]; // 0x1427EF0A0
extern uint8_t g_gameUiEvtFn8_1409DCFB0[]; // 0x1409DCFB0
extern char g_gameUiEvtNm8_14276DCD0[]; // 0x14276DCD0
extern uint8_t g_gameUiEvtFn9_1415CEB80[]; // 0x1415CEB80
extern char g_gameUiEvtNm9_1427EBE00[]; // 0x1427EBE00
extern uint8_t g_gameUiGrpA0_1427EEFA8[]; // 0x1427EEFA8
extern uint8_t g_gameUiGrpA1_1427EEFC8[]; // 0x1427EEFC8
extern uint8_t g_gameUiGrpA2_1427EEFE8[]; // 0x1427EEFE8
extern uint8_t g_gameUiGrpAName_1427EF010[]; // 0x1427EF010
extern uint8_t g_gameUiGrpB0_1427EF030[]; // 0x1427EF030
extern uint8_t g_gameUiGrpB1_1427EF058[]; // 0x1427EF058
extern uint8_t g_gameUiGrpB2_1427EF088[]; // 0x1427EF088
extern uint8_t g_gameUiGrpBName_1427EF0A8[]; // 0x1427EF0A8
extern uint8_t g_gameUiAuxCb_1425E5300[]; // 0x1425E5300
}

namespace {

struct SmallStr {
    char*    data;
    uint64_t len;
    uint64_t cap;
    char     inlineBuf[0x10];
};

struct SmallStrList {
    SmallStr* data;
    uint64_t  count;
    uint64_t  cap;
};

struct UiMgrLayout {
    uint8_t pad00[0xE80];
    void*   hook0;
    void*   hook1;
    void*   hook2;
    void*   hook3;
    void*   hook4;
    uint8_t padEA8[0x10];
    uint8_t active;
    uint8_t padEB9[0x07];
    void*   hook5;
};

static uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5u;
    for (const char* p = s; *p; ++p) {
        h = (h ^ static_cast<uint8_t>(*p)) * 0x01000193u;
    }
    return h;
}

static void InitSmallStr(SmallStr& s, const char* src, uint64_t len) {
    s.data = s.inlineBuf;
    s.len = 0;
    s.cap = 0x800000000000000FULL;
    s.inlineBuf[0] = '\0';
    sub_1401FF710(&s, len);
    for (uint64_t i = 0; i < len; ++i) {
        s.data[i] = src[i];
    }
    s.data[len] = '\0';
    s.len = len;
}

static void FreeSmallStr(SmallStr& s) {
    if (static_cast<int64_t>(s.cap) >= 0) {
        w98d_free_14020b190(s.data, g_gameUiSmallStrTag_142BE5698, -6);
    }
}

static void RegisterEventGroup(const char* s0, uint64_t l0, const char* s1, uint64_t l1, const char* s2, uint64_t l2, const char* grpName, uint64_t gLen) {
    SmallStr items[3]{};
    InitSmallStr(items[0], s0, l0);
    InitSmallStr(items[1], s1, l1);
    InitSmallStr(items[2], s2, l2);

    auto* heapArr = static_cast<SmallStr*>(w98d_alloc_z_14020b0a0(sizeof(SmallStr) * 3, 0xB, g_gameUiSmallStrTag_142BE5698, Fnv1a(g_gameUiSmallStrTag_142BE5698), -6, 0));
    for (int i = 0; i < 3; ++i) {
        sub_140200E10(&heapArr[i], items[i].data, items[i].len);
    }
    SmallStrList list{ heapArr, 3, 3 };
    SmallStr tmp{};
    InitSmallStr(tmp, grpName, gLen);
    SmallStr name{};
    InitSmallStr(name, tmp.data, tmp.len);

    uint8_t scope[0x30]{};
    sub_1403A1B70(scope);
    sub_1409B1CA0(g_gameUiEventMgr_142BAEA38, &list, &name);
    sub_140213C10(scope);

    FreeSmallStr(name);
    FreeSmallStr(tmp);
    for (int i = 0; i < 3; ++i) {
        FreeSmallStr(heapArr[i]);
    }
    w98d_free_14020b190(heapArr, g_gameUiSmallStrTag_142BE5698, -6);
    for (int i = 2; i >= 0; --i) {
        FreeSmallStr(items[i]);
    }
}

} // namespace

// 0x1415E2510 (3072B) - UiInitGameUI
extern "C" void UiInitGameUI() {
    g_gameUiStateFlags_143172780 = static_cast<uint8_t>((g_gameUiStateFlags_143172780 | 0x03u) & ~0x20u);
    g_gameUiCvarA_143172360 = reinterpret_cast<void* (*)(const char*, const char*, uint32_t, const char*, void*, uint8_t, uint64_t, uint8_t)>(&sub_1406CDE40)(g_gameUiCvarNameA_1427EF238, g_gameUiCvarDescA_1427EF210, 0x0u, g_gameUiOneStr_1425E62C0, g_gameUiCvarCbA_1415F1B40, 0, 0, 0);
    g_gameUiCvarB_143172370 = reinterpret_cast<void* (*)(const char*, const char*, uint32_t, const char*, void*, uint8_t, uint64_t, uint8_t)>(&sub_1406CDE40)(g_gameUiCvarNameB_1427EF278, g_gameUiCvarDescB_1427EF250, 0x0u, g_gameUiOneStr_1425E62C0, nullptr, 0, 0, 0);
    sub_1406CE6C0();
    g_gameUiReadyFlag_143171740 = 0;

    uint8_t* player = w98b_active_player_141268af0();
    if (player) {
        uint8_t* desc = *reinterpret_cast<uint8_t* const*>(player + 0x188);
        if (*reinterpret_cast<const int64_t*>(desc + 0xC0) > 0) {
            g_gameUiCounter0_143172278 = 0;
            g_gameUiReadyFlag_143171740 = 0;
            g_gameUiCounter1_14317227C = 0;
            g_gameUiCounter2_143172280 = 0;
            g_gameUiCounter3_143172284 = 0;
            g_gameUiCounter4_143172288 = 0;
            g_gameUiCounter5_14317228C = 0;
            g_gameUiActiveFlag_142BAE608 = 1;
            uint8_t dummy[8]{};
            sub_14024E7B0(dummy);
            g_gameUiAux0_14317174C = 0;
            g_gameUiAux1_143171750 = 0;
            cfgfp_1405b8df0(g_gameUiTimer_14318CE50, sub_14024E5D0());
        }
    }

    sub_141954B90();
    sub_1408D5FF0();

    void* rawMgr = w98d_alloc_z_14020b0a0(0xFB0, 0x1F, g_gameUiAllocTag_1427E94D8, Fnv1a(g_gameUiAllocTag_1427E94D8), 0x2414, 0);
    auto* mgr = static_cast<UiMgrLayout*>(sub_1408C0580(rawMgr, g_gameUiMgrName_1429EEFF8));
    g_gameUiMgr_1431715B8 = reinterpret_cast<uint8_t*>(mgr);
    mgr->hook0 = g_gameUiHook0_1415DA8E0;
    mgr->hook1 = g_gameUiHook1_1415DA9D0;
    mgr->hook2 = g_gameUiHook2_1415DED90;
    mgr->hook3 = g_gameUiHook3_1415DECC0;
    mgr->hook4 = g_gameUiHook4_1415DEE00;
    mgr->active = 1;
    mgr->hook5 = g_gameUiHook5_14168F6D0;

    sub_1415F44F0();
    sub_141A333A0();
    g_gameUiArrCount_142B79A70 = 3;
    sub_140271480(g_gameUiArr_142B799E0, 1);
    cfg20_14095b4e0();
    sub_14095EF20(*reinterpret_cast<const int32_t*>(g_gameUiCfgPtr_143172378 + 0x5C) != 0 ? 1u : 0u);
    sub_14167B2A0(1);
    sub_14095F1D0();
    sub_1415DAFE0();

    void* L = sub_14095E700();
    for (int32_t i = 1; i <= 0x41A; ++i) {
        sub_140590700(L, i);
        sub_1405906B0(L, g_gameUiLuaFmt_1427EF200, g_gameUiLuaNames_142BAE798[(i - 1) * 3]);
        sub_14058FF80(L, -2);
        sub_140590BB0(L, -10002);
    }

    sub_1415E5CA0();
    sub_14247FBB0();

    uint8_t foundA = 0, foundB = 0;
    uint8_t* rec = w98b_db2_get_1408638b0(g_gameUiDb_142D17148, g_gameUiDbIdA_143172230, 0, &foundA);
    if (!rec) {
        rec = w98b_db2_get_1408638b0(g_gameUiDb_142D17148, g_gameUiDbIdB_143172228, 0, &foundB);
    }
    if (rec) {
        uint8_t val = sub_1412AEA10(rec + 8);
        if (g_gameUiModeVal_142BAE60C != val) {
            g_gameUiModeVal_142BAE60C = val;
        }
    }

    RegisterEventGroup(
        reinterpret_cast<const char*>(g_gameUiGrpA0_1427EEFA8), 0x16,
        reinterpret_cast<const char*>(g_gameUiGrpA1_1427EEFC8), 0x1B,
        reinterpret_cast<const char*>(g_gameUiGrpA2_1427EEFE8), 0x18,
        reinterpret_cast<const char*>(g_gameUiGrpAName_1427EF010), 0x19);
    RegisterEventGroup(
        reinterpret_cast<const char*>(g_gameUiGrpB0_1427EF030), 0x19,
        reinterpret_cast<const char*>(g_gameUiGrpB1_1427EF058), 0x1E,
        reinterpret_cast<const char*>(g_gameUiGrpB2_1427EF088), 0x1B,
        reinterpret_cast<const char*>(g_gameUiGrpBName_1427EF0A8), 0x1C);

    sub_140283900();
    sub_1409DC640();
    cfg28_1409c75a0(g_gameUiTable_142D252E8);

    sub_14097F0C0(g_gameUiEvtNm0_1427F5EE0, g_gameUiEvtFn0_1415D96D0, 1);
    sub_14097F0C0(g_gameUiEvtNm1_14277D9F8, g_gameUiEvtFn1_1409DE4F0, 0);
    sub_14097F0C0(g_gameUiEvtNm2_1427EBDF0, g_gameUiEvtFn2_1415D94E0, 0);
    sub_14097F0C0(g_gameUiEvtNm3_1427EF050, g_gameUiEvtFn3_1415D9580, 0);
    sub_14097F0C0(g_gameUiEvtNm4_1427EBE10, g_gameUiEvtFn4_1415D9510, 0);
    sub_14097F0C0(g_gameUiEvtNm5_1427EF080, g_gameUiEvtFn5_1415D95F0, 0);
    sub_14097F0C0(g_gameUiEvtNm6_1427EBDD0, g_gameUiEvtFn6_1415D9460, 0);
    sub_14097F0C0(g_gameUiEvtNm7_1427EF0A0, g_gameUiEvtFn7_1415D9620, 0);
    sub_14097F0C0(g_gameUiEvtNm8_14276DCD0, g_gameUiEvtFn8_1409DCFB0, 0);
    sub_14097F0C0(g_gameUiEvtNm9_1427EBE00, g_gameUiEvtFn9_1415CEB80, 0);
    reinterpret_cast<void (*)(uint64_t, void*, uint64_t)>(&sub_1411CA7F0)(0, g_gameUiAuxCb_1425E5300, 0);

    uint8_t fileState[0x40]{};
    if (!sub_14020E4D0(g_gameUiCfgPath_1427EEF40, 0, fileState)) {
        sub_1409DF7E0(1, g_gameUiCfgLogFmt_14276FE68, g_gameUiCfgPath_1427EEF40);
    }
    sub_1402013D0(fileState);
    sub_141952E70(sub_1402BB9F0());

    void* handle = nullptr;
    if (sub_1405AEC40(g_gameUiFileHandleName_1427EEFB0, &handle, 0, 0x20, 3)) {
        (void)sub_14097DF30(handle);
        call_wrap_1405b06b0(handle);
    }
}
