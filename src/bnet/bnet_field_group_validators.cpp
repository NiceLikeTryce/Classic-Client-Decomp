#include "wow/bnet.h"

#include <cstdint>

namespace {
struct FieldValidatorDesc {
    void** vtable;
};
inline bool ValidateFieldGroup(const std::uint8_t* obj, void* ctx, std::uint32_t expectedCount, const void* arg0, bool arg1, FieldValidatorDesc* const* descs, const std::uint8_t* offsets, std::uint32_t totalFields) {
    if (expectedCount != 2u) {
        return false;
    }
    using ValidateFn = bool (*)(FieldValidatorDesc*, const std::uint8_t*, void*, std::uint32_t, const void*, bool);
    for (std::uint32_t i = 0; i < totalFields; ++i) {
        const std::uint8_t* fieldPtr = obj ? (obj + offsets[i]) : nullptr;
        FieldValidatorDesc* desc = descs[i];
        auto fn = reinterpret_cast<ValidateFn>(desc->vtable[0x88 / 8]);
        if (!fn(desc, fieldPtr, ctx, 2u, arg0, arg1)) {
            return false;
        }
    }
    return true;
}
} // namespace

extern "C" {
// 0x14284EA68
extern FieldValidatorDesc* const g_fieldDescTable_14284EA68[];
// 0x1428504D0
extern FieldValidatorDesc* const g_fieldDescTable_1428504D0[];
// 0x1428504F0
extern FieldValidatorDesc* const g_fieldDescTable_1428504F0[];
// 0x14284EA44
extern const std::uint8_t g_fieldOffsets_14284EA44[];
// 0x14284EA88
extern const std::uint8_t g_fieldOffsets_14284EA88[];
// 0x142850508
extern const std::uint8_t g_fieldOffsets_142850508[];
} // extern "C"

// 0x141C49510 (186B)
bool BnetValidator_CheckGroup_141C49510(const std::uint8_t* obj, std::uint32_t unusedParam, void* ctx, std::uint32_t expectedCount, const void* arg0, bool arg1) {
    (void)unusedParam;
    return ValidateFieldGroup(obj, ctx, expectedCount, arg0, arg1, g_fieldDescTable_14284EA68, g_fieldOffsets_14284EA44, 2u);
}

// 0x141C49710 (186B)
bool BnetValidator_CheckGroup_141C49710(const std::uint8_t* obj, std::uint32_t unusedParam, void* ctx, std::uint32_t expectedCount, const void* arg0, bool arg1) {
    (void)unusedParam;
    return ValidateFieldGroup(obj, ctx, expectedCount, arg0, arg1, g_fieldDescTable_14284EA68, g_fieldOffsets_14284EA44, 3u);
}

// 0x141C49910 (186B)
bool BnetValidator_CheckGroup_141C49910(const std::uint8_t* obj, std::uint32_t unusedParam, void* ctx, std::uint32_t expectedCount, const void* arg0, bool arg1) {
    (void)unusedParam;
    return ValidateFieldGroup(obj, ctx, expectedCount, arg0, arg1, g_fieldDescTable_14284EA68, g_fieldOffsets_14284EA44, 4u);
}

// 0x141C49C90 (186B)
bool BnetValidator_CheckGroup_141C49C90(const std::uint8_t* obj, std::uint32_t unusedParam, void* ctx, std::uint32_t expectedCount, const void* arg0, bool arg1) {
    (void)unusedParam;
    return ValidateFieldGroup(obj, ctx, expectedCount, arg0, arg1, g_fieldDescTable_1428504D0, g_fieldOffsets_14284EA88, 2u);
}

// 0x141C4A030 (186B)
bool BnetValidator_CheckGroup_141C4A030(const std::uint8_t* obj, std::uint32_t unusedParam, void* ctx, std::uint32_t expectedCount, const void* arg0, bool arg1) {
    (void)unusedParam;
    return ValidateFieldGroup(obj, ctx, expectedCount, arg0, arg1, g_fieldDescTable_1428504D0, g_fieldOffsets_14284EA88, 4u);
}

// 0x141C4A330 (186B)
bool BnetValidator_CheckGroup_141C4A330(const std::uint8_t* obj, std::uint32_t unusedParam, void* ctx, std::uint32_t expectedCount, const void* arg0, bool arg1) {
    (void)unusedParam;
    return ValidateFieldGroup(obj, ctx, expectedCount, arg0, arg1, g_fieldDescTable_1428504F0, g_fieldOffsets_142850508, 3u);
}
