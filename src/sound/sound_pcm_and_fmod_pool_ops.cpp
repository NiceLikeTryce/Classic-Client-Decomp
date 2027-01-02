#include "wow/sound.h"

#include <cstdint>
#include <malloc.h>

extern "C" {
char g_va_14285a5a8; // 0x14285a5a8
char g_va_14269fa78; // 0x14269fa78
char g_va_14269f700; // 0x14269f700
char g_va_14285f480; // 0x14285f480
char g_va_142bcd7b0; // 0x142bcd7b0
char g_va_142c2ca20; // 0x142c2ca20

int32_t sub_141D31FC0(void* ctx, void* src, void* a3, void* floatBuf, uint32_t frames, void* userData);
void sub_141CA04F0(void* lockObj);
void sub_141D4AF90(void* target, void* param);
void sub_141CA0570(void* lockObj);
int32_t sub_141D563A0(void* codec, void* outInfo, uint32_t len);
void* sub_141C97E40(void* allocObj, void* oldPtr, uint32_t newSize, const char* file, uint32_t line, uint32_t flags);
void* sub_140210D80(void* list);
void sub_14020B190(void* ptr, const char* tag, int32_t line, int32_t flags);
}

namespace {

struct PcmConvCtx {
    uint8_t pad00[0x0c];
    int32_t channels;
};

struct SoundEventOwner {
    uint8_t pad00[0x1a8];
    void* mutexPtr;
    void* dispatchTarget;
};

struct SoundEventTask {
    uint8_t pad00[0x28];
    SoundEventOwner* owner;
    uint8_t pad30[0xe8];
    void* payload;
};

struct ProfileDspBuf {
    uint8_t pad00[0x38];
    uint8_t* buffer;
    uint8_t* cursor;
    uint8_t* dataStart;
    uint8_t pad50[0x04];
    int32_t capacity;
};

struct AllocHolder {
    uint8_t pad00[0x08];
    void* allocator;
};

struct DispatchElem {
    using DispatchFn = int32_t (*)(DispatchElem*, void*, void*, uint8_t);
    DispatchFn* vtbl;
};

struct DispatchGroup {
    uint8_t pad00[0xc0];
    int32_t count;
    uint8_t padC4[0x04];
    DispatchElem* items[1];
};

struct Se3Link {
    Se3Link* next;
    Se3Link* prev;
};

struct Se3CacheNode {
    Se3Link primaryLink;
    uint8_t pad10[0x38];
    Se3Link midLink;
    Se3Link backLink;
};

inline void unlink_se3_link(Se3Link* link) {
    if (link->next == nullptr) {
        return;
    }
    uintptr_t rawPrev = reinterpret_cast<uintptr_t>(link->prev);
    Se3Link** prevSlot = nullptr;
    if ((rawPrev & 1) == 0 && rawPrev != 0) {
        uintptr_t linkOff = static_cast<uintptr_t>(static_cast<uint32_t>(
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
            *reinterpret_cast<const int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 0x08)));
        prevSlot = reinterpret_cast<Se3Link**>(rawPrev + static_cast<intptr_t>(static_cast<int32_t>(linkOff)));
    } else {
        prevSlot = reinterpret_cast<Se3Link**>(rawPrev & ~uintptr_t{1});
    }
    *prevSlot = link->next;
    link->next->prev = link->prev;
    link->next = nullptr;
    link->prev = nullptr;
}

} // namespace

// 0x141d31ea0 (3572B) - sub_141D31EA0
int32_t sub_141D31EA0(void* ctx, void* src, void* a3, void* floatBuf, uint32_t frames) {
    return sub_141D31FC0(ctx, src, a3, floatBuf, frames, nullptr);
}

