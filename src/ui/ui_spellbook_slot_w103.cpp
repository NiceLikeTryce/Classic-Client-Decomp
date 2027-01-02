// 0x141651DF0 (1210B) - SpellBook_ResolveSpellSlotFromLua
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct SpellSlotEntry {
    uint32_t kind;
    uint32_t id;
    uint8_t pad08[0x0C];
    uint32_t flags;
};

struct SpellBookTable {
    uint32_t count;
    uint32_t pad04;
    SpellSlotEntry** entries;
};

using FnLuaIsNumber = int (*)(void* L, int idx);
using FnLuaGetTop = int (*)(void* L);
using FnLuaToInteger = int (*)(void* L, int idx);
using FnLuaIsString = int (*)(void* L, int idx);
using FnLuaToLString = const char* (*)(void* L, int idx, size_t* outLen);
using FnLuaError = void (*)(void* L, const char* fmt, ...);
using FnLuaGetFuncName = const char* (*)(void* L, char* buf, size_t size);
using FnSpellCheckSpecial = bool (*)(uint32_t spellId);
using FnFindSpellRecord = void* (*)(uint32_t spellId);
using FnLookupSpellBookByNameAndRank = uint32_t (*)(const char* name, const char* rank, uint8_t* outIsPet);
using FnLookupSpellByName = uint32_t (*)(const char* name, uint8_t* outIsPet);
using FnResolveEffectiveSpellId = uint32_t (*)(uint32_t rawId, uint32_t a, uint8_t b);

inline bool MatchesPetEntry(const SpellSlotEntry* e, uint32_t spellId) {
    if (e->id == spellId && e->kind == 1) {
        return true;
    }
    return e->kind == 3 && (e->id & 0x3F000000u) == 0x01000000u && (e->id & 0x00FFFFFFu) == spellId;
}

inline int32_t FindSpellSlot(uint32_t spellId, bool isPet) {
    if (spellId == 0) {
        return -1;
    }
    const auto* tbl = reinterpret_cast<const SpellBookTable*>(isPet ? 0x1431A62D0 : 0x1431A62B0);
    for (uint32_t i = 0; i < tbl->count; ++i) {
        const SpellSlotEntry* e = tbl->entries[i];
        if (isPet) {
            if (MatchesPetEntry(e, spellId)) {
                return static_cast<int32_t>(i);
            }
        } else {
            if (e->id == spellId && e->kind == 1 && (e->flags & 4) == 0) {
                return static_cast<int32_t>(i);
            }
        }
    }
    return -1;
}

} // namespace

bool SpellBook_ResolveSpellSlotFromLua(uint32_t* outSpellId, uint8_t* outIsPet, void* L) {
    const auto luaIsNumber = reinterpret_cast<FnLuaIsNumber>(0x140590100);
    const auto luaGetTop = reinterpret_cast<FnLuaGetTop>(0x14058FE00);
    const auto luaToInt = reinterpret_cast<FnLuaToInteger>(0x1405914A0);
    const auto luaIsString = reinterpret_cast<FnLuaIsString>(0x140590130);
    const auto luaToLStr = reinterpret_cast<FnLuaToLString>(0x140591520);
    const auto luaError = reinterpret_cast<FnLuaError>(0x140592120);
    const auto luaFuncName = reinterpret_cast<FnLuaGetFuncName>(0x14095E710);
    const auto lookupByNameRank = reinterpret_cast<FnLookupSpellBookByNameAndRank>(0x14164F310);
    const auto lookupByName = reinterpret_cast<FnLookupSpellByName>(0x14164F440);
    const auto resolveEff = reinterpret_cast<FnResolveEffectiveSpellId>(0x1416508D0);

    if (luaIsNumber(L, 1) != 0 && luaGetTop(L) == 1) {
        uint32_t id = static_cast<uint32_t>(luaToInt(L, 1));
        *outSpellId = id;
        if (FindSpellSlot(id, false) >= 0) {
            *outIsPet = 0;
            return true;
        }
        if (id == 0xA51 && reinterpret_cast<FnSpellCheckSpecial>(0x141656870)(id)) {
            *outIsPet = 0;
            return true;
        }
        if (FindSpellSlot(id, true) >= 0) {
            *outIsPet = 1;
            return true;
        }
        if (reinterpret_cast<FnFindSpellRecord>(0x1416F4130)(id) != nullptr) {
            *outIsPet = 1;
            return true;
        }
        return false;
    }

    *outIsPet = 0;
    int32_t slot = -1;
    if (luaIsNumber(L, 1) != 0 && luaIsString(L, 2) != 0) {
        slot = luaToInt(L, 1) - 1;
        const char* book = luaToLStr(L, 2, nullptr);
        uint32_t count = 0;
        if (_stricmp("pet", book) == 0) {
            *outIsPet = 1;
            count = *reinterpret_cast<const uint32_t*>(0x1431A62D0);
        } else {
            count = *reinterpret_cast<const uint32_t*>(*outIsPet ? 0x1431A62D0 : 0x1431A62B0);
        }
        if (slot < 0 || slot >= static_cast<int32_t>(count)) {
            char nameBuf[0x400];
            luaError(L, "%s(): Invalid spell slot", luaFuncName(L, nameBuf, sizeof(nameBuf)));
        }
    } else if (luaIsString(L, 1) != 0) {
        uint32_t found = 0;
        if (luaIsString(L, 2) != 0) {
            const char* rank = luaToLStr(L, 2, nullptr);
            const char* name = luaToLStr(L, 1, nullptr);
            found = lookupByNameRank(name, rank, outIsPet);
        } else {
            const char* name = luaToLStr(L, 1, nullptr);
            found = lookupByName(name, outIsPet);
        }
        slot = FindSpellSlot(found, *outIsPet != 0);
        if (slot < 0) {
            char nameBuf[0x400];
            luaError(L, "%s(): Invalid spell slot", luaFuncName(L, nameBuf, sizeof(nameBuf)));
        }
    } else {
        uint32_t resolved = 0;
        if (luaIsString(L, 2) != 0) {
            const char* rank = luaToLStr(L, 2, nullptr);
            const char* name = luaToLStr(L, 1, nullptr);
            resolved = lookupByNameRank(name, rank, outIsPet);
        } else {
            const char* name = luaToLStr(L, 1, nullptr);
            resolved = lookupByName(name, outIsPet);
        }
        *outSpellId = resolved;
        if (resolved != 0) {
            return true;
        }
        const char* fallbackName = luaToLStr(L, 1, nullptr);
        if (fallbackName && fallbackName[0] != '\0') {
            uint8_t dummyPet = 0;
            uint32_t id = lookupByName(fallbackName, &dummyPet);
            *outSpellId = resolveEff(id, 0, 1);
            return *outSpellId != 0;
        }
        return false;
    }

    const auto* tbl = reinterpret_cast<const SpellBookTable*>(*outIsPet ? 0x1431A62D0 : 0x1431A62B0);
    if (slot < 0 || slot >= static_cast<int32_t>(tbl->count)) {
        return true;
    }
    const SpellSlotEntry* e = tbl->entries[slot];
    if (!e) {
        return true;
    }

    if (e->kind == 1) {
        if ((e->flags & 4) != 0) {
            *outSpellId = 0;
            return false;
        }
        *outSpellId = resolveEff(e->id, 0, static_cast<uint8_t>(e->kind));
        return true;
    }
    if (e->kind == 3 && (e->id & 0x3F000000u) == 0x01000000u) {
        *outSpellId = e->id & 0x00FFFFFFu;
        return true;
    }
    return true;
}

} // namespace wow
