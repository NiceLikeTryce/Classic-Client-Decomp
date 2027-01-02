#include "wow/core.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct CoreVecU16 {
    u16* data;
    u64 count;
    u64 capAndFlag;
};

constexpr u64 kCapMask16 = 0x7FFFFFFFFFFFFFFFULL;

extern "C" {
u8* core_u16_owner_get(void); // 0x1414bc240
u8 core_u16_entry_matches(const u16* entry); // 0x14020b5a0
void* core_mem_alloc_u16(u64 size, u32 pool, const char* tag, i32 line, u32 flags); // 0x14020bca0
void core_mem_free_u16(void* ptr, const char* tag, i32 line, u32 flags); // 0x14020bd90
}

inline u32 core_fnv1a_u16_tag(const char* tag) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(tag); *p; ++p) {
        h = (h ^ *p) * 0x1000193u;
    }
    return h;
}

inline void core_vec_u16_push_unique_impl(CoreVecU16* vec, const char* tag) {
    for (u64 i = 0; i < vec->count; ++i) {
        if (core_u16_entry_matches(&vec->data[i])) {
            return;
        }
    }
    u64 cap = vec->capAndFlag & kCapMask16;
    if (vec->count == cap && cap + 1 > cap) {
        u64 half = (vec->capAndFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        u64 grow = (cap + half >= cap + 1) ? half : 1ULL;
        u64 newCap = cap + grow;
        vec->capAndFlag = (vec->capAndFlag & ~kCapMask16) | (newCap & kCapMask16);
        (void)core_fnv1a_u16_tag(tag);
        auto* nextBuf = static_cast<u16*>(core_mem_alloc_u16(newCap * sizeof(u16), 0x0Bu, tag, -6, 0));
        for (u64 i = 0; i < vec->count; ++i) {
            nextBuf[i] = vec->data[i];
        }
        if (static_cast<int64_t>(vec->capAndFlag) >= 0) {
            core_mem_free_u16(vec->data, tag, -6, 0);
        }
        vec->data = nextBuf;
        vec->capAndFlag &= kCapMask16;
    }
    ++vec->count;
}

} // namespace

// 0x141047590 (real 0x141048190, 410B) — Unique u16 vector push at offset 0x180
extern "C" void core_vec_u16_push_141047590(void) {
    u8* owner = core_u16_owner_get();
    auto* vec = reinterpret_cast<CoreVecU16*>(owner + 0x180u);
    core_vec_u16_push_unique_impl(vec, "vec16_142C249E1");
}

// 0x141047730 (real 0x141048330, 410B) — Unique u16 vector push at offset 0x2A0
extern "C" void core_vec_u16_push_141047730(void) {
    u8* owner = core_u16_owner_get();
    auto* vec = reinterpret_cast<CoreVecU16*>(owner + 0x2A0u);
    core_vec_u16_push_unique_impl(vec, "vec16_142C24931");
}

// 0x141052E60 (real 0x141053A60, 410B) — Unique u16 vector push at offset 0x3520
extern "C" void core_vec_u16_push_141052E60(void) {
    u8* owner = core_u16_owner_get();
    auto* vec = reinterpret_cast<CoreVecU16*>(owner + 0x3520u);
    core_vec_u16_push_unique_impl(vec, "vec16_142C257B1");
}

// 0x141053300 (real 0x141053F00, 410B) — Unique u16 vector push at offset 0x36A0
extern "C" void core_vec_u16_push_141053300(void) {
    u8* owner = core_u16_owner_get();
    auto* vec = reinterpret_cast<CoreVecU16*>(owner + 0x36A0u);
    core_vec_u16_push_unique_impl(vec, "vec16_142C24521");
}

// 0x14105C3C0 (real 0x14105CFC0, 410B) — Unique u16 vector push at offset 0x6BC0
extern "C" void core_vec_u16_push_14105C3C0(void) {
    u8* owner = core_u16_owner_get();
    auto* vec = reinterpret_cast<CoreVecU16*>(owner + 0x6BC0u);
    core_vec_u16_push_unique_impl(vec, "vec16_142C23F21");
}
