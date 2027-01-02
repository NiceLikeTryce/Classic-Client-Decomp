// 0x14179B9E0 (906B) - LossOfControl_HandleAuraUpdates
// 0x14179BD70 (319B) - LossOfControl_RemoveBySpellAndCaster
// Reconstructed from orig/wow_world_module.exe (LossOfControlUI.cpp)

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct LocUpdateEntry {
    uint8_t index;
    uint8_t subIndex;
    uint16_t pad02;
    uint32_t spellId;
    uint32_t flags;
};

static_assert(sizeof(LocUpdateEntry) == 0x0C, "LocUpdateEntry size");

struct LocPacket {
    uint8_t pad00[0x20];
    uint64_t targetGuid[2];
    LocUpdateEntry* entries;
    uint64_t count;
};

struct LocListNode {
    LocListNode* prev;
    LocListNode* next;
    uint32_t spellId;
    uint32_t param14;
    uint64_t casterLo;
    uint64_t casterHi;
    uint32_t startTime;
    uint32_t pad2C;
    uint32_t index;
    uint32_t subIndex;
    uint32_t flags;
    uint32_t pad3C;
};

struct LocList {
    LocListNode* prev;
    LocListNode* next;
    uint64_t count;
};

struct LocMapIter {
    uint8_t* node;
    uint64_t keyA;
    uint64_t keyB;
};

using FnGetObjByGuid = uint8_t* (*)(const uint64_t* guid, uint32_t typeMask, const char* file, int32_t line);
using FnIsValidSpell = bool (*)(uint32_t spellId);
using FnLocGetOrCreateList = LocList* (*)(void* map, const uint64_t* guid);
using FnLocAddEntry = void (*)(
    const uint64_t* guid, uint32_t spellId, uint32_t flags, uint32_t index,
    uint32_t subIndex, uint32_t casterId, const void* schoolData,
    uint32_t startTime, uint32_t duration, uint32_t zero);
using FnLocUpdateEntry = void (*)(const uint64_t* guid, const void* data, bool isNewer);
using FnLocFindList = void (*)(void* map, LocMapIter* outIt, const uint64_t* guid);
using FnLocEraseList = void (*)(void* map, LocMapIter* outIt, LocMapIter* it);
using FnLocRefreshUnit = void (*)(const uint64_t* guid);
using FnSMemFree = void (*)(void* ptr, const void* file, int32_t line, uint32_t tag);
using FnGetPlayerGuid = const uint64_t* (*)();
using FnLocClearActive = void (*)();
using FnLocFirePlayerEvent = void (*)();
using FnLocShouldShowUnit = bool (*)(void* mgr);
using FnLocFireUnitEvent = void (*)(const uint64_t* guid);

inline void UnlinkAndFreeNode(LocList* list, LocListNode* node) {
    node->prev->next = node->next;
    node->next->prev = node->prev;
    reinterpret_cast<FnSMemFree>(0x14020BD90)(
        node, reinterpret_cast<const void*>(0x142C35098), -6, 0);
    --list->count;
}

} // namespace

