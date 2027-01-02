// 0x141411770 (393B) - unit_resolve_chr_customization_choice  [real=0x141411770]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitCustomChoiceData {
    uint8_t head[0x28];
    void* arrayData;
    uint64_t arrayCount;
    int64_t arrayCap;
    uint32_t selectedValue;
};

struct UnitCustomOption {
    uint8_t head[0xdc];
    uint8_t isDisabled;
    uint8_t hasAltFlag;
};

struct UnitCustomSlot {
    uint8_t head[0x1a0];
    UnitCustomOption* activeOption;
    uint8_t mid1A8[0x0c];
    uint32_t recordId;
};

struct UnitCustomResult {
    uint8_t flag0;
    uint8_t flag1;
    uint8_t flag2;
    uint8_t flag3;
    uint8_t flag4;
    uint8_t pad05[3];
    uint8_t payload[0x40];
    uint32_t selectedValue;
};

extern uint8_t g_unitCustomOptionDb[];

void sub_1405F58F0(void* outBuf);
void sub_1405C45A0(void* dstPayload, const void* srcPayload);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
const void* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
void sub_1405E74D0(void* dstPayload, const void* rec);
uint32_t sub_1405CD330(const void* rec);
uint32_t sub_1405CC500(const void* rec);
uint8_t sub_1405E2700(const void* payload);
}

namespace {

static_assert(offsetof(UnitCustomChoiceData, arrayData) == 0x28, "arrayData offset");
static_assert(offsetof(UnitCustomChoiceData, arrayCap) == 0x38, "arrayCap offset");
static_assert(offsetof(UnitCustomChoiceData, selectedValue) == 0x40, "selectedValue offset");
static_assert(offsetof(UnitCustomOption, isDisabled) == 0xdc, "isDisabled offset");
static_assert(offsetof(UnitCustomOption, hasAltFlag) == 0xdd, "hasAltFlag offset");
static_assert(offsetof(UnitCustomSlot, activeOption) == 0x1a0, "activeOption offset");
static_assert(offsetof(UnitCustomSlot, recordId) == 0x1b4, "recordId offset");
static_assert(offsetof(UnitCustomResult, payload) == 0x08, "payload offset");
static_assert(offsetof(UnitCustomResult, selectedValue) == 0x48, "selectedValue offset");

} // namespace

uint8_t unit_resolve_chr_customization_choice(const void* slotPtr, void* outPtr) {
    const auto* slot = static_cast<const UnitCustomSlot*>(slotPtr);
    auto* out = static_cast<UnitCustomResult*>(outPtr);

    uint8_t tmpBuf[0x50] = {};
    sub_1405F58F0(tmpBuf + 0x08);

    out->flag0 = tmpBuf[0];
    out->flag1 = tmpBuf[1];
    out->flag2 = tmpBuf[2];
    out->flag3 = tmpBuf[3];
    out->flag4 = tmpBuf[4];

    const auto* choiceData = reinterpret_cast<const UnitCustomChoiceData*>(tmpBuf + 0x08);
    sub_1405C45A0(out->payload, choiceData);
    out->selectedValue = choiceData->selectedValue;
    if (choiceData->arrayCap >= 0) {
        sub_14020B190(choiceData->arrayData, ".?AUChrCustomizationOptionChoice@@", -6, 0u);
    }

    out->flag3 = 0u;
    if (slot->activeOption != nullptr) {
        out->flag0 = (slot->activeOption->isDisabled == 0u) ? 1u : 0u;
        out->flag1 = slot->activeOption->isDisabled;
        sub_1405C45A0(out->payload, slot->activeOption);
        out->flag2 = 1u;
        out->flag4 = slot->activeOption->hasAltFlag;
        return 1u;
    }

    uint8_t outIdx = 0u;
    const void* const rec = sub_1408638B0(g_unitCustomOptionDb, slot->recordId, 0u, &outIdx);
    if (rec == nullptr) {
        return 1u;
    }

    out->flag0 = 1u;
    sub_1405E74D0(out->payload, rec);
    const uint32_t primaryVal = sub_1405CD330(rec);
    out->selectedValue = (primaryVal != 0u) ? primaryVal : sub_1405CC500(rec);
    out->flag3 = (sub_1405CC500(rec) == 0u &&
                  sub_1405CD330(rec) != 0u &&
                  sub_1405E2700(out->payload) != 0u)
                   ? 1u
                   : 0u;
    out->flag4 = 0u;
    return 1u;
}
