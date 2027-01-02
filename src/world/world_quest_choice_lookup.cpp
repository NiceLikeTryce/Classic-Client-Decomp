#include "wow/world.h"

#include <cstdint>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct QuestChoiceItem {
    u8 pad0[0x04];
    u8 kind; // +0x04
    u8 pad05[0x03];
    u32 choiceId; // +0x08
    u8 pad0c[0x04];
    u32 flags; // +0x10
    u8 pad14[0x08];
    char name[0x11c]; // +0x1c (stride 0x138)
};

struct QuestContainer {
    u8 pad0[0x2e20];
    QuestChoiceItem* choices; // +0x2e20
    std::size_t choiceCount; // +0x2e28
};

struct QuestSlotEntry {
    u8 pad0[0x54];
    u32 slotId; // +0x54 (stride 0x40)
};

struct QuestPlayerSub {
    u8 pad0[0x54];
    QuestSlotEntry slots[0x19]; // +0x54
};

struct QuestPlayer {
    u8 pad0[0xe9a0];
    u8* rawSlotData; // +0xe9a0
};

struct QuestQueryOut {
    u8 pad0[0x10];
    void* argA; // +0x10
    u8 pad18[0x38];
    void* argB; // +0x50
    u8 pad58[0x08];
    u8 hasSpecialFlag; // +0x60
    char textBuf[0x1000]; // +0x61
    char statusMsg[0x40]; // +0x1061
    u8 pad10a1[0x03];
    u32 outValA; // +0x10a4
    u32 outValB; // +0x10a8
    u32 outFlag; // +0x10ac
    u32 foundState; // +0x10b0
    u32 resultMode; // +0x10b4
    u8 isCustom; // +0x10b8
};

extern "C" {
void* world_quest_make_key(u8* buf); // 0x141869690
QuestContainer* world_quest_lookup(void* table, u32* outSlotId, void* key,
                                   void* argA, void* argB, void* zero); // 0x1406f42c0
bool world_quest_check_eligible(QuestPlayer* player, QuestContainer* quest); // 0x1417c23b0
bool world_quest_format_choice(u32 choiceId, bool eligible, const char* name,
                               char* outText, u32 maxLen, u32* outValA,
                               u32* outValB); // 0x1417b8cd0
extern u8 g_questTable[]; // 0x142b8e010
extern const char g_questStatusText[]; // 0x1427bd480
}

} // namespace

// 0x1417BA500 (564B)
extern "C" i32 world_quest_choice_lookup(QuestPlayer* player, i32 /*unused*/, u32 choiceId,
                                         QuestQueryOut* out) {
    if (out == nullptr || player == nullptr) {
        return 0;
    }

    out->statusMsg[0] = '\0';
    out->outValB = 0;
    out->outFlag = 0;
    out->outValA = 0;
    out->foundState = 0;
    out->resultMode = 0;
    out->isCustom = 0;
    out->textBuf[0] = '\0';

    u8 keyBuf[0x10]{};
    void* key = world_quest_make_key(keyBuf);
    u32 slotId = 0;
    QuestContainer* quest = world_quest_lookup(g_questTable, &slotId, key,
                                               out->argA, out->argB, nullptr);

    const u8* slotBase = nullptr;
    if (slotId != 0) {
        const u8* raw = player->rawSlotData + 0x54;
        for (u32 i = 0; i < 0x19u; ++i) {
            if (*reinterpret_cast<const u32*>(raw) == slotId) {
                slotBase = raw;
                break;
            }
            raw += 0x40;
        }
    }

    if (quest == nullptr || slotBase == nullptr || quest->choiceCount == 0) {
        return 0;
    }

    const QuestChoiceItem* end = quest->choices + quest->choiceCount;
    for (const QuestChoiceItem* item = quest->choices; item != end; ++item) {
        if (item->choiceId != choiceId) {
            continue;
        }
        if ((item->flags & 0x48u) == 8u) {
            out->foundState = 1;
            out->resultMode = 0;
            return 1;
        }
        out->isCustom = (item->name[0] != '\0') ? 1 : 0;
        if (item->kind != 0x0eu) {
            continue;
        }
        const bool eligible = (out->hasSpecialFlag != 0) ||
                              world_quest_check_eligible(player, quest);
        u32 valA = 0;
        u32 valB = 0;
        if (world_quest_format_choice(item->choiceId, eligible, item->name,
                                      out->textBuf, 0x1000u, &valA, &valB)) {
            std::size_t k = 0;
            while (k < 0x3fu) {
                const char c = g_questStatusText[k];
                out->statusMsg[k] = c;
                if (c == '\0') {
                    break;
                }
                ++k;
            }
            if (k == 0x3fu) {
                out->statusMsg[k] = '\0';
            }
            out->outValA = valA;
            out->outFlag = eligible ? 1u : 0u;
            out->outValB = valB;
            out->foundState = 1;
            out->resultMode = 1;
            return 1;
        }
    }
    return 0;
}

} // namespace world
} // namespace wow
