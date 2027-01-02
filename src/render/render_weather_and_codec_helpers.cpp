#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

#pragma pack(push, 4)
struct WeatherSlot40 {
    std::uint32_t state;
    std::uint64_t linkPrev;
    std::uint64_t linkNext;
    std::uint32_t flags;
    std::uint8_t tail[0x10];
};
static_assert(sizeof(WeatherSlot40) == 0x28, "WeatherSlot40 size");

struct WeatherSlot36 {
    std::uint32_t state;
    std::uint64_t linkPrev;
    std::uint64_t linkNext;
    std::uint32_t flags;
    std::uint8_t tail[0x0C];
};
static_assert(sizeof(WeatherSlot36) == 0x24, "WeatherSlot36 size");

struct WeatherSlot32 {
    std::uint32_t state;
    std::uint64_t linkPrev;
    std::uint64_t linkNext;
    std::uint32_t flags;
    std::uint8_t tail[0x08];
};
static_assert(sizeof(WeatherSlot32) == 0x20, "WeatherSlot32 size");

struct WeatherPool40 {
    std::uint64_t head;
    std::uint64_t tail;
    std::uint32_t capacity;
    WeatherSlot40 slots[0x400];
    std::uint8_t padEnd[0x10];
    std::uint64_t bufferPtr;
    std::uint32_t activeCount;
    void* vertexBuffer;
};
static_assert(offsetof(WeatherPool40, vertexBuffer) == 0xA030, "WeatherPool40 layout");

struct WeatherPool36 {
    std::uint64_t head;
    std::uint64_t tail;
    std::uint32_t capacity;
    WeatherSlot36 slots[0x1800];
    std::uint8_t padEnd[0x10];
    std::uint64_t bufferPtr;
    std::uint32_t activeCount;
    void* vertexBuffer;
};
static_assert(offsetof(WeatherPool36, vertexBuffer) == 0x36030, "WeatherPool36 layout");

struct WeatherPool32 {
    std::uint64_t head;
    std::uint64_t tail;
    std::uint32_t capacity;
    WeatherSlot32 slots[0x1800];
    std::uint8_t padEnd[0x10];
    std::uint64_t bufferPtr;
    std::uint32_t activeCount;
    void* vertexBuffer;
};
static_assert(offsetof(WeatherPool32, vertexBuffer) == 0x30030, "WeatherPool32 layout");
#pragma pack(pop)

struct PlaneVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct FrustumAabb6 {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct RenderPropertyBlock {
    std::uint8_t pad00[0x28];
    float prop1;
    float prop2;
    float prop3;
    std::uint8_t pad34[0x0C];
    float prop0;
    std::uint8_t pad44[0x14];
    float prop4;
    std::uint8_t pad5C[0x14];
    float prop5;
    std::uint8_t pad74[0x14];
    float prop6;
};

struct CodecChannelDesc {
    std::uint8_t pad00[0x14];
    std::int32_t inputChannel;
    std::int32_t outputChannel;
};

struct CodecErrorBlock {
    std::uint8_t pad00[0x28];
    std::int32_t errorCode;
    std::int32_t errorDetail;
    void (*onError)(void* owner);
};

struct CodecRuntimeState {
    void* slot00;
    void* fnProcessA;
    void* fnProcessB;
    std::uint64_t slotHandleB;
    std::uint32_t status[4];
    std::uint32_t sampleRate;
    std::uint32_t flags;
    void* inStates[4];
    void* outStates[4];
    void* inBuffers[4];
    void* outBuffers[4];
};

struct CodecOwner {
    CodecErrorBlock* error;
    void* (*allocFn)(CodecOwner* self, std::size_t count, std::size_t elemSize);
    std::uint8_t pad10[0x11];
    std::uint8_t hasError;
    std::uint8_t pad22[0xEA];
    std::uint32_t sampleRate;
    std::uint8_t pad110[0x24];
    std::int32_t channelCount;
    CodecChannelDesc** channels;
    std::uint8_t pad140[0xA0];
    CodecRuntimeState* runtime;
};

struct AudioCallbackBlock {
    std::uint8_t pad00[0x58];
    std::uint8_t initialized;
    std::uint8_t pad59[0x377];
    void (*initCb)(void* helper, AudioCallbackBlock* self);
    std::uint8_t pad3D8[0x15C];
    std::int32_t bufferCount;
    void* primaryBuffers[32];
    void* secondaryBuffers[32];
};

struct AudioDeviceManager {
    std::uint8_t pad00[0x08];
    void* deviceCtx;
};

} // namespace wow

