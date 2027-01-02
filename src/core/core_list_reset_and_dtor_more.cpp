#include "wow/core.h"
#include <cstdint>

struct CoreVecMore { void* data; std::uint64_t count; std::uint64_t capFlags; };
struct CoreEventSinkTable;
using CoreEvPairCb = void (*)(std::uint64_t hash, const void* a, const void* b);
struct CoreEvPairSink {
    std::uint8_t pad00000[0x7218];
    CoreEvPairCb cb07218; // +0x7218
    std::uint8_t pad07220[0x4AF0];
    CoreEvPairCb cb0BD10; // +0xBD10
    std::uint8_t pad0BD18[0xC78];
    CoreEvPairCb cb0C990; // +0xC990
    CoreEvPairCb cb0C998; // +0xC998
    std::uint8_t pad0C9A0[0x2480];
    CoreEvPairCb cb0EE20; // +0xEE20
    std::uint8_t pad0EE28[0x1870];
    CoreEvPairCb cb10698; // +0x10698
    std::uint8_t pad106A0[0x1860];
    CoreEvPairCb cb11F00; // +0x11F00
};

extern void CoreNode_ReleasePart_14026D360(void* self); // 0x14026D360
extern void CoreNode_ReleasePart_140270180(void* self); // 0x140270180
extern CoreEventSinkTable* CoreEvent_GetSinkTable_1414BB640(); // 0x1414BB640
extern void* CoreLua_GetGlobalState_14095DB00(); // 0x14095DB00
extern void CoreLua_Unref_140592820(void* L, std::int32_t tbl, std::int32_t ref); // 0x140592820
extern void CoreReg_Begin_14095A600(void* self); // 0x14095A600
extern void CoreLua_RegisterMethods_140963500(void* self, const void* tbl, std::uint32_t count); // 0x140963500
extern void CoreListReset_Sub_1406CF090(void* sub); // 0x1406CF090
extern void CoreListReset_Sub_1409963C0(void* sub); // 0x1409963C0
extern void CoreListReset_Sub_14099DC80(void* sub); // 0x14099DC80
extern void CoreListReset_Sub_140A124A0(void* sub); // 0x140A124A0
extern void CoreListReset_Sub_140A1CC00(void* sub); // 0x140A1CC00
extern void CoreListReset_Sub_14147DAC0(void* sub); // 0x14147DAC0
extern void CoreListReset_Sub_141519E10(void* sub); // 0x141519E10
extern void CoreListReset_Sub_1416045F0(void* sub); // 0x1416045F0
extern void CoreListReset_Sub_141645090(void* sub); // 0x141645090
extern void CoreListReset_Sub_141645160(void* sub); // 0x141645160
extern void CoreListReset_Sub_141811400(void* sub); // 0x141811400
extern void CoreListReset_Sub_1419E49C0(void* sub); // 0x1419E49C0
extern void CoreListReset_Sub_1419E4A90(void* sub); // 0x1419E4A90
extern void* CoreVecMore_Alloc_14046FD80(CoreVecMore* v, std::uint64_t n); // 0x14046FD80
extern void* CoreVecMore_Alloc_14086BC30(CoreVecMore* v, std::uint64_t n); // 0x14086BC30
extern void* CoreVecMore_Alloc_140B67E30(CoreVecMore* v, std::uint64_t n); // 0x140B67E30
extern void* CoreVecMore_Alloc_140C0DB80(CoreVecMore* v, std::uint64_t n); // 0x140C0DB80
extern void* CoreVecMore_Alloc_1424BEA30(CoreVecMore* v, std::uint64_t n); // 0x1424BEA30
extern void* g_coreGlobDtorVt_1427FB140; // 0x1427FB140
extern void* g_coreGlobDtorVt_1427FB830; // 0x1427FB830
extern void* g_coreGlobDtorVt_1428301C8; // 0x1428301C8
extern void* g_coreGlobDtorVt_142972AF8; // 0x142972AF8
extern std::uint8_t g_coreGlobDtorObj_142BB5DD0[0x30]; // 0x142BB5DD0
extern std::uint8_t g_coreGlobDtorObj_142BB5F50[0x30]; // 0x142BB5F50
extern std::uint8_t g_coreGlobDtorObj_142BC4970[0x30]; // 0x142BC4970
extern std::uint8_t g_coreGlobDtorObj_142BE2220[0x30]; // 0x142BE2220
extern void CoreGlobDtor_Sub_14162B670(void* sub); // 0x14162B670
extern void CoreGlobDtor_Sub_141A78E80(void* sub); // 0x141A78E80
extern void CoreGlobDtor_Sub_14249E790(void* sub); // 0x14249E790
extern std::int32_t g_coreLuaRef_142B9ED40; // 0x142B9ED40
extern std::int32_t g_coreLuaRef_142B9ED48; // 0x142B9ED48
extern std::int32_t g_coreLuaRef_142B9ED50; // 0x142B9ED50
extern std::int32_t g_coreLuaRef_142B9ED54; // 0x142B9ED54
extern std::int32_t g_coreLuaRef_142B9ED58; // 0x142B9ED58
extern std::int32_t g_coreLuaRef_142B9ED5C; // 0x142B9ED5C
extern std::int32_t g_coreLuaRef_142B9ED60; // 0x142B9ED60
extern std::int32_t g_coreLuaRef_142B9ED68; // 0x142B9ED68
extern std::int32_t g_coreLuaRef_142BB8824; // 0x142BB8824
extern std::int32_t g_coreLuaRef_142BBC9A8; // 0x142BBC9A8
extern const std::uint8_t g_coreRegTbl_142B9F450[16]; // 0x142B9F450
extern const std::uint8_t g_coreRegTbl_142B9F790[16]; // 0x142B9F790
extern const std::uint8_t g_coreRegTbl_142B9F870[16]; // 0x142B9F870
extern const std::uint8_t g_coreRegTbl_142BBCBC0[16]; // 0x142BBCBC0
extern const std::uint8_t g_coreRegTbl_142BBDA30[16]; // 0x142BBDA30
extern const std::uint8_t g_coreRegTbl_142BBDB60[16]; // 0x142BBDB60
extern const std::uint8_t g_coreRegTbl_142BBE1A0[16]; // 0x142BBE1A0
extern const std::uint8_t g_coreRegTbl_142BBE5C0[16]; // 0x142BBE5C0
extern const std::uint8_t g_coreRegTbl_142BBE870[16]; // 0x142BBE870
extern const std::uint8_t g_coreRegTbl_142BC0D20[16]; // 0x142BC0D20

