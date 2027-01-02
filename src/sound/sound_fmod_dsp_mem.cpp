#include "wow/sound.h"
#include <cstdint>

using wow::i32;
using wow::u32;
using wow::u8;

extern void sub_141CA0AC0(void* tracker, void* owner, u32 bucket, u32 size); // 0x141CA0AC0
extern u32 g_sndMemExtra_142BCD85C; // 0x142BCD85C

namespace {
struct FmodMemTrackerObj {
    u8 pad00[0x20];
};
} // namespace

namespace { struct FmodBufHolder_141CB0980 { u8 pre[472]; void* data; u32 bytes; }; }
// 0x141CB0980 (81B) - Sound_FmodMemoryUsed_141CB0980
i32 Sound_FmodMemoryUsed_141CB0980(void* self, void* tracker) {
    const auto* holder = static_cast<const FmodBufHolder_141CB0980*>(self);
    if (holder->data != nullptr) {
        sub_141CA0AC0(tracker, nullptr, 0x4000u, holder->bytes + 0x10u);
    }
    return 0;
}

namespace { struct FmodBufHolder_141CB2C50 { u8 pre[632]; void* data; u32 bytes; }; }
// 0x141CB2C50 (81B) - Sound_FmodMemoryUsed_141CB2C50
i32 Sound_FmodMemoryUsed_141CB2C50(void* self, void* tracker) {
    const auto* holder = static_cast<const FmodBufHolder_141CB2C50*>(self);
    if (holder->data != nullptr) {
        sub_141CA0AC0(tracker, nullptr, 0x4000u, holder->bytes + 0x10u);
    }
    return 0;
}

namespace { struct FmodBufHolder_141CC84A0 { u8 pre[49592]; void* data; u8 mid[4]; u32 bytes; }; }
// 0x141CC84A0 (81B) - Sound_FmodMemoryUsed_141CC84A0
i32 Sound_FmodMemoryUsed_141CC84A0(void* self, void* tracker) {
    const auto* holder = static_cast<const FmodBufHolder_141CC84A0*>(self);
    if (holder->data != nullptr) {
        sub_141CA0AC0(tracker, nullptr, 0x4000u, holder->bytes + 0x0u);
    }
    return 0;
}

namespace { struct FmodBufHolder_141CAA0A0 { u8 pre[488]; void* data; u8 mid[12]; u32 bytes; }; }
// 0x141CAA0A0 (77B) - Sound_FmodMemoryUsed_141CAA0A0
i32 Sound_FmodMemoryUsed_141CAA0A0(void* self, void* tracker) {
    const auto* holder = static_cast<const FmodBufHolder_141CAA0A0*>(self);
    if (holder->data != nullptr) {
        sub_141CA0AC0(tracker, nullptr, 0x4000u, holder->bytes + 0x0u);
    }
    return 0;
}

// 0x141CA3E60 (59B) - Sound_FmodMemoryUsed_141CA3E60
i32 Sound_FmodMemoryUsed_141CA3E60(void* /*self*/, void* tracker) {
    sub_141CA0AC0(tracker, nullptr, 0x100u, 0x210u);
    return 0;
}

// 0x141CCD800 (59B) - Sound_FmodMemoryUsed_141CCD800
i32 Sound_FmodMemoryUsed_141CCD800(void* /*self*/, void* tracker) {
    sub_141CA0AC0(tracker, nullptr, 0x100u, 0x288u);
    return 0;
}

// 0x141CCEF20 (59B) - Sound_FmodMemoryUsed_141CCEF20
i32 Sound_FmodMemoryUsed_141CCEF20(void* /*self*/, void* tracker) {
    sub_141CA0AC0(tracker, nullptr, 0x100u, 0x208u);
    return 0;
}

// 0x141CCEFB0 (59B) - Sound_FmodMemoryUsed_141CCEFB0
i32 Sound_FmodMemoryUsed_141CCEFB0(void* /*self*/, void* tracker) {
    sub_141CA0AC0(tracker, nullptr, 0x100u, 0x248u);
    return 0;
}

namespace { struct FmodSizedObj_141CA2BC0 { u8 pre[368]; u32 bytes; }; }
// 0x141CA2BC0 (40B) - Sound_FmodMemoryUsed_141CA2BC0
i32 Sound_FmodMemoryUsed_141CA2BC0(void* self, void* tracker) {
    const auto* obj = static_cast<const FmodSizedObj_141CA2BC0*>(self);
    sub_141CA0AC0(tracker, nullptr, 0x100u, obj->bytes);
    return 0;
}

namespace { struct FmodSizedObj_141D04B60 { u8 pre[1628]; u32 bytes; }; }
// 0x141D04B60 (37B) - Sound_FmodMemoryUsed_141D04B60
i32 Sound_FmodMemoryUsed_141D04B60(void* self, void* tracker) {
    const auto* obj = static_cast<const FmodSizedObj_141D04B60*>(self);
    sub_141CA0AC0(tracker, nullptr, 0x80u, obj->bytes);
    return 0;
}

// 0x141CDA840 (33B) - Sound_FmodMemoryUsed_141CDA840
i32 Sound_FmodMemoryUsed_141CDA840(void* /*self*/, void* tracker) {
    sub_141CA0AC0(tracker, nullptr, 0x100000u, 0x150u);
    return 0;
}

// 0x141CE03B0 (33B) - Sound_FmodMemoryUsed_141CE03B0
i32 Sound_FmodMemoryUsed_141CE03B0(void* /*self*/, void* tracker) {
    sub_141CA0AC0(tracker, nullptr, 0x100000u, 0x1D0u);
    return 0;
}

// 0x141D178B0 (33B) - Sound_FmodMemoryUsed_141D178B0
i32 Sound_FmodMemoryUsed_141D178B0(void* /*self*/, void* tracker) {
    sub_141CA0AC0(tracker, nullptr, 0x2000u, 0x1F0u);
    return 0;
}

// 0x141D27010 (33B) - Sound_FmodMemoryUsed_141D27010
i32 Sound_FmodMemoryUsed_141D27010(void* /*self*/, void* tracker) {
    sub_141CA0AC0(tracker, nullptr, 0x8000u, 0xAF8u);
    return 0;
}

// 0x141D27040 (33B) - Sound_FmodMemoryUsed_141D27040
i32 Sound_FmodMemoryUsed_141D27040(void* /*self*/, void* tracker) {
    sub_141CA0AC0(tracker, nullptr, 0x8000u, 0x61F8u);
    return 0;
}

// 0x141D27070 (33B) - Sound_FmodMemoryUsed_141D27070
i32 Sound_FmodMemoryUsed_141D27070(void* /*self*/, void* tracker) {
    sub_141CA0AC0(tracker, nullptr, 0x8000u, 0x75F0u);
    return 0;
}

// 0x141D270A0 (33B) - Sound_FmodMemoryUsed_141D270A0
i32 Sound_FmodMemoryUsed_141D270A0(void* /*self*/, void* tracker) {
    sub_141CA0AC0(tracker, nullptr, 0x8000u, 0x4D30u);
    return 0;
}

// 0x141D270D0 (33B) - Sound_FmodMemoryUsed_141D270D0
i32 Sound_FmodMemoryUsed_141D270D0(void* /*self*/, void* tracker) {
    sub_141CA0AC0(tracker, nullptr, 0x8000u, 0x5978u);
    return 0;
}