extern "C" {
void* Weather_CreateVertexBuffer_1403E2D70(std::uint32_t unused, std::uint8_t dynamic, std::uint32_t stride, std::uint32_t count, const char* tag); // 0x1403E2D70
void Codec_InitChannel_1420AF3C0(wow::CodecOwner* owner, std::uint8_t isInput, std::int32_t channelIdx, void** outState); // 0x1420AF3C0
std::int32_t Audio_PreInit_141D475F0(wow::AudioCallbackBlock* self); // 0x141D475F0
void Audio_FreeBuffer_141C98620(void* ctx, void* buf, const char* file, std::int32_t line); // 0x141C98620
void Audio_Helper_141D45E30(void* helper, wow::AudioCallbackBlock* self); // 0x141D45E30
void Codec_ProcessA_1420AE360(void); // 0x1420AE360
void Codec_ProcessB_1420AE950(void); // 0x1420AE950
void Codec_FallbackA_1420AE550(void); // 0x1420AE550
void Codec_FallbackB_1420AEA50(void); // 0x1420AEA50

extern const char g_tagWeatherVtx_1428313A8[];          // 0x1428313A8
extern const char g_fileAudioSrc_1428810C0[];           // 0x1428810C0
extern wow::AudioDeviceManager* g_audioMgr_142BCE3B0;   // 0x142BCE3B0
}

