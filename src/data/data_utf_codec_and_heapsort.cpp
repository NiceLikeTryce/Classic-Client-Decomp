#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct HeapKeyPayload16 {
    std::uint32_t key;
    std::uint32_t pad04;
    std::uint64_t payload;
};
static_assert(sizeof(HeapKeyPayload16) == 16, "HeapKeyPayload16 size");

struct Aabb6f {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct Aabb4Pad {
    float minX;
    float minY;
    float minZ;
    float padMin;
    float maxX;
    float maxY;
    float maxZ;
    float padMax;
};

struct BvhNode64 {
    float minX;
    float minY;
    float minZ;
    float padMin;
    float maxX;
    float maxY;
    float maxZ;
    float padMax;
    std::uint8_t* payloadPtr;
    std::uint32_t pad28;
    std::int32_t leftChild;
    std::int32_t rightChild;
    std::int32_t isInternal;
    std::uint8_t pad38[0x08];
};
static_assert(sizeof(BvhNode64) == 0x40, "BvhNode64 size");

struct BvhTree {
    BvhNode64* nodes;
    std::uint8_t pad08[0x0C];
    std::int32_t rootIndex;
};

struct BvhQueryMeta {
    std::uint8_t pad00[0x70];
    std::uint64_t guidLow;
    std::uint64_t guidHigh;
};

struct BvhQueryVtable {
    std::uint8_t pad00[0x10];
    BvhQueryMeta* meta;
};

struct BvhQueryState {
    const BvhQueryVtable* vtable;
    std::uint8_t resultData[0x80];
    std::uint8_t hitFlag;
};

struct BvhQueryHolder {
    BvhQueryState* state;
};

struct SmallHeader208 {
    std::uint8_t bytes16[0x10];
    std::uint64_t slotHandleA;
    std::uint32_t slotHandleB;
    std::uint32_t slotCountA;
    std::uint8_t flag20;
    std::uint8_t pad21[0x7F];
    std::uint8_t flagA0;
};

struct VtablePayloadMsg {
    const void* vtable;
    std::uint8_t pad08[0x10];
    std::uint32_t status;
    std::uint32_t pad1C;
    std::uint32_t* dataPtr;
    std::uint32_t inlineData[6];
};

} // namespace wow

extern "C" {
void* Bvh_HeapAlloc_1423C6210(std::int32_t byteSize, std::int32_t align, const char* file, std::int32_t line, const char* tag); // 0x1423C6210
void Bvh_HeapFree_1423C6280(void* ptr); // 0x1423C6280
bool Bvh_VisitLeaf_141A856D0(void* leafPayload, void* outResult); // 0x141A856D0

extern float g_lutNorm255_143246C30[256];       // 0x143246C30
extern float g_lutNorm42_143247030[256];        // 0x143247030
extern std::uint8_t g_lutByte255_143247430[256];// 0x143247430
extern std::uint8_t g_lutByte42_143247530[256]; // 0x143247530
extern const char g_emptyTag_1425E2615[];       // 0x1425E2615
extern const void* g_vtablePayloadMsg_14278E350;// 0x14278E350
}

