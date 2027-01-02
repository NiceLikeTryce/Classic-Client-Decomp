// 0x14115F1C0 (543B) - Combat_ExecuteSpellVisual  [real=0x14115FDC0]
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern void sub_14020FA60(void* guard, void* dtor); // 0x14020FA60
extern void sub_14020FA30(void* guard, void* dtor); // 0x14020FA30
extern void sub_14020FA90(void* guard); // 0x14020FA90
extern void sub_14020FAC0(void* guard); // 0x14020FAC0
extern uint16_t sub_14115AB80(uint8_t flags); // 0x14115AB80
extern void sub_1414FD120(void* ctx, uint32_t zero); // 0x1414FD120
extern uint32_t sub_14115E130(void* self, uint32_t arg1, void* arg2, void* arg3, void* arg4); // 0x14115E130
extern uint8_t sub_141499550(void* visual); // 0x141499550
extern void sub_141165CC0(void* self, uint8_t flagA, uint8_t flagB); // 0x141165CC0
extern void sub_141165B90(void* self); // 0x141165B90
extern void sub_141166450(void* self); // 0x141166450
extern void sub_14149C1E0(void* visual, void* target, void* ctx, void* param); // 0x14149C1E0
extern void sub_1414FDD80(void* ctx, void* target); // 0x1414FDD80
extern void sub_1414FDAB0(void* ctx, void* target, uint32_t mask); // 0x1414FDAB0
extern void sub_141499E90(void* visual, void* target, void* listA, void* extra, uint64_t zero, void* listB); // 0x141499E90
extern void sub_141152470(); // 0x141152470
extern void sub_14112BF90(); // 0x14112BF90

extern uint8_t g_combatVisualTag_1427B9BC0[]; // 0x1427B9BC0
}

namespace {

struct CasterVtbl {
    void* pad00[16];
    uint32_t (*getId)(void* caster);
};

struct TargetVtbl {
    void* pad00[17];
    void (*notifyVisual)(void* target, void* payload);
};

struct SpellVisualCfg {
    uint8_t pad00[0x11C];
    uint8_t modeByte;
    uint8_t maskByte;
};

struct SpellMeta {
    uint8_t         pad00[0x30];
    SpellVisualCfg* visualCfg;
    uint8_t         pad38[0x18];
    void*           payload;
};

struct SpellCastInfo {
    uint8_t pad00[0x1C];
    uint8_t flags;
};

struct CasterData {
    uint8_t pad00[0x530];
    void*   visualExtra;
};

struct ScopeGuard {
    void*   pad00;
    void*   pad08;
    void*   argA;
    uint32_t argB;
};

struct CastState {
    void*          target;
    void*          param;
    uint8_t        pad10[0x40];
    uint8_t*       worldState;
    SpellCastInfo* castInfo;
    uint8_t        pad60[0x10];
    uint8_t        castFlag;
    uint8_t        pad71[7];
    SpellMeta*     meta;
    uint8_t        pad80[0x10];
    CasterData*    caster;
    uint8_t        pad98[0x70];
    uint16_t*      modePtr;
    uint64_t       modeExtra;
    uint8_t        pad118[8];
    uint8_t        fxCtx[0x20];
};

} // namespace

// 0x14115F1C0 (543B) - Combat_ExecuteSpellVisual
extern "C" uint32_t Combat_ExecuteSpellVisual(uint8_t* selfPtr, uint32_t arg1, void* arg2, void* arg3, void* arg4) {
    auto* self = reinterpret_cast<CastState*>(selfPtr);
    auto* casterVtbl = *reinterpret_cast<CasterVtbl* const*>(self->caster);
    uint32_t casterId = casterVtbl->getId(self->caster);

    ScopeGuard guardA{};
    sub_14020FA60(&guardA, reinterpret_cast<void*>(&sub_141152470));
    guardA.argA = g_combatVisualTag_1427B9BC0;
    guardA.argB = casterId;

    ScopeGuard guardB{};
    sub_14020FA30(&guardB, reinterpret_cast<void*>(&sub_14112BF90));
    guardB.argA = self->caster;

    SpellVisualCfg* cfg = self->meta->visualCfg;
    uint8_t mb = cfg->maskByte;
    uint16_t flags = static_cast<uint16_t>(((~mb) & 1u) + 4u);
    if ((mb & 2u) == 0) {
        flags |= 2u;
    }
    if ((mb & 4u) == 0) {
        flags |= 0x10u;
    }
    if ((mb & 8u) != 0) {
        flags |= 0x1000u;
    }

    uint16_t packedMode[2]{ flags, sub_14115AB80(cfg->modeByte) };
    self->modePtr = packedMode;
    self->modeExtra = 0;
    sub_1414FD120(self->fxCtx, 0);

    uint32_t result = 0;
    if ((self->castInfo->flags & 0x40u) != 0) {
        result = sub_14115E130(self, arg1, arg2, arg3, arg4);
    } else if (sub_141499550(cfg)) {
        casterVtbl->getId(self->caster);
        sub_141165CC0(self, self->castFlag, 1);
        sub_141165B90(self);
        sub_141166450(self);
        sub_14149C1E0(cfg, self->target, self->fxCtx, self->param);
        sub_1414FDD80(self->fxCtx, self->target);
        sub_1414FDAB0(self->fxCtx, self->target, 0x160u);
        auto* targetVtbl = *reinterpret_cast<TargetVtbl* const*>(self->target);
        targetVtbl->notifyVisual(self->target, self->meta->payload);
        sub_141499E90(cfg, self->target, self->worldState + 0xD558, self->caster->visualExtra, 0, self->worldState + 0xF08);
    }

    sub_14020FA90(&guardB);
    sub_14020FAC0(&guardA);
    return result;
}
