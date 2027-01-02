#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace {

struct DataEntry16 {
    std::uint64_t pad00;
    std::int32_t key; // 0x08
    std::uint32_t pad0C;
};
static_assert(sizeof(DataEntry16) == 0x10, "DataEntry16 size");

inline DataEntry16* Med3Data16(DataEntry16* a, DataEntry16* b, DataEntry16* c) {
    if (a->key < b->key) {
        if (b->key < c->key) return b;
        return (a->key < c->key) ? c : a;
    }
    if (a->key < c->key) return a;
    return (b->key < c->key) ? c : b;
}

inline std::uint32_t Rotl32(std::uint32_t x, unsigned k) {
    return (x << k) | (x >> (32u - k));
}

inline std::uint32_t Rotr32(std::uint32_t x, unsigned k) {
    return (x >> k) | (x << (32u - k));
}

} // namespace

// 0x1405BB090 (336B)
void* DataSort_TukeyNinther16_1405BB090(void* firstPtr, void* lastPtr) {
    auto* first = reinterpret_cast<DataEntry16*>(firstPtr);
    auto* last = reinterpret_cast<DataEntry16*>(lastPtr);
    auto* back = last - 1;
    auto* mid = first + ((last - first) / 2);
    const std::ptrdiff_t step = (back - first + 1) / 8;

    first = Med3Data16(first, first + step, first + step * 2);
    mid = Med3Data16(mid - step, mid, mid + step);
    back = Med3Data16(back - step * 2, back - step, back);
    return Med3Data16(first, mid, back);
}

// 0x1405C1810 (316B)
std::uint32_t DataHash_JenkinsWord_1405C1810(
    const std::uint32_t* words,
    std::size_t length,
    std::uint32_t initval) {
    std::uint32_t a = 0xDEADBEEFu + (static_cast<std::uint32_t>(length) << 2) + initval;
    std::uint32_t b = a;
    std::uint32_t c = a;

    while (length > 3) {
        a += words[0];
        b += words[1];
        c += words[2];

        a -= c;  a ^= Rotl32(c, 4);  c += b;
        b -= a;  b ^= Rotl32(a, 6);  a += c;
        c -= b;  c ^= Rotl32(b, 8);  b += a;
        a -= c;  a ^= Rotl32(c, 16); c += b;
        b -= a;  b ^= Rotr32(a, 13); a += c;
        c -= b;  c ^= Rotl32(b, 4);  b += a;

        length -= 3;
        words += 3;
    }

    switch (length) {
    case 3: c += words[2]; // fallthrough
    case 2: b += words[1]; // fallthrough
    case 1:
        a += words[0];
        c ^= b; c -= Rotl32(b, 14);
        a ^= c; a -= Rotl32(c, 11);
        b ^= a; b -= Rotr32(a, 7);
        c ^= b; c -= Rotl32(b, 16);
        a ^= c; a -= Rotl32(c, 4);
        b ^= a; b -= Rotl32(a, 14);
        c ^= b; c -= Rotr32(b, 8);
        break;
    case 0:
    default:
        break;
    }

    return c;
}
