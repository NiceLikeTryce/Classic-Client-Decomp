#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t sub_14167B0E0(); // 0x14167B0E0
extern uint8_t sub_1416A2C30(const void* a); // 0x1416A2C30
extern void sub_1416A37E0(void*, const void*, const void*); // 0x1416A37E0
extern void sub_140F632F0(void*, const void*); // 0x140F632F0
extern void sub_140F635D0(void*); // 0x140F635D0
extern uint8_t g_data_1425E2615[]; // 0x1425E2615
extern uint8_t g_data_1431A7450[]; // 0x1431A7450
extern uint8_t g_data_1431A7458[]; // 0x1431A7458
extern uint8_t g_data_1431A74B0[]; // 0x1431A74B0
extern uint8_t g_data_1431A74B8[]; // 0x1431A74B8
}

namespace wow {

struct StoreEntry5420 {
    uint32_t productId;
    uint32_t groupId;
    uint32_t itemId;
    uint8_t  pad0C[0x08];
    uint8_t  flag14;
    uint8_t  pad15[0x03];
    uint8_t  extra18[0x5400];
    uint8_t  hasExtra;
    uint8_t  pad5419[7];
};
static_assert(offsetof(StoreEntry5420, hasExtra) == 0x5418, "hasExtra");
static_assert(sizeof(StoreEntry5420) == 0x5420, "sizeof StoreEntry5420");

struct StoreCatalog5468 {
    uint32_t id;
    uint8_t  pad04[0x30];
    uint32_t flags;
    uint8_t  pad38[0x5430];
};
static_assert(offsetof(StoreCatalog5468, flags) == 0x34, "flags");
static_assert(sizeof(StoreCatalog5468) == 0x5468, "sizeof StoreCatalog5468");

struct StoreDisplayOut {
    uint32_t itemId;
    uint32_t groupId;
    uint32_t flag14;
    uint8_t  flag2C;
    uint8_t  pad0D[3];
    uint8_t  body[0x118];
    uint8_t  valid;
};
static_assert(offsetof(StoreDisplayOut, body) == 0x10, "body");
static_assert(offsetof(StoreDisplayOut, valid) == 0x128, "valid");

// 0x1416A5490 (438B) - Store_GetProductDisplayInfo
StoreDisplayOut* Store_GetProductDisplayInfo(StoreDisplayOut* out, uint32_t productId) {
    auto* prodArr = *reinterpret_cast<const StoreEntry5420* const*>(g_data_1431A74B0);
    uint64_t prodCnt = *reinterpret_cast<const uint64_t*>(g_data_1431A74B8);
    const StoreEntry5420* prod = nullptr;
    for (uint64_t i = 0; i < prodCnt; ++i) {
        if (prodArr[i].productId == productId) {
            prod = &prodArr[i];
            break;
        }
    }
    if (!prod) {
        out->valid = 0;
        return out;
    }

    auto* catArr = *reinterpret_cast<const StoreCatalog5468* const*>(g_data_1431A7450);
    uint64_t catCnt = *reinterpret_cast<const uint64_t*>(g_data_1431A7458);
    const StoreCatalog5468* cat = nullptr;
    for (uint64_t i = 0; i < catCnt; ++i) {
        if (catArr[i].id == prod->itemId) {
            cat = &catArr[i];
            break;
        }
    }
    if (!cat) {
        out->valid = 0;
        return out;
    }

    bool enabled = sub_14167B0E0()
        ? ((cat->flags & 0xFF) != 0)
        : (((cat->flags >> 2) & 1) != 0);
    if (!enabled) {
        out->valid = 0;
        return out;
    }

    const char* empty = reinterpret_cast<const char*>(g_data_1425E2615);
    uint8_t infoBuf[0x120]{};
    *reinterpret_cast<const char**>(infoBuf + 0x28) = empty;
    *reinterpret_cast<const char**>(infoBuf + 0x30) = empty;
    *reinterpret_cast<const char**>(infoBuf + 0x38) = empty;

    uint32_t fItem = prod->itemId;
    uint32_t fGroup = prod->groupId;
    uint32_t fFlag = prod->flag14;
    uint8_t fAvail = sub_1416A2C30(cat);
    const void* extra = prod->hasExtra ? prod->extra18 : nullptr;
    sub_1416A37E0(infoBuf, cat, extra);

    out->valid = 1;
    out->itemId = fItem;
    out->groupId = fGroup;
    out->flag14 = fFlag;
    out->flag2C = fAvail;
    sub_140F632F0(out->body, infoBuf);
    sub_140F635D0(infoBuf);
    return out;
}

} // namespace wow
