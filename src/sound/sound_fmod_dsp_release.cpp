#include "wow/sound.h"
#include <cstdint>

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;

extern void sub_141C97A20(void* memPool, void* ptr, const char* file, i32 line); // 0x141C97A20
extern void* g_sndMemSys_142BCD7B0; // 0x142BCD7B0

namespace {
struct FmodMemPoolHolder { u8 pad00[0x08]; void* pool; };
struct FmodDspReleaseHdr { u8 pad00[0x30]; void* memSys; };
} // namespace

extern const char g_sndSrcTag_14285A530[]; // 0x14285A530
extern const char g_sndSrcTag_14285AA40[]; // 0x14285AA40
extern const char g_sndSrcTag_14285BE40[]; // 0x14285BE40
extern const char g_sndSrcTag_14285DDC0[]; // 0x14285DDC0
extern const char g_sndSrcTag_14285DF10[]; // 0x14285DF10
extern const char g_sndSrcTag_14285DFC0[]; // 0x14285DFC0
extern const char g_sndSrcTag_14285EFD0[]; // 0x14285EFD0
extern const char g_sndSrcTag_14285F130[]; // 0x14285F130
extern const char g_sndSrcTag_14285F1D0[]; // 0x14285F1D0
extern const char g_sndSrcTag_14285F510[]; // 0x14285F510
extern const char g_sndSrcTag_14285F630[]; // 0x14285F630

namespace { struct FmodRelObj_141CB2190 { u8 pre[464]; void* aux; void* buf; }; }
// 0x141CB2190 (109B) - Sound_FmodReleaseBuf_141CB2190
i32 Sound_FmodReleaseBuf_141CB2190(void* self) {
    auto* obj = static_cast<FmodRelObj_141CB2190*>(self);
    if (obj->buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, obj->buf, g_sndSrcTag_14285AA40, 0xA2);
        obj->buf = nullptr;
    }
    obj->aux = nullptr;
    return 0;
}

namespace { struct FmodRelObj_141CE33C0 { u8 pre[72]; void* buf; }; }
// 0x141CE33C0 (109B) - Sound_FmodReleaseBuf_141CE33C0
i32 Sound_FmodReleaseBuf_141CE33C0(void* self) {
    auto* obj = static_cast<FmodRelObj_141CE33C0*>(self);
    if (obj->buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, obj->buf, g_sndSrcTag_14285DDC0, 0x214);
        obj->buf = nullptr;
    }
    return 0;
}

namespace { struct FmodRelObj_141D13B20 { u8 pre[536]; void* buf; }; }
// 0x141D13B20 (93B) - Sound_FmodReleaseBuf_141D13B20
i32 Sound_FmodReleaseBuf_141D13B20(void* self) {
    auto* obj = static_cast<FmodRelObj_141D13B20*>(self);
    if (obj->buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, obj->buf, g_sndSrcTag_14285F1D0, 0xEB);
        obj->buf = nullptr;
    }
    return 0;
}

namespace { struct FmodRelObj_141D133E0 { u8 pre[896]; void* buf; }; }
// 0x141D133E0 (89B) - Sound_FmodReleaseBuf_141D133E0
i32 Sound_FmodReleaseBuf_141D133E0(void* self) {
    auto* obj = static_cast<FmodRelObj_141D133E0*>(self);
    if (obj->buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, obj->buf, g_sndSrcTag_14285F130, 0xDD);
        obj->buf = nullptr;
    }
    return 0;
}

namespace { struct FmodRelObj_141CE3430 { u8 pre[64]; void* aux; u8 mid[56]; void* buf; }; }
// 0x141CE3430 (81B) - Sound_FmodReleaseBuf_141CE3430
i32 Sound_FmodReleaseBuf_141CE3430(void* self) {
    auto* obj = static_cast<FmodRelObj_141CE3430*>(self);
    if (obj->buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, obj->buf, g_sndSrcTag_14285DDC0, 0x214);
        obj->buf = nullptr;
    }
    obj->aux = nullptr;
    return 0;
}

