// 0x14115bed0 (299B) - combat_log_and_submit_m2_doodad_batch  [real=0x14115bed0]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CombatM2Material {
    uint8_t head[0x04];
    uint16_t materialIndex;
    uint8_t mid06[0x04];
    uint16_t skinSectionIndex;
};

struct CombatM2BatchDesc {
    uint8_t head[0x30];
    uint32_t batchIndex;
    uint8_t mid34[0x0c];
    CombatM2Material* material;
};

struct CombatM2Flags {
    uint8_t head[0x1c];
    uint32_t flags;
};

struct CombatM2ModelVtbl {
    void* slots[0x10];
    uint32_t (*getModelId)(void* self);
    void* mid88[0x21];
    const char* (*getModelName)(void* self);
};

struct CombatM2BatchCtx {
    void* logSink;
    uint8_t mid08[0x50];
    CombatM2Flags* modelFlags;
    uint8_t mid60[0x18];
    CombatM2BatchDesc* batchDesc;
    uint8_t mid80[0x10];
    void* modelObj;
};

struct CombatM2ScopeTag {
    uint8_t data[0x18];
};

struct CombatM2BatchTag {
    const char* fmt;
    uint16_t skinSection;
    uint16_t material;
    uint32_t batchIndex;
    uint32_t modelId;
};

void sub_14020EE60(void* scope, void* fn);
void sub_14020EE30(void* scope, void* fn);
void sub_1402134D0(void* sink, const char* fmt, const char* name, int32_t index, int32_t batchedCount, int32_t order);
void sub_14115C350(void* ctx, void* arg2, uint32_t order, int32_t* countPtr);
void sub_14115C000(void* ctx, void* arg2, uint32_t order, int32_t* countPtr);
void sub_14020EE90(void* scope);
void sub_14020EEC0(void* scope);
void sub_1411518F0(void*);
void sub_14112B3E0(void*);
}

namespace {

static_assert(offsetof(CombatM2Material, materialIndex) == 0x04, "materialIndex offset");
static_assert(offsetof(CombatM2Material, skinSectionIndex) == 0x0a, "skinSectionIndex offset");
static_assert(offsetof(CombatM2BatchDesc, batchIndex) == 0x30, "batchIndex offset");
static_assert(offsetof(CombatM2BatchDesc, material) == 0x40, "material offset");
static_assert(offsetof(CombatM2BatchCtx, modelFlags) == 0x58, "modelFlags offset");
static_assert(offsetof(CombatM2BatchCtx, batchDesc) == 0x78, "batchDesc offset");
static_assert(offsetof(CombatM2BatchCtx, modelObj) == 0x90, "modelObj offset");

} // namespace

void combat_log_and_submit_m2_doodad_batch(void* ctxPtr, void* arg2, uint32_t order, int32_t* batchedCountPtr) {
    auto* ctx = static_cast<CombatM2BatchCtx*>(ctxPtr);
    CombatM2BatchDesc* const desc = ctx->batchDesc;
    CombatM2Material* const mat = desc->material;
    auto* modelVtbl = *static_cast<CombatM2ModelVtbl**>(ctx->modelObj);

    const uint32_t modelId = modelVtbl->getModelId(ctx->modelObj);
    CombatM2ScopeTag scopeA;
    sub_14020EE60(&scopeA, reinterpret_cast<void*>(&sub_1411518F0));

    CombatM2BatchTag tag = {
        "M2 Doodad Batch: model=%d batch=%u skinSection=%u material=%u",
        mat->skinSectionIndex,
        mat->materialIndex,
        desc->batchIndex,
        modelId
    };
    (void)tag;

    CombatM2ScopeTag scopeB;
    sub_14020EE30(&scopeB, reinterpret_cast<void*>(&sub_14112B3E0));

    const char* const modelName = modelVtbl->getModelName(ctx->modelObj);
    sub_1402134D0(
        ctx->logSink,
        "BatchDoodad: model=%s index=%d batchedCount=%d order=%d",
        modelName,
        static_cast<int32_t>(ctx->batchDesc->batchIndex),
        static_cast<int32_t>(order),
        *batchedCountPtr);

    if ((ctx->modelFlags->flags & 0x100u) != 0u) {
        sub_14115C350(ctx, arg2, order, batchedCountPtr);
    } else {
        sub_14115C000(ctx, arg2, order, batchedCountPtr);
    }

    sub_14020EE90(&scopeB);
    sub_14020EEC0(&scopeA);
}
