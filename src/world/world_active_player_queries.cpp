#include "wow/world.h"

#include <cstdint>

extern "C" {
void* sub_141268AF0(); // 0x141268AF0
void sub_14020A260(void* ptr, std::uint64_t size); // 0x14020A260
void sub_141864310(); // 0x141864310
void sub_14109A2E0(void* arg); // 0x14109A2E0
void sub_141102200(void* list, std::uint32_t count, void* obj, std::uint32_t flag); // 0x141102200
void sub_1413CA900(void* target); // 0x1413CA900
void sub_1413E1F30(void* target); // 0x1413E1F30
void sub_14124E188(void* player, void* a, void* b); // 0x14124E188
void sub_1412483E0(void* player, std::uint32_t id); // 0x1412483E0
void sub_1412044C0(void* player, std::uint32_t id); // 0x1412044C0
void sub_1410C4AC0(std::uint32_t code, void* player, std::uint32_t arg); // 0x1410C4AC0
void sub_14124F34C(void* player, void* data); // 0x14124F34C
void sub_14124D904(void* player, void* data); // 0x14124D904
void sub_14124CE8C(void* player, void* data); // 0x14124CE8C
void sub_141258688(void* player, void* data); // 0x141258688
void sub_1412CEAC0(std::uint32_t value); // 0x1412CEAC0
void sub_1412D73B0(void* player, std::uint32_t arg); // 0x1412D73B0
std::uint32_t sub_141245368(void* player); // 0x141245368
void sub_1412CB510(void* player, std::uint8_t flag); // 0x1412CB510
void sub_1415D8E00(std::uint32_t code); // 0x1415D8E00
void sub_14123FF1C(void* player, std::uint32_t flag); // 0x14123FF1C

extern std::uintptr_t g_activeNodeListHead_142BB97B8; // 0x142BB97B8
extern std::uint32_t g_questGroupCount_1431F1990; // 0x1431F1990
extern std::uint32_t g_questGroupState_1431D18C4; // 0x1431D18C4
extern std::uint8_t g_questGroupEntries_1431F1A10[]; // 0x1431F1A10
extern std::uint32_t* g_activeFilterIds_1431B6C38; // 0x1431B6C38
extern std::uint64_t g_activeFilterCount_1431B6C40; // 0x1431B6C40
extern std::uint8_t g_specTabTable_14280E29C[]; // 0x14280E29C
extern std::uint32_t g_specTabMask_1431D1F1C; // 0x1431D1F1C
extern std::uint32_t g_tierIndex_1431AE034; // 0x1431AE034
extern std::uint32_t g_tierCount_1431AE038; // 0x1431AE038
extern std::uint8_t g_tierEntries_1431AE0E0[]; // 0x1431AE0E0
extern std::uint8_t g_playerResetFlag_143170A52; // 0x143170A52
extern float g_playerResetTimer_1431AFDD0; // 0x1431AFDD0
extern std::uint32_t g_playerUiReady_1431DEBF8; // 0x1431DEBF8
}

