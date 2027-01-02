#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern void sub_140B1BD60(const void*, const void*); // 0x140B1BD60
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern void sub_14133BC30(uint8_t*, uint32_t, const void*); // 0x14133BC30
extern void sub_14133C2F0(uint8_t*); // 0x14133C2F0
extern void sub_1413423F0(uint8_t*); // 0x1413423F0
extern uint32_t sub_141606800(const uint8_t*); // 0x141606800
extern uint32_t sub_14174E9D0(const uint8_t*); // 0x14174E9D0
extern void sub_14175BF20(void*, uint32_t); // 0x14175BF20
extern void sub_14175CAE0(uint32_t); // 0x14175CAE0
extern void sub_14175F2A0(uint32_t, const void*, const void*, uint32_t, uint32_t); // 0x14175F2A0
extern void sub_141864F10(); // 0x141864F10
extern void sub_14186E730(uint32_t); // 0x14186E730
extern void sub_141C465E0(uint8_t*); // 0x141C465E0
extern uint8_t g_data_14278E4B0[]; // 0x14278E4B0
extern uint8_t g_data_142BBA088[]; // 0x142BBA088
extern uint8_t g_data_142BBA270[]; // 0x142BBA270
extern uint8_t g_data_142BBA278[]; // 0x142BBA278
extern uint8_t g_data_142C33B60[]; // 0x142C33B60
extern uint8_t g_data_142CEDAF0[]; // 0x142CEDAF0
extern uint8_t g_data_1431B5330[]; // 0x1431B5330
extern uint8_t g_data_1431B5338[]; // 0x1431B5338
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 size");

struct AchievePendingNode {
    AchievePendingNode* next;
    AchievePendingNode* prev;
    const void* vtbl;
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    uint8_t pad2C[0x28];
    uint8_t subData[0x2C];
};
static_assert(offsetof(AchievePendingNode, vtbl) == 0x10, "AchievePendingNode::vtbl");
static_assert(offsetof(AchievePendingNode, subData) == 0x54, "AchievePendingNode::subData");

struct AchieveEventPayload {
    uint8_t pad00[0x08];
    uint64_t f08;
    uint64_t f10;
    uint32_t f18;
    uint8_t pad1C[0x04];
    WowGuid128 actorGuid;
    WowGuid128 ownerGuid;
    uint32_t criteriaId;
    uint8_t criteriaData[0x10];
    uint32_t counterLo0;
    uint32_t counterLo1;
    uint32_t counterHi;
    uint8_t isDeleted;
    uint8_t pad61[0x03];
    uint32_t flags;
    uint32_t extra;
};
static_assert(offsetof(AchieveEventPayload, actorGuid) == 0x20, "AchieveEventPayload::actorGuid");
static_assert(offsetof(AchieveEventPayload, ownerGuid) == 0x30, "AchieveEventPayload::ownerGuid");
static_assert(offsetof(AchieveEventPayload, criteriaId) == 0x40, "AchieveEventPayload::criteriaId");
static_assert(offsetof(AchieveEventPayload, criteriaData) == 0x44, "AchieveEventPayload::criteriaData");
static_assert(offsetof(AchieveEventPayload, counterLo0) == 0x54, "AchieveEventPayload::counterLo0");
static_assert(offsetof(AchieveEventPayload, counterHi) == 0x5C, "AchieveEventPayload::counterHi");
static_assert(offsetof(AchieveEventPayload, isDeleted) == 0x60, "AchieveEventPayload::isDeleted");
static_assert(offsetof(AchieveEventPayload, flags) == 0x64, "AchieveEventPayload::flags");
static_assert(offsetof(AchieveEventPayload, extra) == 0x68, "AchieveEventPayload::extra");

struct AchieveSortedData {
    uint8_t bytes[0x10];
    uint32_t counterLo0;
    uint32_t counterLo1;
    uint32_t counterHi;
};
static_assert(offsetof(AchieveSortedData, counterLo0) == 0x10, "AchieveSortedData::counterLo0");
static_assert(offsetof(AchieveSortedData, counterHi) == 0x18, "AchieveSortedData::counterHi");

struct AchieveListenerList {
    uint8_t pad00[0x68];
    const void** items;
    uint32_t count;
};
static_assert(offsetof(AchieveListenerList, items) == 0x68, "AchieveListenerList::items");
static_assert(offsetof(AchieveListenerList, count) == 0x70, "AchieveListenerList::count");

struct AchieveHeadSentinel {
    AchievePendingNode* next;
    AchievePendingNode* prev;
    uint64_t count;
};

}  // namespace

