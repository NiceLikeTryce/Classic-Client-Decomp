#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x1416F3640 (493B) - ui_resolve_action_icon_or_texture_1416F3640

extern "C" {
void sub_140221700(char* dst, const char* fmt, ...);
void sub_1405ABFE0(const char* path, uint32_t flags);
const char* sub_140962A00(const char* key, int32_t a, uint32_t b, uint32_t c);
uint8_t sub_1410D9130(uint32_t spellId, void* target);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void sub_1416516B0(uint32_t spellId, uint32_t a, uint32_t known, void* target, uint32_t b);
}

namespace {

constexpr uintptr_t kTargetCountVa = 0x1431AE248u;
constexpr uintptr_t kTargetArrayVa = 0x1431AE250u;
constexpr uintptr_t kMacroNameTableVa = 0x142BB7DF8u;
constexpr uintptr_t kPetNameTableVa = 0x142BB7E18u;
constexpr const char* kSourceFile = "D:\\BuildServer\\WoW\\1\\Source\\UI\\ActionBar.cpp";

void copy_text(char* dst, const char* src, size_t maxLen) {
    size_t i = 0;
    for (; i < maxLen - 1u && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

void append_text(char* dst, const char* suffix, size_t maxLen) {
    size_t len = 0;
    while (len + 1u < maxLen && dst[len] != '\0') {
        ++len;
    }
    size_t rem = maxLen - len;
    if (rem <= 1u) {
        return;
    }
    size_t i = 0;
    while (i + 1u < rem && suffix[i] != '\0') {
        dst[len + i] = suffix[i];
        ++i;
    }
    dst[len + i] = '\0';
}

}  // namespace

void ui_resolve_action_icon_or_texture_1416F3640(const uint32_t* packedAction) {
    uint32_t raw = *packedAction;
    uint32_t type = (raw >> 24) & 0x3Fu;
    uint32_t id = raw & 0xFFFFFFu;

    if (type == 1u) {
        uint64_t guid[2]{0, 0};
        if (*reinterpret_cast<const uint32_t*>(kTargetCountVa) > 0) {
            std::memcpy(guid, *reinterpret_cast<const void* const*>(kTargetArrayVa), sizeof(guid));
        }
        void* target = sub_141484770(guid, 8u, kSourceFile, 0x691u);
        uint8_t known = sub_1410D9130(id, target);
        sub_1416516B0(id, 0u, known, target, 0u);
        return;
    }

    char keyBuf[0x40]{};
    char msgBuf[0x104]{};
    if (type == 2u) {
        const char* name = reinterpret_cast<const char* const*>(kMacroNameTableVa)[id];
        sub_140221700(keyBuf, "ACTION_%s", name);
    } else if (type == 3u) {
        const char* name = reinterpret_cast<const char* const*>(kPetNameTableVa)[id];
        sub_140221700(keyBuf, "PET_ACTION_%s", name);
    } else {
        return;
    }

    const char* loc = sub_140962A00(keyBuf, -1, 0u, 0u);
    copy_text(msgBuf, loc, sizeof(msgBuf));
    append_text(msgBuf, "!", sizeof(msgBuf));
    sub_1405ABFE0(msgBuf, 0u);
}
