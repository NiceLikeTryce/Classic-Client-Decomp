// 0x14194fd10 (319B) - ui_resolve_addon_toc_path  [real=0x14194fd10]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct AddonPathBuffer {
    char* data;
    uint64_t length;
    uint64_t capacityAndFlags;
};

void sub_14023C0F0(AddonPathBuffer* dst, const char* fmt, ...);
uint8_t sub_14194FBB0(const char* addonName, uint8_t flag, AddonPathBuffer* outPath, const char* pattern);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static constexpr uint64_t kStackFlag = 0x8000000000000000ULL;
static constexpr uint64_t kInlineCap = kStackFlag | 0x103ULL;

static void release_if_heap(AddonPathBuffer* buf) {
    if ((buf->capacityAndFlags & kStackFlag) == 0) {
        static const char kAllocTag[] = ".D";
        sub_14020B190(buf->data, kAllocTag, -6, 0);
    }
}

} // namespace

void ui_resolve_addon_toc_path(const char* addonName, uint8_t checkLocalized, AddonPathBuffer* outPath) {
    char localizedStorage[0x104];
    localizedStorage[0] = '\0';
    AddonPathBuffer localizedBuf = { localizedStorage, 0, kInlineCap };

    sub_14023C0F0(&localizedBuf, "%s%%s%%s.toc", addonName);
    if (!sub_14194FBB0(addonName, checkLocalized, outPath, localizedBuf.data)) {
        char fallbackStorage[0x104];
        fallbackStorage[0] = '\0';
        AddonPathBuffer fallbackBuf = { fallbackStorage, 0, kInlineCap };

        sub_14023C0F0(&fallbackBuf, "%s.toc", addonName);
        sub_14023C0F0(outPath, "%s%s\\%s", "Interface\\AddOns\\", addonName, fallbackBuf.data);
        release_if_heap(&fallbackBuf);
    }

    release_if_heap(&localizedBuf);
}
