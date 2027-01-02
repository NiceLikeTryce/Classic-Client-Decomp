#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstring>

// 0x141B410F0 (497B) - ui_build_wmo_render_batch_141B410F0

extern "C" {
void sub_1414C0C70(void* tex, uint8_t flag);
void* sub_141AADEA0(void* wmoCtx);
const float* sub_141AAF0A0(float* outVec, uint32_t mode);
void* sub_141AC0A90(void* owner, uint8_t a, uint32_t b);
void* sub_141AC4780(void* node);
void* sub_142511680(uint32_t size, uint32_t align, void* owner);
}

namespace {

struct BatchVtable {
    uint8_t pad00[0x40];
    uint8_t (*isTwoSided)(void* self);
};

struct BatchOwner {
    BatchVtable* vtable;
};

struct BatchPayload {
    uint8_t pad00[0x18];
    void* material;
    uint64_t pad20;
    float matrix[4][4];
    float center[3];
    float radius;
    void* texA;
    void* texB;
    void* envCtx;
    uint16_t pad90;
    uint16_t twoSidedFlag;
    uint16_t zoneFlags;
    uint8_t pad96[0x06];
    float tint[4];
};

struct BatchOut {
    uint64_t pad00;
    BatchPayload* payload;
    float bbox[6];
};

struct WmoSubCtx {
    uint8_t pad00[0x10];
    void* owner;
    uint8_t pad18[0x10];
    const uint8_t* zoneMeta;
};

struct WmoRenderNode {
    uint8_t pad00[0x20];
    WmoSubCtx* ctx;
    float bbox[6];
    uint8_t pad40[0xD0];
    void* texA;
    void* texB;
};

}  // namespace

void ui_build_wmo_render_batch_141B410F0(WmoRenderNode* node, BatchOut* out) {
    auto* owner = static_cast<BatchOwner*>(sub_141AC4780(node));
    auto* payload = static_cast<BatchPayload*>(sub_142511680(0x2Au, 2u, owner));
    out->payload = payload;
    payload->material = sub_141AC0A90(node->ctx->owner, 1u, 0u);

    std::memset(payload->matrix, 0, sizeof(payload->matrix));
    payload->matrix[0][0] = 1.0f;
    payload->matrix[1][1] = 1.0f;
    payload->matrix[2][2] = 1.0f;
    payload->matrix[3][3] = 1.0f;

    payload->twoSidedFlag = owner->vtable->isTwoSided(owner) ? 0u : 1u;
    std::memcpy(out->bbox, node->bbox, sizeof(out->bbox));

    float cx = (node->bbox[0] + node->bbox[3]) * 0.5f;
    float cy = (node->bbox[1] + node->bbox[4]) * 0.5f;
    float cz = (node->bbox[2] + node->bbox[5]) * 0.5f;
    payload->center[0] = cx;
    payload->center[1] = cy;
    payload->center[2] = cz;

    float dx = node->bbox[3] - cx;
    float dy = node->bbox[4] - cy;
    float dz = node->bbox[5] - cz;
    payload->radius = std::sqrt(dx * dx + dy * dy + dz * dz);

    sub_1414C0C70(node->texA, 1u);
    sub_1414C0C70(node->texB, 1u);
    payload->texA = node->texA;
    payload->texB = node->texB;
    payload->envCtx = sub_141AADEA0(node->ctx);

    const uint8_t* meta = node->ctx->zoneMeta;
    if (meta) {
        uint32_t bit = *reinterpret_cast<const uint32_t*>(meta + 0x5C) & 0x100u;
        payload->zoneFlags = bit ? 1u : 2u;
    }

    float tintBuf[4]{};
    const float* tint = sub_141AAF0A0(tintBuf, 2u);
    std::memcpy(payload->tint, tint, sizeof(payload->tint));
}