namespace { struct FmodRelObj_141CAAAC0 { u8 pre[544]; void* aux; void* buf; }; }
// 0x141CAAAC0 (80B) - Sound_FmodReleaseBuf_141CAAAC0
i32 Sound_FmodReleaseBuf_141CAAAC0(void* self) {
    auto* obj = static_cast<FmodRelObj_141CAAAC0*>(self);
    if (obj->buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, obj->buf, g_sndSrcTag_14285A530, 0x101);
        obj->buf = nullptr;
    }
    obj->aux = nullptr;
    return 0;
}

namespace { struct FmodRelObj_141CB2200 { u8 pre[520]; void* aux; void* buf; }; }
// 0x141CB2200 (80B) - Sound_FmodReleaseBuf_141CB2200
i32 Sound_FmodReleaseBuf_141CB2200(void* self) {
    auto* obj = static_cast<FmodRelObj_141CB2200*>(self);
    if (obj->buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, obj->buf, g_sndSrcTag_14285AA40, 0xA2);
        obj->buf = nullptr;
    }
    obj->aux = nullptr;
    return 0;
}

namespace { struct FmodRelObj_141CC8C00 { u8 pre[49592]; void* buf; }; }
// 0x141CC8C00 (77B) - Sound_FmodReleaseBuf_141CC8C00
i32 Sound_FmodReleaseBuf_141CC8C00(void* self) {
    auto* obj = static_cast<FmodRelObj_141CC8C00*>(self);
    if (obj->buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, obj->buf, g_sndSrcTag_14285BE40, 0x339);
        obj->buf = nullptr;
    }
    return 0;
}

namespace { struct FmodRelObj_141CC8C50 { u8 pre[49648]; void* buf; }; }
// 0x141CC8C50 (69B) - Sound_FmodReleaseBuf_141CC8C50
i32 Sound_FmodReleaseBuf_141CC8C50(void* self) {
    auto* obj = static_cast<FmodRelObj_141CC8C50*>(self);
    if (obj->buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, obj->buf, g_sndSrcTag_14285BE40, 0x339);
        obj->buf = nullptr;
    }
    return 0;
}

namespace { struct FmodRelObj_141D0D340 { u8 pre[128]; void* buf; }; }
// 0x141D0D340 (69B) - Sound_FmodReleaseBuf_141D0D340
i32 Sound_FmodReleaseBuf_141D0D340(void* self) {
    auto* obj = static_cast<FmodRelObj_141D0D340*>(self);
    if (obj->buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, obj->buf, g_sndSrcTag_14285EFD0, 0xAD);
        obj->buf = nullptr;
    }
    return 0;
}

// 0x141CE44D0 (68B) - Sound_FmodFreeBuf_141CE44D0
i32 Sound_FmodFreeBuf_141CE44D0(void* /*self*/, void* buf) {
    if (buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, buf, g_sndSrcTag_14285DF10, 0x3F4);
    }
    return 0;
}

namespace { struct FmodRelObj_141CE5B20 { u8 pre[64]; void* buf; }; }
// 0x141CE5B20 (63B) - Sound_FmodReleaseBuf_141CE5B20
i32 Sound_FmodReleaseBuf_141CE5B20(void* self) {
    auto* obj = static_cast<FmodRelObj_141CE5B20*>(self);
    if (obj->buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, obj->buf, g_sndSrcTag_14285DFC0, 0xB7);
        obj->buf = nullptr;
    }
    return 0;
}

// 0x141D16F40 (43B) - Sound_FmodFreeBuf_141D16F40
i32 Sound_FmodFreeBuf_141D16F40(void* /*self*/, void* buf) {
    if (buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, buf, g_sndSrcTag_14285F510, 0x49);
    }
    return 0;
}

// 0x141D174B0 (43B) - Sound_FmodFreeBuf_141D174B0
i32 Sound_FmodFreeBuf_141D174B0(void* /*self*/, void* buf) {
    if (buf != nullptr) {
        auto* ms = static_cast<FmodMemPoolHolder*>(g_sndMemSys_142BCD7B0);
        sub_141C97A20(ms->pool, buf, g_sndSrcTag_14285F630, 0x4A);
    }
    return 0;
}
