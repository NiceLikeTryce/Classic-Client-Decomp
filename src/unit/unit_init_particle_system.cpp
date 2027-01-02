#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitRenderDesc {
    uint32_t flags;
    uint32_t maxCount;
    uint32_t layerCount;
    uint32_t pad0C;
    uint32_t paramA;
    uint32_t paramB;
    uint32_t paramC;
    uint32_t paramD;
    uint32_t paramE;
    uint32_t color0;
    uint32_t paramF;
    uint32_t color1;
    uint32_t color2;
    uint32_t pad34;
    void* targetObj;
    uint32_t pad40;
    uint32_t paramG;
    uint32_t color3;
    uint32_t paramH;
    uint32_t color4;
    uint32_t pad54;
};

struct ColorVec4 {
    float r;
    float g;
    float b;
    float a;
};

struct FloatCurveTriplet {
    float scale;
    float bias;
    float rate;
};

struct GpuBufferHandle {
    uint8_t pad00[0x1C];
    uint32_t capacityBytes;
    uint32_t pad20;
    uint32_t strideShift;
};

struct UnitSboString {
    const char* ptr;
    uint64_t len;
    uint64_t cap;
    uint8_t inlineData[0x10];
};

struct CallbackList {
    void* vtable;
    void* head;
    void* tail;
    uint64_t count;
    uint32_t state;
};

struct ParticleCallbackObj {
    void* vtable;
    void* fn;
    void* owner;
};

struct UnitParticleSystem {
    UnitRenderDesc desc;
    uint32_t copiedParams[8];
    ColorVec4 colors[5];
    UnitSboString nameA;
    UnitSboString nameB;
    uint8_t vec118[0x10];
    GpuBufferHandle* gpuBuf;
    uint8_t pad130[0x60];
    uint8_t readyFlag;
    uint8_t pad191[7];
    uint64_t reserved198;
    void* linkedObj;
    FloatCurveTriplet curves[8];
    uint64_t handleFlag;
    uint32_t bufId;
    uint32_t elemCapacity;
    uint8_t version;
    uint8_t stateByte;
    uint8_t pad24E[2];
};

static inline uint64_t LocalStrLen(const char* s) {
    uint64_t n = 0;
    while (s[n] != '\0') {
        ++n;
    }
    return n;
}

static inline void ReleaseCallback(void* obj) {
    uint64_t tag = *reinterpret_cast<uint64_t*>(obj);
    if ((tag & 1ULL) == 0) {
        return;
    }
    void* heapPtr = reinterpret_cast<void*>(tag & ~1ULL);
    if (heapPtr == nullptr) {
        return;
    }
    using DestroyFn = void (*)(void*, uint8_t);
    DestroyFn* vtbl = *reinterpret_cast<DestroyFn**>(obj);
    vtbl[0](obj, 0);
    tag = *reinterpret_cast<uint64_t*>(obj);
    if ((tag & 1ULL) != 0) {
        extern void sub_14020B190(void* ptr, const char* tagStr, int32_t line, uint32_t flags);
        sub_14020B190(reinterpret_cast<void*>(tag & ~1ULL), nullptr, -6, 0);
    }
}

}  // namespace

extern "C" {
extern void* g_unitCallbackListVtbl;   // 0x1425E5B10
extern void* g_unitParticleCbVtbl;     // 0x1426B0648
extern void* g_unitParticleCbFn;       // 0x141396270

void sub_140200210(void* str, const char* src, uint64_t len);
void* sub_1414C1E70(void* target, CallbackList* list);
void sub_1405B78A0(CallbackList* list);
ColorVec4* sub_141599E00(ColorVec4* outColor, const uint32_t* packedColor);
GpuBufferHandle* sub_1424A4FE0(
    uint32_t* outId,
    uint32_t allocMode,
    uint32_t flags,
    uint32_t handleFlag,
    uint32_t layerCount,
    const char* nameA,
    const char* nameB);
void sub_1414BBFD0(uint32_t kind, ParticleCallbackObj* cb, uint32_t p1, uint32_t p2);
void sub_1414C5880(void** slot, uint8_t enable);
}

// 0x141395890 (1039B) - unit_init_particle_system
UnitParticleSystem* unit_init_particle_system(
    UnitParticleSystem* self,
    const UnitRenderDesc* desc,
    const char* nameB,
    const char* nameA,
    const uint8_t* vec16) {
    self->desc = *desc;
    for (int i = 0; i < 7; ++i) {
        self->copiedParams[i * 2] = 0;
        self->copiedParams[i * 2 + 1] = 0;
    }

    sub_140200210(&self->nameA, nameA, LocalStrLen(nameA));
    sub_140200210(&self->nameB, nameB, LocalStrLen(nameB));

    self->gpuBuf = nullptr;
    self->linkedObj = nullptr;
    self->reserved198 = 0;
    for (int i = 0; i < 16; ++i) {
        self->vec118[i] = vec16[i];
    }
    for (int i = 0; i < 8; ++i) {
        self->curves[i].scale = 1.0f;
        self->curves[i].bias = 0.0f;
        self->curves[i].rate = 0.0f;
    }
    self->handleFlag = 1;
    self->bufId = 0;
    self->elemCapacity = 0;
    self->stateByte = 0xFF;
    for (int i = 0; i < 0x60; ++i) {
        self->pad130[i] = 0;
    }

    self->desc.maxCount = 0x80;
    self->desc.layerCount = 0x14;
    if ((self->desc.flags & 0x0CU) == 4U) {
        CallbackList list = {};
        list.vtable = g_unitCallbackListVtbl;
        list.head = &list.head;
        list.tail = &list.head;
        list.count = 0;
        list.state = 0;
        self->linkedObj = sub_1414C1E70(self->desc.targetObj, &list);
        sub_1405B78A0(&list);
    }

    self->copiedParams[0] = self->desc.paramA;
    self->copiedParams[1] = self->desc.paramB;
    self->copiedParams[2] = self->desc.paramC;
    self->copiedParams[3] = self->desc.paramD;
    self->copiedParams[4] = self->desc.paramE;
    self->copiedParams[5] = self->desc.paramF;
    self->copiedParams[6] = self->desc.paramG;
    self->copiedParams[7] = self->desc.paramH;

    ColorVec4 tmp = {};
    self->colors[0] = *sub_141599E00(&tmp, &self->desc.color0);
    self->colors[1] = *sub_141599E00(&tmp, &self->desc.color1);
    self->colors[2] = *sub_141599E00(&tmp, &self->desc.color2);
    self->colors[3] = *sub_141599E00(&tmp, &self->desc.color3);
    self->colors[4] = *sub_141599E00(&tmp, &self->desc.color4);

    self->version = 0x15;
    uint32_t outId = 0;
    GpuBufferHandle* buf = sub_1424A4FE0(
        &outId,
        0x80,
        0x800,
        static_cast<uint32_t>(self->handleFlag),
        0x14,
        self->nameA.ptr,
        self->nameB.ptr);
    self->gpuBuf = buf;

    if (buf != nullptr) {
        self->bufId = outId;
        self->elemCapacity = buf->capacityBytes >> buf->strideShift;
        self->readyFlag = 1;
        ParticleCallbackObj cb = {};
        cb.vtable = g_unitParticleCbVtbl;
        cb.fn = g_unitParticleCbFn;
        cb.owner = self;
        sub_1414BBFD0(1, &cb, 0, 0);
        ReleaseCallback(&cb);
    } else if ((self->desc.flags & 0x0CU) == 4U) {
        sub_1414C5880(&self->linkedObj, 1);
    }

    return self;
}
