#include "wow/class_trainer_services.h"

#include <cstdlib>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kClassTrainerSourceFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ClassTrainerFrame.cpp";

uint32_t HashTrainerSourceFile() {
    uint32_t hash = 2166136261u;
    for (const char* p = kClassTrainerSourceFile; *p != '\0'; ++p) {
        hash = 16777619u * (hash ^ static_cast<uint8_t>(*p));
    }
    return hash;
}

} // namespace

extern void* ClassTrainerAlloc(uint64_t size,
                               uint32_t tag,
                               const char* file,
                               uint32_t fileHash,
                               int32_t line,
                               uint32_t flags);
extern void ClassTrainerGrowServices(ClassTrainerServiceArray* arr, uint64_t delta, void* caller);
extern void ClassTrainerGrowCategories(ClassTrainerCategoryArray* arr, uint64_t delta, void* caller);
extern bool ClassTrainerSpellExistsInDb(void* spellDb, uint32_t spellId);
extern const ClassTrainerSpellEffectList* ClassTrainerGetSpellEffects(uint32_t spellId, uint32_t* outCount);
extern const uint8_t* ClassTrainerGetSpellEffectByIndex(uint32_t spellId, uint32_t effectIdx);
extern uint32_t ClassTrainerGetSpellEffectType(const uint8_t* effectRec);
extern uint16_t ClassTrainerGetSpellEffectMiscValue(const uint8_t* effectRec);
extern uint32_t ClassTrainerGetSpellEffectTriggerSpell(const uint8_t* effectRec);
extern uint32_t ClassTrainerIsPetTrainerContext();
extern ClassTrainerPlayerObject* ClassTrainerGetActivePlayer();
extern ClassTrainerPlayerObject* ClassTrainerResolveUnitGuid(const uint8_t* guidPtr,
                                                             uint64_t typeMask,
                                                             const char* file,
                                                             uint64_t line);
extern int32_t ClassTrainerResolveSpellCategory(ClassTrainerPlayerObject* unit, uint32_t spellId);
extern int ClassTrainerCompareCategoriesDefault(const void* a, const void* b);
extern int ClassTrainerCompareCategoriesTradeskill(const void* a, const void* b);
extern void ClassTrainerSortServices();
extern void* ClassTrainerGetActivePlayerGuidPtr();
extern void ClassTrainerFormatGreeting(const char* src,
                                       char* dst,
                                       uint32_t dstCap,
                                       void* playerGuid,
                                       void* p5,
                                       int32_t p6,
                                       void* p7,
                                       int32_t p8,
                                       void* p9,
                                       int32_t p10,
                                       int32_t p11);
extern int64_t ClassTrainerNotifyUiUpdated();

extern ClassTrainerServiceArray g_classTrainerServices;
extern ClassTrainerCategoryArray g_classTrainerCategories;
extern void* g_classTrainerSpellDb;
extern int32_t g_classTrainerMode;
extern int32_t g_classTrainerSelectedSpellId;
extern uint32_t g_classTrainerServiceCount;
extern uint32_t g_classTrainerCategoryCount;
extern int32_t g_classTrainerDisplayLimit;
extern int32_t g_classTrainerCachedIndexA;
extern int32_t g_classTrainerCachedIndexB;
extern char g_classTrainerGreetingText[2048];

