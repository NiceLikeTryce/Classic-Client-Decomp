// 0x1414e1600 (299B) - unit_clone_camera_service_config  [real=0x1414e1600]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
void* sub_1414E13E0(void* mem);
}

namespace {

struct CameraAnimChannelVtbl {
    void (*setValue)(void* channel, const float* valuePtr);
};

struct CameraAnimChannel {
    CameraAnimChannelVtbl* vtbl;
    uint32_t pad08;
    float value;
    uint32_t pad10[2];
};

struct CameraServiceConfig {
    uint32_t head00;
    uint32_t param04Lo;
    uint32_t param04Hi;
    uint32_t param0C;
    uint32_t param10Lo;
    uint32_t param10Hi;
    uint32_t param18;
    uint32_t param1CLo;
    uint32_t param1CHi;
    uint32_t param24;
    uint32_t param28;
    uint32_t param2C;
    uint32_t param30;
    uint32_t pad34;
    CameraAnimChannel chanA;
    CameraAnimChannel chanB;
    CameraAnimChannel chanC;
    CameraAnimChannel chanD;
};

static_assert(sizeof(CameraAnimChannel) == 0x18, "CameraAnimChannel size");
static_assert(sizeof(CameraServiceConfig) == 0x98, "CameraServiceConfig size");
static_assert(offsetof(CameraServiceConfig, chanA) == 0x38, "chanA offset");
static_assert(offsetof(CameraServiceConfig, chanB) == 0x50, "chanB offset");
static_assert(offsetof(CameraServiceConfig, chanC) == 0x68, "chanC offset");
static_assert(offsetof(CameraServiceConfig, chanD) == 0x80, "chanD offset");

} // namespace

void* unit_clone_camera_service_config(const void* srcPtr) {
    static const char kSourceFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Services\\Camera.cpp";

    void* mem = sub_14020B0A0(sizeof(CameraServiceConfig), 1u, kSourceFile, 0x71, 0u);
    auto* dst = static_cast<CameraServiceConfig*>(sub_1414E13E0(mem));
    if (!dst) {
        return nullptr;
    }

    const auto* src = static_cast<const CameraServiceConfig*>(srcPtr);
    dst->param04Lo = src->param04Lo;
    dst->param04Hi = src->param04Hi;
    dst->param0C = src->param0C;
    dst->param10Lo = src->param10Lo;
    dst->param10Hi = src->param10Hi;
    dst->param18 = src->param18;
    dst->param1CLo = src->param1CLo;
    dst->param1CHi = src->param1CHi;
    dst->param24 = src->param24;
    dst->param28 = src->param28;
    dst->param2C = src->param2C;
    dst->param30 = src->param30;

    float val = src->chanA.value;
    dst->chanA.vtbl->setValue(&dst->chanA, &val);
    val = src->chanB.value;
    dst->chanB.vtbl->setValue(&dst->chanB, &val);
    val = src->chanC.value;
    dst->chanC.vtbl->setValue(&dst->chanC, &val);
    val = src->chanD.value;
    dst->chanD.vtbl->setValue(&dst->chanD, &val);

    return dst;
}
