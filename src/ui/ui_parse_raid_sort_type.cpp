#include "wow/ui.h"

namespace {

struct SortConfigNode {
    uint8_t pad00[0x88];
    uint16_t sortFlags;
};

} // namespace

// 0x14058F530
extern "C" int32_t sub_14058F530(void* luaState, int32_t argIndex);
// 0x140590920
extern "C" const char* sub_140590920(void* luaState, int32_t idx, uint64_t* outLen);
// 0x14050EC84
extern "C" int32_t sub_14050EC84(const char* a, const char* b);
// 0x140591520
extern "C" void sub_140591520(void* luaState, const char* fmt, ...);

// 0x141699e60 (246B) - ui_parse_raid_sort_type
extern "C" void sub_141699E60(SortConfigNode* node, void* luaState, int32_t argIndex) {
    if (!sub_14058F530(luaState, argIndex)) {
        sub_140591520(luaState, "Invalid sort type. Valid types: \"role\", \"group\", \"alphabetical\"");
        return;
    }

    const char* text = sub_140590920(luaState, argIndex, 0);
    if (sub_14050EC84(text, "role") == 0) {
        node->sortFlags &= 0xFFF0u;
        return;
    }
    if (sub_14050EC84(text, "group") == 0) {
        node->sortFlags = static_cast<uint16_t>((node->sortFlags & 0xFFF1u) | 1u);
        return;
    }
    if (sub_14050EC84(text, "alphabetical") == 0) {
        node->sortFlags = static_cast<uint16_t>((node->sortFlags & 0xFFF2u) | 2u);
        return;
    }
    sub_140591520(luaState, "Invalid sort type. Valid types: \"role\", \"group\", \"alphabetical\"");
}