namespace {

struct IntrusiveNode {
    IntrusiveNode** prevPtr;
    IntrusiveNode* next;
    std::uint32_t key;
};

struct ActiveUnitSub {
    std::uint8_t pad00[0xB4];
    std::uint8_t subByteB4;
    std::uint8_t specShift;
    std::uint8_t padB6[0x6E];
    std::uint32_t unitLevel;
    std::uint8_t pad128[0x40];
    std::uint32_t stateFlags168;
    std::uint8_t pad16C[0x1D0];
    std::uint64_t guidLow;
    std::uint64_t guidHigh;
};

struct ActiveUnitStats {
    std::uint8_t pad00[0x30];
    std::uint32_t flags30;
    std::uint8_t pad34[0x04];
    std::int32_t value38;
    std::uint8_t pad3C[0x704];
    float floatLimit740;
    std::uint8_t pad744[0x18];
    std::int32_t intLimit75C;
};

struct ActiveUnitExt {
    std::uint8_t pad00[0x1688];
    std::uint32_t tierBase;
    std::uint8_t pad168C[0xADC];
    std::int32_t minRank;
    std::uint8_t pad216C[0x36];
    std::uint8_t extraCount;
};

struct ActivePlayer {
    std::uint8_t pad00[0x08];
    void* resetTarget;
    void* actionObj;
    std::uint8_t pad18[0x170];
    ActiveUnitSub* sub;
    std::uint8_t pad190[0x1878];
    std::uint8_t actionList[0x10];
    std::uint32_t actionCount;
    std::uint8_t pad1A1C[0xCD7E];
    std::int8_t signedFlagE79A;
    std::uint8_t padE79B[0x7D];
    void* subObjE818;
    std::uint8_t padE820[0x180];
    ActiveUnitStats* stats;
    std::uint8_t padE9A8[0x3510];
    ActiveUnitExt* ext;
};

struct RemoveNodePacket {
    std::uint8_t pad00[0x20];
    std::uint64_t guidLow;
    std::uint64_t guidHigh;
    std::uint32_t key;
};

struct GroupPair {
    std::uint32_t first;
    std::uint32_t second;
};

struct UpdateGroupPacket {
    std::uint8_t pad00[0x20];
    std::uint32_t key;
    std::uint32_t valueA;
    std::uint32_t valueB;
    std::uint32_t state;
    GroupPair* pairs;
    std::uint64_t pairCount;
};

struct GroupTableEntry {
    std::uint32_t valueA;
    std::uint32_t key;
    std::uint32_t pad08;
    std::uint32_t valueB;
    std::uint32_t first[6];
    std::uint32_t second[6];
    std::uint8_t tail[0x44];
};

struct ReqFilterBlock {
    std::uint8_t pad00[0x24];
    float minFloat;
    std::int32_t minInt;
    std::uint8_t pad2C[0x390];
    std::uint32_t requiredIds[3];
};

struct SpecTabEntry {
    std::uint32_t allowedMask;
    std::uint32_t kind;
    std::uint8_t tail[0x28];
};

struct TextSlice {
    const char* begin;
    const char* end;
};

struct LuaArgValue {
    std::uint32_t kind;
    std::uint32_t pad04;
    const TextSlice* slice;
};

struct TierEntry {
    std::uint32_t offset;
    std::uint8_t tail[0x3C];
};

struct ExtEnabledHolder {
    std::uint8_t pad00[0x20];
    std::uint8_t enabled;
};

struct PacketPayloadRef {
    std::uint8_t pad00[0x20];
    std::uint32_t* idPtr;
};

struct PacketInlineData {
    std::uint8_t pad00[0x20];
    std::uint8_t dataA[0x10];
    std::uint8_t dataB[0x10];
};

struct RangeOut {
    std::int32_t start;
    std::int32_t end;
};

static void UnlinkIntrusiveNode(IntrusiveNode* node) {
    if (node->prevPtr) {
        IntrusiveNode* next = node->next;
        IntrusiveNode** linkSlot;
        if ((reinterpret_cast<std::uintptr_t>(next) & 1) == 0 && next != nullptr) {
            std::int32_t delta = static_cast<std::int32_t>(
                reinterpret_cast<std::uintptr_t>(node) -
                reinterpret_cast<std::uintptr_t>(node->prevPtr[1]));
            linkSlot = reinterpret_cast<IntrusiveNode**>(
                reinterpret_cast<std::uintptr_t>(next) + delta);
        } else {
            linkSlot = reinterpret_cast<IntrusiveNode**>(
                reinterpret_cast<std::uintptr_t>(next) & ~std::uintptr_t(1));
        }
        *linkSlot = reinterpret_cast<IntrusiveNode*>(node->prevPtr);
        node->prevPtr[1] = node->next;
        node->prevPtr = nullptr;
        node->next = nullptr;
    }
}

} // namespace

// 0x141753910 (296B)
void ActivePlayer_RemoveNodeByKey(const RemoveNodePacket* pkt) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (!player) {
        return;
    }
    ActiveUnitSub* sub = player->sub;
    if (pkt->guidLow != sub->guidLow || pkt->guidHigh != sub->guidHigh) {
        return;
    }
    std::uintptr_t raw = g_activeNodeListHead_142BB97B8;
    IntrusiveNode* node = ((raw & 1) == 0 && raw != 0)
        ? reinterpret_cast<IntrusiveNode*>(raw)
        : nullptr;
    while ((reinterpret_cast<std::uintptr_t>(node) & 1) == 0 && node != nullptr) {
        if (node->key == pkt->key) {
            UnlinkIntrusiveNode(node);
            sub_14020A260(node, 0x68);
            return;
        }
        node = node->next;
    }
    sub_141864310();
}

