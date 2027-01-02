#include "wow/ui.h"
#include <cstdint>

namespace {

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;

struct UiCallbackList;
struct PanelHost;

struct UiTaggedSlot {
    u64 tagged;
};

struct UiTaskMsg {
    const void* vtable;
    void* owner;
    u8 payload[0x20];
};

struct UiTaskSender {
    u8 pad0[0xED8];
    u8 lockObj[8];      // +0xED8
    u8 queueObj[8];     // +0xEE0
};

struct UiChildContainer {
    void** vtable;      // +0x00
    UiChildContainer* parent; // +0x08
    void** children;    // +0x10
    u64 reserved18;     // +0x18
    u64 pad20;
    const u8* owned;    // +0x28
    u64 count;          // +0x30
    u64 pad38;
    i32 mode;           // +0x40
};

struct UiParentArray {
    u8 pad0[0x68];
    UiChildContainer** items; // +0x68
    u32 count;          // +0x70
};

struct UiModelLuaObj {
    void** vtable;      // +0x00
    u8 pad8[0x70];
    float pitch;        // +0x78
    float roll;         // +0x7C
};

struct UiStrOwner {
    u8 pad0[8];
    u8* ctx;            // +0x08 (+0x680 sub)
};

struct UiTempStr {
    void* ptr;          // +0x00
    u64 len;            // +0x08
    u64 cap;            // +0x10
};

struct UiMultiStrObj {
    i32 kind;           // +0x00
    i32 pad4;
    u8 strA[0x28];      // +0x08
    u8 strB[0x28];      // +0x30
    u8 strC[0x28];      // +0x58
    u8 strD[0x28];      // +0x80
};

struct UiVtblHolder {
    void** vtable;      // +0x00
    void* payload;      // +0x08
    UiTaggedSlot slot;  // +0x10
    void* extra;        // +0x38
};

struct UiImGuiCtx {
    u8 pad0[0x3B0];
    i32 allocCount;     // +0x3B0
};

struct UiImGuiWin {
    u8 pad0[8];
    void* buf08;        // +0x08
    u8 pad10[8];
    void* buf18;        // +0x18
    u8 pad20[8];
    void* buf28;        // +0x28
    u8 pad30[0x30];
    void* buf60;        // +0x60
    u8 pad68[8];
    void* buf70;        // +0x70
    u8 pad78[8];
    void* buf80;        // +0x80
    u8 pad88[0x20];
    u8 subA8[0x10];     // +0xA8
    void* bufB8;        // +0xB8
};

struct UiImGuiPanelData {
    u8 pad0[0x14];
    i32 width;          // +0x14
    u8 pad18[0x0C];
    i32 height;         // +0x24
};

struct UiImGuiPanel {
    u8 pad0[0x108];
    u64 count108;       // +0x108
    void* buf110;       // +0x110
    u8 pad118[0xB8];
    u64 count1D0;       // +0x1D0
    void* buf1D8;       // +0x1D8
    u8 pad1E0[0x60];
    u64 count240;       // +0x240
    void* buf248;       // +0x248
    u64 count250;       // +0x250
    void* buf258;       // +0x258
    u8 pad260[0xC8];
    UiImGuiPanelData* data; // +0x328
    u8 pad330[0x120];
    i32 savedW;         // +0x450
    i32 savedH;         // +0x454
    u8 dirty;           // +0x458
};

struct UiTexSlotEntry {
    u8 pad0[0x30];
    void* a;            // +0x30
    void* b;            // +0x38
    u8 pad40[4];
    u8 flag;            // +0x44
    u8 pad45[0x1B];
};

struct UiTexSlotVec {
    UiTexSlotEntry* begin;
    u64 count;
};

struct UiSortFilter {
    i32 activeId;       // +0x00
    i32 ascending;      // +0x04
    i32 hasFilter;      // +0x08
};

struct UiSortVec {
    u32 count;
    u32 pad;
    u8* data;
};

struct UiWrapHolder {
    void** obj;
};

extern "C" {
void sub_1404E0D10(void* lock); // 0x1404E0D10
void sub_1404E0D40(void* lock); // 0x1404E0D40
void sub_141F99920(void* queue, void* task); // 0x141F99920
double sub_14020B190(void* ptr, const char* file, u64 line); // 0x14020B190
void sub_141673A90(UiCallbackList* list, uint32_t index); // 0x141673A90
void sub_1416732B0(UiCallbackList* list, void* node); // 0x1416732B0
void sub_1417DD3D0(void* parent, uint32_t index); // 0x1417DD3D0
void sub_1417DCBC0(void* parent, PanelHost* panel); // 0x1417DCBC0
void sub_1418257F0(void* parent, uint32_t index); // 0x1418257F0
void sub_141825390(void* parent, PanelHost* panel); // 0x141825390
void sub_14202E670(void* obj); // 0x14202E670
void sub_141FCE110(void* obj); // 0x141FCE110
void sub_141FCE6E0(void* obj); // 0x141FCE6E0
void sub_141FCE8B0(void* obj); // 0x141FCE8B0
void sub_14203ACE0(void* obj); // 0x14203ACE0
void sub_142032DA0(void* obj); // 0x142032DA0
int32_t sub_14058F500(void* L, int32_t idx); // 0x14058F500
double sub_1405909C0(void* luaState, int32_t idx); // 0x1405909C0
void sub_14058F940(void* luaState, i32 val); // 0x14058F940
void sub_140591520(void* luaState, const char* fmt, ...); // 0x140591520
i32 sub_141765D20(i32 slot); // 0x141765D20
i32 sub_141765E90(i32 slot); // 0x141765E90
i32 sub_141766010(i32 slot); // 0x141766010
void* sub_1418DCF20(void* L, uint32_t idx); // 0x1418DCF20
UiTempStr* sub_141FBF000(void* ctx, UiTempStr* out); // 0x141FBF000
UiTempStr* sub_141FBF150(void* ctx, UiTempStr* out); // 0x141FBF150
UiTempStr* sub_141FBB950(void* ctx, UiTempStr* out); // 0x141FBB950
void sub_141FA4460(void* ctx, UiTempStr* str); // 0x141FA4460
float sub_14020CB30(const char* name); // 0x14020CB30
void sub_1406CEE20(u64 level, const char* fmt, u32 sent, u32 recv, u32 elapsed); // 0x1406CEE20
void sub_14189DCD0(i32 id, u8 keepDir); // 0x14189DCD0
void sub_14189E250(i32 id, u8 keepDir); // 0x14189E250
void sub_1418941B0(void* begin, void* end, u64 count, const void* cmp); // 0x1418941B0
void sub_141094B40(); // 0x141094B40
void sub_141094BD0(); // 0x141094BD0
void sub_141F8AA30(void* sub); // 0x141F8AA30
void sub_140382540(void* dst, const void* src); // 0x140382540
void sub_141F964C0(void* owner, void* buf, const void* src); // 0x141F964C0
void sub_141F93FA0(void* buf); // 0x141F93FA0
void sub_1401FF120(); // 0x1401FF120
int32_t sub_14050EC84(const char* lhs, const char* rhs); // 0x14050EC84
void* sub_14020BCF0(const char* text, uint32_t a, uint32_t b); // 0x14020BCF0
void sub_141696AB0(void* dst, const void** pStr); // 0x141696AB0
void sub_1418E8EF0(void* mgr, u8 val); // 0x1418E8EF0
void sub_1418E90F0(void* mgr, u8 val); // 0x1418E90F0
UiTexSlotVec* sub_140228380(void* mgr); // 0x140228380
void sub_1417EFB50(void* entry, i32 flag); // 0x1417EFB50
void sub_1402BED30(void* dst, const void* src); // 0x1402BED30
void sub_140216170(void* dst, const void* src); // 0x140216170

extern const void* g_uiTaskVt1_1428C3700; // 0x1428C3700
extern const void* g_uiTaskVt2_1428C3310; // 0x1428C3310
extern const void* g_uiTaskVt3_1428C3340; // 0x1428C3340
extern const void* g_uiTaskVt4_1428C3370; // 0x1428C3370
extern const void* g_uiTaskVt5_1428C3850; // 0x1428C3850
extern const void* g_uiTaskVt6_1428C33A0; // 0x1428C33A0
extern UiImGuiCtx* g_imguiCtx_14329D1A8; // 0x14329D1A8
extern void* g_imguiFreeData_14329D1B8; // 0x14329D1B8
extern void (*g_imguiFree_142BDD658)(void*, void*); // 0x142BDD658
extern const char g_strHeapTag_142BE49A0[]; // 0x142BE49A0
extern const float g_cvarMinA_1425E4858; // 0x1425E4858
extern const float g_cvarMaxA_1425E96C8; // 0x1425E96C8
extern const double g_cvarMinAD_1425E7F90; // 0x1425E7F90
extern const double g_cvarMaxAD_1426D9CD8; // 0x1426D9CD8
extern const float g_cvarMinB_14282107C; // 0x14282107C
extern const float g_cvarMaxB_1425E96F0; // 0x1425E96F0
extern const double g_cvarMinBD_1428210A0; // 0x1428210A0
extern const double g_cvarMaxBD_1428210B0; // 0x1428210B0
extern const float g_cvarMinC_1425E4A54; // 0x1425E4A54
extern const float g_cvarMaxC_1425E9704; // 0x1425E9704
extern const double g_cvarMinCD_142821090; // 0x142821090
extern const double g_cvarMaxCD_1428210C0; // 0x1428210C0
extern const char g_cvarRangeFmt_142820658[]; // 0x142820658
extern UiSortFilter g_sortFilterA_1431EE670; // 0x1431EE670
extern UiSortVec g_sortVecA_1431EFAD8; // 0x1431EFAD8
extern const char g_sortCmpA_14189D010[]; // 0x14189D010
extern UiSortFilter g_sortFilterB_1431EE5D0; // 0x1431EE5D0
extern UiSortVec g_sortVecB_1431EFAB8; // 0x1431EFAB8
extern const char g_sortCmpB_14189D110[]; // 0x14189D110
extern u8 g_texRegA_1431A6600[]; // 0x1431A6600
extern u8 g_texRegB_1431A6620[]; // 0x1431A6620
extern u8 g_slotMgr_142BBAFB0[]; // 0x142BBAFB0
extern u8 g_texSlotContainer_1431C0D30[]; // 0x1431C0D30
extern void* g_uiTaskBaseVt_1425E4720; // 0x1425E4720
extern void* g_uiCloneVt_142828618; // 0x142828618
extern void* g_uiDtorVtA_1427D60C0; // 0x1427D60C0
extern void* g_uiDtorVtB_14280C310; // 0x14280C310
extern u8 g_uiStateFlag0_143171E50; // 0x143171E50
extern u8 g_uiStateFlag1_143171E51; // 0x143171E51
extern u8 g_uiStateFlag2_143171E52; // 0x143171E52
extern u8 g_uiStateFlag3_143171E53; // 0x143171E53
extern i32 g_uiStateMode_143171E54; // 0x143171E54
extern float g_uiStateTimer_143171E58; // 0x143171E58
extern void (*g_uiStateCb_143171E60)(void*); // 0x143171E60
extern void* g_uiStateUser_143171E68; // 0x143171E68
}

static inline void freePtr(void* ptr, const char* file, i32 line) {
    reinterpret_cast<void (*)(void*, const char*, i32, u32)>(sub_14020B190)(ptr, file, line, 0);
}

static inline void imguiFree(void* ptr) {
    if (!ptr) {
        return;
    }
    if (g_imguiCtx_14329D1A8) {
        --g_imguiCtx_14329D1A8->allocCount;
    }
    g_imguiFree_142BDD658(ptr, g_imguiFreeData_14329D1B8);
}

static inline void destroyTaggedSlot(UiTaggedSlot* slot) {
    void** obj = (slot->tagged & 1u)
        ? reinterpret_cast<void**>(slot->tagged & ~1ULL)
        : reinterpret_cast<void**>(slot);
    if (!obj) {
        return;
    }
    void** vtbl = reinterpret_cast<void**>(obj[0]);
    reinterpret_cast<void (*)(void*, i32)>(vtbl[0])(obj, 0);
    if (slot->tagged & 1u) {
        freePtr(reinterpret_cast<void*>(slot->tagged & ~1ULL), nullptr, -6);
    }
    slot->tagged = 1;
}

static inline void enqueueTask(UiTaskSender* sender, const void* vt) {
    UiTaskMsg msg{};
    msg.vtable = vt;
    msg.owner = sender;
    sub_1404E0D10(sender->lockObj);
    sub_141F99920(sender->queueObj, &msg);
    sub_1404E0D40(sender->lockObj);
    destroyTaggedSlot(reinterpret_cast<UiTaggedSlot*>(&msg));
}

// 0x141fa1c70 (140B) - sub_141FA1C70
void sub_141FA1C70(UiTaskSender* s) { enqueueTask(s, g_uiTaskVt1_1428C3700); }
// 0x141fa26d0 (140B) - sub_141FA26D0
void sub_141FA26D0(UiTaskSender* s) { enqueueTask(s, g_uiTaskVt2_1428C3310); }
// 0x141fa2760 (140B) - sub_141FA2760
void sub_141FA2760(UiTaskSender* s) { enqueueTask(s, g_uiTaskVt3_1428C3340); }
// 0x141fa4340 (140B) - sub_141FA4340
void sub_141FA4340(UiTaskSender* s) { enqueueTask(s, g_uiTaskVt4_1428C3370); }
// 0x141fa43d0 (140B) - sub_141FA43D0
void sub_141FA43D0(UiTaskSender* s) { enqueueTask(s, g_uiTaskVt5_1428C3850); }
// 0x141fa4c20 (140B) - sub_141FA4C20
void sub_141FA4C20(UiTaskSender* s) { enqueueTask(s, g_uiTaskVt6_1428C33A0); }

static inline void clearChildContainer(
    UiChildContainer* c,
    void (*removeAt)(void*, u32),
    void (*removeObj)(void*, void*)) {
    for (u32 i = 0; i < c->count; ++i) {
        if (c->owned[i] && c->children[i]) {
            void** vtbl = *reinterpret_cast<void***>(c->children[i]);
            reinterpret_cast<void (*)(void*, i32)>(vtbl[0])(c->children[i], 1);
        }
    }
    UiChildContainer* parent = c->parent;
    c->reserved18 = 0;
    c->count = 0;
    if (!parent) {
        return;
    }
    if (c->mode == 1) {
        auto* pa = reinterpret_cast<UiParentArray*>(parent);
        u32 idx = pa->count;
        for (u32 i = 0; i < pa->count; ++i) {
            const u32 rev = pa->count - i - 1;
            if (pa->items[rev] == c) {
                idx = rev;
                break;
            }
        }
        if (idx < pa->count) {
            removeAt(parent, idx);
        }
    } else {
        removeObj(parent, c);
    }
}

// 0x14166f710 (187B) - sub_14166F710
void sub_14166F710(UiChildContainer* c) {
    clearChildContainer(c,
        reinterpret_cast<void (*)(void*, u32)>(sub_141673A90),
        reinterpret_cast<void (*)(void*, void*)>(sub_1416732B0));
}

// 0x1417dc100 (187B) - sub_1417DC100
void sub_1417DC100(UiChildContainer* c) {
    clearChildContainer(c,
        reinterpret_cast<void (*)(void*, u32)>(sub_1417DD3D0),
        reinterpret_cast<void (*)(void*, void*)>(sub_1417DCBC0));
}

// 0x141824590 (187B) - sub_141824590
void sub_141824590(UiChildContainer* c) {
    clearChildContainer(c,
        reinterpret_cast<void (*)(void*, u32)>(sub_1418257F0),
        reinterpret_cast<void (*)(void*, void*)>(sub_141825390));
}

// 0x141fcdfc0 (327B) - sub_141FCDFC0
void sub_141FCDFC0(UiImGuiWin* win) {
    sub_14203ACE0(win);
    sub_142032DA0(win->subA8);
    imguiFree(win->bufB8);
    imguiFree(win->buf80);
    imguiFree(win->buf70);
    imguiFree(win->buf60);
    imguiFree(win->buf28);
    imguiFree(win->buf18);
    imguiFree(win->buf08);
}

// 0x141fe7d00 (301B) - sub_141FE7D00
void sub_141FE7D00(UiImGuiPanel* p) {
    p->dirty = 1;
    p->savedW = p->data->width;
    p->savedH = p->data->height;
    if (p->buf110) {
        p->count108 = 0;
        imguiFree(p->buf110);
        p->buf110 = nullptr;
    }
    sub_14203ACE0(p->data);
    if (p->buf1D8) {
        p->count1D0 = 0;
        imguiFree(p->buf1D8);
        p->buf1D8 = nullptr;
    }
    if (p->buf248) {
        p->count240 = 0;
        imguiFree(p->buf248);
        p->buf248 = nullptr;
    }
    if (p->buf258) {
        p->count250 = 0;
        imguiFree(p->buf258);
        p->buf258 = nullptr;
    }
}

// 0x141fcc1e0 (58B) - sub_141FCC1E0
void sub_141FCC1E0(void* p) { if (p) { sub_141FCDFC0(static_cast<UiImGuiWin*>(p)); imguiFree(p); } }
// 0x141fcc220 (58B) - sub_141FCC220
void sub_141FCC220(void* p) { if (p) { sub_14202E670(p); imguiFree(p); } }
// 0x141fcc260 (58B) - sub_141FCC260
void sub_141FCC260(void* p) { if (p) { sub_141FCE110(p); imguiFree(p); } }
// 0x141fcc2a0 (58B) - sub_141FCC2A0
void sub_141FCC2A0(void* p) { if (p) { sub_141FCE6E0(p); imguiFree(p); } }
// 0x141fcc490 (58B) - sub_141FCC490
void sub_141FCC490(void* p) { if (p) { sub_141FCE8B0(p); imguiFree(p); } }

static inline i32 luaCheckActionSlot(void* luaState, i32 (*fn)(i32), const char* usage) {
    if (!sub_14058F500(luaState, 1)) {
        sub_140591520(luaState, usage);
        return 0;
    }
    const i32 slot = static_cast<i32>(sub_1405909C0(luaState, 1)) - 1;
    sub_14058F940(luaState, fn(slot));
    return 1;
}

// 0x141762ab0 (88B) - sub_141762AB0
i32 sub_141762AB0(void* L) { return luaCheckActionSlot(L, sub_141765D20, "Usage: IsAttackAction(slot)"); }
// 0x141762b70 (88B) - sub_141762B70
i32 sub_141762B70(void* L) { return luaCheckActionSlot(L, sub_141765E90, "Usage: IsAutorepeatAction(slot)"); }
// 0x141762c70 (88B) - sub_141762C70
i32 sub_141762C70(void* L) { return luaCheckActionSlot(L, sub_141766010, "Usage: IsConsumableAction(slot)"); }

static inline i32 luaSetModelAngle(void* L, float UiModelLuaObj::* field, const char* usage) {
    auto* obj = static_cast<UiModelLuaObj*>(sub_1418DCF20(L, 0));
    if (!sub_14058F500(L, 2)) {
        const char* name = reinterpret_cast<const char* (*)(void*)>(obj->vtable[1])(obj);
        sub_140591520(L, usage, name ? name : "<unnamed>");
        return 0;
    }
    obj->*field = static_cast<float>(sub_1405909C0(L, 2));
    return 0;
}

// 0x1418dc210 (129B) - sub_1418DC210
i32 sub_1418DC210(void* L) { return luaSetModelAngle(L, &UiModelLuaObj::pitch, "Usage: %s:SetPitch(pitch)"); }
// 0x1418dc2a0 (129B) - sub_1418DC2A0
i32 sub_1418DC2A0(void* L) { return luaSetModelAngle(L, &UiModelLuaObj::roll, "Usage: %s:SetRoll(roll)"); }

static inline void dispatchTempStr(UiStrOwner* owner, UiTempStr* (*getter)(void*, UiTempStr*)) {
    UiTempStr tmp{};
    UiTempStr* res = getter(owner->ctx + 0x680, &tmp);
    sub_141FA4460(owner->ctx, res);
    if ((tmp.cap & 0x8000000000000000ULL) == 0) {
        freePtr(tmp.ptr, g_strHeapTag_142BE49A0, -6);
    }
}

// 0x141f9c840 (85B) - sub_141F9C840
void sub_141F9C840(UiStrOwner* o) { dispatchTempStr(o, sub_141FBF000); }
// 0x141f9c8a0 (85B) - sub_141F9C8A0
void sub_141F9C8A0(UiStrOwner* o) { dispatchTempStr(o, sub_141FBF150); }
// 0x141f9cec0 (85B) - sub_141F9CEC0
void sub_141F9CEC0(UiStrOwner* o) { dispatchTempStr(o, sub_141FBB950); }

static inline bool checkCvarRange(const char* val, float minF, float maxF, double minD, double maxD) {
    const float v = sub_14020CB30(val);
    if (v >= minF && v <= maxF) {
        return true;
    }
    reinterpret_cast<void (*)(u64, const char*, double, double)>(sub_1406CEE20)(0, g_cvarRangeFmt_142820658, minD, maxD);
    return false;
}

// 0x1419665d0 (84B) - sub_1419665D0
bool sub_1419665D0(void*, void*, const char* val) { return checkCvarRange(val, g_cvarMinA_1425E4858, g_cvarMaxA_1425E96C8, g_cvarMinAD_1425E7F90, g_cvarMaxAD_1426D9CD8); }
// 0x141966630 (84B) - sub_141966630
bool sub_141966630(void*, void*, const char* val) { return checkCvarRange(val, g_cvarMinB_14282107C, g_cvarMaxB_1425E96F0, g_cvarMinBD_1428210A0, g_cvarMaxBD_1428210B0); }
// 0x1419666e0 (84B) - sub_1419666E0
bool sub_1419666E0(void*, void*, const char* val) { return checkCvarRange(val, g_cvarMinC_1425E4A54, g_cvarMaxC_1425E9704, g_cvarMinCD_142821090, g_cvarMaxCD_1428210C0); }

// 0x14189dbf0 (125B) - sub_14189DBF0
void sub_14189DBF0(i32 id) {
    const u8 keep = (g_sortFilterA_1431EE670.activeId == id && g_sortFilterA_1431EE670.hasFilter != 0 && g_sortFilterA_1431EE670.ascending == 0) ? 1 : 0;
    sub_14189DCD0(id, keep);
    if (g_sortVecA_1431EFAD8.count > 1) {
        u8* end = g_sortVecA_1431EFAD8.data + static_cast<size_t>(g_sortVecA_1431EFAD8.count) * 0x288;
        sub_1418941B0(g_sortVecA_1431EFAD8.data, end, g_sortVecA_1431EFAD8.count, g_sortCmpA_14189D010);
    }
    sub_141094B40();
}

// 0x14189e170 (125B) - sub_14189E170
void sub_14189E170(i32 id) {
    const u8 keep = (g_sortFilterB_1431EE5D0.activeId == id && g_sortFilterB_1431EE5D0.hasFilter != 0 && g_sortFilterB_1431EE5D0.ascending == 0) ? 1 : 0;
    sub_14189E250(id, keep);
    if (g_sortVecB_1431EFAB8.count > 1) {
        u8* end = g_sortVecB_1431EFAB8.data + static_cast<size_t>(g_sortVecB_1431EFAB8.count) * 0x288;
        sub_1418941B0(g_sortVecB_1431EFAB8.data, end, g_sortVecB_1431EFAB8.count, g_sortCmpB_14189D110);
    }
    sub_141094BD0();
}

static inline UiMultiStrObj* initMultiStrObj(UiMultiStrObj* obj, i32 kind, const void* a, const void* b, const void* c, const void* d) {
    sub_141F8AA30(obj);
    obj->kind = kind;
    sub_140382540(obj->strA, a);
    sub_140382540(obj->strD, b);
    sub_140382540(obj->strB, c);
    sub_140382540(obj->strC, d);
    return obj;
}

// 0x141f8ad40 (123B) - sub_141F8AD40
UiMultiStrObj* sub_141F8AD40(UiMultiStrObj* obj, const void* a, const void* b, const void* c, const void* d) { return initMultiStrObj(obj, 1, a, b, c, d); }
// 0x141f8ae50 (123B) - sub_141F8AE50
UiMultiStrObj* sub_141F8AE50(UiMultiStrObj* obj, const void* a, const void* b, const void* c, const void* d) { return initMultiStrObj(obj, 2, a, b, c, d); }

static inline void forwardWrappedCall(UiWrapHolder* h, const void* src, size_t vtblSlot) {
    u8 buf[0x1D0]{};
    sub_141F964C0(h, buf, src);
    void** vtbl = *reinterpret_cast<void***>(h->obj);
    reinterpret_cast<void (*)(void*, void*)>(vtbl[vtblSlot])(h->obj, buf);
    sub_141F93FA0(buf);
}

// 0x141f96380 (58B) - sub_141F96380
void sub_141F96380(UiWrapHolder* h, const void* src) { forwardWrappedCall(h, src, 8); }
// 0x141f963c0 (58B) - sub_141F963C0
void sub_141F963C0(UiWrapHolder* h, const void* src) { forwardWrappedCall(h, src, 7); }
// 0x141f96400 (58B) - sub_141F96400
void sub_141F96400(UiWrapHolder* h, const void* src) { forwardWrappedCall(h, src, 6); }
// 0x141f96440 (58B) - sub_141F96440
void sub_141F96440(UiWrapHolder* h, const void* src) { forwardWrappedCall(h, src, 3); }

static inline void registerTextureExt(const char* path, void* reg) {
    sub_1401FF120();
    const char* ext = path;
    if (sub_14050EC84(ext, "blp") == 0 || sub_14050EC84(ext, "tga") == 0) {
        const void* found = sub_14020BCF0(path, 0, 0);
        sub_141696AB0(reg, reinterpret_cast<const void**>(&found));
    }
}

// 0x141694650 (112B) - sub_141694650
void sub_141694650(const char* path) { registerTextureExt(path, g_texRegA_1431A6600); }
// 0x1416946c0 (112B) - sub_1416946C0
void sub_1416946C0(const char* path) { registerTextureExt(path, g_texRegB_1431A6620); }

static inline void updateFirstActiveTexSlot(void (*fn)(void*, u8), u8 val) {
    fn(g_slotMgr_142BBAFB0, val);
    UiTexSlotVec* vec = sub_140228380(g_texSlotContainer_1431C0D30);
    for (u64 i = 0; i < vec->count; ++i) {
        UiTexSlotEntry* e = &vec->begin[i];
        if (e->a && e->b && e->flag) {
            sub_1417EFB50(e, 0);
            return;
        }
    }
}

// 0x1417ed7b0 (104B) - sub_1417ED7B0
void sub_1417ED7B0(u8 val) { updateFirstActiveTexSlot(sub_1418E8EF0, val); }
// 0x1417ed900 (104B) - sub_1417ED900
void sub_1417ED900(u8 val) { updateFirstActiveTexSlot(sub_1418E90F0, val); }

static inline UiVtblHolder* cloneHolder(UiVtblHolder* src, UiVtblHolder* dst, void (*copyFn)(void*, const void*)) {
    if (!dst) {
        return nullptr;
    }
    dst->vtable = static_cast<void**>(g_uiTaskBaseVt_1425E4720);
    dst->payload = src->payload;
    dst->slot.tagged = 1;
    copyFn(&dst->slot, &src->slot);
    dst->extra = src->extra;
    dst->vtable = static_cast<void**>(g_uiCloneVt_142828618);
    return dst;
}

// 0x141a10410 (104B) - sub_141A10410
UiVtblHolder* sub_141A10410(UiVtblHolder* src, UiVtblHolder* dst) { return cloneHolder(src, dst, sub_1402BED30); }
// 0x141a17bf0 (104B) - sub_141A17BF0
UiVtblHolder* sub_141A17BF0(UiVtblHolder* src, UiVtblHolder* dst) { return cloneHolder(src, dst, sub_140216170); }

// 0x14166d020 (102B) - sub_14166D020
void sub_14166D020(UiVtblHolder* h) { destroyTaggedSlot(&h->slot); h->vtable = static_cast<void**>(g_uiDtorVtA_1427D60C0); }
// 0x141823630 (102B) - sub_141823630
void sub_141823630(UiVtblHolder* h) { destroyTaggedSlot(&h->slot); h->vtable = static_cast<void**>(g_uiDtorVtB_14280C310); }

static inline void resetUiStateTransition(float timer, void (*cb)(void*), void* user, u8 flag3) {
    g_uiStateTimer_143171E58 = timer;
    g_uiStateFlag0_143171E50 = 1;
    g_uiStateFlag1_143171E51 = 0;
    g_uiStateMode_143171E54 = 2;
    g_uiStateFlag2_143171E52 = 0;
    auto prevCb = g_uiStateCb_143171E60;
    void* prevUser = prevCb ? g_uiStateUser_143171E68 : nullptr;
    g_uiStateCb_143171E60 = cb;
    g_uiStateUser_143171E68 = user;
    if (prevCb) {
        prevCb(prevUser);
    }
    g_uiStateFlag3_143171E53 = flag3;
}

// 0x1415f52f0 (102B) - sub_1415F52F0
void sub_1415F52F0(float t, void (*cb)(void*), void* user) { resetUiStateTransition(t, cb, user, 0); }
// 0x1415f5360 (102B) - sub_1415F5360
void sub_1415F5360(float t, void (*cb)(void*), void* user) { resetUiStateTransition(t, cb, user, 1); }

} // namespace
