#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_1401FEB10(void* str, std::uint64_t len);                                        // 0x1401FEB10
bool sub_1419E3290(std::uint32_t kind, const void* url_sso);                             // 0x1419E3290
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags); // 0x14020B190
void sub_1402A4440();                                                                    // 0x1402A4440
}

// ui 0x141704200 (708B): parse Content-Type and Location headers from an HTTP response buffer.
namespace {

constexpr std::uint64_t kSsoCap = 0x800000000000000FULL;
constexpr const char* kStrTag = ".D";

struct SsoString {
    char* data;
    std::uint64_t size;
    std::uint64_t cap_flags;
    char inline_buf[16];
};

inline char to_lower_ascii(char c) {
    return (c >= 'A' && c <= 'Z') ? static_cast<char>(c + 0x20) : c;
}

inline int strnicmp_ascii(const char* a, const char* b, std::size_t n) {
    for (std::size_t i = 0; i < n; ++i) {
        const unsigned char ca = static_cast<unsigned char>(to_lower_ascii(a[i]));
        const unsigned char cb = static_cast<unsigned char>(to_lower_ascii(b[i]));
        if (ca != cb) {
            return static_cast<int>(ca) - static_cast<int>(cb);
        }
    }
    return 0;
}

} // namespace

// 0x141704200 (708B) - ui_parse_http_headers
extern "C" void ui_parse_http_headers_141704200(void* ctx_raw, const char* data, std::size_t len) {
    if (len == 0) {
        return;
    }
    auto* ctx = reinterpret_cast<std::uint8_t*>(ctx_raw);
    const char* cur = data;
    const char* end = data + len;

    while (len != 0) {
        const char* line_end = cur;
        while (line_end < end && *line_end != '\r' && *line_end != '\n') {
            ++line_end;
        }
        if (line_end == cur) {
            break;
        }

        const std::ptrdiff_t line_len = line_end - cur;
        if (line_len >= 13 && strnicmp_ascii(cur, "Content-Type:", 13) == 0) {
            std::ptrdiff_t val_len = line_len - 13;
            if (val_len > 0x3F) {
                val_len = 0x3F;
            }
            std::memcpy(ctx + 0x2C8, cur + 13, static_cast<std::size_t>(val_len));
            ctx[0x2C8 + val_len] = '\0';
        } else if (line_len >= 9 && strnicmp_ascii(cur, "Location:", 9) == 0) {
            const char* val = cur + 9;
            std::size_t val_len = static_cast<std::size_t>(line_len - 9);
            while (val_len != 0 && (*val == ' ' || *val == '\t')) {
                ++val;
                --val_len;
            }
            while (val_len != 0 && (val[val_len - 1] == ' ' || val[val_len - 1] == '\t')) {
                ++val;
                --val_len;
            }

            SsoString url{};
            url.data = url.inline_buf;
            url.size = 0;
            url.cap_flags = kSsoCap;
            url.inline_buf[0] = '\0';
            sub_1401FEB10(&url, val_len);
            if (val_len != 0) {
                std::memcpy(url.data, val, val_len);
            }
            url.data[val_len] = '\0';
            url.size = val_len;
            const bool redirect_ok = sub_1419E3290(0, &url);
            if (static_cast<std::int64_t>(url.cap_flags) >= 0) {
                sub_14020B190(url.data, kStrTag, -6, 0);
            }
            if (!redirect_ok) {
                ctx[0x23B] = 1;
                sub_1402A4440();
                return;
            }
        }

        const std::ptrdiff_t consumed = line_end - cur;
        cur = line_end + 1;
        len = static_cast<std::size_t>(static_cast<std::ptrdiff_t>(len) + (consumed - 1));
    }
}
