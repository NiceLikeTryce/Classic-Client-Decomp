#include "wow/ui.h"

#include <cstdint>

extern "C" {
uint8_t sub_141645A00(const void* sub); // 0x141645A00
uint8_t sub_141A30270(const void* sub); // 0x141A30270
uint8_t sub_141A30450(const void* sub); // 0x141A30450
uint8_t sub_141A30640(const void* sub); // 0x141A30640
void sub_140200320(void* dstStr, const char* src, size_t len); // 0x140200320
}

namespace {

struct ColorOpt {
    float r;
    float g;
    float b;
    uint8_t valid;
};

struct ColorRecordOut {
    uint8_t* outFlag;   // +0x00
    void* outStr;       // +0x08
    ColorOpt* outColor; // +0x10
};

struct ColorRecordIn {
    int32_t textOff; // +0x00
    uint8_t sub[1];  // +0x04
};

} // namespace

// 0x141A30830 (237B) - ui_read_record_text_and_color
void ui_read_record_text_and_color(const ColorRecordOut* out, const ColorRecordIn* rec) {
    *out->outFlag = sub_141645A00(rec->sub);

    const char* text = "";
    size_t len = 0;
    if (rec->textOff != 0) {
        text = reinterpret_cast<const char*>(rec) + rec->textOff;
        while (text[len] != '\0') {
            ++len;
        }
    }
    sub_140200320(out->outStr, text, len);

    constexpr float kInv255 = 1.0f / 255.0f;
    float r = static_cast<float>(sub_141A30270(rec->sub)) * kInv255;
    float g = static_cast<float>(sub_141A30450(rec->sub)) * kInv255;
    float b = static_cast<float>(sub_141A30640(rec->sub)) * kInv255;

    ColorOpt* dst = out->outColor;
    dst->r = r;
    dst->g = g;
    dst->b = b;
    if (dst->valid == 0) {
        dst->valid = 1;
    }
}
