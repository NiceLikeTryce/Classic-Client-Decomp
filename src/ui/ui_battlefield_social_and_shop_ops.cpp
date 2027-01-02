#include "wow/ui.h"
#include <cstdint>

namespace {

using i8 = int8_t;
using i16 = int16_t;
using wow::i32;
using i64 = int64_t;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Guid16 {
    u64 lo;
    u64 hi;
};

struct UiFrameLink {
    u8 pad0[0x420];
    struct State {
        u8 pad0[0xD0];
        u8 active;
    }* state;
    u8 pad428[0x58];
    struct Sub {
        u8 pad0[0x38];
        void* ref;
    }* sub;
};

struct UiSslGlobal {
    u8 pad0[0x1CA2];
    u8 inHook;
    u8 pad1CA3[0x75];
    struct Node {
        u8 pad0[0xC];
        u32 flags;
    }* curNode;
    u8 pad1D20[0x238];
    Node* prevNode;
    u8 pad1F60[0x118];
    Node* savedNode;
    u32 savedMode;
};

struct UiJsVarCopy {
    void* vtable;
    void* owner;
    void* data;
    u8 body[0x10];
};

struct UiTooltipArr {
    void** vtable;
    struct Rec {
        u8 pad0[0x68];
        i16 vals[1];
    }* items;
};

struct UiToggleNode {
    u8 pad0[0x8];
    void* target;
    u8 disabled;
};

struct UiPlayerFlags {
    u8 pad0[0x188];
    struct Desc {
        u8 pad0[0x164];
        u32 flagsA;
        u32 flagsB;
    }* desc;
};

struct UiPanelReset {
    void* ptr;
    u32 pad8;
    u32 padC;
};

struct UiVectorIter {
    u8 pad0[0x180];
    void** items;
    u64 count;
};

struct UiShopPanel {
    u8 pad0[0x550];
    void* shop;
};

struct UiMsgHead {
    u8 pad0[0x20];
    u32* payload;
};

struct UiMsgByte {
    u8 pad0[0x20];
    u8 flag;
};

struct UiGuidSlot {
    u8 pad0[0x10];
    Guid16 guid;
};

struct UiScriptNode {
    u8 pad0[0x30];
    struct Entry {
        u8 pad0[0x8];
        Entry* next;
        u32 id;
        u8 pad14[0x2C];
        void* ctx;
        void (*fn)(u32, void*);
    }* head;
};

struct UiQuestMsg {
    u8 pad0[0x20];
    u32* payload;
};

struct UiBrowserProxy {
    u8 pad0[0x280];
    void* inner;
};

struct UiLayoutRec {
    u8 pad0[0x18];
    u32 paramA;
    u32 paramB;
    u8 paramC;
    u8 pad21[0x3];
    u32 paramD;
};

struct UiSslEvent {
    u8 pad0[0x32E8];
    i32 count;
    u32 pad32EC;
    struct Item {
        u32 pad0;
        u32 kind;
        u64 pad8;
        void (*cb)(void*, Item*);
        u64 pad18;
    }* items;
};

struct UiTradeOrder {
    u8 pad0[0x8];
    u8* owner;
};

struct UiTooltipCfg {
    u8 pad0[0x38];
    void* handle;
    u8 pad40[0x5C];
    float fVal;
    u32 dA;
    u32 padA4;
    u32 dB;
    u32 dC;
};

struct UiMapEntry {
    u8 pad0[0x30];
    void* strData;
    u64 strLen;
};

struct UiGrowVec {
    i32 count;
    i32 cap;
};

struct UiModelPos {
    u8 pad0[0x3C];
    u32 flags;
    u8 pad40[0x8];
    void* model;
    u8 pad50[0x24];
    float pos[3];
};

struct UiItemFlag {
    u8 pad0[0x50];
    u8 active;
};

struct UiDtorHolder {
    void* vtable;
    void* child;
};

struct UiRefNode {
    u8 pad0[0x4];
    u32 count;
    u32 pad8;
    u32 padC;
    u8 pad10[0x30];
    void* owner;
};

struct UiJsonNode {
    u8 pad0[0x8];
    i32 kind;
    u8 padC[0x34];
    void* body;
};

struct UiSlotCb {
    u8 pad0[0x8];
    void (*fn)(u32, void**, u32);
};

struct UiCallbackChain {
    u8 pad0[0x18];
    void* owner;
    void (*fn)(void*, void*, void*);
};

struct UiCvarNode {
    u8 pad0[0x8];
    u64 slotRaw;
};

struct UiPosHost {
    u8 pad0[0x60];
    u8 body[0x1C4];
};

struct UiRowEntry {
    u8 pad0[0x10];
    u8* body;
};

struct UiRefSlot {
    u8 pad0[0x28];
    void* inner;
};

struct UiDtorObj {
    void** vtable;
    u8 pad8[0x518];
    u8 flag;
};

struct UiSslTask {
    u8 pad0[0x8];
    u8 flag;
    u8 pad9[0x7];
    void* inner;
};

struct UiQuestNode {
    u8 pad0[0x940];
    u32 questId;
};

struct UiEventRec {
    u8 pad0[0x8];
    u32 pad8;
    u32 flags;
    u8 pad10[0x40];
    u8 active;
};

struct UiActiveRec {
    u8 pad0[0x1CC];
    u32 flags;
};

struct UiChatFlags {
    u8 pad0[0x5C];
    u32 active;
};

struct UiFloatVal {
    u8 pad0[0x58];
    float val;
};

} // namespace

