#include "wow/data.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x1418F3880
void sub_1418F3880(void* member);
// 0x141F9A6F0
void sub_141F9A6F0(void* member);
// 0x141F9A770
void sub_141F9A770(void* member);
} // extern "C"

// 0x141F9C390 (56B)
void* DataOffsetDtor_141F9C390(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_141F9A6F0(objBytes + 0x8);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 184ull);
    }
    return objBytes;
}

// 0x141F9C4E0 (56B)
void* DataOffsetDtor_141F9C4E0(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_141F9A770(objBytes + 0x8);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 96ull);
    }
    return objBytes;
}

// 0x141F9C590 (56B)
void* DataOffsetDtor_141F9C590(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_1418F3880(objBytes + 0x18);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 48ull);
    }
    return objBytes;
}
