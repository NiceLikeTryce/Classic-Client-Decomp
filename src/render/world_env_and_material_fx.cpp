#include "wow/render.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace wow {

namespace {

static inline float BitsToFloatW75(std::uint32_t bits) noexcept {
    float out = 0.0f;
    std::memcpy(&out, &bits, sizeof(out));
    return out;
}

struct WorldEnvLightEntry {
    std::uint32_t lightId;
    float weight;
};
static_assert(sizeof(WorldEnvLightEntry) == 8, "WorldEnvLightEntry size");

struct WorldEnvLightArray {
    WorldEnvLightEntry* data;
    std::int64_t count;
    std::uint64_t capacityAndFlags;
};
static_assert(sizeof(WorldEnvLightArray) == 24, "WorldEnvLightArray size");

struct WorldEnvZoneBlendState {
    std::uint8_t pad00[232];
    float blendWeight;
    std::uint8_t padEC[7224 - 236];
    WorldEnvLightArray primaryLights;
    std::uint8_t pad1C50[7376 - (7224 + 24)];
    WorldEnvLightArray secondaryLights;
};
static_assert(offsetof(WorldEnvZoneBlendState, blendWeight) == 232, "blendWeight offset");
static_assert(offsetof(WorldEnvZoneBlendState, primaryLights) == 7224, "primaryLights offset");
static_assert(offsetof(WorldEnvZoneBlendState, secondaryLights) == 7376, "secondaryLights offset");

struct WorldEnvLightRecord {
    std::uint8_t pad00[22];
    std::uint16_t lightIds[8];
};
static_assert(offsetof(WorldEnvLightRecord, lightIds) == 22, "lightIds offset");

struct SceneBatchSubItem {
    std::uint8_t pad00[76];
    std::uint32_t paramValue;
    std::uint8_t pad50[16];
};
static_assert(sizeof(SceneBatchSubItem) == 96, "SceneBatchSubItem size");

struct SceneBatchDestSlot {
    std::uint8_t pad00[28];
    std::uint32_t paramValue;
    std::uint8_t pad20[16];
};
static_assert(sizeof(SceneBatchDestSlot) == 48, "SceneBatchDestSlot size");

struct SceneBatchDestObject {
    SceneBatchDestSlot* slotsBase;
    std::uint8_t pad08[200];
    __m128 blendedVec;
    __m128 extraRow;
    std::uint32_t scalarParam;
};
static_assert(offsetof(SceneBatchDestObject, blendedVec) == 208, "blendedVec offset");
static_assert(offsetof(SceneBatchDestObject, extraRow) == 224, "extraRow offset");
static_assert(offsetof(SceneBatchDestObject, scalarParam) == 240, "scalarParam offset");

struct SceneBatchSourceEntry {
    std::uint8_t pad00[208];
    __m128 vecA;
    __m128 vecB;
    std::uint8_t padF0[400 - 240];
    __m128 weights;
    __m128 extraRow;
    std::uint8_t pad1B0[464 - 432];
    SceneBatchDestObject* dest;
    std::uint8_t pad1D8[488 - 472];
    std::int32_t baseSlotIndex;
    std::int16_t slotCount;
    std::uint16_t pad1EE;
};
static_assert(sizeof(SceneBatchSourceEntry) == 496, "SceneBatchSourceEntry size");
static_assert(offsetof(SceneBatchSourceEntry, baseSlotIndex) == 488, "baseSlotIndex offset");
static_assert(offsetof(SceneBatchSourceEntry, slotCount) == 492, "slotCount offset");

struct SceneBatchSyncContainer {
    std::uint8_t pad00[24];
    SceneBatchSourceEntry* entries;
    std::uint8_t pad20[8];
    SceneBatchSubItem* subItems;
    std::uint8_t pad30[8];
    std::int32_t entryCount;
};
static_assert(offsetof(SceneBatchSyncContainer, entries) == 24, "entries offset");
static_assert(offsetof(SceneBatchSyncContainer, subItems) == 40, "subItems offset");
static_assert(offsetof(SceneBatchSyncContainer, entryCount) == 56, "entryCount offset");

extern "C" {
extern std::uint8_t byte_14316D930[];
extern std::uint8_t byte_14316D931[];
extern std::uint8_t byte_14316DB30[];
extern std::uint8_t byte_14316DB31[];

void sub_142389230(void* outParams);
std::int64_t sub_142392BD0(WorldEnvZoneBlendState* env, void* outParams,
                           const WorldEnvLightRecord* rec, std::int32_t slotA,
                           std::int32_t slotB, std::int32_t slotC, float blendT);
void sub_1423995E0(WorldEnvLightArray* arr, std::uint64_t newCap);
std::int64_t WorldEnvBlendLightParams(void* target, const void* params, std::int64_t reserved, void* extra);

void sub_14150F880(std::uint8_t* outPre, const std::uint8_t* srcRgba);
void Dxt1CompressColorEndpoints(const std::uint8_t* pixels, std::uint16_t* outHi, std::uint16_t* outLo);
void sub_14150FBF0(std::uint8_t* outPalette);
std::uint32_t sub_14150FFC0(const std::uint8_t* srcRgba, const std::uint8_t* palette, std::uint32_t useAlpha);
std::int32_t sub_141511810(const std::uint8_t* pixels, std::uint16_t* ioHi,
                           std::uint16_t* ioLo, std::uint32_t indices);

void sub_14158B370(std::int32_t ix, std::int32_t iy, std::uint32_t* outSamples);
}

static inline void PushWorldEnvLight(WorldEnvLightArray* list, std::uint16_t lightId, float weight) {
    std::int64_t count = list->count;
    const std::uint64_t cap = list->capacityAndFlags & 0x7FFFFFFFFFFFFFFFull;
    if (static_cast<std::uint64_t>(count) == cap) {
        sub_1423995E0(list, cap + 1);
        count = list->count;
    }
    WorldEnvLightEntry* slot = &list->data[count];
    if (slot) {
        slot->lightId = lightId;
        slot->weight = weight;
        count = list->count;
    }
    list->count = count + 1;
}

} // namespace