void LossOfControl_HandleAuraUpdates(const LocPacket* pkt) {
    const char* file =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Ui\\LossOfControlUI.cpp";
    uint8_t* unit = reinterpret_cast<FnGetObjByGuid>(0x141485370)(pkt->targetGuid, 0x10, file, 0x238);
    if (!unit) {
        return;
    }

    void* map = reinterpret_cast<void*>(0x142BBAC80);
    const auto isValidSpell = reinterpret_cast<FnIsValidSpell>(0x1406D9FC0);
    const auto getOrCreate = reinterpret_cast<FnLocGetOrCreateList>(0x14179A650);
    const auto addEntry = reinterpret_cast<FnLocAddEntry>(0x14179A810);
    const auto updateEntry = reinterpret_cast<FnLocUpdateEntry>(0x14179B5D0);
    const auto findList = reinterpret_cast<FnLocFindList>(0x1406EF440);
    const auto eraseList = reinterpret_cast<FnLocEraseList>(0x14179C390);
    const auto refreshUnit = reinterpret_cast<FnLocRefreshUnit>(0x14179C0D0);

    for (uint64_t i = 0; i < pkt->count; ++i) {
        const LocUpdateEntry& e = pkt->entries[i];
        if (!isValidSpell(e.spellId)) {
            continue;
        }

        uint32_t idx = e.index;
        uint8_t* auraSlot = nullptr;
        uint8_t* schoolData = nullptr;
        uint8_t* casterIdPtr = nullptr;
        uint8_t* slotBase = nullptr;

        if (idx < reinterpret_cast<const UiLossOfControl_UnitLayout*>(unit)->off_0x1B78_uint32_t) {
            size_t off = static_cast<size_t>(idx) * 0xB0;
            schoolData = unit + 0x1BE8 + off;
            casterIdPtr = unit + 0x1C08 + off;
            slotBase = unit + off;
            auraSlot = unit + 0x1B80 + off;
        }

        if (auraSlot) {
            LocList* list = getOrCreate(map, pkt->targetGuid);
            LocListNode* cur = list->next;
            LocListNode* head = reinterpret_cast<LocListNode*>(list);
            while (cur != head) {
                if (cur->index == e.index && cur->subIndex == e.subIndex) {
                    break;
                }
                cur = cur->next;
            }

            if (cur == head) {
                addEntry(
                    pkt->targetGuid,
                    e.spellId,
                    e.flags,
                    e.index,
                    e.subIndex,
                    *reinterpret_cast<const uint32_t*>(casterIdPtr),
                    schoolData,
                    reinterpret_cast<const UiLossOfControl_SlotbaseLayout*>(slotBase)->off_0x1C1C_uint32_t,
                    reinterpret_cast<const UiLossOfControl_AuraslotLayout*>(auraSlot)->off_0x98_uint32_t,
                    0);
            } else {
                uint32_t newStart = reinterpret_cast<const UiLossOfControl_SlotbaseLayout*>(slotBase)->off_0x1C1C_uint32_t;
                bool newer = static_cast<int32_t>(newStart - cur->startTime) > 0;
                uint8_t rec[0x30];
                std::memcpy(rec + 0x00, &cur->spellId, 0x30);
                reinterpret_cast<UiLossOfControl_RecLayout*>(rec)->off_0x0_uint32_t = e.spellId;
                reinterpret_cast<UiLossOfControl_RecLayout*>(rec)->off_0x4_uint32_t = *reinterpret_cast<const uint32_t*>(casterIdPtr);
                std::memcpy(rec + 0x08, schoolData, 16);
                reinterpret_cast<UiLossOfControl_RecLayout*>(rec)->off_0x18_uint32_t = newStart;
                reinterpret_cast<UiLossOfControl_RecLayout*>(rec)->off_0x1C_uint32_t = reinterpret_cast<const UiLossOfControl_AuraslotLayout*>(auraSlot)->off_0x98_uint32_t;
                reinterpret_cast<UiLossOfControl_RecLayout*>(rec)->off_0x28_uint32_t = e.flags;
                UnlinkAndFreeNode(list, cur);
                updateEntry(pkt->targetGuid, rec, newer);
            }
        } else {
            LocMapIter it{};
            findList(map, &it, pkt->targetGuid);
            if (!it.node) {
                continue;
            }
            auto* list = reinterpret_cast<LocList*>(it.node + 0x18);
            LocListNode* cur = list->next;
            LocListNode* head = reinterpret_cast<LocListNode*>(list);
            bool removed = false;
            while (cur != head) {
                LocListNode* next = cur->next;
                if (cur->index == idx && cur->subIndex == e.subIndex) {
                    removed = true;
                    UnlinkAndFreeNode(list, cur);
                }
                cur = next;
            }
            if (list->count == 0) {
                LocMapIter outIt{};
                eraseList(map, &outIt, &it);
            }
            if (removed) {
                refreshUnit(pkt->targetGuid);
            }
        }
    }

    const uint64_t* selfGuid = reinterpret_cast<FnGetPlayerGuid>(0x141269370)();
    if (selfGuid[0] == pkt->targetGuid[0] && selfGuid[1] == pkt->targetGuid[1]) {
        reinterpret_cast<FnLocClearActive>(0x141769AF0)();
        reinterpret_cast<FnLocFirePlayerEvent>(0x14109B940)();
    } else if (reinterpret_cast<FnLocShouldShowUnit>(0x1416874D0)(reinterpret_cast<void*>(0x1431A6AC0))) {
        reinterpret_cast<FnLocFireUnitEvent>(0x14109B920)(pkt->targetGuid);
    }
}

void LossOfControl_RemoveBySpellAndCaster(const uint64_t* targetGuid, uint32_t spellId, uint32_t param, const uint64_t* casterGuid) {
    void* map = reinterpret_cast<void*>(0x142BBAC80);
    LocMapIter it{};
    reinterpret_cast<FnLocFindList>(0x1406EF440)(map, &it, targetGuid);
    if (!it.node) {
        return;
    }

    auto* list = reinterpret_cast<LocList*>(it.node + 0x18);
    LocListNode* cur = list->next;
    LocListNode* head = reinterpret_cast<LocListNode*>(list);
    while (cur != head) {
        LocListNode* next = cur->next;
        if (cur->spellId == spellId && cur->param14 == param &&
            cur->casterLo == casterGuid[0] && cur->casterHi == casterGuid[1]) {
            UnlinkAndFreeNode(list, cur);
        }
        cur = next;
    }

    if (list->count == 0) {
        LocMapIter outIt{};
        reinterpret_cast<FnLocEraseList>(0x14179C390)(map, &outIt, &it);
    }

    const uint64_t* selfGuid = reinterpret_cast<FnGetPlayerGuid>(0x141269370)();
    if (selfGuid[0] == targetGuid[0] && selfGuid[1] == targetGuid[1]) {
        reinterpret_cast<FnLocClearActive>(0x141769AF0)();
        reinterpret_cast<FnLocFirePlayerEvent>(0x14109B940)();
    } else if (reinterpret_cast<FnLocShouldShowUnit>(0x1416874D0)(reinterpret_cast<void*>(0x1431A6AC0))) {
        reinterpret_cast<FnLocFireUnitEvent>(0x14109B920)(targetGuid);
    }
}

} // namespace wow
