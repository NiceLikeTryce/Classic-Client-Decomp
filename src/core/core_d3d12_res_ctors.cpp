#include "wow/core.h"
#include <cstdint>

struct CoreD3d12Res_Fam064 {
    void* vtblMain;
    std::uint8_t baseData[0x18];
    void* vtblSub;
    std::uint8_t pad28[0x08];
    void* owner;
    std::uint64_t zeroFields[14];
};

extern void CoreD3d12_BaseInit_140474510(CoreD3d12Res_Fam064* self); // 0x140474510
extern void* g_d3d12VtblMain_1426BEE48; // 0x1426BEE48
extern void* g_d3d12VtblSub_1426BEE50; // 0x1426BEE50
extern void CoreD3d12_BaseInit_140474580(CoreD3d12Res_Fam064* self); // 0x140474580
extern void* g_d3d12VtblMain_1426BEB28; // 0x1426BEB28
extern void* g_d3d12VtblSub_1426BEC40; // 0x1426BEC40
extern void CoreD3d12_BaseInit_1404745F0(CoreD3d12Res_Fam064* self); // 0x1404745F0
extern void* g_d3d12VtblMain_1426BE8A0; // 0x1426BE8A0
extern void* g_d3d12VtblSub_1426BEAB0; // 0x1426BEAB0

// 0x14047C250 (153B)
CoreD3d12Res_Fam064* CoreD3d12_ConstructRes_14047C250(CoreD3d12Res_Fam064* self, void* owner) {
    CoreD3d12_BaseInit_140474510(self);
    self->owner = owner;
    self->vtblMain = &g_d3d12VtblMain_1426BEE48;
    self->vtblSub = &g_d3d12VtblSub_1426BEE50;
    std::uint8_t* raw = reinterpret_cast<std::uint8_t*>(self);
    for (std::size_t off = 0x38; off < 0xAE; ++off) { raw[off] = 0; }
    return self;
}

// 0x14047C2F0 (153B)
CoreD3d12Res_Fam064* CoreD3d12_ConstructRes_14047C2F0(CoreD3d12Res_Fam064* self, void* owner) {
    CoreD3d12_BaseInit_140474580(self);
    self->owner = owner;
    self->vtblMain = &g_d3d12VtblMain_1426BEB28;
    self->vtblSub = &g_d3d12VtblSub_1426BEC40;
    std::uint8_t* raw = reinterpret_cast<std::uint8_t*>(self);
    for (std::size_t off = 0x38; off < 0xAE; ++off) { raw[off] = 0; }
    return self;
}

// 0x14047C390 (153B)
CoreD3d12Res_Fam064* CoreD3d12_ConstructRes_14047C390(CoreD3d12Res_Fam064* self, void* owner) {
    CoreD3d12_BaseInit_1404745F0(self);
    self->owner = owner;
    self->vtblMain = &g_d3d12VtblMain_1426BE8A0;
    self->vtblSub = &g_d3d12VtblSub_1426BEAB0;
    std::uint8_t* raw = reinterpret_cast<std::uint8_t*>(self);
    for (std::size_t off = 0x38; off < 0xAE; ++off) { raw[off] = 0; }
    return self;
}
