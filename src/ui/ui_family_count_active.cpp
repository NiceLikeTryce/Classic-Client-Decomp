#include "wow/ui.h"

extern "C" {
extern uint32_t sub_14097AA80(); // 0x14097aa80
}

static uint32_t UiCountActiveEntries(const uint8_t* self, size_t listHeadOff, uint32_t limitOff,
                                     size_t arrCountOff, size_t arrPtrOff) {
    uint32_t total = 0u;
    uint32_t now = sub_14097AA80();
    uintptr_t raw = *reinterpret_cast<const uintptr_t*>(self + listHeadOff);
    uintptr_t cur = ((raw & 1ULL) == 0ULL && raw != 0ULL) ? raw : 0ULL;
    while (cur != 0ULL && (cur & 1ULL) == 0ULL) {
        uintptr_t next = *reinterpret_cast<const uintptr_t*>(cur + 8);
        if (now < *reinterpret_cast<const uint32_t*>(cur + limitOff)) {
            ++total;
        }
        cur = next;
    }
    uint32_t now2 = sub_14097AA80();
    uint32_t count = *reinterpret_cast<const uint32_t*>(self + arrCountOff);
    if (count != 0u) {
        const uint8_t* p = *reinterpret_cast<const uint8_t* const*>(self + arrPtrOff) + 0x124;
        for (uint32_t i = 0; i < count; ++i) {
            uint32_t start = *reinterpret_cast<const uint32_t*>(p - 4);
            if (start != 0u && now2 > start && now2 <= *reinterpret_cast<const uint32_t*>(p)) {
                ++total;
            }
            p += 0x12c;
        }
    }
    return total;
}

// 0x141a9aef0 (177B) - ui_count_active_entries_141a9aef0
extern "C" uint32_t sub_141A9AEF0(const uint8_t* self) {
    return UiCountActiveEntries(self, 0xe8u, 0xa01cu, 0x90u, 0x98u);
}

// 0x141a9afb0 (177B) - ui_count_active_entries_141a9afb0
extern "C" uint32_t sub_141A9AFB0(const uint8_t* self) {
    return UiCountActiveEntries(self, 0xd0u, 0x3001cu, 0x78u, 0x80u);
}
