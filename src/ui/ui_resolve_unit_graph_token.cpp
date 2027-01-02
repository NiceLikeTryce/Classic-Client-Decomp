// 0x141a2da90 (558B) - ui_resolve_unit_graph_token  [real=0x141a2da90]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiGraphGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiGraphUnitStats {
    UiGraphGuid ownerGuid;
    UiGraphGuid creatorGuid;
    uint8_t mid20[0x60];
    UiGraphGuid targetGuid;
    uint8_t mid90[0xd4];
    uint32_t statusFlags;
};

struct UiGraphUnitObject {
    uint8_t head[0x20];
    uint8_t typeId;
    uint8_t pad21[0x167];
    UiGraphUnitStats* stats;
};

struct UiGraphPlayerActive {
    uint8_t head[0x30];
    uint32_t flags;
};

struct UiGraphPlayerObject {
    uint8_t head[0xe9a0];
    UiGraphPlayerActive* activeData;
};

extern uint32_t g_uiGraphTypeMaskTable[];
extern UiGraphGuid g_uiGraphTargetGlobal;

const UiGraphGuid* sub_1402BADC0(UiGraphGuid* outGuid);
int32_t sub_14051D7E8(const char* lhs, const char* rhs, size_t count);
const UiGraphGuid* sub_1409C5650(const UiGraphGuid* src);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
void* sub_1416B4720();
void* sub_1416B4470(void* ctx, const UiGraphGuid* guid, uint32_t zeroFlag);
}

namespace {

static_assert(offsetof(UiGraphUnitStats, ownerGuid) == 0x00, "ownerGuid offset");
static_assert(offsetof(UiGraphUnitStats, creatorGuid) == 0x10, "creatorGuid offset");
static_assert(offsetof(UiGraphUnitStats, targetGuid) == 0x80, "targetGuid offset");
static_assert(offsetof(UiGraphUnitStats, statusFlags) == 0x164, "statusFlags offset");
static_assert(offsetof(UiGraphUnitObject, typeId) == 0x20, "typeId offset");
static_assert(offsetof(UiGraphUnitObject, stats) == 0x188, "stats offset");
static_assert(offsetof(UiGraphPlayerActive, flags) == 0x30, "active flags offset");
static_assert(offsetof(UiGraphPlayerObject, activeData) == 0xe9a0, "activeData offset");

constexpr const char kUnitGraphFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\UnitGraph.cpp";

} // namespace

uint8_t ui_resolve_unit_graph_token(const char* token, void* guidOutPtr, const void* playerPtr) {
    auto* guid = static_cast<UiGraphGuid*>(guidOutPtr);
    const auto* player = static_cast<const UiGraphPlayerObject*>(playerPtr);

    while (*token != '\0') {
        const char* const part = (*token == '-') ? (token + 1) : token;
        void* const petCtx = sub_1416B4720();

        if (sub_14051D7E8(part, "target", 6u) == 0) {
            UiGraphGuid emptyGuid;
            const UiGraphGuid* const zero = sub_1402BADC0(&emptyGuid);
            if (zero->lo == guid->lo && zero->hi == guid->hi) {
                *guid = *sub_1409C5650(&g_uiGraphTargetGlobal);
                token = part + 6;
                continue;
            }

            auto* unit = static_cast<UiGraphUnitObject*>(sub_141484770(guid, 8u, kUnitGraphFile, 0xab));
            if (unit == nullptr) {
                guid->lo = 0u;
                guid->hi = 0u;
                return 0u;
            }
            *guid = unit->stats->targetGuid;
            if (((guid->hi >> 58) & 0xffu) != 0u) {
                auto* tgt = static_cast<UiGraphUnitObject*>(sub_141484770(guid, 8u, kUnitGraphFile, 0xb2));
                if (tgt == nullptr) {
                    guid->lo = 0u;
                    guid->hi = 0u;
                    return 0u;
                }
                if (((tgt->stats->statusFlags >> 25) & 1u) != 0u &&
                    ((g_uiGraphTypeMaskTable[tgt->typeId] >> 4) & 1u) == 0u) {
                    guid->lo = 0u;
                    guid->hi = 0u;
                }
            }
            token = part + 6;
            continue;
        }

        if (sub_14051D7E8(part, "pet", 3u) == 0) {
            UiGraphGuid emptyGuid;
            const UiGraphGuid* const zero = sub_1402BADC0(&emptyGuid);
            const bool isEmpty = (zero->lo == guid->lo && zero->hi == guid->hi);
            const bool inGroup = (!isEmpty && petCtx != nullptr && sub_1416B4470(petCtx, guid, 0u) != nullptr);
            if (!isEmpty && !inGroup) {
                if (player == nullptr || ((player->activeData->flags >> 19) & 1u) == 0u) {
                    guid->lo = 0u;
                    guid->hi = 0u;
                    return 0u;
                }
            }

            auto* unit = static_cast<UiGraphUnitObject*>(sub_141484770(guid, 8u, kUnitGraphFile, 0xc6));
            if (unit != nullptr) {
                const UiGraphGuid& owner = unit->stats->ownerGuid;
                *guid = (((owner.hi >> 58) & 0xffu) != 0u) ? owner : unit->stats->creatorGuid;
            } else {
                guid->lo = 0u;
                guid->hi = 0u;
            }
            token = part + 3;
            continue;
        }

        guid->lo = 0u;
        guid->hi = 0u;
        return 0u;
    }

    return 1u;
}
