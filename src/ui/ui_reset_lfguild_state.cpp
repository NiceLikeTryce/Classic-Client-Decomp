// 0x14184a100 (253B) - ui_reset_lfguild_state  [real=0x14184a100]
// Matches 0x14184a100: clears LFGuild browse state, frees the browse/recruit/application fixed arrays via sub_14020B190, and zeros counters and flags.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiFixedArray8 {
    void* data;
    uint32_t capacity;
    uint32_t count;
    uint64_t reserved;
};
static_assert(sizeof(UiFixedArray8) == 0x18, "UiFixedArray8 size");

struct UiPair32 {
    int32_t first;
    int32_t second;
    int32_t third;
    int32_t fourth;
};
static_assert(sizeof(UiPair32) == 0x10, "UiPair32 size");

} // namespace

extern "C" void sub_1404FFA10(void* dst, int32_t val, size_t size);
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

extern "C" uint8_t g_ui_lfguild_buffer[0x408];
extern "C" UiPair32 g_ui_lfguild_defaults;
extern "C" UiFixedArray8 g_ui_lfguild_browse_array;
extern "C" UiFixedArray8 g_ui_lfguild_recruit_array;
extern "C" UiFixedArray8 g_ui_lfguild_app_array;
extern "C" uint8_t g_ui_lfguild_tail_bytes[0x15];
extern "C" uint8_t g_ui_lfguild_flag_a;
extern "C" uint8_t g_ui_lfguild_flag_b;

extern "C" void ui_reset_lfguild_state() {
    sub_1404FFA10(g_ui_lfguild_buffer, 0, 0x408u);
    g_ui_lfguild_defaults = { 1, 1, 0, 0 };

    if (g_ui_lfguild_browse_array.data != nullptr) {
        sub_14020B190(
            g_ui_lfguild_browse_array.data,
            reinterpret_cast<const char*>(".?AV?$TSFixedArray@ULFGuildBrowseData@@$07@@"),
            -2,
            0u);
    }
    g_ui_lfguild_browse_array = {};

    if (g_ui_lfguild_recruit_array.data != nullptr) {
        sub_14020B190(
            g_ui_lfguild_recruit_array.data,
            reinterpret_cast<const char*>(".?AV?$TSFixedArray@ULFGuildRecruitData@@$07@@"),
            -2,
            0u);
    }
    g_ui_lfguild_recruit_array = {};

    if (g_ui_lfguild_app_array.data != nullptr) {
        sub_14020B190(
            g_ui_lfguild_app_array.data,
            reinterpret_cast<const char*>(".?AV?$TSFixedArray@ULFGuildApplicationData@@$07@@"),
            -2,
            0u);
    }
    g_ui_lfguild_app_array = {};

    for (int32_t i = 0; i < 0x15; ++i) {
        g_ui_lfguild_tail_bytes[i] = 0u;
    }
    g_ui_lfguild_flag_a = 0u;
    g_ui_lfguild_flag_b = 0u;
}
