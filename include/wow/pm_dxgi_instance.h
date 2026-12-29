#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PmDxgiStatus {
    uint16_t code;
    uint16_t pad02;
    int32_t hresult;
};
static_assert(sizeof(PmDxgiStatus) == 8, "PmDxgiStatus size mismatch");

struct PmDxgiInitOptions {
    uint8_t pad00[112];
    void* deviceContext;       // 0x70 (112)
};
static_assert(offsetof(PmDxgiInitOptions, deviceContext) == 112, "PmDxgiInitOptions::deviceContext");

struct PmDxgiDebugConfig {
    uint32_t pad00;
    uint32_t enableDebugLayer; // 0x04 (4)
    uint32_t pad08;
    uint8_t breakSeverity;     // 0x0C (12)
};
static_assert(offsetof(PmDxgiDebugConfig, enableDebugLayer) == 4, "PmDxgiDebugConfig::enableDebugLayer");
static_assert(offsetof(PmDxgiDebugConfig, breakSeverity) == 12, "PmDxgiDebugConfig::breakSeverity");

struct PmDxgiInstance {
    uint8_t pad00[32];
    void* configOwner;              // 0x20 (32 = [4])
    uint8_t pad28[96];
    void* dxgiModule;               // 0x88 (136 = [17])
    void* fnCreateFactory1;         // 0x90 (144 = [18])
    void* fnCreateFactory2;         // 0x98 (152 = [19])
    void* fnGetDebugInterface1;     // 0xA0 (160 = [20])
    void (*fnDeclareAdapterRemoval)();// 0xA8 (168 = [21])
    void* setupApiModule;           // 0xB0 (176 = [22])
    void* fnSetupDiGetClassDevsW;   // 0xB8 (184 = [23])
    void* fnSetupDiDestroyInfoList; // 0xC0 (192 = [24])
    void* fnSetupDiEnumDeviceInfo;  // 0xC8 (200 = [25])
    void* fnSetupDiGetDevicePropW;  // 0xD0 (208 = [26])
    void* deviceContext;            // 0xD8 (216 = [27])
    uint8_t padE0[40];
    void* dxgiInfoQueue;            // 0x108 (264 = [33])
};
static_assert(offsetof(PmDxgiInstance, configOwner) == 32, "PmDxgiInstance::configOwner");
static_assert(offsetof(PmDxgiInstance, dxgiModule) == 136, "PmDxgiInstance::dxgiModule");
static_assert(offsetof(PmDxgiInstance, setupApiModule) == 176, "PmDxgiInstance::setupApiModule");
static_assert(offsetof(PmDxgiInstance, deviceContext) == 216, "PmDxgiInstance::deviceContext");
static_assert(offsetof(PmDxgiInstance, dxgiInfoQueue) == 264, "PmDxgiInstance::dxgiInfoQueue");

PmDxgiStatus* PmDxgiInstanceInit(
    PmDxgiInstance* instance,
    PmDxgiStatus* outStatus,
    const PmDxgiInitOptions* options);

} // namespace wow
