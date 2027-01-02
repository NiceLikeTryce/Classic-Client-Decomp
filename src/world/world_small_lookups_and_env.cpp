#include "wow/world.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct WorldFindNode {
    u8 pad00[0x50];
    WorldFindNode* next;
    u8 pad58[0x18];
    u32 id;
};

struct WorldFindOwnerVtbl {
    u8 pad00[0xF0];
    u32 (*get_id)(void* self);
};

struct WorldFindOwner {
    WorldFindOwnerVtbl* vtbl;
    u8 pad08[0x48];
    WorldFindNode* head;
};

struct WorldEnvModeInfo {
    u8 pad00[0x5C];
    i32 value;
};

struct WorldSpellObj {
    u8 pad00[0xAC];
    u32 spell_id;
};

extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern i32 world_gfx_env_mode_141a4e850(); // 0x141A4E850

extern i32 world_unit_check_a_1412978f0(void* unit); // 0x1412978F0
extern bool world_unit_check_b_1412979e0(void* unit); // 0x1412979E0
extern bool world_slot_attach_14138d2b0(void* owner, u8* slot, u8* extra); // 0x14138D2B0
extern i32 world_kind_factor_1411ebe90(); // 0x1411EBE90
extern void world_spell_prep_141b2a280(WorldSpellObj* obj); // 0x141B2A280

extern u8 g_world_spell_tbl_142d1cc50[8]; // 0x142D1CC50
extern WorldEnvModeInfo* g_world_env_info_a_143247350; // 0x143247350
extern WorldEnvModeInfo* g_world_env_info_b_143247238; // 0x143247238

// 0x1413E88D0 (real 0x1413E94D0, 47B)
i32 world_unit_state_code_1413E88D0(void* unit) {
    if (world_unit_check_a_1412978f0(unit) != 0) {
        return 0;
    }
    return world_unit_check_b_1412979e0(unit) ? 1 : 2;
}

// 0x14138D910 (real 0x14138E510, 46B)
bool world_slot_bind_owner_14138D910(void* owner, u8* slot) {
    if (world_slot_attach_14138d2b0(owner, slot, slot + 0x20)) {
        std::memcpy(slot + 0x38, &owner, sizeof(owner));
    }
    return true;
}

// 0x14135F210 (real 0x14135FE10, 43B)
i32 world_kind_stride_14135F210(u8 kind) {
    if (kind == 0u) {
        return 0;
    }
    if (kind == 6u) {
        return world_kind_factor_1411ebe90() * 4;
    }
    return -1;
}

// 0x141A56260 (real 0x141A56E60, 54B)
WorldFindNode* world_find_node_by_id_141A56260(WorldFindOwner* owner) {
    u32 id = owner->vtbl->get_id(owner);
    for (WorldFindNode* cur = owner->head; cur != nullptr; cur = cur->next) {
        if (cur->id == id) {
            return cur;
        }
    }
    return nullptr;
}

// 0x141B281F0 (real 0x141B28DF0, 46B)
void world_spell_load_rec_141B281F0(WorldSpellObj* obj) {
    world_spell_prep_141b2a280(obj);
    char tmp = 0;
    w90_spell_get_record_1408644b0(g_world_spell_tbl_142d1cc50, obj->spell_id, 0u, &tmp);
}

// 0x141A6E9D0 (real 0x141A6F5D0, 46B)
i32 world_env_get_mode_val_141A6E9D0() {
    WorldEnvModeInfo* info = (world_gfx_env_mode_141a4e850() == 1)
        ? g_world_env_info_a_143247350
        : g_world_env_info_b_143247238;
    return info != nullptr ? info->value : 0;
}
