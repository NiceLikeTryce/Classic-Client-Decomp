#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct ListNode {
    ListNode** backLink; // +0x00
    ListNode* next; // +0x08
};

struct ListHead {
    ListNode* first; // +0x00
};

extern "C" {
i32 data_lua_isnumber(void* luaState, i32 index); // 0x14058f500
void data_lua_error(void* luaState, const char* msg); // 0x140591520
i32 data_lua_tointeger(void* luaState, i32 index); // 0x1405908a0
i32 data_lua_toboolean(void* luaState, i32 index); // 0x140590840
void data_lua_pushboolean(void* luaState, i32 val); // 0x14058f940
u8 data_channel_is_active(const ListNode* node); // 0x141278f10
extern const char g_channelUsageMsg[]; // 0x1427c2230
extern ListNode* g_channelListHead; // 0x142ba7410
extern ListNode* g_channelSentinel; // 0x142f88338
ListNode* g_selectedChannel; // 0x142f88340
}

static inline ListNode* unwrapNode(ListNode* node) {
    if (node == nullptr || (reinterpret_cast<u64>(node) & 1ULL) != 0) {
        return nullptr;
    }
    return node;
}

} // namespace

// 0x141273F30 (430B)
extern "C" i32 data_lua_select_channel_node(void* luaState) {
    if (data_lua_isnumber(luaState, 1) == 0) {
        data_lua_error(luaState, g_channelUsageMsg);
        return 0;
    }

    g_selectedChannel = nullptr;
    i32 step = data_lua_tointeger(luaState, 1);
    const bool includeInactive = (data_lua_toboolean(luaState, 2) != 0);

    ListNode* found = nullptr;
    if (step > 0) {
        ListNode* cur = unwrapNode(g_channelListHead);
        while (cur != nullptr && cur != g_channelSentinel) {
            ListNode* next = cur->next;
            if (includeInactive || data_channel_is_active(cur) != 0) {
                --step;
                if (step == 0) {
                    g_selectedChannel = cur;
                    found = cur;
                    break;
                }
            }
            cur = unwrapNode(next);
        }
        if (found == nullptr) {
            found = g_selectedChannel;
        }
    } else {
        ListNode* cur = nullptr;
        if (g_channelSentinel != nullptr) {
            ListNode* prev = *g_channelSentinel->backLink;
            cur = unwrapNode(prev->next);
        } else {
            ListNode* prev = *g_channelListHead->backLink;
            cur = unwrapNode(prev->next);
        }

        while (cur != nullptr) {
            ListNode* prev = *cur->backLink;
            ListNode* next = unwrapNode(prev->next);
            if (includeInactive || data_channel_is_active(cur) != 0) {
                if (step == 0) {
                    g_selectedChannel = cur;
                    found = cur;
                    break;
                }
                ++step;
            }
            cur = next;
        }
        if (found == nullptr) {
            found = g_selectedChannel;
        }
    }

    data_lua_pushboolean(luaState, found != nullptr ? 1 : 0);
    return 1;
}

} // namespace data
} // namespace wow