extern "C" {
extern char g_va_14329D1A8; // 0x14329D1A8
extern char g_va_1425E4720; // 0x1425E4720
extern char g_va_1428C32B0; // 0x1428C32B0
extern char g_va_1428C3640; // 0x1428C3640
extern char g_va_142B78DE0; // 0x142B78DE0
extern char g_va_1431C1521; // 0x1431C1521
extern char g_va_1431C1522; // 0x1431C1522
extern char g_va_1431B9504; // 0x1431B9504
extern char g_va_142CD9EC0; // 0x142CD9EC0
extern char g_va_1431ADC90; // 0x1431ADC90
extern char g_va_1431AD140; // 0x1431AD140
extern char g_va_1431AD144; // 0x1431AD144
extern char g_va_143170900; // 0x143170900
extern char g_va_1425E4858; // 0x1425E4858
extern char g_va_143171928; // 0x143171928
extern char g_va_143171938; // 0x143171938
extern char g_va_142F2F7E0; // 0x142F2F7E0
extern char g_va_142F2F6B0; // 0x142F2F6B0
extern char g_va_142F2E958; // 0x142F2E958
extern char g_va_1431B62E0; // 0x1431B62E0
extern char g_va_1431B62E1; // 0x1431B62E1
extern char g_va_1431B6300; // 0x1431B6300
extern char g_va_1427FDBE0; // 0x1427FDBE0
extern char g_va_1416A2440; // 0x1416A2440
extern char g_va_142CCC7B0; // 0x142CCC7B0
extern char g_va_1431A4FE4; // 0x1431A4FE4
extern char g_va_142CE8F00; // 0x142CE8F00
extern char g_va_1426F1288; // 0x1426F1288
extern char g_va_1431AE38E; // 0x1431AE38E
extern char g_va_143171680; // 0x143171680
extern char g_va_14317167C; // 0x14317167C
extern char g_va_143171640; // 0x143171640
extern char g_va_143171644; // 0x143171644
extern char g_va_143171638; // 0x143171638
extern char g_va_1425E7690; // 0x1425E7690
extern char g_va_1415F26E0; // 0x1415F26E0
extern char g_va_1431D19F0; // 0x1431D19F0
extern char g_va_1431D19F8; // 0x1431D19F8
extern char g_va_1431D1A00; // 0x1431D1A00
extern char g_va_1431D1A04; // 0x1431D1A04
extern char g_va_1431D1A10; // 0x1431D1A10
extern char g_va_142BBC1C0; // 0x142BBC1C0
extern char g_va_142F2F508; // 0x142F2F508
extern char g_va_142F2F288; // 0x142F2F288
extern char g_va_142F2EFC8; // 0x142F2EFC8
extern char g_va_14335F7E0; // 0x14335F7E0
extern char g_va_14335F9D0; // 0x14335F9D0
extern char g_va_14335FBC0; // 0x14335FBC0
extern char g_va_143171E70; // 0x143171E70
extern char g_va_1431A5C24; // 0x1431A5C24
extern char g_va_1431AFD58; // 0x1431AFD58
extern char g_va_143171868; // 0x143171868
extern char g_va_1431F1F40; // 0x1431F1F40
extern char g_va_1431B7000; // 0x1431B7000
extern char g_va_1431B71C8; // 0x1431B71C8
extern char g_va_1425D1460; // 0x1425D1460
extern char g_va_1431B6480; // 0x1431B6480
extern char g_va_142CD9700; // 0x142CD9700
extern char g_va_142BBF5F0; // 0x142BBF5F0
extern char g_va_141667520; // 0x141667520
extern char g_va_1431709D0; // 0x1431709D0
extern char g_va_142D1E720; // 0x142D1E720
extern char g_va_143170A52; // 0x143170A52
extern char g_va_142D24E4E; // 0x142D24E4E
extern char g_va_142D24E60; // 0x142D24E60
extern char g_va_1431EE4C8; // 0x1431EE4C8
extern char g_va_1431EE4D0; // 0x1431EE4D0
extern char g_va_142BC18A0; // 0x142BC18A0
extern char g_va_142BC18A4; // 0x142BC18A4
extern char g_va_142D16350; // 0x142D16350
extern char g_va_1428C4D40; // 0x1428C4D40
extern char g_va_1431F6960; // 0x1431F6960
extern char g_va_1431F6968; // 0x1431F6968
extern char g_va_1431F6970; // 0x1431F6970
extern char g_va_142C3ACE8; // 0x142C3ACE8
extern char g_va_142CD3BF0; // 0x142CD3BF0

void** sub_14201E030(void* ref); // 0x14201E030
void sub_141FE4BF0(); // 0x141FE4BF0
void sub_140371970(void* dst, const void* src); // 0x140371970
void sub_141F99100(void* dst, const void* src); // 0x141F99100
void sub_1418F36C0(void* dst, void* src); // 0x1418F36C0
void sub_1418F3780(void* dst, void* src); // 0x1418F3780
bool sub_1415436C0(); // 0x1415436C0
bool sub_141538530(u8 id); // 0x141538530
void* sub_141268AF0(); // 0x141268AF0
i32 sub_14026D870(void* mgr, u32 mask); // 0x14026D870
void* sub_1423759E0(); // 0x1423759E0
bool sub_142375980(void* obj, i32 a, i32 b); // 0x142375980
void* sub_1408638B0(void* table, u32 id, i32 z, void* outHandle); // 0x1408638B0
u16 sub_1417D3E20(void* rec); // 0x1417D3E20
void sub_14058FBF0(void* L, double val); // 0x14058FBF0
u8 sub_1415CF2B0(void* self); // 0x1415CF2B0
i32 sub_14178EB20(void* self); // 0x14178EB20
u8 sub_14177FCC0(void* self, i32 z); // 0x14177FCC0
bool sub_1403E20F0(u8 idx); // 0x1403E20F0
const char* sub_1403E20D0(u8 idx); // 0x1403E20D0
void sub_14058FC10(void* L, const char* str); // 0x14058FC10
void sub_1408EECB0(void* self); // 0x1408EECB0
void sub_141720C50(void* item); // 0x141720C50
void sub_142446D10(void* self, void* arg); // 0x142446D10
void sub_141717440(void* self); // 0x141717440
void sub_141319E10(void* shop, void* arg, i32 z); // 0x141319E10
void sub_141314F80(void* shop); // 0x141314F80
u32 sub_1411CE3D0(); // 0x1411CE3D0
void sub_14109B450(); // 0x14109B450
void sub_14109B440(); // 0x14109B440
i32 sub_14058F500(void* L, i32 idx); // 0x14058F500
double sub_1405909C0(void* L, i32 idx); // 0x1405909C0
void sub_141679FA0(i32 id); // 0x141679FA0
void sub_140591520(void* L, const char* fmt, ...); // 0x140591520
float sub_14020CB30(void* arg); // 0x14020CB30
void sub_1415F3C90(u8 flag, float a, float b, float c); // 0x1415F3C90
void sub_141776440(); // 0x141776440
u32 sub_1412CDC30(void* player); // 0x1412CDC30
void sub_14058FBD0(void* L); // 0x14058FBD0
i32 sub_14058F530(void* L, i32 idx); // 0x14058F530
const char* sub_140590920(void* L, i32 idx, void* outLen); // 0x140590920
void sub_1416068E0(const char* msg, i32 a, i32 b); // 0x1416068E0
bool sub_141919760(i32 flag); // 0x141919760
i32 sub_1415DD340(i32 z); // 0x1415DD340
void sub_141A378A0(void* self); // 0x141A378A0
bool sub_14167A460(); // 0x14167A460
void sub_1416A5B00(void* table, u32 id, void* args, void* cb, i32 one); // 0x1416A5B00
void sub_141042660(); // 0x141042660
u8 sub_14162BAA0(void* rec); // 0x14162BAA0
void sub_14020A260(void* ptr, u64 size); // 0x14020A260
const char* sub_140962A00(const char* key, i32 len, i32 a, i32 b); // 0x140962A00
void sub_140200320(void* dst, void* src, u64 len); // 0x140200320
i32 sub_141266020(void* player); // 0x141266020
i32 sub_1412384EC(void* player); // 0x1412384EC
void sub_14058F940(void* L, i32 val); // 0x14058F940
u32 sub_14097AA80(); // 0x14097AA80
void sub_1415326A0(u32 id, i32 z); // 0x1415326A0
void sub_1415F52F0(float delay, void* cb, i32 z); // 0x1415F52F0
void sub_1418D9ED0(void* ctx, u32 a, u32 b, u8 c, u8 d, u32 e); // 0x1418D9ED0
void sub_141848870(void* ctx, i32 one); // 0x141848870
void sub_14086A0F0(void* table, i32 z); // 0x14086A0F0
Guid16* sub_141268770(); // 0x141268770
i32 sub_140527D28(const char* str, char** end, i32 base); // 0x140527D28
void sub_14168E970(i32 val); // 0x14168E970
void sub_14166A9D0(); // 0x14166A9D0
void sub_14020EAA0(void* obj, const char* name); // 0x14020EAA0
void sub_14020E220(void* obj); // 0x14020E220
void sub_141721E90(void* self); // 0x141721E90
void sub_141721F10(void* self); // 0x141721F10
void sub_14168C3D0(void* map, void** outRec, void* key); // 0x14168C3D0
void sub_14071DDC0(void* obj); // 0x14071DDC0
void sub_1420030A0(void* vec, i32 newCap); // 0x1420030A0
void sub_1416149D0(char* out, i32 a, i32 b); // 0x1416149D0
void sub_1418524E0(); // 0x1418524E0
void sub_14175A4C0(); // 0x14175A4C0
void sub_1417CE6F0(); // 0x1417CE6F0
void sub_141679BF0(); // 0x141679BF0
void sub_1417C3210(u8 flag); // 0x1417C3210
void sub_1416729A0(); // 0x1416729A0
void sub_141774420(); // 0x141774420
void sub_1418A17B0(); // 0x1418A17B0
void sub_141879B10(); // 0x141879B10
void sub_1416B5CF0(); // 0x1416B5CF0
void sub_1417ED640(); // 0x1417ED640
void sub_141A2F470(); // 0x141A2F470
void* sub_1402BABB0(); // 0x1402BABB0
i32 sub_1411C4F10(void* mgr, u32 idx); // 0x1411C4F10
void sub_14116B4F0(void* ref, float* out); // 0x14116B4F0
void sub_14058FB00(void* L, i32 val); // 0x14058FB00
void sub_1418F8080(void* obj); // 0x1418F8080
void sub_1418F8600(void* obj); // 0x1418F8600
void sub_1411CDDF0(i32 z); // 0x1411CDDF0
void sub_1417826C0(void* slot); // 0x1417826C0
void sub_14161A680(u8 flag); // 0x14161A680
i32 sub_141A4DC50(void* a, void* b); // 0x141A4DC50
void sub_141A6ED80(); // 0x141A6ED80
void sub_141A6ED60(); // 0x141A6ED60
void sub_141A59E90(void** pCtx, u32 idx, void* out, i32 z); // 0x141A59E90
void* sub_14026E210(void* map, const void* key); // 0x14026E210
i32 sub_1405ABFE0(void* obj, i32 z); // 0x1405ABFE0
i32 sub_1405AAA30(void* obj, i32 a, i32 b, u8 one); // 0x1405AAA30
void sub_141C38530(void* cb); // 0x141C38530
void sub_140A57410(void* buf); // 0x140A57410
void sub_1402BCD10(void* buf); // 0x1402BCD10
void* sub_141933F30(); // 0x141933F30
void sub_141940120(void* mgr); // 0x141940120
bool sub_1408EFED0(void* mgr, float val, u8 one); // 0x1408EFED0
void sub_1408C1E90(void* mgr); // 0x1408C1E90
void sub_1408CA4F0(); // 0x1408CA4F0
void sub_141098370(); // 0x141098370
void sub_142524730(); // 0x142524730
bool sub_1415E4500(i32 z); // 0x1415E4500
void sub_140A991F0(void* buf); // 0x140A991F0
void sub_141717AF0(void* self); // 0x141717AF0
void sub_1408EB4B0(void* self); // 0x1408EB4B0
const char* sub_1409819D0(void* node, const char* key); // 0x1409819D0
i32 sub_140529284(const char* str); // 0x140529284
u8 sub_141429E40(void* rec, i32 one); // 0x141429E40
i32 sub_14159CF50(u8* body, float* pt); // 0x14159CF50
void* sub_14036CFC0(void* obj); // 0x14036CFC0
void sub_14020B190(void* ptr, const char* tag, i32 line, u32 flags); // 0x14020B190
bool sub_1401FEC20(void* rec); // 0x1401FEC20
}

