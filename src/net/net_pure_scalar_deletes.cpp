#include "wow/net.h"
#include <cstdint>
#include <new>

// 0x1424CD250 (33B)
void* NetObj_ScalarDelete_1424CD250(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x1D8u);
    }
    return self;
}

// 0x1424CD280 (33B)
void* NetObj_ScalarDelete_1424CD280(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x398u);
    }
    return self;
}

// 0x1424E6D10 (33B)
void* NetObj_ScalarDelete_1424E6D10(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x1A0u);
    }
    return self;
}

// 0x1424E6D40 (33B)
void* NetObj_ScalarDelete_1424E6D40(void* self, std::uint32_t flags) {
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x41B0u);
    }
    return self;
}
