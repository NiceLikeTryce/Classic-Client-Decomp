#include "wow/net.h"

#include <cstddef>
#include <cstdint>

namespace {

struct NetEndpointDesc {
    char name[0x41];     // 0x00..0x40
    char group[0x21];    // 0x41..0x61
    char path[0x81];     // 0x62..0xE2
    std::uint8_t padE3;
    std::uint32_t port;  // 0xE4
    std::uint64_t ext[3]; // 0xE8..0xFF
};
static_assert(offsetof(NetEndpointDesc, group) == 0x41, "group offset");
static_assert(offsetof(NetEndpointDesc, path) == 0x62, "path offset");
static_assert(offsetof(NetEndpointDesc, port) == 0xE4, "port offset");

inline void CopyBoundedCstr(char* dst, const char* src, std::size_t maxChars) {
    std::size_t i = 0;
    while (i < maxChars) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
        ++i;
    }
    dst[maxChars] = '\0';
}

struct NetU32Pair {
    std::uint32_t first;
    std::uint32_t second;
};
static_assert(sizeof(NetU32Pair) == 8, "NetU32Pair size");

inline bool LessNetPair(const NetU32Pair& a, const NetU32Pair& b) {
    if (a.first != b.first) return a.first < b.first;
    return a.second < b.second;
}

struct NetMipOwner {
    std::uint8_t pad00[0xC0];
    std::uint32_t width;  // 0xC0
    std::uint32_t height; // 0xC4
};

} // namespace

// 0x1424DD7A0 (195B)
void* NetDesc_InitStrings_1424DD7A0(
    void* descPtr,
    const char* name,
    const char* group,
    const char* path,
    std::uint32_t port) {
    auto* d = reinterpret_cast<NetEndpointDesc*>(descPtr);
    d->ext[0] = 0;
    d->ext[1] = 0;
    d->ext[2] = 0;
    CopyBoundedCstr(d->name, name, 0x40);
    CopyBoundedCstr(d->group, group, 0x20);
    CopyBoundedCstr(d->path, path, 0x80);
    d->port = port;
    return d;
}

// 0x142490830 (194B)
void NetHeap_PopHolePair8_142490830(
    void* firstPtr,
    std::ptrdiff_t hole,
    std::ptrdiff_t bottom,
    const void* valPtr) {
    auto* first = reinterpret_cast<NetU32Pair*>(firstPtr);
    const auto& val = *reinterpret_cast<const NetU32Pair*>(valPtr);
    const std::ptrdiff_t topHole = hole;
    std::ptrdiff_t idx = hole;
    const std::ptrdiff_t maxSeqNonLeaf = (bottom - 1) / 2;

    while (idx < maxSeqNonLeaf) {
        idx = 2 * idx + 2;
        if (LessNetPair(first[idx], first[idx - 1])) {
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
        if (!LessNetPair(first[parent], val)) {
            break;
        }
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = val;
}

// 0x1424A7900 (193B)
bool NetTex_CalcMipSizeAndPitch_1424A7900(
    const void* ownerPtr,
    std::int32_t format,
    std::uint32_t mipLevel,
    std::uint32_t* outSize,
    std::uint32_t* outPitch) {
    const auto* owner = reinterpret_cast<const NetMipOwner*>(ownerPtr);
    std::uint32_t w = owner->width >> mipLevel;
    std::uint32_t h = owner->height >> mipLevel;
    if (w < 1u) w = 1u;
    if (h < 1u) h = 1u;

    const std::uint32_t pixels = w * h;
    std::uint32_t quarter = pixels >> 2;
    if (quarter < 1u) quarter = 1u;

    switch (format) {
    case 2:
        *outSize = pixels * 4u;
        *outPitch = w * 4u;
        return true;
    case 3:
    case 4:
    case 5:
        *outSize = pixels * 2u;
        *outPitch = w * 2u;
        return true;
    case 9:
        *outSize = pixels * 2u + quarter;
        *outPitch = w * 2u;
        return true;
    default:
        *outSize = 0u;
        *outPitch = 0u;
        return false;
    }
}

// 0x14253C820 (186B)
float* NetMat34_TransformPoint_14253C820(float* outPt, float* inOutPt, const float* mat) {
    const float x = inOutPt[0];
    const float y = inOutPt[1];
    const float z = inOutPt[2];

    const float nx = x * mat[0] + y * mat[4] + z * mat[6] + mat[9];
    const float ny = x * mat[1] + y * mat[5] + z * mat[7] + mat[10];
    const float nz = x * mat[2] + y * mat[5 - 0] + z * mat[8] + mat[11];

    inOutPt[0] = nx;
    inOutPt[1] = ny;
    inOutPt[2] = nz;
    outPt[0] = nx;
    outPt[1] = ny;
    outPt[2] = nz;
    return outPt;
}
