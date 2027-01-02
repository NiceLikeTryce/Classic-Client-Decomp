// 0x14115f870 (268B) - combat_submit_m2_ribbon_batch  [real=0x14115f870]
// Matches 0x14115f870: pushes scoped debug marker for an M2 ribbon batch, submits draw via sub_1414E9130, and finishes state cleanup.

#include "wow/combat.h"

#include <cstdint>

namespace {

struct CombatRibbonBatchMeta {
    uint8_t pad00[0x30];
    uint32_t batchIndex;
};
static_assert(offsetof(CombatRibbonBatchMeta, batchIndex) == 0x30, "batchIndex offset");

struct CombatRibbonOwner {
    void** vtbl;
    uint8_t pad08[0x528];
    void* resource;
    uint8_t pad538[0x68];
    void** batchTargets;
};
static_assert(offsetof(CombatRibbonOwner, resource) == 0x530, "resource offset");
static_assert(offsetof(CombatRibbonOwner, batchTargets) == 0x5A0, "batchTargets offset");

struct CombatRibbonCmd {
    void* context;
    uint8_t pad08[0x48];
    uint8_t* stateBase;
    uint8_t pad58[0x20];
    CombatRibbonBatchMeta* batchMeta;
    uint8_t pad80[0x10];
    CombatRibbonOwner* owner;
};
static_assert(offsetof(CombatRibbonCmd, stateBase) == 0x50, "stateBase offset");
static_assert(offsetof(CombatRibbonCmd, batchMeta) == 0x78, "batchMeta offset");
static_assert(offsetof(CombatRibbonCmd, owner) == 0x90, "owner offset");

struct CombatRibbonScopeA {
    uint8_t header[0x10];
    const char* fmt;
    uint32_t batchIndex;
    uint32_t modelId;
};
static_assert(offsetof(CombatRibbonScopeA, fmt) == 0x10, "fmt offset");
static_assert(offsetof(CombatRibbonScopeA, batchIndex) == 0x18, "batchIndex offset");
static_assert(offsetof(CombatRibbonScopeA, modelId) == 0x1C, "modelId offset");

struct CombatRibbonScopeB {
    uint8_t header[0x10];
    CombatRibbonOwner* owner;
};
static_assert(offsetof(CombatRibbonScopeB, owner) == 0x10, "owner offset");

struct CombatRibbonDrawArgs {
    void* context;
    void* resource;
    void* extraState;
};

} // namespace

extern "C" void sub_14020EE60(void* scope, void (*cb)());
extern "C" void sub_14020EE30(void* scope, void (*cb)());
extern "C" void sub_1414E9130(void* target, const CombatRibbonDrawArgs* args, void* stateA, void* stateB);
extern "C" void sub_1414FCFE0(void* context, void* stateB);
extern "C" void sub_14020EE90(void* scope);
extern "C" void sub_14020EEC0(void* scope);
extern "C" void sub_1411518C0();
extern "C" void sub_14112B3E0();

extern "C" void combat_submit_m2_ribbon_batch(CombatRibbonCmd* cmd) {
    using GetModelIdFn = uint32_t (*)(CombatRibbonOwner*);
    uint32_t modelId = reinterpret_cast<GetModelIdFn>(cmd->owner->vtbl[0x10])(cmd->owner);
    uint32_t batchIndex = cmd->batchMeta->batchIndex;

    CombatRibbonScopeA scopeA{};
    sub_14020EE60(&scopeA, sub_1411518C0);
    scopeA.fmt = "M2 Ribbon: model=%d batch=%u";
    scopeA.batchIndex = batchIndex;
    scopeA.modelId = modelId;

    CombatRibbonScopeB scopeB{};
    sub_14020EE30(&scopeB, sub_14112B3E0);
    scopeB.owner = cmd->owner;

    reinterpret_cast<GetModelIdFn>(cmd->owner->vtbl[0x10])(cmd->owner);

    uint8_t* stateBase = cmd->stateBase;
    CombatRibbonDrawArgs args{};
    args.context = cmd->context;
    args.resource = cmd->owner->resource;
    args.extraState = stateBase + 0xD618;

    void* target = cmd->owner->batchTargets[cmd->batchMeta->batchIndex];
    sub_1414E9130(target, &args, stateBase + 0xD558, stateBase + 0xD5D8);
    sub_1414FCFE0(cmd->context, stateBase + 0xD5D8);

    sub_14020EE90(&scopeB);
    sub_14020EEC0(&scopeA);
}
