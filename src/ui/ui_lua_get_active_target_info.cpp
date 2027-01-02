#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x1415C68C0 (470B) - ui_lua_get_active_target_info_1415C68C0

extern "C" {
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_14058FBF0(void* luaState, double val);
void sub_14058FC10(void* luaState, const char* str);
void sub_1407E4C60(const void* dbEntry);
void sub_1407E4E60(const void* dbEntry);
void* sub_140884F80(void* db, uint32_t id, uint32_t arg, uint32_t* outIdx);
void sub_140C497E0(void* desc);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
const char* sub_141A15EF0(const void* obj);
const char* sub_141A161C0(uint32_t a, uint32_t b, const void* desc);
}

namespace {

constexpr uintptr_t kActiveKindVa = 0x143170A90u;
constexpr uintptr_t kActiveGuidVa = 0x143170A08u;
constexpr uintptr_t kActiveIdVa = 0x143170A30u;
constexpr uintptr_t kInfoDbVa = 0x142CFC4D0u;
constexpr const char* kSourceFile = "D:\\BuildServer\\WoW\\1\\Source\\UI\\GlueScript.cpp";

struct ActiveInfoDesc {
    uint32_t id;
    uint8_t pad04[0x0C];
    void* bufA;
    int64_t capA;
    uint8_t pad20[0x10];
    void* bufB;
    uint64_t lenB;
    int64_t capB;
    void* bufC;
    int64_t capC;
};

}  // namespace

int32_t ui_lua_get_active_target_info_1415C68C0(void* luaState) {
    uint8_t kind = *reinterpret_cast<const uint8_t*>(kActiveKindVa);
    if (kind == 1u) {
        uint64_t guid[2]{};
        std::memcpy(guid, reinterpret_cast<const void*>(kActiveGuidVa), sizeof(guid));
        auto* obj = static_cast<const uint8_t*>(
            sub_141484770(guid, 2u, kSourceFile, 0x694u));
        if (!obj) {
            return 0;
        }
        sub_14058FC10(luaState, "object");
        const uint8_t* sub = *reinterpret_cast<const uint8_t* const*>(obj + 0x10);
        uint32_t id = *reinterpret_cast<const uint32_t*>(sub + 0x10);
        sub_14058FBF0(luaState, static_cast<double>(static_cast<int32_t>(id)));
        sub_14058FC10(luaState, sub_141A15EF0(obj));
        return 3;
    }

    if (kind == 2u) {
        uint32_t id = *reinterpret_cast<const uint32_t*>(kActiveIdVa);
        uint32_t dbIdx = 0;
        const void* entry = sub_140884F80(reinterpret_cast<void*>(kInfoDbVa), id, 0u, &dbIdx);
        if (!entry) {
            return 0;
        }
        sub_1407E4C60(entry);
        sub_1407E4E60(entry);
        sub_14058FC10(luaState, "item");
        sub_14058FBF0(luaState, static_cast<double>(static_cast<int32_t>(id)));

        ActiveInfoDesc desc{};
        sub_140C497E0(&desc);
        desc.id = id;
        sub_14058FC10(luaState, sub_141A161C0(0u, 0u, &desc));

        if (desc.capC >= 0) {
            sub_14020B190(desc.bufC, nullptr, -6, 0u);
        }
        if (desc.capB >= 0) {
            sub_14020B190(desc.bufB, nullptr, -6, 0u);
        }
        if (desc.capA >= 0) {
            sub_14020B190(desc.bufA, nullptr, -6, 0u);
        }
        return 3;
    }

    return 0;
}