// 0x1419110D0 (216B)
void ActivePlayer_UpdateQuestGroup(const UpdateGroupPacket* pkt) {
    if (!sub_141268AF0()) {
        return;
    }
    g_questGroupState_1431D18C4 = pkt->state;
    std::uint32_t count = g_questGroupCount_1431F1990;
    auto* entries = reinterpret_cast<GroupTableEntry*>(g_questGroupEntries_1431F1A10);
    std::uint32_t found = 0;
    while (found < count) {
        if (entries[found].key == pkt->key) {
            break;
        }
        ++found;
    }
    if (found < count) {
        GroupTableEntry& entry = entries[found];
        entry.valueA = pkt->valueA;
        entry.valueB = pkt->valueB;
        for (std::uint64_t i = 0; i < pkt->pairCount; ++i) {
            entry.first[i] = pkt->pairs[i].first;
            entry.second[i] = pkt->pairs[i].second;
        }
    }
    sub_14109A2E0(nullptr);
}

// 0x1417974E0 (150B)
bool ActivePlayer_MatchesReqFilter(const ReqFilterBlock* req) {
    std::uint32_t* filterPtr = g_activeFilterIds_1431B6C38;
    std::uint32_t* filterEnd = filterPtr + g_activeFilterCount_1431B6C40;
    for (int i = 0; i < 3; ++i) {
        std::uint32_t needed = req->requiredIds[i];
        std::uint32_t* it = filterPtr;
        while (it != filterEnd && *it != needed) {
            ++it;
        }
        if (it == filterEnd) {
            return false;
        }
    }
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (!player) {
        return false;
    }
    ActiveUnitStats* stats = player->stats;
    if (req->minFloat > stats->floatLimit740) {
        return false;
    }
    return stats->intLimit75C >= req->minInt;
}

// 0x141850A30 (127B)
std::int32_t ActivePlayer_FindVisibleSpecTab(std::int32_t targetVisibleIdx) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    std::uint32_t playerMask = player ? (1u << player->sub->specShift) : 0u;
    auto* entries = reinterpret_cast<const SpecTabEntry*>(g_specTabTable_14280E29C);
    std::int32_t visibleIdx = 0;
    for (std::int32_t i = 0; i < 13; ++i) {
        if (entries[i].kind != 3) {
            std::uint32_t mask = entries[i].allowedMask;
            if (mask == 0 || (playerMask & mask) != 0) {
                if (visibleIdx == targetVisibleIdx) {
                    return i;
                }
                ++visibleIdx;
            }
        }
    }
    return -1;
}

// 0x1418D7F90 (124B)
std::uint32_t ActivePlayer_CheckSignedFlagArg(void*, const LuaArgValue* arg) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    std::uint32_t flag = (player && player->signedFlagE79A < 0) ? 1u : 0u;
    if (arg->kind == 0) {
        return flag;
    }
    std::uint32_t parsed = 0;
    const char* cur = arg->slice->begin;
    const char* end = arg->slice->end;
    while (cur < end) {
        char ch = *cur;
        if (static_cast<std::uint8_t>(ch - '0') > 9) {
            break;
        }
        parsed = parsed * 10u + static_cast<std::uint32_t>(ch - '0');
        ++cur;
    }
    return flag == parsed ? 1u : 0u;
}

// 0x14185D270 (122B)
bool ActivePlayer_RebuildSpecTabMask(std::uint32_t requestedMask) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    std::uint32_t playerMask = player ? (1u << player->sub->specShift) : 0u;
    std::uint32_t outMask = 0;
    g_specTabMask_1431D1F1C = 0;
    auto* entries = reinterpret_cast<const SpecTabEntry*>(g_specTabTable_14280E29C);
    for (std::uint32_t i = 0; i < 13; ++i) {
        if ((requestedMask & (1u << i)) != 0 && entries[i].kind != 3) {
            std::uint32_t mask = entries[i].allowedMask;
            if (mask == 0 || (playerMask & mask) != 0) {
                outMask |= (1u << i);
                g_specTabMask_1431D1F1C = outMask;
            }
        }
    }
    return false;
}

