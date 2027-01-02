// 0x14114daa0 (267B) - combat_setup_m2_draw_batch  [real=0x14114daa0]
// Matches 0x14114daa0: resolves an M2 batch entry, binds material/color state, and tail-calls sub_141185A10.

#include "wow/combat.h"

#include <cstdint>

namespace {

struct CombatM2ArrDesc {
    uint16_t count;
    uint16_t ptrHi;
    uint32_t ptrLo;
};

struct CombatM2BatchSub {
    uint8_t pad00[0x38];
    void* fallbackObj;
    void* primaryObj;
};
static_assert(offsetof(CombatM2BatchSub, fallbackObj) == 0x38, "fallbackObj offset");
static_assert(offsetof(CombatM2BatchSub, primaryObj) == 0x40, "primaryObj offset");

struct CombatM2ModelObj {
    uint8_t pad00[0x18];
    void* renderCtx;
    uint8_t pad20[0x3B0];
    void* altTarget;
    uint8_t pad3D8[0x220];
    CombatM2BatchSub* batchSub;
    void* colorMgr;
};
static_assert(offsetof(CombatM2ModelObj, renderCtx) == 0x18, "renderCtx offset");
static_assert(offsetof(CombatM2ModelObj, altTarget) == 0x3D0, "altTarget offset");
static_assert(offsetof(CombatM2ModelObj, batchSub) == 0x5F8, "batchSub offset");
static_assert(offsetof(CombatM2ModelObj, colorMgr) == 0x600, "colorMgr offset");

struct CombatM2DrawEntry {
    uint8_t pad00[0x04];
    uint16_t batchIdA;
    uint16_t pad06;
    uint16_t batchIdB;
    uint8_t activeFlag;
    uint8_t pad0B[0x15];
    uint32_t colorKey;
    uint32_t pad24;
    uint8_t materialBuf[0x10];
};
static_assert(offsetof(CombatM2DrawEntry, batchIdA) == 0x04, "batchIdA offset");
static_assert(offsetof(CombatM2DrawEntry, batchIdB) == 0x08, "batchIdB offset");
static_assert(offsetof(CombatM2DrawEntry, activeFlag) == 0x0A, "activeFlag offset");
static_assert(offsetof(CombatM2DrawEntry, colorKey) == 0x20, "colorKey offset");
static_assert(offsetof(CombatM2DrawEntry, materialBuf) == 0x28, "materialBuf offset");

struct CombatM2PassDesc {
    uint8_t pad00[0x05];
    uint8_t isPrimary;
};
static_assert(offsetof(CombatM2PassDesc, isPrimary) == 0x05, "isPrimary offset");

} // namespace

extern "C" uint32_t sub_1411856D0(void* batchEntry);
extern "C" void sub_14117D040(void* target, uint32_t batchIdx);
extern "C" void sub_14112A720(void* target, uint32_t batchIdx);
extern "C" void sub_141185F10(void* colorMgr, void* materialBuf, uint8_t isPrimary);
extern "C" void sub_141185A10(
    CombatM2PassDesc* pass,
    uint32_t arg1,
    void* batchEntry,
    CombatM2DrawEntry* drawEntry,
    float alpha,
    void* renderCtx);

extern "C" void combat_setup_m2_draw_batch(
    CombatM2ModelObj* model,
    uint16_t batchIdx,
    CombatM2PassDesc* pass,
    uint32_t mode,
    float alpha,
    CombatM2DrawEntry* drawEntry,
    uint32_t colorKey,
    const CombatM2ArrDesc* arrDesc) {
    uintptr_t base = (static_cast<uintptr_t>(arrDesc->ptrHi) << 32) | arrDesc->ptrLo;
    void* batchEntry = reinterpret_cast<void*>(base + static_cast<size_t>(batchIdx) * 0x40u);

    if (colorKey == 0u) {
        colorKey = sub_1411856D0(batchEntry);
    }

    CombatM2BatchSub* sub = model->batchSub;
    if (sub != nullptr) {
        if (pass->isPrimary != 0u) {
            void* target = (sub->primaryObj != nullptr) ? sub->primaryObj : sub->fallbackObj;
            sub_14117D040(target, batchIdx);
        } else {
            sub_14112A720(model->altTarget, batchIdx);
        }
    }

    drawEntry->batchIdB = batchIdx;
    drawEntry->batchIdA = batchIdx;
    drawEntry->colorKey = colorKey;
    drawEntry->activeFlag = 0u;
    sub_141185F10(model->colorMgr, drawEntry->materialBuf, (pass->isPrimary != 0u) ? 1u : 0u);
    sub_141185A10(pass, mode, batchEntry, drawEntry, alpha, model->renderCtx);
}
