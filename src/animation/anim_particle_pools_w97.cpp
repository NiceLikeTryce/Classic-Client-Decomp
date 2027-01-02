// Wave 97: animation ParticleSystem2 variable-size pools initialization.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/animation.h"

#include <cstddef>
#include <cstdint>

extern void* g_w97m_pool_vft0_1425e9c90;
extern void* g_w97m_pool_vft1_1425e9c98;
extern char* g_w97ah_pool_names_142baba18[];
extern std::int32_t g_w97ah_pool_sizes_1427d4f60[];
extern std::int32_t g_w97ah_pool_counts_1427d4f80[];
extern std::int32_t g_w97ah_pool_tag_142baba68;
extern std::uint64_t g_w97ah_pools_vec_142baba50[3];
extern void* g_w97ah_key_pool_14311e7b8;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kVarPoolFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ObjectAlloc\\ObjectAllocVariableSize.h";
static constexpr const char* kPartFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ParticleSystem\\ParticleSystem2.cpp";

inline u32 fnv1a_tail_ah(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct W97ahPool {
    void* vft;
    u32 item_size;
    u32 pad0c;
    u64 f10;
    u64 f18;
    const char* name;
    i32 pool_id;
    i32 pad2c;
    u64 f30;
};

struct W97ahPair {
    i32 size;
    i32 pad;
    W97ahPool* pool;
};

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
struct W92bDb2PoolEntry;
extern "C" void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
static inline void Adapt_w92b_pool_base_init_1411f8980(void* _a0) { w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(_a0)); }
extern i32 w92b_pool_create_1411f7a50(i32 elem_sz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50
extern void w97ah_vec_grow_14149c2c0(std::uint64_t* vec, std::uint64_t min_cap); // 0x14149CEC0
extern void w97ah_sort_pools_1414943c0(void* begin, void* end, std::int64_t count, std::int32_t z); // 0x141494FC0

} // namespace

// 0x141498AB0 (704B) [IDA 0x141497EB0]
void* ParticleSystemInitPools() {
    for (i32 i = 0; i < 7; ++i) {
        i32 raw_sz = g_w97ah_pool_sizes_1427d4f60[i];
        u32 aligned = static_cast<u32>(raw_sz + 7) & 0xFFFFFFFCu;
        const char* name = g_w97ah_pool_names_142baba18[i];
        i32 tag = g_w97ah_pool_tag_142baba68;
        auto* p = static_cast<W97ahPool*>(
            Adapt_w57a_AllocTagged(56, tag, kVarPoolFile, fnv1a_tail_ah(kVarPoolFile), 29, 0));
        p->vft = &g_w97m_pool_vft0_1425e9c90;
        p->item_size = 0; p->f10 = 0; p->f18 = 0; p->name = nullptr;
        Adapt_w92b_pool_base_init_1411f8980(p);
        p->vft = &g_w97m_pool_vft1_1425e9c98;
        p->pool_id = -1;
        p->item_size = aligned;
        p->name = name;
        p->f30 = 0;
        p->pool_id = w92b_pool_create_1411f7a50(static_cast<i32>(aligned), g_w97ah_pool_counts_1427d4f80[i], name, tag, 0);
        p->f30 = 0;

        u64 cap = g_w97ah_pools_vec_142baba50[2] & 0x7FFFFFFFFFFFFFFFull;
        if (g_w97ah_pools_vec_142baba50[1] == cap) {
            w97ah_vec_grow_14149c2c0(g_w97ah_pools_vec_142baba50, cap + 1);
        }
        auto* arr = reinterpret_cast<W97ahPair*>(g_w97ah_pools_vec_142baba50[0]);
        arr[g_w97ah_pools_vec_142baba50[1]++] = W97ahPair{ raw_sz, 0, p };
        w97ah_sort_pools_1414943c0(arr, arr + g_w97ah_pools_vec_142baba50[1], static_cast<std::int64_t>(g_w97ah_pools_vec_142baba50[1]), 0);
    }

    auto* kp = static_cast<W97ahPool*>(
        Adapt_w57a_AllocTagged(56, 3, kPartFile, fnv1a_tail_ah(kPartFile), 231, 0));
    kp->vft = &g_w97m_pool_vft0_1425e9c90;
    kp->item_size = 0; kp->f10 = 0; kp->f18 = 0; kp->name = nullptr;
    Adapt_w92b_pool_base_init_1411f8980(kp);
    kp->vft = &g_w97m_pool_vft1_1425e9c98;
    kp->pool_id = -1; kp->f30 = 0;
    kp->item_size = 68;
    kp->name = "CParticleKeySimple";
    kp->pool_id = w92b_pool_create_1411f7a50(68, 4096, "CParticleKeySimple", 21, 0);
    kp->vft = &g_w97m_pool_vft1_1425e9c98;
    kp->f30 = 0;
    g_w97ah_key_pool_14311e7b8 = kp;
    return &g_w97m_pool_vft1_1425e9c98;
}
