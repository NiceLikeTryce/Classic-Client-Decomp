#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kHalfCapMask = 0x3FFFFFFFFFFFFFFFULL;

struct PtrVec {
    void** data;
    uint64_t size;
    uint64_t capAndFlag;
};

struct Elem32 {
    uint64_t words[4];
};

struct SplitBuffer {
    uint32_t count;
    uint32_t pad04;
    Elem32* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t growthStep;
    uint32_t pad1C;
    uint32_t inlineCount;
};

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct QueryTargetInfo {
    uint8_t pad00[0x50];
    void* targetHandle;
};

struct SceneQueryOwner {
    uint8_t pad00[0x10];
    QueryTargetInfo* targetInfo;
    uint8_t pad18[0x1C8];
    void* sceneCtx;
};

struct RaySegment {
    Vec3f start;
    uint32_t padStart;
    Vec3f end;
    uint32_t padEnd;
};

struct SceneQueryParams {
    Vec4f paramA;
    uint16_t mask;
    uint8_t flag;
    uint8_t pad13[0x0D];
    Vec4f paramB;
    uint64_t userData;
    uint64_t pad38;
    Vec4f paramC;
    uint64_t zero50;
    uint32_t zero58;
    uint32_t pad5C;
    Vec4f colorA;
    Vec4f colorB;
    Vec4f vec80;
    Vec4f vec90;
    uint64_t zeroA0;
    uint32_t zeroA8;
    float oneAC;
    Vec4f vecB0;
    Vec4f vecC0;
    uint64_t zeroD0;
    uint32_t zeroD8;
    float oneDC;
    void* targetHandle;
    uint8_t padE8[0x18];
    void* selfRef;
};

static inline uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

static inline void ReservePtrVec(PtrVec* vec, uint64_t minCap, const char* tag) {
    const uint64_t oldCap = vec->capAndFlag & kCapMask;
    if (minCap <= oldCap) {
        return;
    }

    uint64_t newCap = oldCap + ((vec->capAndFlag >> 1) & kHalfCapMask);
    if (newCap < minCap) {
        newCap = minCap;
    }
    vec->capAndFlag = (vec->capAndFlag & ~kCapMask) | (newCap & kCapMask);

    extern void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);
    extern void sub_14020B190(void* ptr, const char* t, int32_t line, uint32_t flags);

    void** newBuf = static_cast<void**>(
        sub_14020B0A0(newCap * sizeof(void*), 0x0B, tag, Fnv1a(tag), -6, 0));
    void** src = vec->data;
    void** end = src + vec->size;
    void** dst = newBuf;
    while (src != end) {
        *dst++ = *src++;
    }

    if (static_cast<int64_t>(vec->capAndFlag) >= 0) {
        sub_14020B190(vec->data, tag, -6, 0);
    }
    vec->data = newBuf;
    vec->capAndFlag &= kCapMask;
}

}  // namespace

extern "C" {
extern Vec4f g_queryDefaultA;   // 0x1425E76E0
extern Vec4f g_queryDefaultB;   // 0x1425E76F0
extern Vec4f g_queryConst1;     // 0x142831F10
extern Vec4f g_queryConst2;     // 0x142831F20
extern Vec4f g_queryConst3;     // 0x142831F30
extern Vec4f g_queryConst4;     // 0x142831F60

void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
void sub_1404FF230(void* dst, const void* src, uint64_t len);
void sub_14173E960(SplitBuffer* buf, uint32_t count, void* allocCtx);
void sub_141B021E0(void* sceneCtx, void** paramsRef, const RaySegment* ray);
}

// 0x14173DB40 (304B) - ui_split_inline_buffer32
void ui_split_inline_buffer32(SplitBuffer* buf) {
    uint32_t headCount = buf->inlineCount;
    if (headCount > 1) {
        headCount = 1;
    }

    Elem32 saved[1] = {};
    if (headCount != 0) {
        sub_1404FF230(saved, buf, static_cast<uint64_t>(headCount) * sizeof(Elem32));
    }

    buf->count = 0;
    buf->data = nullptr;
    buf->capacity = 0;
    buf->growthStep = 0;
    void* allocCtx = nullptr;
    sub_14173E960(buf, headCount, allocCtx);

    Elem32* dst = buf->data + buf->count;
    for (uint32_t i = 0; i < headCount; ++i) {
        dst[i] = saved[i];
    }
    buf->count += headCount;

    const uint32_t tailCount = buf->inlineCount - headCount;
    const Elem32* tailSrc = reinterpret_cast<const Elem32*>(buf) + headCount;
    sub_14173E960(buf, tailCount, allocCtx);
    dst = buf->data + buf->count;
    for (uint32_t i = 0; i < tailCount; ++i) {
        dst[i] = tailSrc[i];
    }
    buf->count += tailCount;
    buf->inlineCount = 0xFFFFFFFFU;
}

// 0x141AA35D0 (304B) - ui_reserve_async_obj_vec
void ui_reserve_async_obj_vec(PtrVec* vec, uint64_t minCap) {
    ReservePtrVec(vec, minCap, ".PEAVCAsyncObject@@");
}

// 0x141AA3700 (304B) - ui_reserve_lightning_gen_vec
void ui_reserve_lightning_gen_vec(PtrVec* vec, uint64_t minCap) {
    ReservePtrVec(vec, minCap, ".PEAVCLightningGenerator@DayNight@@");
}

// 0x141B03CC0 (304B) - ui_submit_scene_ray_query
void ui_submit_scene_ray_query(
    SceneQueryOwner* owner,
    const Vec3f* startPos,
    const Vec3f* endPos,
    uint64_t userData) {
    if (owner->sceneCtx == nullptr) {
        return;
    }

    SceneQueryParams params = {};
    params.colorA = {};
    params.zeroA0 = 0;
    params.zeroA8 = 0;
    params.oneAC = 1.0f;
    params.vecB0 = g_queryDefaultB;
    params.vecC0 = g_queryDefaultA;
    params.zeroD0 = 0;
    params.zeroD8 = 0;
    params.oneDC = 1.0f;
    params.targetHandle = owner->targetInfo->targetHandle;
    params.paramB = {};
    params.userData = userData;
    params.paramA = g_queryConst4;
    params.mask = 0xFFFF;
    params.flag = 0;
    params.paramC = g_queryConst2;
    params.zero50 = 0;
    params.zero58 = 0;
    params.colorB = g_queryConst3;
    params.vec80 = g_queryConst1;
    params.selfRef = &params.paramB;

    RaySegment ray = {};
    ray.start = *startPos;
    ray.padStart = 0;
    ray.end = *endPos;
    ray.padEnd = 0;

    void* ref = &params.paramB;
    sub_141B021E0(owner->sceneCtx, &ref, &ray);
}
