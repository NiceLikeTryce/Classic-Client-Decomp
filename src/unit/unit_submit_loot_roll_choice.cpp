// 0x141374d70 (257B) - unit_submit_loot_roll_choice  [real=0x141374d70]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct LootRollItemInfo {
    uint8_t head[0x14f];
    uint8_t bindType;
};

struct LootRollEntry {
    uint8_t head[0x10];
    uint32_t rollId;
    uint32_t pad14;
    uint64_t objectGuidLo;
    uint64_t objectGuidHi;
    uint8_t mid0[0x0d];
    uint8_t slotIndex;
    uint8_t mid1[0x02];
    uint8_t itemInstance[0x20];
    uint8_t mid2[0x5c];
    uint8_t submittedFlag;
    uint8_t mid3[0x17];
    uint8_t countedFlag;
    uint8_t padCD;
    uint8_t completedFlag;
    uint8_t padCF[5];
    uint8_t allowedMask;
    uint8_t padD5[0x0b];
    uint32_t rollMode;
};

struct LootRollPacket {
    uint8_t header[0x20];
    uint64_t objectGuidLo;
    uint64_t objectGuidHi;
    uint8_t slotIndex;
    uint8_t choice;
    uint8_t tail[0x16];
};

extern int32_t g_activeLootRollCount;

void sub_1409A5650(void* outCache, const void* itemInstance);
LootRollItemInfo* sub_1409AA4E0(void* cache);
const char* sub_140962A00(const char* globalName, int32_t arg1, uint32_t arg2, uint32_t arg3);
void sub_14109AB50(uint32_t rollId, uint32_t choice, const char* reason);
void sub_140A820C0(void* packet);
void sub_1402BCD10(void* packet);
void sub_14109AB40(uint32_t rollId);
void sub_14136E220();
}

namespace {

static_assert(offsetof(LootRollEntry, rollId) == 0x10, "rollId offset");
static_assert(offsetof(LootRollEntry, objectGuidLo) == 0x18, "objectGuidLo offset");
static_assert(offsetof(LootRollEntry, slotIndex) == 0x35, "slotIndex offset");
static_assert(offsetof(LootRollEntry, itemInstance) == 0x38, "itemInstance offset");
static_assert(offsetof(LootRollEntry, submittedFlag) == 0xb4, "submittedFlag offset");
static_assert(offsetof(LootRollEntry, countedFlag) == 0xcc, "countedFlag offset");
static_assert(offsetof(LootRollEntry, completedFlag) == 0xce, "completedFlag offset");
static_assert(offsetof(LootRollEntry, allowedMask) == 0xd4, "allowedMask offset");
static_assert(offsetof(LootRollEntry, rollMode) == 0xe0, "rollMode offset");
static_assert(offsetof(LootRollPacket, objectGuidLo) == 0x20, "packet guid offset");
static_assert(offsetof(LootRollPacket, slotIndex) == 0x30, "packet slot offset");
static_assert(offsetof(LootRollPacket, choice) == 0x31, "packet choice offset");

} // namespace

void unit_submit_loot_roll_choice(void* entryPtr, uint32_t choice, uint8_t confirmed) {
    auto* entry = static_cast<LootRollEntry*>(entryPtr);
    if (entry->completedFlag != 0) {
        return;
    }

    if (choice != 0 && !confirmed && entry->rollMode != 2u) {
        uint8_t itemCache[0x48];
        sub_1409A5650(itemCache, entry->itemInstance);
        LootRollItemInfo* info = sub_1409AA4E0(itemCache);
        if (info && info->bindType == 1u) {
            const char* prompt = sub_140962A00("LOOT_NO_DROP", -1, 0u, 0u);
            sub_14109AB50(entry->rollId, choice, prompt);
            return;
        }
    }

    if ((entry->allowedMask & (1u << choice)) == 0) {
        return;
    }

    LootRollPacket packet;
    sub_140A820C0(&packet);
    packet.objectGuidLo = entry->objectGuidLo;
    packet.objectGuidHi = entry->objectGuidHi;
    packet.slotIndex = entry->slotIndex;
    packet.choice = static_cast<uint8_t>(choice);
    sub_1402BCD10(&packet);

    entry->submittedFlag = 1u;
    sub_14109AB40(entry->rollId);
    entry->completedFlag = 1u;
    if (entry->countedFlag != 0) {
        --g_activeLootRollCount;
        sub_14136E220();
    }
}
