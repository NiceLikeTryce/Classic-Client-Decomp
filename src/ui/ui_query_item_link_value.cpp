#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141268AF0(); // 0x141268AF0
void sub_1417B9110(void* outLink, uint32_t a, uint32_t b); // 0x1417B9110
void sub_140AEAAC0(void* outQuery, const void* link); // 0x140AEAAC0
void sub_1409A9190(void* query, uint8_t tag); // 0x1409A9190
void sub_1409A5650(void* outTok, const void* query); // 0x1409A5650
void* sub_1409AA640(void* tok, uint32_t zeroA, const void* cb, uint32_t zeroB); // 0x1409AA640
int32_t sub_14070D1E0(void* rec, uint32_t itemId, uint32_t playerArg); // 0x14070D1E0
void sub_1406DAA40(void* obj); // 0x1406DAA40

extern void* g_uiItemCbTag_1427C2120; // 0x1427C2120
void ui_itemLookupCb_1417C2ED0(); // 0x1417C2ED0
}

namespace {

struct PlayerItemInfo {
    uint8_t pad00[0x124];
    uint32_t playerLevel; // +0x124
};

struct ActivePlayerRef {
    uint8_t pad00[0x188];
    PlayerItemInfo* info; // +0x188
};

struct ItemCbPair {
    void* tag;
    void* fn;
};

} // namespace

// 0x1417BEE90 (289B) - ui_query_item_link_value
int32_t ui_query_item_link_value(uint32_t argA, uint32_t argB) {
    auto* player = static_cast<ActivePlayerRef*>(sub_141268AF0());
    uint8_t linkBuf[0x80];
    sub_1417B9110(linkBuf, argA, argB);

    int32_t result = 0;
    if (player != nullptr &&
        *reinterpret_cast<int32_t*>(linkBuf) > 0 &&
        *reinterpret_cast<int32_t*>(linkBuf + 0x78) > 0) {
        uint8_t queryBuf[0x80];
        sub_140AEAAC0(queryBuf, linkBuf);
        uint8_t tag = (queryBuf[0x28] != 0) ? queryBuf[0x08] : 0x0Bu;
        sub_1409A9190(queryBuf, tag);

        ItemCbPair cb = {&g_uiItemCbTag_1427C2120, reinterpret_cast<void*>(&ui_itemLookupCb_1417C2ED0)};
        uint8_t tokBuf[0x50];
        sub_1409A5650(tokBuf, queryBuf);
        void* rec = sub_1409AA640(tokBuf, 0u, &cb, 0u);
        if (rec != nullptr) {
            result = sub_14070D1E0(rec, *reinterpret_cast<uint32_t*>(queryBuf),
                                   player->info->playerLevel);
        }
        sub_1406DAA40(queryBuf);
    }

    sub_1406DAA40(linkBuf);
    return result;
}
