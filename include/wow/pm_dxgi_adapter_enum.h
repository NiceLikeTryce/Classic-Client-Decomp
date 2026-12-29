#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PmDxgiModeDesc {
    uint32_t width;
    uint32_t height;
    uint32_t refreshNum;
    uint32_t refreshDen;
    uint32_t format;
    uint32_t scanlineOrdering;
    uint32_t scaling;
};
static_assert(sizeof(PmDxgiModeDesc) == 28, "PmDxgiModeDesc size mismatch");

struct PmDxgiDisplayMode {
    uint32_t width;         // 0x00 (0)
    uint32_t height;        // 0x04 (4)
    uint32_t refreshNum;    // 0x08 (8)
    uint32_t refreshDen;    // 0x0C (12)
    uint8_t wowFormat;      // 0x10 (16)
    uint8_t pad11[3];
    PmDxgiModeDesc dxgiDesc;// 0x14 (20..47)
};
static_assert(sizeof(PmDxgiDisplayMode) == 48, "PmDxgiDisplayMode size mismatch");
static_assert(offsetof(PmDxgiDisplayMode, wowFormat) == 16, "PmDxgiDisplayMode::wowFormat");
static_assert(offsetof(PmDxgiDisplayMode, dxgiDesc) == 20, "PmDxgiDisplayMode::dxgiDesc");

struct PmDxgiModePtrVec {
    PmDxgiDisplayMode** data;
    uint64_t count;
    int64_t capAndFlag;
};
static_assert(sizeof(PmDxgiModePtrVec) == 24, "PmDxgiModePtrVec size mismatch");

struct PmDxgiDisplay {
    uint64_t pad00;           // 0x00 (0)
    int32_t desktopLeft;      // 0x08 (8)
    int32_t desktopTop;       // 0x0C (12)
    int32_t desktopWidth;     // 0x10 (16)
    int32_t desktopHeight;    // 0x14 (20)
    uint64_t monitorHandle;   // 0x18 (24)
    char displayName[128];    // 0x20 (32)
    PmDxgiModePtrVec modes;   // 0xA0 (160)
};
static_assert(sizeof(PmDxgiDisplay) == 184, "PmDxgiDisplay size mismatch");
static_assert(offsetof(PmDxgiDisplay, displayName) == 32, "PmDxgiDisplay::displayName");
static_assert(offsetof(PmDxgiDisplay, modes) == 160, "PmDxgiDisplay::modes");

struct PmDxgiDisplayPtrVec {
    PmDxgiDisplay** data;
    uint64_t count;
    int64_t capAndFlag;
};

struct PmDxgiAdapterDesc2 {
    uint16_t description[128]; // 0x000 (0)
    uint32_t vendorId;         // 0x100 (256)
    uint32_t deviceId;         // 0x104 (260)
    uint32_t subSysId;         // 0x108 (264)
    uint32_t revision;         // 0x10C (268)
    uint64_t dedicatedVideoMem;// 0x110 (272)
    uint64_t dedicatedSysMem;  // 0x118 (280)
    uint64_t sharedSysMem;     // 0x120 (288)
    uint64_t adapterLuid;      // 0x128 (296)
    uint32_t flags;            // 0x130 (304)
    uint32_t pad134;
    uint64_t preemptionGran;   // 0x138 (312)
};
static_assert(offsetof(PmDxgiAdapterDesc2, vendorId) == 256, "PmDxgiAdapterDesc2::vendorId");
static_assert(offsetof(PmDxgiAdapterDesc2, flags) == 304, "PmDxgiAdapterDesc2::flags");

struct PmDxgiOutputDesc {
    uint16_t deviceName[32]; // 0x00 (0)
    int32_t left;            // 0x40 (64)
    int32_t top;             // 0x44 (68)
    int32_t right;           // 0x48 (72)
    int32_t bottom;          // 0x4C (76)
    uint32_t attached;       // 0x50 (80)
    uint32_t rotation;       // 0x54 (84)
    uint64_t monitorHandle;  // 0x58 (88)
};
static_assert(offsetof(PmDxgiOutputDesc, left) == 64, "PmDxgiOutputDesc::left");
static_assert(offsetof(PmDxgiOutputDesc, monitorHandle) == 88, "PmDxgiOutputDesc::monitorHandle");

struct PmDxgiOutputDesc1 {
    uint8_t pad00[100];
    uint32_t colorSpace; // +100: 12 or 1 = HDR/wide color
    uint8_t pad68[152];
};

struct PmDxgiVendorProbeVtable {
    uint64_t slot00;
    void (*initForAdapter)(void* self, void* adapterRecord); // +8
};

struct PmDxgiVendorProbe {
    PmDxgiVendorProbeVtable* vtable;
};

