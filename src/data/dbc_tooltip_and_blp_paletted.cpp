#include "wow/data.h"
#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

namespace wow {

namespace {

struct BlpPalettedMipInfo {
    u32 mip_count;
    const u32* palette;
    const u8* const* indices;
    const u32* widths;
    const u32* heights;
    u32** out_rgba;
    u8 alpha_bits;
};

struct WowGuid128 {
    u64 lo;
    u64 hi;
    u32 type() const noexcept {
        return static_cast<u32>(hi >> 58);
    }
    u32 entry() const noexcept {
        return static_cast<u32>((hi >> 6) & 0x7FFFFFu);
    }
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 must be 16 bytes");

struct WowTooltipUnitState {
    u8 pad00[0x380];
    void* model_widget;
    u8 pad388[0x158];
    WowGuid128 primary_guid;
    u8 pad4f0[0x50];
    WowGuid128 secondary_guid;
    u8 pad550[0x34E];
    u8 unit_flags;
};
static_assert(offsetof(WowTooltipUnitState, model_widget) == 0x380, "WowTooltipUnitState::model_widget offset mismatch");
static_assert(offsetof(WowTooltipUnitState, primary_guid) == 0x4E0, "WowTooltipUnitState::primary_guid offset mismatch");
static_assert(offsetof(WowTooltipUnitState, secondary_guid) == 0x540, "WowTooltipUnitState::secondary_guid offset mismatch");
static_assert(offsetof(WowTooltipUnitState, unit_flags) == 0x89E, "WowTooltipUnitState::unit_flags offset mismatch");

struct WowDb2CreatureCacheEntry {
    u8 pad00[0xF8];
    const char* name_ptr;
    u32 has_name;
    u8 pad104[0x74];
    u32 entry_id;
    u8 pad17c[0x34];
    u32 cache_flags;
};
static_assert(offsetof(WowDb2CreatureCacheEntry, name_ptr) == 0xF8, "WowDb2CreatureCacheEntry::name_ptr offset mismatch");
static_assert(offsetof(WowDb2CreatureCacheEntry, entry_id) == 0x178, "WowDb2CreatureCacheEntry::entry_id offset mismatch");
static_assert(offsetof(WowDb2CreatureCacheEntry, cache_flags) == 0x1B0, "WowDb2CreatureCacheEntry::cache_flags offset mismatch");

static inline u64 mix_entry_hash(u32 entry_id) noexcept {
    u64 h = 0xFF51AFD7ED558CCDULL * static_cast<u64>(entry_id);
    h ^= (h >> 33);
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= (h >> 33);
    return h;
}

} // namespace

// 0x1406C220D (630B)
bool blp_decode_paletted_mips_sse2(const BlpPalettedMipInfo* info) noexcept {
    if (!info || !info->palette || !info->indices || !info->widths || !info->heights || !info->out_rgba) {
        return false;
    }
    const __m128i rgb_mask = _mm_set1_epi32(0x00FFFFFF);
    const __m128i opaque_alpha = _mm_set1_epi32(static_cast<int>(0xFF000000u));

    for (u32 mip = 0; mip < info->mip_count; ++mip) {
        const u32 w = info->widths[mip];
        const u32 h = info->heights[mip];
        const u32 count = w * h;
        const u8* idx = info->indices[mip];
        u32* dst = info->out_rgba[mip];
        if (!idx || !dst) {
            return false;
        }
        const u8* alpha_bits = idx + count;
        if (info->alpha_bits == 1 && (count & 3u) == 0) {
            for (u32 i = 0; i < count; i += 4) {
                const __m128i c = _mm_setr_epi32(
                    static_cast<int>(info->palette[idx[i]]),
                    static_cast<int>(info->palette[idx[i + 1]]),
                    static_cast<int>(info->palette[idx[i + 2]]),
                    static_cast<int>(info->palette[idx[i + 3]]));
                const u8 ab = alpha_bits[i >> 3];
                const u32 shift = i & 4u;
                const __m128i amask = _mm_setr_epi32(
                    ((ab >> (shift + 0u)) & 1u) ? -1 : 0,
                    ((ab >> (shift + 1u)) & 1u) ? -1 : 0,
                    ((ab >> (shift + 2u)) & 1u) ? -1 : 0,
                    ((ab >> (shift + 3u)) & 1u) ? -1 : 0);
                const __m128i rgba = _mm_or_si128(_mm_and_si128(c, rgb_mask), opaque_alpha);
                _mm_storeu_si128(static_cast<__m128i*>(static_cast<void*>(dst + i)), _mm_and_si128(rgba, amask));
            }
        } else {
            for (u32 i = 0; i < count; ++i) {
                dst[i] = (info->palette[idx[i]] & 0x00FFFFFFu) | 0xFF000000u;
            }
        }
    }
    return true;
}

// 0x141A286B0 (3693B)
bool tooltip_set_unit_dbc_info(
    WowTooltipUnitState* tooltip,
    const WowGuid128* unit_guid,
    const WowGuid128* owner_guid,
    bool allow_model_refresh,
    bool secondary_flag,
    const WowDb2CreatureCacheEntry* cache_entry,
    u64* out_entry_hash) noexcept {
    if (!tooltip || !unit_guid || !owner_guid) {
        return false;
    }
    const u32 guid_type = unit_guid->type();
    if (guid_type == 8 || guid_type == 9) {
        const u32 entry = unit_guid->entry();
        if (entry != 0 && out_entry_hash) {
            *out_entry_hash = mix_entry_hash(entry);
        }
        if (cache_entry && (cache_entry->cache_flags & 1u) != 0) {
            allow_model_refresh = false;
        } else if (!cache_entry) {
            return false;
        }
    }

    const u8 refresh_bit = allow_model_refresh ? 2u : 0u;
    const u8 second_bit = secondary_flag ? 4u : 0u;
    tooltip->unit_flags = static_cast<u8>((tooltip->unit_flags & ~6u) | refresh_bit | second_bit);
    tooltip->primary_guid = *unit_guid;
    tooltip->secondary_guid = (owner_guid->type() != 0) ? *owner_guid : *unit_guid;
    return true;
}

} // namespace wow
