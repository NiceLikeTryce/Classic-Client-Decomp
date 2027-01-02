#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using i32 = std::int32_t;

extern "C" {
i32 data_get_primary_id(void* ctx); // 0x1418c3160
void core_init_thread_header(i32* guard); // 0x1404fe03c
void core_init_thread_footer(i32* guard); // 0x1404fdfdc
extern i32 g_idSequenceCounter; // 0x142d20d70
extern i32 g_cachedIdGuard0; // 0x1431afbc4
extern i32 g_cachedIdVal0; // 0x1431afbc0
extern i32 g_cachedIdGuard1; // 0x142d27694
extern i32 g_cachedIdVal1; // 0x142d27690
extern i32 g_cachedIdGuard2; // 0x142ca8700
extern i32 g_cachedIdVal2; // 0x142ca86fc
extern i32 g_cachedIdGuard3; // 0x142d1e874
extern i32 g_cachedIdVal3; // 0x142d1e870
extern i32 g_cachedIdGuard4; // 0x142d1e86c
extern i32 g_cachedIdVal4; // 0x142d1e868
}

static inline i32 getOrInitId(i32* guard, i32* slot) {
    if (*guard != 0) {
        core_init_thread_header(guard);
        if (*guard == -1) {
            *slot = ++g_idSequenceCounter;
            core_init_thread_footer(guard);
        }
    }
    return *slot;
}

} // namespace

// 0x1418C34F0 (494B)
extern "C" bool data_cached_id_match(void* ctx, i32 id) {
    if (id == data_get_primary_id(ctx)) {
        return true;
    }
    if (id == getOrInitId(&g_cachedIdGuard0, &g_cachedIdVal0)) {
        return true;
    }
    if (id == getOrInitId(&g_cachedIdGuard1, &g_cachedIdVal1)) {
        return true;
    }
    if (id == getOrInitId(&g_cachedIdGuard2, &g_cachedIdVal2)) {
        return true;
    }
    if (id == getOrInitId(&g_cachedIdGuard3, &g_cachedIdVal3)) {
        return true;
    }
    if (id == getOrInitId(&g_cachedIdGuard4, &g_cachedIdVal4)) {
        return true;
    }
    return false;
}

} // namespace data
} // namespace wow
