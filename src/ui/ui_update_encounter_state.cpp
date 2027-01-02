#include "wow/ui.h"

namespace {

struct EncounterListNode {
    uint8_t pad00[0x08];
    EncounterListNode* next;
    uint64_t guidLo;
    uint64_t guidHi;
    uint8_t state;
};

} // namespace

// 0x142BBB9C0
extern uint8_t g_encounterSentinelA_142BBB9C0[];
// 0x142BBB9C8
extern void* g_encounterHeadA_142BBB9C8;
// 0x142BBB9D8
extern uint8_t g_encounterSentinelB_142BBB9D8[];
// 0x142BBB9E0
extern void* g_encounterHeadB_142BBB9E0;

// 0x14180EF10
extern "C" void sub_14180EF10(void* listHead, uint8_t flag);
// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x141811010
extern "C" void sub_141811010(void* listHead, const void* guid);
// 0x14109A4E0
extern "C" void sub_14109A4E0();

// 0x141810f40 (193B) - ui_update_encounter_state
extern "C" void sub_141810F40(const uint64_t* guid, uint8_t newState, uint8_t notifyFlag) {
    auto* sentinelA = reinterpret_cast<EncounterListNode*>(g_encounterSentinelA_142BBB9C0);
    auto* node = static_cast<EncounterListNode*>(g_encounterHeadA_142BBB9C8);
    while (node != sentinelA) {
        if (node->guidLo == guid[0] && node->guidHi == guid[1]) {
            node->state = newState;
            sub_14180EF10(sentinelA, notifyFlag);
            void* obj = sub_141484770(
                guid, 8u,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\InstanceEncounter_C.cpp",
                0x1A4u);
            if (obj != nullptr) {
                return;
            }
            auto* sentinelB = reinterpret_cast<EncounterListNode*>(g_encounterSentinelB_142BBB9D8);
            auto* bNode = static_cast<EncounterListNode*>(g_encounterHeadB_142BBB9E0);
            while (bNode != sentinelB) {
                if (bNode->guidLo == guid[0] && bNode->guidHi == guid[1]) {
                    return;
                }
                bNode = bNode->next;
            }
            sub_141811010(sentinelB, guid);
            sub_14109A4E0();
            return;
        }
        node = node->next;
    }
}
