#include "wow/player.h"
#include <cstdint>
#include <cstring>

extern "C" char g_va_1427c20e8; // 0x1427c20e8
extern "C" char g_va_1427c2100; // 0x1427c2100
extern "C" char g_va_142f87f78; // 0x142f87f78
extern "C" char g_va_142f87f7c; // 0x142f87f7c
extern "C" char g_va_142f88310; // 0x142f88310
extern "C" char g_va_1432539f8; // 0x1432539f8

extern "C" void sub_140213490(const char* msg);
extern "C" void sub_14022C590();
extern "C" void sub_140232CD0();
using u8 = uint8_t;
using u32 = uint32_t;
struct PlayerTravelState;
struct PlayerVec3;
extern "C" void sub_14118E340(PlayerTravelState*, PlayerVec3*, const void*);
extern "C" bool sub_141312850(void* obj);
extern "C" void sub_141310BB0(void* obj);
extern "C" void sub_1415F2230(void* unused, const void* data, uint32_t size);
extern "C" void sub_1415F2610(u32);
extern "C" uint32_t sub_141A51500(void* mgr, const float* pos);
extern "C" void sub_141A50F40(void* mgr, const float* pos, uint8_t flag, const char* tag);
extern "C" void sub_141A52D40(void* mgr, const float* pos, const char* tag);
extern "C" void sub_141A53520(void*, const float*, u8);
extern "C" void sub_141B9F020(void* scene, uint32_t handle);

namespace {

struct SceneObj {
    uint8_t pad00[0x348];
    void* loaderMgr;
};

struct ActivePlayerParent {
    uint8_t pad00[0x1b8];
    void* cameraCtrl;
};

struct ActivePlayer {
    uint8_t pad00[0x08];
    ActivePlayerParent* parent;
    uint8_t pad10[0x188];
    uint8_t* moveData;
    uint8_t pad1a0[0x1458];
    uint64_t zoneGuidHigh;
};

} // namespace

// 0x1412644b0 (412B) - sub_1412644B0
extern "C" void sub_1412644B0(ActivePlayer* player, uint8_t flag) {
    sub_140213490(&g_va_1427c20e8);
    sub_14022C590();
    float pos[3]{};
    sub_14118E340(reinterpret_cast<PlayerTravelState*>(player->moveData), reinterpret_cast<PlayerVec3*>(pos), player->moveData + 0x20);
    SceneObj* scene = *reinterpret_cast<SceneObj**>(&g_va_1432539f8);
    void* loader = nullptr;
    if (scene) {
        loader = scene->loaderMgr;
        uint32_t handle = sub_141A51500(loader, pos);
        sub_141B9F020(scene, handle);
    }
    if (*reinterpret_cast<int32_t*>(&g_va_142f87f78) != 0 || *reinterpret_cast<int32_t*>(&g_va_142f88310) != 0) {
        sub_1415F2230(nullptr, &g_va_142f88310, 4);
        *reinterpret_cast<int32_t*>(&g_va_142f87f78) = 0;
        std::memset(&g_va_142f88310, 0, 16);
        return;
    }
    int32_t& pendingCode = *reinterpret_cast<int32_t*>(&g_va_142f87f7c);
    if (pendingCode != 0) {
        sub_140232CD0();
        reinterpret_cast<void (*)(uint32_t)>(&sub_1415F2610)(static_cast<uint32_t>(pendingCode));
        pendingCode = 0;
        return;
    }
    if ((player->zoneGuidHigh >> 58) == 6) {
        if (loader) {
            float pos2[3]{};
            sub_14118E340(reinterpret_cast<PlayerTravelState*>(player->moveData), reinterpret_cast<PlayerVec3*>(pos2), player->moveData + 0x20);
            sub_141A50F40(loader, pos2, 1, &g_va_1427c2100);
        }
        sub_140232CD0();
        return;
    }
    if (flag) {
        if (loader) {
            float pos2[3]{};
            sub_14118E340(reinterpret_cast<PlayerTravelState*>(player->moveData), reinterpret_cast<PlayerVec3*>(pos2), player->moveData + 0x20);
            sub_141A53520(loader, pos2, 1);
        }
        sub_140232CD0();
        return;
    }
    void* cam = player->parent->cameraCtrl;
    if (cam && !sub_141312850(cam)) {
        sub_141310BB0(cam);
    }
    if (loader) {
        float pos2[3]{};
        sub_14118E340(reinterpret_cast<PlayerTravelState*>(player->moveData), reinterpret_cast<PlayerVec3*>(pos2), player->moveData + 0x20);
        sub_141A52D40(loader, pos2, &g_va_1427c2100);
    }
    sub_140232CD0();
}
