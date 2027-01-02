#include "wow/ui.h"

#include <cstdint>
#include <cstddef>

using wow::u8;
using wow::u32;
using wow::u64;
using wow::i32;
using wow::f32;

extern void sub_1414C5880(void** slot, bool release); // 0x1414C5880
extern void sub_1403E8200(void* fn, uint32_t flag); // 0x1403E8200
extern void sub_1403E8220(void* fn, uint32_t flag); // 0x1403E8220
extern void sub_1414EE050(void* cb, void* ctx); // 0x1414EE050
extern void sub_1403E4B00(void* sub); // 0x1403E4B00
extern void sub_141A937F0(void* obj); // 0x141A937F0
extern void sub_141A933D0(void* obj); // 0x141A933D0
extern void sub_141A93B10(void* obj); // 0x141A93B10
extern void sub_141A93530(void* obj); // 0x141A93530
extern void sub_141A93690(void* obj); // 0x141A93690
extern void sub_14020A260(void* ptr, size_t size); // 0x14020A260
extern void sub_141AA0220(void* self, float val); // 0x141AA0220
extern void sub_1408A7D50(void* p); // 0x1408A7D50
extern void sub_141B70DA0(void* self); // 0x141B70DA0
extern void sub_141B6DDA0(void* sub); // 0x141B6DDA0
extern void sub_1414EDAC0(int32_t* outSize, const void* ctx); // 0x1414EDAC0
extern void* sub_14113F340(void* scene); // 0x14113F340
extern void sub_141ADAA00(void* obj, void* outMat); // 0x141ADAA00
extern float sub_141A68210(void* scene); // 0x141A68210
extern void* sub_141A681E0(void* scene, void* outTmp); // 0x141A681E0
extern void sub_141ADA0F0(void* src, float fov, void* outMat); // 0x141ADA0F0
extern void sub_141B70930(void* self, void* outBounds); // 0x141B70930

extern void sub_141A97C80(); // 0x141A97C80
extern void sub_141A981A0(); // 0x141A981A0
extern void sub_141A9B130(); // 0x141A9B130
extern void sub_141A97E20(); // 0x141A97E20
extern void sub_141A981D0(); // 0x141A981D0
extern void sub_141A9B1A0(); // 0x141A9B1A0
extern void weather_mist_cb_141A97D50(); // 0x141A97D50
extern void weather_mist_cb_141A981C0(); // 0x141A981C0
extern void weather_mist_cb_141A9B170(); // 0x141A9B170

extern i32 g_uiSceneRefA_143246B00; // 0x143246B00
extern i32 g_uiSceneRefB_143246B04; // 0x143246B04
extern i32 g_uiSceneRefC_143246B28; // 0x143246B28
extern u8 g_uiSceneResA_143246B08[]; // 0x143246B08
extern u8 g_uiSceneResB_143246B10[]; // 0x143246B10
extern u8 g_uiSceneResC_143246B20[]; // 0x143246B20
extern u8 g_uiSceneResD_143246B30[]; // 0x143246B30
extern f32 g_uiSceneCullDist_1425E96CC; // 0x1425E96CC
extern i32 g_uiSceneMode_142BC4DC4; // 0x142BC4DC4
extern f32 g_uiSceneFarClip_142BC4DD0; // 0x142BC4DD0
extern i32 g_uiSceneFrameTime_143248618; // 0x143248618

