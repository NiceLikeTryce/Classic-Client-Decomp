#include "wow/player.h"

#include <cstdint>

extern "C" {
extern void sub_14150C090(void* item); // 0x14150c090
extern void sub_1423885D0(uint32_t id, char* outPath, uint32_t cap); // 0x1423885d0
extern int32_t sub_1405AC0D0(int32_t a, int32_t b); // 0x1405ac0d0
extern uint32_t g_combatLastErrorId_142F41D70; // 0x142f41d70
}

namespace {

struct PlayerPendingCtx {
    uint8_t pad00[0x104];
    uint32_t errorId;     // 0x104
    uint8_t pad108[0x40];
    int32_t argA;         // 0x148
    int32_t argB;         // 0x14C
};

struct PlayerPendingReq {
    uint8_t pad00[0x10];
    uint32_t flags;       // 0x10
    uint8_t pad14[0x18];
    char path[260];       // 0x2C..0x12F
    uint32_t fileId;      // 0x130
    uint32_t pad134;
    PlayerPendingCtx* ctx; // 0x138
};
static_assert(offsetof(PlayerPendingReq, fileId) == 0x130, "PlayerPendingReq::fileId offset");
static_assert(offsetof(PlayerPendingReq, ctx) == 0x138, "PlayerPendingReq::ctx offset");

} // namespace

// 0x14116f130 (189B) - player_finalize_pending_request
extern "C" void sub_14116F130(uint8_t* rawReq, void* item) {
    auto* req = reinterpret_cast<PlayerPendingReq*>(rawReq);
    if (item != nullptr) {
        sub_14150C090(item);
    }
    char pathBuf[260];
    if (req->path[0] == '\0') {
        sub_1423885D0(req->fileId, pathBuf, sizeof(pathBuf));
    } else {
        size_t i = 0;
        while (i < 259 && req->path[i] != '\0') {
            pathBuf[i] = req->path[i];
            ++i;
        }
        pathBuf[i] = '\0';
    }
    (void)pathBuf;

    PlayerPendingCtx* ctx = req->ctx;
    const int32_t kind = sub_1405AC0D0(ctx->argA, ctx->argB);
    if (kind != 2 && kind != 7) {
        g_combatLastErrorId_142F41D70 = ctx->errorId;
    }
    req->flags |= 0x10u;
    req->ctx = nullptr;
}
