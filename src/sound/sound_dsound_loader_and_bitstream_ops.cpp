#include "wow/sound.h"
#include <cstdint>

namespace {

using wow::i32;
using wow::u32;
using wow::u8;

struct DSoundOutput {
    u8 pad0[0x30];
    void* memSys;       // +0x30
    u8 pad38[0x28];
    void* hwnd;         // +0x60
    u8 pad68[0x349];
    u8 loaded;          // +0x3B1
    u8 pad3B2[0x0A];
    i32 version;        // +0x3BC
    void* hModule;      // +0x3C0
    void* fnCreate;     // +0x3C8
    void* fnEnum;       // +0x3D0
    u8 pad3D8[8];
    void* fnCapEnum;    // +0x3E0
    void* fnCapCreate;  // +0x3E8
};

struct SoundDeviceShutdown {
    u8 pad0[0x30];
    void* memSys;       // +0x30
    u8 pad38[0x20];
    u8 running;         // +0x58
    u8 pad59[0x1F0];
    u8 coInitDone;      // +0x249
    u8 activeFlag;      // +0x24A
    u8 pad24B[0x21D];
    void* objA;         // +0x468
    void* objB;         // +0x470
    u8 pad478[0x10];
    void* handleClose;  // +0x488
    u8 pad490[0x2B0];
    void* bufC;         // +0x740
    u8 pad748[0x18];
    void* objC;         // +0x760
    void* bufB;         // +0x768
    u8 pad770[8];
    void* bufA;         // +0x778
};

struct SoundMemSys {
    u8 pad0[8];
    void* pool;
};

struct SoundFileProbe {
    void* vtable;
    u8 pad8[0x38];
    i32 flags;          // +0x40
    u8 pad44[0x1CC];
};

extern "C" {
void* sub_141CA1E60(void* obj); // 0x141CA1E60
void sub_141C9FFE0(char* dst, const char* src); // 0x141C9FFE0
void sub_141C9FF30(char* dst, const char* suffix); // 0x141C9FF30
void sub_141CA2CE0(void* state, void* sys, uint32_t rate, uint32_t flags); // 0x141CA2CE0
i32 sub_141CA2E80(void* state, const char* path, u32 a3, u32 a4, void* a5); // 0x141CA2E80
void sub_141CA2220(void* state); // 0x141CA2220
void sub_141D40350(void* dev); // 0x141D40350
void sub_141C97A20(void* memPool, void* ptr, const char* file, i32 line); // 0x141C97A20

extern SoundMemSys* g_soundMemSys_142BCD7B0; // 0x142BCD7B0
extern void* (*g_loadLibraryA_1425D0668)(const char*); // 0x1425D0668
extern void* (*g_getProcAddress_1425D03B8)(void*, const char*); // 0x1425D03B8
extern u32 (*g_getSystemDirA_1425D0BB8)(char*, u32); // 0x1425D0BB8
extern void (*g_closeHandle_1425D0418)(void*); // 0x1425D0418
extern void (*g_coUninitialize_1425D1468)(); // 0x1425D1468
extern void* g_soundFileVtable_142859000; // 0x142859000
extern const char g_soundShutdownSrc_1428802B0[]; // 0x1428802B0
}

// 0x141d469f0 (489B) - sub_141D469F0
i32 sub_141D469F0(DSoundOutput* out) {
    if (out->loaded) {
        return 0;
    }

    g_soundMemSys_142BCD7B0 = static_cast<SoundMemSys*>(out->memSys);
    if (!out->hModule) {
        out->hModule = g_loadLibraryA_1425D0668("dsound.dll");
    }
    out->version = 3;
    out->fnCreate = g_getProcAddress_1425D03B8(out->hModule, "DirectSoundCreate8");
    if (!out->fnCreate) {
        out->fnCreate = g_getProcAddress_1425D03B8(out->hModule, "DirectSoundCreate");
        if (!out->fnCreate) {
            return 0x3C;
        }
    } else {
        out->version = 8;
    }

    out->fnEnum = g_getProcAddress_1425D03B8(out->hModule, "DirectSoundEnumerateW");
    if (out->version >= 8) {
        char sysDir[0x104]{};
        if (g_getSystemDirA_1425D0BB8(sysDir, sizeof(sysDir)) != 0) {
            SoundFileProbe probe{};
            sub_141CA1E60(&probe);
            probe.vtable = g_soundFileVtable_142859000;
            probe.flags = 5;
            char path[0x200]{};
            sub_141C9FFE0(path, sysDir);
            sub_141C9FF30(path, "\\d3d9.dll");
            sub_141CA2CE0(&probe, out->hwnd, 0, 0);
            if (sub_141CA2E80(&probe, path, 0, 0, nullptr) == 0) {
                sub_141CA2220(&probe);
                out->version = 9;
            }
        }
    }

    out->fnCapCreate = g_getProcAddress_1425D03B8(out->hModule, "DirectSoundCaptureCreate8");
    if (out->fnCapCreate) {
        out->fnCapCreate = g_getProcAddress_1425D03B8(out->hModule, "DirectSoundCaptureCreate");
    }
    out->fnCapEnum = g_getProcAddress_1425D03B8(out->hModule, "DirectSoundCaptureEnumerateW");
    out->loaded = 1;
    return 0;
}

// 0x141d40440 (326B) - sub_141D40440
i32 sub_141D40440(SoundDeviceShutdown* dev) {
    g_soundMemSys_142BCD7B0 = static_cast<SoundMemSys*>(dev->memSys);

    if (dev->objB) {
        void** vtbl = *reinterpret_cast<void***>(dev->objB);
        reinterpret_cast<void (*)(void*)>(vtbl[2])(dev->objB);
        dev->objB = nullptr;
    }
    if (dev->objA) {
        void** vtbl = *reinterpret_cast<void***>(dev->objA);
        reinterpret_cast<void (*)(void*)>(vtbl[2])(dev->objA);
        dev->objA = nullptr;
    }

    sub_141D40350(dev);

    if (dev->objC) {
        void** vtbl = *reinterpret_cast<void***>(dev->objC);
        reinterpret_cast<void (*)(void*, u8)>(vtbl[8])(dev->objC, 1);
        dev->objC = nullptr;
    }
    if (dev->bufA) {
        sub_141C97A20(g_soundMemSys_142BCD7B0->pool, dev->bufA, g_soundShutdownSrc_1428802B0, 0x456);
        dev->bufA = nullptr;
    }
    if (dev->bufB) {
        sub_141C97A20(g_soundMemSys_142BCD7B0->pool, dev->bufB, g_soundShutdownSrc_1428802B0, 0x457);
        dev->bufB = nullptr;
    }
    if (dev->bufC) {
        sub_141C97A20(g_soundMemSys_142BCD7B0->pool, dev->bufC, g_soundShutdownSrc_1428802B0, 0x458);
        dev->bufC = nullptr;
    }
    if (dev->handleClose) {
        g_closeHandle_1425D0418(dev->handleClose);
        dev->handleClose = nullptr;
    }
    if (dev->coInitDone) {
        g_coUninitialize_1425D1468();
        dev->coInitDone = 0;
    }
    dev->activeFlag = 0;
    dev->running = 0;
    return 0;
}

} // namespace
