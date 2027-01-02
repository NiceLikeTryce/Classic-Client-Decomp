#include "wow/core.h"
#include <cstdint>

struct CoreTlsGuard_Fam005 {
    std::int32_t id;
    std::int32_t guard;
};

extern std::uint32_t g_tlsIndex_142CBA4E0;          // 0x142CBA4E0
extern std::int32_t g_typeIdCounter_142D20D70;      // 0x142D20D70
extern CoreTlsGuard_Fam005 g_typeA_143364DC8;       // 0x143364DC8
extern CoreTlsGuard_Fam005 g_typeB_142CA86FC;       // 0x142CA86FC
extern CoreTlsGuard_Fam005 g_typeC_142D1E870;       // 0x142D1E870
extern CoreTlsGuard_Fam005 g_typeD_142D1E868;       // 0x142D1E868
extern CoreTlsGuard_Fam005 g_typeE_143364F78;       // 0x143364F78
extern CoreTlsGuard_Fam005 g_typeF_143364E20;       // 0x143364E20
extern CoreTlsGuard_Fam005 g_typeG_1431EE238;       // 0x1431EE238
extern CoreTlsGuard_Fam005 g_typeH_143364F48;       // 0x143364F48

extern void CoreTls_InitOnceHeader_1404FE03C(std::int32_t* guard); // 0x1404FE03C
extern void CoreTls_InitOnceFooter_1404FDFDC(std::int32_t* guard); // 0x1404FDFDC
extern bool CoreComponent_LookupById_140963720(
    void** outComp,
    void* entity,
    std::int32_t typeId,
    int flag,
    std::uint8_t allowCreate,
    std::uint8_t unused); // 0x140963720
using i32 = std::int32_t;
extern const char* w94f_lua_tostr_140591520(void* L, i32 idx, void* len); // 0x140591520

#if defined(_MSC_VER) && defined(_M_X64)
#include <intrin.h>
static std::int32_t GetThreadInitEpoch() {
    std::uint8_t** tlsArray = reinterpret_cast<std::uint8_t**>(__readgsqword(0x58));
    std::uint8_t* slot = tlsArray[g_tlsIndex_142CBA4E0];
    return *reinterpret_cast<const std::int32_t*>(slot + 0x110);
}
#else
static std::int32_t GetThreadInitEpoch() {
    return 0;
}
#endif

static std::int32_t GetOrAssignTypeId(CoreTlsGuard_Fam005& entry) {
    if (entry.guard > GetThreadInitEpoch()) {
        CoreTls_InitOnceHeader_1404FE03C(&entry.guard);
        if (entry.guard == -1) {
            entry.id = ++g_typeIdCounter_142D20D70;
            CoreTls_InitOnceFooter_1404FDFDC(&entry.guard);
        }
    }
    return entry.id;
}

static bool MatchesAnyFourTypes(
    std::int32_t queryId,
    CoreTlsGuard_Fam005& first,
    CoreTlsGuard_Fam005& second,
    CoreTlsGuard_Fam005& third,
    CoreTlsGuard_Fam005& fourth)
{
    if (queryId == GetOrAssignTypeId(first)) return true;
    if (queryId == GetOrAssignTypeId(second)) return true;
    if (queryId == GetOrAssignTypeId(third)) return true;
    if (queryId == GetOrAssignTypeId(fourth)) return true;
    return false;
}

// 0x142432FF0 (393B)
bool CoreType_IsMemberGroupA_142432FF0(void* /*self*/, std::int32_t typeId) {
    return MatchesAnyFourTypes(typeId, g_typeA_143364DC8, g_typeB_142CA86FC, g_typeC_142D1E870, g_typeD_142D1E868);
}

// 0x14244AC80 (393B)
bool CoreType_IsMemberGroupB_14244AC80(void* /*self*/, std::int32_t typeId) {
    return MatchesAnyFourTypes(typeId, g_typeE_143364F78, g_typeB_142CA86FC, g_typeC_142D1E870, g_typeD_142D1E868);
}

static void* ResolveLazyComponent(void* entity, std::uint8_t allowCreate, CoreTlsGuard_Fam005& entry) {
    void* result = nullptr;
    const std::int32_t id = GetOrAssignTypeId(entry);
    CoreComponent_LookupById_140963720(&result, entity, id, 1, allowCreate, 0);
    if (result == nullptr) {
        w94f_lua_tostr_140591520(entity, 0, nullptr);
    }
    return result;
}

// 0x142456680 (184B)
void* CoreComponent_ResolveTypeA_142456680(void* entity, std::uint8_t allowCreate) {
    return ResolveLazyComponent(entity, allowCreate, g_typeA_143364DC8);
}

// 0x1424573D0 (184B)
void* CoreComponent_ResolveTypeF_1424573D0(void* entity, std::uint8_t allowCreate) {
    return ResolveLazyComponent(entity, allowCreate, g_typeF_143364E20);
}

// 0x14247D0D0 (184B)
void* CoreComponent_ResolveTypeG_14247D0D0(void* entity, std::uint8_t allowCreate) {
    return ResolveLazyComponent(entity, allowCreate, g_typeG_1431EE238);
}

// 0x14247D740 (184B)
void* CoreComponent_ResolveTypeH_14247D740(void* entity, std::uint8_t allowCreate) {
    return ResolveLazyComponent(entity, allowCreate, g_typeH_143364F48);
}