// 0x14239606A (5809B) WorldEnvApplyLightBlendAndPush
std::int64_t WorldEnvApplyLightBlendAndPush(
    WorldEnvZoneBlendState* env,
    void* target,
    const WorldEnvLightRecord* rec,
    float fadePercent,
    std::int32_t slotA,
    std::int32_t slotB,
    std::int32_t slotC,
    float blendT,
    float denom,
    float scale) {
    std::uint8_t params[624];
    sub_142389230(params);
    const std::int64_t res = sub_142392BD0(env, params, rec, slotA, slotB, slotC, blendT);
    if (static_cast<std::int32_t>(res) == 0) {
        return res;
    }

    float weight = 1.0f;
    const float invFade = (100.0f - fadePercent) * 0.0099999998f;
    if (invFade > 0.0f) {
        weight = 1.0f - invFade;
        if (weight < 0.0f) {
            weight = 0.0f;
        }
    }
    weight = std::fmin(weight, 1.0f);

    WorldEnvLightArray* list = (slotA == 1) ? &env->secondaryLights : &env->primaryLights;
    PushWorldEnvLight(list, rec->lightIds[slotA], (weight * scale) / denom);

    const float envWeight = env->blendWeight;
    if (envWeight > 0.0f) {
        if (slotA != slotB) {
            PushWorldEnvLight(list, rec->lightIds[slotB], (1.0f - blendT) * envWeight);
        }
        if (slotB != slotC) {
            PushWorldEnvLight(list, rec->lightIds[slotC], blendT * envWeight);
        }
    }

    return WorldEnvBlendLightParams(target, params, 0, nullptr);
}

