// 0x14138C090 (414B) - SceneObjectTransformMatrix
#include "wow/unit.h"
#include <cstdint>
#include <xmmintrin.h>

extern "C" {
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern char g_sceneObjFile_1427D0DE0[]; // 0x1427D0DE0
}

namespace {

struct SceneObjGuid {
    uint64_t lo;
    uint64_t hi;
};

struct SceneObjVtbl {
    uint8_t pad00[0x210];
    SceneObjGuid* (*GetTransportGuid)(void* self);
    uint8_t pad218[0xB8];
    const float* (*GetTransportMatrix)(void* self, float* scratch);
    void (*UpdateTransform)(void* self);
};
static_assert(offsetof(SceneObjVtbl, GetTransportGuid) == 0x210, "SceneObjVtbl::GetTransportGuid");
static_assert(offsetof(SceneObjVtbl, GetTransportMatrix) == 0x2D0, "SceneObjVtbl::GetTransportMatrix");
static_assert(offsetof(SceneObjVtbl, UpdateTransform) == 0x2D8, "SceneObjVtbl::UpdateTransform");

struct SceneObject {
    SceneObjVtbl* vtbl;
    uint8_t pad08[0x198];
    SceneObjGuid transportGuid;
};
static_assert(offsetof(SceneObject, transportGuid) == 0x1A0, "SceneObject::transportGuid");

} // namespace

// 0x14138C090 (414B) - SceneObjectTransformMatrix
extern "C" float* SceneObjectTransformMatrix(SceneObject* self, float* outMat) {
    self->vtbl->UpdateTransform(self);
    SceneObjGuid* guid = self->vtbl->GetTransportGuid(self);
    if (((guid->hi >> 58) & 0xFF) == 0) {
        return outMat;
    }
    auto* transport = reinterpret_cast<SceneObject*>(
        w98a_obj_lookup_141484770(&self->transportGuid, 1, g_sceneObjFile_1427D0DE0, 0x156));
    if (!transport) {
        return outMat;
    }
    alignas(16) float scratch[16]{};
    const float* m = transport->vtbl->GetTransportMatrix(transport, scratch);
    __m128 r0 = _mm_loadu_ps(m + 0);
    __m128 r1 = _mm_loadu_ps(m + 4);
    __m128 r2 = _mm_loadu_ps(m + 8);
    __m128 r3 = _mm_loadu_ps(m + 12);
    for (int i = 0; i < 4; ++i) {
        float* dst = outMat + i * 4;
        __m128 x = _mm_set1_ps(dst[0]);
        __m128 y = _mm_set1_ps(dst[1]);
        __m128 z = _mm_set1_ps(dst[2]);
        __m128 w = _mm_set1_ps(dst[3]);
        __m128 res = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(z, r2), _mm_mul_ps(w, r3)),
            _mm_add_ps(_mm_mul_ps(y, r1), _mm_mul_ps(x, r0)));
        _mm_storeu_ps(dst, res);
    }
    return outMat;
}