// 0x141d31ec0 (3540B) - sub_141D31EC0
int32_t sub_141D31EC0(void* ctx, void* src, void* a3, int16_t* outPcm, uint32_t frames, void* userData) {
    if (outPcm == nullptr) {
        return -1;
    }
    auto* conv = static_cast<PcmConvCtx*>(ctx);
    int64_t totalSamples = static_cast<int64_t>(static_cast<int32_t>(frames) * conv->channels);
    size_t allocBytes = static_cast<size_t>(totalSamples) * sizeof(float);
    size_t alignedBytes = (allocBytes + 15u > allocBytes)
        ? ((allocBytes + 15u) & ~size_t{15})
        : size_t{0xffffffffffffff0ULL};
    auto* tempFloats = static_cast<float*>(_alloca(alignedBytes));
    int32_t rc = sub_141D31FC0(ctx, src, a3, tempFloats, frames, userData);
    if (rc == 0 && totalSamples > 0) {
        float scale = *reinterpret_cast<const float*>(&g_va_14285a5a8);
        float minVal = *reinterpret_cast<const float*>(&g_va_14269fa78);
        float maxVal = *reinterpret_cast<const float*>(&g_va_14269f700);
        for (int64_t i = 0; i < totalSamples; ++i) {
            float sample = tempFloats[i] * scale;
            if (!(sample > minVal)) {
                sample = minVal;
            } else if (!(sample < maxVal)) {
                sample = maxVal;
            }
            outPcm[i] = static_cast<int16_t>(static_cast<int32_t>(sample));
        }
    }
    return rc;
}

// 0x141cdb2d0 (2672B) - sub_141CDB2D0
void sub_141CDB2D0(void* taskPtr) {
    auto* task = static_cast<SoundEventTask*>(taskPtr);
    void* mutex = task->owner->mutexPtr;
    sub_141CA04F0(mutex);
    sub_141D4AF90(task->owner->dispatchTarget, task->payload);
    sub_141CA0570(mutex);
}

// 0x141d055d0 (784B) - sub_141D055D0
int32_t sub_141D055D0(void* codecPtr, void* unusedArg, uint32_t len) {
    (void)unusedArg;
    uint8_t* infoBuf = static_cast<uint8_t*>(codecPtr) + 0x1f8;
    int32_t rc = sub_141D563A0(codecPtr, infoBuf, len);
    if (rc < 0) {
        return (rc == -139) ? 0x2b : 0x14;
    }
    return 0;
}

// 0x141d167a0 (578B) - sub_141D167A0
int32_t sub_141D167A0(void* dspPtr) {
    auto* dsp = static_cast<ProfileDspBuf*>(dspPtr);
    int32_t newCap = dsp->capacity * 2;
    dsp->capacity = newCap;
    auto* holder = *reinterpret_cast<AllocHolder**>(&g_va_142bcd7b0);
    uint32_t newSize = static_cast<uint32_t>(newCap * 0x3d + 0x11);
    auto* newBuf = static_cast<uint8_t*>(
        sub_141C97E40(holder->allocator, dsp->buffer, newSize, &g_va_14285f480, 0xc8, 0));
    dsp->buffer = newBuf;
    if (newBuf == nullptr) {
        return 0x2b;
    }
    dsp->cursor = newBuf;
    dsp->dataStart = newBuf + 0x11;
    return 0;
}

// 0x141ca6cf0 (559B) - sub_141CA6CF0
int32_t sub_141CA6CF0(void* groupPtr, void* arg2, void* arg3, uint8_t arg4) {
    auto* group = static_cast<DispatchGroup*>(groupPtr);
    int32_t result = 0;
    for (int32_t i = 0; i < group->count; ++i) {
        DispatchElem* elem = group->items[i];
        using Fn = int32_t (*)(DispatchElem*, void*, void*, uint8_t);
        auto fn = reinterpret_cast<Fn>(elem->vtbl[0x28 / sizeof(void*)]);
        result = fn(elem, arg2, arg3, arg4);
    }
    return result;
}

// 0x141523bc0 (559B) - sub_141523BC0
void sub_141523BC0(void* listPtr) {
    while (auto* node = static_cast<Se3CacheNode*>(sub_140210D80(listPtr))) {
        unlink_se3_link(&node->backLink);
        unlink_se3_link(&node->midLink);
        unlink_se3_link(&node->primaryLink);
        sub_14020B190(node, &g_va_142c2ca20, -2, 0);
    }
}
