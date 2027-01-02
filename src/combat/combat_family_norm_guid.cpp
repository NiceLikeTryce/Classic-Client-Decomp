#include "wow/combat.h"

extern "C" {
extern void* sub_1410ACF20(void* outNormalized, const void* raw); // 0x1410acf20
extern uint64_t g_guid_14118ED59[2]; // 0x14118ed59
extern uint64_t g_guid_141199609[2]; // 0x141199609
extern uint64_t g_guid_141644F79[2]; // 0x141644f79
extern uint64_t g_guid_142F354F0[2]; // 0x142f354f0
}

// 0x1410d0960 (80B) - combat_get_norm_guid_d0960
extern "C" uint64_t* sub_1410D0960(uint64_t* outGuid) {
    outGuid[0] = g_guid_142F354F0[0]; outGuid[1] = g_guid_142F354F0[1];
    uint64_t tag = outGuid[1] >> 58;
    if (tag != 0x2fu && tag != 0u) {
        uint64_t z[2] = {0, 0}, tmp[2] = {0, 0};
        sub_1410ACF20(tmp, z);
        outGuid[0] = tmp[0]; outGuid[1] = tmp[1];
    }
    return outGuid;
}

// 0x14118ed50 (76B) - combat_get_norm_guid_8ed50
extern "C" uint64_t* sub_14118ED50(uint64_t* outGuid) {
    outGuid[0] = g_guid_14118ED59[0]; outGuid[1] = g_guid_14118ED59[1];
    uint64_t tag = outGuid[1] >> 58;
    if (tag != 0x2fu && tag != 0u) {
        uint64_t z[2] = {0, 0}, tmp[2] = {0, 0};
        sub_1410ACF20(tmp, z);
        outGuid[0] = tmp[0]; outGuid[1] = tmp[1];
    }
    return outGuid;
}

// 0x141199600 (76B) - combat_get_norm_guid_99600
extern "C" uint64_t* sub_141199600(uint64_t* outGuid) {
    outGuid[0] = g_guid_141199609[0]; outGuid[1] = g_guid_141199609[1];
    uint64_t tag = outGuid[1] >> 58;
    if (tag != 0x2fu && tag != 0u) {
        uint64_t z[2] = {0, 0}, tmp[2] = {0, 0};
        sub_1410ACF20(tmp, z);
        outGuid[0] = tmp[0]; outGuid[1] = tmp[1];
    }
    return outGuid;
}

// 0x141644f70 (76B) - combat_get_norm_guid_44f70
extern "C" uint64_t* sub_141644F70(uint64_t* outGuid) {
    outGuid[0] = g_guid_141644F79[0]; outGuid[1] = g_guid_141644F79[1];
    uint64_t tag = outGuid[1] >> 58;
    if (tag != 0x2fu && tag != 0u) {
        uint64_t z[2] = {0, 0}, tmp[2] = {0, 0};
        sub_1410ACF20(tmp, z);
        outGuid[0] = tmp[0]; outGuid[1] = tmp[1];
    }
    return outGuid;
}