// 0x1416E14E0 (96B)
std::uint32_t ActivePlayer_GetAdjustedTierBase() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (!player) {
        return 0;
    }
    std::uint32_t subtrahend = 0;
    std::uint32_t idx = g_tierIndex_1431AE034;
    if (idx < g_tierCount_1431AE038) {
        auto* entries = reinterpret_cast<const TierEntry*>(g_tierEntries_1431AE0E0);
        subtrahend = entries[idx].offset;
    }
    return player->ext->tierBase - subtrahend;
}

// 0x1418508E0 (92B)
std::int32_t ActivePlayer_CountVisibleSpecTabs() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    std::uint32_t playerMask = player ? (1u << player->sub->specShift) : 0u;
    auto* entries = reinterpret_cast<const SpecTabEntry*>(g_specTabTable_14280E29C);
    std::int32_t count = 0;
    for (int i = 0; i < 13; ++i) {
        if (entries[i].kind != 3) {
            std::uint32_t mask = entries[i].allowedMask;
            if (mask == 0 || (playerMask & mask) != 0) {
                ++count;
            }
        }
    }
    return count;
}

// 0x141683AE0 (88B)
std::uint32_t ActivePlayer_GetStatModeCode() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (!player) {
        return 0;
    }
    std::uint32_t flags = player->stats->flags30;
    if ((flags >> 31) != 0) {
        return 3;
    }
    if (((flags >> 22) & 1u) != 0) {
        return 2;
    }
    return ((flags >> 19) & 1u) != 0 ? 1u : 0u;
}

// 0x1413CFED0 (74B)
RangeOut* ActivePlayer_GetExtraRange(const ExtEnabledHolder* holder, RangeOut* out) {
    if (!holder->enabled) {
        out->start = 0;
        out->end = 0;
        return out;
    }
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    std::int32_t extra = player ? player->ext->extraCount : 0;
    out->start = 0x17;
    out->end = extra + 0x17;
    return out;
}

// 0x141636B20 (72B)
bool ActivePlayer_IsLevelAtLeastMinRank() {
    std::int32_t level = 1;
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        level = static_cast<std::int32_t>(player->sub->unitLevel);
    }
    auto* player2 = static_cast<ActivePlayer*>(sub_141268AF0());
    if (!player2) {
        return false;
    }
    return level >= player2->ext->minRank;
}

// 0x1416E3D70 (67B)
bool ActivePlayer_HasFlag168Bit9OrStatBit5() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (!player) {
        return false;
    }
    if (((player->sub->stateFlags168 >> 9) & 1u) != 0) {
        return true;
    }
    return ((player->stats->flags30 >> 5) & 1u) != 0;
}

// 0x1413D07E0 (66B)
bool ActivePlayer_IsIndexInExtraRange(const ExtEnabledHolder* holder, std::int32_t idx) {
    if (!holder->enabled || idx < 0x17) {
        return false;
    }
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (!player) {
        return false;
    }
    return idx < static_cast<std::int32_t>(player->ext->extraCount) + 0x17;
}

// 0x141949BF0 (61B)
std::int32_t ActivePlayer_GetStatValue38IfHighGuid() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (!player) {
        return -1;
    }
    if ((player->sub->guidHigh >> 58) == 0) {
        return -1;
    }
    return player->stats->value38;
}

// 0x1410CAA30 (56B)
void ActivePlayer_DispatchActionList(std::uint8_t flag) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_141102200(player->actionList, player->actionCount, player->actionObj, flag);
    }
}

// 0x1417470E0 (52B)
void ActivePlayer_ClearResetTimerAndNotify() {
    g_playerResetTimer_1431AFDD0 = 0.0f;
    if (g_playerResetFlag_143170A52 != 0) {
        auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
        if (player) {
            sub_1413E1F30(player->resetTarget);
        }
    }
}

// 0x141A2F500 (46B)
bool ActivePlayer_HasStatBit6() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    return player && ((player->stats->flags30 >> 6) & 1u) != 0;
}

// 0x1417708E0 (46B)
bool ActivePlayer_HasStatBit19() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    return player && ((player->stats->flags30 >> 19) & 1u) != 0;
}

