// 0x1415aff30 (420B) - sound_lua_get_item_uniqueness  [real=0x1415aff30]
#include "wow/sound.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* g_itemSparseDb2;
extern void* g_itemLimitCategoryDb2;

void sub_140E8C040(void* itemObj);
void sub_140E8C1D0(void* itemObj);
int32_t sub_14058F500(void* luaState, int32_t idx);
int32_t sub_14058F530(void* luaState, int32_t idx);
uint32_t sub_1405908A0(void* luaState, int32_t idx);
const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
void sub_140591520(void* luaState, const char* fmt, ...);
void sub_14058FBF0(void* luaState, double value);
const char* sub_1404FFE60(const char* haystack, const char* needle);
void sub_141A1F5B0(void* itemObj, const char* link);
int32_t sub_14132BD00(const char* name);
void* sub_140884F80(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
void sub_1407E4C60(void* itemRow);
void sub_1407E4E60(void* itemRow);
uint8_t sub_1407E5090(void* itemRow, uint32_t flagMask);
void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
int32_t sub_141244F24(uint32_t limitCategoryId);
}

namespace {

struct ItemSparseRecord {
    uint8_t head[0xfa];
    uint16_t limitCategory;
};

static_assert(offsetof(ItemSparseRecord, limitCategory) == 0xfa, "limitCategory offset");

} // namespace

int32_t sound_lua_get_item_uniqueness(void* luaState) {
    uint8_t itemObj[0x290];
    sub_140E8C040(itemObj);

    int32_t itemId = 0;
    if (sub_14058F500(luaState, 1)) {
        itemId = static_cast<int32_t>(sub_1405908A0(luaState, 1));
    } else if (sub_14058F530(luaState, 1)) {
        const char* str = sub_140590920(luaState, 1, nullptr);
        if (sub_1404FFE60(str, "item:") != nullptr) {
            sub_141A1F5B0(itemObj, str);
        } else {
            itemId = sub_14132BD00(sub_140590920(luaState, 1, nullptr));
        }
    } else {
        sub_140591520(luaState, "Usage: GetItemUniqueness(itemID|\"name\"|\"itemlink\")");
        sub_140E8C1D0(itemObj);
        return 0;
    }

    int32_t retCount = 0;
    uint32_t outIndex = 0;
    auto* row = static_cast<ItemSparseRecord*>(
        sub_140884F80(&g_itemSparseDb2, itemId, 0u, &outIndex));
    if (row) {
        sub_1407E4C60(row);
        if (sub_1407E5090(row, 0x80000u)) {
            sub_14058FBF0(luaState, -1.0);
            sub_14058FBF0(luaState, 1.0);
            retCount = 2;
        } else if (row->limitCategory != 0
                   && sub_1408638B0(&g_itemLimitCategoryDb2, row->limitCategory, 0u, &outIndex) != nullptr) {
            sub_14058FBF0(luaState, static_cast<double>(row->limitCategory));
            sub_14058FBF0(luaState, static_cast<double>(sub_141244F24(row->limitCategory)));
            retCount = 2;
        }
        sub_1407E4E60(row);
    }

    sub_140E8C1D0(itemObj);
    return retCount;
}
