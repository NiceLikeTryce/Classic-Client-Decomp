// 0x141704620 (267B) - ui_is_json_utf8_content_type  [real=0x141704620]
// Matches 0x141704620: checks whether an HTTP Content-Type header specifies "application/json" with "charset=utf-8".

#include "wow/ui.h"

#include <cstdint>

extern "C" int32_t sub_14051D7E8(const char* a, const char* b, uint32_t len);

static const char* skip_ws(const char* p) {
    while (*p == '\t' || *p == ' ') {
        ++p;
    }
    return p;
}

extern "C" uint8_t ui_is_json_utf8_content_type(const char* header) {
    const char* p = skip_ws(header);
    if (sub_14051D7E8(p, "application/json", 16u) != 0) {
        return 0u;
    }
    p += 16;

    while (*p != '\0') {
        while (*p != '\0' && *p != ';') {
            ++p;
        }
        if (*p == '\0') {
            return 0u;
        }
        p = skip_ws(p + 1);
        if (sub_14051D7E8(p, "charset", 7u) != 0) {
            continue;
        }
        p = skip_ws(p + 7);
        if (*p != '=') {
            continue;
        }
        p = skip_ws(p + 1);
        if (sub_14051D7E8(p, "utf-8", 5u) != 0) {
            continue;
        }
        p = skip_ws(p + 5);
        if (*p == '\0' || *p == ';') {
            return 1u;
        }
    }
    return 0u;
}
