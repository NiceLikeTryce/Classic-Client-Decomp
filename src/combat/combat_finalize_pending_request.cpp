#include "wow/combat.h"

#include <cstdint>

extern "C" {
extern void sub_14150C090(void* item); // 0x14150c090
extern void sub_1423885D0(uint32_t id, char* outPath, uint32_t cap); // 0x1423885d0
extern int32_t sub_1405AC0D0(int32_t a, int32_t b); // 0x1405ac0d0
extern void sub_1411805E0(void* obj); // 0x1411805e0
extern uint32_t g_combatLastErrorId_142F41D70; // 0x142f41d70
}

// 0x14112a990 (202B) - combat_finalize_pending_request
extern "C" void sub_14112A990(wow::CombatPendingRequest* req, void* item) {
    if (item != nullptr) {
        sub_14150C090(item);
    }
    char pathBuf[260];
    if (req->path[0] == '\0') {
        sub_1423885D0(req->file_id, pathBuf, sizeof(pathBuf));
    } else {
        size_t i = 0;
        while (i < 259 && req->path[i] != '\0') {
            pathBuf[i] = req->path[i];
            ++i;
        }
        pathBuf[i] = '\0';
    }
    (void)pathBuf;

    if (req->ctx != nullptr) {
        const int32_t kind = sub_1405AC0D0(req->ctx->arg_a, req->ctx->arg_b);
        if (kind != 2 && kind != 7) {
            g_combatLastErrorId_142F41D70 = req->ctx->error_id;
        }
    }
    req->flags |= 0x60u;
    req->ctx = nullptr;
    sub_1411805E0(req);
}
