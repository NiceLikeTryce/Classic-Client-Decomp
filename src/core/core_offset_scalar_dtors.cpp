#include "wow/core.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x14036E990
void sub_14036E990(void* member);
} // extern "C"

// 0x14036F3A0 (56B)
void* CoreOffsetDtor_14036F3A0(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_14036E990(objBytes + 0x8);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 40ull);
    }
    return objBytes;
}
