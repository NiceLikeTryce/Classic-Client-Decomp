#include "wow/animation.h"
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

extern const char g_anim_pool_tag_1426b6070[];
extern void* g_anim_actor_pool_142f923b8;

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern "C" void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern "C" void w94m_vec_ctor_140201540(void* p, u64 elem_sz, u64 count, void* (*ctor)(void*)); // 0x140201540
extern "C" void w94m_vec_dtor_140213df0(void* p, u64 elem_sz, u64 count, void (*dtor)(void*)); // 0x140213DF0
extern "C" void* w94m_slot_ctor_14136b5e0(void* elem); // 0x14136B5E0
extern "C" void w94m_slot_dtor_14136b840(void* elem); // 0x14136B840

static u32 Fnv1aAnim(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p; ++p) {
        h ^= static_cast<u8>(*p);
        h *= 0x01000193u;
    }
    return h;
}

// 0x14136D070 (240B) - AnimReinitActorTablePool
void AnimReinitActorTablePool() {
    const u32 hash = Fnv1aAnim(g_anim_pool_tag_1426b6070);
    auto* next = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x1600u, 11u, g_anim_pool_tag_1426b6070, hash, 0x1E7));
    if (next) {
        w93_memset_140500610(next, 0, 0x1600u);
        for (int i = 0; i < 2; ++i) {
            w94m_vec_ctor_140201540(next + i * 0xB00u, 0xB0u, 0x10u, w94m_slot_ctor_14136b5e0);
        }
    }

    auto* prev = static_cast<u8*>(g_anim_actor_pool_142f923b8);
    g_anim_actor_pool_142f923b8 = next;
    if (prev) {
        for (int i = 1; i >= 0; --i) {
            w94m_vec_dtor_140213df0(prev + i * 0xB00u, 0xB0u, 0x10u, w94m_slot_dtor_14136b840);
        }
        blz_free_sized_14020a260(prev, 0x1600u);
    }
}

} // namespace wow
