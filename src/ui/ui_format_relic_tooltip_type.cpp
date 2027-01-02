// 0x141a12fd0 (352B) - ui_format_relic_tooltip_type  [real=0x141a12fd0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
uint32_t sub_1409C2440(const void* itemInfo);
const char* sub_14177B600(uint32_t slotType);
void sub_140537BCC(char* str);
const char* sub_140962A00(const char* key, int32_t mode, uint32_t zeroA, uint32_t zeroB);
void sub_14020C390(char* dst, uint32_t maxLen, const char* fmt, const char* arg);
}

void ui_format_relic_tooltip_type(char* outBuf, uint32_t maxLen, const void* itemInfo) {
    char typeName[0x20];
    const char* src = sub_14177B600(sub_1409C2440(itemInfo));
    uint32_t i = 0u;
    while (i < 0x1fu) {
        const char ch = src[i];
        typeName[i] = ch;
        if (ch == '\0') {
            break;
        }
        ++i;
    }
    typeName[i] = '\0';
    sub_140537BCC(typeName);

    char keyBuf[0x32] = {};
    const char* prefix = "RELIC_SLOT_TYPE_";
    uint32_t pos = 0u;
    while (pos < 0x31u && prefix[pos] != '\0') {
        keyBuf[pos] = prefix[pos];
        ++pos;
    }
    keyBuf[pos] = '\0';

    uint32_t j = 0u;
    while (pos < 0x31u && typeName[j] != '\0') {
        keyBuf[pos++] = typeName[j++];
    }
    keyBuf[pos] = '\0';

    const char* const localizedType = sub_140962A00(keyBuf, -1, 0u, 0u);
    const char* const fmt = sub_140962A00("RELIC_TOOLTIP_TYPE", -1, 0u, 0u);
    sub_14020C390(outBuf, maxLen, fmt, localizedType);
}
