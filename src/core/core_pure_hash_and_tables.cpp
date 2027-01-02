#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern std::uint64_t g_mtState_142BC8140[312]; // 0x142BC8140
extern std::int32_t g_mtIndex_142BC8B00; // 0x142BC8B00
}

namespace {

constexpr std::uint64_t kFnvPrime64 = 0x100000001B3ULL;

struct HashDescriptor {
    std::uint64_t header;
    std::uint8_t boolA;
    std::uint8_t boolB;
    std::uint8_t boolRows[8][8];
    std::uint8_t flag4A;
    std::uint8_t pad4B;
    std::uint8_t flag4C;
    std::uint8_t raw4D;
    std::uint8_t flag4E;
    std::uint8_t pad4F;
    std::uint32_t value50;
    float floatA;
    float floatB;
    std::uint8_t flag5C;
    std::uint8_t pad5D[3];
    std::uint8_t flag60;
    std::uint8_t flag61;
    std::uint8_t raw62;
    std::uint8_t flag63;
    std::uint8_t flag64;
    std::uint8_t raw65[9];
    std::uint8_t raw6E;
    std::uint8_t pad6F;
    std::uint32_t extraLen;
    std::uint8_t extraBytes[8];
    std::uint8_t tail7C;
    std::uint8_t tail7D;
};

struct RandomStripOut {
    float x;
    float y;
    float z;
    std::uint32_t color;
    struct Vertex {
        std::uint32_t index;
        float x;
        float y;
        float z;
        std::uint32_t color;
    } verts[5];
};

static std::uint64_t FnvMixByte(std::uint64_t h, std::uint8_t b) {
    return (h ^ b) * kFnvPrime64;
}

static std::uint64_t FnvMixBool(std::uint64_t h, std::uint8_t b) {
    return FnvMixByte(h, b ? 1 : 0);
}

static std::uint64_t FnvMixFloatCanonicalZero(std::uint64_t h, float val) {
    std::uint32_t bits = 0;
    if (val != -0.0f) {
        std::memcpy(&bits, &val, sizeof(bits));
    }
    for (int i = 0; i < 4; ++i) {
        h = FnvMixByte(h, static_cast<std::uint8_t>((bits >> (i * 8)) & 0xFFu));
    }
    return h;
}

static float MtNextSignedUnit() {
    constexpr std::uint64_t kMag = 0xB5026F5AA96619E9ULL;
    constexpr std::uint64_t kUpper = 0xFFFFFFFF80000000ULL;
    constexpr std::uint64_t kLower = 0x7FFFFFFFULL;
    if (g_mtIndex_142BC8B00 == 312) {
        for (int i = 0; i < 156; ++i) {
            std::uint64_t x = (g_mtState_142BC8140[i] & kUpper) | (g_mtState_142BC8140[i + 1] & kLower);
            g_mtState_142BC8140[i] = g_mtState_142BC8140[i + 156] ^ (x >> 1) ^ ((x & 1) ? kMag : 0);
        }
        for (int i = 156; i < 311; ++i) {
            std::uint64_t x = (g_mtState_142BC8140[i] & kUpper) | (g_mtState_142BC8140[i + 1] & kLower);
            g_mtState_142BC8140[i] = g_mtState_142BC8140[i - 156] ^ (x >> 1) ^ ((x & 1) ? kMag : 0);
        }
        std::uint64_t x = (g_mtState_142BC8140[311] & kUpper) | (g_mtState_142BC8140[0] & kLower);
        g_mtState_142BC8140[311] = g_mtState_142BC8140[155] ^ (x >> 1) ^ ((x & 1) ? kMag : 0);
        g_mtIndex_142BC8B00 = 0;
    }
    std::uint64_t y = g_mtState_142BC8140[g_mtIndex_142BC8B00++];
    y ^= (y >> 29) & 0x555555555ULL;
    y ^= (y << 17) & 0x71D67FFFEDA60000ULL;
    y ^= (y << 37) & 0xFFF7EEE000000000ULL;
    y ^= (y >> 43);
    std::uint64_t mantissa = y & 0x7FFFFFULL;
    return static_cast<float>(mantissa) * 1.1920928955078125e-07f * 2.0f - 1.0f;
}

} // namespace