// 0x1413D0680 (46B)
std::uint32_t ActivePlayer_GetExtraCountIfEnabled(const ExtEnabledHolder* holder) {
    if (!holder->enabled) {
        return 0;
    }
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    return player ? player->ext->extraCount : 0;
}

// 0x141266FE0 (46B)
void ActivePlayer_ForwardPairPacket(PacketInlineData* pkt) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_14124E188(player, pkt->dataA, pkt->dataB);
    }
}

// 0x141266FB0 (44B)
void ActivePlayer_ForwardIdPacketA(const PacketPayloadRef* pkt) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_1412483E0(player, *pkt->idPtr);
    }
}

// 0x141266420 (44B)
void ActivePlayer_ForwardIdPacketB(const PacketPayloadRef* pkt) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_1412044C0(player, *pkt->idPtr);
    }
}

// 0x1415D5DC0 (42B)
void ActivePlayer_TriggerEventA18() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_1410C4AC0(0xA18, player, 0xFFFFFFFFu);
    }
}

// 0x14126D520 (42B)
void ActivePlayer_ForwardDataPacketA(PacketInlineData* pkt) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_14124F34C(player, pkt->dataA);
    }
}

// 0x14126D010 (42B)
void ActivePlayer_ForwardDataPacketB(PacketInlineData* pkt) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_14124D904(player, pkt->dataA);
    }
}

// 0x14126CE10 (42B)
void ActivePlayer_ForwardDataPacketC(PacketInlineData* pkt) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_14124CE8C(player, pkt->dataA);
    }
}

// 0x1412678A0 (42B)
void ActivePlayer_ForwardDataPacketD(PacketInlineData* pkt) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_141258688(player, pkt->dataA);
    }
}

// 0x1417B9EB0 (41B)
void ActivePlayer_NotifyUnitLevel() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_1412CEAC0(player->sub->unitLevel);
    }
}

// 0x1418D7E00 (40B)
std::uint32_t ActivePlayer_GetStatBit5() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    return player ? ((player->stats->flags30 >> 5) & 1u) : 0u;
}

// 0x141869810 (40B)
std::uint32_t ActivePlayer_IsUiReadyAndActive() {
    if (g_playerUiReady_1431DEBF8 == 0) {
        return 0;
    }
    return sub_141268AF0() ? 1u : 0u;
}

// 0x141635460 (40B)
void ActivePlayer_WriteUnitLevel(std::uint32_t* outLevel) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        *outLevel = player->sub->unitLevel;
    }
}

// 0x1410BC2E0 (40B)
void ActivePlayer_InvokeSubObjE818() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player && player->subObjE818) {
        sub_1413CA900(player->subObjE818);
    }
}

// 0x1416363C0 (39B)
void ActivePlayer_ForwardUintArg(std::uint32_t arg) {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_1412D73B0(player, arg);
    }
}

// 0x141949E00 (38B)
std::uint8_t ActivePlayer_GetSubByteB4() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    return player ? player->sub->subByteB4 : 0;
}

// 0x141949C30 (37B)
std::uint32_t ActivePlayer_GetUnitLevel() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    return player ? player->sub->unitLevel : 0;
}

// 0x1410D9380 (37B)
bool ActivePlayer_HasQueuedActions() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    return player && player->actionCount != 0;
}

// 0x1416353A0 (36B)
std::uint32_t ActivePlayer_QueryStateOrOne() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    return player ? sub_141245368(player) : 1u;
}

// 0x1418162A0 (33B)
void ActivePlayer_SendByteFlag5() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_1412CB510(player, 5);
    }
}

// 0x1416DB220 (33B)
void ActivePlayer_TriggerEvent96() {
    if (sub_141268AF0()) {
        sub_1415D8E00(0x96);
    }
}

// 0x141266510 (33B)
void ActivePlayer_SendZeroFlag() {
    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    if (player) {
        sub_14123FF1C(player, 0);
    }
}

// 0x1417BF8C0 (22B)
std::uint32_t ActivePlayer_GetFiveIfPresent() {
    return sub_141268AF0() ? 5u : 0u;
}

// 0x141949E30 (20B)
bool ActivePlayer_IsPresent() {
    return sub_141268AF0() != nullptr;
}

// 0x1417AD870 (19B)
std::uint32_t ActivePlayer_TouchAndReturnOne() {
    sub_141268AF0();
    return 1;
}
