#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;

struct ValidateGuid {
    u64 low;
    u64 high;
};

struct CoreValidatedState {
    ValidateGuid guid00;
    ValidateGuid guid10;
    ValidateGuid guid20;
    u8 pad30[0x10];
    ValidateGuid guid40;
    ValidateGuid guid50;
    u8 pad60[0x08];
    ValidateGuid guid68;
    ValidateGuid guid78;
    ValidateGuid guid88;
    ValidateGuid guid98;
    ValidateGuid guidA8;
    ValidateGuid guidB8;
    float mat[9];
    float speedEc;
    u8 padF0[0x18];
    ValidateGuid guid108;
    ValidateGuid guid118;
    ValidateGuid guid128;
    u8 pad138[0x10];
    float scale148;
    float scale14C;
    float pad150;
    float scale154;
    float scale158;
    u8 pad15C[0x04];
    ValidateGuid guid160;
    float ratio170;
    u8 pad174[0x34];
    float extra1A8;
    u8 pad1AC[0x04];
    u8 subPayload[0xF0];
    u8 hasSubPayload;
};

extern "C" {
i16 core_fpclassify_d(double val); // 0x1405265E0
bool core_validate_sub_payload(const u8* payload); // 0x140BB8D10
}

static bool is_invalid_float(float value) {
    return core_fpclassify_d(static_cast<double>(value)) > 0;
}

static bool is_invalid_guid(const ValidateGuid& g) {
    if (g.low == 0 && g.high == 0) {
        return false;
    }
    return (g.high >> 58) >= 0x35ULL;
}

// 0x140C6AF20 (1022B) - Validate transform matrix, optional floats, and GUID slots
bool core_guid_struct_validate(const CoreValidatedState* state) {
    if (is_invalid_float(state->mat[2]) || is_invalid_float(state->mat[1]) || is_invalid_float(state->mat[0])) return false;
    if (is_invalid_float(state->mat[5]) || is_invalid_float(state->mat[4]) || is_invalid_float(state->mat[3])) return false;
    if (is_invalid_float(state->mat[8]) || is_invalid_float(state->mat[7]) || is_invalid_float(state->mat[6])) return false;

    if (is_invalid_guid(state->guid00)) return false;
    if (is_invalid_guid(state->guid10)) return false;
    if (is_invalid_guid(state->guid20)) return false;
    if (is_invalid_guid(state->guid40)) return false;
    if (is_invalid_guid(state->guid50)) return false;
    if (is_invalid_guid(state->guid68)) return false;
    if (is_invalid_guid(state->guid78)) return false;
    if (is_invalid_guid(state->guid88)) return false;
    if (is_invalid_guid(state->guid98)) return false;
    if (is_invalid_guid(state->guidA8)) return false;
    if (is_invalid_guid(state->guidB8)) return false;

    if (state->speedEc != 0.0f && is_invalid_float(state->speedEc)) return false;

    if (is_invalid_guid(state->guid108)) return false;
    if (is_invalid_guid(state->guid118)) return false;
    if (is_invalid_guid(state->guid128)) return false;

    if (state->scale148 != 0.0f && is_invalid_float(state->scale148)) return false;
    if (state->scale14C != 0.0f && is_invalid_float(state->scale14C)) return false;
    if (state->scale154 != 0.0f && is_invalid_float(state->scale154)) return false;
    if (state->scale158 != 0.0f && is_invalid_float(state->scale158)) return false;

    if (is_invalid_guid(state->guid160)) return false;

    if (state->ratio170 != 1.0f && is_invalid_float(state->ratio170)) return false;
    if (state->extra1A8 != 0.0f && is_invalid_float(state->extra1A8)) return false;

    if (state->hasSubPayload && !core_validate_sub_payload(state->subPayload)) {
        return false;
    }
    return true;
}