// 0x1406CEFE0 (53B)
void CoreListReset_Clear_1406CEFE0(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_1406CF090(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x1409962A0 (53B)
void CoreListReset_Clear_1409962A0(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_1409963C0(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x14099DB30 (53B)
void CoreListReset_Clear_14099DB30(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_14099DC80(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x140A12C60 (53B)
void CoreListReset_Clear_140A12C60(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_140A124A0(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x140A1CB80 (53B)
void CoreListReset_Clear_140A1CB80(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_140A1CC00(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x141488140 (53B)
void CoreListReset_Clear_141488140(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_14147DAC0(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x141518DA0 (53B)
void CoreListReset_Clear_141518DA0(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_141519E10(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x141603C20 (53B)
void CoreListReset_Clear_141603C20(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_1416045F0(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x141638D10 (53B)
void CoreListReset_Clear_141638D10(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_141645090(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x1416394D0 (53B)
void CoreListReset_Clear_1416394D0(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_141645160(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x141811200 (53B)
void CoreListReset_Clear_141811200(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_141811400(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x1419E4780 (53B)
void CoreListReset_Clear_1419E4780(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_1419E49C0(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x1419E4940 (53B)
void CoreListReset_Clear_1419E4940(std::uint8_t* raw) {
    struct Obj { std::uint8_t pad00[0x28]; std::uint32_t a; std::uint32_t pad2C; std::uint64_t b; std::uint32_t c; std::uint8_t pad3C[0x0C]; std::int32_t handle; };
    Obj* o = reinterpret_cast<Obj*>(raw);
    CoreNode_ReleasePart_14026D360(o);
    o->handle = -1;
    CoreListReset_Sub_1419E4A90(&o->a);
    o->c = 0; o->a = 0; o->b = 0;
}

// 0x14086B1B0 (242B)
void CoreVecMore_MoveAssign_14086B1B0(CoreVecMore* dst, CoreVecMore* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    if ((src->capFlags & kInlineBit) == 0ULL) {
        dst->data = src->data; dst->count = src->count; dst->capFlags = src->capFlags & kCapMask;
        src->data = nullptr; src->count = 0; src->capFlags &= kInlineBit; return;
    }
    dst->count = 0;
    if (src->count > (dst->capFlags & kCapMask) || (dst->capFlags & kInlineBit) == 0ULL) {
        dst->data = CoreVecMore_Alloc_14086BC30(dst, src->count); dst->capFlags = src->count & kCapMask;
    }
    auto* d = static_cast<std::uint8_t*>(dst->data); auto* s = static_cast<const std::uint8_t*>(src->data);
    for (std::uint64_t i = 0; i < src->count * 8u; ++i) d[i] = s[i];
    dst->count = src->count;
}

// 0x140B61F10 (242B)
void CoreVecMore_MoveAssign_140B61F10(CoreVecMore* dst, CoreVecMore* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    if ((src->capFlags & kInlineBit) == 0ULL) {
        dst->data = src->data; dst->count = src->count; dst->capFlags = src->capFlags & kCapMask;
        src->data = nullptr; src->count = 0; src->capFlags &= kInlineBit; return;
    }
    dst->count = 0;
    if (src->count > (dst->capFlags & kCapMask) || (dst->capFlags & kInlineBit) == 0ULL) {
        dst->data = CoreVecMore_Alloc_140B67E30(dst, src->count); dst->capFlags = src->count & kCapMask;
    }
    auto* d = static_cast<std::uint8_t*>(dst->data); auto* s = static_cast<const std::uint8_t*>(src->data);
    for (std::uint64_t i = 0; i < src->count * 8u; ++i) d[i] = s[i];
    dst->count = src->count;
}

// 0x140C0CE40 (242B)
void CoreVecMore_MoveAssign_140C0CE40(CoreVecMore* dst, CoreVecMore* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    if ((src->capFlags & kInlineBit) == 0ULL) {
        dst->data = src->data; dst->count = src->count; dst->capFlags = src->capFlags & kCapMask;
        src->data = nullptr; src->count = 0; src->capFlags &= kInlineBit; return;
    }
    dst->count = 0;
    if (src->count > (dst->capFlags & kCapMask) || (dst->capFlags & kInlineBit) == 0ULL) {
        dst->data = CoreVecMore_Alloc_140C0DB80(dst, src->count); dst->capFlags = src->count & kCapMask;
    }
    auto* d = static_cast<std::uint8_t*>(dst->data); auto* s = static_cast<const std::uint8_t*>(src->data);
    for (std::uint64_t i = 0; i < src->count * 8u; ++i) d[i] = s[i];
    dst->count = src->count;
}

// 0x14046F190 (240B)
void CoreVecMore_MoveAssign_14046F190(CoreVecMore* dst, CoreVecMore* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    if ((src->capFlags & kInlineBit) == 0ULL) {
        dst->data = src->data; dst->count = src->count; dst->capFlags = src->capFlags & kCapMask;
        src->data = nullptr; src->count = 0; src->capFlags &= kInlineBit; return;
    }
    dst->count = 0;
    if (src->count > (dst->capFlags & kCapMask) || (dst->capFlags & kInlineBit) == 0ULL) {
        dst->data = CoreVecMore_Alloc_14046FD80(dst, src->count); dst->capFlags = src->count & kCapMask;
    }
    auto* d = static_cast<std::uint8_t*>(dst->data); auto* s = static_cast<const std::uint8_t*>(src->data);
    for (std::uint64_t i = 0; i < src->count * 4u; ++i) d[i] = s[i];
    dst->count = src->count;
}

// 0x1424BE550 (240B)
void CoreVecMore_MoveAssign_1424BE550(CoreVecMore* dst, CoreVecMore* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    if ((src->capFlags & kInlineBit) == 0ULL) {
        dst->data = src->data; dst->count = src->count; dst->capFlags = src->capFlags & kCapMask;
        src->data = nullptr; src->count = 0; src->capFlags &= kInlineBit; return;
    }
    dst->count = 0;
    if (src->count > (dst->capFlags & kCapMask) || (dst->capFlags & kInlineBit) == 0ULL) {
        dst->data = CoreVecMore_Alloc_1424BEA30(dst, src->count); dst->capFlags = src->count & kCapMask;
    }
    auto* d = static_cast<std::uint8_t*>(dst->data); auto* s = static_cast<const std::uint8_t*>(src->data);
    for (std::uint64_t i = 0; i < src->count * 4u; ++i) d[i] = s[i];
    dst->count = src->count;
}

// 0x1425C0BD0 (146B)
void CoreGlobDtor_Teardown_1425C0BD0() {
    struct Glob { void* vtbl; std::uint8_t subA[0x20]; std::uint8_t subB[8]; };
    auto* g = reinterpret_cast<Glob*>(g_coreGlobDtorObj_142BB5DD0);
    g->vtbl = &g_coreGlobDtorVt_1427FB140;
    CoreNode_ReleasePart_14026D360(g);
    CoreGlobDtor_Sub_14162B670(g->subB);
    CoreNode_ReleasePart_140270180(g->subA);
}

// 0x1425C11E0 (146B)
void CoreGlobDtor_Teardown_1425C11E0() {
    struct Glob { void* vtbl; std::uint8_t subA[0x20]; std::uint8_t subB[8]; };
    auto* g = reinterpret_cast<Glob*>(g_coreGlobDtorObj_142BB5F50);
    g->vtbl = &g_coreGlobDtorVt_1427FB830;
    CoreNode_ReleasePart_14026D360(g);
    CoreListReset_Sub_141645160(g->subB);
    CoreNode_ReleasePart_140270180(g->subA);
}

// 0x1425CA6F0 (146B)
void CoreGlobDtor_Teardown_1425CA6F0() {
    struct Glob { void* vtbl; std::uint8_t subA[0x20]; std::uint8_t subB[8]; };
    auto* g = reinterpret_cast<Glob*>(g_coreGlobDtorObj_142BC4970);
    g->vtbl = &g_coreGlobDtorVt_1428301C8;
    CoreNode_ReleasePart_14026D360(g);
    CoreGlobDtor_Sub_141A78E80(g->subB);
    CoreNode_ReleasePart_140270180(g->subA);
}

// 0x1425CF060 (146B)
void CoreGlobDtor_Teardown_1425CF060() {
    struct Glob { void* vtbl; std::uint8_t subA[0x20]; std::uint8_t subB[8]; };
    auto* g = reinterpret_cast<Glob*>(g_coreGlobDtorObj_142BE2220);
    g->vtbl = &g_coreGlobDtorVt_142972AF8;
    CoreNode_ReleasePart_14026D360(g);
    CoreGlobDtor_Sub_14249E790(g->subB);
    CoreNode_ReleasePart_140270180(g->subA);
}

// 0x141065F00 (63B)
void CoreEventPair_Dispatch_141065F00(const std::uint64_t* pair, const void* extra) {
    auto* sink = reinterpret_cast<CoreEvPairSink*>(CoreEvent_GetSinkTable_1414BB640());
    CoreEvPairCb cb = sink->cb0BD10;
    if (cb != nullptr) cb(0x06E2E8E845FD62ECULL, pair, extra);
}

// 0x1410661A0 (63B)
void CoreEventPair_Dispatch_1410661A0(const std::uint64_t* pair, const void* extra) {
    auto* sink = reinterpret_cast<CoreEvPairSink*>(CoreEvent_GetSinkTable_1414BB640());
    CoreEvPairCb cb = sink->cb0C998;
    if (cb != nullptr) cb(0xA8CC2470ED2180F0ULL, pair, extra);
}

// 0x141066610 (63B)
void CoreEventPair_Dispatch_141066610(const std::uint64_t* pair, const void* extra) {
    auto* sink = reinterpret_cast<CoreEvPairSink*>(CoreEvent_GetSinkTable_1414BB640());
    CoreEvPairCb cb = sink->cb0EE20;
    if (cb != nullptr) cb(0x54B3EDCE0FBA3841ULL, pair, extra);
}

// 0x141066A10 (63B)
void CoreEventPair_Dispatch_141066A10(const std::uint64_t* pair, const void* extra) {
    auto* sink = reinterpret_cast<CoreEvPairSink*>(CoreEvent_GetSinkTable_1414BB640());
    CoreEvPairCb cb = sink->cb10698;
    if (cb != nullptr) cb(0x25321AE7EACF4B3FULL, pair, extra);
}

// 0x141066CA0 (63B)
void CoreEventPair_Dispatch_141066CA0(const std::uint64_t* pair, const void* extra) {
    auto* sink = reinterpret_cast<CoreEvPairSink*>(CoreEvent_GetSinkTable_1414BB640());
    CoreEvPairCb cb = sink->cb11F00;
    if (cb != nullptr) cb(0x07BEA4605C882F37ULL, pair, extra);
}

// 0x1410677B0 (63B)
void CoreEventPair_Dispatch_1410677B0(const std::uint64_t* pair, const void* extra) {
    auto* sink = reinterpret_cast<CoreEvPairSink*>(CoreEvent_GetSinkTable_1414BB640());
    CoreEvPairCb cb = sink->cb07218;
    if (cb != nullptr) cb(0x2050133FAC9576D7ULL, pair, extra);
}

// 0x1410679B0 (63B)
void CoreEventPair_Dispatch_1410679B0(const std::uint64_t* pair, const void* extra) {
    auto* sink = reinterpret_cast<CoreEvPairSink*>(CoreEvent_GetSinkTable_1414BB640());
    CoreEvPairCb cb = sink->cb0C990;
    if (cb != nullptr) cb(0x49F7E81CFB3E50A5ULL, pair, extra);
}

// 0x140940240 (44B)
void CoreLuaRef_Release_140940240() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9ED40);
    g_coreLuaRef_142B9ED40 = -2;
}

// 0x140940270 (44B)
void CoreLuaRef_Release_140940270() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9ED68);
    g_coreLuaRef_142B9ED68 = -2;
}

// 0x1409402A0 (44B)
void CoreLuaRef_Release_1409402A0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9ED5C);
    g_coreLuaRef_142B9ED5C = -2;
}

// 0x1409402D0 (44B)
void CoreLuaRef_Release_1409402D0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9ED58);
    g_coreLuaRef_142B9ED58 = -2;
}

// 0x140940300 (44B)
void CoreLuaRef_Release_140940300() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9ED48);
    g_coreLuaRef_142B9ED48 = -2;
}

// 0x140940330 (44B)
void CoreLuaRef_Release_140940330() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9ED60);
    g_coreLuaRef_142B9ED60 = -2;
}

// 0x140940360 (44B)
void CoreLuaRef_Release_140940360() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9ED50);
    g_coreLuaRef_142B9ED50 = -2;
}

// 0x140940390 (44B)
void CoreLuaRef_Release_140940390() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142B9ED54);
    g_coreLuaRef_142B9ED54 = -2;
}

// 0x141720160 (44B)
void CoreLuaRef_Release_141720160() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142BB8824);
    g_coreLuaRef_142BB8824 = -2;
}

// 0x1418500E0 (44B)
void CoreLuaRef_Release_1418500E0() {
    void* L = CoreLua_GetGlobalState_14095DB00();
    CoreLua_Unref_140592820(L, -10000, g_coreLuaRef_142BBC9A8);
    g_coreLuaRef_142BBC9A8 = -2;
}

// 0x140957250 (40B)
void CoreReg_RegisterAll_140957250(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_coreRegTbl_142B9F450, 0x22u);
}

// 0x140957280 (40B)
void CoreReg_RegisterAll_140957280(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_coreRegTbl_142B9F870, 0x18u);
}

// 0x1409572B0 (40B)
void CoreReg_RegisterAll_1409572B0(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_coreRegTbl_142B9F790, 0x5u);
}

// 0x141854540 (40B)
void CoreReg_RegisterAll_141854540(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_coreRegTbl_142BBCBC0, 0xDu);
}

// 0x1418AF970 (40B)
void CoreReg_RegisterAll_1418AF970(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_coreRegTbl_142BBDA30, 0x12u);
}

// 0x1418B3530 (40B)
void CoreReg_RegisterAll_1418B3530(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_coreRegTbl_142BBDB60, 0x1Eu);
}

// 0x1418D41B0 (40B)
void CoreReg_RegisterAll_1418D41B0(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_coreRegTbl_142BBE1A0, 0xEu);
}

// 0x1418DBCD0 (40B)
void CoreReg_RegisterAll_1418DBCD0(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_coreRegTbl_142BBE5C0, 0x2Bu);
}

// 0x1418DCFE0 (40B)
void CoreReg_RegisterAll_1418DCFE0(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_coreRegTbl_142BBE870, 0x2Bu);
}

// 0x141A19C90 (40B)
void CoreReg_RegisterAll_141A19C90(void* self) {
    CoreReg_Begin_14095A600(self);
    CoreLua_RegisterMethods_140963500(self, g_coreRegTbl_142BC0D20, 0x48u);
}
