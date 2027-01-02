#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void* sub_1402133C0();                                                                          // 0x1402133C0
std::uint32_t sub_140617860(void* rng_state);                                                   // 0x140617860
bool sub_14099E830(const char* word, std::uint32_t a2, std::uint8_t a3);                        // 0x14099E830
const char* sub_140962A00(const char* key, std::int32_t a2, std::uint32_t a3, std::uint32_t a4);// 0x140962A00
void sub_14020C530(char* dst, std::size_t dst_len, const char* fmt, const char* arg);           // 0x14020C530
}

// ui 0x1416360C0 (760B): slur outgoing chat speech when intoxicated by inserting 'h' after 's' and appending suffix.
namespace {

inline float unit_random() {
    const std::uint32_t bits = (sub_140617860(sub_1402133C0()) & 0x7FFFFFU) | 0x3F800000U;
    float f = 0.0f;
    std::memcpy(&f, &bits, sizeof(f));
    return f - 1.0f;
}

} // namespace

// 0x1416360C0 (760B) - ui_slur_drunk_speech
extern "C" bool ui_slur_drunk_speech_1416360C0(const char* src, char* dst, std::uint32_t dst_size, float drunk_level) {
    if (src == nullptr) {
        return false;
    }

    char* out = dst;
    std::size_t rem = dst_size;
    bool word_start = true;
    const char* p = src;

    while (*p != '\0' && rem > 1) {
        const char ch = *p++;
        *out++ = ch;
        --rem;

        if (ch == ' ') {
            word_start = true;
            continue;
        }

        if (ch == 'S' || ch == 's') {
            if (rem > 1) {
                if (word_start) {
                    const char next = *p;
                    if (next != ' ' && next != 'S' && next != 's' && unit_random() < drunk_level) {
                        char word[512];
                        word[0] = 's';
                        word[1] = 'h';
                        std::size_t len = 2;
                        const char* scan = p;
                        while (*scan != '\0' && *scan != ' ' && len + 1 < sizeof(word)) {
                            word[len++] = *scan++;
                        }
                        word[len] = '\0';
                        if (!sub_14099E830(word, 0, 1)) {
                            *out++ = 'h';
                            --rem;
                            word_start = false;
                            continue;
                        }
                    }
                } else if (*p == ' ' && unit_random() < drunk_level) {
                    *out++ = 'h';
                    --rem;
                    word_start = false;
                    continue;
                }
            }
            word_start = false;
            continue;
        }

        if (ch == '|' && *p == 'c') {
            const char* end_tag = std::strstr(p, "|r");
            if (end_tag != nullptr) {
                std::size_t span = static_cast<std::size_t>(end_tag - p) + 2;
                std::size_t copy_len = (span < rem) ? span : (rem - 1);
                for (std::size_t i = 0; i < copy_len; ++i) {
                    const char c = p[i];
                    out[i] = c;
                    if (c == '\0') {
                        break;
                    }
                }
                out[copy_len] = '\0';
                out += copy_len;
                rem -= copy_len;
                p = end_tag + 2;
                word_start = false;
                continue;
            }
        }

        word_start = false;
    }

    *out = '\0';

    if (unit_random() < drunk_level * 0.25f) {
        char copy_buf[1024];
        std::size_t i = 0;
        while (dst[i] != '\0' && i + 1 < sizeof(copy_buf)) {
            copy_buf[i] = dst[i];
            ++i;
        }
        copy_buf[i] = '\0';
        const char* fmt = sub_140962A00("SLURRED_SPEECH", -1, 0, 0);
        sub_14020C530(dst, dst_size, fmt, copy_buf);
    }

    return true;
}