// 0x14175B950 (686B) - Achieve_HandleCriteriaUpdate
extern "C" void __cdecl Achieve_HandleCriteriaUpdate(const AchieveEventPayload* evt) {
    using GetPlayerGuidFn = const WowGuid128*(__cdecl*)();
    using SMemAllocFn = AchievePendingNode*(__cdecl*)(size_t, size_t, const char*, int32_t, uint32_t);
    using InitSubFn = void(__cdecl*)(uint8_t*);
    using CopyEvtFn = void(__cdecl*)(const void**, const AchieveEventPayload*);
    using InsertSortedFn = void(__cdecl*)(uint32_t, const AchieveSortedData*, const WowGuid128*, uint32_t, uint32_t);
    using GetRecordFn = const uint8_t*(__cdecl*)(void*, uint32_t, uint32_t, uint8_t*);
    using GetU32Fn = uint32_t(__cdecl*)(const uint8_t*);
    using InitDescFn = void(__cdecl*)(uint8_t*, uint32_t, const WowGuid128*);
    using FireDescFn = void(__cdecl*)(uint8_t*);
    using FreeDescFn = void(__cdecl*)(uint8_t*);
    using NotifyIdFn = void(__cdecl*)(uint32_t);
    using NotifyListenerFn = void(__cdecl*)(AchieveListenerList*, uint32_t);
    using PostUpdateFn = void(__cdecl*)();

    const auto getPlayerGuid = reinterpret_cast<GetPlayerGuidFn>(&w98b_pguid_141268770);
    const auto smemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
    const auto initSub = reinterpret_cast<InitSubFn>(&sub_141C465E0);
    const auto copyEvt = reinterpret_cast<CopyEvtFn>(&sub_140B1BD60);
    const auto insertSorted = reinterpret_cast<InsertSortedFn>(&sub_14175F2A0);
    const auto getRecord = reinterpret_cast<GetRecordFn>(&w98b_db2_get_1408638b0);
    const auto getFlags = reinterpret_cast<GetU32Fn>(&sub_141606800);
    const auto getTrackedId = reinterpret_cast<GetU32Fn>(&sub_14174E9D0);
    const auto initDesc = reinterpret_cast<InitDescFn>(&sub_14133BC30);
    const auto fireDesc = reinterpret_cast<FireDescFn>(&sub_1413423F0);
    const auto freeDesc = reinterpret_cast<FreeDescFn>(&sub_14133C2F0);
    const auto notifyA = reinterpret_cast<NotifyIdFn>(&sub_14175CAE0);
    const auto notifyB = reinterpret_cast<NotifyIdFn>(&sub_14186E730);
    const auto notifyListener = reinterpret_cast<NotifyListenerFn>(&sub_14175BF20);
    const auto postUpdate = reinterpret_cast<PostUpdateFn>(&sub_141864F10);

    const char* allocTag = reinterpret_cast<const char*>(g_data_142C33B60);
    const auto* nodeVtbl = reinterpret_cast<const void*>(g_data_14278E4B0);
    auto* const pendingHead = reinterpret_cast<AchieveHeadSentinel*>(g_data_142BBA088);
    auto* const dbCriteria = reinterpret_cast<void*>(g_data_142CEDAF0);
    auto* const trackedIds = *reinterpret_cast<uint32_t* const*>(g_data_1431B5330);
    auto* const trackedCount = reinterpret_cast<uint64_t*>(g_data_1431B5338);
    auto* const listenerList = *reinterpret_cast<AchieveListenerList* const*>(g_data_142BBA278);
    const auto* listenerToken = reinterpret_cast<const void*>(g_data_142BBA270);

    const WowGuid128* playerGuid = getPlayerGuid();
    if (playerGuid->lo == 0ULL && playerGuid->hi == 0ULL) {
        uint32_t hash = 0x811C9DC5U;
        for (const char* p = allocTag; *p != '\0'; ++p) {
            hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193U;
        }
        (void)hash;
        AchievePendingNode* node = smemAlloc(0x80U, 0x0BU, allocTag, -6, 0U);
        if (node != nullptr) {
            node->f18 = evt->f08;
            node->f20 = evt->f10;
            node->f28 = evt->f18;
            node->vtbl = nodeVtbl;
            initSub(node->subData);
            copyEvt(&node->vtbl, evt);
            node->next = pendingHead->next;
            node->prev = reinterpret_cast<AchievePendingNode*>(pendingHead);
            pendingHead->next = node;
            node->next->prev = node;
            ++pendingHead->count;
        }
        return;
    }

    if (evt->ownerGuid.lo == playerGuid->lo && evt->ownerGuid.hi == playerGuid->hi) {
        AchieveSortedData data{};
        for (size_t i = 0; i < 0x10; ++i) {
            data.bytes[i] = evt->criteriaData[i];
        }
        data.counterLo0 = evt->counterLo0;
        data.counterLo1 = evt->counterLo1;
        data.counterHi = evt->counterHi;
        insertSorted(evt->criteriaId, &data, &evt->actorGuid, evt->flags, evt->extra);

        uint8_t dummy = 0;
        const uint8_t* rec = getRecord(dbCriteria, evt->criteriaId, 0U, &dummy);
        if (rec != nullptr && evt->isDeleted == 0U) {
            const uint8_t* recFlags = rec + 0x0C;
            if ((getFlags(recFlags) & 0x100000U) == 0U) {
                const bool isSelfOrZero =
                    (evt->actorGuid.lo == playerGuid->lo && evt->actorGuid.hi == playerGuid->hi) ||
                    (evt->actorGuid.lo == 0ULL && evt->actorGuid.hi == 0ULL);
                if (isSelfOrZero) {
                    if ((getFlags(recFlags) & 4U) == 0U) {
                        uint8_t desc[0xA0]{};
                        initDesc(desc, 0x0BU, playerGuid);
                        fireDesc(desc);
                        freeDesc(desc);
                    }
                    notifyA(evt->criteriaId);
                    notifyB(evt->criteriaId);
                    const uint32_t tid = getTrackedId(recFlags);
                    if (tid != 0U) {
                        const uint64_t cnt = *trackedCount;
                        for (uint64_t i = 0; i < cnt; ++i) {
                            if (trackedIds[i] == tid) {
                                trackedIds[i] = trackedIds[cnt - 1];
                                *trackedCount = cnt - 1;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }

    if (listenerList != nullptr) {
        uint32_t foundIdx = listenerList->count;
        for (uint32_t i = 0; i < listenerList->count; ++i) {
            if (listenerList->items[listenerList->count - i - 1] == listenerToken) {
                foundIdx = i;
                break;
            }
        }
        if (foundIdx < listenerList->count) {
            notifyListener(listenerList, foundIdx);
        }
    }
    postUpdate();
}
