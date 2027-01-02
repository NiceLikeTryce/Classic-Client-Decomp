#include "wow/world.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void* w90_player_get_1416b4720(); // 0x1416B5320
struct GoGuid128;
extern void* GoFindPartyMember(void* partyMgr, const GoGuid128* guid, u32 flags); // 0x1416B5070
extern std::uint8_t* w97p_cam_cur_14194ac40(); // 0x14194B840
extern void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern void w96e_pool_free_142363720(void* pool, void* ptr, u64 a, u64 b); // 0x142363720

extern void world_cam_snapshot_init_141967700(void* dst); // 0x141967700
extern void world_cam_apply_14194ca60(void* cam, std::uint32_t mode, const void* params); // 0x14194CA60
extern void world_unit_cam_apply_1413bc110(void* unit, std::uint32_t zero, const void* params); // 0x1413BC110
extern void world_cam_static_init_1419e4550(void* dst); // 0x1419E4550
extern void world_slot_release_1410e7d50(void* slot); // 0x1410E7D50

struct GuildGuid128 {
    std::uint64_t lo;
    std::uint64_t hi;
};

struct GuildEnemyEntry {
    GuildEnemyEntry* prev;
    GuildEnemyEntry* next;
    GuildGuid128 guild_guid;
    std::uint32_t count;
    std::uint32_t pad24;
    GuildGuid128* items;
    std::uint32_t capacity;
    std::uint32_t pad34;
    std::uint32_t grow_step;
};

struct GuildEnemyQuery {
    std::uint8_t pad0[0x20];
    GuildGuid128 guild_guid;
    GuildGuid128* src_items;
    std::uint32_t src_count;
};

struct GuildEnemyList {
    GuildEnemyEntry* head;
    GuildEnemyEntry* sentinel;
};

struct WorldListNode {
    std::uint8_t pad0[0x54];
    std::uint32_t node_flags;
    std::uint8_t pad58[0x1D8];
    std::uint32_t cam_flag;
};

struct WorldObjSlotOwner {
    std::uint8_t pad0[0x64];
    std::uint32_t obj_flags;
    std::uint8_t pad68[0x20];
    void* slots[12];
    void* ref_buf;
};

struct WorldRefBuf {
    std::uint8_t pad0[0x40];
    void* heap_ptr;
    std::uint64_t pad48;
    std::int64_t capacity_tag;
};

struct WorldCamParams {
    std::uint8_t block_a[0x10];
    std::uint8_t block_b[0x10];
    const void* static_ref;
    std::uint32_t valid;
    std::uint32_t mode;
    std::uint8_t tail_a[0x10];
    std::uint32_t zero_a;
    std::uint32_t pad_end;
};

struct WorldUnitCamParams {
    std::uint8_t header[0x20];
    std::uint32_t active;
    std::uint32_t pad24;
    float weight;
    float blend_rate;
    std::uint8_t extra[0x10];
    std::uint32_t flag;
};

extern GuildEnemyList g_world_guild_enemy_list_142baabf8;
extern const char g_world_guild_enemy_tag_142c2a440[];
extern const char g_world_guild_enemy_free_tag_142be79f0[];
extern std::int32_t g_world_cam_link_off_142bab188;
extern void* g_world_cam_list_head_142bab198;
extern void* g_world_focus_unit_142f9de38;
extern std::int32_t g_world_cam_init_flag_142fa6878;
extern std::uint8_t g_world_cam_snap_142fa6850[0x2C];
extern std::uint8_t g_world_ref_pool_142f921b8[];
extern const char g_world_ref_free_tag_142be7998[];
extern std::uint32_t g_world_tls_idx_142cbb0e0;

static inline std::uintptr_t world_decode_node(std::uintptr_t raw) noexcept {
    if ((raw & 1u) != 0u || raw == 0u) {
        return 0u;
    }
    return raw;
}

static std::uint32_t round_grow_step(std::uint32_t need) noexcept {
    if (need >= 16u) {
        return 16u;
    }
    std::uint32_t x = need - 1u;
    if ((x & need) == 0u) {
        return (need < 1u) ? 1u : need;
    }
    std::uint32_t p = x;
    while (x != 0u) {
        p = x;
        x &= (x - 1u);
    }
    return (p < 1u) ? 1u : p;
}

