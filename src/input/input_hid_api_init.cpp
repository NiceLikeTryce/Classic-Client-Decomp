// Clean Tier 2 input reconstruction: dynamic HID / SetupAPI loading and manager allocation.

#include "wow/input.h"

#include <cstdint>

using namespace wow;

struct HidTreeNode {
    HidTreeNode* left;
    HidTreeNode* parent;
    HidTreeNode* right;
    u8 color;
    u8 isNil;
};

struct HidDeviceManager {
    const void* vtable;        // +0x00
    HidTreeNode* treeHead;     // +0x08
    u64 treeSize;              // +0x10
    u64 reserved18;            // +0x18
    u8 subState[0x358];        // +0x20..+0x377
    u64 tailA;                 // +0x378
    u64 tailB;                 // +0x380
};
static_assert(offsetof(HidDeviceManager, treeHead) == 0x08, "treeHead");
static_assert(offsetof(HidDeviceManager, subState) == 0x20, "subState");
static_assert(offsetof(HidDeviceManager, tailA) == 0x378, "tailA");
static_assert(offsetof(HidDeviceManager, tailB) == 0x380, "tailB");

extern const char g_hidDllName[];           // 0x1425F4C68
extern const char g_hidProcName0[];         // 0x1425F4C70
extern const char g_hidProcName1[];         // 0x1425F4C88
extern const char g_hidProcName2[];         // 0x1425F4CA0
extern const char g_hidProcName3[];         // 0x1425F4CC0
extern const char g_hidProcName4[];         // 0x1425F4CD8
extern const char g_hidProcName5[];         // 0x1425F4CE8
extern const char g_hidProcName6[];         // 0x1425F4D00
extern const char g_hidProcName7[];         // 0x1425F4D10
extern const char g_setupApiDllName[];      // 0x1425F4D20
extern const char g_setupApiProcName0[];    // 0x1425F4D30
extern const char g_setupApiProcName1[];    // 0x1425F4D58
extern const char g_setupApiProcName2[];    // 0x1425F4D80
extern const char g_setupApiProcName3[];    // 0x1425F4DA0
extern const char g_setupApiProcName4[];    // 0x1425F4DC0
extern const char g_setupApiProcName5[];    // 0x1425F4DD8
extern const char g_hidMgrSourceFile[];     // 0x1425F4DF0
extern const void* g_hidMgrVtable;          // 0x1425F4C30

extern void* g_hidDllModule;                // 0x142CAD978
extern void* g_hidProc0;                    // 0x142CAD908
extern void* g_hidProc1;                    // 0x142CAD910
extern void* g_hidProc2;                    // 0x142CAD918
extern void* g_hidProc3;                    // 0x142CAD920
extern void* g_hidProc4;                    // 0x142CAD928
extern void* g_hidProc5;                    // 0x142CAD930
extern void* g_hidProc6;                    // 0x142CAD938
extern void* g_hidProc7;                    // 0x142CAD940
extern void* g_setupApiModule;              // 0x142CAD980
extern void* g_setupApiProc0;               // 0x142CAD948
extern void* g_setupApiProc1;               // 0x142CAD950
extern void* g_setupApiProc2;               // 0x142CAD958
extern void* g_setupApiProc3;               // 0x142CAD960
extern void* g_setupApiProc4;               // 0x142CAD968
extern void* g_setupApiProc5;               // 0x142CAD970

extern "C" void* WinLoadLibraryA(const char* name);                                                   // 0x1425D1268
extern "C" void* WinGetProcAddress(void* module, const char* procName);                               // 0x1425D0FB8
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);  // 0x14020BCA0
extern "C" void* w95b_alloc_raw_14020ac30(u64 sz); // 0x14020AC30
static inline void* Adapt_CrtOperatorNew(std::size_t _a0) { return w95b_alloc_raw_14020ac30(static_cast<u64>(_a0)); }
extern "C" void HidManagerInitSubState(void* subState);                                               // 0x1402CA810

static inline u32 HashHidMgrFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x1402CAD20 (597B)
HidDeviceManager* CreateHidDeviceManager() {
    g_hidDllModule = WinLoadLibraryA(g_hidDllName);
    g_hidProc0 = WinGetProcAddress(g_hidDllModule, g_hidProcName0);
    g_hidProc1 = WinGetProcAddress(g_hidDllModule, g_hidProcName1);
    g_hidProc2 = WinGetProcAddress(g_hidDllModule, g_hidProcName2);
    g_hidProc3 = WinGetProcAddress(g_hidDllModule, g_hidProcName3);
    g_hidProc4 = WinGetProcAddress(g_hidDllModule, g_hidProcName4);
    g_hidProc5 = WinGetProcAddress(g_hidDllModule, g_hidProcName5);
    g_hidProc6 = WinGetProcAddress(g_hidDllModule, g_hidProcName6);
    g_hidProc7 = WinGetProcAddress(g_hidDllModule, g_hidProcName7);

    g_setupApiModule = WinLoadLibraryA(g_setupApiDllName);
    g_setupApiProc0 = WinGetProcAddress(g_setupApiModule, g_setupApiProcName0);
    g_setupApiProc1 = WinGetProcAddress(g_setupApiModule, g_setupApiProcName1);
    g_setupApiProc2 = WinGetProcAddress(g_setupApiModule, g_setupApiProcName2);
    g_setupApiProc3 = WinGetProcAddress(g_setupApiModule, g_setupApiProcName3);
    g_setupApiProc4 = WinGetProcAddress(g_setupApiModule, g_setupApiProcName4);
    g_setupApiProc5 = WinGetProcAddress(g_setupApiModule, g_setupApiProcName5);

    auto* mgr = static_cast<HidDeviceManager*>(
        w57a_AllocTagged(0x388, 1, g_hidMgrSourceFile, HashHidMgrFile(g_hidMgrSourceFile + 1), 0x78, 0));
    mgr->vtable = &g_hidMgrVtable;
    mgr->treeHead = nullptr;
    mgr->treeSize = 0;

    auto* sentinel = static_cast<HidTreeNode*>(Adapt_CrtOperatorNew(0x378));
    sentinel->left = sentinel;
    sentinel->parent = sentinel;
    sentinel->right = sentinel;
    sentinel->color = 1;
    sentinel->isNil = 1;
    mgr->treeHead = sentinel;
    mgr->reserved18 = 0;

    HidManagerInitSubState(mgr->subState);
    mgr->tailA = 0;
    mgr->tailB = 0;
    return mgr;
}