// 0x141fef6a0 (80B) - sub_141FEF6A0
extern "C" void* sub_141FEF6A0(UiFrameLink* self) {
    if (self->state && self->state->active) {
        return self;
    }
    if (self->sub && self->sub->ref) {
        void** res = sub_14201E030(self->sub->ref);
        if (res) {
            return res[1];
        }
    }
    return self;
}

// 0x141fe64d0 (80B) - sub_141FE64D0
extern "C" void sub_141FE64D0() {
    auto* st = *reinterpret_cast<UiSslGlobal**>(&g_va_14329D1A8);
    auto* cur = st->curNode;
    if (st->prevNode == cur) {
        st->savedNode = cur;
        st->savedMode = 2;
    }
    if (cur->flags & 0x1000000U) {
        st->inHook = 1;
    }
    sub_141FE4BF0();
    st->inHook = 0;
}

// 0x141f9f310 (80B) - sub_141F9F310
extern "C" UiJsVarCopy* sub_141F9F310(const UiJsVarCopy* src, UiJsVarCopy* dst) {
    if (!dst) {
        return nullptr;
    }
    dst->vtable = &g_va_1425E4720;
    dst->owner = src->owner;
    dst->data = src->data;
    sub_140371970(dst->body, src->body);
    dst->vtable = &g_va_1428C32B0;
    return dst;
}

// 0x141f9f1a0 (80B) - sub_141F9F1A0
extern "C" UiJsVarCopy* sub_141F9F1A0(const UiJsVarCopy* src, UiJsVarCopy* dst) {
    if (!dst) {
        return nullptr;
    }
    dst->vtable = &g_va_1425E4720;
    dst->owner = src->owner;
    dst->data = src->data;
    sub_141F99100(dst->body, src->body);
    dst->vtable = &g_va_1428C3640;
    return dst;
}

// 0x141a149d0 (80B) - sub_141A149D0
extern "C" i32 sub_141A149D0(UiTooltipArr* self, i32 idx) {
    struct FlagsRec { u8 pad0[0xC]; u32 flags; };
    FlagsRec tmp{};
    using GetFn = FlagsRec* (*)(UiTooltipArr*, FlagsRec*);
    FlagsRec* r = reinterpret_cast<GetFn>(self->vtable[0])(self, &tmp);
    if ((r->flags >> 13) & 1U) {
        return 0;
    }
    auto* base = reinterpret_cast<const u8*>(self->items);
    return *reinterpret_cast<const i16*>(base + static_cast<i64>(idx) * 12 + 0x68);
}

