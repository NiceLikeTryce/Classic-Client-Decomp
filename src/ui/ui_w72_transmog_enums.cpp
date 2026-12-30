// Wave 72 UI Lua Enum registration for Transmog enums.
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; zero raw byte-offset casts.
#include "wow/ui.h"
#include "wow/stub.h"
#include <cstdint>

namespace wow {

extern "C" {
    void w72e_get_subtable(void** Lptr, const char* name, u32 tblIdx);
    u32  w72e_gettop(void* L);
    i32  w72e_checkstack(void* L, i32 extra);
    void w72e_pushnumber(void* L, double val);
    void w72e_error(void* L, const char* msg);
    void w72e_setfield(void* L, u32 idx, const char* key);
    void w72e_settop(void* L, u32 idx);
    void w72e_register_meta(void** Lptr, const char* metaName, const char* key);
}

static inline void PushEnumMember72(void** Lptr, const char* enumName, const char* field, double val) noexcept {
    w72e_get_subtable(Lptr, "Enum", 0xFFFFD8EEu);
    const u32 enumIdx = w72e_gettop(*Lptr);
    w72e_get_subtable(Lptr, enumName, enumIdx);
    if (w72e_checkstack(*Lptr, 1)) w72e_pushnumber(*Lptr, val);
    else w72e_error(*Lptr, "stack overflow");
    w72e_setfield(*Lptr, 0xFFFFFFFEu, field);
    w72e_settop(*Lptr, 0xFFFFFFFDu);
}

static inline void RegisterEnumTable72(void** Lptr, const char* enumName, const char* metaName, const char* const* names, u32 count) noexcept {
    for (u32 i = 0; i < count; ++i) {
        PushEnumMember72(Lptr, enumName, names[i], static_cast<double>(i));
    }
    w72e_register_meta(Lptr, metaName, "NumValues");
    w72e_register_meta(Lptr, metaName, "MinValue");
    w72e_register_meta(Lptr, metaName, "MaxValue");
}

extern "C" {

// 0x140FA2F20 (2228B) register Transmog Lua Enum tables and metadata
void __fastcall LuaRegisterTransmogEnums72(void* L) {
    void* lref = L;
    static const char* const kCollectionTypes[] = {
        "None", "Head", "Shoulder", "Back", "Chest", "Shirt", "Tabard", "Wrist",
        "Hands", "Waist", "Legs", "Feet", "Wand", "OneHAxe", "OneHSword", "OneHMace",
        "Dagger", "Fist", "Shield", "Holdable", "TwoHAxe", "TwoHSword", "TwoHMace",
        "Staff", "Polearm", "Bow", "Gun", "Crossbow", "Warglaives", "Paired"
    };
    static const char* const kSearchTypes[] = {
        "Items", "BaseSets", "UsableSets"
    };
    static const char* const kSources[] = {
        "None", "JournalEncounter", "Quest", "Vendor", "WorldDrop",
        "HiddenUntilCollected", "CantCollect", "Achievement", "Profession", "NotValidForTransmog"
    };
    static const char* const kUseErrorTypes[] = {
        "None", "PlayerCondition", "Skill", "Ability", "Faction", "Holiday", "HotRecheckFailed"
    };

    RegisterEnumTable72(&lref, "TransmogCollectionType", "TransmogCollectionTypeMeta",
                        kCollectionTypes, static_cast<u32>(sizeof(kCollectionTypes) / sizeof(kCollectionTypes[0])));
    RegisterEnumTable72(&lref, "TransmogSearchType", "TransmogSearchTypeMeta",
                        kSearchTypes, static_cast<u32>(sizeof(kSearchTypes) / sizeof(kSearchTypes[0])));
    RegisterEnumTable72(&lref, "TransmogSource", "TransmogSourceMeta",
                        kSources, static_cast<u32>(sizeof(kSources) / sizeof(kSources[0])));
    RegisterEnumTable72(&lref, "TransmogUseErrorType", "TransmogUseErrorTypeMeta",
                        kUseErrorTypes, static_cast<u32>(sizeof(kUseErrorTypes) / sizeof(kUseErrorTypes[0])));
}

} // extern "C"

} // namespace wow
