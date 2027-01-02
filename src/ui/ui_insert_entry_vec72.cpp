#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141908590(void* vec, size_t newCap); // 0x141908590
void sub_140200210(void* dstStr, const char* src, size_t len); // 0x140200210
}

namespace {

struct Entry72 {
    const char* strData; // +0x00
    size_t strLen;       // +0x08
    uint8_t strRest[0x18];
    uint32_t value28; // +0x28
    uint8_t flag2C;   // +0x2C
    uint8_t pad2D[0x03];
    uint32_t opt30; // +0x30
    uint8_t has30;  // +0x34
    uint8_t pad35[0x03];
    uint32_t opt38; // +0x38
    uint8_t has38;  // +0x3C
    uint8_t pad3D[0x03];
    uint8_t opt40; // +0x40
    uint8_t has40; // +0x41
    uint8_t pad42[0x06];
};

struct Entry72Vec {
    Entry72* data;   // +0x00
    size_t count;    // +0x08
    size_t capFlags; // +0x10
};

static_assert(sizeof(Entry72) == 0x48, "Entry72 size");
static constexpr size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;

} // namespace

// 0x1419082F0 (242B) - ui_insert_entry_vec72
void ui_insert_entry_vec72(Entry72Vec* vec, const Entry72* src) {
    size_t idx = static_cast<size_t>(src - vec->data);
    size_t cap = vec->capFlags & kCapMask;
    if (vec->count == cap) {
        sub_141908590(vec, cap + 1u);
    }

    Entry72* dst = vec->data + vec->count;
    const Entry72* from = (idx < vec->count) ? (vec->data + idx) : src;
    if (dst != nullptr) {
        sub_140200210(dst, from->strData, from->strLen);
        dst->value28 = from->value28;
        dst->flag2C = from->flag2C;
        dst->has30 = from->has30;
        if (dst->has30 != 0) {
            dst->opt30 = from->opt30;
        }
        dst->has38 = from->has38;
        if (dst->has38 != 0) {
            dst->opt38 = from->opt38;
        }
        dst->has40 = from->has40;
        if (dst->has40 != 0) {
            dst->opt40 = from->opt40;
        }
    }
    ++vec->count;
}