// 0x1418f32b0 (80B) - sub_1418F32B0
extern "C" u8* sub_1418F32B0(u8* cur, u8* end, u8* dst) {
    for (; cur != end; cur += 0x50, dst += 0x50) {
        if (dst) {
            sub_1418F36C0(dst, cur);
        }
    }
    return dst;
}

// 0x1418f30b0 (80B) - sub_1418F30B0
extern "C" u8* sub_1418F30B0(u8* cur, u8* end, u8* dst) {
    for (; cur != end; cur += 0x50, dst += 0x50) {
        if (dst) {
            sub_1418F3780(dst, cur);
        }
    }
    return dst;
}

// 0x1418e9950 (80B) - sub_1418E9950
extern "C" void sub_1418E9950(UiToggleNode* self) {
    bool a = sub_1415436C0();
    bool b = sub_141538530(0x16);
    u8 flag = (b && (self->disabled || a)) ? 0 : 1;
    void** vt = *static_cast<void***>(self->target);
    using SetFn = void (*)(void*, u8);
    using ApplyFn = void (*)(void*);
    reinterpret_cast<SetFn>(vt[4])(self->target, flag);
    vt = *static_cast<void***>(self->target);
    reinterpret_cast<ApplyFn>(vt[5])(self->target);
}

// 0x1418d7c50 (80B) - sub_1418D7C50
extern "C" i32 sub_1418D7C50() {
    auto* player = static_cast<UiPlayerFlags*>(sub_141268AF0());
    if (sub_14026D870(&g_va_142B78DE0, 0x2000000U)) {
        return 1;
    }
    if (player && ((player->desc->flagsA >> 20) & 1U)) {
        return 1;
    }
    return 0;
}

// 0x1418d4820 (80B) - sub_1418D4820
extern "C" void sub_1418D4820(UiPanelReset* slots) {
    struct ResetTail { u32 zeroA; u64 zeroB; };
    auto* end = reinterpret_cast<ResetTail*>(slots + 3);
    end->zeroA = 0;
    end->zeroB = 0;
    for (i32 i = 0; i < 3; ++i) {
        if (slots[i].ptr) {
            auto* rec = static_cast<UiActiveRec*>(slots[i].ptr);
            rec->flags &= ~1U;
            u8* inner = static_cast<u8*>(slots[i].ptr) + 0x28;
            using Fn = void (*)(void*);
            reinterpret_cast<Fn>((*reinterpret_cast<void***>(inner))[0xB0 / 8])(inner);
        }
    }
}

// 0x141810c60 (80B) - sub_141810C60
extern "C" bool sub_141810C60(void* unused, u32* outVal) {
    (void)unused;
    if (!*reinterpret_cast<const u8*>(&g_va_1431C1522) ||
        !*reinterpret_cast<const u8*>(&g_va_1431C1521)) {
        return false;
    }
    if (!sub_142375980(sub_1423759E0(), 8, 0x800000)) {
        return false;
    }
    *outVal = *reinterpret_cast<const u8*>(&g_va_1431C1521);
    return true;
}

// 0x1417d3c30 (80B) - sub_1417D3C30
extern "C" i32 sub_1417D3C30(void* L) {
    void* handle = nullptr;
    void* rec = sub_1408638B0(&g_va_142CD9EC0, *reinterpret_cast<const u32*>(&g_va_1431B9504) + 1U, 0, &handle);
    u32 val = rec ? sub_1417D3E20(rec) : 0;
    sub_14058FBF0(L, static_cast<double>(static_cast<i32>(val)));
    return 1;
}

// 0x14178a220 (80B) - sub_14178A220
extern "C" bool sub_14178A220(u8* self) {
    if (sub_1415CF2B0(self + 8) != 1) {
        return false;
    }
    if (sub_14178EB20(self) != 6) {
        return false;
    }
    return (sub_14177FCC0(self + 8, 0) & 2) != 0;
}

// 0x1417287a0 (80B) - sub_1417287A0
extern "C" i32 sub_1417287A0(void* L) {
    i32 count = 0;
    for (u8 i = 0; i < 4; ++i) {
        if (sub_1403E20F0(i)) {
            sub_14058FC10(L, sub_1403E20D0(i));
            ++count;
        }
    }
    return count;
}

// 0x14171f480 (80B) - sub_14171F480
extern "C" void sub_14171F480(UiVectorIter* self) {
    sub_1408EECB0(self);
    for (u64 i = 0; i < self->count; ++i) {
        sub_141720C50(static_cast<u8*>(self->items[i]) + 0x28);
    }
}

// 0x141718060 (80B) - sub_141718060
extern "C" void sub_141718060(UiShopPanel* self, void* arg) {
    sub_142446D10(self, arg);
    sub_141717440(self);
    if (self->shop && arg) {
        sub_141319E10(self->shop, arg, 0);
        sub_141314F80(self->shop);
    }
}

// 0x1416d4450 (80B) - sub_1416D4450
extern "C" void sub_1416D4450(UiMsgHead* self) {
    u32 diff = sub_1411CE3D0() - self->payload[0];
    *reinterpret_cast<u32*>(&g_va_1431ADC90) = diff;
    u16 val = static_cast<u16>(self->payload[1]);
    if (val) {
        *reinterpret_cast<u32*>(&g_va_1431AD140) = val;
        *reinterpret_cast<u32*>(&g_va_1431AD144) = val;
        sub_14109B450();
        sub_14109B440();
    }
}

// 0x1416b4420 (80B) - sub_1416B4420
extern "C" UiGuidSlot* sub_1416B4420(UiGuidSlot** arr, const Guid16* guid) {
    for (u32 i = 0; i < 0x28; ++i) {
        UiGuidSlot* s = arr[i];
        if (s && s->guid.lo == guid->lo && s->guid.hi == guid->hi) {
            return s;
        }
    }
    return nullptr;
}

// 0x141679500 (80B) - sub_141679500
extern "C" i32 sub_141679500(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, "Usage: Trigger(\"tutorial\")");
        return 0;
    }
    u32 id = static_cast<u32>(static_cast<i32>(sub_1405909C0(L, 1)) - 1);
    if (id <= 0x32U) {
        sub_141679FA0(static_cast<i32>(id));
    }
    return 0;
}

// 0x1415f1040 (80B) - sub_1415F1040
extern "C" bool sub_1415F1040(void* unused1, void* unused2, void* arg) {
    (void)unused1; (void)unused2;
    float f = sub_14020CB30(arg);
    auto* a = *reinterpret_cast<UiFloatVal**>(&g_va_143170900);
    float v3 = a ? a->val : *reinterpret_cast<const float*>(&g_va_1425E4858);
    auto* b = *reinterpret_cast<UiChatFlags**>(&g_va_143171928);
    auto* c = *reinterpret_cast<UiFloatVal**>(&g_va_143171938);
    sub_1415F3C90(b->active ? 1 : 0, c->val, f, v3);
    return true;
}

