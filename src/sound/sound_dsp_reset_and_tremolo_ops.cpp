#include "wow/sound.h"

#include <cstdint>
#include <cstring>

extern "C" {
char g_va_142bcd7b0; // 0x142bcd7b0
char g_va_14285f468; // 0x14285f468
char g_va_142bd0e90; // 0x142bd0e90
char g_va_14285c0f0; // 0x14285c0f0
char g_va_142bd0cd0; // 0x142bd0cd0
char g_va_142bd0eb0; // 0x142bd0eb0
char g_va_142bd0eb8; // 0x142bd0eb8
char g_va_142bd0ec0; // 0x142bd0ec0
char g_va_142bd0ec8; // 0x142bd0ec8
char g_va_142bd0ed0; // 0x142bd0ed0
char g_va_142bd0ee0; // 0x142bd0ee0
char g_va_142bd0ee8; // 0x142bd0ee8
char g_va_142bd0ef0; // 0x142bd0ef0
char g_va_142bd0ef8; // 0x142bd0ef8
char g_va_142bd0f34; // 0x142bd0f34
char g_va_142bd0f38; // 0x142bd0f38
char g_va_142bd0f68; // 0x142bd0f68

int32_t sub_141C8F430(void* handle, void** outObj);
int32_t sub_141CB9590(void* dsp);
void* sub_141D15460(void* obj);
void sub_141C9FFE0(void* dst, const char* name);
void sub_141CCBED0(void);
void sub_141CCB720(void);
void sub_141CCC670(void);
void sub_141CCC560(void);
void sub_141CCB920(void);
void sub_141CCAE80(void);
void sub_14020A9C0(void);
int32_t sub_141D16080(void* mgr, void* target);
}

namespace {

struct SoundVtblObj {
    void** vtbl;
};

struct DspParamEntry {
    uint8_t pad00[0x08];
    float defaultVal;
    uint8_t pad0C[0x2c];
};

struct DspUnit {
    void** vtbl;
    uint8_t pad08[0x28];
    void* allocCtx;
    uint8_t pad38[0xd0];
    int32_t paramCount;
    uint8_t pad10C[0x04];
    DspParamEntry* params;
    uint8_t pad118[0xc8];
    float currentGain;
    float defaultGain;
    uint64_t zeroSlots[16];
};

struct ProfileModuleInit {
    void* vtbl;
    uint8_t pad08[0x20];
    uint64_t owner28;
    uint32_t flags30;
    uint8_t pad34[0x04];
    uint64_t ptr38;
    uint64_t ptr40;
    uint64_t ptr48;
    uint32_t count50;
    uint32_t capacity54;
};

struct ProfileGlobalCtx {
    uint8_t pad00[0x80];
    void* manager;
    uint8_t pad88[0x18];
    SoundVtblObj* activeObj;
};

} // namespace

// 0x141c7b3d0 (2430B) - sub_141C7B3D0
int32_t sub_141C7B3D0(void* handle) {
    void* rawObj = nullptr;
    int32_t rc = sub_141C8F430(handle, &rawObj);
    if (rc == 0) {
        auto* obj = static_cast<SoundVtblObj*>(rawObj);
        using StopFn = void (*)(void*, uint8_t);
        reinterpret_cast<StopFn>(obj->vtbl[0x40 / sizeof(void*)])(obj, 1);
    }
    return rc;
}

// 0x141cb85f0 (2176B) - sub_141CB85F0
int32_t sub_141CB85F0(void* dspPtr) {
    auto* dsp = static_cast<DspUnit*>(dspPtr);
    *reinterpret_cast<void**>(&g_va_142bcd7b0) = dsp->allocCtx;
    for (int32_t i = 0; i < dsp->paramCount; ++i) {
        using SetParamFn = int32_t (*)(void*, int32_t, float);
        auto fn = reinterpret_cast<SetParamFn>(dsp->vtbl[0x68 / sizeof(void*)]);
        int32_t rc = fn(dsp, i, dsp->params[i].defaultVal);
        if (rc != 0) {
            return rc;
        }
    }
    std::memset(dsp->zeroSlots, 0, sizeof(dsp->zeroSlots));
    dsp->currentGain = dsp->defaultGain;
    sub_141CB9590(dsp);
    return 0;
}

// 0x141d16560 (1154B) - sub_141D16560
void* sub_141D16560(void* objPtr) {
    sub_141D15460(objPtr);
    auto* obj = static_cast<ProfileModuleInit*>(objPtr);
    obj->flags30 = 0x20;
    obj->vtbl = &g_va_14285f468;
    obj->owner28 = 0;
    obj->ptr38 = 0;
    obj->ptr40 = 0;
    obj->ptr48 = 0;
    obj->count50 = 0;
    obj->capacity54 = 0x12c;
    return obj;
}

// 0x141ccb720 (965B) - sub_141CCB720
void sub_141CCB720(void) {
    std::memset(&g_va_142bd0e90, 0, 0xe8);
    sub_141C9FFE0(&g_va_142bd0e90, &g_va_14285c0f0);
    *reinterpret_cast<uint32_t*>(&g_va_142bd0eb0) = 0x10100;
    *reinterpret_cast<void**>(&g_va_142bd0ed0) = reinterpret_cast<void*>(&sub_141CCBED0);
    *reinterpret_cast<void**>(&g_va_142bd0eb8) = reinterpret_cast<void*>(&sub_141CCAE80);
    *reinterpret_cast<void**>(&g_va_142bd0ee8) = &g_va_142bd0cd0;
    *reinterpret_cast<void**>(&g_va_142bd0ec0) = reinterpret_cast<void*>(&sub_14020A9C0);
    *reinterpret_cast<void**>(&g_va_142bd0ef0) = reinterpret_cast<void*>(&sub_141CCC670);
    *reinterpret_cast<void**>(&g_va_142bd0ec8) = reinterpret_cast<void*>(&sub_141CCC560);
    *reinterpret_cast<void**>(&g_va_142bd0ef8) = reinterpret_cast<void*>(&sub_141CCB920);
    *reinterpret_cast<uint32_t*>(&g_va_142bd0ee0) = 8;
    *reinterpret_cast<void**>(&g_va_142bd0f68) = reinterpret_cast<void*>(&sub_14020A9C0);
    *reinterpret_cast<uint32_t*>(&g_va_142bd0f34) = 0x14;
    *reinterpret_cast<uint64_t*>(&g_va_142bd0f38) = 0x3c8;
}

// 0x141d166d0 (786B) - sub_141D166D0
int32_t sub_141D166D0(void) {
    auto* ctx = *reinterpret_cast<ProfileGlobalCtx**>(&g_va_142bcd7b0);
    if (ctx->activeObj == nullptr) {
        return 0;
    }
    int32_t rc = sub_141D16080(ctx->manager, ctx->activeObj);
    if (rc != 0) {
        return rc;
    }
    ctx = *reinterpret_cast<ProfileGlobalCtx**>(&g_va_142bcd7b0);
    using ReleaseFn = void (*)(void*);
    reinterpret_cast<ReleaseFn>(ctx->activeObj->vtbl[0x08 / sizeof(void*)])(ctx->activeObj);
    (*reinterpret_cast<ProfileGlobalCtx**>(&g_va_142bcd7b0))->activeObj = nullptr;
    return 0;
}
