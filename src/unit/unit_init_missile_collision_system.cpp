// 0x1412ff460 (403B) - unit_init_missile_collision_system  [real=0x1412ff460]
// Matches 0x1412ff460: registers missile collision callbacks, allocates the buffer and allocator pool, and initializes the global Missile Collision block.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitMissilePoolObj {
    void* vtbl;
    uint32_t itemSize;
    uint32_t pad0C;
    uint64_t word10;
    uint64_t word18;
    const char* name;
    int32_t poolId;
    uint32_t pad2C;
    uint64_t word30;
};
static_assert(sizeof(UnitMissilePoolObj) == 0x38, "UnitMissilePoolObj size");

struct UnitRefCounted {
    void** vtbl;
};

} // namespace

extern "C" void sub_1403E7BE0(void (*cb)(), uint32_t arg1);
extern "C" void sub_1403E7C70(void (*cb)(), uint32_t arg1);
extern "C" void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);
extern "C" void sub_1411F7D80(UnitMissilePoolObj* pool);
extern "C" int32_t sub_1411F6E50(uint32_t itemSize, uint32_t align, const char* name, uint32_t flags, uint8_t zero);
extern "C" void sub_1412FFA70();
extern "C" void sub_1401FE520(const void* arg);

extern "C" void* g_unit_missile_buf;
extern "C" uint64_t g_unit_missile_state[4];
extern "C" UnitRefCounted* g_unit_missile_prev_ref;
extern "C" UnitMissilePoolObj* g_unit_missile_pool;
extern "C" uint64_t g_unit_missile_pool_tail[2];
extern "C" void* g_unit_missile_pool_base_vtbl;
extern "C" void* g_unit_missile_pool_vtbl;

static uint32_t fnv1a_32(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

extern "C" void unit_init_missile_collision_system() {
    static constexpr const char* kSrcPath = "D:\\BuildServer\\WoW\\1\\Source\\Unit\\MissileCollision.cpp";

    sub_1403E7BE0(sub_1412FFA70, 0u);
    sub_1403E7C70(reinterpret_cast<void (*)()>(sub_1401FE520), 0u);

    uint32_t pathHash = fnv1a_32(kSrcPath);
    g_unit_missile_buf = sub_14020B0A0(0x960u, 3u, kSrcPath, pathHash, 0x60u, 0u);
    g_unit_missile_state[0] = 0;
    g_unit_missile_state[1] = 0;
    g_unit_missile_state[2] = 0;
    g_unit_missile_state[3] = 0;

    if (g_unit_missile_prev_ref != nullptr) {
        using ReleaseFn = void (*)(UnitRefCounted*, uint32_t);
        reinterpret_cast<ReleaseFn>(g_unit_missile_prev_ref->vtbl[0])(g_unit_missile_prev_ref, 1u);
    }

    auto* pool = static_cast<UnitMissilePoolObj*>(
        sub_14020B0A0(0x38u, 3u, kSrcPath, pathHash, 0x462u, 0u));
    pool->vtbl = &g_unit_missile_pool_base_vtbl;
    pool->itemSize = 0u;
    pool->word10 = 0;
    pool->word18 = 0;
    pool->name = nullptr;
    sub_1411F7D80(pool);

    pool->poolId = -1;
    pool->word30 = 0;
    pool->vtbl = &g_unit_missile_pool_vtbl;
    pool->itemSize = 0xD0u;
    pool->name = "Missile Collision";
    pool->poolId = sub_1411F6E50(0xD0u, 8u, "Missile Collision", 5u, 0u);
    pool->word30 = 0;
    pool->vtbl = &g_unit_missile_pool_vtbl;

    g_unit_missile_pool = pool;
    g_unit_missile_pool_tail[0] = 0;
    g_unit_missile_pool_tail[1] = 0;
}