namespace wow {

namespace {

inline void HeapSiftDownUp16(HeapKeyPayload16* base, std::ptrdiff_t hole, std::ptrdiff_t bottom, std::ptrdiff_t top, HeapKeyPayload16 value) noexcept {
    std::ptrdiff_t child = hole * 2 + 2;
    while (child < bottom) {
        if (base[child].key < base[child - 1].key) {
            --child;
        }
        base[hole] = base[child];
        hole = child;
        child = child * 2 + 2;
    }
    if (child == bottom) {
        base[hole] = base[child - 1];
        hole = child - 1;
    }
    while (hole > top) {
        const std::ptrdiff_t parent = (hole - 1) >> 1;
        if (base[parent].key >= value.key) break;
        base[hole] = base[parent];
        hole = parent;
    }
    base[hole] = value;
}

inline bool IsValidUnicodeScalar(std::uint32_t cp) noexcept {
    if (cp >= 0x110000u) return false;
    if (cp < 0x10000u && (static_cast<std::uint16_t>(cp) & 0xF800u) == 0xD800u) return false;
    if ((cp & 0xFFFEu) == 0xFFFEu) return false;
    if (cp - 0xFDD0u <= 0x1Fu) return false;
    return true;
}

inline void GrowBvhStack(std::int32_t*& stack, std::int32_t* localStack, std::int32_t& count, std::int32_t& capacity) noexcept {
    const std::int32_t grown = capacity + (capacity >> 1);
    const std::int32_t newCap = (grown > 2) ? grown : 2;
    std::int32_t* next = static_cast<std::int32_t*>(
        Bvh_HeapAlloc_1423C6210(newCap * 4, 16, g_emptyTag_1425E2615, 0, g_emptyTag_1425E2615));
    std::memmove(next, stack, static_cast<std::size_t>(count) * 4u);
    if (stack != localStack) {
        Bvh_HeapFree_1423C6280(stack);
    }
    stack = next;
    capacity = newCap;
}

} // namespace

// 0x141495460 (2703B)
void HeapSortKeyPayload16(HeapKeyPayload16* begin, HeapKeyPayload16* end) noexcept {
    const std::ptrdiff_t count = end - begin;
    if (count >= 2) {
        std::ptrdiff_t hole = (count >> 1) - 1;
        for (;;) {
            const HeapKeyPayload16 val = begin[hole];
            HeapSiftDownUp16(begin, hole, count, hole, val);
            if (hole == 0) break;
            --hole;
        }
    }
    if (count <= 1) return;
    HeapKeyPayload16* curEnd = end;
    std::ptrdiff_t remaining = count;
    while (remaining > 1) {
        --curEnd;
        const HeapKeyPayload16 val = *curEnd;
        *curEnd = *begin;
        remaining = curEnd - begin;
        HeapSiftDownUp16(begin, 0, remaining, 0, val);
    }
}

// 0x1422975A0 (2063B)
std::uint32_t EncodeUtf8Step(std::uint32_t codePoint, std::uint8_t* outByte, std::uint32_t* state) noexcept {
    std::uint32_t st = *state;
    if ((st & 0x03000000u) == 0) {
        if (codePoint < 0x80u) {
            *outByte = static_cast<std::uint8_t>(codePoint);
            return 0;
        }
        if (!IsValidUnicodeScalar(codePoint)) {
            return 3;
        }
        std::uint32_t extra = 0;
        if (codePoint < 0x800u) {
            extra = 1;
        } else {
            extra = (codePoint < 0x10000u) ? 2u : 3u;
        }
        st = (st & 0xCD000000u) | (codePoint & 0x00FFFFFFu) | 0x01000000u | (extra << 28);
        *state = st;
        switch (extra) {
            case 1: *outByte = static_cast<std::uint8_t>((st >> 6) | 0xC0u); return 2;
            case 2: *outByte = static_cast<std::uint8_t>((st >> 12) | 0xE0u); return 2;
            case 3: *outByte = static_cast<std::uint8_t>((st >> 18) | 0xF0u); return 2;
            default: break;
        }
    }
    std::uint32_t rem = ((st >> 28) - 1u) & 3u;
    st = (st & 0xCFFFFFFFu) | (rem << 28);
    if (rem != 0) {
        st = (st & 0xFCFFFFFFu) | ((st + 0x01000000u) & 0x03000000u);
        *state = st;
        const std::uint32_t shift = rem * 6u;
        *outByte = static_cast<std::uint8_t>(((st >> shift) & 0x3Fu) | 0x80u);
        return 2;
    }
    *state = st & 0xFCFFFFFFu;
    *outByte = static_cast<std::uint8_t>((st & 0x3Fu) | 0x80u);
    return 0;
}

// 0x142297720 (companion inside 0x1422975A0 span)
std::uint32_t EncodeUtf16Step(std::uint32_t codePoint, std::uint16_t* outUnit, std::uint32_t* state) noexcept {
    std::uint32_t st = *state;
    if ((st & 0x03000000u) != 0) {
        *state = st & 0xCCFFFFFFu;
        *outUnit = static_cast<std::uint16_t>((st & 0x3FFu) | 0xDC00u);
        return 0;
    }
    if (!IsValidUnicodeScalar(codePoint)) {
        return 3;
    }
    if (codePoint < 0x10000u) {
        *outUnit = static_cast<std::uint16_t>(codePoint);
        return 0;
    }
    const std::uint32_t next = (st & 0xDD000000u) | (codePoint & 0x00FFFFFFu) | 0x11000000u;
    *state = next;
    const std::uint16_t highBase = static_cast<std::uint16_t>(((next >> 16) - 1u) | 0xFF60u);
    *outUnit = static_cast<std::uint16_t>((highBase << 6) | ((next >> 10) & 0x3Fu));
    return 2;
}

// 0x14229782F (companion inside 0x1422975A0 span)
std::uint32_t ValidateUtf32CodePoint(std::uint32_t codePoint, std::uint32_t* outUnit) noexcept {
    if (!IsValidUnicodeScalar(codePoint)) {
        return 3;
    }
    *outUnit = codePoint;
    return 0;
}

// 0x141AB45C0 (2330B)
void InitNormalizedByteLuts() noexcept {
    constexpr float kInv255 = 1.0f / 255.0f;
    constexpr float kInv42 = 0.023809524f; // 0x3CC30C31
    for (std::uint32_t i = 0; i < 256u; ++i) {
        const float f = static_cast<float>(i);
        float a = f * kInv255;
        if (a > 1.0f) a = 1.0f;
        float b = f * kInv42;
        if (b > 1.0f) b = 1.0f;
        g_lutNorm255_143246C30[i] = a;
        g_lutNorm42_143247030[i] = b;
        g_lutByte255_143247430[i] = static_cast<std::uint8_t>(a * 255.0f);
        g_lutByte42_143247530[i] = static_cast<std::uint8_t>(b * 255.0f);
    }
}

// 0x141AB46F0 (companion inside 0x141AB45C0 span)
void QueryBvhOverlappingLeaves(const BvhTree* tree, BvhQueryHolder* holder, const Aabb4Pad* queryBox) noexcept {
    if (tree->rootIndex == -1) return;
    std::int32_t localStack[256];
    std::int32_t* stack = localStack;
    std::int32_t capacity = 256;
    std::int32_t count = 1;
    localStack[0] = tree->rootIndex;
    do {
        --count;
        const BvhNode64& node = tree->nodes[stack[count]];
        const bool disjoint =
            (queryBox->maxX < node.minX) || (queryBox->maxY < node.minY) || (queryBox->maxZ < node.minZ) ||
            (node.maxX < queryBox->minX) || (node.maxY < queryBox->minY) || (node.maxZ < queryBox->minZ);
        if (disjoint) continue;
        if (node.isInternal == 0) {
            BvhQueryState* st = holder->state;
            const BvhQueryMeta* meta = st->vtable->meta;
            const std::uint64_t g0 = *reinterpret_cast<const std::uint64_t*>(node.payloadPtr + 0xE0);
            const std::uint64_t g1 = *reinterpret_cast<const std::uint64_t*>(node.payloadPtr + 0xE8);
            if (g0 == meta->guidLow && g1 == meta->guidHigh) continue;
            if (!Bvh_VisitLeaf_141A856D0(node.payloadPtr, st->resultData)) {
                st->hitFlag = 0;
            }
        } else {
            if (count == capacity) {
                GrowBvhStack(stack, localStack, count, capacity);
            }
            stack[count++] = node.leftChild;
            if (count == capacity) {
                GrowBvhStack(stack, localStack, count, capacity);
            }
            stack[count++] = node.rightChild;
        }
    } while (count > 0);
    if (stack != localStack) {
        Bvh_HeapFree_1423C6280(stack);
    }
}

// 0x141AB4660 (companion inside 0x141AB45C0 span)
void QueryBvhExpandedAabb(const BvhTree* tree, const Aabb6f* box, BvhQueryState* state) noexcept {
    constexpr float kEps = 0.0001f;
    Aabb4Pad expanded{};
    expanded.minX = box->minX - kEps;
    expanded.minY = box->minY - kEps;
    expanded.minZ = box->minZ - kEps;
    expanded.maxX = box->maxX + kEps;
    expanded.maxY = box->maxY + kEps;
    expanded.maxZ = box->maxZ + kEps;
    BvhQueryHolder holder{state};
    QueryBvhOverlappingLeaves(tree, &holder, &expanded);
}

// 0x140B1ADD0 (227B)
void InitSmallHeader208(SmallHeader208* self) noexcept {
    std::memset(self->bytes16, 0, sizeof(self->bytes16));
    self->slotHandleA = 0;
    self->slotHandleB = 0;
    self->slotCountA = 0;
    self->flag20 = 0;
    self->flagA0 = 0;
}

// 0x140ADDA80 (158B)
VtablePayloadMsg* InitVtablePayloadMsg6(
    VtablePayloadMsg* self,
    std::uint32_t d0,
    std::uint32_t d1,
    std::uint32_t d2,
    std::uint32_t d3,
    std::uint32_t d4,
    std::uint32_t d5) noexcept {
    self->status = 0;
    self->vtable = g_vtablePayloadMsg_14278E350;
    self->dataPtr = self->inlineData;
    self->inlineData[0] = d0;
    self->inlineData[1] = d1;
    self->inlineData[2] = d2;
    self->inlineData[3] = d3;
    self->inlineData[4] = d4;
    self->inlineData[5] = d5;
    return self;
}

} // namespace wow
