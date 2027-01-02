#include "wow/combat.h"

#include <cstdint>

extern "C" {
extern void sub_1405BB330(void*, uint32_t); // 0x1405BB330
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern void* sub_1410ADB20(void*, void*); // 0x1410ADB20
extern uint16_t sub_1410B1970(void* rec); // 0x1410B1970
extern uint16_t sub_1410B2A60(void* rec); // 0x1410B2A60
extern uint16_t sub_1410B2C50(void* rec); // 0x1410B2C50
extern uint32_t sub_1410B4170(void* rec); // 0x1410B4170
extern uint32_t sub_1410B4870(void* rec); // 0x1410B4870
extern uint32_t sub_1410B5330(void* rec); // 0x1410B5330
extern void sub_1410C7980(void*, uint32_t); // 0x1410C7980
extern uint8_t sub_1410D0500(uint32_t spellId, uint32_t mod, float* outAdd, float* outMul); // 0x1410D0500
extern float sub_1410D0660(uint32_t spellId, uint32_t modParam); // 0x1410D0660
extern void sub_1410DB590(uint32_t* outDur, uint32_t spellId, uint32_t a, uint32_t b); // 0x1410DB590
extern uint8_t* w98a_cast_find_141102100(void* g); // 0x141102D00
extern void sub_1411084C0(void* mgr, uint32_t spellId, uint32_t zero, uint32_t t0, uint32_t v1, int32_t s0, uint32_t t1, int32_t dur, uint8_t f0, uint8_t f1, uint32_t z1, uint32_t z2, const void* target); // 0x1411084C0
extern void sub_14110A040(void* mgr, uint32_t spellId, uint32_t a, uint32_t b); // 0x14110A040
extern uint32_t w98a_spell_ctx_rank_14110c2e0(); // 0x14110CEE0
extern uint8_t* sub_1413B5640(); // 0x1413B5640
extern void sub_1413B6D70(uint8_t*, void*); // 0x1413B6D70
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_14165A490(); // 0x14165A490
extern void sub_141806000(); // 0x141806000
extern void* sub_1423747E0(uint32_t spellId, uint32_t slot); // 0x1423747E0
extern void* sub_1423748D0(uint32_t spellId, uint32_t slot); // 0x1423748D0
extern uint8_t g_data_1425ECDE8[]; // 0x1425ECDE8
extern uint8_t g_data_1427B46A0[]; // 0x1427B46A0
extern uint8_t g_data_142F35F80[]; // 0x142F35F80
extern uint8_t g_data_142F36120[]; // 0x142F36120
extern uint8_t g_data_142F3613C[]; // 0x142F3613C
extern uint8_t g_data_142F36140[]; // 0x142F36140
}

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct ActiveCastObj {
    uint8_t pad0[0x28];
    Guid128 casterGuid;   // +0x28
    uint8_t pad38[0x10];
    uint32_t spellId;     // +0x48
    uint8_t pad4C[0x0C];
    Guid128 targetGuid;   // +0x58
    uint8_t pad68[0x28A];
    uint16_t visualState; // +0x2F2
};

struct CastOwnerDesc {
    uint8_t pad0[0x124];
    uint32_t modParam;    // +0x124
};

struct CastOwnerObj {
    uint8_t pad0[0x188];
    const CastOwnerDesc* desc; // +0x188
};

struct CastVisualObj {
    uint8_t pad0[0x50];
    uint32_t state;       // +0x50
};

struct CastEventMsg {
    uint32_t kind;        // +0x00
    uint32_t pad04;       // +0x04
    uint32_t spellId;     // +0x08
    float scale;          // +0x0C
    void* vtable;         // +0x10
    uint64_t pad18[3];
};

using FindActiveCastFn = ActiveCastObj* (*)(void* list);
using GetSlotFn = uint32_t (*)();
using LookupRecFn = void* (*)(uint32_t spellId, uint32_t slot);
using ReadU16Fn = uint16_t (*)(void* rec);
using ReadU32Fn = uint32_t (*)(void* rec);
using GetTickMsFn = uint32_t (*)();
using CalcDurFn = void (*)(uint32_t* outDur, uint32_t spellId, uint32_t a, uint32_t b);
using GetModFn = uint8_t (*)(uint32_t spellId, uint32_t mod, float* outAdd, float* outMul);
using NotifyPreFn = void (*)(void* mgr, uint32_t spellId, uint32_t a, uint32_t b);
using NormGuidFn = void (*)(Guid128* out, const Guid128* in);
using CommitCastFn = void (*)(
    void* mgr, uint32_t spellId, uint32_t zero, uint32_t t0, uint32_t v1,
    int32_t s0, uint32_t t1, int32_t dur, uint8_t f0, uint8_t f1,
    uint32_t z1, uint32_t z2, const void* target);
using PostA = void (*)();
using PostB = void (*)();
using FinishCastFn = void (*)(ActiveCastObj* cast, uint32_t zero);
using GetVisualFn = CastVisualObj* (*)();
using InitEvMsgFn = void (*)(void* ptr, uint32_t zero);
using GetObjFn = CastOwnerObj* (*)(const Guid128* guid, uint32_t mask, const char* file, uint32_t line);
using CalcScaleFn = float (*)(uint32_t spellId, uint32_t modParam);
using DispatchEvFn = void (*)(CastVisualObj* vis, const CastEventMsg* msg);

