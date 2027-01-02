#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141268AF0(); // 0x141268AF0
int32_t sub_141245368(void* player); // 0x141245368
void* sub_1404FF180(const char* str, int ch); // 0x1404FF180
void sub_1417F9390(void* ctx, void* cb, char* outBuf, uint32_t outSize, const char* fmt,
                   void* sepPtr, uint8_t sepChar, uint8_t flag); // 0x1417F9390
void ui_fmtCb_1416348E0(); // 0x1416348E0
}

namespace {

struct DualTextRec {
    int32_t altTextOff;  // +0x00
    int32_t mainTextOff; // +0x04
};

struct FormatCtx {
    const DualTextRec* rec; // +0x00
    uint32_t argA;          // +0x08
    uint32_t argB;          // +0x0C
    uint8_t argC;           // +0x10
    uint8_t flagD;          // +0x11
};

} // namespace

// 0x1416347F0 (239B) - ui_format_item_tooltip_text
void ui_format_item_tooltip_text(const DualTextRec* rec, char* outBuf, uint32_t outSize,
                                 uint8_t flagD, uint32_t argA, uint32_t argB, uint8_t argC) {
    outBuf[0] = '\0';
    const char* fmt = "";
    void* player = sub_141268AF0();
    if (player != nullptr && sub_141245368(player) == 0 && rec->mainTextOff != 0) {
        const char* candidate = reinterpret_cast<const char*>(&rec->mainTextOff) + rec->mainTextOff;
        if (candidate[0] != '\0') {
            fmt = candidate;
        }
    }
    if (fmt[0] == '\0' && rec->altTextOff != 0) {
        fmt = reinterpret_cast<const char*>(rec) + rec->altTextOff;
    }

    void* sep = sub_1404FF180(fmt, '$');
    FormatCtx ctx = {rec, argA, argB, argC, flagD};
    sub_1417F9390(&ctx, reinterpret_cast<void*>(&ui_fmtCb_1416348E0), outBuf, outSize,
                  fmt, &sep, '$', 0u);
}
