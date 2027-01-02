#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3) == 0x0C, "Vec3 size");

struct Aabb {
    Vec3 min;
    Vec3 max;
};
static_assert(sizeof(Aabb) == 0x18, "Aabb size");

struct HitSample {
    Vec3 pos;
    uint8_t pad[0x28];
};
static_assert(sizeof(HitSample) == 0x34, "HitSample size");

struct HitResultBuf {
    void* vtbl;
    uint32_t count;
    uint32_t pad0;
    HitSample* samples;
    uint32_t pad1[2];
    uint32_t cap1;
    uint32_t pad2;
    uint32_t cnt2;
    uint32_t pad3;
    void* ptr2;
    uint32_t pad4[2];
    uint32_t cap2;
    uint32_t pad5;
    uint32_t cnt3;
    uint32_t pad6;
    void* ptr3;
    uint32_t pad7[2];
    uint32_t cap3;
    uint32_t pad8;
};

using GetModelFn = void* (*)(uint8_t* obj);
using IsModelLoadedFn = uint8_t (*)(void* model);
using GetWorldSceneFn = void* (*)();
using IsSceneReadyFn = int32_t (*)(void* scene);
using AddLoadCbFn = void (*)(void* scene, void* cb, const void* guid);
using GetPosFn = Vec3* (*)(uint8_t* obj, Vec3* out);
using GetScaleFn = float (*)(uint8_t* obj);
using RaycastFn = uint8_t (*)(void* scene, const Vec3* a, const Vec3* b, Vec3* hit, float* frac, uint64_t mask);
using SetHeightFn = void (*)(uint8_t* sub, const Vec3* hit);
using GetBoundsFn = const Aabb* (*)(void* model);
using CollectHitsFn = uint8_t (*)(void* scene, const Aabb* box, void* outHits, uint32_t mask);

const auto fn_isModelLoaded = reinterpret_cast<IsModelLoadedFn>(0x141A574E0ULL);
const auto fn_getWorldScene = reinterpret_cast<GetWorldSceneFn>(0x140213FE0ULL);
const auto fn_isSceneReady = reinterpret_cast<IsSceneReadyFn>(0x141A4F720ULL);
const auto fn_addLoadCb = reinterpret_cast<AddLoadCbFn>(0x141A4D950ULL);
const auto fn_raycast = reinterpret_cast<RaycastFn>(0x141A4F6A0ULL);
const auto fn_setHeight = reinterpret_cast<SetHeightFn>(0x14118F700ULL);
const auto fn_getBounds = reinterpret_cast<GetBoundsFn>(0x141A4EEA0ULL);
const auto fn_collectHits = reinterpret_cast<CollectHitsFn>(0x141A4EBD0ULL);

static void* const g_loadCb = reinterpret_cast<void*>(0x141336710ULL);
static HitResultBuf* const g_hits = reinterpret_cast<HitResultBuf*>(0x142F920A0ULL);

} // namespace

// 0x141335DD0 (1063B) - GameObject_GetGroundCenter
Vec3* GameObject_GetGroundCenter(uint8_t* obj, Vec3* out) {
    if ((*reinterpret_cast<const uint32_t*>(obj + 0xBDC) & 1u) != 0) {
        *out = *reinterpret_cast<const Vec3*>(obj + 0xBD0);
        return out;
    }
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto getModel = reinterpret_cast<GetModelFn>(vtbl[0x2F8 / 8]);
    void* model = getModel(obj);
    if (!model || !fn_isModelLoaded(model)) {
        *out = *reinterpret_cast<const Vec3*>(obj + 0xBD0);
        return out;
    }
    void* scene = fn_getWorldScene();
    if (!fn_isSceneReady(scene)) {
        uint8_t guidCopy[16];
        const uint8_t* guid = *reinterpret_cast<const uint8_t* const*>(obj + 0x10);
        for (int i = 0; i < 16; ++i) {
            guidCopy[i] = guid[i];
        }
        fn_addLoadCb(scene, g_loadCb, guidCopy);
        *out = *reinterpret_cast<const Vec3*>(obj + 0xBD0);
        return out;
    }
    auto getPos = reinterpret_cast<GetPosFn>(vtbl[0x1C0 / 8]);
    uint8_t* info = *reinterpret_cast<uint8_t**>(obj + 0x180);
    if ((info[0x84] & 1u) != 0 && (obj[0xBDC] & 2u) == 0) {
        Vec3 pos{};
        getPos(obj, &pos);
        Vec3 start{pos.x, pos.y, pos.z + 0.5f};
        Vec3 end{pos.x, pos.y, pos.z - 10.0f};
        Vec3 hit{};
        float frac = 1.0f;
        if (fn_raycast(scene, &start, &end, &hit, &frac, 0x100111ULL)) {
            fn_setHeight(obj + 0x190, &hit);
        }
    }
    Vec3 base{};
    getPos(obj, &base);
    Aabb box{base, base};
    const Aabb* local = fn_getBounds(getModel(obj));
    if (local->min.x <= local->max.x && local->min.y <= local->max.y && local->min.z <= local->max.z) {
        auto getScale = reinterpret_cast<GetScaleFn>(vtbl[0x1F8 / 8]);
        float s = getScale(obj);
        box.min.x += local->min.x * s;
        box.min.y += local->min.y * s;
        box.min.z += local->min.z * s;
        box.max.x += local->max.x * s;
        box.max.y += local->max.y * s;
        box.max.z += local->max.z * s;
    }
    if (fn_collectHits(scene, &box, g_hits, 0x100111u) && g_hits->count != 0) {
        float sumX = 0.0f;
        float sumY = 0.0f;
        float sumZ = 0.0f;
        uint32_t valid = 0;
        for (uint32_t i = 0; i < g_hits->count; ++i) {
            const Vec3& p = g_hits->samples[i].pos;
            if (p.z > 0.0f) {
                sumX += p.x;
                sumY += p.y;
                sumZ += p.z;
                ++valid;
            }
        }
        if (valid != 0) {
            float inv = 1.0f / static_cast<float>(valid);
            Vec3 avg{sumX * inv, sumY * inv, sumZ * inv};
            *reinterpret_cast<Vec3*>(obj + 0xBD0) = avg;
            *reinterpret_cast<uint32_t*>(obj + 0xBDC) |= 1u;
        }
    }
    *out = *reinterpret_cast<const Vec3*>(obj + 0xBD0);
    return out;
}

} // namespace wow