// 0x1404D0E60 (902B)
std::uint64_t Core_HashRenderStateDescriptor(const HashDescriptor* desc, std::uint64_t seed) {
    std::uint64_t h = seed;
    for (int i = 0; i < 8; ++i) {
        h = FnvMixByte(h, static_cast<std::uint8_t>((desc->header >> (i * 8)) & 0xFFu));
    }
    h = FnvMixBool(h, desc->boolA);
    h = FnvMixBool(h, desc->boolB);
    for (int r = 0; r < 8; ++r) {
        h = FnvMixBool(h, desc->boolRows[r][0]);
        for (int c = 1; c < 8; ++c) {
            h = FnvMixByte(h, desc->boolRows[r][c]);
        }
    }
    h = FnvMixBool(h, desc->flag4C);
    h = FnvMixByte(h, desc->raw4D);
    h = FnvMixBool(h, desc->flag4E);
    for (int i = 0; i < 4; ++i) {
        h = FnvMixByte(h, static_cast<std::uint8_t>((desc->value50 >> (i * 8)) & 0xFFu));
    }
    h = FnvMixFloatCanonicalZero(h, desc->floatA);
    h = FnvMixFloatCanonicalZero(h, desc->floatB);
    h = FnvMixBool(h, desc->flag5C);
    h = FnvMixBool(h, desc->flag60);
    h = FnvMixBool(h, desc->flag61);
    h = FnvMixByte(h, desc->raw62);
    h = FnvMixBool(h, desc->flag63);
    h = FnvMixBool(h, desc->flag64);
    for (int i = 0; i < 9; ++i) {
        h = FnvMixByte(h, desc->raw65[i]);
    }
    h = FnvMixByte(h, desc->raw6E);
    for (std::uint32_t i = 0; i < desc->extraLen; ++i) {
        h = FnvMixByte(h, desc->extraBytes[i]);
    }
    h = FnvMixByte(h, desc->tail7C);
    h = FnvMixByte(h, desc->tail7D);
    return h;
}

// 0x14033AC10 (827B)
std::uint32_t Core_MapCodepointToGlyphBucket(std::uint16_t codepoint) {
    static const std::uint32_t kBuckets[101] = {
        0x00400000u, 0x80400202u, 0x00410307u, 0x80410399u, 0x00420448u, 0x80420517u,
        0x0043060Eu, 0x80430733u, 0x00440890u, 0x80440A2Eu, 0x00450C1Cu, 0x80450E66u,
        0x0046111Fu, 0x8046145Du, 0x00471837u, 0x80471CCCu, 0x00481E12u, 0x80481F67u,
        0x004920CBu, 0x8049223Fu, 0x004A23C3u, 0x804A2558u, 0x004B2700u, 0x804B28BAu,
        0x004C2A87u, 0x804C2C69u, 0x004D2E61u, 0x804D306Eu, 0x004E3293u, 0x804E34D0u,
        0x004F3727u, 0x804F3998u, 0x00503ADBu, 0x80503C25u, 0x00513D76u, 0x80513ECFu,
        0x0052402Fu, 0x80524196u, 0x00534306u, 0x8053447Eu, 0x005445FEu, 0x80544786u,
        0x00554917u, 0x80554AB1u, 0x00564C54u, 0x80564DFFu, 0x00574FB5u, 0x80575173u,
        0x0058533Cu, 0x8058550Fu, 0x005956EBu, 0x805958D3u, 0x005A5AC4u, 0x805A5CC1u,
        0x005B5EC9u, 0x805B60DDu, 0x005C62FCu, 0x805C6526u, 0x005D675Eu, 0x805D69A1u,
        0x005E6BF1u, 0x805E6E4Eu, 0x005F70B8u, 0x805F7330u, 0x006075B6u, 0x8060784Au,
        0x00617AECu, 0x80617D9Du, 0x0062805Du, 0x8062832Du, 0x0063860Cu, 0x806388FCu,
        0x00648BFCu, 0x80648F0Cu, 0x0065922Eu, 0x80659562u, 0x006698A7u, 0x80669BFFu,
        0x00679F69u, 0x8067A2E7u, 0x0068A678u, 0x8068AA1Du, 0x0069ADD7u, 0x8069B1A5u,
        0x006AB589u, 0x806AB983u, 0x006BBD93u, 0x806BC1B9u, 0x006CC5F7u, 0x806CCA4Du,
        0x006DCEBBu, 0x806DD342u, 0x006ED7E2u, 0x806EDC9Cu, 0x006FE171u, 0x806FE661u,
        0x0070EB6Cu, 0x8070F094u, 0x0071F5D8u, 0x8071FB3Bu, 0x0072FFFFu,
    };
    for (int i = 0; i < 101; ++i) {
        if (codepoint <= static_cast<std::uint16_t>(kBuckets[i] & 0xFFFFu)) {
            return (kBuckets[i] >> 16) & 0xFFFFu;
        }
    }
    return 0x72u;
}

// 0x141B30A50 (653B)
void* Core_BuildRandomStripVertices(RandomStripOut* out, std::uint32_t color) {
    float x = MtNextSignedUnit();
    float y = MtNextSignedUnit();
    float z = MtNextSignedUnit();
    out->x = x;
    out->y = y;
    out->z = z;
    out->color = color;
    static const std::uint32_t kIndices[5] = { 0, 1, 2, 2, 3 };
    for (int i = 0; i < 5; ++i) {
        out->verts[i].index = kIndices[i];
        out->verts[i].x = x;
        out->verts[i].y = y;
        out->verts[i].z = z;
        out->verts[i].color = color;
    }
    return &out->verts[5];
}
