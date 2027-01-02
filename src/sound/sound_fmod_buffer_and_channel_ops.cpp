#include "wow/sound.h"

#include <cstdint>
#include <cstddef>

// Tier 5 (sound): FMOD format bit-depth calculation, state machine check, name set, and pitch helpers.

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using f32 = float;

namespace {

template <typename T>
inline T& va_ref(char& sym) { return *reinterpret_cast<T*>(&sym); }

struct FmodCodecInfo {
    u8 pad00[0x7BC];
    i32 format;
    u8 pad7C0[0x0C];
    u32 channels;
    u8 pad7D0[0x8F98];
    i32 altType;
};

struct FmodOwner60 {
    u8 pad00[0x60];
    FmodCodecInfo* codec;
    u8 pad68[0x350];
    void* stream;
};

struct FmodNameOwner {
    u8 pad00[0x93C0];
    void* listener;
    char name[0x100];
};

struct FmodTag {
    u32 type;
};

struct FmodEvent {
    const FmodTag* tag;
};

} // namespace

extern "C" {

extern char g_va_1425d12d8; // 0x1425d12d8

extern i32 sub_141D4F480(void* self, void* evt); // 0x141d4f480
extern i32 sub_141D4F690(void* self, void* evt); // 0x141d4f690
extern i32 sub_141D4F910(void* self, void* evt, i32* outFlag, i32 mode); // 0x141d4f910
extern i32 sub_141D50650(void* self, void* evt); // 0x141d50650
extern int32_t sub_141CA00F0(const char* str); // 0x141ca00f0
extern void sub_141CA01D0(char*, const char*, u32); // 0x141ca01d0
extern void sub_141CD80C0(void* listener, const char* name); // 0x141cd80c0
extern i32 sub_141C96AA0(void* mgr, void** outHandle); // 0x141c96aa0
extern void sub_141C92B50(void* handle, f32 a, f32 b); // 0x141c92b50

} // extern "C"

// 0x141d47ab0 (268B) - sub_141D47AB0
i32 sub_141D47AB0(void* self, u32* outFrames, u32 defaultBits) {
    auto* o = static_cast<FmodOwner60*>(self);
    u32 buf[3]{ 4u, 0u, 0u };
    using QueryStreamFn = void (*)(void*, u32*, u32);
    va_ref<QueryStreamFn>(g_va_1425d12d8)(o->stream, buf, 0x0Cu);
    FmodCodecInfo* c = o->codec;
    u32 bits = defaultBits;
    switch (c->format) {
        case 1: bits = 8u; break;
        case 2: bits = 16u; break;
        case 3: bits = 24u; break;
        case 4: case 5: bits = 32u; break;
        case 0: bits = 0u; break;
        default: break;
    }
    u32 ch = c->channels;
    switch (c->altType) {
        case 2: case 7: case 8: case 9: case 1000: ch = 2u; break;
        default: break;
    }
    *outFrames = ((buf[1] * 8u) / bits) / ch;
    return 0;
}

// 0x141d4e250 (244B) - sub_141D4E250
i32 sub_141D4E250(void* self, void* evtPtr) {
    auto* evt = static_cast<FmodEvent*>(evtPtr);
    for (;;) {
        u32 t = evt->tag->type;
        if (t > 7u) return 0;
        switch (t) {
            case 0:
            case 1:
                if (sub_141D4F480(self, evtPtr) == 0) return 0;
                continue;
            case 2:
            case 3:
                if (sub_141D4F690(self, evtPtr) == 0) return 1;
                continue;
            case 4:
            case 5: {
                i32 flag = 0;
                if (sub_141D4F910(self, evtPtr, &flag, 1) == 0) return 0;
                if (flag != 0) return 1;
                continue;
            }
            case 6:
            case 7:
                return sub_141D50650(self, evtPtr) != 0 ? 1 : 0;
            default:
                return 0;
        }
    }
}

// 0x141c87350 (191B) - sub_141C87350
i32 sub_141C87350(void* self, const char* name) {
    auto* o = static_cast<FmodNameOwner*>(self);
    if (sub_141CA00F0(name) >= 0x100) return 0x25;
    sub_141CA01D0(o->name, name, 0x100);
    if (o->listener != nullptr) sub_141CD80C0(o->listener, o->name);
    return 0;
}

// 0x141c76eb0 (124B) - sub_141C76EB0
void sub_141C76EB0(void* self, f32 a, f32 b) {
    void* handle = nullptr;
    if (sub_141C96AA0(self, &handle) == 0) {
        sub_141C92B50(handle, a, b);
    }
}

} // namespace wow