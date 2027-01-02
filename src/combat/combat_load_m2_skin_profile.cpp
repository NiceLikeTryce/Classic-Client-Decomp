// 0x1411256d0 (294B) - combat_load_m2_skin_profile  [real=0x1411256d0]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CombatM2SkinSlot {
    void* data;
    uint8_t pad08[0x40];
};

struct CombatM2Shared {
    uint8_t head[0x10];
    uint32_t flags;
    uint8_t pad14;
    uint8_t loadedMask;
    uint8_t mid16[0x36];
    uint8_t nameObj[0x174];
    uintptr_t pendingList;
    uint8_t mid1C8[0x10];
    void* sharedHeader;
    uint8_t mid1E0[0x88];
    CombatM2SkinSlot skinSlots[4];
};

uint32_t sub_141129A20(void* skinData, uint32_t skinIndex, void* sharedHeader, void* skinDataAlt);
void sub_141137120(const char* file, int32_t line);
const char* sub_1401FF3B0(void* nameObj);
void sub_141137070(const char* fmt, const char* modelName);
uint32_t sub_141127F60(void* shared, uint32_t slotIndex);
void sub_1411255B0(void* shared);
}

namespace {

static_assert(offsetof(CombatM2Shared, flags) == 0x10, "flags offset");
static_assert(offsetof(CombatM2Shared, loadedMask) == 0x15, "loadedMask offset");
static_assert(offsetof(CombatM2Shared, nameObj) == 0x4c, "nameObj offset");
static_assert(offsetof(CombatM2Shared, pendingList) == 0x1c0, "pendingList offset");
static_assert(offsetof(CombatM2Shared, sharedHeader) == 0x1d8, "sharedHeader offset");
static_assert(offsetof(CombatM2Shared, skinSlots) == 0x268, "skinSlots offset");
static_assert(sizeof(CombatM2SkinSlot) == 0x48, "skin slot size");

constexpr const char kM2SharedFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shared.cpp";

} // namespace

uint32_t combat_load_m2_skin_profile(void* sharedPtr, uint32_t slotIndex, void* skinData, uint32_t skinSize) {
    auto* shared = static_cast<CombatM2Shared*>(sharedPtr);
    shared->skinSlots[slotIndex].data = skinData;

    if (sub_141129A20(skinData, skinSize, shared->sharedHeader, skinData) == 0u) {
        sub_141137120(kM2SharedFile, 0x7aa);
        const char* const name = ((shared->flags & 1u) != 0u) ? sub_1401FF3B0(shared->nameObj) : "Model not loaded";
        sub_141137070("Corrupt skin profile data: %s", name);
        shared->flags |= 0x40u;
        return 0u;
    }

    if (sub_141127F60(shared, slotIndex) == 0u) {
        sub_141137120(kM2SharedFile, 0x7b1);
        const char* const name = ((shared->flags & 1u) != 0u) ? sub_1401FF3B0(shared->nameObj) : "Model not loaded";
        sub_141137070("Failed to initialize model skin profile: %s", name);
        shared->flags |= 0x40u;
        return 0u;
    }

    shared->loadedMask |= static_cast<uint8_t>(1u << slotIndex);
    const uintptr_t pending = shared->pendingList;
    if (((pending & 1u) != 0u || pending == 0u) && (shared->flags & 1u) != 0u) {
        sub_1411255B0(shared);
    }
    return 1u;
}
