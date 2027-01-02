// 0x1415F0030 (394B) - UI_BeginItemRefundOrUse  [real=0x1415F0C30]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_1415D7720(uint32_t a, uint32_t b); // 0x1415D7720
extern void sub_141A32FE0(const uint64_t* guid); // 0x141A32FE0
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern int32_t sub_1409ABBC0(void*, uint32_t, const void*, const void*, uint32_t); // 0x1409ABBC0
extern int32_t sub_14132B710(void* item); // 0x14132B710
extern int32_t sub_141329F90(void* item); // 0x141329F90
extern int32_t sub_14132C8C0(void* item); // 0x14132C8C0
extern void sub_141768C10(); // 0x141768C10
extern void sub_1415491C0(uint32_t z, void* item); // 0x1415491C0
extern void w98c_item_prep2_1407e4e60(void* obj); // 0x1407E5A60
extern void sub_142525310(); // 0x142525310

extern uint32_t g_uiItemUseLock_143171620; // 0x143171620
extern uint64_t g_uiItemUseGuidA_1431715B8[2]; // 0x1431715B8
extern uint64_t g_uiItemUseGuidB_1431715C8[2]; // 0x1431715C8
extern uint32_t g_uiItemUseSlot_1431715D8; // 0x1431715D8
extern uint32_t g_uiItemUseExtra_1431715B4; // 0x1431715B4
extern uint8_t g_uiItemUseActive_143171620; // 0x143171620
extern uint32_t g_uiItemUsePending_143171608; // 0x143171608
extern void* g_uiItemUseCached_143172798; // 0x143172798
extern uint8_t g_uiItemCache_142CFD080[]; // 0x142CFD080
extern const char g_uiItemUseFile_1427E9440[]; // 0x1427E9440
extern void sub_1415F61D0(); // 0x1415F61D0
}

namespace {

struct CacheReq {
    void*    callback;
    uint64_t guidLo;
    uint64_t guidHi;
};

} // namespace

// 0x1415F0030 (394B) - UI_BeginItemRefundOrUse
extern "C" void UI_BeginItemRefundOrUse(
    const uint64_t* itemGuid, const uint64_t* targetGuid,
    uint32_t slotId, uint32_t flagB, uint32_t extraArg, uint32_t notifyFlag) {
    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return;
    }
    if (g_uiItemUseLock_143171620 == 0) {
        uint8_t* pData = *reinterpret_cast<uint8_t* const*>(player + 0x188);
        uint32_t pFlags = *reinterpret_cast<const uint32_t*>(pData + 0x164);
        if (((pFlags >> 20) & 1u) == 0) {
            return;
        }
    }

    sub_1415D7720(flagB, 1u);
    if (((itemGuid[1] >> 58) & 0xFFu) == 0) {
        return;
    }

    g_uiItemUseGuidA_1431715B8[0] = itemGuid[0];
    g_uiItemUseGuidA_1431715B8[1] = itemGuid[1];
    g_uiItemUseGuidB_1431715C8[0] = targetGuid[0];
    g_uiItemUseGuidB_1431715C8[1] = targetGuid[1];
    g_uiItemUseSlot_1431715D8 = slotId;
    g_uiItemUseExtra_1431715B4 = extraArg;
    g_uiItemUseActive_143171620 = 1;
    sub_141A32FE0(g_uiItemUseGuidA_1431715B8);

    uint8_t* item = w98a_obj_lookup_141484770(itemGuid, 2u, g_uiItemUseFile_1427E9440, 0x3F2Cu);
    if (item) {
        uint8_t* itemGuidRec = *reinterpret_cast<uint8_t* const*>(item + 0x10);
        uint32_t entryId = *reinterpret_cast<const uint32_t*>(itemGuidRec + 0x10);
        CacheReq req{ reinterpret_cast<void*>(&sub_1415F61D0), itemGuid[0], itemGuid[1] };
        sub_1409ABBC0(g_uiItemCache_142CFD080, entryId, &req, 0, 0);

        if (sub_14132B710(item) != 0x11) {
            if (sub_141329F90(item) || sub_14132C8C0(item)) {
                sub_141768C10();
                g_uiItemUsePending_143171608 = 1;
                if (notifyFlag != 0) {
                    sub_1415491C0(0, item);
                }
            }
        }
        return;
    }

    if (g_uiItemUseCached_143172798) {
        w98c_item_prep2_1407e4e60(g_uiItemUseCached_143172798);
        g_uiItemUseCached_143172798 = nullptr;
    }
    sub_142525310();
}
