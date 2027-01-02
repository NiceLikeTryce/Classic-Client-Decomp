#include "wow/bnet.h"

#include <cstdint>

namespace {
struct FieldOpDesc {
    void** vtable;
};
inline bool ValidateFieldGroupD0(const std::uint8_t* obj, void* ctx, std::uint32_t expectedCount, const void* arg0, FieldOpDesc* const* descs, const std::uint8_t* offsets, std::uint32_t totalFields) {
    if (expectedCount != 2u) {
        return false;
    }
    using OpFn = bool (*)(FieldOpDesc*, const std::uint8_t*, void*, std::uint32_t, const void*);
    for (std::uint32_t i = 0; i < totalFields; ++i) {
        const std::uint8_t* fieldPtr = obj ? (obj + offsets[i]) : nullptr;
        FieldOpDesc* desc = descs[i];
        auto fn = reinterpret_cast<OpFn>(desc->vtable[0xD0 / 8]);
        if (!fn(desc, fieldPtr, ctx, 2u, arg0)) {
            return false;
        }
    }
    return true;
}
} // namespace

extern "C" {
// 0x14284EA68
extern FieldOpDesc* const g_fieldOpDesc_14284EA68[];
// 0x1428504D0
extern FieldOpDesc* const g_fieldOpDesc_1428504D0[];
// 0x1428504F0
extern FieldOpDesc* const g_fieldOpDesc_1428504F0[];
// 0x14284EA44
extern const std::uint8_t g_fieldOpOffsets_14284EA44[];
// 0x14284EA88
extern const std::uint8_t g_fieldOpOffsets_14284EA88[];
// 0x142850508
extern const std::uint8_t g_fieldOpOffsets_142850508[];
} // extern "C"

// 0x141C495D0 (165B)
bool BnetValidator_CheckOpGroup_141C495D0(const std::uint8_t* obj, std::uint32_t unusedParam, void* ctx, std::uint32_t expectedCount, const void* arg0) {
    (void)unusedParam;
    return ValidateFieldGroupD0(obj, ctx, expectedCount, arg0, g_fieldOpDesc_14284EA68, g_fieldOpOffsets_14284EA44, 2u);
}

// 0x141C49D50 (165B)
bool BnetValidator_CheckOpGroup_141C49D50(const std::uint8_t* obj, std::uint32_t unusedParam, void* ctx, std::uint32_t expectedCount, const void* arg0) {
    (void)unusedParam;
    return ValidateFieldGroupD0(obj, ctx, expectedCount, arg0, g_fieldOpDesc_1428504D0, g_fieldOpOffsets_14284EA88, 2u);
}

// 0x141C49F20 (165B)
bool BnetValidator_CheckOpGroup_141C49F20(const std::uint8_t* obj, std::uint32_t unusedParam, void* ctx, std::uint32_t expectedCount, const void* arg0) {
    (void)unusedParam;
    return ValidateFieldGroupD0(obj, ctx, expectedCount, arg0, g_fieldOpDesc_1428504D0, g_fieldOpOffsets_14284EA88, 3u);
}

// 0x141C4A3F0 (165B)
bool BnetValidator_CheckOpGroup_141C4A3F0(const std::uint8_t* obj, std::uint32_t unusedParam, void* ctx, std::uint32_t expectedCount, const void* arg0) {
    (void)unusedParam;
    return ValidateFieldGroupD0(obj, ctx, expectedCount, arg0, g_fieldOpDesc_1428504F0, g_fieldOpOffsets_142850508, 3u);
}
