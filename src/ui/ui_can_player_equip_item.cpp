// 0x141A12DB0 (422B) - UI_CanPlayerEquipItem  [real=0x141A139B0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_140C4A3E0(void* obj); // 0x140C4A3E0
extern void sub_14132D010(void* item, void* outInfo); // 0x14132D010
extern int32_t sub_141265F20(void* player, void* req, int32_t* outErr); // 0x141265F20
extern uint8_t sub_141A2B230(void* info); // 0x141A2B230
extern void sub_1409A6250(void*, const uint8_t*); // 0x1409A6250
extern uint8_t* w98c_item_rec_1409aa4e0(void* query); // 0x1409AB0E0
extern int32_t sub_14132ACF0(void* info, uint32_t flag); // 0x14132ACF0
extern bool sub_1407E5CA0(void*, uint32_t); // 0x1407E5CA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90

extern uint32_t g_uiEquipRuleFlag_1431723A0; // 0x1431723A0
extern const char g_uiEquipTagA_142BE7350[]; // 0x142BE7350
extern const char g_uiEquipTagB_142BEE740[]; // 0x142BEE740
extern const char g_uiEquipTagC_142BE7C50[]; // 0x142BE7C50
}

namespace {

struct ItemQueryStr {
    void*    ptr;
    uint64_t len;
    int64_t  cap;
};

struct ItemInfoBuf {
    uint8_t      pad00[0x10];
    ItemQueryStr strC;
    uint8_t      pad28[0x08];
    ItemQueryStr strB;
    ItemQueryStr strA;
    uint8_t      tail[0x20];
};

static void FreeItemInfo(ItemInfoBuf& info) {
    if (info.strA.cap >= 0) {
        w98d_free_14020b190(info.strA.ptr, g_uiEquipTagA_142BE7350, -6);
        info.strA.ptr = nullptr;
    }
    if (info.strB.cap >= 0) {
        w98d_free_14020b190(info.strB.ptr, g_uiEquipTagB_142BEE740, -6);
        info.strB.ptr = nullptr;
    }
    if (info.strC.cap >= 0) {
        w98d_free_14020b190(info.strC.ptr, g_uiEquipTagC_142BE7C50, -6);
    }
}

} // namespace

// 0x141A12DB0 (422B) - UI_CanPlayerEquipItem
extern "C" int32_t UI_CanPlayerEquipItem(void* item, uint8_t* flagsPtr, uint32_t* outErr) {
    uint8_t* player = w98b_active_player_141268af0();
    if (!player || !item) {
        return 0;
    }

    ItemInfoBuf info{};
    sub_140C4A3E0(&info);
    sub_14132D010(item, &info);

    int32_t result = 0;
    if (sub_141265F20(player, &info, reinterpret_cast<int32_t*>(outErr)) && !sub_141A2B230(&info)) {
        uint8_t flags = *flagsPtr;
        if ((flags & 1u) != 0) {
            uint8_t query[0x50]{};
            sub_1409A6250(query, reinterpret_cast<const uint8_t*>(&info));
            if (w98c_item_rec_1409aa4e0(query) && sub_14132ACF0(&info, 0x0Fu)) {
                result = 1;
                FreeItemInfo(info);
                return result;
            }
        }
        if ((flags & 2u) != 0) {
            uint8_t query[0x50]{};
            sub_1409A6250(query, reinterpret_cast<const uint8_t*>(&info));
            uint8_t* rec = w98c_item_rec_1409aa4e0(query);
            if (rec && sub_14132ACF0(&info, 0x10u)) {
                uint8_t itemSub = rec[0x15F];
                if (itemSub == 0x16u || (itemSub == 0x0Du && g_uiEquipRuleFlag_1431723A0 != 0)) {
                    result = 1;
                } else {
                    result = sub_1407E5CA0(rec, 0x80000u) ? 1 : 0;
                }
            }
        }
    }

    FreeItemInfo(info);
    return result;
}