// 0x141510440 (4046B) Dxt1EncodeColorBlock
std::int64_t Dxt1EncodeColorBlock(std::uint8_t* outBlock, const std::uint8_t* srcRgba, std::int8_t flags) {
    const std::uint32_t useAlpha = static_cast<std::uint32_t>(flags & 1);
    const std::int32_t maxRefineIters = ((flags & 2) != 0) + 1;

    std::uint32_t firstPixel = 0;
    std::memcpy(&firstPixel, srcRgba, sizeof(firstPixel));
    std::int32_t matchCount = 1;
    for (std::int64_t i = 1; i < 16; ++i) {
        std::uint32_t px = 0;
        std::memcpy(&px, srcRgba + 4 * i, sizeof(px));
        if (px != firstPixel) {
            break;
        }
        ++matchCount;
    }

    std::uint32_t indices = 0;
    std::uint16_t colorHi = 0;
    std::uint16_t colorLo = 0;

    if (matchCount == 16) {
        indices = 0xAAAAAAAAu;
        const std::size_t rIdx = static_cast<std::size_t>(srcRgba[0]) * 2u;
        const std::size_t gIdx = static_cast<std::size_t>(srcRgba[1]) * 2u;
        const std::size_t bIdx = static_cast<std::size_t>(srcRgba[2]) * 2u;
        colorHi = static_cast<std::uint16_t>(
            byte_14316D930[bIdx] | (32u * (byte_14316DB30[gIdx] | (static_cast<std::uint16_t>(byte_14316D930[rIdx]) << 6))));
        colorLo = static_cast<std::uint16_t>(
            byte_14316D931[bIdx] | (32u * (byte_14316DB31[gIdx] | (static_cast<std::uint16_t>(byte_14316D931[rIdx]) << 6))));
    } else {
        std::uint8_t preBuf[64];
        std::uint8_t palette[24];
        const std::uint8_t* workPixels = srcRgba;
        if (useAlpha != 0) {
            sub_14150F880(preBuf, srcRgba);
            workPixels = preBuf;
        }
        Dxt1CompressColorEndpoints(workPixels, &colorHi, &colorLo);
        if (colorHi != colorLo) {
            sub_14150FBF0(palette);
            indices = sub_14150FFC0(srcRgba, palette, useAlpha);
        }

        for (std::int32_t iter = 0; ; ++iter) {
            const std::uint32_t prevIndices = indices;
            const std::int32_t changed = sub_141511810(workPixels, &colorHi, &colorLo, indices);
            if (!changed) {
                break;
            }
            if (colorHi == colorLo) {
                indices = 0;
                break;
            }
            sub_14150FBF0(palette);
            indices = sub_14150FFC0(srcRgba, palette, useAlpha);
            if (indices == prevIndices || iter + 1 >= maxRefineIters) {
                break;
            }
        }
    }

    if (colorHi < colorLo) {
        const std::uint16_t tmp = colorLo;
        colorLo = colorHi;
        colorHi = tmp;
        indices ^= 0x55555555u;
    }

    outBlock[0] = static_cast<std::uint8_t>(colorHi & 0xFFu);
    outBlock[1] = static_cast<std::uint8_t>((colorHi >> 8) & 0xFFu);
    outBlock[2] = static_cast<std::uint8_t>(colorLo & 0xFFu);
    outBlock[3] = static_cast<std::uint8_t>((colorLo >> 8) & 0xFFu);
    outBlock[4] = static_cast<std::uint8_t>(indices & 0xFFu);
    outBlock[5] = static_cast<std::uint8_t>((indices >> 8) & 0xFFu);
    outBlock[6] = static_cast<std::uint8_t>((indices >> 16) & 0xFFu);
    outBlock[7] = static_cast<std::uint8_t>((indices >> 24) & 0xFFu);
    return static_cast<std::int64_t>(indices >> 16);
}

// 0x1406BEA50 (3072B) PixelBlendScreenOverRgba
std::uint32_t PixelBlendScreenOverRgba(const std::uint8_t* dst, const std::uint8_t* src, std::uint8_t* out) {
    auto screenByte = [](std::uint8_t d, std::uint8_t s) noexcept -> std::uint8_t {
        const std::int32_t inv = ((255 - s) * (255 - d) + 127) >> 8;
        const std::int32_t v = 255 - inv;
        if (v < 0) return 0u;
        if (v > 255) return 255u;
        return static_cast<std::uint8_t>(v);
    };

    const std::uint8_t sr = screenByte(dst[0], src[0]);
    const std::uint8_t sg = screenByte(dst[1], src[1]);
    const std::uint8_t sb = screenByte(dst[2], src[2]);
    const std::uint32_t a = src[3];
    const std::uint32_t ia = static_cast<std::uint8_t>(~src[3]);

    out[0] = static_cast<std::uint8_t>(((a * sr + 127u) >> 8) + ((ia * dst[0] + 127u) >> 8));
    out[1] = static_cast<std::uint8_t>(((a * sg + 127u) >> 8) + ((ia * dst[1] + 127u) >> 8));
    const std::uint32_t bTerm = (a * sb + 127u) >> 8;
    out[2] = static_cast<std::uint8_t>(bTerm + ((ia * dst[2] + 127u) >> 8));
    out[3] = 255u;
    return bTerm;
}

