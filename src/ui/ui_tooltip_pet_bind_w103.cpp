// 0x1419FECB0 (519B) - Tooltip_AddBattlePetInfo
// 0x1419FEED0 (604B) - Tooltip_AddItemBindingLine
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnDb2GetRecord = const uint8_t* (*)(void* db2, uint32_t id, uint32_t a, uint32_t* outStatus);
using FnDb2GetU32 = uint32_t (*)(const uint8_t* rec);
using FnTooltipAddLine = void (*)(
    void* tooltip, const char* left, const char* right,
    const void* leftColor, const void* rightColor, uint8_t wrap, float size);
using FnGetBattlePetTypeName = void (*)(char* buf, uint32_t size, uint32_t speciesId);
using FnGetGlobalStr = const char* (*)(const char* name, int32_t idx, uint32_t a, uint32_t b);
using FnSprintf = int (*)(char* buf, size_t size, const char* fmt, ...);
using FnItemIsBound = bool (*)(void* itemObj);
using FnCopyGlobalStr = void (*)(const char* key, char* buf, uint32_t size, uint32_t a, int32_t b, uint8_t c);
using FnItemHasFlag = bool (*)(void* itemSparse, uint32_t flag);

} // namespace

void Tooltip_AddBattlePetInfo(void* tooltip, uint32_t speciesId, uint32_t breedAndQuality, uint32_t level) {
    const auto db2Get = reinterpret_cast<FnDb2GetRecord>(0x1408644B0);
    uint32_t status = 0;
    const uint8_t* species = db2Get(reinterpret_cast<void*>(0x142CF9690), speciesId, 0, &status);
    if (!species) {
        return;
    }

    const uint8_t* speciesBody = species + 8;
    uint32_t creatureId = reinterpret_cast<FnDb2GetU32>(0x1413294C0)(speciesBody);
    const uint8_t* creature = db2Get(reinterpret_cast<void*>(0x142CD4DC0), creatureId, 0, &status);
    if (!creature) {
        return;
    }

    int32_t nameOff = *reinterpret_cast<const int32_t*>(creature);
    const char* name = (nameOff != 0) ? reinterpret_cast<const char*>(creature + nameOff)
                                      : reinterpret_cast<const char*>(0x1425E2615);
    char buf[0x80];
    size_t i = 0;
    for (; i < 0x7F && name[i] != '\0'; ++i) {
        buf[i] = name[i];
    }
    buf[i] = '\0';

    uint32_t quality = breedAndQuality >> 24;
    uint32_t color = *reinterpret_cast<const uint32_t*>(0x142BC1734);
    if (quality <= 5) {
        static const uintptr_t kQualityColorAddrs[6] = {
            0x142BC17C8, 0x142BC17CC, 0x142BC17D0,
            0x142BC17D4, 0x142BC17D8, 0x142BC17DC
        };
        color = *reinterpret_cast<const uint32_t*>(kQualityColorAddrs[quality]);
    }

    const auto addLine = reinterpret_cast<FnTooltipAddLine>(0x141A0ABD0);
    const auto getGlobal = reinterpret_cast<FnGetGlobalStr>(0x140963600);
    addLine(tooltip, buf, nullptr, &color, &color, 0, 0.0f);

    char typeBuf[0x80];
    reinterpret_cast<FnGetBattlePetTypeName>(0x141A14CD0)(
        typeBuf, sizeof(typeBuf), reinterpret_cast<FnDb2GetU32>(0x1413294C0)(speciesBody));
    const void* white = reinterpret_cast<const void*>(0x142BC1740);
    addLine(tooltip, getGlobal("TOOLTIP_BATTLE_PET", -1, 0, 0), typeBuf, white, white, 0, 0.0f);

    const char* lvlFmt = getGlobal("BATTLE_PET_CAGE_TOOLTIP_LEVEL", -1, 0, 0);
    reinterpret_cast<FnSprintf>(0x14020CF90)(buf, sizeof(buf), lvlFmt, level);
    addLine(tooltip, buf, nullptr, white, white, 0, 0.0f);
}

bool Tooltip_AddItemBindingLine(uint8_t* tooltip, const uint8_t* itemCtx, const uint8_t* itemInfo) {
    if (*reinterpret_cast<const uint32_t*>(itemCtx + 0x74) != 0) {
        return false;
    }

    const auto copyGlobal = reinterpret_cast<FnCopyGlobalStr>(0x140963940);
    char line[0x1000];
    line[0] = '\0';
    bool bound = false;

    void* itemObj = *reinterpret_cast<void* const*>(itemInfo + 0x38);
    if (itemObj && reinterpret_cast<FnItemIsBound>(0x141330DC0)(itemObj)) {
        const uint8_t* sparse = *reinterpret_cast<const uint8_t* const*>(itemInfo + 0x30);
        uint8_t bindType = sparse[0x14F];
        if (bindType == 4 || bindType == 5) {
            copyGlobal("ITEM_BIND_QUEST", line, sizeof(line), 0, -1, 0);
            bound = true;
        } else if (reinterpret_cast<FnItemIsBound>(0x141331090)(itemObj)) {
            copyGlobal("ITEM_BNETACCOUNTBOUND", line, sizeof(line), 0, -1, 0);
        } else if (reinterpret_cast<FnItemIsBound>(0x141330F90)(itemObj)) {
            copyGlobal("ITEM_ACCOUNTBOUND", line, sizeof(line), 0, -1, 0);
        } else {
            copyGlobal("ITEM_SOULBOUND", line, sizeof(line), 0, -1, 0);
        }
    }

    uint8_t* sparse = *reinterpret_cast<uint8_t* const*>(itemInfo + 0x30);
    if (sparse[0x14F] != 0 && line[0] == '\0') {
        if (reinterpret_cast<FnItemHasFlag>(0x1407E5C90)(sparse, 0x8000000u)) {
            bool isBnet = reinterpret_cast<FnItemHasFlag>(0x1407E5CC0)(sparse, 0x20000u);
            copyGlobal(isBnet ? "ITEM_BIND_TO_BNETACCOUNT" : "ITEM_BIND_TO_ACCOUNT",
                       line, sizeof(line), 0, -1, 0);
        } else if ((tooltip[0x89C] & 0x40) != 0 && tooltip[0x874] != 0) {
            copyGlobal("ITEM_SOULBOUND", line, sizeof(line), 0, -1, 0);
            bound = true;
        } else {
            const char* key = nullptr;
            switch (sparse[0x14F]) {
                case 1: key = "ITEM_BIND_ON_PICKUP"; break;
                case 2: key = "ITEM_BIND_ON_EQUIP"; break;
                case 3: key = "ITEM_BIND_ON_USE"; break;
                case 4:
                case 5: key = "ITEM_BIND_QUEST"; break;
                default: break;
            }
            if (key) {
                copyGlobal(key, line, sizeof(line), 0, -1, 0);
            }
        }
    }

    if (line[0] != '\0') {
        const void* white = reinterpret_cast<const void*>(0x142BC1740);
        reinterpret_cast<FnTooltipAddLine>(0x141A0ABD0)(tooltip, line, nullptr, white, white, 0, 0.0f);
    }
    return bound;
}

} // namespace wow