namespace wow {

// 0x141A92A30 (428B)
WeatherPool40* InitWeatherPool40(WeatherPool40* self) noexcept {
    self->head = 0;
    self->tail = 0;
    self->capacity = 0x400u;
    for (std::uint32_t i = 0; i < 0x400u; ++i) {
        self->slots[i].state = 0;
        self->slots[i].linkPrev = 0;
        self->slots[i].linkNext = 0;
        self->slots[i].flags = 0;
    }
    self->bufferPtr = 0;
    self->activeCount = 0;
    self->vertexBuffer = Weather_CreateVertexBuffer_1403E2D70(0, 1, 0x28u, 0xC00u, g_tagWeatherVtx_1428313A8);
    return self;
}

// 0x141A92AC0 (companion inside 0x141A92A30 span)
WeatherPool36* InitWeatherPool36(WeatherPool36* self) noexcept {
    self->head = 0;
    self->tail = 0;
    self->capacity = 0x1800u;
    for (std::uint32_t i = 0; i < 0x1800u; ++i) {
        self->slots[i].state = 0;
        self->slots[i].linkPrev = 0;
        self->slots[i].linkNext = 0;
        self->slots[i].flags = 0;
    }
    self->bufferPtr = 0;
    self->activeCount = 0;
    self->vertexBuffer = Weather_CreateVertexBuffer_1403E2D70(0, 1, 0x30u, 0x1800u, g_tagWeatherVtx_1428313A8);
    return self;
}

// 0x141A92B50 (companion inside 0x141A92A30 span)
WeatherPool32* InitWeatherPool32(WeatherPool32* self) noexcept {
    self->head = 0;
    self->tail = 0;
    self->capacity = 0x1800u;
    for (std::uint32_t i = 0; i < 0x1800u; ++i) {
        self->slots[i].state = 0;
        self->slots[i].linkPrev = 0;
        self->slots[i].linkNext = 0;
        self->slots[i].flags = 0;
    }
    self->bufferPtr = 0;
    self->activeCount = 0;
    self->vertexBuffer = Weather_CreateVertexBuffer_1403E2D70(0, 1, 0x20u, 0x1800u, g_tagWeatherVtx_1428313A8);
    return self;
}

// 0x141514B40 (112B)
std::uint32_t ComputeFrustumAabbInsideMask(std::int32_t planeCount, const PlaneVec4* planes, const FrustumAabb6* box) noexcept {
    std::uint32_t outsideMask = 0;
    for (std::int32_t i = 0; i < planeCount; ++i) {
        const PlaneVec4& p = planes[i];
        const float px = (p.x < 0.0f) ? box->minX : box->maxX;
        const float py = (p.y < 0.0f) ? box->minY : box->maxY;
        const float pz = (p.z < 0.0f) ? box->minZ : box->maxZ;
        const float dist = p.x * px + p.y * py + p.z * pz + p.w;
        outsideMask = (outsideMask << 1) | (dist < 0.0f ? 1u : 0u);
    }
    return outsideMask ^ 0x3Fu;
}

// 0x1414E23B0 (145B)
float GetRenderPropertyByIndex(const RenderPropertyBlock* block, std::uint32_t index) noexcept {
    switch (index) {
        case 0: return block->prop0;
        case 1: return block->prop1;
        case 2: return block->prop2;
        case 3: return block->prop3;
        case 4: return block->prop4;
        case 5: return block->prop5;
        case 6: return block->prop6;
        default: return 0.0f;
    }
}

// 0x1420AF600 (590B)
void SetupCodecRuntime(CodecOwner* owner, bool useBufferedMode) noexcept {
    CodecRuntimeState* rt = owner->runtime;
    rt->fnProcessA = useBufferedMode ? reinterpret_cast<void*>(&Codec_ProcessA_1420AE360)
                                     : reinterpret_cast<void*>(&Codec_FallbackA_1420AE550);
    rt->fnProcessB = useBufferedMode ? reinterpret_cast<void*>(&Codec_ProcessB_1420AE950)
                                     : reinterpret_cast<void*>(&Codec_FallbackB_1420AEA50);

    for (std::int32_t i = 0; i < owner->channelCount; ++i) {
        const CodecChannelDesc* desc = owner->channels[i];
        const std::int32_t inCh = desc->inputChannel;
        const std::int32_t outCh = desc->outputChannel;
        if (useBufferedMode) {
            if (static_cast<std::uint32_t>(inCh) > 3u) {
                owner->error->errorCode = 0x32;
                owner->error->errorDetail = inCh;
                owner->error->onError(owner);
                return;
            }
            if (static_cast<std::uint32_t>(outCh) > 3u) {
                owner->error->errorCode = 0x32;
                owner->error->errorDetail = outCh;
                owner->error->onError(owner);
                return;
            }
            if (rt->inBuffers[inCh] == nullptr) {
                rt->inBuffers[inCh] = owner->allocFn(owner, 1, 0x404u);
            }
            std::memset(rt->inBuffers[inCh], 0, 0x404u);
            if (rt->outBuffers[outCh] == nullptr) {
                rt->outBuffers[outCh] = owner->allocFn(owner, 1, 0x404u);
            }
            std::memset(rt->outBuffers[outCh], 0, 0x404u);
        } else {
            Codec_InitChannel_1420AF3C0(owner, 1, inCh, &rt->inStates[inCh]);
            if (owner->hasError) return;
            Codec_InitChannel_1420AF3C0(owner, 0, outCh, &rt->outStates[outCh]);
            if (owner->hasError) return;
        }
        rt->status[i] = 0;
    }
    rt->slotHandleB = 0;
    rt->sampleRate = owner->sampleRate;
    rt->flags = 0;
}

// 0x141D46190 (661B)
std::int32_t ResetAndReinitAudioBuffers(AudioCallbackBlock* self) noexcept {
    if (self->initialized) return 0;
    const std::int32_t err = Audio_PreInit_141D475F0(self);
    if (err != 0) return err;

    for (std::int32_t i = 0; i < self->bufferCount; ++i) {
        if (self->primaryBuffers[i] != nullptr) {
            Audio_FreeBuffer_141C98620(g_audioMgr_142BCE3B0->deviceCtx, self->primaryBuffers[i], g_fileAudioSrc_1428810C0, 0x131);
            self->primaryBuffers[i] = nullptr;
        }
        if (self->secondaryBuffers[i] != nullptr) {
            Audio_FreeBuffer_141C98620(g_audioMgr_142BCE3B0->deviceCtx, self->secondaryBuffers[i], g_fileAudioSrc_1428810C0, 0x136);
            self->secondaryBuffers[i] = nullptr;
        }
    }
    self->bufferCount = 0;
    if (self->initCb != nullptr) {
        self->initCb(reinterpret_cast<void*>(&Audio_Helper_141D45E30), self);
        if (self->bufferCount > 0) {
            const std::int32_t last = self->bufferCount - 1;
            if (self->primaryBuffers[last] == nullptr || self->secondaryBuffers[last] == nullptr) {
                for (std::int32_t i = 0; i < self->bufferCount; ++i) {
                    if (self->primaryBuffers[i] != nullptr) {
                        Audio_FreeBuffer_141C98620(g_audioMgr_142BCE3B0->deviceCtx, self->primaryBuffers[i], g_fileAudioSrc_1428810C0, 0x148);
                        self->primaryBuffers[i] = nullptr;
                    }
                }
                return 0x2B;
            }
        }
    }
    self->initialized = 1;
    return 0;
}

} // namespace wow
