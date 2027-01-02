// 0x1412bd0c0 (369B) - unit_check_spell_zone_or_duration_limit  [real=0x1412bd0c0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
void* sub_142373CD0(uint32_t spellId, uint32_t effectIndex);
int32_t sub_1410B3570(void* rec);
int32_t sub_1410B3C70(void* rec);
uint32_t sub_142373CA0(uint32_t spellId, uint32_t effectIndex);
void sub_1410DA8E0(int32_t* durationPtr, uint32_t arg, uint32_t zeroFlag);
void* sub_1423759E0(uint32_t spellId);
uint8_t sub_1415D8B10(uint8_t* outFlag);
uint8_t sub_142375980(void* info, uint32_t group, uint32_t mask);
}

uint8_t unit_check_spell_zone_or_duration_limit(
    void* unusedCtx,
    uint32_t spellId,
    uint32_t effectIndex,
    uint32_t* outError) {
    (void)unusedCtx;
    int32_t duration = 0;
    int32_t maxDuration = 0;

    void* const effectRec = sub_142373CD0(spellId, effectIndex);
    if (effectRec != nullptr) {
        duration = sub_1410B3570(effectRec);
        maxDuration = sub_1410B3C70(effectRec);
        sub_1410DA8E0(&duration, sub_142373CA0(spellId, effectIndex), 0u);
    }

    void* const info = sub_1423759E0(spellId);
    uint8_t isAltMode = 0u;
    if (sub_1415D8B10(&isAltMode) == 0u) {
        return 1u;
    }

    if (isAltMode != 0u) {
        if (sub_142375980(info, 4u, 0x20000u) != 0u) {
            return 1u;
        }
        if (sub_142375980(info, 9u, 0x200u) != 0u) {
            if (outError != nullptr) {
                *outError = 0xf0u;
            }
            return 0u;
        }
    } else {
        if (sub_142375980(info, 9u, 0x4000u) != 0u) {
            return 1u;
        }
    }

    if (sub_142375980(info, 4u, 0x10000u) != 0u) {
        if (outError != nullptr) {
            *outError = isAltMode ? 0xf0u : 0xadu;
        }
        return 0u;
    }

    if (maxDuration > 0xdbba0 || duration > 0xdbba0) {
        if (outError != nullptr) {
            *outError = isAltMode ? 0xf0u : 0xadu;
        }
        return 0u;
    }

    return 1u;
}
