// 0x1415c0470 (267B) - ui_lua_is_item_collected  [real=0x1415c0470]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* g_transmogItemDb2;

int32_t sub_14058F500(void* luaState, int32_t idx);
int32_t sub_14058F530(void* luaState, int32_t idx);
uint32_t sub_1405908A0(void* luaState, int32_t idx);
const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
int32_t sub_14132BD00(const char* name);
void* sub_141764C80(uint32_t id);
uint32_t sub_14132ECF0(void* obj, uint32_t zeroFlag);
uint32_t sub_14132F010(uint32_t id);
uint8_t sub_1408864C0(void* db2, uint32_t id);
void* sub_141268AF0();
uint8_t sub_141A2C630(const char* text, uint32_t zeroFlag, uint64_t* outGuid, uint8_t opt3, uint8_t opt4);
uint8_t sub_1410DBF30(void* player, uint32_t itemId, const uint64_t* guid, uint8_t* outFlag, uint8_t opt4, uint64_t opt5);
void sub_14058F940(void* luaState, int32_t value);
void sub_14058FBD0(void* luaState);
}

int32_t ui_lua_is_item_collected(void* luaState) {
    uint32_t itemId = 0;
    if (sub_14058F500(luaState, 1)) {
        itemId = sub_1405908A0(luaState, 1);
    } else if (sub_14058F530(luaState, 1)) {
        itemId = static_cast<uint32_t>(sub_14132BD00(sub_140590920(luaState, 1, nullptr)));
    }

    void* obj = sub_141764C80(itemId);
    const uint32_t resolvedId = obj ? sub_14132ECF0(obj, 0u) : sub_14132F010(itemId);

    if (sub_1408864C0(&g_transmogItemDb2, resolvedId)) {
        void* player = sub_141268AF0();
        if (player) {
            uint64_t guid[2] = { 0, 0 };
            const char* unitToken = sub_140590920(luaState, 2, nullptr);
            if (sub_141A2C630(unitToken, 0u, guid, 1u, 0u)) {
                uint8_t collected = 0;
                if (sub_1410DBF30(player, resolvedId, guid, &collected, 0u, 0ULL)) {
                    sub_14058F940(luaState, collected);
                    return 1;
                }
            }
        }
    }

    sub_14058FBD0(luaState);
    return 1;
}
