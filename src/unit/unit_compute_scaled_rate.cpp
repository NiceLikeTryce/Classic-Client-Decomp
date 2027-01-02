#include "wow/unit.h"

namespace {

struct ScaledRateData {
    uint32_t baseA;
    uint8_t rangeA[0x10];
    uint8_t rangeB[0x04];
    uint8_t mode;
    uint8_t pad19[0x03];
    uint32_t baseB;
    uint8_t pad20[0x30];
    uint32_t maxA;
    uint32_t maxB;
};

struct ScaledRateUnit {
    uint8_t pad00[0x180];
    ScaledRateData* data;
    uint8_t pad188[0x464];
    uint32_t currentVal;
    uint8_t pad5F0[0x224];
    uint32_t keyId;
    uint8_t pad818[0x68];
    uint32_t boostFlag;
};

} // namespace

// 0x1411F5460
extern "C" float sub_1411F5460(uint32_t keyId, uint32_t cur, uint32_t maxVal);
// 0x14085A4A0
extern "C" float sub_14085A4A0(const void* rangeB, const void* rangeA, float val);
// 0x14085A9C0
extern "C" float sub_14085A9C0(const void* a, float b);
// 0x1411F5430
extern "C" float sub_1411F5430(const void* dataPtr, float val);

// 0x1413219b0 (205B) - unit_compute_scaled_rate
extern "C" float sub_1413219B0(void* rawUnit) {
    auto* unit = static_cast<ScaledRateUnit*>(rawUnit);
    ScaledRateData* data = unit->data;
    float rateB = sub_1411F5460(unit->keyId, unit->currentVal + data->baseB, data->maxB);
    float rateA = sub_1411F5460(unit->keyId, unit->currentVal + data->baseA, data->maxA);
    float factor = 1.0f;
    if ((data->mode & 1u) != 0) {
        factor = sub_14085A4A0(data->rangeB, data->rangeA, rateA);
    } else if (unit->boostFlag != 0) {
        factor = sub_14085A9C0(data, rateA);
        if (factor < 1e-6f) {
            factor = 1e-6f;
        }
    }
    return sub_1411F5430(&unit->data, rateB) * factor;
}
