// 0x14186B780 (1100B) - QuestFrame_OpenGiverOrTurnIn
// Reconstructed from orig/wow_world_module.exe (QuestFrame.cpp)

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct Guid16 {
    uint64_t lo;
    uint64_t hi;
};

using FnGetObjByGuid = uint8_t* (*)(const Guid16* guid, uint32_t typeMask, const char* file, int32_t line);
using FnQuestClearText = void (*)();
using FnGetPlayerGuid = const Guid16* (*)();
using FnFormatNpcText = void (*)(
    uint8_t* rec, char* buf, uint32_t bufSize, const Guid16* guid,
    uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);
using FnGetTargetGuid = const Guid16* (*)(void* mgr);
using FnResetNpcDialog = void (*)(const Guid16* guid);
using FnCheckQuestComplete = bool (*)(uint32_t questId);
using FnCloseNpcGossip = void (*)(const Guid16* guid, uint32_t flag);
using FnQuestNotifyClose = void (*)();
using FnQuestNotifyReset = void (*)();
using FnIsAudioMuted = int32_t (*)();
using FnPlaySoundKit = void (*)(uint32_t kitId, uint32_t a, bool b, uint32_t c);

inline void CopyBounded(char* dst, const char* src, size_t maxLen) {
    size_t i = 0;
    for (; i < maxLen && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

} // namespace

bool QuestFrame_OpenGiverOrTurnIn(const uint8_t* req) {
    Guid16 guid{};
    std::memcpy(&guid, req, 16);
    const char* file =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\QuestFrame.cpp";
    const auto* typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0);
    const auto getObj = reinterpret_cast<FnGetObjByGuid>(0x141485370);
    uint32_t mode = *reinterpret_cast<const uint32_t*>(req + 0x20);

    bool isItemQuest = false;
    uint8_t* npc = nullptr;
    if ((guid.hi >> 0x3A) == 3 && mode == 1) {
        npc = getObj(&guid, 1, file, 0xDC);
        isItemQuest = true;
    } else {
        npc = getObj(&guid, 1, file, 0xDC);
        if (!npc) {
            if (mode == 1) {
                Guid16 targetA = *reinterpret_cast<const Guid16* (*)(void*)>(0x1409C6260)(
                    reinterpret_cast<void*>(0x142D25320));
                Guid16 targetB = *reinterpret_cast<FnGetTargetGuid>(0x1409C61D0)(
                    reinterpret_cast<void*>(0x142D25320));
                if (guid.lo == targetA.lo && guid.hi == targetA.hi) {
                    npc = getObj(&targetB, 8, file, 0xE2);
                    if (npc && (npc[0x140] & 0x0F) != 0) {
                        guid = targetB;
                        if ((typeFlags[npc[0x20]] & 0x4A) == 0) {
                            return false;
                        }
                        goto process_quest;
                    }
                    goto close_active;
                }
            }
            const Guid16* curTarget = reinterpret_cast<FnGetTargetGuid>(0x1409C61D0)(
                reinterpret_cast<void*>(0x142D25320));
            if (guid.lo == curTarget->lo && guid.hi == curTarget->hi) {
                return false;
            }
close_active:
            if ((*reinterpret_cast<const uint64_t*>(0x1431EE448) >> 0x3A) != 0) {
                Guid16 prevNpc = *reinterpret_cast<const Guid16*>(0x1431EE440);
                Guid16 gossipNpc = *reinterpret_cast<const Guid16*>(0x1431ADC00);
                std::memset(reinterpret_cast<void*>(0x1431EE440), 0, 16);
                std::memset(reinterpret_cast<void*>(0x1431EE450), 0, 16);
                if ((gossipNpc.hi >> 0x3A) == 0) {
                    reinterpret_cast<FnCloseNpcGossip>(0x1415D88E0)(&prevNpc, 0);
                }
                reinterpret_cast<FnQuestClearText>(0x141868EB0)();
                reinterpret_cast<FnQuestNotifyClose>(0x14109C200)();
                reinterpret_cast<FnQuestNotifyReset>(0x1415D8D30)();
            }
            return false;
        }
        if ((typeFlags[npc[0x20]] & 0x4A) == 0) {
            return false;
        }
    }

process_quest:
    char textBuf[0xBB8];
    textBuf[0] = '\0';
    if (mode == 0) {
        reinterpret_cast<FnQuestClearText>(0x141868EB0)();
        const Guid16* selfGuid = reinterpret_cast<FnGetPlayerGuid>(0x141269370)();
        reinterpret_cast<FnFormatNpcText>(0x141637870)(
            *reinterpret_cast<uint8_t* const*>(req + 0x28),
            textBuf,
            sizeof(textBuf),
            selfGuid,
            0,
            0,
            *reinterpret_cast<const uint32_t*>(req + 0x40),
            *reinterpret_cast<const uint32_t*>(req + 0x48),
            0,
            0);
    }

    if (!isItemQuest && mode == 1 && *reinterpret_cast<const uint32_t*>(0x1431DF808) == 0 &&
        ((typeFlags[npc[0x20]] >> 6) & 1) != 0) {
        const Guid16* curTarget = reinterpret_cast<FnGetTargetGuid>(0x1409C61D0)(
            reinterpret_cast<void*>(0x142D25320));
        if (guid.lo != curTarget->lo || guid.hi != curTarget->hi) {
            reinterpret_cast<FnResetNpcDialog>(0x1415E9270)(&guid);
        }
    }

    uint32_t questId = *reinterpret_cast<const uint32_t*>(req + 0x30);
    *reinterpret_cast<uint32_t*>(0x1431DF7F0) = mode;
    *reinterpret_cast<uint32_t*>(0x1431DF7F4) = questId;
    *reinterpret_cast<uint32_t*>(0x1431DF800) = req[0x34];
    *reinterpret_cast<uint32_t*>(0x1431DF804) = req[0x35];
    *reinterpret_cast<uint32_t*>(0x1431DF808) =
        reinterpret_cast<FnCheckQuestComplete>(0x14187CF50)(questId) ? 1u : 0u;
    *reinterpret_cast<uint32_t*>(0x1431EA130) = *reinterpret_cast<const uint32_t*>(req + 0x38);
    *reinterpret_cast<uint32_t*>(0x1431EA138) = 0;
    *reinterpret_cast<Guid16*>(0x1431EE440) = guid;
    std::memcpy(reinterpret_cast<void*>(0x1431EE450), req + 0x10, 16);

    const char* srcText = (textBuf[0] != '\0') ? textBuf : "";
    switch (mode) {
        case 0:
            CopyBounded(reinterpret_cast<char*>(0x1431EA140), srcText, 0x7FF);
            break;
        case 1:
            CopyBounded(reinterpret_cast<char*>(0x1431EAB40), srcText, 0xBB7);
            break;
        case 2:
            CopyBounded(reinterpret_cast<char*>(0x1431EC2C0), srcText, 0xBB7);
            break;
        case 3:
            CopyBounded(reinterpret_cast<char*>(0x1431ECE80), srcText, 0xBB7);
            break;
        default:
            break;
    }

    if (mode == 3 && reinterpret_cast<FnIsAudioMuted>(0x1409BCEB0)() == 0) {
        reinterpret_cast<FnPlaySoundKit>(0x141549280)(0x36E, 0, true, 0);
    }
    return true;
}

} // namespace wow