int64_t ClassTrainerPopulateServices(const ClassTrainerPacketList* serviceList, const char* greetingText) {
    const uint32_t incomingCount = serviceList->count;

    if (g_classTrainerServices.allocatedCount < incomingCount) {
        const uint32_t toAlloc = incomingCount - g_classTrainerServices.allocatedCount;
        const uint32_t fileHash = HashTrainerSourceFile();
        for (uint32_t i = 0; i < toAlloc; ++i) {
            auto* entry = static_cast<ClassTrainerServiceEntry*>(
                ClassTrainerAlloc(sizeof(ClassTrainerServiceEntry), 29, kClassTrainerSourceFile, fileHash, 595, 0));
            ClassTrainerGrowServices(&g_classTrainerServices, 1, nullptr);
            g_classTrainerServices.items[g_classTrainerServices.allocatedCount++] = entry;
        }
    }

    const int32_t trainerMode = g_classTrainerMode;
    g_classTrainerCachedIndexA = -1;
    g_classTrainerCachedIndexB = -1;
    g_classTrainerCategoryCount = 0;
    g_classTrainerDisplayLimit = (trainerMode == 1) ? 3 : 6;

    if (trainerMode == 1) {
        if (g_classTrainerCategories.allocatedCount == 0) {
            const uint32_t fileHash = HashTrainerSourceFile();
            auto* cat = static_cast<ClassTrainerCategoryEntry*>(
                ClassTrainerAlloc(sizeof(ClassTrainerCategoryEntry), 29, kClassTrainerSourceFile, fileHash, 610, 0));
            ClassTrainerGrowCategories(&g_classTrainerCategories, 1, nullptr);
            g_classTrainerCategories.items[g_classTrainerCategories.allocatedCount++] = cat;
        }
        ClassTrainerCategoryEntry* rootCat = g_classTrainerCategories.items[0];
        rootCat->categoryId = -1;
        for (uint32_t s = 0; s < 6; ++s) {
            rootCat->statusCounts[s] = 0;
        }
        g_classTrainerCategoryCount = 1;
    }

    uint32_t skippedCount = 0;
    uint32_t outIndex = 0;

    while (outIndex + skippedCount < incomingCount) {
        const ClassTrainerPacketEntry& src = serviceList->entries[outIndex + skippedCount];
        ClassTrainerServiceEntry* dst = g_classTrainerServices.items[outIndex];
        dst->spellId = static_cast<int32_t>(src.spellId);
        dst->moneyCost = src.moneyCost;
        dst->reqLevel = src.reqLevel;
        dst->reqSkillId = src.reqSkillId;
        dst->reqSkillValue = src.reqSkillValue;
        dst->reqAbilityIds[0] = src.reqAbilityIds[0];
        dst->reqAbilityIds[1] = src.reqAbilityIds[1];
        dst->reqAbilityIds[2] = src.reqAbilityIds[2];
        dst->status = src.status;

        int32_t resolvedCategory = 0;
        bool hasCategory = false;

        if (g_classTrainerMode == 2) {
            resolvedCategory = 2;
            if (ClassTrainerSpellExistsInDb(g_classTrainerSpellDb, static_cast<uint32_t>(dst->spellId))) {
                uint32_t effectCount = 0;
                const ClassTrainerSpellEffectList* effectList =
                    ClassTrainerGetSpellEffects(static_cast<uint32_t>(dst->spellId), &effectCount);
                for (uint32_t e = 0; e < effectCount; ++e) {
                    if (ClassTrainerGetSpellEffectType(effectList->effects[e]) == 44u) {
                        resolvedCategory = 1;
                        break;
                    }
                }
            }
            dst->categoryId = resolvedCategory;
            hasCategory = true;
        } else if (g_classTrainerMode == 1 && dst->status == 0) {
            resolvedCategory = -1;
            dst->categoryId = -1;
            hasCategory = true;
        } else {
            uint32_t lookupSpellId = static_cast<uint32_t>(dst->spellId);
            if (!ClassTrainerSpellExistsInDb(g_classTrainerSpellDb, lookupSpellId)) {
                dst->categoryId = 0;
                ++skippedCount;
                continue;
            }

            bool usePetUnit = false;
            int32_t triggerEffectIndex = -1;
            for (uint32_t e = 0; e < 32u; ++e) {
                const uint8_t* eff = ClassTrainerGetSpellEffectByIndex(lookupSpellId, e);
                if (!eff) {
                    continue;
                }
                if (ClassTrainerIsPetTrainerContext()) {
                    if (ClassTrainerGetSpellEffectType(eff) == 36u &&
                        ClassTrainerGetSpellEffectMiscValue(eff) != 5u) {
                        triggerEffectIndex = static_cast<int32_t>(e);
                        break;
                    }
                } else {
                    const uint32_t effType = ClassTrainerGetSpellEffectType(eff);
                    if (effType == 36u || effType == 57u) {
                        triggerEffectIndex = static_cast<int32_t>(e);
                        if (effType == 57u) {
                            usePetUnit = true;
                        }
                        break;
                    }
                }
            }

            ClassTrainerPlayerObject* targetUnit = ClassTrainerGetActivePlayer();
            if (!targetUnit) {
                dst->categoryId = 0;
                ++skippedCount;
                continue;
            }

            if (usePetUnit) {
                const uint8_t* guidPtr = targetUnit->unitFields;
                uint64_t highBits = 0;
                std::memcpy(&highBits, guidPtr + 8, sizeof(uint64_t));
                if ((highBits >> 58) == 0) {
                    guidPtr += 16;
                }
                targetUnit = ClassTrainerResolveUnitGuid(guidPtr, 8, kClassTrainerSourceFile, 507);
                if (!targetUnit) {
                    dst->categoryId = 0;
                    ++skippedCount;
                    continue;
                }
            }

            if (triggerEffectIndex >= 0) {
                const uint8_t* eff =
                    ClassTrainerGetSpellEffectByIndex(lookupSpellId, static_cast<uint32_t>(triggerEffectIndex));
                lookupSpellId = ClassTrainerGetSpellEffectTriggerSpell(eff);
            }

            resolvedCategory = ClassTrainerResolveSpellCategory(targetUnit, lookupSpellId);
            dst->categoryId = resolvedCategory;
            if (resolvedCategory == 0) {
                ++skippedCount;
                continue;
            }
            hasCategory = true;
        }

        if (hasCategory) {
            uint32_t catIdx = 0;
            while (catIdx < g_classTrainerCategoryCount) {
                if (g_classTrainerCategories.items[catIdx]->categoryId == resolvedCategory) {
                    ++g_classTrainerCategories.items[catIdx]->statusCounts[dst->status];
                    break;
                }
                ++catIdx;
            }

            if (catIdx == g_classTrainerCategoryCount) {
                if (g_classTrainerCategoryCount >= g_classTrainerCategories.allocatedCount) {
                    const uint32_t fileHash = HashTrainerSourceFile();
                    auto* cat = static_cast<ClassTrainerCategoryEntry*>(
                        ClassTrainerAlloc(sizeof(ClassTrainerCategoryEntry), 29, kClassTrainerSourceFile, fileHash, 668, 0));
                    ClassTrainerGrowCategories(&g_classTrainerCategories, 1, nullptr);
                    g_classTrainerCategories.items[g_classTrainerCategories.allocatedCount++] = cat;
                }
                ClassTrainerCategoryEntry* newCat = g_classTrainerCategories.items[g_classTrainerCategoryCount];
                newCat->categoryId = resolvedCategory;
                for (uint32_t s = 0; s < 6; ++s) {
                    newCat->statusCounts[s] = 0;
                }
                ++newCat->statusCounts[dst->status];
                ++g_classTrainerCategoryCount;
            }
        }

        ++outIndex;
    }

    g_classTrainerServiceCount = incomingCount - skippedCount;
    auto comparator = (g_classTrainerMode == 2)
        ? ClassTrainerCompareCategoriesTradeskill
        : ClassTrainerCompareCategoriesDefault;
    std::qsort(g_classTrainerCategories.items,
               g_classTrainerCategoryCount,
               sizeof(ClassTrainerCategoryEntry*),
               comparator);

    const uint32_t totalNeeded = g_classTrainerServiceCount + g_classTrainerCategoryCount;
    while (g_classTrainerServices.allocatedCount < totalNeeded) {
        const uint32_t fileHash = HashTrainerSourceFile();
        auto* entry = static_cast<ClassTrainerServiceEntry*>(
            ClassTrainerAlloc(sizeof(ClassTrainerServiceEntry), 29, kClassTrainerSourceFile, fileHash, 687, 0));
        ClassTrainerGrowServices(&g_classTrainerServices, 1, nullptr);
        g_classTrainerServices.items[g_classTrainerServices.allocatedCount++] = entry;
    }

    for (uint32_t c = 0; c < g_classTrainerCategoryCount; ++c) {
        ClassTrainerServiceEntry* header = g_classTrainerServices.items[g_classTrainerServiceCount + c];
        header->spellId = -1;
        header->categoryId = g_classTrainerCategories.items[c]->categoryId;
    }

    g_classTrainerServiceCount += g_classTrainerCategoryCount;
    ClassTrainerSortServices();

    int32_t selected = 0;
    if (g_classTrainerServiceCount > 0 && g_classTrainerServices.items[0]->spellId >= 0) {
        selected = g_classTrainerServices.items[0]->spellId;
    }
    g_classTrainerSelectedSpellId = selected;

    if (greetingText) {
        void* playerGuid = ClassTrainerGetActivePlayerGuidPtr();
        ClassTrainerFormatGreeting(greetingText, g_classTrainerGreetingText, sizeof(g_classTrainerGreetingText),
                                   playerGuid, nullptr, 0, nullptr, 0, nullptr, 0, 0);
    }

    return ClassTrainerNotifyUiUpdated();
}

} // namespace wow
