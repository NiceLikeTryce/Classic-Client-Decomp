#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140501410(void*); // 0x140501410
extern void sub_1409A62B0(void*, uint32_t, const void*); // 0x1409A62B0
extern uint8_t* w98c_item_rec_1409aa4e0(void* cache); // 0x1409AB0E0
extern void sub_141327E50(void*, const void*); // 0x141327E50
extern uint8_t sub_141804C30(); // 0x141804C30
extern uint8_t sub_141804DE0(uint32_t, const void*, uint32_t, uint32_t); // 0x141804DE0
extern uint8_t g_data_142BE7C68[]; // 0x142BE7C68
extern uint8_t g_data_1431D24C4[]; // 0x1431D24C4
extern uint8_t g_data_1431D2530[]; // 0x1431D2530
}


namespace {

struct QuestLinkEntry {
    uint32_t id;
    uint8_t kind;
};
static_assert(sizeof(QuestLinkEntry) == 0x08, "QuestLinkEntry size");

struct QuestSmallStr {
    char* ptr;
    uint64_t len;
    int64_t cap;
    char inlineBuf[0x10];
};
static_assert(sizeof(QuestSmallStr) == 0x28, "QuestSmallStr size");

struct QuestSlotItem {
    uint32_t id;
    uint32_t pad04;
    uint8_t textData[0x20];
    uint8_t hasCustomText;
    uint8_t pad29[0x07];
    const QuestLinkEntry* links;
    uint64_t linkCount;
    uint8_t pad40[0x34];
    uint32_t extraArg;
    uint8_t pad78[0x17C];
    uint32_t dirtyFlag;
    uint8_t pad1F8[0x08];
};
static_assert(sizeof(QuestSlotItem) == 0x200, "QuestSlotItem size");
static_assert(offsetof(QuestSlotItem, hasCustomText) == 0x28, "QuestSlotItem::hasCustomText");
static_assert(offsetof(QuestSlotItem, links) == 0x30, "QuestSlotItem::links");
static_assert(offsetof(QuestSlotItem, linkCount) == 0x38, "QuestSlotItem::linkCount");
static_assert(offsetof(QuestSlotItem, extraArg) == 0x74, "QuestSlotItem::extraArg");
static_assert(offsetof(QuestSlotItem, dirtyFlag) == 0x1F4, "QuestSlotItem::dirtyFlag");

struct QuestBucket {
    uint32_t count;
    uint32_t pad04;
    QuestSlotItem* items;
    uint8_t pad10[0x10];
};
static_assert(sizeof(QuestBucket) == 0x20, "QuestBucket size");

}  // namespace

// 0x141847810 (532B) - QuestUi_ProcessBucket
extern "C" uint8_t __cdecl QuestUi_ProcessBucket(int32_t bucketIdx) {
    using IsReadyFn = uint8_t(__cdecl*)();
    using CopyStrFn = void(__cdecl*)(QuestSmallStr*, const void*);
    using InitEmptyFn = void(__cdecl*)(void*);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    using ResolveQuestFn = void(__cdecl*)(void*, uint32_t, const QuestSmallStr*);
    using GetQuestRecFn = const void*(__cdecl*)(void*);
    using SubmitQuestFn = uint8_t(__cdecl*)(uint32_t, const void*, uint32_t, uint32_t);

    const auto isReady = reinterpret_cast<IsReadyFn>(&sub_141804C30);
    const auto copyStr = reinterpret_cast<CopyStrFn>(&sub_141327E50);
    const auto initEmpty = reinterpret_cast<InitEmptyFn>(&sub_140501410);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const auto resolveQuest = reinterpret_cast<ResolveQuestFn>(&sub_1409A62B0);
    const auto getQuestRec = reinterpret_cast<GetQuestRecFn>(&w98c_item_rec_1409aa4e0);
    const auto submitQuest = reinterpret_cast<SubmitQuestFn>(&sub_141804DE0);

    const int32_t bucketCount = *reinterpret_cast<const int32_t*>(g_data_1431D24C4);
    const auto* buckets = reinterpret_cast<const QuestBucket*>(g_data_1431D2530);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142BE7C68);

    if (isReady() == 0U) {
        return 0U;
    }
    if (bucketIdx < 0 || bucketIdx >= bucketCount) {
        return 1U;
    }

    const QuestBucket& bucket = buckets[bucketIdx];
    for (uint32_t i = 0U; i < bucket.count; ++i) {
        const QuestSlotItem* item =
            (static_cast<uint32_t>(bucketIdx) < 6U && i < bucket.count) ? &bucket.items[i] : nullptr;
        if (item == nullptr || item->id == 0U) {
            continue;
        }

        QuestSmallStr title{};
        if (item->hasCustomText != 0U) {
            copyStr(&title, item->textData);
        } else {
            QuestSmallStr empty{};
            initEmpty(&empty);
            copyStr(&title, &empty);
            if (empty.cap >= 0) {
                smemFree(empty.ptr, allocTag, -6, 0U);
            }
        }

        uint8_t handle[0x20]{};
        resolveQuest(handle, item->id, &title);
        const void* rec = getQuestRec(handle);
        if (rec != nullptr) {
            uint32_t linkId = 0U;
            for (uint64_t j = 0U; j < item->linkCount; ++j) {
                if (item->links[j].kind == 3U) {
                    linkId = item->links[j].id;
                    break;
                }
            }
            if (submitQuest(item->id, rec, item->extraArg, linkId) == 0U) {
                if (title.cap >= 0) {
                    smemFree(title.ptr, allocTag, -6, 0U);
                }
                return 0U;
            }
        }
        if (title.cap >= 0) {
            smemFree(title.ptr, allocTag, -6, 0U);
        }
    }
    return 1U;
}

// 0x141847A30 (76B) - QuestUi_MarkItemDirty
extern "C" void __cdecl QuestUi_MarkItemDirty(uint32_t itemId, uint32_t slotIndex) {
    const uint32_t bucketIdx = slotIndex / 0x62U;
    const uint32_t localIdx = slotIndex % 0x62U;
    if (bucketIdx >= 6U) {
        return;
    }
    auto* const buckets = reinterpret_cast<QuestBucket*>(g_data_1431D2530);
    if (localIdx >= buckets[bucketIdx].count) {
        return;
    }
    QuestSlotItem& item = buckets[bucketIdx].items[localIdx];
    if (item.id == itemId) {
        item.dirtyFlag = 1U;
    }
}
