#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void sub_140C497E0(void* packet); // 0x140c497e0
extern void sub_141A16720(void* src, void* scratch); // 0x141a16720
extern uint32_t sub_14132BAF0(void* scratch, uint32_t flags); // 0x14132baf0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
}

namespace {

struct JamOptOut {
    uint32_t value;
    uint8_t valid;
};

struct JamScratchBuf {
    uint8_t pad00[0x10];
    void* buf10;          // 0x10
    uint64_t pad18;
    int64_t cap20;        // 0x20
    uint64_t pad28;
    void* buf30;          // 0x30
    uint64_t pad38;
    int64_t cap40;        // 0x40
    void* buf48;          // 0x48
    uint64_t pad50;
    int64_t cap58;        // 0x58
    uint8_t pad60[0x20];
};
static_assert(sizeof(JamScratchBuf) == 0x80, "JamScratchBuf size");

} // namespace

// 0x141a2ec50 (185B) - ui_extract_jam_item_id
extern "C" JamOptOut* sub_141A2EC50(JamOptOut* outOpt, void* src) {
    JamScratchBuf scratch;
    sub_140C497E0(&scratch);
    sub_141A16720(src, &scratch);
    const uint32_t val = sub_14132BAF0(&scratch, 0u);
    outOpt->valid = 1u;
    outOpt->value = val;

    if (scratch.cap58 >= 0) {
        sub_14020B190(scratch.buf48, ".I", -6, 0u);
        scratch.buf48 = nullptr;
    }
    if (scratch.cap40 >= 0) {
        sub_14020B190(scratch.buf30, ".?AUJamItemMod@@", -6, 0u);
        scratch.buf30 = nullptr;
    }
    if (scratch.cap20 >= 0) {
        sub_14020B190(scratch.buf10, ".H", -6, 0u);
    }
    return outOpt;
}