namespace {

struct UiSceneVec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct UiSceneNodeA {
    u8 pad00[0x30];           // +0x000
    void* slotA;              // +0x030
    void* slotB;              // +0x038
    u8 sub40[0x70];           // +0x040
    u8 subB0[0x40];           // +0x0B0
    u8 subF0[0x40];           // +0x0F0
};
static_assert(sizeof(UiSceneNodeA) == 0x130, "UiSceneNodeA must be 0x130 bytes");

struct UiSceneNodeB {
    u8 pad00[0x28];           // +0x000
    void* slot;               // +0x028
    u8 pad30[0x20];           // +0x030
    u8 sub50[0x70];           // +0x050
    u8 subC0[0x40];           // +0x0C0
};
static_assert(sizeof(UiSceneNodeB) == 0x100, "UiSceneNodeB must be 0x100 bytes");

struct UiSceneNodeC {
    u8 pad00[0x28];           // +0x00
    u8 sub28[0x70];           // +0x28
    u8 sub98[0x48];           // +0x98
};
static_assert(sizeof(UiSceneNodeC) == 0xE0, "UiSceneNodeC must be 0xE0 bytes");

struct UiSceneResourceMgr {
    u8 pad00[0x08];           // +0x0000
    void** items;             // +0x0008
    u64 itemCount;            // +0x0010
    u8 pad18[0x11B8];         // +0x0018
    UiSceneNodeA* nodeA;      // +0x11D0
    UiSceneNodeB* nodeB;      // +0x11D8
    UiSceneNodeC* nodeC;      // +0x11E0
};

struct UiRenderParent {
    u8 pad00[0x1027C];        // +0x00000
    i32 parentTag;            // +0x1027C
};

struct UiRenderView {
    u8 pad00[0xD8];           // +0x000
    u64 viewKeyA;             // +0x0D8
    u64 viewKeyB;             // +0x0E0
    u8 padE8[0x1B4];          // +0x0E8
    u8 ctx29c[0x14];          // +0x29C
    UiSceneVec3 posB;         // +0x2B0
};

struct UiRenderConfig {
    u8 pad00[0x488];          // +0x000
    UiSceneVec3 posA;         // +0x488
};

struct UiRenderPassState {
    u8 pad00[0x08];           // +0x000
    UiRenderParent* parent;   // +0x008
    void* scene;              // +0x010
    UiRenderView* view;       // +0x018
    UiRenderConfig* cfg;      // +0x020
    u8 pad28[0x248];          // +0x028
    i32 mode;                 // +0x270
    f32 farClip;              // +0x274
    i32 parentTag;            // +0x278
    u8 flags;                 // +0x27C
    u8 pad27d[0x03];          // +0x27D
    u64 viewKeyA;             // +0x280
    u64 viewKeyB;             // +0x288
    u64 zeroA;                // +0x290
    u64 zeroB;                // +0x298
    u64 zeroC;                // +0x2A0
    UiSceneVec3 posA;         // +0x2A8
    UiSceneVec3 posB;         // +0x2B4
    f32 viewportW;            // +0x2C0
    f32 viewportH;            // +0x2C4
    f32 frameTime;            // +0x2C8
    u8 pad2cc[0x158];         // +0x2CC
    UiSceneVec3 boundsMin;    // +0x424
    UiSceneVec3 boundsMax;    // +0x430
    u8 boundsOut[0x74];       // +0x43C
    u8 matA[0x40];            // +0x4B0
    u8 matB[0x58];            // +0x4F0
    u8 sub548[0x20];          // +0x548
};

} // namespace