const auto fn_findActiveCast = reinterpret_cast<FindActiveCastFn>(&w98a_cast_find_141102100);
const auto fn_getSlot = reinterpret_cast<GetSlotFn>(&w98a_spell_ctx_rank_14110c2e0);
const auto fn_lookupA = reinterpret_cast<LookupRecFn>(&sub_1423747E0);
const auto fn_readU16A = reinterpret_cast<ReadU16Fn>(&sub_1410B1970);
const auto fn_readU16B = reinterpret_cast<ReadU16Fn>(&sub_1410B2A60);
const auto fn_readU16C = reinterpret_cast<ReadU16Fn>(&sub_1410B2C50);
const auto fn_lookupB = reinterpret_cast<LookupRecFn>(&sub_1423748D0);
const auto fn_readU32A = reinterpret_cast<ReadU32Fn>(&sub_1410B4170);
const auto fn_readU32B = reinterpret_cast<ReadU32Fn>(&sub_1410B4870);
const auto fn_readU32C = reinterpret_cast<ReadU32Fn>(&sub_1410B5330);
const auto fn_getTickMs = reinterpret_cast<GetTickMsFn>(&w98b_now_ms_14097aa80);
const auto fn_calcDur = reinterpret_cast<CalcDurFn>(&sub_1410DB590);
const auto fn_getMod = reinterpret_cast<GetModFn>(&sub_1410D0500);
const auto fn_notifyPre = reinterpret_cast<NotifyPreFn>(&sub_14110A040);
const auto fn_normGuid = reinterpret_cast<NormGuidFn>(&sub_1410ADB20);
const auto fn_commitCast = reinterpret_cast<CommitCastFn>(&sub_1411084C0);
const auto fn_postA = reinterpret_cast<PostA>(&sub_14165A490);
const auto fn_postB = reinterpret_cast<PostB>(&sub_141806000);
const auto fn_finishCast = reinterpret_cast<FinishCastFn>(&sub_1410C7980);
const auto fn_getVisual = reinterpret_cast<GetVisualFn>(&sub_1413B5640);
const auto fn_initEvMsg = reinterpret_cast<InitEvMsgFn>(&sub_1405BB330);
const auto fn_getObj = reinterpret_cast<GetObjFn>(&w98a_obj_lookup_141484770);
const auto fn_calcScale = reinterpret_cast<CalcScaleFn>(&sub_1410D0660);
const auto fn_dispatchEv = reinterpret_cast<DispatchEvFn>(&sub_1413B6D70);

static const uint32_t* const g_expectedSeq = reinterpret_cast<const uint32_t*>(g_data_142F36140);
static uint32_t* const g_pendingFlag = reinterpret_cast<uint32_t*>(g_data_142F3613C);
static void* const g_castList = reinterpret_cast<void*>(g_data_142F36120);
static void* const g_castMgr = reinterpret_cast<void*>(g_data_142F35F80);
static void* const g_evVtable = reinterpret_cast<void*>(g_data_1425ECDE8);
static const char* const g_srcFile = reinterpret_cast<const char*>(g_data_1427B46A0);

} // namespace

// 0x1410CA240 (716B) - Spell_C_HandleCastFinish
void Spell_C_HandleCastFinish(uint32_t seq) {
    *g_pendingFlag = 0;
    if (seq != *g_expectedSeq) {
        return;
    }

    ActiveCastObj* cast = fn_findActiveCast(g_castList);
    if (!cast || cast->visualState == 0) {
        return;
    }

    const uint32_t slot = fn_getSlot();
    int32_t s0 = 0;
    int32_t v1 = 0;
    uint32_t durA = 0;

    if (void* recA = fn_lookupA(cast->spellId, slot)) {
        s0 = static_cast<int16_t>(fn_readU16A(recA));
        fn_readU16B(recA);
        fn_readU16C(recA);
    }
    if (void* recB = fn_lookupB(cast->spellId, slot)) {
        durA = fn_readU32A(recB);
        v1 = static_cast<int32_t>(fn_readU32B(recB));
        fn_readU32C(recB);
    }

    const uint32_t now = fn_getTickMs();
    uint32_t dur = durA;
    fn_calcDur(&dur, cast->spellId, 0, 0);

    float add = 0.0f;
    float mul = 1.0f;
    if (fn_getMod(cast->spellId, 0x0B, &add, &mul)) {
        v1 = static_cast<int32_t>((static_cast<float>(v1) + add) * mul);
    }
    if (v1 < 0) v1 = 0;
    int32_t finalDur = static_cast<int32_t>(dur);
    if (finalDur < 0) finalDur = 0;

    fn_notifyPre(g_castMgr, 0, 0, 0);

    Guid128 target = cast->targetGuid;
    const uint64_t kind = target.hi >> 58;
    if (kind != 0x2F && kind != 0) {
        Guid128 zero{};
        Guid128 norm{};
        fn_normGuid(&norm, &zero);
        target = norm;
    }

    fn_commitCast(g_castMgr, cast->spellId, 0, now, static_cast<uint32_t>(v1), s0, now, finalDur, 0, 0, 0, 0, &target);
    fn_postA();
    fn_postB();
    fn_finishCast(cast, 0);

    CastVisualObj* vis = fn_getVisual();
    if (vis && vis->state == cast->visualState) {
        CastEventMsg msg{};
        msg.kind = 4;
        msg.spellId = cast->spellId;
        msg.vtable = g_evVtable;
        fn_initEvMsg(&msg.vtable, 0);
        if (CastOwnerObj* owner = fn_getObj(&cast->casterGuid, 8, g_srcFile, 0x354A)) {
            msg.scale = fn_calcScale(cast->spellId, owner->desc->modParam);
        }
        fn_dispatchEv(vis, &msg);
    }
}

} // namespace wow