// 0x1418e0690 (79B) - sub_1418E0690
extern "C" void* sub_1418E0690(void* self, void* fn, void* a, const u32* pB, const u32* pC, const u8* pD) {
    using CallFn = void (*)(void*, void*, u32, u32, u8);
    reinterpret_cast<CallFn>(fn)(a, self, *pB, *pC, *pD);
    return self;
}

// 0x141779820 (79B) - sub_141779820
extern "C" void sub_141779820() {
    *reinterpret_cast<u64*>(&g_va_142F2F7E0) = 0;
    *reinterpret_cast<u64*>(&g_va_142F2F6B0) = 0;
    *reinterpret_cast<u64*>(&g_va_142F2E958) = 0;
    *reinterpret_cast<u8*>(&g_va_1431B62E1) = 0;
    *reinterpret_cast<u8*>(&g_va_1431B62E0) = 0;
    sub_141776440();
    void** slot = reinterpret_cast<void**>(&g_va_1431B6300);
    if (*slot) {
        using DtorFn = void (*)(void*, i32);
        reinterpret_cast<DtorFn>((*static_cast<void***>(*slot))[0])(*slot, 1);
    }
    *slot = nullptr;
}

// 0x14163c3b0 (79B) - sub_14163C3B0
extern "C" i32 sub_14163C3B0(void* L) {
    void* player = sub_141268AF0();
    if (player) {
        u32 val = sub_1412CDC30(player);
        if (val) {
            sub_14058FBF0(L, static_cast<double>(val));
            return 1;
        }
    }
    sub_14058FBD0(L);
    return 1;
}

// 0x1415f5ba0 (79B) - sub_1415F5BA0
extern "C" i32 sub_1415F5BA0(void* L) {
    if (!sub_14058F530(L, 1)) {
        sub_140591520(L, "Usage: SendSystemMessage(\"message\")");
        return 0;
    }
    sub_1416068E0(sub_140590920(L, 1, nullptr), 0, 0);
    return 0;
}

// 0x1415bea20 (79B) - sub_1415BEA20
extern "C" i32 sub_1415BEA20(void* L) {
    double val = sub_141919760(1) ? static_cast<double>(sub_1415DD340(0)) : 0.0;
    sub_14058FBF0(L, val);
    return 1;
}

// 0x141a37380 (78B) - sub_141A37380
extern "C" void sub_141A37380(UiScriptNode* self) {
    for (auto* cur = self->head->next; cur != self->head; cur = cur->next) {
        if (cur->fn) {
            cur->fn(cur->id, cur->ctx);
        }
    }
    sub_141A378A0(self);
}

// 0x1416a80e0 (78B) - sub_1416A80E0
extern "C" void sub_1416A80E0(UiQuestMsg* self) {
    if (sub_14167A460()) {
        void* arg = &g_va_1427FDBE0;
        sub_1416A5B00(&g_va_142CCC7B0, self->payload[0], &arg, &g_va_1416A2440, 1);
    }
    sub_141042660();
}

// 0x14162e800 (78B) - sub_14162E800
extern "C" bool sub_14162E800() {
    i32 id = *reinterpret_cast<const i32*>(&g_va_1431A4FE4);
    if (id <= 0) {
        return false;
    }
    void* handle = nullptr;
    auto* rec = static_cast<u8*>(sub_1408638B0(&g_va_142CE8F00, static_cast<u32>(id), 0, &handle));
    if (!rec) {
        return false;
    }
    return sub_14162BAA0(rec + 4) == 5;
}

// 0x141fc19f0 (77B) - sub_141FC19F0
extern "C" UiDtorHolder* sub_141FC19F0(UiDtorHolder* self, i32 flags) {
    if (self->child) {
        using DtorFn = void (*)(void*, i32);
        reinterpret_cast<DtorFn>((*static_cast<void***>(self->child))[0])(self->child, 1);
    }
    self->vtable = &g_va_1426F1288;
    if (flags & 1) {
        sub_14020A260(self, 0x18);
    }
    return self;
}

// 0x1416fcf30 (77B) - sub_1416FCF30
extern "C" void sub_1416FCF30(UiMsgByte* self) {
    u8* flag = reinterpret_cast<u8*>(&g_va_1431AE38E);
    if (self->flag && !*flag) {
        sub_1416068E0(sub_140962A00("LEGACY_LOOT_RULES_IN_EFFECT", -1, 0, 0), 0, 0);
    }
    *flag = self->flag;
}

// 0x1418de2d0 (76B) - sub_1418DE2D0
extern "C" void sub_1418DE2D0(void* unused, u8* dst, u32 val, const u8* src) {
    (void)unused;
    struct DstRec { u8 pad0[0x28]; u32 val; u8 tag; u8 pad2D[3]; u64 extA; u64 extB; };
    struct SrcRec { void* ptr; u64 len; u8 pad10[0x68]; u8 tag; u8 pad79[7]; u64 extA; u64 extB; };
    auto* d = reinterpret_cast<DstRec*>(dst);
    const auto* s = reinterpret_cast<const SrcRec*>(src);
    d->val = val;
    d->tag = s->tag;
    sub_140200320(dst, s->ptr, s->len);
    d->extA = s->extA;
    d->extB = s->extB;
}

// 0x1415bffc0 (76B) - sub_1415BFFC0
extern "C" i32 sub_1415BFFC0(void* L) {
    void* player = sub_141268AF0();
    sub_14058F940(L, (player && sub_141266020(player)) ? 1 : 0);
    return 1;
}

// 0x1415bff70 (76B) - sub_1415BFF70
extern "C" i32 sub_1415BFF70(void* L) {
    void* player = sub_141268AF0();
    sub_14058F940(L, (player && sub_1412384EC(player)) ? 1 : 0);
    return 1;
}

// 0x1415bcdb0 (76B) - sub_1415BCDB0
extern "C" i32 sub_1415BCDB0(void* L) {
    u32 endTime = *reinterpret_cast<const u32*>(&g_va_143171680);
    i32 rem = 0;
    if (endTime) {
        rem = static_cast<i32>(endTime - sub_14097AA80());
        if (rem < 0) rem = 0;
    }
    u32 secs = static_cast<u32>((static_cast<u64>(static_cast<u32>(rem)) * 0x10624DD3ULL) >> 38);
    sub_14058FBF0(L, static_cast<double>(secs));
    return 1;
}

// 0x1415bcd60 (76B) - sub_1415BCD60
extern "C" i32 sub_1415BCD60(void* L) {
    u32 endTime = *reinterpret_cast<const u32*>(&g_va_14317167C);
    i32 rem = 0;
    if (endTime) {
        rem = static_cast<i32>(endTime - sub_14097AA80());
        if (rem < 0) rem = 0;
    }
    u32 secs = static_cast<u32>((static_cast<u64>(static_cast<u32>(rem)) * 0x10624DD3ULL) >> 38);
    sub_14058FBF0(L, static_cast<double>(secs));
    return 1;
}

