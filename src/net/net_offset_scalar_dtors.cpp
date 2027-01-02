#include "wow/net.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x1424A7F70
void sub_1424A7F70(void* member);
// 0x1424DA050
void sub_1424DA050(void* member);
// 0x1424DAC40
void sub_1424DAC40(void* member);
// 0x1424E2270
void sub_1424E2270(void* member);
// 0x1424E6370
void sub_1424E6370(void* member);
// 0x1424F0850
void sub_1424F0850(void* member);
// 0x1424FF220
void sub_1424FF220(void* member);
} // extern "C"

// 0x1424DAE90 (56B)
void* NetOffsetDtor_1424DAE90(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_1424DAC40(objBytes + 0x20);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 96ull);
    }
    return objBytes;
}

// 0x1424E6CD0 (56B)
void* NetOffsetDtor_1424E6CD0(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_1424A7F70(objBytes + 0x40);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 96ull);
    }
    return objBytes;
}

// 0x1424E6D70 (56B)
void* NetOffsetDtor_1424E6D70(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_1424E6370(objBytes + 0x20);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 1064ull);
    }
    return objBytes;
}

// 0x1424EFC00 (56B)
void* NetOffsetDtor_1424EFC00(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_1424F0850(objBytes + 0x20);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 56ull);
    }
    return objBytes;
}

// 0x1424F19E0 (56B)
void* NetOffsetDtor_1424F19E0(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_1424DA050(objBytes + 0x30);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 776ull);
    }
    return objBytes;
}

// 0x1424FA2F0 (56B)
void* NetOffsetDtor_1424FA2F0(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_1424E2270(objBytes + 0x48);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 96ull);
    }
    return objBytes;
}

// 0x1424FA330 (56B)
void* NetOffsetDtor_1424FA330(std::uint8_t* objBytes, std::uint32_t flags) {
    sub_1424FF220(objBytes + 0x40);
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, 96ull);
    }
    return objBytes;
}
