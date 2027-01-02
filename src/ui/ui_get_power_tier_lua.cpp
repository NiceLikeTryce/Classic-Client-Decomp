#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141484770(const void* guid, std::uint32_t type_mask, const char* file, std::uint32_t line); // 0x141484770
bool sub_1412B7D40(void* unit);                                                                        // 0x1412B7D40
void* sub_1408638B0(void* db, std::uint32_t id, std::uint32_t arg2, std::uint32_t* out_idx);           // 0x1408638B0
std::uint32_t sub_1412CC690(void* unit, std::uint8_t power_type);                                      // 0x1412CC690
void* sub_14074B640();                                                                                 // 0x14074B640
void sub_14058FBF0(void* lua_state, double value);                                                     // 0x14058FBF0
void sub_14058FBD0(void* lua_state);                                                                   // 0x14058FBD0

std::uint32_t g_active_target_count_141BB8258; // 0x141BB8258
const void* g_active_target_guids_141BB8260;   // 0x141BB8260
void* g_power_tier_db_142CD7200;               // 0x142CD7200
std::uint8_t g_power_tier_tag_1418005A0;       // 0x1418005A0
std::int32_t* g_power_tier_offsets_141706050;  // 0x141706050
}

// ui 0x1416F1C30 (800B): Lua getter returning (tier, threshold_pct, bonus) for the active unit's power resource.
namespace {

struct DbColMeta {
    std::uint32_t format;
    std::uint32_t bit_offset;
    std::uint32_t bit_width;
    std::uint32_t pad0C[3];
};
static_assert(sizeof(DbColMeta) == 0x18, "DbColMeta size mismatch");

struct DbSparseInfo {
    std::uint64_t pad00;
    const std::uint8_t* data_base;
    std::uint8_t pad10[0x30 - 0x10];
    std::uint32_t record_size;
    std::uint8_t pad34[0x40 - 0x34];
    std::uint32_t record_count;
};

struct DbArrays {
    const std::uint32_t* arr[3];
};

struct DbMeta {
    std::uint8_t pad00[0x10];
    const std::uint8_t* col_base;
    std::uint8_t pad18[0x40 - 0x18];
    const DbArrays* arrays;
    std::uint8_t pad48[0x140 - 0x48];
    const DbSparseInfo* sparse;
};

inline std::uint32_t read_u32_field(const std::uint8_t* rec, std::size_t meta_off, std::size_t arr_idx, std::size_t col) {
    auto* db = reinterpret_cast<const DbMeta*>(sub_14074B640());
    if (db->sparse != nullptr) {
        const std::uint32_t limit = db->sparse->record_count * db->sparse->record_size;
        if (static_cast<std::size_t>(rec - db->sparse->data_base) < limit) {
            auto* meta = reinterpret_cast<const DbColMeta*>(db->col_base + meta_off);
            if (meta->format != 4U) {
                return 0;
            }
            const std::uint32_t shift = 64U - meta->bit_width;
            const std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(rec + (meta->bit_offset >> 3));
            const std::uint32_t idx = static_cast<std::uint32_t>((raw << (shift - (meta->bit_offset & 7U))) >> shift);
            return db->arrays->arr[arr_idx][idx * 3U + col];
        }
    }
    return *reinterpret_cast<const std::uint32_t*>(rec + g_power_tier_offsets_141706050[meta_off / 0x18] + col * 4U);
}

inline float read_f32_field(const std::uint8_t* rec, std::size_t meta_off, std::size_t arr_idx, std::size_t col) {
    const std::uint32_t bits = read_u32_field(rec, meta_off, arr_idx, col);
    float out = 0.0f;
    *reinterpret_cast<std::uint32_t*>(&out) = bits;
    return out;
}

} // namespace

// 0x1416F1C30 (800B) - ui_get_power_tier_lua
extern "C" std::int32_t ui_get_power_tier_lua_1416F1C30(void* lua_state) {
    std::uint64_t guid[2] = { 0, 0 };
    if (g_active_target_count_141BB8258 != 0) {
        const auto* src = reinterpret_cast<const std::uint64_t*>(g_active_target_guids_141BB8260);
        guid[0] = src[0];
        guid[1] = src[1];
    }

    void* unit = sub_141484770(guid, 8U, reinterpret_cast<const char*>(&g_power_tier_tag_1418005A0), 0x809U);
    if (unit == nullptr || !sub_1412B7D40(unit)) {
        sub_14058FBD0(lua_state);
        sub_14058FBF0(lua_state, 100.0);
        sub_14058FBF0(lua_state, 0.0);
        return 3;
    }

    std::uint32_t out_idx = 0;
    auto* rec = reinterpret_cast<const std::uint8_t*>(sub_1408638B0(&g_power_tier_db_142CD7200, 1U, 0U, &out_idx));
    if (rec == nullptr) {
        sub_14058FBD0(lua_state);
        sub_14058FBF0(lua_state, 100.0);
        sub_14058FBF0(lua_state, 0.0);
        return 3;
    }

    const std::int32_t power = static_cast<std::int32_t>(sub_1412CC690(unit, 4U));
    std::uint32_t tier = 0;
    for (; tier < 3U; ++tier) {
        const std::int32_t threshold = static_cast<std::int32_t>(read_u32_field(rec, 0x20, 1, tier));
        if (power < threshold) {
            break;
        }
    }

    sub_14058FBF0(lua_state, static_cast<double>(tier));
    if (tier == 0) {
        sub_14058FBF0(lua_state, 100.0);
        sub_14058FBF0(lua_state, 0.0);
        return 3;
    }

    const std::uint32_t prev = tier - 1U;
    const float pct = read_f32_field(rec, 0x08, 0, prev) * 100.0f;
    const float bonus = read_f32_field(rec, 0x38, 2, prev);
    sub_14058FBF0(lua_state, static_cast<double>(pct));
    sub_14058FBF0(lua_state, static_cast<double>(bonus));
    return 3;
}