// 0x1415bd140 (75B) - sub_1415BD140
extern "C" i32 sub_1415BD140() {
    auto* pending = reinterpret_cast<i32*>(&g_va_143171644);
    if (!*reinterpret_cast<const i32*>(&g_va_143171640) && !*pending) {
        sub_1415326A0(*reinterpret_cast<const u32*>(&g_va_143171638), 0);
        sub_1415F52F0(*reinterpret_cast<const float*>(&g_va_1425E7690), &g_va_1415F26E0, 0);
        *pending = 1;
    }
    return 0;
}

// 0x141f8ef00 (74B) - sub_141F8EF00
extern "C" void sub_141F8EF00(UiBrowserProxy* self, void* a, void* b, u32 c) {
    using GetFn = void* (*)(void*);
    void* obj = reinterpret_cast<GetFn>((*static_cast<void***>(self->inner))[0x110 / 8])(self->inner);
    using CallFn = void (*)(void*, void*, void*, u32);
    reinterpret_cast<CallFn>((*static_cast<void***>(obj))[0x38 / 8])(obj, a, b, c);
}

// 0x141870d90 (74B) - sub_141870D90
extern "C" void sub_141870D90(UiLayoutRec* self, void* ctx) {
    using GetFn = u8 (*)(UiLayoutRec*);
    u8 e = reinterpret_cast<GetFn>((*reinterpret_cast<void***>(self))[5])(self);
    sub_1418D9ED0(ctx, self->paramA, self->paramB, self->paramC, e, self->paramD);
}

// 0x141848660 (74B) - sub_141848660
extern "C" i32 sub_141848660() {
    if ((*reinterpret_cast<const u64*>(&g_va_1431D19F8) >> 58) &&
        !*reinterpret_cast<const u8*>(&g_va_1431D1A00)) {
        auto* idx = reinterpret_cast<u32*>(&g_va_1431D1A04);
        if (*idx + 1U < *reinterpret_cast<const u32*>(&g_va_1431D1A10)) {
            ++(*idx);
            sub_141848870(&g_va_1431D19F0, 1);
        }
    }
    return 0;
}

// 0x141f91240 (72B) - sub_141F91240
extern "C" void sub_141F91240(UiBrowserProxy* self, u32 a, u32 b, u32 c) {
    using GetFn = void* (*)(void*);
    void* obj = reinterpret_cast<GetFn>((*static_cast<void***>(self->inner))[0x110 / 8])(self->inner);
    using CallFn = void (*)(void*, u32, u32, u32);
    reinterpret_cast<CallFn>((*static_cast<void***>(obj))[1])(obj, a, b, c);
}

// 0x1415f0f40 (72B) - sub_1415F0F40
extern "C" bool sub_1415F0F40(void* unused1, void* unused2, const char* str) {
    (void)unused1; (void)unused2;
    i32 base = (str && str[0] == '0' && (str[1] == 'x' || str[1] == 'X')) ? 16 : 10;
    i32 val = sub_140527D28(str, nullptr, base);
    sub_14168E970(val < 0 ? 0 : val);
    return true;
}

// 0x1415d55c0 (72B) - sub_1415D55C0
extern "C" bool sub_1415D55C0(void* unused1, void* unused2, const char* str) {
    (void)unused1; (void)unused2;
    i32 base = (str && str[0] == '0' && (str[1] == 'x' || str[1] == 'X')) ? 16 : 10;
    *reinterpret_cast<u8*>(&g_va_1431A5C24) = sub_140527D28(str, nullptr, base) != 0 ? 1 : 0;
    sub_14166A9D0();
    return true;
}

// 0x141743360 (71B) - sub_141743360
extern "C" void sub_141743360(UiTradeOrder* self) {
    void* obj = *reinterpret_cast<void**>(&g_va_1431AFD58);
    if (obj) {
        sub_14020EAA0(obj, "OnPurchaseCanceledBeforeSubmit");
        sub_14020E220(*reinterpret_cast<void**>(&g_va_1431AFD58));
    }
    if (self->owner[0x1CC] & 1) {
        self->owner[0xBB8] = 1;
    }
}

// 0x141720ef0 (71B) - sub_141720EF0
extern "C" void sub_141720EF0(UiTooltipCfg* self, u32 a, u32 b, float c, u32 d) {
    self->dC = d;
    self->fVal = c;
    self->dA = a;
    self->dB = b;
    if (self->handle) {
        sub_141721E90(self);
        sub_141721F10(self);
    }
}

// 0x141683f40 (71B) - sub_141683F40
extern "C" bool sub_141683F40(u8* self, void* key, void* out) {
    void* rec = nullptr;
    sub_14168C3D0(self + 0x158, &rec, key);
    if (!rec) {
        return false;
    }
    auto* entry = static_cast<UiMapEntry*>(rec);
    sub_140200320(out, entry->strData, entry->strLen);
    return true;
}

// 0x14164b000 (71B) - sub_14164B000
extern "C" void sub_14164B000(UiSlotCb* self, const u32* pA, void** pRef, const u32* pC) {
    void* ref = *pRef;
    if (ref) {
        sub_14071DDC0(ref);
    }
    self->fn(*pA, &ref, *pC);
}

// 0x1420035a0 (70B) - sub_1420035A0
extern "C" void sub_1420035A0(UiGrowVec* self, i32 newLen) {
    if (newLen > self->cap) {
        i32 grow = self->cap ? (self->cap + self->cap / 2) : 8;
        sub_1420030A0(self, grow > newLen ? grow : newLen);
    }
    self->count = newLen;
}

// 0x141908e60 (70B) - sub_141908E60
extern "C" i32 sub_141908E60(void* L) {
    auto* cfg = *reinterpret_cast<UiChatFlags**>(&g_va_143171868);
    if (!cfg || cfg->active) {
        sub_1416149D0(&g_va_1431F1F40, 0, 0);
    }
    sub_14058FC10(L, &g_va_1431F1F40);
    return 1;
}

// 0x141848610 (70B) - sub_141848610
extern "C" i32 sub_141848610() {
    if ((*reinterpret_cast<const u64*>(&g_va_1431D19F8) >> 58) &&
        !*reinterpret_cast<const u8*>(&g_va_1431D1A00)) {
        auto* idx = reinterpret_cast<u32*>(&g_va_1431D1A04);
        if (*idx) {
            --(*idx);
            sub_141848870(&g_va_1431D19F0, 1);
        }
    }
    return 0;
}

// 0x14178a4c0 (70B) - sub_14178A4C0
extern "C" bool sub_14178A4C0(u8* self) {
    auto* player = static_cast<UiPlayerFlags*>(sub_141268AF0());
    if (player && ((player->desc->flagsB >> 9) & 1U)) {
        return false;
    }
    return ((sub_14177FCC0(self + 8, 0) >> 10) & 1U) != 0;
}

