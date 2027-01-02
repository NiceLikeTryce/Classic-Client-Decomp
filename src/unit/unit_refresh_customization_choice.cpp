#include "wow/unit.h"

namespace {

struct ChoiceArray {
    uint8_t pad00[0x08];
    void* data;
    uint8_t pad10[0x08];
    int64_t count;
};

struct CustomizationUnitVtable {
    uint8_t pad00[0x3A8];
    bool (*queryOptions)(void* self, void* outOpts, uint32_t modelId);
};

struct CustomizationUnitState {
    uint8_t pad00[0x35C];
    uint32_t activeChoice;
};

struct CustomizationUnit {
    CustomizationUnitVtable* vtable;
    CustomizationUnitState* state;
    uint8_t pad10[0x18E0];
    uint32_t modelId;
};

} // namespace

// 0x1412CAFD0
extern "C" uint32_t sub_1412CAFD0(void* unit);
// 0x140709680
extern "C" void* sub_140709680(int32_t modelId);
// 0x1405F58F0
extern "C" void sub_1405F58F0(void* opts);
// 0x1405DC2B0
extern "C" void sub_1405DC2B0(uint32_t* outChoice, uint32_t modelId, void* info, void* opts);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

// 0x1412f5bc0 (196B) - unit_refresh_customization_choice
extern "C" void sub_1412F5BC0(void* rawUnit) {
    auto* unit = static_cast<CustomizationUnit*>(rawUnit);
    uint32_t modelId = unit->modelId;
    if (modelId == 0) {
        modelId = sub_1412CAFD0(unit);
    }
    void* info = sub_140709680(static_cast<int32_t>(modelId));
    if (info == nullptr) {
        unit->state->activeChoice = 0;
        return;
    }

    uint8_t optsBuf[0x40]{};
    sub_1405F58F0(optsBuf);
    bool hasOpts = unit->vtable->queryOptions(unit, optsBuf, modelId);

    uint32_t choice = 0;
    sub_1405DC2B0(&choice, modelId, info, hasOpts ? optsBuf : nullptr);
    auto* arr = reinterpret_cast<ChoiceArray*>(optsBuf + 0x30);
    if (arr->count >= 0) {
        sub_14020B190(arr->data, ".?AUChrCustomizationOptionChoice@@", -6, 0u);
    }
    unit->state->activeChoice = choice;
}
