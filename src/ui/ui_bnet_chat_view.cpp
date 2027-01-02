// 0x141928CC0 (317B) - BnetChatBuildViewIfAllowed
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140500C70(const void* a, const void* b, uint64_t n); // 0x140500C70
extern void sub_140D42F10(void* dst, const void* src); // 0x140D42F10
extern void sub_140D432E0(uint8_t* obj); // 0x140D432E0
extern void* sub_141922460(void* mgr, void* outView, const void* chan, uint8_t kind, const void* msg); // 0x141922460
extern uint8_t* sub_141925110(void* mgr, const void* chan, const void* a, const void* b); // 0x141925110
extern uint8_t* sub_141926D20(void* mgr, const void* chan); // 0x141926D20
extern bool sub_1419314C0(void* mgr, const void* id); // 0x1419314C0
extern uint32_t g_tagNB_1428BC93C; // 0x1428BC93C
extern char g_strGroup_1425F48EC[]; // 0x1425F48EC
}

namespace {

struct StrView {
    const char* ptr;
    uint64_t len;
};

} // namespace

// 0x141928CC0 (317B) - BnetChatBuildViewIfAllowed
extern "C" uint8_t* BnetChatBuildViewIfAllowed(void* mgr, uint8_t* out, const void* chan, const void* a, const void* b, uint8_t checkBlocked) {
    uint8_t* info = sub_141926D20(mgr, chan);
    if (!info) {
        out[0x408] = 0;
        return out;
    }
    uint8_t kind = 3;
    if (*reinterpret_cast<const uint32_t*>(info + 0x28) == g_tagNB_1428BC93C) {
        const auto* sv = *reinterpret_cast<const StrView* const*>(info + 0x20);
        uint64_t cmpLen = sv->len < 5 ? sv->len : 5;
        if ((sv->len == 0 || sub_140500C70(sv->ptr, g_strGroup_1425F48EC, cmpLen) == 0) && sv->len == 5) {
            kind = 0;
        }
    }
    uint8_t* msg = sub_141925110(mgr, chan, a, b);
    if (!msg) {
        out[0x408] = 0;
        return out;
    }
    if (checkBlocked && sub_1419314C0(mgr, msg + 0x10)) {
        out[0x408] = 0;
        return out;
    }
    uint8_t tmp[0x410]{};
    void* view = sub_141922460(mgr, tmp, chan, kind, msg);
    out[0x408] = 1;
    sub_140D42F10(out, view);
    if (tmp[0x3F8] != 0) {
        sub_140D432E0(tmp + 0x208);
        tmp[0x3F8] = 0;
        sub_140D432E0(tmp + 0x18);
    }
    return out;
}