// 0x1415e6090 (70B) - sub_1415E6090
extern "C" void sub_1415E6090() {
    sub_1418524E0();
    sub_14175A4C0();
    sub_1417CE6F0();
    sub_141679BF0();
    sub_1417C3210(1);
    sub_1416729A0();
    sub_141774420();
    sub_1418A17B0();
    sub_141879B10();
    sub_1416B5CF0();
    sub_1417ED640();
    sub_141A2F470();
}

// 0x1415bd000 (70B) - sub_1415BD000
extern "C" i32 sub_1415BD000(void* L) {
    for (u32 i = 0; i < 2; ++i) {
        sub_14058FBF0(L, static_cast<double>(sub_1411C4F10(sub_1402BABB0(), i)));
    }
    return 2;
}

// 0x141a52cd0 (69B) - sub_141A52CD0
extern "C" void sub_141A52CD0(UiModelPos* self) {
    if (!self || !self->model) {
        return;
    }
    sub_14116B4F0(self->model, self->pos);
    if (self->flags & 0x80000U) {
        self->flags |= 0x80000000U;
    }
}

// 0x1417c5150 (69B) - sub_1417C5150
extern "C" i32 sub_1417C5150(void* L) {
    u32 total = *reinterpret_cast<const u32*>(&g_va_1431B7000);
    i32 count = 0;
    const u8* base = reinterpret_cast<const u8*>(&g_va_1431B71C8);
    for (u32 i = 0; i < total; ++i) {
        if (static_cast<i8>(base[i * 12]) < 0) {
            ++count;
        }
    }
    sub_14058FB00(L, count);
    return 1;
}

// 0x1418f8800 (68B) - sub_1418F8800
extern "C" void sub_1418F8800(const UiRefSlot* self) {
    using CheckFn = i32 (*)(i32);
    if ((*reinterpret_cast<const CheckFn*>(&g_va_1425D1460))(0) < 0) {
        return;
    }
    auto* flag = static_cast<u8*>(self->inner);
    while (!*flag) {
        sub_1418F8080(flag);
        sub_1418F8600(flag);
        sub_1411CDDF0(0);
    }
}

// 0x1418f85b0 (68B) - sub_1418F85B0
extern "C" void sub_1418F85B0(u8* flag) {
    using CheckFn = i32 (*)(i32);
    if ((*reinterpret_cast<const CheckFn*>(&g_va_1425D1460))(0) < 0) {
        return;
    }
    while (!*flag) {
        sub_1418F8080(flag);
        sub_1418F8600(flag);
        sub_1411CDDF0(0);
    }
}

// 0x141782cd0 (68B) - sub_141782CD0
extern "C" void sub_141782CD0(i32 idx) {
    struct SlotEntry { u8 pad0[3]; u8 dirty; u8 pad4[4]; u8 body[0x18]; u32 count; u32 pad24; };
    auto* arr = reinterpret_cast<SlotEntry*>(&g_va_1431B6480);
    sub_1417826C0(arr[idx].body);
    arr[idx].dirty = 1;
    arr[idx].count = 0;
}

// 0x1416083a0 (68B) - sub_1416083A0
extern "C" bool sub_1416083A0(void* unused1, void* unused2, const char* str) {
    (void)unused1; (void)unused2;
    i32 base = (str && str[0] == '0' && (str[1] == 'x' || str[1] == 'X')) ? 16 : 10;
    sub_14161A680(sub_140527D28(str, nullptr, base) != 0 ? 1 : 0);
    return true;
}

// 0x141a5e1b0 (67B) - sub_141A5E1B0
extern "C" bool sub_141A5E1B0(void* a, void* b, void* c, void* d) {
    i32 res = sub_141A4DC50(a, b);
    if ((d != nullptr) == (res == 1)) {
        sub_14020CB30(c);
        sub_141A6ED80();
    }
    return true;
}

// 0x141a5e160 (67B) - sub_141A5E160
extern "C" bool sub_141A5E160(void* a, void* b, void* c, void* d) {
    i32 res = sub_141A4DC50(a, b);
    if ((d != nullptr) == (res == 1)) {
        sub_14020CB30(c);
        sub_141A6ED60();
    }
    return true;
}

// 0x141a59950 (67B) - sub_141A59950
extern "C" void sub_141A59950(void* unused, u32 idx, void* unused2, void* unused3, void* out) {
    (void)unused; (void)unused2; (void)unused3;
    void* handle = nullptr;
    void** rec = static_cast<void**>(sub_1408638B0(&g_va_142CD9700, idx, 0, &handle));
    if (rec) {
        void* ctx = rec[0];
        sub_141A59E90(&ctx, idx, out, 0);
    }
}

// 0x14194fac0 (67B) - sub_14194FAC0
extern "C" void* sub_14194FAC0(const void* keyA, const void* keyB) {
    struct ValNode { u8 pad0[0x38]; void* val; };
    u8* node = static_cast<u8*>(sub_14026E210(&g_va_142BBF5F0, keyA));
    if (!node) {
        return nullptr;
    }
    auto* sub = static_cast<ValNode*>(sub_14026E210(node + 0x160, keyB));
    return sub ? sub->val : nullptr;
}

// 0x1418c7ec0 (67B) - sub_1418C7EC0
extern "C" void sub_1418C7EC0(void* unused, void** pObj, i32* pErr) {
    (void)unused;
    if (*pErr) {
        return;
    }
    i32 err = sub_1405ABFE0(*pObj, 0);
    *pErr = err;
    if (!err) {
        *pErr = sub_1405AAA30(*pObj, 0, 0, 1);
    }
}

// 0x1416697c0 (67B) - sub_1416697C0
extern "C" void sub_1416697C0() {
    sub_141C38530(&g_va_141667520);
    struct Msg { u8 head[0x20]; u32 val; u8 flag; u8 pad[3]; } msg{};
    sub_140A57410(msg.head);
    msg.val = 0;
    msg.flag = 0;
    sub_1402BCD10(msg.head);
    sub_141940120(sub_141933F30());
}

// 0x1415eecb0 (67B) - sub_1415EECB0
extern "C" void sub_1415EECB0(float val) {
    void* mgr = *reinterpret_cast<void**>(&g_va_1431709D0);
    if (!mgr) {
        return;
    }
    if (sub_1408EFED0(mgr, val, 1)) {
        sub_1408C1E90(*reinterpret_cast<void**>(&g_va_142D1E720));
    }
    sub_1408CA4F0();
    sub_141098370();
    sub_142524730();
}

// 0x14167a460 (66B) - sub_14167A460
extern "C" bool sub_14167A460() {
    if (*reinterpret_cast<const u8*>(&g_va_143170A52)) {
        return true;
    }
    if (*reinterpret_cast<const u8*>(&g_va_142D24E4E) &&
        !*reinterpret_cast<const u8*>(&g_va_142D24E60)) {
        return false;
    }
    return sub_1415E4500(0);
}