// 0x141A97690 (492B) - Ui_ShutdownSceneResources
void Ui_ShutdownSceneResources(UiSceneResourceMgr* mgr) {
    if (mgr->nodeA != nullptr) {
        UiSceneNodeA* a = mgr->nodeA;
        sub_1414C5880(&a->slotA, true);
        sub_1414C5880(&a->slotB, true);
        if (--g_uiSceneRefA_143246B00 == 0) {
            sub_1403E8200(reinterpret_cast<void*>(&sub_141A97C80), 0u);
            sub_1403E8220(reinterpret_cast<void*>(&sub_141A981A0), 0u);
            sub_1414EE050(reinterpret_cast<void*>(&sub_141A9B130), nullptr);
            sub_1403E4B00(g_uiSceneResA_143246B08);
            sub_1403E4B00(g_uiSceneResB_143246B10);
        }
        sub_141A937F0(a->subF0);
        sub_141A933D0(a->subB0);
        sub_141A93B10(a->sub40);
        sub_14020A260(a, sizeof(UiSceneNodeA));
        mgr->nodeA = nullptr;
    }
    if (mgr->nodeB != nullptr) {
        UiSceneNodeB* b = mgr->nodeB;
        if (--g_uiSceneRefB_143246B04 == 0) {
            sub_1403E8200(reinterpret_cast<void*>(&sub_141A97E20), 0u);
            sub_1403E8220(reinterpret_cast<void*>(&sub_141A981D0), 0u);
            sub_1414EE050(reinterpret_cast<void*>(&sub_141A9B1A0), nullptr);
            sub_1403E4B00(g_uiSceneResC_143246B20);
        }
        sub_1414C5880(&b->slot, true);
        sub_141A93530(b->subC0);
        sub_141A93B10(b->sub50);
        sub_14020A260(b, sizeof(UiSceneNodeB));
        mgr->nodeB = nullptr;
    }
    if (mgr->nodeC != nullptr) {
        UiSceneNodeC* c = mgr->nodeC;
        if (--g_uiSceneRefC_143246B28 == 0) {
            sub_1403E8200(reinterpret_cast<void*>(&weather_mist_cb_141A97D50), 0u);
            sub_1403E8220(reinterpret_cast<void*>(&weather_mist_cb_141A981C0), 0u);
            sub_1414EE050(reinterpret_cast<void*>(&weather_mist_cb_141A9B170), nullptr);
            sub_1403E4B00(g_uiSceneResD_143246B30);
        }
        sub_141A93690(c->sub98);
        sub_141A93B10(c->sub28);
        sub_14020A260(c, sizeof(UiSceneNodeC));
        mgr->nodeC = nullptr;
    }
    sub_141AA0220(mgr, g_uiSceneCullDist_1425E96CC);
    for (u64 i = 0; i < mgr->itemCount; ++i) {
        if (mgr->items[i] != nullptr) {
            sub_1408A7D50(mgr->items[i]);
            mgr->items[i] = nullptr;
        }
    }
}

// 0x141B823B0 (450B) - Ui_PrepareRenderPassState
void Ui_PrepareRenderPassState(UiRenderPassState* pass) {
    sub_141B70DA0(pass);
    sub_141B6DDA0(pass->sub548);
    UiRenderView* view = pass->view;
    pass->viewKeyA = view->viewKeyA;
    pass->viewKeyB = view->viewKeyB;
    pass->mode = g_uiSceneMode_142BC4DC4;
    pass->farClip = g_uiSceneFarClip_142BC4DD0;
    constexpr f32 kMaxF = 3.402823466e+38f;
    pass->boundsMin = { kMaxF, kMaxF, kMaxF };
    pass->boundsMax = { -kMaxF, -kMaxF, -kMaxF };
    pass->parentTag = pass->parent->parentTag;
    pass->posA = pass->cfg->posA;
    pass->posB = view->posB;

    int32_t vpSize[2] = { 0, 0 };
    sub_1414EDAC0(vpSize, view->ctx29c);
    pass->viewportW = static_cast<f32>(vpSize[0]);
    pass->viewportH = static_cast<f32>(vpSize[1]);
    pass->flags &= 0xF0u;
    pass->zeroA = 0u;
    pass->zeroB = 0u;
    pass->zeroC = 0u;
    pass->frameTime = static_cast<f32>(g_uiSceneFrameTime_143248618);

    void* camObj = sub_14113F340(pass->scene);
    sub_141ADAA00(camObj, pass->matA);
    const f32 fov = sub_141A68210(pass->scene);
    u8 tmpMat[0x40] = {};
    void* srcMat = sub_141A681E0(pass->scene, tmpMat);
    sub_141ADA0F0(srcMat, fov, pass->matB);
    sub_141B70930(pass, pass->boundsOut);
}
