#include "wow/core.h"
#include <cstdint>
#include <new>

// 0x140213190 (33B)
void* CoreObj_ScalarDelete_140213190(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x8u);
    }
    return self;
}

// 0x1402131C0 (33B)
void* CoreObj_ScalarDelete_1402131C0(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x10u);
    }
    return self;
}

// 0x140228A70 (33B)
void* CoreObj_ScalarDelete_140228A70(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x30u);
    }
    return self;
}

// 0x140228AA0 (33B)
void* CoreObj_ScalarDelete_140228AA0(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x20u);
    }
    return self;
}

// 0x140239B00 (33B)
void* CoreObj_ScalarDelete_140239B00(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x10u);
    }
    return self;
}

// 0x1402C1C80 (33B)
void* CoreObj_ScalarDelete_1402C1C80(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x20u);
    }
    return self;
}

// 0x140381950 (33B)
void* CoreObj_ScalarDelete_140381950(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x30u);
    }
    return self;
}

// 0x140390AE0 (33B)
void* CoreObj_ScalarDelete_140390AE0(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x38u);
    }
    return self;
}

// 0x1403AA000 (33B)
void* CoreObj_ScalarDelete_1403AA000(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x18u);
    }
    return self;
}

// 0x1403E90F0 (33B)
void* CoreObj_ScalarDelete_1403E90F0(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x300u);
    }
    return self;
}

// 0x14047F100 (33B)
void* CoreObj_ScalarDelete_14047F100(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x50u);
    }
    return self;
}