// 0x141881fd0 (65B) - sub_141881FD0
extern "C" i32 sub_141881FD0() {
    if (*reinterpret_cast<const u64*>(&g_va_1431EE4D0) >> 58) {
        struct Msg { u8 head[0x20]; Guid16 guid; u16 code; u8 pad[6]; } msg{};
        sub_140A991F0(msg.head);
        msg.guid = *reinterpret_cast<const Guid16*>(&g_va_1431EE4C8);
        msg.code = 0x100;
        sub_1402BCD10(msg.head);
    }
    return 0;
}

// 0x141881f30 (65B) - sub_141881F30
extern "C" i32 sub_141881F30() {
    if (*reinterpret_cast<const u64*>(&g_va_1431EE4D0) >> 58) {
        struct Msg { u8 head[0x20]; Guid16 guid; u16 code; u8 pad[6]; } msg{};
        sub_140A991F0(msg.head);
        msg.guid = *reinterpret_cast<const Guid16*>(&g_va_1431EE4C8);
        msg.code = 1;
        sub_1402BCD10(msg.head);
    }
    return 0;
}

// 0x141717d90 (65B) - sub_141717D90
extern "C" void sub_141717D90(u8* self) {
    u8* base = self - 0x28;
    sub_141717AF0(base);
    if (!self[0x520]) {
        using Fn = void (*)(void*, i32);
        reinterpret_cast<Fn>((*reinterpret_cast<void***>(base))[0x218 / 8])(base, 0);
    }
    sub_1408EB4B0(self);
}

// 0x141a51730 (64B) - sub_141A51730
extern "C" bool sub_141A51730(void* unused1, void* unused2, const char* str) {
    (void)unused1; (void)unused2;
    i32 base = (str && str[0] == '0' && (str[1] == 'x' || str[1] == 'X')) ? 16 : 10;
    *reinterpret_cast<i32*>(&g_va_142BC18A4) = sub_140527D28(str, nullptr, base);
    return true;
}

// 0x141a4e6d0 (64B) - sub_141A4E6D0
extern "C" bool sub_141A4E6D0(void* unused1, void* unused2, const char* str) {
    (void)unused1; (void)unused2;
    i32 base = (str && str[0] == '0' && (str[1] == 'x' || str[1] == 'X')) ? 16 : 10;
    *reinterpret_cast<i32*>(&g_va_142BC18A0) = sub_140527D28(str, nullptr, base);
    return true;
}

// 0x14194fb40 (64B) - sub_14194FB40
extern "C" void* sub_14194FB40(const void* key) {
    struct ValNode { u8 pad0[0x38]; void* val; };
    u8* node = static_cast<u8*>(sub_14026E210(&g_va_142BBF5F0, key));
    if (!node) {
        return nullptr;
    }
    auto* sub = static_cast<ValNode*>(sub_14026E210(node + 0x160, "Notes"));
    return sub ? sub->val : nullptr;
}

// 0x14171c7a0 (64B) - sub_14171C7A0
extern "C" i32 sub_14171C7A0(const UiJsonNode* self, void* doc) {
    if (self->kind != 2 || !self->body || !doc) {
        return 0;
    }
    const char* s = sub_1409819D0(doc, "id");
    return s ? sub_140529284(s) : 0;
}

// 0x14171c760 (64B) - sub_14171C760
extern "C" i32 sub_14171C760(const UiJsonNode* self, void* doc) {
    if (self->kind != 2 || !self->body || !doc) {
        return 0;
    }
    const char* s = sub_1409819D0(doc, "rowNum");
    return s ? sub_140529284(s) : 0;
}

// 0x141a52b60 (63B) - sub_141A52B60
extern "C" bool sub_141A52B60(u32 id) {
    void* handle = nullptr;
    u8* rec = static_cast<u8*>(sub_1408638B0(&g_va_142D16350, id, 0, &handle));
    return rec && (sub_141429E40(rec + 0x18, 1) & 1);
}

// 0x141fc1f00 (62B) - sub_141FC1F00
extern "C" void** sub_141FC1F00(void** out, void* unused, void** pLogger) {
    (void)unused;
    void* logger = *pLogger;
    if (logger) {
        using LogFn = void (*)(void*, i32, const char*, i32, void*);
        reinterpret_cast<LogFn>((*static_cast<void***>(logger))[1])(
            logger, 4, &g_va_1428C4D40, 0, nullptr);
    }
    *out = nullptr;
    return out;
}

// 0x141a4d690 (62B) - sub_141A4D690
extern "C" bool sub_141A4D690(UiPosHost* self, const float* pPt, float w) {
    float pt[4]{ pPt[0], pPt[1], pPt[2], w };
    return sub_14159CF50(self->body, pt) == 0;
}

// 0x141a46ef0 (62B) - sub_141A46EF0
extern "C" void sub_141A46EF0(UiCallbackChain* self, void* arg) {
    void* r = sub_14036CFC0(arg);
    u8 fallback[0x10]{};
    self->fn(self->owner, arg, r ? r : fallback);
}

// 0x141a46eb0 (62B) - sub_141A46EB0
extern "C" void sub_141A46EB0(UiCallbackChain* self, void* arg) {
    void* r = sub_14036CFC0(arg);
    u8 fallback[0x20]{};
    self->fn(self->owner, arg, r ? r : fallback);
}

// 0x141a46e60 (62B) - sub_141A46E60
extern "C" void sub_141A46E60(UiCallbackChain* self, void* arg) {
    void* r = sub_14036CFC0(arg);
    u64 fallback = 0;
    self->fn(self->owner, arg, r ? r : &fallback);
}

// 0x1418e13e0 (62B) - sub_1418E13E0
extern "C" void sub_1418E13E0(UiCvarNode* self, void* arg) {
    u64 raw = self->slotRaw;
    void* target = (raw & 1) ? reinterpret_cast<void*>(raw & ~1ULL) : &self->slotRaw;
    i32 code = 0xD;
    i32 zero = 0;
    using CbFn = void (*)(void*, const i32*, const i32*);
    reinterpret_cast<CbFn>((*static_cast<void***>(target))[1])(target, &code, &zero);
    (void)arg;
}

// 0x14194ab60 (61B) - sub_14194AB60
extern "C" void sub_14194AB60() {
    void** ptr = reinterpret_cast<void**>(&g_va_1431F6968);
    if (*ptr) {
        sub_14020B190(*ptr, &g_va_142C3ACE8, -2, 0);
    }
    *reinterpret_cast<u32*>(&g_va_1431F6970) = 0;
    *reinterpret_cast<u32*>(&g_va_1431F6960) = 0;
    *ptr = nullptr;
}

// 0x141804170 (61B) - sub_141804170
extern "C" bool sub_141804170(const UiQuestNode* self) {
    void* handle = nullptr;
    void* rec = sub_1408638B0(&g_va_142CD3BF0, self->questId, 0, &handle);
    return rec && sub_1401FEC20(rec);
}
