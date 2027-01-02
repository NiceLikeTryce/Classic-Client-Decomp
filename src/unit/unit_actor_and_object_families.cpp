#include "wow/unit.h"
#include <cstdint>

namespace {

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;

struct UnitMsgPacket {
    u8 pad0[0x18];
    u32 val18;          // +0x18
    u32 pad1C;
    u8 guid[0x10];      // +0x20
    u32 val30;          // +0x30
    float val34;        // +0x34
};

struct UnitFlagsTarget {
    u8 pad0[0xB0];
    u32 flagsB0;        // +0xB0
};

struct UnitVtableBase {
    void* vtable;
};

struct UnitPoolBuilder {
    u8 pad0[8];
    u8* cursor;         // +0x08
    u8 pad10[8];
    void** outArr;      // +0x18
    u8 pad20[0x0C];
    u32 count;          // +0x2C
};

extern "C" {
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
void sub_1411A44E0(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411A44E0
void sub_1411A4260(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411A4260
void sub_1411A4440(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411A4440
void sub_1411A4460(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411A4460
void sub_1411A5770(void* dst, u32 a, u32 b, float c); // 0x1411A5770
void sub_1411A65B0(void* dst, u32 a, u32 b, float c); // 0x1411A65B0
void sub_1411A7160(void* dst, u32 a, u32 b, float c); // 0x1411A7160

uint8_t sub_14028F520(const uint32_t* handlePtr); // 0x14028F520
void sub_141292CE0(void* obj, const uint32_t* handlePtr); // 0x141292CE0
void sub_14033E1F0(uint32_t* handlePtr); // 0x14033E1F0

void sub_1414AB7B0(void* obj); // 0x1414AB7B0
void sub_1414AC3B0(void* obj); // 0x1414AC3B0
void sub_14020A260(void* ptr, u64 size); // 0x14020A260

void sub_1414396F0(void* mgr); // 0x1414396F0
u32 sub_14058F200(void* L); // 0x14058F200
int32_t sub_140590AD0(void* L, int32_t idx); // 0x140590AD0
void* sub_141438C70(void* mgr); // 0x141438C70
void* sub_141438C80(void* mgr); // 0x141438C80
int32_t sub_141437C00(void* mgr, void* L, int32_t idx, void* out); // 0x141437C00
i32 sub_1414381F0(void* L, i32 idx, u8* outBool); // 0x1414381F0

uint32_t sub_140527D28(const char* str, const char* end, uint32_t radix); // 0x140527D28
void sub_1406CE6D0(void* cvar, float val, uint8_t flagA, uint8_t flagB, uint8_t flagC, uint8_t flagD); // 0x1406CE6D0
void sub_141317C30(void* p); // 0x141317C30

void* sub_1414ACE00(void* mem); // 0x1414ACE00
void* sub_1414ACA00(void* mem); // 0x1414ACA00
void* sub_1414AC5C0(void* mem); // 0x1414AC5C0
void* sub_1414AC420(void* mem); // 0x1414AC420
void* sub_1414AC810(void* mem); // 0x1414AC810

extern const char g_unitMsgSrc_1427C46D0[]; // 0x1427C46D0
extern void* g_unitDtVt1_1427D6000; // 0x1427D6000
extern void* g_unitDtVt2_1427D6128; // 0x1427D6128
extern void* g_unitDtVt3_1427D6170; // 0x1427D6170
extern void* g_unitDtVt4_1427D6198; // 0x1427D6198
extern const float g_cvarTblA_1427D29B8[]; // 0x1427D29B8
extern const float g_cvarTblB_1427D29E0[]; // 0x1427D29E0
extern void* g_cvarPtrA_142FA65E0; // 0x142FA65E0
extern void* g_cvarPtrB_142FA65E8; // 0x142FA65E8
}

static inline void dispatchUnitMsg(UnitMsgPacket* pkt, u32 line, void (*fn)(void*, u32, u32, u8)) {
    u8* unit = static_cast<u8*>(sub_141484770(pkt->guid, 8, g_unitMsgSrc_1427C46D0, line));
    if (unit) {
        fn(unit + 0x15E0, pkt->val18, pkt->val30, 0);
    }
}

// 0x1412be890 (74B) - sub_1412BE890
void sub_1412BE890(UnitMsgPacket* p) { dispatchUnitMsg(p, 0x25C1, sub_1411A44E0); }
// 0x1412be980 (74B) - sub_1412BE980
void sub_1412BE980(UnitMsgPacket* p) { dispatchUnitMsg(p, 0x2567, sub_1411A4260); }
// 0x1412bea20 (74B) - sub_1412BEA20
void sub_1412BEA20(UnitMsgPacket* p) { dispatchUnitMsg(p, 0x258B, sub_1411A4440); }
// 0x1412bea70 (74B) - sub_1412BEA70
void sub_1412BEA70(UnitMsgPacket* p) { dispatchUnitMsg(p, 0x25AF, sub_1411A4460); }

static inline void dispatchUnitMsgFloat(UnitMsgPacket* pkt, u32 line, void (*fn)(void*, u32, u32, float)) {
    u8* unit = static_cast<u8*>(sub_141484770(pkt->guid, 8, g_unitMsgSrc_1427C46D0, line));
    if (unit) {
        fn(unit + 0x15E0, pkt->val18, pkt->val30, pkt->val34);
    }
}

// 0x1412bfa10 (76B) - sub_1412BFA10
void sub_1412BFA10(UnitMsgPacket* p) { dispatchUnitMsgFloat(p, 0x2354, sub_1411A5770); }
// 0x1412bfab0 (76B) - sub_1412BFAB0
void sub_1412BFAB0(UnitMsgPacket* p) { dispatchUnitMsgFloat(p, 0x237A, sub_1411A65B0); }
// 0x1412bfbf0 (76B) - sub_1412BFBF0
void sub_1412BFBF0(UnitMsgPacket* p) { dispatchUnitMsgFloat(p, 0x23B3, sub_1411A7160); }

static inline void clearUnitHandle(u8* obj, size_t off) {
    auto* h = reinterpret_cast<u32*>(obj + off);
    if (sub_14028F520(h)) {
        sub_141292CE0(obj, h);
        sub_14033E1F0(h);
    }
}

// 0x1413e38c0 (67B) - sub_1413E38C0
void sub_1413E38C0(u8* obj) { clearUnitHandle(obj, 0x288); }
// 0x1413e3a60 (67B) - sub_1413E3A60
void sub_1413E3A60(u8* obj) { clearUnitHandle(obj, 0x27C); }
// 0x1413e3ab0 (67B) - sub_1413E3AB0
void sub_1413E3AB0(u8* obj) { clearUnitHandle(obj, 0x284); }
// 0x1413e3b70 (67B) - sub_1413E3B70
void sub_1413E3B70(u8* obj) { clearUnitHandle(obj, 0x278); }

static inline UnitVtableBase* deleteUnitNode(UnitVtableBase* p, void* vt, void (*dtor)(void*), u32 flags, u64 size) {
    p->vtable = vt;
    dtor(p);
    if (flags & 1u) {
        sub_14020A260(p, size);
    }
    return p;
}

// 0x1414abb70 (62B) - sub_1414ABB70
UnitVtableBase* sub_1414ABB70(UnitVtableBase* p, u32 f) { return deleteUnitNode(p, g_unitDtVt1_1427D6000, sub_1414AB7B0, f, 0x60); }
// 0x1414ac890 (62B) - sub_1414AC890
UnitVtableBase* sub_1414AC890(UnitVtableBase* p, u32 f) { return deleteUnitNode(p, g_unitDtVt2_1427D6128, sub_1414AC3B0, f, 0x70); }
// 0x1414acc30 (62B) - sub_1414ACC30
UnitVtableBase* sub_1414ACC30(UnitVtableBase* p, u32 f) { return deleteUnitNode(p, g_unitDtVt3_1427D6170, sub_1414AC3B0, f, 0x70); }
// 0x1414ace40 (62B) - sub_1414ACE40
UnitVtableBase* sub_1414ACE40(UnitVtableBase* p, u32 f) { return deleteUnitNode(p, g_unitDtVt4_1427D6198, sub_1414AC3B0, f, 0x40); }

static inline i32 luaDispatchType5(void* L, i32 idx, void* mgr, void (*reset)(void*), void* (*getDst)(void*)) {
    reset(mgr);
    if (static_cast<i32>(sub_14058F200(L)) < idx || sub_140590AD0(L, idx) != 5) {
        return 0;
    }
    return sub_141437C00(getDst(mgr), L, idx, mgr);
}

// 0x1414491c0 (116B) - sub_1414491C0
i32 sub_1414491C0(void* L, i32 idx, void* mgr) { return luaDispatchType5(L, idx, mgr, sub_1414396F0, sub_141438C70); }
// 0x141449240 (116B) - sub_141449240
i32 sub_141449240(void* L, i32 idx, void* mgr) { return luaDispatchType5(L, idx, mgr, reinterpret_cast<void (*)(void*)>(sub_14033E1F0), sub_141438C80); }

static inline i32 luaSetUnitFlagBit(void* L, i32 idx, UnitFlagsTarget* target, u32 bit) {
    u8 val = 0;
    if (!sub_1414381F0(L, idx, &val)) {
        return 0;
    }
    const u32 mask = 1u << bit;
    target->flagsB0 = val ? (target->flagsB0 | mask) : (target->flagsB0 & ~mask);
    return 1;
}

// 0x141472d40 (77B) - sub_141472D40
i32 sub_141472D40(void* L, i32 idx, UnitFlagsTarget* t) { return luaSetUnitFlagBit(L, idx, t, 9); }
// 0x141472d90 (77B) - sub_141472D90
i32 sub_141472D90(void* L, i32 idx, UnitFlagsTarget* t) { return luaSetUnitFlagBit(L, idx, t, 10); }
// 0x141472de0 (77B) - sub_141472DE0
i32 sub_141472DE0(void* L, i32 idx, UnitFlagsTarget* t) { return luaSetUnitFlagBit(L, idx, t, 13); }

static inline void applyFiveSlots(const void* const* vals, void** target, size_t vtblIdx) {
    void** vtbl = *reinterpret_cast<void***>(target);
    auto fn = reinterpret_cast<void (*)(void*, u32, const void*)>(vtbl[vtblIdx]);
    fn(target, 0, vals[0]);
    fn(target, 1, vals[1]);
    fn(target, 4, vals[2]);
    fn(target, 2, vals[3]);
    fn(target, 3, vals[4]);
}

// 0x1414fa120 (113B) - sub_1414FA120
void sub_1414FA120(const void* const* vals, void** target) { applyFiveSlots(vals, target, 7); }
// 0x1414fa240 (113B) - sub_1414FA240
void sub_1414FA240(const void* const* vals, void** target) { applyFiveSlots(vals, target, 8); }

static inline bool setIndexedCvar(const char* str, const float* tbl, void* cvar) {
    u32 radix = 10;
    if (str && str[0] == '0' && (str[1] == 'x' || str[1] == 'X')) {
        radix = 16;
    }
    const u32 idx = sub_140527D28(str, nullptr, radix);
    if (static_cast<u8>(idx - 1) <= 9u) {
        const i32 sidx = static_cast<int8_t>(idx);
        sub_1406CE6D0(cvar, tbl[sidx - 1], 1, 0, 0, 1);
    }
    return true;
}

// 0x14142ad00 (111B) - sub_14142AD00
bool sub_14142AD00(void*, void*, const char* s) { return setIndexedCvar(s, g_cvarTblA_1427D29B8, g_cvarPtrA_142FA65E0); }
// 0x14142af80 (111B) - sub_14142AF80
bool sub_14142AF80(void*, void*, const char* s) { return setIndexedCvar(s, g_cvarTblB_1427D29E0, g_cvarPtrB_142FA65E8); }

static inline void clearNestedPtr(void*** pp, size_t off) {
    void** p = *pp;
    if (!p) {
        return;
    }
    u8* inner = static_cast<u8*>(*p);
    if (!inner) {
        return;
    }
    sub_141317C30(inner);
    *reinterpret_cast<void**>(inner + off) = nullptr;
}

// 0x1413fe7c0 (44B) - sub_1413FE7C0
void sub_1413FE7C0(void*, void*** pp) { clearNestedPtr(pp, 0x1990); }
// 0x1413fffe0 (44B) - sub_1413FFFE0
void sub_1413FFFE0(void*, void*** pp) { clearNestedPtr(pp, 0x19C0); }
// 0x141400070 (44B) - sub_141400070
void sub_141400070(void*, void*** pp) { clearNestedPtr(pp, 0x1998); }
// 0x141404650 (44B) - sub_141404650
void sub_141404650(void*, void*** pp) { clearNestedPtr(pp, 0x1978); }
// 0x1414046b0 (44B) - sub_1414046B0
void sub_1414046B0(void*, void*** pp) { clearNestedPtr(pp, 0x19B8); }

static inline void poolBuildAndAppend(UnitPoolBuilder* b, void* (*ctor)(void*), size_t stride) {
    void* obj = ctor(b->cursor);
    b->cursor += stride;
    b->outArr[b->count++] = obj;
}

// 0x1414a5500 (44B) - sub_1414A5500
void sub_1414A5500(UnitPoolBuilder* b) { poolBuildAndAppend(b, sub_1414ACE00, 0x40); }
// 0x1414a55b0 (44B) - sub_1414A55B0
void sub_1414A55B0(UnitPoolBuilder* b) { poolBuildAndAppend(b, sub_1414ACA00, 0x70); }
// 0x1414a55e0 (44B) - sub_1414A55E0
void sub_1414A55E0(UnitPoolBuilder* b) { poolBuildAndAppend(b, sub_1414AC5C0, 0x70); }
// 0x1414a5660 (44B) - sub_1414A5660
void sub_1414A5660(UnitPoolBuilder* b) { poolBuildAndAppend(b, sub_1414AC420, 0x40); }
// 0x1414a5700 (44B) - sub_1414A5700
void sub_1414A5700(UnitPoolBuilder* b) { poolBuildAndAppend(b, sub_1414AC810, 0x70); }

} // namespace
