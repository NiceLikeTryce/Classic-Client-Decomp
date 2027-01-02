#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

namespace {

struct BnetSortItem32 {
    float key;
    std::uint32_t data[7];
};
static_assert(sizeof(BnetSortItem32) == 0x20, "BnetSortItem32 size");

inline void PopHeap32(BnetSortItem32* first, std::ptrdiff_t hole, std::ptrdiff_t bottom, BnetSortItem32 val) {
    const std::ptrdiff_t topHole = hole;
    std::ptrdiff_t idx = hole;
    const std::ptrdiff_t maxSeqNonLeaf = (bottom - 1) / 2;

    while (idx < maxSeqNonLeaf) {
        idx = 2 * idx + 2;
        if (first[idx - 1].key > first[idx].key) {
            --idx;
        }
        first[hole] = first[idx];
        hole = idx;
    }

    if (idx == maxSeqNonLeaf && bottom % 2 == 0) {
        first[hole] = first[bottom - 1];
        hole = bottom - 1;
    }

    while (topHole < hole) {
        const std::ptrdiff_t parent = (hole - 1) / 2;
        if (!(val.key > first[parent].key)) {
            break;
        }
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = val;
}

struct BnetPosNode {
    std::uint32_t pad00;
    float x;
    float y;
    float z;
};

inline float DistSq3(const BnetPosNode* n, float tx, float ty, float tz) {
    const float dx = tx - n->x;
    const float dy = ty - n->y;
    const float dz = tz - n->z;
    return dx * dx + dy * dy + dz * dz;
}

struct BnetAabb3 {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
};

struct BnetCullProbe {
    std::uint8_t pad00[0x6C];
    float originX, originY, originZ; // 0x6C..0x77
    std::uint8_t pad78[0x50];
    float planeA, planeB, planeC, planeD; // 0xC8..0xD7
    std::uint8_t padD8[0x100];
    float bestDist[3];   // 0x1D8..0x1E3
    std::uint32_t bestTag[3]; // 0x1E4..0x1EF
};

struct BnetCullMeta {
    std::uint8_t pad00[0x4C];
    std::uint32_t tag4C;
};

struct BnetCullObj {
    std::uint8_t pad00[0x20];
    const BnetCullMeta* meta;
};

inline float ComputeBoxPlaneDist(const BnetCullProbe* probe, const BnetAabb3* box) {
    const bool inside =
        probe->originX > box->minX && probe->originY > box->minY && probe->originZ > box->minZ &&
        probe->originX < box->maxX && probe->originY < box->maxY && probe->originZ < box->maxZ;
    if (inside) {
        return 0.0f;
    }
    const float px = (probe->planeA > 0.0f) ? box->maxX : box->minX;
    const float py = (probe->planeB > 0.0f) ? box->maxY : box->minY;
    const float pz = (probe->planeC > 0.0f) ? box->maxZ : box->minZ;
    const float dist = probe->planeA * px + probe->planeB * py + probe->planeC * pz + probe->planeD;
    return (dist > 0.0f) ? dist : 0.0f;
}

struct BnetAttenParams {
    std::uint8_t pad00[0x0C];
    float scale0C;    // 0x0C
    std::uint8_t pad10[0x0C];
    float weight1C;   // 0x1C
    float thresh20;   // 0x20
    std::uint8_t pad24[0x04];
    float hiInvSpan;  // 0x28
    std::uint8_t pad2C[0x04];
    float loCoeff30;  // 0x30
    float loInvSpan;  // 0x34
    float baseBias38; // 0x38
    float baseSpan3C; // 0x3C
    float rangeMin40; // 0x40
    float rangeInv44; // 0x44
};

struct BnetAttenSource {
    std::uint32_t pad00;
    float value04;  // 0x04
    std::uint32_t pad08;
    float factor0C; // 0x0C
};

inline float Clamp01(float v) {
    if (v < 0.0f) return 0.0f;
    if (v >= 1.0f) return 1.0f;
    return v;
}

} // namespace

// 0x141D84310 (297B)
std::uint32_t BnetZlib_Adler32_141D84310(
    std::uint32_t adler,
    const std::uint8_t* buf,
    std::size_t len) {
    constexpr std::uint32_t kBase = 65521u;
    constexpr std::size_t kNmax = 5552u;

    std::uint32_t s1 = adler & 0xFFFFu;
    std::uint32_t s2 = (adler >> 16) & 0xFFFFu;

    if (buf == nullptr) {
        return 1u;
    }

    while (len > 0) {
        const std::size_t block = (len < kNmax) ? len : kNmax;
        len -= block;
        for (std::size_t i = 0; i < block; ++i) {
            s1 += buf[i];
            s2 += s1;
        }
        buf += block;
        s1 %= kBase;
        s2 %= kBase;
    }
    return s1 | (s2 << 16);
}

// 0x141AD9E80 (297B)
float BnetAudio_EvalAttenuation_141AD9E80(
    const void* paramsPtr,
    const void* sourcePtr,
    float inputLevel,
    float invDenom,
    float mult) {
    const auto* params = reinterpret_cast<const BnetAttenParams*>(paramsPtr);
    const auto* src = reinterpret_cast<const BnetAttenSource*>(sourcePtr);

    float gain = mult * src->factor0C * params->weight1C;
    if (gain <= 0.01f) {
        gain = 0.01f;
    }

    const float metric = src->value04 * (1.0f / invDenom);
    const float tBase = Clamp01((metric - params->rangeMin40) * params->rangeInv44);
    const float floorVal = ((1.0f - tBase * tBase) * params->baseSpan3C + params->baseBias38) * gain;
    const float excess = inputLevel - floorVal;
    if (excess <= 0.0f) {
        return 0.0f;
    }

    float curve = 1.0f;
    const float delta = metric - params->thresh20;
    if (delta > 0.0f) {
        const float u = Clamp01(delta * params->hiInvSpan);
        curve = (1.0f - u * u) * 0.85f + 0.15f;
    } else {
        const float u = Clamp01(delta * params->loInvSpan);
        curve = u * u * params->loCoeff30 + 1.0f;
    }

    return excess / (curve * params->scale0C * gain);
}

// 0x141B91590 (290B)
void BnetSort_HeapSort32_141B91590(void* firstPtr, void* lastPtr) {
    auto* first = reinterpret_cast<BnetSortItem32*>(firstPtr);
    auto* last = reinterpret_cast<BnetSortItem32*>(lastPtr);

    for (; last - first > 1; ) {
        --last;
        const BnetSortItem32 val = *last;
        *last = *first;
        PopHeap32(first, 0, last - first, val);
    }
}

// 0x141ABFA50 (287B)
const void* BnetGeom_Med3DistNode_141ABFA50(
    const void* nodeAPtr,
    const void* nodeBPtr,
    const void* nodeCPtr,
    const float* target) {
    const auto* a = reinterpret_cast<const BnetPosNode*>(nodeAPtr);
    const auto* b = reinterpret_cast<const BnetPosNode*>(nodeBPtr);
    const auto* c = reinterpret_cast<const BnetPosNode*>(nodeCPtr);

    const float da = DistSq3(a, target[0], target[1], target[2]);
    const float db = DistSq3(b, target[0], target[1], target[2]);
    const float dc = DistSq3(c, target[0], target[1], target[2]);

    if (da < db) {
        if (db < dc) return b;
        return (da < dc) ? c : a;
    }
    if (da < dc) return a;
    return (db < dc) ? c : b;
}

// 0x141B70F20 (282B)
void BnetCull_UpdateNearestDistF_141B70F20(
    void* probePtr,
    std::int32_t slot,
    float value,
    const void* boxPtr) {
    auto* probe = reinterpret_cast<BnetCullProbe*>(probePtr);
    const auto* box = reinterpret_cast<const BnetAabb3*>(boxPtr);
    const float dist = ComputeBoxPlaneDist(probe, box);
    if (dist < probe->bestDist[slot]) {
        probe->bestDist[slot] = dist;
        union { float f; std::uint32_t u; } conv;
        conv.f = value;
        probe->bestTag[slot] = conv.u;
    }
}

// 0x141B71040 (274B)
void BnetCull_UpdateNearestDistObj_141B71040(
    void* probePtr,
    std::uint32_t slot,
    const void* objPtr,
    const void* boxPtr) {
    auto* probe = reinterpret_cast<BnetCullProbe*>(probePtr);
    const auto* obj = reinterpret_cast<const BnetCullObj*>(objPtr);
    const auto* box = reinterpret_cast<const BnetAabb3*>(boxPtr);
    const float dist = ComputeBoxPlaneDist(probe, box);
    if (dist < probe->bestDist[slot]) {
        probe->bestDist[slot] = dist;
        probe->bestTag[slot] = obj->meta->tag4C;
    }
}
