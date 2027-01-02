// 0x1413911f0 (348B) - unit_load_or_request_chr_model  [real=0x1413911f0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" {
struct UnitModelAsset {
    uint8_t head[0x18];
    void* handle;
};

extern uint8_t g_unitChrModelDb[];
extern uint32_t g_unitModelPoolId;
extern uint32_t g_unitModelPoolStride;
extern int64_t g_unitModelPoolCounterA;
extern int64_t g_unitModelPoolCounterB;

const void* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
uint32_t sub_1405C4B90(const void* rec, uint32_t index);
const uint32_t* sub_1405DE940(
    uint32_t* outId,
    uint32_t modelVal,
    uint32_t variant,
    uint8_t flag,
    uint32_t extra,
    uint32_t opt);
uint8_t sub_141A56940(void* handle, uint32_t fileDataId);
void* sub_141393080(uint32_t fileDataId, uint32_t modelId, uint32_t variantIndex, uint32_t zeroFlag);
void* sub_1411F6DE0(uint32_t poolId, uint32_t* outToken, uint32_t zeroFlag);
void sub_14138FF80(void* nullCtx, void* loadedModel, uint32_t zeroFlag);
}

namespace {

static_assert(offsetof(UnitModelAsset, handle) == 0x18, "handle offset");

} // namespace

void* unit_load_or_request_chr_model(
    uint32_t modelId,
    uint32_t optMode,
    uint32_t optFlag,
    uint32_t optExtra,
    uint32_t variant,
    uint8_t* outNeedLoad,
    void* existingAssetPtr) {
    auto* existing = static_cast<UnitModelAsset*>(existingAssetPtr);
    const uint32_t mode = (optMode != 0u) ? optMode : 1u;
    const uint8_t flag = (optMode != 0u) ? static_cast<uint8_t>(optFlag) : 0u;
    const uint32_t extra = (optMode != 0u) ? optExtra : 0u;

    uint32_t useAlt = 0u;
    uint32_t fileDataId = 0u;
    uint8_t outIdx = 0u;
    const void* const rec = sub_1408638B0(g_unitChrModelDb, modelId, 0u, &outIdx);
    uint8_t needLoad = 1u;

    if (rec != nullptr) {
        uint32_t modelVal = sub_1405C4B90(rec, 0u);
        if (modelVal == 0u) {
            modelVal = sub_1405C4B90(rec, 1u);
            useAlt = 1u;
        }
        uint32_t resolvedId = 0u;
        fileDataId = *sub_1405DE940(&resolvedId, modelVal, variant, flag, mode, extra);
        if (fileDataId != 0u && existing != nullptr) {
            needLoad = sub_141A56940(existing->handle, fileDataId) ? 0u : 1u;
        }
    }

    *outNeedLoad = needLoad;
    if (needLoad == 0u) {
        return existing;
    }

    void* const model = sub_141393080(fileDataId, modelId, useAlt, 0u);
    if (model == nullptr) {
        return nullptr;
    }

    uint32_t token = 0u;
    void* const slot = sub_1411F6DE0(g_unitModelPoolId, &token, 0u);
    if (slot != nullptr) {
        auto* slotBytes = static_cast<uint8_t*>(slot);
        *reinterpret_cast<uint32_t*>(slotBytes + g_unitModelPoolStride - 4u) = token;
        _InterlockedExchangeAdd64(&g_unitModelPoolCounterA, 1);
        _InterlockedExchangeAdd64(&g_unitModelPoolCounterB, 1);
    } else {
        sub_14138FF80(nullptr, model, 0u);
    }
    return model;
}
