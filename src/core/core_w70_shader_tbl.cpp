// Wave 70 Tier 1 core GxShader table reloader (SMemNew.h).
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct CoreShaderSlot70 {
    i32   id;
    u32   pad04;
    void* shader;
};
static_assert(sizeof(CoreShaderSlot70) == 16, "CoreShaderSlot70 size mismatch");

struct CoreShaderNode70 {
    CoreShaderNode70* next;
    u64               key;
    void*             shader;
};

struct CoreShaderGroup70 {
    u8* base;
    i32 count;
};

extern "C" {
    void w70sh_free(void* ptr, const char* file, std::int64_t line);
    void w70sh_rehash(u64* capPtr, i32 zero);
    void w70sh_load_entry(void** slot, u32 shaderId, u32 mode);
    extern i32               g_w70sh_mode;
    extern u64               g_w70sh_open_cap;
    extern CoreShaderSlot70* g_w70sh_open_buf;
    extern u64               g_w70sh_open_used;
    extern u64               g_w70sh_open_extra;
    extern float             g_w70sh_load_factor;
    extern u64               g_w70sh_chain_cap;
    extern CoreShaderNode70** g_w70sh_chain_buckets;
    extern u64               g_w70sh_chain_used;
    extern const u8*         g_w70sh_tbl_a[4];
    extern const u8*         g_w70sh_tbl_b[4];
    extern const u8*         g_w70sh_tbl_c[4];
    extern const u8*         g_w70sh_tbl_d[4];
    extern const u8*         g_w70sh_tbl_e[4];
}

static inline void CoreShaderInsertAndLoad70(i32 shaderId, i32 mode) noexcept {
    if (static_cast<float>(g_w70sh_open_used + 1) / static_cast<float>(g_w70sh_open_cap) > g_w70sh_load_factor)
        w70sh_rehash(&g_w70sh_open_cap, 0);
    const u64 mask = g_w70sh_open_cap - 1;
    u64 idx = static_cast<u64>(static_cast<std::int64_t>(shaderId)) & mask;
    u64 probe = 0;
    CoreShaderSlot70* tombstone = nullptr;
    for (;;) {
        CoreShaderSlot70* cur = &g_w70sh_open_buf[idx];
        if (!cur->id) {
            if (tombstone) cur = tombstone;
            cur->id = shaderId;
            cur->shader = nullptr;
            ++g_w70sh_open_used;
            w70sh_load_entry(&cur->shader, static_cast<u32>(shaderId), static_cast<u32>(mode));
            return;
        }
        if (cur->id == -1) {
            if (!tombstone) tombstone = cur;
        } else if (cur->id == shaderId) {
            w70sh_load_entry(&cur->shader, static_cast<u32>(shaderId), static_cast<u32>(mode));
            return;
        }
        idx = (idx + ++probe) & mask;
    }
}

extern "C" {

// 0x1403EEAD0 (384B) Storm/H/SMemNew.h GxShader cache reload by profile mode
i32 __fastcall CoreShaderReloadAll70(i32 mode) {
    const bool changed = (g_w70sh_mode != mode);
    if (changed && g_w70sh_mode != 4) {
        for (u64 i = 0; i < g_w70sh_open_cap; ++i) {
            CoreShaderSlot70* s = &g_w70sh_open_buf[i];
            if (static_cast<u32>(s->id + 1) > 1u && s->shader)
                w70sh_free(s->shader, "SMemNew.h", 168);
            s->id = 0;
        }
        g_w70sh_open_used = 0;
        g_w70sh_open_extra = 0;
        if (g_w70sh_chain_buckets) {
            for (u64 i = 0; i < g_w70sh_chain_cap; ++i) {
                CoreShaderNode70* n = g_w70sh_chain_buckets[i];
                while (n) {
                    CoreShaderNode70* next = n->next;
                    if (n->shader) w70sh_free(n->shader, "SMemNew.h", 168);
                    w70sh_free(n, "chained_hash_node", -6);
                    n = next;
                }
                g_w70sh_chain_buckets[i] = nullptr;
            }
        }
        g_w70sh_chain_used = 0;
    }
    g_w70sh_load_factor = 0.5f;
    g_w70sh_mode = mode;
    if (changed) {
        if (const u8* t = g_w70sh_tbl_a[mode]) {
            for (i32 i = 0; i < 169; ++i)
                CoreShaderInsertAndLoad70(*reinterpret_cast<const i32*>(t + 4 + i * 4), g_w70sh_mode);
        }
        if (const u8* t = g_w70sh_tbl_b[mode]) {
            for (i32 i = 0; i < 275; ++i)
                CoreShaderInsertAndLoad70(*reinterpret_cast<const i32*>(t + 4 + i * 4), g_w70sh_mode);
        }
        if (const u8* t = g_w70sh_tbl_c[mode]) {
            for (i32 i = 0; i < 32; ++i)
                CoreShaderInsertAndLoad70(*reinterpret_cast<const i32*>(t + 4 + i * 4), g_w70sh_mode);
        }
        if (const u8* t = g_w70sh_tbl_d[mode]) {
            for (i32 i = 0; i < 6; ++i)
                CoreShaderInsertAndLoad70(*reinterpret_cast<const i32*>(t + 4 + i * 4), g_w70sh_mode);
        }
        if (const u8* t = g_w70sh_tbl_e[mode]) {
            for (i32 i = 0; i < 2; ++i)
                CoreShaderInsertAndLoad70(*reinterpret_cast<const i32*>(t + 4 + i * 4), g_w70sh_mode);
        }
    }
    return g_w70sh_mode;
}

} // extern "C"

} // namespace wow
