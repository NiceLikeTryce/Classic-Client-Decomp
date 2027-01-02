// Clean Tier 2 world reconstruction: PhysicsDef contiguous arena sizing and slicing.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct PhysicsDefCounts {
    u32 count00;
    u32 count04;
    u32 count08;
    u32 count0C;
    u32 count10;
    u32 count14;
    u32 count18;
    u32 count1C;
    u32 count20;
    u32 count24;
    u32 count28;
    u32 count2C;
};

struct PhysicsDefArena {
    u8* basePtr;
    u8* cursor;
    void* slot10;
    void* slot18;
    void* slot20;
    u64 slot28;
    u32 slot30;
};
static_assert(offsetof(PhysicsDefArena, slot18) == 0x18, "slot18");
static_assert(offsetof(PhysicsDefArena, slot20) == 0x20, "slot20");
static_assert(offsetof(PhysicsDefArena, slot30) == 0x30, "slot30");

extern const char g_physicsDefSourceFile[];

extern "C" u8* PhysicsAllocAligned(
    u32 size,
    const char* file,
    u32 line,
    u32 flags,
    u32 zero); // 0x14150CA60

extern "C" void w93_memset_140500610(void* dst, i32 value, std::size_t size); // 0x140500610

static inline u32 AlignUp16(u32 count) {
    return (count * 8u + 15u) & ~15u;
}

// 0x1414A5ED0 (345B)
void InitPhysicsDefArena(PhysicsDefArena* arena, const PhysicsDefCounts* counts) {
    const u32 sumGroupA = counts->count14 + counts->count18 + counts->count1C +
                          counts->count20 + counts->count24 + counts->count28;
    const u32 groupB = counts->count2C + counts->count0C * 3u + counts->count04 * 2u;
    const u32 bodyCount = counts->count18 + counts->count1C + counts->count20 +
                          counts->count24 + counts->count00;
    const u32 wideCount = counts->count10 + counts->count14 + counts->count28;

    u32 totalBytes = bodyCount * 0x70u;
    totalBytes += groupB * 0x30u;
    totalBytes += AlignUp16(sumGroupA) * counts->count10;
    totalBytes += wideCount * 0x40u;
    totalBytes += AlignUp16(counts->count10);
    totalBytes += AlignUp16(counts->count2C);
    totalBytes += counts->count08 * 0x50u + 0x10u;

    u8* mem = PhysicsAllocAligned(totalBytes, g_physicsDefSourceFile, 0x85u, 0u, 0u);
    arena->basePtr = mem;
    w93_memset_140500610(mem, 0, totalBytes);

    u8* base = arena->basePtr;
    arena->slot10 = base;
    u8* after10 = base + AlignUp16(counts->count10);
    arena->slot18 = after10;
    u8* afterGroupA = after10 + AlignUp16(sumGroupA);
    arena->slot20 = afterGroupA;
    arena->slot28 = 0;
    arena->slot30 = 0;
    arena->cursor = afterGroupA + AlignUp16(counts->count2C);
}
