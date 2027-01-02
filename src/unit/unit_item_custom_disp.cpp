// 0x141335C70 (155B) - ItemBuildCustomKey
// 0x141335D10 (205B) - ItemLookupCustomDisplayEx
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1405C51A0(void* keyCtx, void* bonus); // 0x1405C51A0
extern void w98b_cust_key_1405dc2b0(uint32_t*, uint32_t, void*, uint32_t); // 0x1405DCEB0
extern void w98b_cust_init_1405f58f0(void* keyCtx); // 0x1405F64F0
extern void* w98b_disp_rec_140709680(uint32_t id); // 0x14070A280
extern void* w98b_disp_ex_140709910(uint32_t id); // 0x14070A510
extern char g_itemKeyTag_142BED8E0[]; // 0x142BED8E0
}

// 0x141335C70 (155B) - ItemBuildCustomKey
extern "C" void ItemBuildCustomKey(const uint8_t* item, uint32_t itemId, void* rec, uint32_t* outKey) {
    uint8_t keyCtx[0x40]{};
    w98b_cust_init_1405f58f0(keyCtx);
    uint8_t* bonus = *reinterpret_cast<uint8_t* const*>(item + 0xBC8);
    bool hasBonus = bonus != nullptr;
    if (hasBonus) {
        sub_1405C51A0(keyCtx, bonus + 0x60);
    }
    w98b_cust_key_1405dc2b0(outKey, itemId, rec, hasBonus ? 1u : 0u);
    if (*reinterpret_cast<const int64_t*>(keyCtx + 0x38) >= 0) {
        w98d_free_14020b190(*reinterpret_cast<void**>(keyCtx + 0x28), g_itemKeyTag_142BED8E0, -6);
    }
}

// 0x141335D10 (205B) - ItemLookupCustomDisplayEx
extern "C" void* ItemLookupCustomDisplayEx(const uint8_t* item) {
    const uint8_t* desc = *reinterpret_cast<const uint8_t* const*>(item + 0x180);
    uint32_t itemId = *reinterpret_cast<const uint32_t*>(desc + 0x30);
    void* rec = w98b_disp_rec_140709680(itemId);
    if (!rec) {
        return nullptr;
    }
    uint8_t keyCtx[0x40]{};
    w98b_cust_init_1405f58f0(keyCtx);
    uint8_t* bonus = *reinterpret_cast<uint8_t* const*>(item + 0xBC8);
    bool hasBonus = bonus != nullptr;
    if (hasBonus) {
        sub_1405C51A0(keyCtx, bonus + 0x60);
    }
    uint32_t outKey = 0;
    w98b_cust_key_1405dc2b0(&outKey, itemId, rec, hasBonus ? 1u : 0u);
    if (*reinterpret_cast<const int64_t*>(keyCtx + 0x38) >= 0) {
        w98d_free_14020b190(*reinterpret_cast<void**>(keyCtx + 0x28), g_itemKeyTag_142BED8E0, -6);
    }
    return w98b_disp_ex_140709910(outKey);
}
