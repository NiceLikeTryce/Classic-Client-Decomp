#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct CoreKey128 {
    u64 lo;
    u64 hi;
};

struct CoreUnique24Entry {
    u64 header;
    CoreKey128 key;
};

struct CoreUnique24Vec {
    CoreUnique24Entry* data;
    u64 count;
    u64 capAndFlag;
};

constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;

extern "C" {
u8 core_unique24_key_valid(const CoreUnique24Entry* entry); // 0x14020b5a0
void* core_mem_alloc_tagged(u64 size, u32 pool, const char* tag, i32 line, u32 flags); // 0x14020bca0
void core_mem_free_tagged(void* ptr, const char* tag, i32 line, u32 flags); // 0x14020bd90
}

inline u32 core_fnv1a_tag(const char* tag) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(tag); *p; ++p) {
        h = (h ^ *p) * 0x1000193u;
    }
    return h;
}

inline void core_vec24_push_unique_impl(CoreUnique24Vec* vec, const CoreKey128* key, const char* tag) {
    for (u64 i = 0; i < vec->count; ++i) {
        CoreUnique24Entry* entry = &vec->data[i];
        if (core_unique24_key_valid(entry) && entry->key.lo == key->lo && entry->key.hi == key->hi) {
            return;
        }
    }
    u64 cap = vec->capAndFlag & kCapMask;
    if (vec->count == cap && cap + 1 > cap) {
        u64 half = (vec->capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        u64 grow = (cap + half >= cap + 1) ? half : 1ULL;
        u64 newCap = cap + grow;
        vec->capAndFlag = (vec->capAndFlag & ~kCapMask) | (newCap & kCapMask);
        (void)core_fnv1a_tag(tag);
        auto* nextBuf = static_cast<CoreUnique24Entry*>(core_mem_alloc_tagged(newCap * sizeof(CoreUnique24Entry), 0x0Bu, tag, -6, 0));
        for (u64 i = 0; i < vec->count; ++i) {
            nextBuf[i].key = vec->data[i].key;
        }
        if (static_cast<int64_t>(vec->capAndFlag) >= 0) {
            core_mem_free_tagged(vec->data, tag, -6, 0);
        }
        vec->data = nextBuf;
        vec->capAndFlag &= kCapMask;
    }
    vec->data[vec->count].key = *key;
    ++vec->count;
}

} // namespace

// 0x141042710 (real 0x141043310, 449B) — Unique 24B entry vector push
extern "C" void core_vec24_push_unique_141042710(CoreUnique24Vec* vec, const CoreKey128* key) {
    core_vec24_push_unique_impl(vec, key, "vec24_142C23D11");
}

// 0x1410433C0 (real 0x141043FC0, 449B) — Unique 24B entry vector push
extern "C" void core_vec24_push_unique_1410433C0(CoreUnique24Vec* vec, const CoreKey128* key) {
    core_vec24_push_unique_impl(vec, key, "vec24_142C24D61");
}

// 0x141043590 (real 0x141044190, 449B) — Unique 24B entry vector push
extern "C" void core_vec24_push_unique_141043590(CoreUnique24Vec* vec, const CoreKey128* key) {
    core_vec24_push_unique_impl(vec, key, "vec24_142C23021");
}

// 0x141043760 (real 0x141044360, 449B) — Unique 24B entry vector push
extern "C" void core_vec24_push_unique_141043760(CoreUnique24Vec* vec, const CoreKey128* key) {
    core_vec24_push_unique_impl(vec, key, "vec24_142C22F71");
}

// 0x141043930 (real 0x141044530, 449B) — Unique 24B entry vector push
extern "C" void core_vec24_push_unique_141043930(CoreUnique24Vec* vec, const CoreKey128* key) {
    core_vec24_push_unique_impl(vec, key, "vec24_142C22EC1");
}

// 0x141043B00 (real 0x141044700, 449B) — Unique 24B entry vector push
extern "C" void core_vec24_push_unique_141043B00(CoreUnique24Vec* vec, const CoreKey128* key) {
    core_vec24_push_unique_impl(vec, key, "vec24_142C24CB1");
}

// 0x141043CD0 (real 0x1410448D0, 449B) — Unique 24B entry vector push
extern "C" void core_vec24_push_unique_141043CD0(CoreUnique24Vec* vec, const CoreKey128* key) {
    core_vec24_push_unique_impl(vec, key, "vec24_142C24BF1");
}
