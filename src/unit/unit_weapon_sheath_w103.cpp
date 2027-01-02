// 0x1413F53A0 (260B) - UnitWeapon_SheathSlot
// 0x1413F54B0 (844B) - UnitWeapon_UpdateSheathVisuals
// Reconstructed from orig/wow_world_module.exe

#include "wow/unit.h"
#include <cstdint>

namespace wow {

namespace {

using FnGetItemSheath = uint8_t (*)(void* item);
using FnItemIsHidden = bool (*)(void* item);
using FnUnitDetachWeapons = void (*)(uint8_t* unit, bool flag);
using FnUnitPlayAnimKit = void (*)(uint8_t* unit, uint32_t animId, uint32_t flag);
using FnDb2GetRecord = const uint8_t* (*)(void* db2, uint32_t id, uint32_t a, uint32_t* outStatus);
using FnDb2GetU32 = uint32_t (*)(const uint8_t* rec);
using FnGetWeaponAttachSlot = uint32_t (*)(uint8_t* unit, void* item);
using FnAttachModel = void* (*)(void* model, uint32_t attachId, uint32_t animId, uint32_t zero);
using FnRegisterModelCb = void (*)(void* child, void* cb, const void* ctx);
using FnReleaseModel = void (*)(void* child);

inline uint8_t* GetEquippedItem(uint8_t* visual, uint32_t slot) {
    void* mgr = reinterpret_cast<UnitWeaponSheath_VisualLayout*>(visual)->off_0x200_void;
    auto fn = *reinterpret_cast<uint8_t* (**)(void*, uint32_t, uint32_t)>(*reinterpret_cast<uintptr_t*>(mgr) + 0x08);
    return fn(mgr, slot, 0);
}

inline uint32_t GetEquippedItemId(uint8_t* visual, uint32_t slot) {
    void* mgr = reinterpret_cast<UnitWeaponSheath_VisualLayout*>(visual)->off_0x200_void;
    auto fn = *reinterpret_cast<uint32_t (**)(void*, uint32_t, uint32_t)>(*reinterpret_cast<uintptr_t*>(mgr) + 0x10);
    return fn(mgr, slot, 0);
}

inline uint32_t RemapSheathSlot(uint32_t flags, uint32_t rawSlot) {
    if ((flags & (1u << 22)) != 0) {
        if (rawSlot == 3) return 1;
    } else if ((flags & (1u << 24)) != 0) {
        if (rawSlot == 2) return 11;
        if (rawSlot == 7) return 12;
    }
    return rawSlot;
}

} // namespace

bool UnitWeapon_SheathSlot(uint8_t* visual, bool mainHand) {
    uint32_t invFlag = mainHand ? 0u : 1u;
    reinterpret_cast<UnitWeaponSheath_VisualLayout*>(visual)->off_0x1D0_uint32_t |= (invFlag << 12) + 0x1000u;
    if (reinterpret_cast<const UnitWeaponSheath_VisualLayout*>(visual)->off_0x238_uint32_t == 0) {
        return false;
    }

    uint32_t state = reinterpret_cast<const UnitWeaponSheath_VisualLayout*>(visual)->off_0x23C_uint32_t;
    uint32_t slot = 0;
    if (state == 2) {
        slot = 2;
    } else if (state == 1) {
        slot = invFlag;
    } else {
        return false;
    }

    uint8_t* item = GetEquippedItem(visual, slot);
    if (!item) {
        return false;
    }
    if (reinterpret_cast<FnGetItemSheath>(0x142364EC0)(item) != (mainHand ? 1u : 0u)) {
        return false;
    }
    if (reinterpret_cast<FnItemIsHidden>(0x142364EA0)(item)) {
        reinterpret_cast<FnUnitDetachWeapons>(0x1413F4720)(visual, true);
    }

    uint32_t sheathSlot = RemapSheathSlot(reinterpret_cast<const UnitWeaponSheath_VisualLayout*>(visual)->off_0x1D0_uint32_t, item[5]);
    uint32_t animId = (((1u << sheathSlot) & 0x108u) != 0) ? 0x5Au : 0x59u;
    reinterpret_cast<FnUnitPlayAnimKit>(0x1413EE6C0)(visual, animId, invFlag);
    return true;
}

void UnitWeapon_UpdateSheathVisuals(uint8_t* visual) {
    const auto db2Get = reinterpret_cast<FnDb2GetRecord>(0x1408644B0);
    const auto getFlags = reinterpret_cast<FnDb2GetU32>(0x1405CCF10);

    uint32_t state = reinterpret_cast<const UnitWeaponSheath_VisualLayout*>(visual)->off_0x23C_uint32_t;
    if (state == 2) {
        uint8_t* ranged = GetEquippedItem(visual, 2);
        if (!ranged) {
            return;
        }
        uint32_t st = 0;
        const uint8_t* rec = db2Get(reinterpret_cast<void*>(0x142CD1970), GetEquippedItemId(visual, 2), 0, &st);
        if (rec && (getFlags(rec) & (1u << 14)) != 0) {
            return;
        }

        reinterpret_cast<FnUnitDetachWeapons>(0x1413F4720)(visual, true);
        bool isMain = reinterpret_cast<FnGetItemSheath>(0x142364EC0)(ranged) != 0;
        uint32_t sheathSlot = RemapSheathSlot(reinterpret_cast<const UnitWeaponSheath_VisualLayout*>(visual)->off_0x1D0_uint32_t, ranged[5]);
        uint32_t animId = (((1u << sheathSlot) & 0x108u) != 0) ? 0x5Au : 0x59u;
        reinterpret_cast<FnUnitPlayAnimKit>(0x1413EE6C0)(visual, animId, isMain ? 0u : 1u);
        reinterpret_cast<UnitWeaponSheath_VisualLayout*>(visual)->off_0x1D0_uint32_t |= isMain ? 0x1000u : 0x2000u;
        return;
    }

    if (state != 1) {
        return;
    }

    uint8_t* mh = GetEquippedItem(visual, 0);
    uint8_t* oh = GetEquippedItem(visual, 1);
    if (mh && mh[0] == 2 && mh[1] <= 0x13 && ((0xD000Cu >> mh[1]) & 1) != 0) {
        reinterpret_cast<FnUnitDetachWeapons>(0x1413F4720)(visual, true);
    }

    uint32_t st0 = 0, st1 = 0;
    const uint8_t* rec0 = db2Get(reinterpret_cast<void*>(0x142CD1970), GetEquippedItemId(visual, 0), 0, &st0);
    const uint8_t* rec1 = db2Get(reinterpret_cast<void*>(0x142CD1970), GetEquippedItemId(visual, 1), 0, &st1);
    bool hide0 = rec0 && (getFlags(rec0) & (1u << 14)) != 0;
    bool hide1 = rec1 && (getFlags(rec1) & (1u << 14)) != 0;

    if (mh && !hide0) {
        uint32_t slot = reinterpret_cast<FnGetWeaponAttachSlot>(0x1413E92F0)(visual, mh);
        uint32_t animId = (((1u << slot) & 0x108u) != 0) ? 0x5Au : 0x59u;
        reinterpret_cast<UnitWeaponSheath_VisualLayout*>(visual)->off_0x1D0_uint32_t |= 0x4000u;
        void* child = reinterpret_cast<FnAttachModel>(0x141316B70)(
            reinterpret_cast<UnitWeaponSheath_VisualLayout*>(visual)->off_0x1B8_void, 0xA2, animId, 0);
        if (child) {
            uint64_t ctx[2] = {reinterpret_cast<const UnitWeaponSheath_VisualLayout*>(visual)->off_0x1E0_uint64_t, 0};
            reinterpret_cast<FnRegisterModelCb>(0x14131B0E0)(
                child, reinterpret_cast<void*>(0x1413F3A50), ctx);
            reinterpret_cast<FnReleaseModel>(0x141318830)(child);
        }
        reinterpret_cast<UnitWeaponSheath_VisualLayout*>(visual)->off_0x1D0_uint32_t |= 0x1000u;
    }

    if (oh && !hide1) {
        uint32_t slot = reinterpret_cast<FnGetWeaponAttachSlot>(0x1413E92F0)(visual, oh);
        uint32_t animId = (((1u << slot) & 0x108u) != 0) ? 0x5Au : 0x59u;
        reinterpret_cast<UnitWeaponSheath_VisualLayout*>(visual)->off_0x1D0_uint32_t |= 0x8000u;
        void* child = reinterpret_cast<FnAttachModel>(0x141316B70)(
            reinterpret_cast<UnitWeaponSheath_VisualLayout*>(visual)->off_0x1B8_void, 0xA1, animId, 0);
        if (child) {
            uint64_t ctx[2] = {reinterpret_cast<const UnitWeaponSheath_VisualLayout*>(visual)->off_0x1E0_uint64_t, 0};
            reinterpret_cast<FnRegisterModelCb>(0x14131B0E0)(
                child, reinterpret_cast<void*>(0x1413F3A50), ctx);
            reinterpret_cast<FnReleaseModel>(0x141318830)(child);
        }
        reinterpret_cast<UnitWeaponSheath_VisualLayout*>(visual)->off_0x1D0_uint32_t |= 0x2000u;
    }
}

} // namespace wow
