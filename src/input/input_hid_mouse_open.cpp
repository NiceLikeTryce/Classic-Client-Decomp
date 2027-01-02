// Clean Tier 2 input reconstruction: SteelSeries HID mouse device open and caps query.

#include "wow/input.h"

#include <cstdint>

using namespace wow;

struct HidGuid {
    u8 bytes[16];
};

struct HidDeviceInterfaceData {
    u32 cbSize;
    u8 raw[0x1C];
};

struct HidInterfaceDetail {
    u32 cbSize;
    wchar_t devicePath[1];
};

struct HidMouseDevice {
    u8 pad00[0x28];
    HidInterfaceDetail* detail;   // +0x28
    void* handle;                 // +0x30
    u32 stateA;                   // +0x38
    u32 stateB;                   // +0x3C
    u32 stateC;                   // +0x40
    u32 stateD;                   // +0x44
    void* preparsedData;          // +0x48
    u32 attrsSize;                // +0x50
    u8 attrs[0x18];               // +0x54..+0x6B
    u8 caps[0xAC];                // +0x6C..+0x117
    u8 infoBlock[0x3C];           // +0x118..+0x153
    u32 deviceTag;                // +0x154
    wchar_t manufacturer[0x80];   // +0x158..+0x257
    wchar_t product[0x80];        // +0x258..+0x357
};
static_assert(offsetof(HidMouseDevice, detail) == 0x28, "detail");
static_assert(offsetof(HidMouseDevice, handle) == 0x30, "handle");
static_assert(offsetof(HidMouseDevice, preparsedData) == 0x48, "preparsedData");
static_assert(offsetof(HidMouseDevice, attrsSize) == 0x50, "attrsSize");
static_assert(offsetof(HidMouseDevice, caps) == 0x6C, "caps");
static_assert(offsetof(HidMouseDevice, deviceTag) == 0x154, "deviceTag");
static_assert(offsetof(HidMouseDevice, manufacturer) == 0x158, "manufacturer");
static_assert(offsetof(HidMouseDevice, product) == 0x258, "product");

extern const char g_hidMouseFile[];                                              // 0x1425F4DF0
extern void (*g_hidD_GetHidGuid)(HidGuid* out);                                  // 0x142CAD940
extern i32 (*g_setupDiEnumDeviceInterfaces)(void*, void*, const HidGuid*, u32, HidDeviceInterfaceData*); // 0x142CAD958
extern i32 (*g_setupDiGetDeviceInterfaceDetail)(void*, HidDeviceInterfaceData*, void*, u32, u32*, void*); // 0x142CAD950
extern void* (*g_winCreateFile)(const void*, u32, u32, void*, u32, u32, void*);  // 0x1425D0FF0
extern u32 (*g_winGetLastError)();                                               // 0x1425D1020
extern u8 (*g_hidD_GetPreparsedData)(void*, void**);                             // 0x142CAD910
extern u8 (*g_hidD_GetAttributes)(void*, void*);                                 // 0x142CAD930
extern i32 (*g_hidP_GetCaps)(void*, void*);                                      // 0x142CAD928
extern u8 (*g_hidD_GetManufacturerString)(void*, void*, u32);                    // 0x142CAD920
extern u8 (*g_hidD_GetProductString)(void*, void*, u32);                         // 0x142CAD918

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size);                                                                   // 0x14020AE60
extern "C" u8 HidQueryDeviceInfo(HidMouseDevice* self, void* devInfoSet, void* devInfoData, u32 flag, void* outInfo);                    // 0x1402CBE60
struct HidMouseAsyncReader;
extern "C" void HidCloseReaderHandle(HidMouseAsyncReader* self);                                                                      // 0x1402CACC0
static inline void Adapt_HidCloseDeviceHandle(HidMouseDevice* _a0) { HidCloseReaderHandle(reinterpret_cast<HidMouseAsyncReader*>(_a0)); }
extern "C" u8 HidFallbackInitDevice(HidMouseDevice* self);                                                                               // 0x1402CC070

static inline u32 HashHidFile(const char* name) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*name != '\0') {
        h = (h ^ static_cast<u8>(*name)) * 0x01000193u;
        ++name;
    }
    return h;
}

// 0x1402CBB60 (642B)
bool OpenHidMouseDevice(
    HidMouseDevice* self,
    void* devInfoSet,
    void* devInfoData,
    u32 memberIndex) {
    HidGuid hidGuid{};
    g_hidD_GetHidGuid(&hidGuid);

    HidDeviceInterfaceData ifaceData{};
    ifaceData.cbSize = 0x20;
    if (!g_setupDiEnumDeviceInterfaces(devInfoSet, devInfoData, &hidGuid, memberIndex, &ifaceData)) {
        return false;
    }

    u32 reqBytes = 0;
    g_setupDiGetDeviceInterfaceDetail(devInfoSet, &ifaceData, nullptr, 0, &reqBytes, nullptr);
    if (reqBytes == 0) {
        return false;
    }

    auto* newDetail = static_cast<HidInterfaceDetail*>(
        blz_alloc_tagged_14020a0e0(reqBytes, 1, g_hidMouseFile, HashHidFile(g_hidMouseFile + 1), 0x138));
    HidInterfaceDetail* oldDetail = self->detail;
    self->detail = newDetail;
    if (oldDetail != nullptr) {
        blz_free_sized_14020a260(oldDetail, 8);
    }
    self->detail->cbSize = 8;

    if (!g_setupDiGetDeviceInterfaceDetail(devInfoSet, &ifaceData, self->detail, reqBytes, &reqBytes, nullptr)) {
        return false;
    }

    if (!HidQueryDeviceInfo(self, devInfoSet, devInfoData, 1, self->infoBlock)) {
        return false;
    }

    self->deviceTag = *reinterpret_cast<u32*>(static_cast<u8*>(devInfoData) + 0x14);
    if (self->handle != nullptr) {
        if (self->stateA == 0 && self->stateB == 0 && self->stateC == 0 && self->stateD == 0) {
            Adapt_HidCloseDeviceHandle(self);
            return true;
        }
        Adapt_HidCloseDeviceHandle(self);
    }

    self->handle = g_winCreateFile(self->detail->devicePath, 0, 3, nullptr, 3, 0, nullptr);
    if (self->handle == reinterpret_cast<void*>(-1)) {
        (void)g_winGetLastError();
        return false;
    }

    self->stateA = 0;
    self->stateB = 0;
    if (g_hidD_GetPreparsedData(self->handle, &self->preparsedData)) {
        self->attrsSize = 0x1C;
        if (g_hidD_GetAttributes(self->handle, &self->attrsSize) &&
            g_hidP_GetCaps(self->preparsedData, self->caps) != 0 &&
            g_hidD_GetManufacturerString(self->handle, self->manufacturer, 0x100)) {
            (void)g_hidD_GetProductString(self->handle, self->product, 0x100);
            Adapt_HidCloseDeviceHandle(self);
            return true;
        }
    }

    if (!HidFallbackInitDevice(self)) {
        return false;
    }
    Adapt_HidCloseDeviceHandle(self);
    return true;
}
