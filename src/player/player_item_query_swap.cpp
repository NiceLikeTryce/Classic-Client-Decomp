// 0x141265B20 (120B) - PlayerFinishItemQuery
// 0x141265BA0 (205B) - PlayerSendSlotSwapMsg
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1402BD910(void* msg); // 0x1402BD910
extern void w98c_item_prep2_1407e4e60(void* item); // 0x1407E5A60
extern void sub_141265350(void* player, uint32_t zero); // 0x141265350
extern uint8_t sub_141269300(void* player, const void* guid); // 0x141269300
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void* sub_1415DD5A0(void* outGuid); // 0x1415DD5A0
extern void sub_1424D3EB0(void* msg); // 0x1424D3EB0
extern char g_activePlayerFile_1427C2BF0[]; // 0x1427C2BF0
extern char g_playerMsgTag_142C28AB0[]; // 0x142C28AB0
}

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

} // namespace

// 0x141265B20 (120B) - PlayerFinishItemQuery
extern "C" void PlayerFinishItemQuery(uint32_t itemId, void* const* itemPtr, int32_t kind) {
    if (kind == 2) {
        uint8_t guidBuf[0x10]{};
        void* g = sub_1415DD5A0(guidBuf);
        uint8_t* obj = w98a_obj_lookup_141484770(g, 2, g_activePlayerFile_1427C2BF0, 0x11D6);
        if (obj && *reinterpret_cast<const uint32_t*>(*reinterpret_cast<const uint8_t* const*>(obj + 0x10) + 0x10) == itemId) {
            uint8_t* player = w98b_active_player_141268af0();
            if (player) {
                sub_141265350(player, 0);
            }
        }
    }
    if (*itemPtr) {
        w98c_item_prep2_1407e4e60(*itemPtr);
    }
}

// 0x141265BA0 (205B) - PlayerSendSlotSwapMsg
extern "C" void PlayerSendSlotSwapMsg(uint8_t* player, const Guid128* /*unused*/, const Guid128* srcGuid, uint8_t flag, const Guid128* dstGuid) {
    if (((srcGuid->hi >> 58) & 0xFF) == 0) {
        return;
    }
    uint8_t srcSlot = sub_141269300(player, srcGuid);
    uint8_t dstSlot = sub_141269300(player, dstGuid);
    if (dstSlot == 0xFFu) {
        const auto* selfGuid = *reinterpret_cast<const Guid128* const*>(player + 0x10);
        if (selfGuid->lo != dstGuid->lo || selfGuid->hi != dstGuid->hi) {
            return;
        }
    }
    uint8_t msg[0x40]{};
    sub_1424D3EB0(msg);
    msg[0x38] = srcSlot;
    msg[0x39] = dstSlot;
    msg[0x3A] = flag;
    sub_1402BD910(msg);
    if (*reinterpret_cast<const int64_t*>(msg + 0x30) >= 0) {
        w98d_free_14020b190(*reinterpret_cast<void**>(msg + 0x20), g_playerMsgTag_142C28AB0, -6);
    }
}
