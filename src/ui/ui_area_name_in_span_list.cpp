#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141268AF0(); // 0x141268AF0
int32_t sub_14097AA80(); // 0x14097AA80
void* sub_1408638B0(void* db, uint32_t id, uint32_t zero, void* outIdx); // 0x1408638B0
void sub_1404FF230(void* dst, const void* src, size_t size); // 0x1404FF230
int32_t sub_14020B8F0(const char* a, const char* b, int32_t maxLen); // 0x14020B8F0
extern uint8_t g_uiAreaDb2_142CCC7B0[]; // 0x142CCC7B0
}

namespace {

struct StringSpan {
    const char* begin; // +0x00
    const char* end;   // +0x08
};

struct StringSpanList {
    uint32_t count; // +0x00
    uint32_t pad04;
    StringSpan* items; // +0x08
};

struct PlayerAreaState {
    uint8_t pad00[0x1A70];
    uint32_t areaId; // +0x1A70
    uint8_t pad1A74[0x08];
    int32_t areaExpire; // +0x1A7C
};

} // namespace

// 0x1418D7A30 (232B) - ui_area_name_in_span_list
int32_t ui_area_name_in_span_list(void* unused, const StringSpanList* list) {
    (void)unused;
    auto* player = static_cast<PlayerAreaState*>(sub_141268AF0());
    if (player == nullptr) {
        return 0;
    }

    int32_t now = sub_14097AA80();
    uint32_t outIdx = 0;
    auto* rec = static_cast<const int32_t*>(
        sub_1408638B0(g_uiAreaDb2_142CCC7B0, player->areaId, 0u, &outIdx));
    if (rec == nullptr || now >= player->areaExpire) {
        return 0;
    }

    uint32_t count = list->count;
    if (count == 0) {
        return 1;
    }

    const char* areaName = (*rec != 0)
                               ? (reinterpret_cast<const char*>(rec) + *rec)
                               : "";
    char buf[0x400];
    while (count > 0) {
        --count;
        const StringSpan& sp = list->items[count];
        uint32_t len = static_cast<uint32_t>(sp.end - sp.begin);
        if (len > 0x3FFu) {
            len = 0x3FFu;
        }
        sub_1404FF230(buf, sp.begin, len);
        buf[len] = '\0';
        if (sub_14020B8F0(buf, areaName, 0x7FFFFFFF) == 0) {
            return 1;
        }
    }
    return 0;
}
