#include "wow/ui.h"

namespace {

struct MacroFlagUnitData {
    uint8_t pad00[0x164];
    uint32_t flags;
};

struct MacroFlagUnit {
    uint8_t pad00[0x188];
    MacroFlagUnitData* data;
};

struct MacroTokenRange {
    const char* begin;
    const char* end;
};

struct MacroTokenList {
    uint32_t count;
    uint32_t pad04;
    const MacroTokenRange* items;
};

} // namespace

// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x1416F3610
extern "C" const void* sub_1416F3610(void* outGuid, uint32_t mode);
// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);

// 0x1418d68b0 (208B) - ui_match_unit_flag_token
extern "C" int32_t sub_1418D68B0(void* unused, const void* rawList) {
    (void)unused;
    int32_t flagVal = 0;
    auto* localPlayer = static_cast<MacroFlagUnit*>(sub_141268AF0());
    if (localPlayer != nullptr && ((localPlayer->data->flags >> 19) & 1u) != 0) {
        flagVal = 1;
    } else {
        uint64_t guidBuf[2]{};
        const void* targetGuid = sub_1416F3610(guidBuf, 0u);
        auto* target = static_cast<MacroFlagUnit*>(sub_141484770(
            targetGuid, 8u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\UIMacroOptions.cpp",
            0xECu));
        if (target != nullptr && ((target->data->flags >> 19) & 1u) != 0) {
            flagVal = 1;
        }
    }

    auto* list = static_cast<const MacroTokenList*>(rawList);
    if (list->count == 0) {
        return flagVal;
    }
    const MacroTokenRange& tok = list->items[0];
    int32_t parsed = 0;
    for (const char* p = tok.begin; p < tok.end; ++p) {
        uint8_t digit = static_cast<uint8_t>(*p - '0');
        if (digit > 9u) {
            break;
        }
        parsed = parsed * 10 + static_cast<int32_t>(digit);
    }
    return (flagVal == parsed) ? 1 : 0;
}