struct PmDxgiComVtable {
    int32_t (*queryInterface)(void* self, const void* riid, void** outObj); // +0
    uint32_t (*addRef)(void* self);                                         // +8
    uint32_t (*release)(void* self);                                        // +16
    uint64_t slots18_30[4];
    int32_t (*enumOutputsOrGetDesc)(void* self, uint32_t idx, void** out);  // +56
    int32_t (*getDisplayModeList)(void* self, uint32_t fmt, uint32_t flags, uint32_t* numModes, PmDxgiModeDesc* desc); // +64
    uint64_t slot48;
    int32_t (*getDesc1)(void* self, void* outDesc);                         // +80
    int32_t (*getDesc2)(void* self, void* outDesc);                         // +88
    uint64_t slots60_D0[15];
    int32_t (*getOutputDesc1)(void* self, void* outDesc1);                  // +216
};
static_assert(offsetof(PmDxgiComVtable, release) == 16, "PmDxgiComVtable::release");
static_assert(offsetof(PmDxgiComVtable, enumOutputsOrGetDesc) == 56, "PmDxgiComVtable::enumOutputsOrGetDesc");
static_assert(offsetof(PmDxgiComVtable, getDisplayModeList) == 64, "PmDxgiComVtable::getDisplayModeList");
static_assert(offsetof(PmDxgiComVtable, getDesc1) == 80, "PmDxgiComVtable::getDesc1");
static_assert(offsetof(PmDxgiComVtable, getDesc2) == 88, "PmDxgiComVtable::getDesc2");
static_assert(offsetof(PmDxgiComVtable, getOutputDesc1) == 216, "PmDxgiComVtable::getOutputDesc1");

struct PmDxgiComObj {
    PmDxgiComVtable* vtable;
};

struct PmDxgiAllocatorVtable {
    uint64_t slots00_08[2];
    void* (*alloc)(void* self, uint64_t size, uint64_t align); // +16
};

struct PmDxgiAllocator {
    PmDxgiAllocatorVtable* vtable;
};

struct PmDxgiRuntimeConfig {
    uint8_t pad00[676];
    uint32_t osBuildNumber; // 0x2A4 (676)
    uint8_t pad2A8[48];
    uint8_t enableNvProbe;  // 0x2D8 (728)
};
static_assert(offsetof(PmDxgiRuntimeConfig, osBuildNumber) == 676, "PmDxgiRuntimeConfig::osBuildNumber");
static_assert(offsetof(PmDxgiRuntimeConfig, enableNvProbe) == 728, "PmDxgiRuntimeConfig::enableNvProbe");

struct PmDxgiEnumInstance {
    uint8_t pad00[16];
    PmDxgiAllocator* allocator;   // 0x10 (16)
    uint64_t pad18;
    PmDxgiRuntimeConfig* config;  // 0x20 (32)
};
static_assert(offsetof(PmDxgiEnumInstance, allocator) == 16, "PmDxgiEnumInstance::allocator");
static_assert(offsetof(PmDxgiEnumInstance, config) == 32, "PmDxgiEnumInstance::config");

struct PmDxgiEnumAdapter {
    uint8_t pad00[16];
    uint16_t vendorId;             // 0x010 (16)
    uint16_t deviceId;             // 0x012 (18)
    uint16_t subSysIdLo;           // 0x014 (20)
    uint16_t subSysIdHi;           // 0x016 (22)
    uint8_t revision;              // 0x018 (24)
    uint8_t pad19;
    uint8_t adapterKind;           // 0x01A (26): 1=software, 2=UMA
    uint8_t pad1B[5];
    uint64_t videoMemBytes;        // 0x020 (32)
    uint64_t sharedMemBytes;       // 0x028 (40)
    uint64_t adapterLuid;          // 0x030 (48)
    uint64_t pad38;
    uint32_t featureFlag0;         // 0x040 (64)
    uint32_t featureFlag1;         // 0x044 (68)
    uint32_t featureFlag2;         // 0x048 (72)
    uint8_t pad4C[8];
    char descriptionUtf8[128];     // 0x054 (84)
    uint8_t padD4[4];
    PmDxgiComObj* dxgiAdapter1;    // 0x0D8 (216)
    PmDxgiComObj* dxgiAdapter2;    // 0x0E0 (224)
    PmDxgiComObj* dxgiAdapter3;    // 0x0E8 (232)
    PmDxgiComObj* dxgiAdapter4;    // 0x0F0 (240)
    PmDxgiVendorProbe* activeProbe;// 0x0F8 (248)
    PmDxgiVendorProbe defaultProbe;// 0x100 (256)
    PmDxgiVendorProbe amdProbe;    // 0x108 (264)
    uint64_t pad110;
    PmDxgiVendorProbe intelProbe;  // 0x118 (280)
    PmDxgiVendorProbe nvidiaProbe; // 0x120 (288)
    uint8_t pad128[16];
    PmDxgiDisplayPtrVec displays;  // 0x138 (312)
};
static_assert(offsetof(PmDxgiEnumAdapter, vendorId) == 16, "PmDxgiEnumAdapter::vendorId");
static_assert(offsetof(PmDxgiEnumAdapter, adapterKind) == 26, "PmDxgiEnumAdapter::adapterKind");
static_assert(offsetof(PmDxgiEnumAdapter, descriptionUtf8) == 84, "PmDxgiEnumAdapter::descriptionUtf8");
static_assert(offsetof(PmDxgiEnumAdapter, dxgiAdapter1) == 216, "PmDxgiEnumAdapter::dxgiAdapter1");
static_assert(offsetof(PmDxgiEnumAdapter, activeProbe) == 248, "PmDxgiEnumAdapter::activeProbe");
static_assert(offsetof(PmDxgiEnumAdapter, displays) == 312, "PmDxgiEnumAdapter::displays");

int32_t PmDxgiAdapterEnumerateDisplays(PmDxgiEnumInstance* instance, PmDxgiEnumAdapter* adapter);

} // namespace wow
