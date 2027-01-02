#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr const char* kPetInfoFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct PetUnitData {
    uint8_t pad00[0x40];
    WowGuid128 ownerGuid;
    uint8_t pad50[0x236];
    uint8_t renameFlags;
};

struct PetUnitObj {
    uint8_t pad00[0x188];
    PetUnitData* unitData;
};

struct DeclensionBlock {
    char forms[5][0x61];
};

static inline void CopyDeclension(char* dst, const char* src, uint64_t maxLen) {
    uint64_t rem = maxLen;
    while (rem != 0) {
        const char ch = *src++;
        *dst++ = ch;
        if (ch == '\0') {
            return;
        }
        --rem;
    }
    *dst = '\0';
}

}  // namespace

extern "C" {
extern uint32_t g_activePetCount;        // 0x1431AE288
extern WowGuid128* g_activePetGuids;     // 0x1431AE290

const char* sub_140590920(void* luaState, int32_t idx, uint32_t flag);
PetUnitObj* sub_141484770(const WowGuid128* guid, uint32_t flags, const char* file, uint32_t line);
void sub_1415D8E00(uint32_t errCode);
const WowGuid128* sub_141268770();
uint32_t sub_1408A4EE0();
int32_t sub_1409A1A10(
    uint32_t locale,
    const char* name,
    uint8_t flagA,
    uint8_t flagB,
    uint8_t flagC,
    uint8_t flagD,
    uint32_t flagE);
void sub_1415D90A0(uint32_t errCode);
int32_t sub_140992550(uint32_t locale, const char* name);
void sub_1416F5050(const char* name, const DeclensionBlock* decl);
void sub_14109B320(
    const char* name,
    char* d0,
    char* d1,
    char* d2,
    char* d3,
    char* d4);
}

// 0x1416F1400 (571B) - ui_lua_rename_pet
int32_t ui_lua_rename_pet(void* luaState) {
    const char* newName = sub_140590920(luaState, 1, 0);
    WowGuid128 petGuid = {};
    if (g_activePetCount != 0) {
        petGuid = *g_activePetGuids;
    }

    PetUnitObj* pet = sub_141484770(&petGuid, 8, kPetInfoFile, 0x763);
    if (pet == nullptr) {
        sub_1415D8E00(0x119);
        return 0;
    }

    const WowGuid128* playerGuid = sub_141268770();
    if (playerGuid->lo != pet->unitData->ownerGuid.lo ||
        playerGuid->hi != pet->unitData->ownerGuid.hi) {
        sub_1415D8E00(0x11A);
        return 0;
    }

    if ((pet->unitData->renameFlags & 1U) == 0) {
        sub_1415D8E00(0x11B);
        return 0;
    }

    if (newName == nullptr || newName[0] == '\0') {
        sub_1415D90A0(2);
        return 0;
    }

    const uint32_t locale = sub_1408A4EE0();
    const int32_t nameErr = sub_1409A1A10(locale, newName, 1, 1, 1, 1, 0);
    if (nameErr != 0) {
        sub_1415D90A0(static_cast<uint32_t>(nameErr));
        return 0;
    }

    if (sub_140992550(sub_1408A4EE0(), newName) == 0) {
        sub_1416F5050(newName, nullptr);
        return 0;
    }

    DeclensionBlock decl = {};
    for (uint32_t i = 0; i < 5; ++i) {
        const char* form = sub_140590920(luaState, static_cast<int32_t>(i + 2), 0);
        if (form != nullptr && form[0] != '\0') {
            CopyDeclension(decl.forms[i], form, 0x60);
        } else {
            char empty0[0x10] = {};
            char empty1[0x10] = {};
            char empty2[0x10] = {};
            char empty3[0x10] = {};
            char empty4[0x10] = {};
            empty0[8] = '\0';
            empty1[8] = '\0';
            empty2[8] = '\0';
            empty3[8] = '\0';
            empty4[8] = '\0';
            sub_14109B320(newName, empty4, empty3, empty2, empty1, empty0);
            return 0;
        }
    }

    sub_1416F5050(newName, &decl);
    return 0;
}
