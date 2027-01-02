#include "wow/core.h"

#include <cstdint>
#include <cstring>
#include <cwchar>

namespace wow {
namespace core {
namespace {

using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

using RegOpenFn = i32 (*)(void* hKey, const u16* subKey, u32 options, u32 access, void** outKey);
using RegCloseFn = void (*)(void* hKey);

extern "C" {
void* core_load_system_dll(const char* name, u32 flags); // 0x1401011c0
void* core_get_proc_addr(void* mod, const char* procName); // 0x140102040
i32 core_reg_query_value(void* hKey, const u16* valueName, u32* outType,
                         u16** outBuf); // 0x140101bb0
i32 core_wstr_match(const u16* candidate, const u16* target); // 0x140100a80
void* core_wstr_dup(const u16* src); // 0x140101a80
void core_set_last_error(u32 err); // 0x1425d03c8 (IAT)
void core_local_free(void* ptr); // 0x1425d0720 (IAT)
void* g_advapiModule; // 0x142cb9950
RegOpenFn g_regOpenFn; // 0x142cb9958
RegCloseFn g_regCloseFn; // 0x142cb9970
extern const char g_advapiName[]; // 0x1426d2570
extern const char g_regOpenSym[]; // 0x1426d2640
extern const char g_regCloseSym[]; // 0x1426d2630
}

static inline bool ensureRegApi() {
    if (g_advapiModule == nullptr) {
        g_advapiModule = core_load_system_dll(g_advapiName, 0);
        if (g_advapiModule == nullptr) {
            return false;
        }
    }
    if (g_regOpenFn == nullptr) {
        g_regOpenFn = reinterpret_cast<RegOpenFn>(
            core_get_proc_addr(g_advapiModule, g_regOpenSym));
        if (g_regOpenFn == nullptr) {
            return false;
        }
    }
    if (g_regCloseFn == nullptr) {
        g_regCloseFn = reinterpret_cast<RegCloseFn>(
            core_get_proc_addr(g_advapiModule, g_regCloseSym));
        if (g_regCloseFn == nullptr) {
            return false;
        }
    }
    return true;
}

} // namespace

// 0x1401027E0 (457B)
extern "C" void* core_reg_find_matching_value(const u16* target, void* rootKey,
                                              const u16* subKey, const u16* const* valueNames) {
    if (!ensureRegApi()) {
        return nullptr;
    }

    void* openKey = nullptr;
    if (g_regOpenFn(rootKey, subKey, 0, 1, &openKey) != 0) {
        return nullptr;
    }

    void* matched = nullptr;
    for (; *valueNames != nullptr && matched == nullptr; ++valueNames) {
        u16* valueBuf = nullptr;
        u32 valueType = 0;
        if (core_reg_query_value(openKey, *valueNames, &valueType, &valueBuf) == 0) {
            const u16* cursor = valueBuf;
            if (valueType == 1) {
                if (core_wstr_match(valueBuf, target) != 0) {
                    matched = core_wstr_dup(valueBuf);
                }
            } else if (valueType == 7) {
                while (*cursor != 0 && core_wstr_match(cursor, target) == 0) {
                    cursor += std::wcslen(reinterpret_cast<const wchar_t*>(cursor)) + 1;
                }
                if (*cursor != 0) {
                    matched = core_wstr_dup(cursor);
                }
            } else {
                core_set_last_error(0xd);
            }
        }
        core_local_free(valueBuf);
    }

    g_regCloseFn(openKey);
    return matched;
}

} // namespace core
} // namespace wow
