// 0x141243e00 (346B) - player_append_chat_flag_dnd  [real=0x141243e00]
#include "wow/player.h"
#include <cstdint>

extern "C" {
uint8_t sub_1412497D0(void* playerData);
const char* sub_140962A00(const char* globalName, int32_t arg1, uint32_t arg2, uint32_t arg3);
}

void player_append_chat_flag_dnd(void* playerObj, char* dst, int32_t dstCapacity) {
    uint8_t* playerData = static_cast<uint8_t*>(playerObj) + 0xe9a0;
    if (!sub_1412497D0(playerData)) {
        return;
    }

    const char* flagText = sub_140962A00("CHAT_FLAG_DND", -1, 0, 0);
    if (!flagText || flagText[0] == '\0') {
        return;
    }

    const int64_t totalCap = static_cast<int64_t>(dstCapacity);
    int64_t rem = totalCap;
    char* cursor = dst;
    while (rem > 0) {
        --rem;
        if (*cursor == '\0') {
            break;
        }
        ++cursor;
    }

    const int64_t usedLen = cursor - dst;
    int64_t avail = totalCap - usedLen;
    if (avail == 0) {
        return;
    }

    const char* src = flagText;
    while (*src != '\0' && avail != 1) {
        *cursor++ = *src++;
        --avail;
    }
    *cursor = '\0';
}
