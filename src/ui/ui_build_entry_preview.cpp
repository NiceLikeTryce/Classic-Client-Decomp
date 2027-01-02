// 0x1419280C0 (317B) - Ui_BuildEntryPreview  [real=0x141928CC0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* sub_141926D20(void* mgr, const void* key); // 0x141926D20
extern int32_t sub_140500C70(const void* a, const void* b, uint64_t n); // 0x140500C70
extern uint8_t* sub_141925110(void* mgr, const void* key, const void* ctx, const void* extra); // 0x141925110
extern bool sub_1419314C0(void* mgr, const void* id); // 0x1419314C0
extern void* sub_141922460(void* mgr, void* outView, const void* chan, uint8_t kind, const void* msg); // 0x141922460
extern void sub_140D42F10(void* dst, const void* src); // 0x140D42F10
extern void sub_140D432E0(uint8_t*); // 0x140D432E0

extern uint32_t g_uiSpecialTagId_1428BC93C; // 0x1428BC93C
extern const char g_uiSpecialTagStr_1425F48EC[]; // 0x1425F48EC
}

namespace {

struct StringSlice {
    const char* data;
    uint64_t    len;
};

struct PreviewResult {
    uint8_t pad00[0x408];
    uint8_t valid;
};

} // namespace

// 0x1419280C0 (317B) - Ui_BuildEntryPreview
extern "C" PreviewResult* Ui_BuildEntryPreview(
    void* mgr,
    PreviewResult* out,
    const void* key,
    const void* ctx,
    const void* extra,
    uint8_t skipBlocked) {
    uint8_t* header = sub_141926D20(mgr, key);
    if (!header) {
        out->valid = 0;
        return out;
    }

    uint8_t mode = 3;
    if (*reinterpret_cast<const uint32_t*>(header + 0x28) == g_uiSpecialTagId_1428BC93C) {
        const auto* slice = *reinterpret_cast<const StringSlice* const*>(header + 0x20);
        uint64_t cmpLen = (slice->len <= 5u) ? slice->len : 5u;
        if (cmpLen == 0 || sub_140500C70(slice->data, g_uiSpecialTagStr_1425F48EC, cmpLen) == 0) {
            if (slice->len == 5u) {
                mode = 0;
            }
        }
    }

    uint8_t* entry = sub_141925110(mgr, key, ctx, extra);
    if (!entry) {
        out->valid = 0;
        return out;
    }
    if (skipBlocked && sub_1419314C0(mgr, entry + 0x10)) {
        out->valid = 0;
        return out;
    }

    uint8_t temp[0x410]{};
    void* built = sub_141922460(mgr, temp, key, mode, entry);
    out->valid = 1;
    sub_140D42F10(out, built);
    if (temp[0x3F8] != 0) {
        sub_140D432E0(temp + 0x208);
        temp[0x3F8] = 0;
        sub_140D432E0(temp + 0x18);
    }
    return out;
}
