// 0x1411B6350 (448B) - Player_UpdateTransportSync  [real=0x1411B6F50]
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern void* sub_141286DD0(void* mover); // 0x141286DD0
extern uint64_t sub_1411B44A0(void* mover); // 0x1411B44A0
extern uint8_t sub_141A4E970(void* ctx, void* arg, void* base, void* out, uint64_t flags); // 0x141A4E970
extern void sub_1411B7320(void* vec, uint32_t zero); // 0x1411B7320
extern void sub_1411B74F0(void* vec, uint32_t zero); // 0x1411B74F0
extern void sub_1411B71F0(void* vec, uint32_t zero); // 0x1411B71F0
extern void sub_1402AF5E0(void*, int64_t); // 0x1402AF5E0
extern void sub_1415952C0(const void* src, void* outMat); // 0x1415952C0
extern void sub_1411B9160(void* vec, const void* mat); // 0x1411B9160

extern uint8_t g_playerSyncBase_142F42C70[]; // 0x142F42C70
extern uint8_t g_playerSyncStateA_142BA71E0[]; // 0x142BA71E0
extern uint8_t g_playerSyncFlags_142BA7248; // 0x142BA7248
extern uint8_t g_playerSyncVecA_142BA72C8[]; // 0x142BA72C8
extern uint8_t g_playerSyncVecB_142BA72EC[]; // 0x142BA72EC
extern uint8_t g_playerSyncVecC_142BA7310[]; // 0x142BA7310
extern uint32_t g_playerSyncCount_142BA732C; // 0x142BA732C
extern uint8_t* g_playerSyncItems_142BA7338; // 0x142BA7338
extern uint8_t g_playerSyncVecD_142BA7348[]; // 0x142BA7348
}

namespace {

struct MoverFlags {
    uint8_t  pad00[0x18];
    uint64_t transportGuidHi;
    uint8_t  pad20[0x38];
    uint32_t moveFlags;
    uint32_t extraFlags;
};

struct SyncItem {
    float   x;
    float   y;
    float   z;
    float   w;
    uint8_t pad10[0x24];
};
static_assert(sizeof(SyncItem) == 0x34, "SyncItem size");

} // namespace

// 0x1411B6350 (448B) - Player_UpdateTransportSync
extern "C" uint8_t Player_UpdateTransportSync(uint8_t* moverPtr, void* arg, const void* xform) {
    auto* mover = reinterpret_cast<MoverFlags*>(moverPtr);
    void* ctx = sub_141286DD0(mover);
    uint64_t mask = sub_1411B44A0(mover);
    if (!sub_141A4E970(ctx, arg, g_playerSyncBase_142F42C70, g_playerSyncStateA_142BA71E0, mask)) {
        return 0;
    }
    if ((g_playerSyncFlags_142BA7248 & 2u) != 0) {
        return 0;
    }

    uint32_t mf = mover->moveFlags;
    if ((mf & 0x100000u) == 0 && (((mf & 0x1000000u) == 0) || ((mover->extraFlags & 0x100u) != 0))) {
        sub_1411B7320(g_playerSyncVecA_142BA72C8, 0);
        sub_1411B74F0(g_playerSyncVecB_142BA72EC, 0);
        sub_1411B71F0(g_playerSyncVecC_142BA7310, 0);
        g_playerSyncCount_142BA732C = 0;
        sub_1402AF5E0(g_playerSyncVecD_142BA7348, 0);
    } else {
        sub_141A4E970(ctx, arg, g_playerSyncBase_142F42C70, g_playerSyncVecC_142BA7310, 0x20000ULL);
        if ((mover->moveFlags & 0x100000u) != 0) {
            auto* items = reinterpret_cast<SyncItem*>(g_playerSyncItems_142BA7338);
            for (uint32_t i = 0; i < g_playerSyncCount_142BA732C; ++i) {
                items[i].x = -items[i].x;
                items[i].y = -items[i].y;
                items[i].z = -items[i].z;
                items[i].w = -items[i].w;
            }
        }
    }

    if (((mover->transportGuidHi >> 58) & 0xFF) != 0) {
        uint8_t mat[0x40]{};
        sub_1415952C0(xform, mat);
        sub_1411B9160(g_playerSyncStateA_142BA71E0, mat);
        sub_1411B9160(g_playerSyncVecC_142BA7310, mat);
    }
    return 1;
}
