// 0x141a3e1b0 (401B) - ui_resolve_chained_unit_guid  [real=0x141a3e1b0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiChainGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiChainStats {
    uint8_t head[0x80];
    UiChainGuid targetGuid;
};

struct UiChainVehicleInfo {
    uint8_t head[0x10];
    UiChainGuid guid;
};

struct UiChainUnit {
    uint8_t head[0x20];
    uint8_t typeId;
    uint8_t pad21[0x15f];
    uint8_t extra180[0x08];
    UiChainStats* stats;
    uint8_t mid190[0xe680];
    void* controllerA;
    void* controllerB;
};

extern uint32_t g_uiChainTypeMaskTable[];
extern UiChainGuid g_uiChainFallbackGuid;

int8_t sub_1413E9D90();
void* sub_141484700(const UiChainGuid* guid, int32_t typeArg, const char* file, int32_t line);
void* sub_141484770(const UiChainGuid* guid, uint32_t typeMask, const char* file, int32_t line);
UiChainVehicleInfo* const* sub_1413CA420(void* controllerB);
const UiChainGuid* sub_1409C5650(const UiChainGuid* src);
const UiChainGuid* sub_1411EB2A0(void* field180, UiChainGuid* outGuid, uint32_t zeroFlag);
}

namespace {

static_assert(offsetof(UiChainUnit, typeId) == 0x20, "typeId offset");
static_assert(offsetof(UiChainUnit, extra180) == 0x180, "extra180 offset");
static_assert(offsetof(UiChainUnit, stats) == 0x188, "stats offset");
static_assert(offsetof(UiChainUnit, controllerA) == 0xe810, "controllerA offset");
static_assert(offsetof(UiChainUnit, controllerB) == 0xe818, "controllerB offset");

constexpr const char kSourceFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\UnitToken.cpp";

} // namespace

void* ui_resolve_chained_unit_guid(const uint32_t* ops, void* outGuidPtr, const void* startGuidPtr) {
    auto* outGuid = static_cast<UiChainGuid*>(outGuidPtr);
    UiChainGuid curGuid = *static_cast<const UiChainGuid*>(startGuidPtr);

    for (uint32_t i = 0; i < 4u; ++i) {
        const int32_t baseType = sub_1413E9D90();
        void* const obj = sub_141484700(&curGuid, baseType, kSourceFile, 0x56);
        auto* unit = static_cast<UiChainUnit*>(sub_141484770(&curGuid, 8u, kSourceFile, 0x57));
        if (obj == nullptr) {
            outGuid->lo = 0u;
            outGuid->hi = 0u;
            return outGuid;
        }

        const uint32_t op = ops[i];
        if (op == 0u) {
            break;
        }
        if (unit == nullptr) {
            outGuid->lo = 0u;
            outGuid->hi = 0u;
            return outGuid;
        }

        if (op == 3u) {
            if (unit->controllerA != nullptr) {
                curGuid = *sub_1409C5650(&g_uiChainFallbackGuid);
            } else if (unit->controllerB != nullptr) {
                UiChainVehicleInfo* const* const slot = sub_1413CA420(unit->controllerB);
                if (slot == nullptr || *slot == nullptr) {
                    break;
                }
                curGuid = (*slot)->guid;
            } else {
                break;
            }
        } else if (op == 1u) {
            curGuid = unit->stats->targetGuid;
            if (((g_uiChainTypeMaskTable[unit->typeId] >> 5) & 1u) != 0u) {
                curGuid = *sub_1409C5650(&g_uiChainFallbackGuid);
            }
        } else if (op == 2u) {
            UiChainGuid tmpGuid;
            curGuid = *sub_1411EB2A0(unit->extra180, &tmpGuid, 0u);
        }
    }

    const int32_t finalType = sub_1413E9D90();
    if (sub_141484700(&curGuid, finalType, kSourceFile, 0x86) == nullptr) {
        outGuid->lo = 0u;
        outGuid->hi = 0u;
        return outGuid;
    }
    *outGuid = curGuid;
    return outGuid;
}
