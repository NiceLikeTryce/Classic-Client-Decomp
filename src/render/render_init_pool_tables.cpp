#include "wow/render.h"

#include <cstdint>

namespace wow {
namespace render {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;

struct PoolEntry {
    u64 ownerPtr; // +0x00
    u8 lockStorage[0x08]; // +0x08
    PoolEntry* selfA; // +0x10
    PoolEntry* selfB; // +0x18
    u8 isActive; // +0x20
    u8 pad21[0x03];
    u64 statePair; // +0x24
    u8 pad2c[0x04];
    PoolEntry** selfPtrA; // +0x30
    PoolEntry* selfPtrB; // +0x38
    u64 tailPtr; // +0x40
    u64 pad48;
}; // size 0x50

extern "C" {
void render_lock_init(u8* lockPtr); // 0x1404e0d20
u64 render_get_tick_count(void); // 0x1404e0ec0
void render_register_callbacks(void (*fnA)(void), void (*fnB)(void),
                               void (*fnC)(void), void (*fnD)(void),
                               void (*fnE)(void), void (*fnF)(void),
                               void (*fnG)(void), void (*fnH)(void)); // 0x14020b050
void render_cb_a(void); // 0x1415144a0
void render_cb_b(void); // 0x141514700
void render_cb_c(void); // 0x141514f60
void render_cb_d(void); // 0x141514940
void render_cb_e(void); // 0x1415155e0
void render_cb_f(void); // 0x1401fe520
extern PoolEntry g_primaryRenderPool[0x19]; // 0x14316e060
extern PoolEntry g_secondaryRenderPool[0x19]; // 0x14316e830
extern u64 g_renderPoolHead; // 0x14316f000
extern u64 g_renderPoolNext; // 0x14316f008
extern u64 g_renderPoolCount; // 0x14316f010
}

static void initPoolArray(PoolEntry* pool) {
    for (int i = 0; i < 0x19; ++i) {
        PoolEntry* entry = &pool[i];
        entry->ownerPtr = 0;
        render_lock_init(entry->lockStorage);
        entry->selfPtrA = &entry->selfPtrB;
        entry->selfPtrB = entry;
        entry->selfA = entry;
        entry->selfB = entry;
        entry->isActive = 1;
        entry->statePair = 0;
        entry->tailPtr = 0;
    }
}

} // namespace

// 0x141514C70 (386B)
extern "C" void render_init_pool_tables(void) {
    initPoolArray(g_primaryRenderPool);
    render_get_tick_count();
    for (int i = 0; i < 0x19; ++i) {
        g_primaryRenderPool[i].isActive = 1;
    }

    initPoolArray(g_secondaryRenderPool);
    const u64 tick = render_get_tick_count();
    for (int i = 0; i < 0x19; ++i) {
        g_secondaryRenderPool[i].isActive = 0;
        g_secondaryRenderPool[i].ownerPtr = tick;
    }

    g_renderPoolCount = 0;
    g_renderPoolHead = reinterpret_cast<u64>(&g_renderPoolHead);
    g_renderPoolNext = reinterpret_cast<u64>(&g_renderPoolHead);

    render_register_callbacks(render_cb_a, render_cb_b, render_cb_c, render_cb_d,
                              render_cb_e, render_cb_f, render_cb_f, render_cb_f);
}

} // namespace render
} // namespace wow
