#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void* sub_141268AF0(); // 0x141268af0
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern bool sub_1416D7980(uint32_t factionId, const void* rec, uint32_t flag); // 0x1416d7980
extern int8_t sub_1416D0260(const void* field); // 0x1416d0260
extern int8_t sub_1416D0470(const void* field); // 0x1416d0470
extern uint8_t g_uiTitleTable_142CED4C0[]; // 0x142ced4c0
extern uint8_t g_uiTitleFlag_1431AD0C0; // 0x1431ad0c0
}

namespace {
struct UITitlePlayerInfo {
    uint8_t pad00[0x124];
    uint32_t factionId;
};
struct UITitlePlayer {
    uint8_t pad00[0x188];
    UITitlePlayerInfo* info;
};
struct UITitleRec {
    uint8_t pad00[0x10];
    uint8_t field[1];
};
struct UITitleStatusOut {
    uint8_t usable;     // +0x00
    uint8_t pad01[3];   // +0x01
    int32_t titleId;    // +0x04
    uint8_t flag;       // +0x08
    uint8_t pad09[3];   // +0x09
    int32_t nameA;      // +0x0c
    int32_t nameB;      // +0x10
};
}

// 0x1416d8380 (186B) - ui_query_title_status_info
extern "C" uint8_t* sub_1416D8380(uint8_t* outRaw, int32_t titleId) {
    auto* player = static_cast<UITitlePlayer*>(sub_141268AF0());
    uint32_t handle = 0u;
    auto* rec = reinterpret_cast<UITitleRec*>(sub_1408638B0(g_uiTitleTable_142CED4C0, titleId, 0u, &handle));
    auto* out = reinterpret_cast<UITitleStatusOut*>(outRaw);

    out->usable = 0u;
    out->titleId = 0;
    out->flag = 0u;
    out->nameA = 0;
    out->nameB = 0;

    if (rec != nullptr) {
        bool usable = false;
        if (player != nullptr) {
            usable = sub_1416D7980(player->info->factionId, rec, 0u);
        }
        out->usable = usable ? 1u : 0u;
        out->flag = g_uiTitleFlag_1431AD0C0;
        out->titleId = titleId;
        out->nameA = sub_1416D0260(rec->field);
        out->nameB = sub_1416D0470(rec->field);
    }
    return outRaw;
}
