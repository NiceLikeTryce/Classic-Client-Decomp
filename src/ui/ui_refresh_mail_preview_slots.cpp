#include "wow/ui.h"

struct MailAttachment32 {
    uint8_t bytes[0x20];
};

struct MailOfferList {
    uint8_t pad00[0x20];
    float priceOrTimer;      // 0x20
    uint8_t pad24[0x04];
    MailAttachment32* items; // 0x28
    size_t count;            // 0x30
};

extern float g_mailActiveValue_142BB7160;          // 0x142BB7160
extern MailAttachment32 g_mailSlots_1431A6C60[3];  // 0x1431A6C60
extern void* g_mailIgnoreDb_142CA9F08;             // 0x142CA9F08

// 0x1402C6430
extern "C" bool sub_1402C6430(void* db, const MailAttachment32* item, void* outCtx, bool flag);
// 0x140BE1860
extern "C" void sub_140BE1860(MailAttachment32* slot);
// 0x14109AE80
extern "C" void sub_14109AE80();

// 0x1416bed10 (229B) - ui_refresh_mail_preview_slots
extern "C" void sub_1416BED10(const MailOfferList* list) {
    g_mailActiveValue_142BB7160 = (list->count != 0) ? list->priceOrTimer : -1.0f;

    uint32_t written = 0;
    for (size_t i = 0; i < list->count; ++i) {
        if (written >= 3) {
            break;
        }
        uint8_t ctx[0x10] = {};
        if (!sub_1402C6430(g_mailIgnoreDb_142CA9F08, &list->items[i], ctx, true)) {
            g_mailSlots_1431A6C60[written++] = list->items[i];
        }
    }
    while (written < 3) {
        sub_140BE1860(&g_mailSlots_1431A6C60[written++]);
    }
    sub_14109AE80();
}
