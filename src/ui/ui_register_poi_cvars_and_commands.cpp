// 0x1417c0250 (326B) - ui_register_poi_cvars_and_commands  [real=0x1417c0250]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t g_uiPoiStateBuffer[0x258];
extern uint32_t g_uiPoiCounterA;
extern uint32_t g_uiPoiCounterB;
extern uint32_t g_uiPoiCounterC;
extern uint32_t g_uiPoiCounterD;
extern uint32_t g_uiPoiCounterE;
extern uint32_t g_uiPoiCounterF;
extern uint32_t g_uiPoiCounterG;
extern uint32_t g_uiPoiCounterH;
extern uint32_t g_uiPoiCounterI;
extern uint32_t g_uiPoiCounterJ;
extern uint64_t g_uiPoiHandle;
extern void* g_uiPoiHandlerA;
extern void* g_uiPoiHandlerB;
extern void* g_uiPoiHandlerC;
extern void* g_uiPoiHandlerD;
extern void* g_uiPoiHandlerE;
extern void* g_uiPoiHandlerF;
extern void* g_uiPoiCvarShiftComplete;
extern void* g_uiPoiCvarPriorityDelta;

void sub_1404FFA10(void* dst, int32_t value, size_t size);
void* sub_1406CD240(
    const char* name,
    const char* help,
    uint32_t flags,
    const char* defaultValue,
    void* callback,
    uint32_t zeroA,
    uint8_t zeroB,
    uint64_t zeroC,
    uint8_t zeroD);
void sub_1406D0000(const char* name, void* handler, uint32_t category, const char* help, uint64_t zeroArg);
void sub_1417C3700(void*);
void sub_1417C35C0(void*);
void sub_1417C3600(void*);
void sub_1417C3BA0(void*);
void sub_1417C3860(void*);
void sub_1417C3B10(void*);
void sub_14020AA50(void*);
}

void ui_register_poi_cvars_and_commands() {
    g_uiPoiCounterA = 0u;
    g_uiPoiCounterB = 0u;
    g_uiPoiCounterC = 0u;
    g_uiPoiCounterD = 0u;
    g_uiPoiCounterE = 0u;
    sub_1404FFA10(g_uiPoiStateBuffer, 0, sizeof(g_uiPoiStateBuffer));

    g_uiPoiHandlerA = reinterpret_cast<void*>(&sub_1417C3700);
    g_uiPoiHandlerB = reinterpret_cast<void*>(&sub_1417C35C0);
    g_uiPoiHandlerC = reinterpret_cast<void*>(&sub_1417C3600);
    g_uiPoiHandlerD = reinterpret_cast<void*>(&sub_1417C3BA0);
    g_uiPoiHandlerE = reinterpret_cast<void*>(&sub_1417C3860);
    g_uiPoiHandlerF = reinterpret_cast<void*>(&sub_1417C3B10);

    g_uiPoiCounterF = 0u;
    g_uiPoiCounterG = 0u;
    g_uiPoiCounterH = 0u;
    g_uiPoiCounterI = 0u;
    g_uiPoiCounterJ = 0u;
    g_uiPoiHandle = 0u;

    g_uiPoiCvarShiftComplete = sub_1406CD240(
        "POIShiftComplete", nullptr, 0u, "0.3", nullptr, 0u, 0u, 0u, 0u);
    g_uiPoiCvarPriorityDelta = sub_1406CD240(
        "incompleteQuestPriorityThresholdDelta", nullptr, 0u, "135", nullptr, 0u, 0u, 0u, 0u);
    sub_1406D0000(
        "UpdatePOI",
        reinterpret_cast<void*>(&sub_14020AA50),
        4u,
        "Updates Quest POI from User Server",
        0u);
}
