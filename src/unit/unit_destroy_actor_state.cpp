#include "wow/unit.h"

struct ActorChoiceList {
    uint8_t pad00[0x28];
    void* choices;
    uint8_t pad30[0x08];
    int64_t inlineFlag;
};

struct ActorDestroyTarget {
    void* vtablePrimary;      // 0x00
    uint8_t pad08[0x48];
    uint8_t guid[0x10];       // 0x50
    uint8_t pad60[0x108];
    void* vtableSecondary;    // 0x168
    uint8_t pad170[0x28];
    uint8_t subState[8];      // 0x198
    ActorChoiceList* choiceList; // 0x1A0
    uint8_t pad1A8[0x04];
    int32_t hasGuidEntry;     // 0x1AC
    uint8_t pad1B0[0x10];
    void* extraRecord;        // 0x1C0
    uint8_t pad1C8[0x48];
    void* guidArray;          // 0x210
};

extern void* g_actorVtablePrimary_1427D1FD0;   // 0x1427D1FD0
extern void* g_actorVtableSecondary_1427D2160; // 0x1427D2160
extern uint8_t g_choicePool_142FA5F48[];       // 0x142FA5F48
extern uint8_t g_extraPool_142FA5F98[];        // 0x142FA5F98

// 0x14138E750
extern "C" void sub_14138E750(const uint8_t* guid, int32_t entry);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
// 0x142362B20
extern "C" void sub_142362B20(void* pool, void* ptr, uint32_t line, uint32_t flags);
// 0x141289270
extern "C" void sub_141289270(void* subState);
// 0x14140D150
extern "C" void sub_14140D150(ActorDestroyTarget* obj);

// 0x14140d340 (250B) - unit_destroy_actor_state
extern "C" void sub_14140D340(ActorDestroyTarget* obj) {
    obj->vtablePrimary = &g_actorVtablePrimary_1427D1FD0;
    obj->vtableSecondary = &g_actorVtableSecondary_1427D2160;

    if (obj->hasGuidEntry != 0) {
        uint8_t guidCopy[0x10];
        for (int i = 0; i < 0x10; ++i) {
            guidCopy[i] = obj->guid[i];
        }
        sub_14138E750(guidCopy, obj->hasGuidEntry);
    }

    ActorChoiceList* choiceList = obj->choiceList;
    if (choiceList != nullptr) {
        if (choiceList->inlineFlag >= 0) {
            sub_14020B190(choiceList->choices, ".?AUChrCustomizationOptionChoice@@", -6, 0);
            choiceList->choices = nullptr;
        }
        sub_142362B20(g_choicePool_142FA5F48, choiceList, 0, 0);
        obj->choiceList = nullptr;
    }

    if (obj->extraRecord != nullptr) {
        sub_142362B20(g_extraPool_142FA5F98, obj->extraRecord, 0, 0);
        obj->extraRecord = nullptr;
    }

    if (obj->guidArray != nullptr) {
        sub_14020B190(obj->guidArray, ".?AV?$TSFixedArray@VWOWGUID@@$07@@", -2, 0);
    }

    sub_141289270(obj->subState);
    sub_14140D150(obj);
}
