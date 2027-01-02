#include "wow/bnet.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x141D8FE00
void sub_141D8FE00(void* member);
// 0x141E05580
void sub_141E05580(void* member);
// 0x141E3BC90
void sub_141E3BC90(void* member);
} // extern "C"

// 0x141BB1750 (56B)
void* BnetOffsetDtor_141BB1750(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_141E3BC90(objBytes + 0x18);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 72ull);
    }
    return objBytes;
}

// 0x141BD5640 (56B)
void* BnetOffsetDtor_141BD5640(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_141E05580(objBytes + 0x18);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 80ull);
    }
    return objBytes;
}

// 0x141BD5780 (56B)
void* BnetOffsetDtor_141BD5780(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_141D8FE00(objBytes + 0x10);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 96ull);
    }
    return objBytes;
}
