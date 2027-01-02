#include "wow/ui.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

// Tier 4 (ui): widget state, channel, inventory, DB2 query, and cleanup helpers.

namespace wow {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using f32 = float;
using f64 = double;

namespace {

template <typename T>
inline T& va_ref(char& sym) { return *reinterpret_cast<T*>(&sym); }

template <typename T>
inline T* va_ptr(char& sym) { return reinterpret_cast<T*>(&sym); }

struct Guid128 {
    u64 lo;
    u64 hi;
};

struct OptU32 {
    u32 val;
    u8 has;
};

struct Opt24 {
    u64 a;
    u64 b;
    u64 c;
    u8 has;
};

struct UiAnimWidget {
    u8 pad00[0x380];
    void** child380;
    u8 pad388[0x158];
    Guid128 target;
};

struct UiToggleOwner {
    u8 pad00[0x190];
    u32 flags190;
};

struct UiTimedEntry {
    u8 pad00[0x08];
    u32 type;
    u32 disabled;
    u8 pad10[0xE0];
    i32 duration;
    u8 padF4[0x04];
};

struct UiChannelObj {
    u8 pad00[0x500];
    u32 flags500;
    u8 flag504;
};

struct UiFrameFlags {
    u8 pad00[0x58];
    f32 val58;
    i32 val5C;
};

struct UiObjWithDtor {
    u8 pad00[0x08];
    void* buf08;
    u8 pad10[0x08];
    i64 cap18;
    u8 pad20[0x10];
    void* buf30;
    u8 pad38[0x08];
    i64 cap40;
    u8 pad48[0x10];
    u8 inner58[0x4E0];
    u8 tail538;
};

struct UiCursorBuf {
    u8* data;
    u64 pos;
    u64 cap;
};

struct UiLockWrap {
    u8 pad00[0x08];
    u8* target;
};

struct UiLockTarget {
    u8 pad00[0x574];
    u32 flag574;
};

struct UiItemInfo {
    u8 pad00[0x10];
    u64 id10;
    u8 pad18[0x170];
    const u8* proto188;
    u8 pad190[0x742];
    u16 word8D2;
};

struct UiSocketOwner {
    u8 pad00[0x920];
    const u8* info920;
};

struct UiPtrArray {
    void** items;
    u64 count;
};

struct UiClassEntry {
    u8 pad00[0x2F8];
    u32 flags2F8;
};

struct UiSlotEntry {
    u32 id;
    u8 pad04[0x90];
};

struct UiPair38 {
    u8 pad00[0x38];
    void* obj38;
};

struct UiRayQuery {
    u8 pad00[0x10];
    void* slots[2];
    u32 activeIdx;
};

struct UiRayHit {
    u8 pad00[0x08];
    f32 limit;
};

struct UiOptStrCtx {
    u8 pad00[0x08];
    void* owner;
    u8 a10[0x28];
    u8 b38[0x28];
    u8 flag60;
};

struct UiOptIntCtx {
    u8 pad00[0x08];
    void* owner;
    u8 a10[0x28];
    u8 b38[0x28];
    u32 param60;
};

struct UiStrBuf {
    void* ptr;
    u64 len;
    u64 cap;
};

} // namespace

struct TooltipState;
struct UiGuid128;

extern "C" {

extern char g_va_1431ee408; // 0x1431ee408
extern char g_va_1431ee418; // 0x1431ee418
extern char g_va_1431ee420; // 0x1431ee420
extern char g_va_1431c0ce8; // 0x1431c0ce8
extern char g_va_1431c0cf8; // 0x1431c0cf8
extern char g_va_1431a6898; // 0x1431a6898
extern char g_va_1431a68a0; // 0x1431a68a0
extern char g_va_1431a6b34; // 0x1431a6b34
extern char g_va_142d16350; // 0x142d16350
extern char g_va_1431709d0; // 0x1431709d0
extern char g_va_142bada04; // 0x142bada04
extern char g_va_1415e87e0; // 0x1415e87e0
extern char g_va_1415f2910; // 0x1415f2910
extern char g_va_143171da8; // 0x143171da8
extern char g_va_143171928; // 0x143171928
extern char g_va_143171938; // 0x143171938
extern char g_va_143170908; // 0x143170908
extern char g_va_143170900; // 0x143170900
extern char g_va_142be49a0; // 0x142be49a0
extern char g_va_1425e1a15; // 0x1425e1a15
extern char g_va_1431fa720; // 0x1431fa720
extern char g_va_1431fa4b0; // 0x1431fa4b0
extern char g_va_1431f0a50; // 0x1431f0a50
extern char g_va_1431f0a5b; // 0x1431f0a5b
extern char g_va_142cf5070; // 0x142cf5070
extern char g_va_143245310; // 0x143245310
extern char g_va_1431ee520; // 0x1431ee520
extern char g_va_142ce4370; // 0x142ce4370
extern char g_va_1418560c0; // 0x1418560c0
extern char g_va_142b8de90; // 0x142b8de90
extern char g_va_1431adf68; // 0x1431adf68
extern char g_va_1428064f0; // 0x1428064f0
extern char g_va_1431b6378; // 0x1431b6378
extern char g_va_142cf1a30; // 0x142cf1a30
extern char g_va_14317161c; // 0x14317161c
extern char g_va_142d16540; // 0x142d16540
extern char g_va_1425e95a8; // 0x1425e95a8
extern char g_va_142c3b960; // 0x142c3b960
extern char g_va_142c3b8d0; // 0x142c3b8d0
extern char g_va_142c37d70; // 0x142c37d70
extern char g_va_142c37cc8; // 0x142c37cc8
extern char g_va_1431efb20; // 0x1431efb20
extern char g_va_1431c15f0; // 0x1431c15f0
extern char g_va_1431b9508; // 0x1431b9508
extern char g_va_1431b9500; // 0x1431b9500
extern char g_va_1431b9510; // 0x1431b9510

extern void sub_14244CD70(void* obj, f32 zero, f32 val); // 0x14244cd70
extern void* sub_1418E5610(void* self, void* key, OptU32* opt); // 0x1418e5610
extern i64 sub_1411C9D60(const char* path, u32 access, u32 share, u32 disp, u32 flags); // 0x1411c9d60
extern void sub_1411CD420(void* timeBuf); // 0x1411cd420
extern void sub_1411CD880(void* timeBuf, void* outFt); // 0x1411cd880
extern void sub_1411CB770(i64 handle, void* a, void* b, void* c); // 0x1411cb770
extern void sub_1411C9B40(i64 handle); // 0x1411c9b40
extern void sub_1415D7CE0(const void*, uint32_t); // 0x1415d7ce0
extern void sub_14109A2B0(void); // 0x14109a2b0
extern void sub_14109B3A0(void); // 0x14109b3a0
extern void sub_14187D280(void); // 0x14187d280
extern void* sub_141BB2730(void); // 0x141bb2730
extern u8 sub_141BD8C00(void* mgr, void* a, void* b, u32 mode); // 0x141bd8c00
extern void sub_1415D8E00(uint32_t errorCode); // 0x1415d8e00
extern void sub_1401FE520(const void* guid); // 0x1401fe520
extern void sub_1415F3A40(void); // 0x1415f3a40
extern void sub_1415EF8B0(void); // 0x1415ef8b0
extern int64_t sub_1402B8BB0(); // 0x1402b8bb0
extern int32_t sub_141650F10(void* L, uint32_t* outItemId, uint32_t arg2, uint32_t arg3, uint32_t flag); // 0x141650f10
extern uint32_t sub_141651850(uint32_t id, uint8_t flag); // 0x141651850
extern void sub_140965A60(void* ctx, uint32_t result); // 0x140965a60
extern i32 sub_1413E88D0(void); // 0x1413e88d0
extern void* sub_141268AF0(void); // 0x141268af0
extern bool sub_14124973C(void*); // 0x14124973c
extern uint32_t sub_141483EB0(); // 0x141483eb0
extern uint8_t* sub_1408638B0(void*, int32_t, uint32_t, void*); // 0x1408638b0
extern u8 sub_1402C1300(void* field); // 0x1402c1300
extern void sub_1408F0890(TooltipState*); // 0x1408f0890
extern void sub_1408EB460(void* obj); // 0x1408eb460
extern void* sub_141483EA0(void); // 0x141483ea0
extern void sub_1414807B0(void (*cb)(), const UiGuid128*); // 0x1414807b0
extern void sub_1415F3D90(u32 flag); // 0x1415f3d90
extern void sub_1415F3C90(uint8_t flag, float a, float b, float c); // 0x1415f3c90
extern void sub_141042270(void); // 0x141042270
extern void* sub_141FBE0A0(void* map, UiStrBuf* outStr, void* a, u8 flag, void* b); // 0x141fbe0a0
extern void* sub_141FBE7B0(void* map, UiStrBuf* outStr, void* a, void* b, u32 param); // 0x141fbe7b0
extern void sub_141FA4460(void* owner, void* res); // 0x141fa4460
extern void sub_14020B190(void*, const char*, int32_t, uint32_t); // 0x14020b190
extern const char* sub_140590920(void*, int32_t, uint64_t*); // 0x140590920
extern const char** sub_141A3DA60(void* table, const char* key, u8 tag); // 0x141a3da60
extern void sub_14058FB50(void* L, const char* str, u64 len); // 0x14058fb50
extern UiStrBuf* sub_141A3DBE0(void* table, void* key, u8 tag, void* outTmp); // 0x141a3dbe0
extern bool sub_1401FEC20(); // 0x1401fec20
extern u8 sub_141947CB0(void* obj); // 0x141947cb0
extern void sub_1419492D0(void* obj, u32 id, u8 flag); // 0x1419492d0
extern int32_t sub_141650AB0(void*, int32_t*, uint8_t*, uint32_t, uint32_t, uint8_t*); // 0x141650ab0
extern u32 sub_1416558E0(u32 id, u8 flag); // 0x1416558e0
extern void w91b_lua_pushbool_14058f940(void* L, std::int32_t val); // 0x14058f940
extern void* sub_141772FA0(u32 id); // 0x141772fa0
extern void sub_1417738C0(void* obj); // 0x1417738c0
extern void sub_141630D80(void* field); // 0x141630d80
extern void sub_141F89F10(void* obj); // 0x141f89f10
extern void sub_141F8C090(void* obj); // 0x141f8c090
extern void sub_1421D2710(void* buf, uint64_t newSize); // 0x1421d2710
extern uint8_t* sub_14194AC40(void); // 0x14194ac40
extern uint8_t* sub_14194AC50(void*); // 0x14194ac50
extern void sub_141A3AF60(void* a, void* b); // 0x141a3af60
extern void* sub_1418DCF20(void*, uint32_t); // 0x1418dcf20
extern u8 sub_141896070(void* field); // 0x141896070
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0
extern void sub_1408ED980(void* obj); // 0x1408ed980
extern void* sub_1408EAEA0(void* obj, u32 a, u32 b); // 0x1408eaea0
extern void sub_1408DC0D0(void* dst, void* obj, void* sub, void* cb, void* ctx, u8 flag); // 0x1408dc0d0
extern void* sub_1409BC490(void*, const void*, void*, uint64_t); // 0x1409bc490
extern Guid128* sub_1416D6610(Guid128* outGuid, u32 idx); // 0x1416d6610
extern void sub_1407E4C60(void* lock); // 0x1407e4c60
extern void sub_141A21480(void* target); // 0x141a21480
extern void sub_141A0E640(void* target); // 0x141a0e640
extern void sub_1407E4E60(void* lock); // 0x1407e4e60
extern void sub_14071DDC0(void* lock); // 0x14071ddc0
extern void sub_14109B900(void*, int32_t); // 0x14109b900
extern void* sub_14085A220(void* part); // 0x14085a220
extern void sub_14071DF90(void* lock); // 0x14071df90
extern uint8_t* sub_1413D0430(void*, int32_t); // 0x1413d0430
extern i32 sub_14132CB30(void* item); // 0x14132cb30
extern void sub_14177BD10(u64 id); // 0x14177bd10
extern void* sub_141484770(const void*, uint32_t, const char*, uint32_t); // 0x141484770
extern i64 sub_14124581C(void* player); // 0x14124581c
extern u32 sub_141771E90(void* field); // 0x141771e90
extern bool sub_141A568E0(void*); // 0x141a568e0
extern void* sub_141A56140(void* outBuf, void* obj); // 0x141a56140
extern u8 sub_1416F75F0(void* obj); // 0x1416f75f0
extern void sub_1416F77E0(void* obj); // 0x1416f77e0
extern u32 sub_1416F79E0(void* obj); // 0x1416f79e0
extern void sub_141548680(u32 a, u32 b, u8 c, u32 d); // 0x141548680
extern uint32_t sub_14099C950(void* fieldPtr, uint32_t arg1); // 0x14099c950
extern u8 sub_141AB6850(void* slot, void* dst, u32 one, void* src, void* hit); // 0x141ab6850
extern void sub_1408E81A0(void* obj); // 0x1408e81a0
extern void sub_142362B20(void* pool, void* node, uint32_t arg2, uint32_t arg3); // 0x142362b20
extern void sub_1418175D0(void); // 0x1418175d0
extern void sub_1415F2E00(const void*, uint32_t); // 0x1415f2e00

} // extern "C"

// 0x141a12f60 (104B) - sub_141A12F60
void sub_141A12F60(void* self, const Guid128* guid, i64 valA, i64 valB) {
    auto* w = static_cast<UiAnimWidget*>(self);
    if (w->child380 != nullptr && guid->lo == w->target.lo && guid->hi == w->target.hi) {
        sub_14244CD70(w->child380, 0.0f, static_cast<f32>(valB));
        using SetValFn = void (*)(void*, f32);
        auto fn = reinterpret_cast<SetValFn>(w->child380[0x218 / 8]);
        fn(w->child380, static_cast<f32>(valA));
    }
}

// 0x1418e5730 (104B) - sub_1418E5730
OptU32* sub_1418E5730(void* self, OptU32* outOpt, void* key, OptU32* inOpt) {
    OptU32 tmp{};
    tmp.has = inOpt->has;
    if (tmp.has != 0) tmp.val = inOpt->val;
    void* hit = sub_1418E5610(self, key, &tmp);
    if (hit != nullptr) {
        outOpt->has = 1;
        std::memcpy(&outOpt->val, static_cast<u8*>(hit) + 0x20, sizeof(u32));
    } else {
        outOpt->has = 0;
    }
    inOpt->has = 0;
    return outOpt;
}

// 0x1418c7f10 (104B) - sub_1418C7F10
void sub_1418C7F10(void* unused, const char* const* pathPtr) {
    (void)unused;
    i64 handle = sub_1411C9D60(*pathPtr, 0x40000000u, 0u, 3u, 0x80u);
    if (handle != -1) {
        u8 timeBuf[0x20]{};
        u64 fileTime = 0;
        sub_1411CD420(timeBuf);
        sub_1411CD880(timeBuf, &fileTime);
        sub_1411CB770(handle, nullptr, &fileTime, &fileTime);
        sub_1411C9B40(handle);
    }
}

// 0x14187d380 (104B) - sub_14187D380
void sub_14187D380(void) {
    auto& g = va_ref<Guid128>(g_va_1431ee408);
    if (g.lo == 0 && g.hi == 0) return;
    Guid128 copy = g;
    sub_1415D7CE0(&copy, 0u);
    auto* ptr18 = va_ref<const u32*>(g_va_1431ee418);
    if (va_ref<u64>(g_va_1431ee420) != 0 && ptr18[3] == 0) {
        sub_14109A2B0();
    } else {
        sub_14109B3A0();
    }
    sub_14187D280();
}

// 0x1417ebe70 (104B) - sub_1417EBE70
void sub_1417EBE70(void* a, void* b) {
    if (a == nullptr || b == nullptr) return;
    void* mgr = sub_141BB2730();
    if (sub_141BD8C00(mgr, a, b, 2u) != 0) {
        Guid128 tmp{ reinterpret_cast<u64>(a), reinterpret_cast<u64>(b) };
        va_ref<Guid128>(g_va_1431c0ce8) = tmp;
        if (va_ref<u8>(g_va_1431c0cf8) == 0) {
            va_ref<u8>(g_va_1431c0cf8) = 1;
        }
    }
}

// 0x1416b8730 (104B) - sub_1416B8730
u8 sub_1416B8730(void* self, u32 newFlags) {
    auto* o = static_cast<UiToggleOwner*>(self);
    u32 diff = o->flags190 ^ newFlags;
    o->flags190 = newFlags;
    if ((diff & 2u) != 0) {
        if ((newFlags & 2u) != 0) {
            sub_1415D8E00(0x2F8u);
            sub_1401FE520(nullptr);
            sub_1401FE520(reinterpret_cast<const void*>(1));
            sub_1415F3A40();
        } else {
            sub_1415D8E00(0x2F7u);
            sub_1415EF8B0();
            sub_1415F3A40();
        }
    }
    return diff != 0 ? 1 : 0;
}

// 0x1416a7020 (104B) - sub_1416A7020
u8 sub_1416A7020(void) {
    i64 now = sub_1402B8BB0();
    u64 count = va_ref<u64>(g_va_1431a68a0);
    auto* arr = va_ref<const UiTimedEntry*>(g_va_1431a6898);
    i32 baseOffset = va_ref<i32>(g_va_1431a6b34);
    for (u64 i = 0; i < count; ++i) {
        if (arr[i].disabled == 0 && arr[i].type != 6u) {
            i32 endTime = arr[i].duration + baseOffset;
            if (static_cast<i64>(endTime) > now) return 1;
        }
    }
    return 0;
}

// 0x14163a8b0 (104B) - sub_14163A8B0
i32 sub_14163A8B0(void* L) {
    u32 id = 0;
    if (sub_141650F10(L, &id, 0u, 0u, 1u) == 0) return 0;
    sub_140965A60(L, sub_141651850(id, 1));
    sub_140965A60(L, sub_141651850(id, 0));
    return 2;
}

// 0x141627b60 (104B) - sub_141627B60
u8 sub_141627B60(void) {
    if (sub_1413E88D0() != 1) return 0;
    void* player = sub_141268AF0();
    if (player == nullptr) return 1;
    if (sub_14124973C(player) != 0) return 0;
    u32 id = sub_141483EB0();
    u8 outInfo[8]{};
    auto* rec = static_cast<u8*>(sub_1408638B0(&g_va_142d16350, id, 0u, outInfo));
    if (rec == nullptr) return 1;
    i32 kind = static_cast<std::int8_t>(sub_1402C1300(rec + 0x18));
    return (kind == 1 || kind == 2) ? 1 : 0;
}

// 0x1415f1510 (104B) - sub_1415F1510
void sub_1415F1510(void) {
    void* obj = va_ref<void*>(g_va_1431709d0);
    if (obj != nullptr) sub_1408F0890(static_cast<TooltipState*>(obj));
    if (va_ref<u32>(g_va_142bada04) == 0) {
        u16 ctx = 0;
        if (sub_141483EA0() != nullptr) sub_1414807B0(reinterpret_cast<void(*)()>(&g_va_1415e87e0), reinterpret_cast<const UiGuid128*>(&ctx));
        va_ref<u32>(g_va_142bada04) = 1u;
        sub_1415F3D90(0u);
        sub_1414807B0(reinterpret_cast<void(*)()>(&g_va_1415f2910), nullptr);
    }
}

// 0x1415ded70 (104B) - sub_1415DED70
void sub_1415DED70(void) {
    void* obj = va_ref<void*>(g_va_1431709d0);
    if (obj != nullptr) sub_1408EB460(obj);
    if (va_ref<u32>(g_va_142bada04) != 0) {
        u16 ctx = 0;
        if (sub_141483EA0() != nullptr) sub_1414807B0(reinterpret_cast<void(*)()>(&g_va_1415e87e0), reinterpret_cast<const UiGuid128*>(&ctx));
        va_ref<u32>(g_va_142bada04) = 0u;
        sub_1415F3D90(0u);
        sub_1414807B0(reinterpret_cast<void(*)()>(&g_va_1415f2910), nullptr);
    }
}

// 0x1415de2b0 (104B) - sub_1415DE2B0
void sub_1415DE2B0(void) {
    if (va_ref<u32>(g_va_143171da8) != 0) return;
    auto* a = va_ref<UiFrameFlags*>(g_va_143171928);
    auto* b = va_ref<UiFrameFlags*>(g_va_143171938);
    auto* c = va_ref<UiFrameFlags*>(g_va_143170908);
    auto* d = va_ref<UiFrameFlags*>(g_va_143170900);
    if (a != nullptr && b != nullptr && c != nullptr && d != nullptr) {
        sub_1415F3C90(a->val5C != 0 ? 1 : 0, b->val58, c->val58, d->val58);
    }
    sub_141042270();
}

// 0x141f9d940 (103B) - sub_141F9D940
void sub_141F9D940(void* self) {
    auto* ctx = static_cast<UiOptStrCtx*>(self);
    UiStrBuf tmp{};
    void* res = sub_141FBE0A0(static_cast<u8*>(ctx->owner) + 0x680, &tmp, ctx->a10, ctx->flag60, ctx->b38);
    sub_141FA4460(ctx->owner, res);
    if ((tmp.cap & 0x8000000000000000ULL) == 0) {
        sub_14020B190(tmp.ptr, va_ptr<const char>(g_va_142be49a0), -6, 0u);
    }
}

// 0x141f9d8d0 (100B) - sub_141F9D8D0
void sub_141F9D8D0(void* self) {
    auto* ctx = static_cast<UiOptIntCtx*>(self);
    UiStrBuf tmp{};
    void* res = sub_141FBE7B0(static_cast<u8*>(ctx->owner) + 0x680, &tmp, ctx->a10, ctx->b38, ctx->param60);
    sub_141FA4460(ctx->owner, res);
    if ((tmp.cap & 0x8000000000000000ULL) == 0) {
        sub_14020B190(tmp.ptr, va_ptr<const char>(g_va_142be49a0), -6, 0u);
    }
}

// 0x141967030 (103B) - sub_141967030
const char* sub_141967030(void* L, u32 idx, i32 argIdx) {
    const char* s = sub_140590920(L, argIdx, nullptr);
    if (s == nullptr) return nullptr;
    if (s[0] == '\0') return va_ptr<const char>(g_va_1425e1a15);
    u8 tag = static_cast<u8>(va_ref<u8>(g_va_1431fa720) + 0x61u + static_cast<u8>(idx));
    u8* table = va_ptr<u8>(g_va_1431fa4b0) + static_cast<u64>(idx) * 0x68u;
    const char** hit = sub_141A3DA60(table, s, tag);
    return hit != nullptr ? *hit : nullptr;
}

// 0x141966fc0 (103B) - sub_141966FC0
void sub_141966FC0(void* L, u32 idx, const UiStrBuf* str) {
    if (str->len == 0) {
        sub_14058FB50(L, va_ptr<const char>(g_va_1425e1a15), 0u);
        return;
    }
    u8 tag = static_cast<u8>(va_ref<u8>(g_va_1431fa720) + 0x61u + static_cast<u8>(idx));
    u8* table = va_ptr<u8>(g_va_1431fa4b0) + static_cast<u64>(idx) * 0x68u;
    u8 tmp[8]{};
    UiStrBuf* hit = sub_141A3DBE0(table, const_cast<UiStrBuf*>(str), tag, tmp);
    sub_14058FB50(L, static_cast<const char*>(hit->ptr), hit->len);
}

// 0x141907750 (103B) - sub_141907750
void sub_141907750(u32 id, u8 flag) {
    auto* obj = va_ref<UiChannelObj*>(g_va_1431f0a50);
    if (obj == nullptr) return;
    u8 ok = ((obj->flags500 >> 6) & 1u) != 0 ? (sub_1401FEC20() ? 1u : 0u) : sub_141947CB0(obj);
    if (ok == 0) return;
    auto* obj2 = va_ref<UiChannelObj*>(g_va_1431f0a50);
    if (obj2->flag504 != 0 || va_ref<u8>(g_va_1431f0a5b) == 0) {
        sub_1419492D0(obj2, id, flag);
    }
}

// 0x141635310 (103B) - sub_141635310
void sub_141635310(u32 id) {
    u8 outInfo[8]{};
    auto* rec = static_cast<u8*>(sub_1408638B0(&g_va_142cf5070, id, 0u, outInfo));
    if (rec == nullptr) return;
    void* obj = sub_141772FA0(id);
    if (obj != nullptr) {
        sub_1417738C0(obj);
    } else {
        sub_141630D80(rec + 8);
    }
}

// 0x14163b5f0 (103B) - sub_14163B5F0
i32 sub_14163B5F0(void* L) {
    u32 id = 0;
    u8 flag = 0;
    u8 buf[8]{};
    buf[4] = 0;
    if (sub_141650AB0(L, reinterpret_cast<int32_t*>(&id), &flag, 0u, 1u, buf) == 0) return 0;
    w91b_lua_pushbool_14058f940(L, static_cast<i32>(sub_1416558E0(id, flag)));
    return 1;
}

// 0x141f9a9e0 (101B) - sub_141F9A9E0
void sub_141F9A9E0(void* self) {
    auto* o = static_cast<UiObjWithDtor*>(self);
    sub_141F89F10(&o->tail538);
    sub_141F8C090(o->inner58);
    if (o->cap40 >= 0) {
        sub_14020B190(o->buf30, va_ptr<const char>(g_va_142be49a0), -6, 0u);
    }
    if (o->cap18 >= 0) {
        sub_14020B190(o->buf08, va_ptr<const char>(g_va_142be49a0), -6, 0u);
    }
}

// 0x141a42010 (101B) - sub_141A42010
u64* sub_141A42010(void* self, u64* outPos) {
    auto* buf = static_cast<UiCursorBuf*>(self);
    u64 aligned = (buf->pos + 3u) & ~3ULL;
    u64 next = aligned + 0x10u;
    if (buf->cap < next) {
        sub_1421D2710(buf, next);
    } else {
        u64 z[2]{ 0, 0 };
        std::memcpy(buf->data + aligned, z, sizeof(z));
    }
    buf->pos = next;
    *outPos = aligned;
    return outPos;
}

// 0x141a3b170 (101B) - sub_141A3B170
void sub_141A3B170(void* a, void* b) {
    auto** obj = reinterpret_cast<void**>(sub_14194AC50(sub_14194AC40()));
    if (obj != nullptr) {
        using GetStateFn = i32 (*)(void*);
        auto fn = reinterpret_cast<GetStateFn>(obj[0x18 / 8]);
        if (fn(obj) != 1) {
            va_ref<u32>(g_va_143245310) = 1u;
            return;
        }
    }
    va_ref<u32>(g_va_143245310) = 0u;
    sub_141A3AF60(a, b);
}

// 0x1418dcdc0 (101B) - sub_1418DCDC0
i32 sub_1418DCDC0(void* L) {
    auto* st = static_cast<u8*>(sub_1418DCF20(L, 0));
    w91b_lua_pushbool_14058f940(L, (st[0xBC] >> 1) & 1u);
    w91b_lua_pushbool_14058f940(L, (st[0xBC] >> 2) & 1u);
    w91b_lua_pushbool_14058f940(L, (st[0xBC] >> 3) & 1u);
    return 3;
}

// 0x14188f0c0 (101B) - sub_14188F0C0
i32 sub_14188F0C0(void* L) {
    u8 outInfo[8]{};
    auto* rec = static_cast<u8*>(sub_1408638B0(&g_va_142ce4370, va_ref<u32>(g_va_1431ee520), 0u, outInfo));
    f64 val = rec != nullptr ? static_cast<f64>(sub_141896070(rec + 4)) : 0.0;
    lua_pushnum_14058fbf0(L, val);
    return 1;
}

// 0x141852670 (101B) - sub_141852670
void sub_141852670(void* self, void* dst) {
    auto* c = static_cast<UiClassEntry*>(self);
    sub_1408ED980(c);
    void* sub = sub_1408EAEA0(c, 0u, 0u);
    u8 flag = ((c->flags2F8 & 0x1E00u) == 0x1200u) ? 1 : 0;
    sub_1408DC0D0(dst, c, sub, &g_va_1418560c0, c, flag);
}

// 0x1416b4740 (101B) - sub_1416B4740
u32 sub_1416B4740(void* self) {
    auto* p = static_cast<u8*>(self);
    Guid128 guid{};
    std::memcpy(&guid, p + 0x10, sizeof(guid));
    if (static_cast<u8>(guid.hi >> 58) == 2u) {
        u8* rec = static_cast<u8*>(sub_1409BC490(&g_va_142b8de90, &guid, 0u, 0u));
        if (rec != nullptr) {
            u32 val = 0;
            std::memcpy(&val, rec + 0x78, sizeof(val));
            return val;
        }
    }
    u8 b = p[3];
    return static_cast<u8>(b - 1u) <= 0xBu ? b : 1u;
}

// 0x1416849d0 (101B) - sub_1416849D0
u8 sub_1416849D0(void* unused, const Guid128* guid) {
    (void)unused;
    if (static_cast<u8>(guid->hi >> 58) == 0) return 0;
    u32 count = va_ref<u32>(g_va_1431adf68);
    for (u32 i = 0; i < count; ++i) {
        Guid128 tmp{};
        Guid128* hit = sub_1416D6610(&tmp, i);
        if (guid->lo == hit->lo && guid->hi == hit->hi) return 1;
    }
    return 0;
}

// 0x141a0f280 (100B) - sub_141A0F280
void sub_141A0F280(void* self, void* unused, void* const* lockPtr, const i32* statePtr) {
    (void)unused;
    void* lock = *lockPtr;
    i32 state = *statePtr;
    if (lock != nullptr) sub_1407E4C60(lock);
    if (state == 0) {
        auto* target = reinterpret_cast<UiLockTarget*>(static_cast<UiLockWrap*>(self)->target);
        if (target->flag574 != 0) {
            sub_141A21480(target);
            sub_141A0E640(target);
        }
    }
    if (lock != nullptr) sub_1407E4E60(lock);
}

// 0x1419dfa90 (100B) - sub_1419DFA90
void sub_1419DFA90(void* self, void* unused, void* const* lockPtr, const i32* statePtr) {
    (void)unused;
    void* lock = *lockPtr;
    i32 state = *statePtr;
    if (lock != nullptr) sub_14071DDC0(lock);
    if (state == 0) {
        u64 val = reinterpret_cast<u64>(sub_14085A220(lock));
        u64* outPtr = nullptr;
        std::memcpy(&outPtr, static_cast<u8*>(self) + 0x10, sizeof(outPtr));
        *outPtr = val;
    } else if (state == 2) {
        u32 id = 0;
        std::memcpy(&id, static_cast<u8*>(self) + 0x08, sizeof(id));
        sub_14109B900(reinterpret_cast<void*>(static_cast<uintptr_t>(id)), 0);
    }
    if (lock != nullptr) sub_14071DF90(lock);
}

// 0x1417adeb0 (100B) - sub_1417ADEB0
void sub_1417ADEB0(u32 slot) {
    auto* player = static_cast<u8*>(sub_141268AF0());
    if (player == nullptr) return;
    auto* item = reinterpret_cast<UiItemInfo*>(sub_1413D0430(player + 0x28FE0, slot));
    if (item == nullptr) return;
    u32 flags = 0;
    std::memcpy(&flags, item->proto188 + 0x5C, sizeof(flags));
    if (((flags >> 11) & 1u) != 0) return;
    if (item->word8D2 != 0) return;
    if (sub_14132CB30(item) != 0) sub_14177BD10(item->id10);
}

// 0x14177b6c0 (100B) - sub_14177B6C0
u8 sub_14177B6C0(void) {
    auto* owner = static_cast<UiSocketOwner*>(sub_141484770(&g_va_1431b6378, 2u, va_ptr<const char>(g_va_1428064f0), 0x10Fu));
    if (owner == nullptr || owner->info920 == nullptr) return 0;
    i64 now = sub_14124581C(sub_141268AF0());
    i32 ts = 0;
    std::memcpy(&ts, owner->info920 + 0x5C, sizeof(ts));
    return (static_cast<i64>(ts) - now + 0x1C20) > 0 ? 1 : 0;
}

// 0x141773850 (100B) - sub_141773850
OptU32* sub_141773850(OptU32* outOpt, u32 id) {
    u8 outInfo[8]{};
    auto* rec = static_cast<u8*>(sub_1408638B0(&g_va_142cf5070, id, 0u, outInfo));
    if (rec != nullptr) {
        u32 val = sub_141771E90(rec + 8);
        if (val != 0) {
            outOpt->has = 1;
            outOpt->val = sub_141771E90(rec + 8);
            return outOpt;
        }
    }
    outOpt->has = 0;
    return outOpt;
}

// 0x141720290 (100B) - sub_141720290
Opt24* sub_141720290(void* self, Opt24* outOpt) {
    auto* p = static_cast<UiPair38*>(self);
    if (p->obj38 != nullptr && sub_141A568E0(p->obj38) != 0) {
        u8 tmp[24]{};
        void* res = sub_141A56140(tmp, p->obj38);
        outOpt->has = 1;
        std::memcpy(&outOpt->a, res, 24);
    } else {
        outOpt->has = 0;
    }
    return outOpt;
}

// 0x1416fa1e0 (100B) - sub_1416FA1E0
void sub_1416FA1E0(void* self) {
    u8* field = static_cast<u8*>(self) + 0x10;
    i32 id = static_cast<std::int8_t>(sub_1416F75F0(field));
    u8 outInfo[8]{};
    if (sub_1408638B0(&g_va_142cf1a30, static_cast<u32>(id), 0u, outInfo) == nullptr) return;
    sub_1416F77E0(field);
    if (sub_1416F79E0(field) != 0) {
        sub_141548680(sub_1416F79E0(field), 0u, 1, 0u);
    }
}

// 0x1415c08d0 (100B) - sub_1415C08D0
i32 sub_1415C08D0(void* L) {
    u8 outInfo[8]{};
    auto* rec = static_cast<u8*>(sub_1408638B0(&g_va_142d16540, va_ref<u32>(g_va_14317161c), 0u, outInfo));
    i32 flag = 0;
    if (rec != nullptr) {
        u32 bits = sub_14099C950(rec + 8, 0u);
        if ((bits & (1u << 15)) != 0) flag = 1;
    }
    w91b_lua_pushbool_14058f940(L, flag);
    return 1;
}

// 0x141a51460 (99B) - sub_141A51460
i32 sub_141A51460(void* self, const UiRayHit* hit, void* src, f32* outDist) {
    auto* q = static_cast<UiRayQuery*>(self);
    void* slot = q->slots[q->activeIdx];
    if (slot == nullptr) return 0;
    if (sub_141AB6850(slot, const_cast<UiRayHit*>(hit), 1u, src, outDist) == 0) return 0;
    return (*outDist + va_ref<f32>(g_va_1425e95a8)) > hit->limit ? 1 : 0;
}

// 0x1419fb9d0 (99B) - sub_1419FB9D0
void sub_1419FB9D0(void* self) {
    auto* arr = static_cast<UiPtrArray*>(self);
    for (u64 i = 0; i < arr->count; ++i) {
        sub_14020B190(arr->items[i], va_ptr<const char>(g_va_142c3b960), -6, 0u);
    }
    sub_14020B190(arr->items, va_ptr<const char>(g_va_142c3b8d0), -6, 0u);
}

// 0x1418f6770 (99B) - sub_1418F6770
void sub_1418F6770(void* self) {
    auto* arr = static_cast<UiPtrArray*>(self);
    for (u64 i = 0; i < arr->count; ++i) {
        sub_14020B190(arr->items[i], va_ptr<const char>(g_va_142c37d70), -6, 0u);
    }
    sub_14020B190(arr->items, va_ptr<const char>(g_va_142c37cc8), -6, 0u);
}

// 0x14189ef70 (99B) - sub_14189EF70
void* sub_14189EF70(void* self, u32 flags) {
    sub_1408E81A0(self);
    if ((flags & 1u) != 0) {
        if ((flags & 4u) != 0) {
            sub_1401FE520(self);
        } else if (self != nullptr) {
            sub_142362B20(&g_va_1431efb20, self, 0u, 0u);
        }
    }
    return self;
}

// 0x141817380 (99B) - sub_141817380
u8 sub_141817380(i32 idx) {
    i64 i = idx;
    sub_1418175D0();
    if (static_cast<u64>(i) > 9u) return 0;
    auto* slots = va_ptr<Guid128>(g_va_1431c15f0);
    if (static_cast<u8>(slots[i].hi >> 58) != 0) {
        sub_1415F2E00(&slots[i], 1u);
        slots[i].lo = 0;
        slots[i].hi = 0;
    }
    return 1;
}

// 0x1417d3700 (99B) - sub_1417D3700
i32 sub_1417D3700(void* L) {
    u32 target = va_ref<u32>(g_va_1431b9508);
    i32 idx = -2;
    if (target == 0xFFFFFFFFu) {
        idx = -1;
    } else if (target != 0) {
        u32 count = va_ref<u32>(g_va_1431b9500);
        auto* arr = va_ptr<const UiSlotEntry>(g_va_1431b9510);
        for (u32 i = 0; i < count; ++i) {
            if (arr[i].id == target) {
                idx = static_cast<i32>(i);
                break;
            }
        }
    }
    lua_pushnum_14058fbf0(L, static_cast<f64>(idx + 1));
    return 1;
}

} // namespace wow