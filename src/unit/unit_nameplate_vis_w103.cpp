// 0x141421F50 (1246B) - UnitDisplayInterface_ShouldShowNameplate
// Reconstructed from orig/wow_world_module.exe (UnitDisplayInterface.cpp)

#include "wow/unit.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnGetLocalPlayer = uint8_t* (*)();
using FnGetObjByGuid = uint8_t* (*)(const void* guid, uint32_t typeMask, const char* file, int32_t line);
using FnUnitIsHostile = bool (*)(uint8_t* self, uint8_t* other);
using FnUnitIsFriendlyCheck = bool (*)(uint8_t* self, uint8_t* other, uint32_t flag);
using FnUnitIsSpecialTarget = bool (*)(uint8_t* unit);
using FnGetTargetGuid = const uint64_t* (*)(void* mgr);
using FnGetActiveGroup = void* (*)();
using FnGroupFindMember = void* (*)(void* group, const void* guid, uint32_t flag);
using FnGroupHasGuid = bool (*)(void* group, const void* guid);
using FnUnitIsSameParty = bool (*)(uint8_t* player, uint8_t* unit);
using FnUnitGetClassification = int32_t (*)(uint8_t* unit);
using FnUnitGetReaction = int32_t (*)(uint8_t* unit, uint8_t* player);
using FnUnitBool = bool (*)(uint8_t* unit);
using FnUnitIsRelated = bool (*)(uint8_t* unit, uint32_t flag);

inline int32_t GetCVarInt(uintptr_t addr) {
    const uint8_t* cvar = *reinterpret_cast<const uint8_t* const*>(addr);
    return reinterpret_cast<const UnitNameplateVis_CvarLayout*>(cvar)->off_0x5C_int32_t;
}

inline bool UnitTypeHasFlag4(uint8_t unitType) {
    const uint32_t* tbl = reinterpret_cast<const uint32_t*>(0x1427BDFC0);
    return ((tbl[unitType] >> 4) & 1) != 0;
}

inline bool UnitTypeHasFlag5(uint8_t unitType) {
    const uint32_t* tbl = reinterpret_cast<const uint32_t*>(0x1427BDFC0);
    return ((tbl[unitType] >> 5) & 1) != 0;
}

} // namespace

