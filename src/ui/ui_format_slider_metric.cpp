#include "wow/ui.h"

namespace {

struct SliderMetricDesc {
    int32_t objectId;   // 0x00
    uint8_t pad04[0x28];
    int32_t entryIndex; // 0x2C
};

static inline void CopyStringTrunc(char* dst, const char* src, size_t capacity) {
    if (capacity == 0) {
        return;
    }
    size_t rem = capacity;
    while (rem != 0 && *dst != '\0') {
        ++dst;
        --rem;
    }
    if (rem == 0) {
        return;
    }
    if (*src == '\0') {
        *dst = '\0';
        return;
    }
    while (rem > 1 && *src != '\0') {
        *dst++ = *src++;
        --rem;
    }
    *dst = '\0';
}

} // namespace

// 0x141634F70
extern "C" void* sub_141634F70(int32_t objectId, int32_t entryIndex);
// 0x1416302B0
extern "C" uint8_t sub_1416302B0(void* entry);
// 0x141638230
extern "C" void sub_141638230(int32_t objectId, float* inOutVal, uint32_t kind);
// 0x141636000
extern "C" void sub_141636000(void* formatCtx, char* outBuf, uint32_t cap, float value);

// 0x1418ef3b0 (247B) - ui_format_slider_metric
extern "C" float sub_1418EF3B0(const SliderMetricDesc* desc, int32_t** outIntPtr, char* outText,
                               uint32_t outTextSize, void* formatCtx) {
    void* entry = sub_141634F70(desc->objectId, desc->entryIndex);
    float value = (entry != nullptr) ? static_cast<float>(sub_1416302B0(entry)) : 101.0f;

    sub_141638230(desc->objectId, &value, 0x12u);
    if (*outIntPtr != nullptr) {
        **outIntPtr = static_cast<int32_t>(value);
    }

    char formatted[0x20] = {};
    sub_141636000(formatCtx, formatted, sizeof(formatted), value);
    CopyStringTrunc(outText, formatted, outTextSize);
    return value;
}
