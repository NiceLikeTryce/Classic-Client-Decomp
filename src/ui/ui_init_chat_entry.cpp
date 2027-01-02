#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_1401FEB10(void* str, std::uint64_t len);                                        // 0x1401FEB10
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags); // 0x14020B190
void* sub_141921120(void* mgr, void* out_buf, std::uint64_t a3, void* a4, std::uint8_t flag); // 0x141921120
void sub_140D42E50(void* dst, void* src);                                                // 0x140D42E50
void sub_140D426E0(void* obj);                                                           // 0x140D426E0
}

// ui 0x141921B60 (754B): initialize a UI/chat entry struct from a source descriptor string and optional override.
namespace {

constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kSsoCap = 0x800000000000000FULL;
constexpr const char* kStrTag = ".D";

struct SsoString {
    char* data;
    std::uint64_t size;
    std::uint64_t cap_flags;
    char inline_buf[16];
};

struct ChatEntrySrc {
    SsoString title;
    std::uint8_t extra_key[0x58 - 0x28];
    std::uint64_t default_id;
    std::uint8_t pad60[0x138 - 0x60];
    std::uint32_t flags;
    std::uint32_t pad13C;
    std::uint64_t parent_id;
    std::uint8_t pad148[0x168 - 0x148];
    std::uint32_t sub_type;
    std::uint32_t entry_type;
    std::uint64_t time_a;
    std::uint64_t time_b;
};

struct ChatEntryOut {
    SsoString title;
    std::uint32_t entry_type;
    std::uint32_t sub_type;
    std::uint64_t time_a;
    std::uint64_t time_b;
    std::uint64_t parent_id;
    std::uint8_t has_parent;
    std::uint8_t pad49[7];
    std::uint8_t payload[0x240 - 0x50];
};

} // namespace

// 0x141921B60 (754B) - ui_init_chat_entry
extern "C" void* ui_init_chat_entry_141921B60(
    void* mgr,
    ChatEntryOut* out,
    const ChatEntrySrc* src,
    const std::uint64_t* override_val) {
    out->title.data = out->title.inline_buf;
    out->title.size = 0;
    out->title.cap_flags = kSsoCap;
    out->title.inline_buf[0] = '\0';
    sub_1401FEB10(&out->title, 0);
    out->title.data[0] = '\0';
    out->title.size = 0;

    out->entry_type = 0;
    out->sub_type = 0;
    out->time_a = 0;
    out->time_b = 0;
    out->has_parent = 0;
    std::memset(out->payload, 0, sizeof(out->payload));

    SsoString tmp{};
    tmp.data = tmp.inline_buf;
    tmp.size = 0;
    tmp.cap_flags = kSsoCap;
    tmp.inline_buf[0] = '\0';

    sub_1401FEB10(&tmp, src->title.size);
    if (src->title.size != 0) {
        std::memcpy(tmp.data, src->title.data, src->title.size);
    }
    tmp.data[src->title.size] = '\0';
    tmp.size = src->title.size;

    if (static_cast<std::int64_t>(tmp.cap_flags) >= 0) {
        if (static_cast<std::int64_t>(out->title.cap_flags) >= 0) {
            sub_14020B190(out->title.data, kStrTag, -6, 0);
        }
        out->title.data = tmp.data;
        out->title.size = tmp.size;
        out->title.cap_flags = tmp.cap_flags & kCapMask;
    } else {
        sub_1401FEB10(&out->title, tmp.size);
        if (tmp.size != 0) {
            std::memcpy(out->title.data, tmp.data, tmp.size);
        }
        out->title.data[tmp.size] = '\0';
        out->title.size = tmp.size;
    }

    out->entry_type = src->entry_type;
    out->sub_type = src->sub_type;
    out->time_a = src->time_a;
    out->time_b = src->time_b;

    if ((src->flags & 2U) != 0) {
        out->parent_id = src->parent_id;
        if (out->has_parent == 0) {
            out->has_parent = 1;
        }
    }

    const std::uint64_t val = (override_val != nullptr) ? *override_val : src->default_id;
    std::uint8_t temp_info[0x180]{};
    void* info = sub_141921120(mgr, temp_info, val, const_cast<std::uint8_t*>(src->extra_key), 0);
    sub_140D42E50(out->payload, info);
    sub_140D426E0(temp_info);
    return out;
}
