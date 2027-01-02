#include "wow/ui.h"

struct NameplateGlobalCfg {
    uint8_t pad00[0x5C];
    uint32_t displayMode;
};

struct NameplateFrame {
    uint8_t pad00[0xA8];
    uint32_t flags;       // 0xA8
    uint8_t padAC[0x2E4];
    uint32_t localMode;   // 0x390
};

extern NameplateGlobalCfg* g_nameplateCfg_1431F9380; // 0x1431F9380
extern uint8_t g_nameplateUpdateTag_142B78DE0[];     // 0x142B78DE0

// 0x1412CEA80
extern "C" uint32_t sub_1412CEA80();
// 0x14195EC00
extern "C" void sub_14195EC00(NameplateFrame* frame);
// 0x14195D040
extern "C" void sub_14195D040(NameplateFrame* frame);
// 0x141962BD0
extern "C" void sub_141962BD0(NameplateFrame* frame, const void* tag, uint32_t mode);

// 0x141966080 (229B) - ui_update_nameplate_visibility
extern "C" void sub_141966080(NameplateFrame* frame, int32_t enable) {
    uint32_t flags = frame->flags & ~(1u << 14);
    uint32_t wasEnabled = flags & 0x100u;
    if (wasEnabled == 0 && enable != 0) {
        flags |= 0x100u;
    } else if (wasEnabled != 0 && enable == 0) {
        flags &= ~0x100u;
    }
    frame->flags = flags;

    uint32_t activeFlag = flags & 0x2000u;
    bool shouldShow = false;
    if ((flags & 0x100u) != 0) {
        if (frame->localMode == 2) {
            shouldShow = true;
        } else if (frame->localMode != 1) {
            uint32_t mode = g_nameplateCfg_1431F9380->displayMode;
            if (mode == 2) {
                shouldShow = true;
            } else if (mode != 0) {
                uint32_t zoneMode = sub_1412CEA80() - 2;
                shouldShow = (zoneMode & 0xFFFFFFFDu) != 0;
            }
        }
    }

    if (activeFlag == 0 && shouldShow) {
        sub_14195EC00(frame);
        frame->flags |= 0x2000u;
    } else if (activeFlag != 0 && !shouldShow) {
        sub_14195D040(frame);
        frame->flags &= ~0x2000u;
    }
    sub_141962BD0(frame, g_nameplateUpdateTag_142B78DE0, 0);
}
