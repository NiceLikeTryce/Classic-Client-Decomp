#include "wow/ui.h"

#include <cfloat>
#include <cstdint>
#include <cstring>
#include <cstddef>

namespace {
template <typename PtrT>
static inline PtrT memberPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT memberPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}
} // namespace

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct TraceSubSlot {
    uint64_t handleA;
    uint64_t handleB;
    float bestDist;
    int32_t bestIndex;
    uint32_t flags;
    uint32_t pad1C;
};

static_assert(sizeof(TraceSubSlot) == 0x20, "TraceSubSlot size mismatch");

struct TraceOwnerHeader {
    uint8_t pad00[0x10];
    uint32_t flags;
};

} // namespace

// 0x141ABB8A0 (439B) - ui_init_spatial_trace_ctx
extern "C" uint8_t* ui_init_spatial_trace_ctx(
    uint8_t* self,
    const TraceOwnerHeader* owner,
    void* targetRef,
    const Vec3f* p0,
    const Vec3f* p1,
    const Vec3f* p2,
    uint32_t includeFlag) {
    *memberPtr<uint64_t*>(self, 0x338) = 0x30ull;
    *memberPtr<uint32_t*>(self, 0x340) = 0x82u;
    std::memset(self + 0x18, 0, 0x24u);
    *memberPtr<uint32_t*>(self, 0x2C8) = 0u;
    std::memset(self + 0x2D0, 0, 0x58u);
    *memberPtr<float*>(self, 0x328) = FLT_MAX;
    *memberPtr<float*>(self, 0x32C) = FLT_MAX;
    *memberPtr<uint64_t*>(self, 0x330) = 0xFFFFFFFFFFFFFFFFull;
    *memberPtr<uint16_t*>(self, 0x744) = 0u;
    *memberPtr<uint64_t*>(self, 0x748) = 0ull;

    auto* slotsA = memberPtr<TraceSubSlot*>(self, 0x750);
    auto* slotsB = memberPtr<TraceSubSlot*>(self, 0x790);
    for (int i = 0; i < 2; ++i) {
        slotsA[i] = {0ull, 0ull, FLT_MAX, -1, 0u, 0u};
        slotsB[i] = {0ull, 0ull, FLT_MAX, -1, 0u, 0u};
    }

    *memberPtr<const TraceOwnerHeader**>(self, 0x00) = owner;
    *memberPtr<void**>(self, 0x08) = targetRef;
    *memberPtr<uint64_t*>(self, 0x10) = 0ull;
    *memberPtr<Vec3f*>(self, 0x18) = *p0;
    *memberPtr<Vec3f*>(self, 0x24) = *p1;
    *memberPtr<Vec3f*>(self, 0x30) = *p2;

    uint32_t flags = *memberPtr<const uint32_t*>(self, 0x3C);
    flags = (flags & ~1u) | (includeFlag != 0u ? 1u : 0u);
    flags = (flags & ~2u) | ((owner->flags >> 11) & 2u);
    flags = (flags & ~4u) | ((owner->flags >> 19) & 4u);
    *memberPtr<uint32_t*>(self, 0x3C) = flags;
    *memberPtr<uint16_t*>(self, 0x40) = 0u;
    self[0x42] = 0u;
    *memberPtr<float*>(self, 0x44) = FLT_MAX;
    return self;
}