// 0x14158D3F0 (3072B) TerrainNoiseSampleBicubic
float TerrainNoiseSampleBicubic(double x, double y) {
    std::int32_t ix = (x >= 0.0) ? static_cast<std::int32_t>(x) : static_cast<std::int32_t>(x) - 1;
    std::int32_t iy = (y >= 0.0) ? static_cast<std::int32_t>(y) : static_cast<std::int32_t>(y) - 1;

    const float fx = static_cast<float>(x - static_cast<double>(ix));
    const float fy = static_cast<float>(y - static_cast<double>(iy));

    std::uint32_t s[4] = {};
    sub_14158B370(ix, iy, s);

    auto unpackH = [](std::uint32_t v) noexcept -> float {
        return BitsToFloatW75(((v >> 10) & 0x3FF800u) | 0x40400000u);
    };
    auto unpackGx = [](std::uint32_t v) noexcept -> float {
        return BitsToFloatW75(((v & 0x3F80u) | 0x200000u) << 9);
    };
    auto unpackGy = [](std::uint32_t v) noexcept -> float {
        return BitsToFloatW75(4u * ((v & 0x1FC000u) | 0x10000000u));
    };
    auto unpackGz = [](std::uint32_t v) noexcept -> float {
        return BitsToFloatW75(((v & 0x7Fu) | 0x4000u) << 16);
    };

    const float h00 = unpackH(s[0]);
    const float h10 = unpackH(s[1]);
    const float h01 = unpackH(s[2]);
    const float h11 = unpackH(s[3]);

    const float gy00 = unpackGy(s[0]);
    const float gy10 = unpackGy(s[1]);
    const float gy01 = unpackGy(s[2]);
    const float gy11 = unpackGy(s[3]);

    const float hx = (3.0f - (fx + fx)) * (fx * fx);
    const float mx0 = ((fx - 2.0f) * (fx * fx)) + fx;
    const float mx1 = ((fx * fx) * fx) - (fx * fx);

    const float hy = (3.0f - (fy + fy)) * (fy * fy);
    const float my0 = ((fy - 2.0f) * (fy * fy)) + fy;
    const float my1 = ((fy * fy) * fy) - (fy * fy);

    const float top = ((h10 - h00) * hx) + h00 + (unpackGx(s[0]) * mx0) + (unpackGx(s[1]) * mx1);
    const float bot = ((h11 - h01) * hx) + h01 + (unpackGx(s[2]) * mx0) + (unpackGx(s[3]) * mx1);

    const float base =
        ((bot - top) * hy) +
        (top - ((((mx0 + mx1) + 1.0f) * 3.0f) * ((my0 + my1) + 1.0f) - 0.30000001f));

    const float dyBot = ((gy11 - gy01) * hx) + gy01 + (unpackGz(s[2]) * mx0) + (unpackGz(s[3]) * mx1);
    const float dyTop = (((gy10 - gy00) * hx) + gy00 + (unpackGz(s[0]) * mx0) + (unpackGz(s[1]) * mx1)) * my0;

    const float combined = base + ((dyBot * my1) + dyTop);
    return (1.17188f - (combined * 0.48828f)) * (combined * combined);
}

// 0x14241F3E0 (3468B) SceneBatchSyncTransformAndFlags
std::uint32_t SceneBatchSyncTransformAndFlags(SceneBatchSyncContainer* batch) {
    std::uint32_t lastCount = 0;
    for (std::int32_t i = 0; i < batch->entryCount; ++i) {
        SceneBatchSourceEntry* src = &batch->entries[i];
        SceneBatchDestObject* dst = src->dest;
        const std::int32_t slotCount = src->slotCount;
        for (std::int32_t j = 0; j < slotCount; ++j) {
            dst->slotsBase[j].paramValue = batch->subItems[src->baseSlotIndex + j].paramValue;
            lastCount = static_cast<std::uint32_t>(src->slotCount);
        }
        const __m128 wx = _mm_shuffle_ps(src->weights, src->weights, 0);
        const __m128 wy = _mm_shuffle_ps(src->weights, src->weights, 85);
        dst->blendedVec = _mm_add_ps(_mm_mul_ps(wy, src->vecB), _mm_mul_ps(wx, src->vecA));
        float weightsArr[4];
        _mm_storeu_ps(weightsArr, src->weights);
        std::memcpy(&dst->scalarParam, &weightsArr[3], sizeof(dst->scalarParam));
        dst->extraRow = src->extraRow;
    }
    return lastCount;
}

} // namespace wow
