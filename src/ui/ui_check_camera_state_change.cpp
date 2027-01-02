#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern bool sub_141938B00(const char* name); // 0x141938b00
extern void sub_141936D50(void* ctx, const void* field); // 0x141936d50
extern bool sub_141BB3540(void* handle); // 0x141bb3540
extern void sub_141042200(); // 0x141042200
extern void sub_1419370A0(void* ctx, const void* field); // 0x1419370a0
extern void sub_141BB3550(void* outVec3); // 0x141bb3550
}

// 0x141938000 (189B) - ui_check_camera_state_change
extern "C" void sub_141938000(void* ctx, const uint8_t* modeOpt, const uint8_t* posOpt) {
    if (!sub_141938B00(static_cast<const char*>(ctx))) {
        return;
    }
    if (modeOpt[4] != 0u) {
        sub_141936D50(ctx, modeOpt);
        uint32_t curMode = 0u;
        sub_141BB3540(&curMode);
        if (*reinterpret_cast<const uint32_t*>(modeOpt) == curMode) {
            sub_141042200();
        }
    }
    if (posOpt[0xc] != 0u) {
        sub_1419370A0(ctx, posOpt);
        uint32_t curPos[3] = {0u, 0u, 0u};
        sub_141BB3550(curPos);
        const auto* expected = reinterpret_cast<const uint32_t*>(posOpt);
        if (expected[0] == curPos[0] && expected[1] == curPos[1] && expected[2] == curPos[2]) {
            sub_141042200();
        }
    }
}
