#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
extern void w98b_snprintf_14020c530(char* dst, int32_t sz, const char* fmt, ...); // 0x14020D130
extern const void* sub_1402DB5C0(void*); // 0x1402DB5C0
extern void* sub_14143CE40(); // 0x14143CE40
extern uint8_t g_data_1427D1E20[]; // 0x1427D1E20
extern uint8_t g_data_142FAA000[]; // 0x142FAA000
extern uint8_t g_data_142FAA200[]; // 0x142FAA200
}


namespace {

struct ScriptParamSlot {
    uint8_t kind;
    uint8_t pad01[0x07];
    uint64_t f08;
    uint64_t f10;
    uint64_t f18;
    uint32_t f20;
    uint32_t pad24;
    uint64_t f28;
};
static_assert(sizeof(ScriptParamSlot) == 0x30, "ScriptParamSlot size");

struct ScriptTypeDesc {
    uint8_t flag00;
    uint8_t pad01[0x03];
    uint32_t f04;
    uint8_t initialized;
    uint8_t pad09[0x07];
    uint64_t f10;
    const char* formattedName;
    uint64_t nameExtra;
    uint8_t f28;
    uint8_t pad29[0x07];
    uint64_t f30;
    uint64_t f38;
    uint64_t f40;
    ScriptParamSlot slots[8];
};
static_assert(offsetof(ScriptTypeDesc, formattedName) == 0x18, "ScriptTypeDesc::formattedName");
static_assert(offsetof(ScriptTypeDesc, slots) == 0x48, "ScriptTypeDesc::slots");
static_assert(sizeof(ScriptTypeDesc) == 0x1C8, "ScriptTypeDesc size");

}  // namespace

// 0x14143B4A0 (631B) - ScriptType_GetSingletonDesc
extern "C" ScriptTypeDesc* __cdecl ScriptType_GetSingletonDesc() {
    using GetNameObjFn = void*(__cdecl*)();
    using GetNameStrFn = const char*(__cdecl*)(void*);
    using SnprintfFn = int32_t(__cdecl*)(char*, size_t, const char*, const char*);

    const auto getNameObj = reinterpret_cast<GetNameObjFn>(&sub_14143CE40);
    const auto getNameStr = reinterpret_cast<GetNameStrFn>(&sub_1402DB5C0);
    const auto snprintfFn = reinterpret_cast<SnprintfFn>(&w98b_snprintf_14020c530);

    auto* const gDesc = reinterpret_cast<ScriptTypeDesc*>(g_data_142FAA000);
    auto* const gNameBuf = reinterpret_cast<char*>(g_data_142FAA200);
    const char* fmt = reinterpret_cast<const char*>(g_data_1427D1E20);

    ScriptTypeDesc local{};
    std::memset(&local, 0, sizeof(local));
    *gDesc = local;

    static uint8_t sInitTag[0x20]{0};
    (void)sInitTag;

    const char* inner = getNameStr(getNameObj());
    snprintfFn(gNameBuf, 0x40U, fmt, inner);
    gDesc->formattedName = gNameBuf;
    gDesc->nameExtra = 0ULL;
    gDesc->initialized = 1U;
    return gDesc;
}