bool UnitDisplayInterface_ShouldShowNameplate(uint8_t* iface) {
    uint8_t* desc = *reinterpret_cast<uint8_t**>(iface - 0x18);
    if (((reinterpret_cast<const UnitNameplateVis_DescLayout*>(desc)->off_0x164_uint32_t >> 0x19) & 1) != 0) {
        return false;
    }
    if (reinterpret_cast<const UnitNameplateVis_DescLayout*>(desc)->off_0xC0_int64_t <= 0) {
        return false;
    }

    uint8_t* localPlayer = reinterpret_cast<FnGetLocalPlayer>(0x1412696F0)();
    if (!localPlayer) {
        return false;
    }

    using FnIsVisible = bool (*)(void*);
    auto isVisible = *reinterpret_cast<FnIsVisible*>(*reinterpret_cast<uintptr_t*>(iface) + 0xE0);
    if (!isVisible(iface)) {
        const uint8_t* unitGuid = *reinterpret_cast<const uint8_t* const*>(iface - 0x190);
        if (((reinterpret_cast<const UnitNameplateVis_UnitguidLayout*>(unitGuid)->off_0x14_uint32_t >> 1) & 1) != 0) {
            return false;
        }
    }

    uint64_t ownerHi = reinterpret_cast<const UnitNameplateVis_DescLayout*>(desc)->off_0x38_uint64_t;
    const uint8_t* ownerGuid = (ownerHi >> 0x3A) ? (desc + 0x30) : (desc + 0x50);
    const char* file =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitDisplayInterface.cpp";
    uint8_t* owner = reinterpret_cast<FnGetObjByGuid>(0x141485370)(ownerGuid, 0x10, file, 0x29);

    uint8_t* unit = iface - 0x1A0;
    uint8_t selfType = iface[-0x180];
    bool isFriendly = false;
    if (UnitTypeHasFlag4(selfType)) {
        if (unit == localPlayer) {
            return false;
        }
        isFriendly = reinterpret_cast<FnUnitIsHostile>(0x1412B86F0)(localPlayer, unit);
    } else if (owner && UnitTypeHasFlag4(owner[0x20])) {
        if (UnitTypeHasFlag5(owner[0x20])) {
            isFriendly = true;
        } else {
            isFriendly = reinterpret_cast<FnUnitIsHostile>(0x1412B86F0)(localPlayer, owner);
        }
    } else {
        isFriendly = !reinterpret_cast<FnUnitIsFriendlyCheck>(0x1412B7E20)(localPlayer, unit, 0);
    }

    bool selfHasFlag = reinterpret_cast<FnUnitBool>(0x14124A33C)(localPlayer);
    if (!isFriendly && !selfHasFlag) {
        return false;
    }

    desc = *reinterpret_cast<uint8_t**>(iface - 0x18);
    if ((desc[0x1AE] & 2) != 0) {
        return false;
    }
    if (((reinterpret_cast<const UnitNameplateVis_DescLayout*>(desc)->off_0x168_uint32_t >> 0x1C) & 1) != 0) {
        return false;
    }
    if (reinterpret_cast<FnUnitBool>(0x1412D78F0)(unit)) {
        return false;
    }

    const uint64_t* targetGuid = reinterpret_cast<FnGetTargetGuid>(0x1409C6250)(reinterpret_cast<void*>(0x142D25320));
    const uint64_t* unitGuid = *reinterpret_cast<const uint64_t* const*>(iface - 0x190);
    bool isTarget = (targetGuid[0] == unitGuid[0] && targetGuid[1] == unitGuid[1]);

    int32_t showAll = GetCVarInt(0x1431725A0);
    void* group = reinterpret_cast<FnGetActiveGroup>(0x1416B5320)();
    bool inGroup = reinterpret_cast<FnUnitIsSameParty>(0x1412D8720)(localPlayer, unit) ||
                   (group && (reinterpret_cast<FnGroupFindMember>(0x1416B5070)(group, unitGuid, 0) != nullptr ||
                              reinterpret_cast<FnGroupHasGuid>(0x1416B6020)(group, unitGuid)));

    if (GetCVarInt(0x143172540) == 0) {
        if (!isFriendly) {
            return false;
        }
        if (GetCVarInt(0x143172570) == 0) {
            return false;
        }
        if (!isTarget) {
            bool isPlayerOrPet = UnitTypeHasFlag4(selfType) || (owner && UnitTypeHasFlag4(owner[0x20]));
            if (GetCVarInt(0x143172578) == 0 && !isPlayerOrPet && !inGroup) {
                return false;
            }
        }
        if (showAll == 0 && !reinterpret_cast<FnUnitBool>(0x1412D7540)(unit)) {
            using FnGetHp = int64_t (*)(void*, bool);
            using FnGetMaxHp = int64_t (*)(void*);
            auto vtbl = *reinterpret_cast<uintptr_t**>(iface);
            int64_t hp = reinterpret_cast<FnGetHp>(vtbl[0x150 / 8])(iface, true);
            int64_t maxHp = reinterpret_cast<FnGetMaxHp>(vtbl[0x158 / 8])(iface);
            if (hp >= maxHp) {
                return false;
            }
        }
    } else if (!isFriendly) {
        if (!isTarget && showAll == 0) {
            if (inGroup || UnitTypeHasFlag4(selfType)) {
                goto return_cvar_check;
            }
            if (reinterpret_cast<FnUnitBool>(0x1412EE150)(unit)) {
                return false;
            }
            if (*reinterpret_cast<const int32_t*>(iface - 0x60) != 0) {
                return false;
            }
            if (owner && UnitTypeHasFlag4(owner[0x20])) {
                return false;
            }
            return GetCVarInt(0x143172598) != 0;
        }
    }

return_cvar_check:
    int32_t cls = reinterpret_cast<FnUnitGetClassification>(0x1412C9F20)(unit);
    if (cls == 8 || cls == 0xC || cls == 0xE) {
        return false;
    }

    desc = *reinterpret_cast<uint8_t**>(iface - 0x18);
    if (((reinterpret_cast<const UnitNameplateVis_DescLayout*>(desc)->off_0x16C_uint32_t >> 0xD) & 1) != 0 &&
        !reinterpret_cast<FnUnitIsRelated>(0x1412384E8)(unit, 0)) {
        return false;
    }

    if (owner && UnitTypeHasFlag4(owner[0x20])) {
        uint64_t summonerHi = reinterpret_cast<const UnitNameplateVis_DescLayout*>(desc)->off_0x58_uint64_t;
        uint64_t creatorHi = reinterpret_cast<const UnitNameplateVis_DescLayout*>(desc)->off_0x48_uint64_t;
        if ((summonerHi >> 0x3A) != 0 && (creatorHi >> 0x3A) == 0 &&
            ((reinterpret_cast<const UnitNameplateVis_DescLayout*>(desc)->off_0x164_uint32_t >> 9) & 1) != 0) {
            return false;
        }
    }

    if (cls == 0xB) {
        if (!isFriendly) {
            return GetCVarInt(0x143172560) != 0;
        }
        if (owner) {
            bool hostile = reinterpret_cast<FnUnitGetReaction>(0x1412F3150)(unit, localPlayer) > 2;
            if (!reinterpret_cast<FnUnitBool>(0x14124A3F0)(localPlayer) && !hostile &&
                *reinterpret_cast<const uint8_t*>(0x1431C2122) == 0) {
                return false;
            }
            return UnitTypeHasFlag4(selfType) && !hostile;
        }
        return true;
    }

    uint64_t petOwnerHi = (reinterpret_cast<const UnitNameplateVis_DescLayout*>(desc)->off_0x38_uint64_t >> 0x3A) |
                          (reinterpret_cast<const UnitNameplateVis_DescLayout*>(desc)->off_0x48_uint64_t >> 0x3A);
    uint64_t guidPair[2] = {0, 0};
    if (petOwnerHi == 0) {
        std::memcpy(guidPair, desc + 0x50, 16);
    }
    if ((guidPair[1] >> 0x3A) != 0) {
        return GetCVarInt(isFriendly ? 0x143172590 : 0x143172558) != 0;
    }
    if (isFriendly) {
        return GetCVarInt(0x143172588) != 0;
    }
    return GetCVarInt(0x143172550) != 0;
}

} // namespace wow
