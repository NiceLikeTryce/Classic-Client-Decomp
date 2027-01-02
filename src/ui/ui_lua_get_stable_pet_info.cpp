// 0x1417d3350 (431B) - ui_lua_get_stable_pet_info  [real=0x1417d3350]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct StablePetRecord {
    uint32_t pad00;
    uint32_t level;
    uint32_t petGuidLo;
    uint32_t petGuidHi;
    char name[0x81];
    uint8_t creatureFamily;
    uint8_t tail[2];
};

extern uint32_t g_stablePetCount;
extern StablePetRecord g_stablePetList[];
extern uint32_t g_activeStablePetActive;
extern StablePetRecord g_activeStablePet;
extern void* g_stablePetCache;
extern void* g_creatureFamilyDb2;
extern void* g_creatureTypeDb2;

int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void* sub_141268770();
void* sub_1406F0840(void* cache, const void* key, void* arg2, void* callback, uint64_t optA, uint64_t optB);
void sub_1417D4040();
void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
int32_t sub_1415D1A10(void* rowData);
void sub_14058FB00(void* luaState, int32_t value);
void sub_14058FC10(void* luaState, const char* str);
void sub_14058FBF0(void* luaState, double value);
void sub_14058FBD0(void* luaState);
}

namespace {

static_assert(sizeof(StablePetRecord) == 0x94, "StablePetRecord size");
static_assert(offsetof(StablePetRecord, creatureFamily) == 0x91, "creatureFamily offset");

} // namespace

int32_t ui_lua_get_stable_pet_info(void* luaState) {
    if (!sub_14058F500(luaState, 1)) {
        sub_140591520(luaState, "Usage: GetStablePetInfo(slot)");
        return 0;
    }

    const int32_t slotIdx = static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1;
    StablePetRecord* pet = nullptr;
    if (slotIdx < 0) {
        if (g_activeStablePetActive != 0) {
            pet = &g_activeStablePet;
        }
    } else if (static_cast<uint32_t>(slotIdx) < g_stablePetCount) {
        pet = &g_stablePetList[slotIdx];
    }

    if (pet) {
        void* owner = sub_141268770();
        auto* cached = static_cast<const uint8_t*>(
            sub_1406F0840(&g_stablePetCache, &pet->petGuidLo, owner,
                          reinterpret_cast<void*>(sub_1417D4040), 0ULL, 0ULL));
        if (cached) {
            const int32_t familyId = *reinterpret_cast<const int32_t*>(cached + 0x34);
            uint32_t outIndex = 0;
            auto* famRow = static_cast<const uint8_t*>(
                sub_1408638B0(&g_creatureFamilyDb2, familyId, 0u, &outIndex));
            if (famRow) {
                sub_14058FB00(luaState, sub_1415D1A10(const_cast<uint8_t*>(famRow + 4)));
                sub_14058FC10(luaState, pet->name);
                sub_14058FBF0(luaState, static_cast<double>(pet->level));

                const int32_t nameOff = *reinterpret_cast<const int32_t*>(famRow);
                const char* famName = nameOff ? reinterpret_cast<const char*>(famRow + nameOff) : "";
                sub_14058FC10(luaState, famName);

                auto* typeRow = static_cast<const uint8_t*>(
                    sub_1408638B0(&g_creatureTypeDb2, pet->creatureFamily, 0u, &outIndex));
                if (typeRow) {
                    const int32_t typeOff = *reinterpret_cast<const int32_t*>(typeRow);
                    const char* typeName = typeOff ? reinterpret_cast<const char*>(typeRow + typeOff) : "";
                    sub_14058FC10(luaState, typeName);
                } else {
                    sub_14058FBD0(luaState);
                }
                return 5;
            }
        }
    }

    sub_14058FBD0(luaState);
    sub_14058FBD0(luaState);
    sub_14058FBF0(luaState, 0.0);
    sub_14058FBD0(luaState);
    sub_14058FBD0(luaState);
    return 5;
}
