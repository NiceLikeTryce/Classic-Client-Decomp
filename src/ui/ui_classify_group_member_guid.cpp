// 0x1415f2990 (294B) - ui_classify_group_member_guid  [real=0x1415f2990]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct UiGroupClassifyResult {
    uint8_t code;
    uint8_t valid;
};

extern void* g_uiRaidGroupCtx;

uint8_t sub_1416D9A40();
void* sub_1416B4720();
uint8_t sub_1409C5670(void* groupCtx, const void* guid);
uint8_t sub_1416B5420(void* groupCtx, const void* guid);
uint8_t sub_1416B5490(void* groupCtx, const void* guid);
}

void* ui_classify_group_member_guid(void* outPtr, const void* guid, uint8_t altFlag, uint8_t checkRaid) {
    auto* out = static_cast<UiGroupClassifyResult*>(outPtr);
    if (checkRaid != 0u) {
        if (sub_1416D9A40() != 0u) {
            void* const groupCtx = sub_1416B4720();
            if (g_uiRaidGroupCtx != nullptr && sub_1409C5670(g_uiRaidGroupCtx, guid) != 0u) {
                out->valid = 1u;
                out->code = static_cast<uint8_t>(altFlag + 6u);
                return out;
            }
            if (groupCtx != nullptr && sub_1409C5670(groupCtx, guid) != 0u) {
                out->valid = 1u;
                out->code = (altFlag != 0u) ? 0x0du : 6u;
                return out;
            }
        } else {
            void* const groupCtx = sub_1416B4720();
            if (groupCtx != nullptr && sub_1409C5670(groupCtx, guid) != 0u) {
                if (sub_1416B5420(groupCtx, guid) != 0u || sub_1416B5490(groupCtx, guid) != 0u) {
                    out->valid = 1u;
                    out->code = static_cast<uint8_t>(altFlag + 6u);
                    return out;
                }
                out->valid = 1u;
                out->code = (altFlag != 0u) ? 0x0du : 6u;
                return out;
            }
        }
    } else {
        void* const groupCtx = sub_1416B4720();
        if (groupCtx != nullptr && sub_1409C5670(groupCtx, guid) != 0u) {
            out->valid = 1u;
            out->code = static_cast<uint8_t>(altFlag + 6u);
            return out;
        }
    }

    out->valid = 0u;
    return out;
}
