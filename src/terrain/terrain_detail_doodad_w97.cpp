// Wave 97: terrain DetailDoodad pools initialization.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/terrain.h"

#include <cstddef>
#include <cstdint>

extern void* g_w97m_pool_vft0_1425e9c90;
extern void* g_w97m_pool_vft1_1425e9c98;
extern void* g_w97af_chunk_data_pool_143246a08;
extern void* g_w97af_chunk_pool_143246a10;
extern void* g_w97af_batch_pool_143246a18;
extern void* g_w97af_data_pool_143246a20;
extern std::int32_t g_w97af_inited_143246a28;
extern void* g_w97af_cb_vft_1427dd758;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr const char* kDetailFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\DetailDoodad.cpp";

inline u32 fnv1a_tail_af(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct W97afPool {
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

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
struct W92bDb2PoolEntry;
extern "C" void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
static inline void Adapt_w92b_pool_base_init_1411f8980(void* _a0) { w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(_a0)); }
extern i32 w92b_pool_create_1411f7a50(i32 elem_sz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50
extern void w97af_sub_init_141b0aa60(); // 0x141B0B660
extern void w97af_shutdown_cb_141a7bb60(); // 0x141A7C760
extern void w97af_reg_exit_1411158b0(void* cb, void (*init_fn)()); // 0x1411164B0

static W97afPool* make_dd_pool(i32 item_size, i32 count, const char* name, i32 line) noexcept {
    auto* p = static_cast<W97afPool*>(
        Adapt_w57a_AllocTagged(56, 39, kDetailFile, fnv1a_tail_af(kDetailFile), line, 0));
    p->vft = &g_w97m_pool_vft0_1425e9c90;
    p->item_size = 0;
    p->f10 = 0;
    p->f18 = 0;
    p->name = nullptr;
    Adapt_w92b_pool_base_init_1411f8980(p);
    p->vft = &g_w97m_pool_vft1_1425e9c98;
    p->pool_id = -1;
    p->f30 = 0;
    p->item_size = static_cast<u32>(item_size);
    p->name = name;
    p->pool_id = w92b_pool_create_1411f7a50(item_size, count, name, 39, 0);
    p->vft = &g_w97m_pool_vft1_1425e9c98;
    p->f30 = 0;
    return p;
}

} // namespace

// 0x141A7BDE0 (915B) [IDA 0x141A7B1E0]
void DetailDoodadInitializePools() {
    g_w97af_chunk_data_pool_143246a08 = make_dd_pool(5800, 16, "WDETAILDOODADCHUNKDATA", 100);
    g_w97af_chunk_pool_143246a10 = make_dd_pool(88, 32, "WDETAILDOODADCHUNK", 101);
    g_w97af_batch_pool_143246a18 = make_dd_pool(112, 128, "WDETAILDOODADBATCH", 102);
    g_w97af_data_pool_143246a20 = make_dd_pool(112, 128, "WDETAILDOODADDATA", 103);
    g_w97af_inited_143246a28 = 1;
    w97af_sub_init_141b0aa60();

    u64 cb[6]{ reinterpret_cast<u64>(&g_w97af_cb_vft_1427dd758),
               reinterpret_cast<u64>(w97af_shutdown_cb_141a7bb60), 0, 0, 0, 0 };
    w97af_reg_exit_1411158b0(cb, DetailDoodadInitializePools);

    u64 slot = (cb[0] & 1ull) ? (cb[0] & ~1ull) : reinterpret_cast<u64>(cb);
    if (slot) {
        using DtorFn = void(__fastcall*)(u64, i32);
        (*reinterpret_cast<DtorFn**>(slot))[0](slot, 0);
        if (cb[0] & 1ull) w57a_SMemFree(reinterpret_cast<void*>(cb[0] & ~1ull), nullptr, -6);
    }
}
