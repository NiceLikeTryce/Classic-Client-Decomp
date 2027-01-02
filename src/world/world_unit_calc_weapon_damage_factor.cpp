#include "wow/world.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using f32 = float;

struct ItemSlotData {
    u8 pad00[0x10];
    u32 itemId; // +0x10
};

struct EquippedItem {
    u8 pad00[0x10];
    ItemSlotData* data; // +0x10
};

struct WeaponDbRow {
    u8 pad00[0x110];
    u16 attackSpeedMs; // +0x110
};

struct UnitEquipEntity {
    u8 pad00[0x28FE0];
    u8 equipArray[1]; // +0x28FE0
};

extern "C" void* g_worldItemTemplateDb; // 0x142CD3BF0
extern "C" void* g_worldItemSparseDb; // 0x142CFC4B0
extern "C" const f32 g_worldMsToSec; // 0x1427C2180

extern "C" EquippedItem* world_get_equipped_item(u8* equipArray, u32 slot); // 0x1413D04C0
extern u8* sub_1408638B0(void* db, u32 id, u64 a3, u8* out_found); // 0x1408638B0
extern "C" u8 world_item_get_class(void* tpl); // 0x14070B3D0
extern "C" u8 world_item_get_subclass(void* tpl); // 0x14070ACA0
extern "C" i32 world_unit_get_base_damage(UnitEquipEntity* unit); // 0x141269730
extern void* sub_140884F80(void* db, u64 id, void* a3, void* err); // 0x140884F80
extern "C" void data_slot_db_lock(void* row); // 0x1407E4C60
extern "C" void data_slot_db_unlock(void* row); // 0x1407E4E60
extern "C" i32 world_unit_get_unarmed_speed(UnitEquipEntity* unit); // 0x14124315C
extern "C" i32 world_unit_get_attack_speed(UnitEquipEntity* unit, u32 zero, u32 isOffhand, u32 z2); // 0x1412699D0

} // namespace

// 0x14126B1A0 (348B)
extern "C" f32 world_unit_calc_weapon_damage_factor(UnitEquipEntity* unit, u8 isRanged) {
    EquippedItem* eq = world_get_equipped_item(unit->equipArray, 0x0Fu);
    const u32 itemId = (eq != nullptr) ? eq->data->itemId : 0u;
    void* handleCtx = nullptr;
    void* tpl = sub_1408638B0(g_worldItemTemplateDb, itemId, 0, reinterpret_cast<u8*>(&handleCtx));

    i32 baseDamage = 0;
    if (tpl == nullptr || world_item_get_class(tpl) != 2u || world_item_get_subclass(tpl) != 0x13u) {
        baseDamage = world_unit_get_base_damage(unit);
    }

    i32 speedMs = 0;
    bool isWeapon = false;
    if (tpl != nullptr && world_item_get_class(tpl) == 2u) {
        const u8 sub = world_item_get_subclass(tpl);
        if (sub == 2u || sub == 3u || sub == 0x10u || sub == 0x12u || sub == 0x13u) {
            isWeapon = true;
        }
    }

    if (isWeapon) {
        if (isRanged != 0) {
            speedMs = 0xAF0;
        } else {
            WeaponDbRow* row = static_cast<WeaponDbRow*>(sub_140884F80(g_worldItemSparseDb, itemId, 0, &handleCtx));
            if (row != nullptr) {
                data_slot_db_lock(row);
                speedMs = row->attackSpeedMs;
                data_slot_db_unlock(row);
            } else {
                speedMs = world_unit_get_unarmed_speed(unit);
            }
        }
    } else {
        speedMs = world_unit_get_attack_speed(unit, 0, isRanged, 0);
    }

    return (static_cast<f32>(baseDamage) * g_worldMsToSec) * static_cast<f32>(speedMs);
}
