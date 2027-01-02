#include "wow/combat.h"

namespace {

struct OptionalInt32 {
    int32_t value;
    uint8_t hasValue;
    uint8_t pad05[0x03];
};

struct OptionalIntVector {
    OptionalInt32* data;
    size_t count;
    size_t capacity;
};

static inline uint32_t HashFnv1a(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    while (*text != '\0') {
        hash = (hash ^ static_cast<uint8_t>(*text++)) * 0x01000193u;
    }
    return hash;
}

} // namespace

// 0x14020B0A0
extern "C" void* sub_14020B0A0(size_t size, uint32_t alignment, const char* tag,
                               uint32_t line, uint32_t flags, uint32_t hash);

// 0x141099360 (229B) - combat_copy_optional_int_vector
extern "C" OptionalIntVector* sub_141099360(OptionalIntVector* dst, const OptionalIntVector* src) {
    dst->data = nullptr;
    dst->count = 0;
    dst->capacity = 0;

    const char* tag = ".?AV?$optional@H@blz@@";
    uint32_t hash = HashFnv1a(tag);
    size_t count = src->count;
    auto* buffer = static_cast<OptionalInt32*>(
        sub_14020B0A0(count * sizeof(OptionalInt32), 0x0Bu, tag, 0xFFFFFFFAu, 0, hash));
    dst->data = buffer;
    dst->capacity = count & 0x7FFFFFFFFFFFFFFFULL;

    for (size_t i = 0; i < count; ++i) {
        if (buffer != nullptr) {
            buffer[i].hasValue = src->data[i].hasValue;
            if (buffer[i].hasValue != 0) {
                buffer[i].value = src->data[i].value;
            }
        }
    }
    dst->count = count;
    return dst;
}
