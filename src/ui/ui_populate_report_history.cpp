#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_1416C19A0(void* ctx);                   // 0x1416C19A0
void sub_1415E8670(void* guid);                  // 0x1415E8670
void sub_1425246D0();                            // 0x1425246D0
void sub_1425246C0();                            // 0x1425246C0

std::uint64_t g_report_guid_lo_141BC0A88;        // 0x141BC0A88
std::uint64_t g_report_guid_hi_141BC0A90;        // 0x141BC0A90
std::uint8_t g_report_entries_141BB94B0[0x7434]; // 0x141BB94B0
std::uint32_t g_report_count_141BB94A0;          // 0x141BB94A0
std::uint32_t g_report_flag_141BB94A4;           // 0x141BB94A4
std::uint8_t g_report_last_141BC09F0[0x94];      // 0x141BC09F0
std::uint32_t g_report_last_flag_141BC0A80;      // 0x141BC0A80
}

// ui 0x1417D4560 (660B): copy up to 201 chat/report history entries into global table and notify UI listeners.
namespace {

constexpr std::uint32_t kMaxEntries = 0xC9;

struct GuidPair {
    std::uint64_t lo;
    std::uint64_t hi;
};

struct ReportMsgEntry {
    std::uint32_t id;
    std::uint32_t timestamp;
    std::uint32_t channel;
    std::uint32_t sender_id;
    std::uint8_t type_byte;
    char text[0x81];
    std::uint8_t flags;
    std::uint8_t pad93;
};
static_assert(sizeof(ReportMsgEntry) == 0x94, "ReportMsgEntry size mismatch");

struct ReportTableEntry {
    std::uint32_t id;
    std::uint32_t sender_id;
    std::uint32_t timestamp;
    std::uint32_t channel;
    char text[0x81];
    std::uint8_t type_byte;
    std::uint8_t flags;
    std::uint8_t pad93;
};
static_assert(sizeof(ReportTableEntry) == 0x94, "ReportTableEntry size mismatch");

struct ReportMessage {
    std::uint8_t pad00[0x20];
    GuidPair target_guid;
    const ReportMsgEntry* entries;
    std::uint32_t count;
    std::uint8_t pad3C[0x48 - 0x3C];
    std::uint8_t flag;
};

inline void copy_cstr_n(char* dst, const char* src, std::size_t max_chars) {
    std::size_t i = 0;
    for (; i < max_chars; ++i) {
        const char c = src[i];
        dst[i] = c;
        if (c == '\0') {
            return;
        }
    }
    dst[max_chars] = '\0';
}

} // namespace

// 0x1417D4560 (660B) - ui_populate_report_history
extern "C" void ui_populate_report_history_1417D4560(const ReportMessage* msg) {
    sub_1416C19A0(const_cast<ReportMessage*>(msg));

    GuidPair guid = msg->target_guid;
    const std::uint64_t old_lo = g_report_guid_lo_141BC0A88;
    const std::uint64_t old_hi = g_report_guid_hi_141BC0A90;
    if (guid.lo != old_lo || guid.hi != old_hi) {
        sub_1415E8670(&guid);
        g_report_guid_lo_141BC0A88 = guid.lo;
        g_report_guid_hi_141BC0A90 = guid.hi;
    }

    auto* table = reinterpret_cast<ReportTableEntry*>(g_report_entries_141BB94B0);
    auto* last = reinterpret_cast<ReportTableEntry*>(g_report_last_141BC09F0);
    std::memset(table, 0, sizeof(g_report_entries_141BB94B0));
    std::memset(last, 0, 0x90);
    g_report_last_flag_141BC0A80 = 0;

    std::uint32_t count = (msg->count < kMaxEntries) ? msg->count : kMaxEntries;
    g_report_count_141BB94A0 = count;
    g_report_flag_141BB94A4 = msg->flag;

    for (std::uint32_t i = 0; i < msg->count && i < kMaxEntries; ++i) {
        const ReportMsgEntry& src = msg->entries[i];
        ReportTableEntry& dst = table[i];
        dst.id = src.id;
        dst.timestamp = src.timestamp;
        dst.channel = src.channel;
        dst.sender_id = src.sender_id;
        dst.type_byte = src.type_byte;
        copy_cstr_n(dst.text, src.text, 0x80);
        dst.flags = src.flags;
        if ((src.flags & 2U) == 0) {
            last->id = dst.id;
            last->sender_id = dst.sender_id;
            last->timestamp = dst.timestamp;
            last->channel = dst.channel;
            copy_cstr_n(last->text, dst.text, 0x80);
            last->type_byte = dst.type_byte;
            last->flags = dst.flags;
            --count;
            g_report_count_141BB94A0 = count;
        }
    }

    if ((guid.hi >> 58) != 0) {
        if (old_lo == guid.lo && old_hi == guid.hi) {
            sub_1425246D0();
        } else {
            sub_1425246C0();
        }
    }
}
