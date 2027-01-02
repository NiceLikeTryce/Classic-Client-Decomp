#include "wow/player.h"

#include <cstdint>

extern "C" {
size_t sub_140223880(const void* src, const void* ctx); // 0x140223880
void* sub_14086BAB0(void* str, size_t len); // 0x14086BAB0
void sub_140216CD0(const void* src, const void* ctx, void* dst, uint8_t flag); // 0x140216CD0

size_t sub_140239670(const void* src, const void* ctx); // 0x140239670
void* sub_1409C04C0(void* str, size_t len); // 0x1409C04C0
void sub_140228780(const void* src, const void* ctx, void* dst, uint8_t flag); // 0x140228780

void sub_14125CCA0(void* str, void* buf); // 0x14125CCA0
}

namespace {

struct BlzBufString {
    void* data;      // +0x00
    size_t length;   // +0x08
    size_t capFlags; // +0x10
};

static constexpr size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
static constexpr size_t kInlineBit = 0x8000000000000000ULL;

} // namespace

// 0x1411F8E24 (235B) - player_assign_serialized_str_a
void player_assign_serialized_str_a(BlzBufString* dst, const void* src, const void* ctx, uint8_t flag) {
    size_t len = sub_140223880(src, ctx);
    size_t cap = dst->capFlags & kCapMask;
    if (len > cap || (dst->capFlags >> 63) != 0) {
        void* buf = sub_14086BAB0(dst, len);
        sub_14125CCA0(dst, buf);
        dst->capFlags = (dst->capFlags & kInlineBit) | (len & kCapMask);
    }
    sub_140216CD0(src, ctx, dst->data, flag);
    dst->length = len;
}

// 0x1411F8B20 (235B) - player_assign_serialized_str_b
void player_assign_serialized_str_b(BlzBufString* dst, const void* src, const void* ctx, uint8_t flag) {
    size_t len = sub_140239670(src, ctx);
    size_t cap = dst->capFlags & kCapMask;
    if (len > cap || (dst->capFlags >> 63) != 0) {
        void* buf = sub_1409C04C0(dst, len);
        sub_14125CCA0(dst, buf);
        dst->capFlags = (dst->capFlags & kInlineBit) | (len & kCapMask);
    }
    sub_140228780(src, ctx, dst->data, flag);
    dst->length = len;
}