// 0x1413759C0 (real 0x1413765C0, 573B)
void world_guild_enemy_sync_1413759C0(const GuildEnemyQuery* query) {
    GuildEnemyEntry* entry = reinterpret_cast<GuildEnemyEntry*>(
        world_decode_node(reinterpret_cast<std::uintptr_t>(g_world_guild_enemy_list_142baabf8.sentinel)));
    while (entry != nullptr) {
        if ((reinterpret_cast<std::uintptr_t>(entry) & 1u) != 0u) {
            entry = nullptr;
            break;
        }
        if (entry->guild_guid.lo == query->guild_guid.lo &&
            entry->guild_guid.hi == query->guild_guid.hi) {
            break;
        }
        entry = entry->next;
    }

    if (entry == nullptr) {
        void* raw = w57a_AllocTagged(0x40u, 8u, g_world_guild_enemy_tag_142c2a440, 0u, -2, 8u);
        entry = static_cast<GuildEnemyEntry*>(raw);
        entry->prev = nullptr;
        entry->next = nullptr;
        entry->count = 0u;
        entry->items = nullptr;
        entry->capacity = 0u;
        entry->grow_step = 0u;

        GuildEnemyEntry* head = g_world_guild_enemy_list_142baabf8.sentinel;
        entry->prev = head;
        entry->next = head->next;
        head->next = entry;
        g_world_guild_enemy_list_142baabf8.sentinel = entry;
        entry->guild_guid = query->guild_guid;
    }

    std::uint32_t need = query->src_count;
    if (need > entry->count && need > entry->capacity) {
        std::uint32_t step = entry->grow_step;
        if (step == 0u) {
            step = round_grow_step(need);
            if (need >= 16u) {
                entry->grow_step = step;
            }
        }
        std::uint32_t rem = need % step;
        std::uint32_t new_cap = (rem == 0u) ? need : (need + (step - rem));
        GuildGuid128* old_items = entry->items;
        entry->items = nullptr;
        entry->capacity = new_cap;
        if (new_cap != 0u) {
            entry->items = static_cast<GuildGuid128*>(
                w57a_AllocTagged(static_cast<std::uint64_t>(new_cap) * 16u, 8u, nullptr, 0u, -7, 0u));
        }
        if (old_items != nullptr) {
            std::uint32_t copy_n = (new_cap < entry->count) ? new_cap : entry->count;
            for (std::uint32_t i = 0u; i < copy_n; ++i) {
                entry->items[i] = old_items[i];
            }
            w57a_SMemFree(old_items, g_world_guild_enemy_free_tag_142be79f0, -2);
        }
    }

    entry->count = need;
    w93_memset_140500610(entry->items, 0, static_cast<std::size_t>(need) * 16u);
    void* gm = w90_player_get_1416b4720();
    for (std::uint32_t i = 0u; i < need; ++i) {
        GuildGuid128 cur = query->src_items[i];
        if (gm == nullptr) {
            entry->items[i] = cur;
        } else if (GoFindPartyMember(gm, reinterpret_cast<const GoGuid128*>(&cur), 0u) != nullptr) {
            entry->items[i] = cur;
        }
    }
}

// 0x1413B51E0 (real 0x1413B5DE0, 515B)
void world_active_camera_sync_1413B51E0() {
    std::uintptr_t cur_raw = world_decode_node(reinterpret_cast<std::uintptr_t>(g_world_cam_list_head_142bab198));
    auto* cur = reinterpret_cast<WorldListNode*>(cur_raw);
    std::int32_t link_off = g_world_cam_link_off_142bab188;

    while (cur != nullptr && (reinterpret_cast<std::uintptr_t>(cur) & 1u) == 0u) {
        auto* raw_bytes = reinterpret_cast<std::uint8_t*>(cur);
        auto* next = *reinterpret_cast<WorldListNode**>(raw_bytes + link_off + 8);
        if ((cur->node_flags & 0x300u) != 0x100u) {
            cur = next;
            continue;
        }
        if (cur == g_world_focus_unit_142f9de38 && cur->cam_flag != 0u) {
            std::uintptr_t tls_base = __readgsqword(0x58u);
            auto** tls_slots = reinterpret_cast<std::uint8_t**>(tls_base);
            std::int32_t epoch = *reinterpret_cast<std::int32_t*>(tls_slots[g_world_tls_idx_142cbb0e0] + 0x110u);
            if (g_world_cam_init_flag_142fa6878 > epoch) {
                _Init_thread_header(&g_world_cam_init_flag_142fa6878);
                if (g_world_cam_init_flag_142fa6878 == -1) {
                    world_cam_static_init_1419e4550(g_world_cam_snap_142fa6850);
                    _Init_thread_footer(&g_world_cam_init_flag_142fa6878);
                }
            }

            std::uint8_t* cam = w97p_cam_cur_14194ac40();
            std::memcpy(g_world_cam_snap_142fa6850, cam + 0x30u, 0x2Cu);

            WorldCamParams cam_params{};
            world_cam_snapshot_init_141967700(&cam_params.block_b);
            cam_params.static_ref = g_world_cam_snap_142fa6850;
            cam_params.valid = 1u;
            cam_params.mode = 0u;
            cam = w97p_cam_cur_14194ac40();
            world_cam_apply_14194ca60(cam, 0x2B6u, &cam_params);

            WorldUnitCamParams unit_params{};
            world_cam_snapshot_init_141967700(&unit_params.header[0x10]);
            unit_params.active = 1u;
            unit_params.blend_rate = 0.1f;
            unit_params.weight = 0.25f;
            world_unit_cam_apply_1413bc110(cur, 0u, &unit_params);
        }
        cur->node_flags |= (1u << 9);
        cur = next;
    }
}

// 0x141342200 (real 0x141342E00, 482B)
void world_obj_cleanup_slots_141342200(WorldObjSlotOwner* owner) {
    if ((owner->obj_flags & 0x01000000u) == 0u) {
        return;
    }
    for (int i = 0; i < 12; ++i) {
        if (owner->slots[i] != nullptr) {
            world_slot_release_1410e7d50(owner->slots[i]);
            owner->slots[i] = nullptr;
        }
    }
    auto* buf = static_cast<WorldRefBuf*>(owner->ref_buf);
    if (buf != nullptr) {
        if (buf->capacity_tag >= 0) {
            w57a_SMemFree(buf->heap_ptr, g_world_ref_free_tag_142be7998, -6);
            buf->heap_ptr = nullptr;
        }
        w96e_pool_free_142363720(g_world_ref_pool_142f921b8, buf, 0u, 0u);
        owner->ref_buf = nullptr;
    }
}
