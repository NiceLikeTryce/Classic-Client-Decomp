#include "wow/sound.h"
#include <cstdint>

namespace {

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;

struct SoundFlagBase {
    void** vtable;
};

struct SoundSlotHolder {
    u8 pad0[0x80];
    void* mgr;          // +0x80
    void* slot88;       // +0x88
    void* slot90;       // +0x90
    void* slot98;       // +0x98
};

extern "C" {
i32 sub_141CE90B0(void* obj, u8 enable); // 0x141CE90B0
i32 sub_141CEDB30(void* obj, u8 enable); // 0x141CEDB30
i32 sub_141D41B80(void* obj, u8 enable); // 0x141D41B80
i32 sub_141D45F30(void* obj, u8 enable); // 0x141D45F30
i32 sub_141D16080(void* mgr, void* slot); // 0x141D16080
i32 sub_141C8A350(void* handle, void** outImpl); // 0x141C8A350
i32 sub_141C85020(void* impl, const void* a, u32 b, const void* c); // 0x141C85020
i32 sub_141C85EC0(void* impl, const void* a, const void* b, u32 c); // 0x141C85EC0
i32 sub_141C9A400(void* handle, void** outImpl); // 0x141C9A400
i32 sub_141C994E0(void* impl, const void* a, u32 b, u32 c); // 0x141C994E0
void sub_1402F73C0(char* dst, const char* fmt, double val); // 0x1402F73C0

extern SoundSlotHolder* g_soundSys_142BCD7B0; // 0x142BCD7B0
}

static inline i32 toggleAdjustedFlag(u8* adjusted, u64 enable, size_t off, i32 (*fn)(void*, u8)) {
    u8* base = adjusted ? (adjusted - 0x38) : nullptr;
    if (enable) {
        if (base[off]) {
            return 0;
        }
        const i32 err = fn(base, static_cast<u8>(enable));
        if (err == 0) {
            base[off] = 1;
        }
        return err;
    }
    const i32 err = fn(base, 0);
    if (err == 0) {
        base[off] = 0;
    }
    return err;
}

// 0x141ce9040 (101B) - sub_141CE9040
i32 sub_141CE9040(u8* p, u64 e) { return toggleAdjustedFlag(p, e, 0x218, sub_141CE90B0); }
// 0x141cedac0 (101B) - sub_141CEDAC0
i32 sub_141CEDAC0(u8* p, u64 e) { return toggleAdjustedFlag(p, e, 0x218, sub_141CEDB30); }
// 0x141d41b10 (101B) - sub_141D41B10
i32 sub_141D41B10(u8* p, u64 e) { return toggleAdjustedFlag(p, e, 0x248, sub_141D41B80); }
// 0x141d45ec0 (101B) - sub_141D45EC0
i32 sub_141D45EC0(u8* p, u64 e) { return toggleAdjustedFlag(p, e, 0x3B0, sub_141D45F30); }

static inline i32 toggleVirtualFlag(SoundFlagBase* obj, u64 enable, size_t off) {
    u8* bytes = reinterpret_cast<u8*>(obj);
    using SetFn = i32 (*)(void*, u64);
    auto fn = reinterpret_cast<SetFn>(obj->vtable[0]);
    if (enable) {
        if (bytes[off]) {
            return 0;
        }
        const i32 err = fn(obj, enable);
        if (err == 0) {
            bytes[off] = 1;
        }
        return err;
    }
    const i32 err = fn(obj, 0);
    if (err == 0) {
        bytes[off] = 0;
    }
    return err;
}

// 0x141c828c0 (70B) - sub_141C828C0
i32 sub_141C828C0(SoundFlagBase* o, u64 e) { return toggleVirtualFlag(o, e, 0xA8); }
// 0x141c829a0 (70B) - sub_141C829A0
i32 sub_141C829A0(SoundFlagBase* o, u64 e) { return toggleVirtualFlag(o, e, 0x200); }
// 0x141ca5510 (70B) - sub_141CA5510
i32 sub_141CA5510(SoundFlagBase* o, u64 e) { return toggleVirtualFlag(o, e, 0x208); }
// 0x141d3ceb0 (70B) - sub_141D3CEB0
i32 sub_141D3CEB0(SoundFlagBase* o, u64 e) { return toggleVirtualFlag(o, e, 0x220); }

static inline void releaseSoundSlot(void* SoundSlotHolder::* field) {
    SoundSlotHolder* sys = g_soundSys_142BCD7B0;
    void* slot = sys->*field;
    if (slot && sub_141D16080(sys->mgr, slot) == 0) {
        void* cur = g_soundSys_142BCD7B0->*field;
        void** vtbl = *reinterpret_cast<void***>(cur);
        reinterpret_cast<void (*)(void*)>(vtbl[1])(cur);
        g_soundSys_142BCD7B0->*field = nullptr;
    }
}

// 0x141d16ee0 (84B) - sub_141D16EE0
void sub_141D16EE0() { releaseSoundSlot(&SoundSlotHolder::slot98); }
// 0x141d17120 (84B) - sub_141D17120
void sub_141D17120() { releaseSoundSlot(&SoundSlotHolder::slot90); }
// 0x141d173d0 (84B) - sub_141D173D0
void sub_141D173D0() { releaseSoundSlot(&SoundSlotHolder::slot88); }

// 0x141c743d0 (73B) - sub_141C743D0
i32 sub_141C743D0(void* h, const void* a, u32 b, const void* c) {
    void* impl = nullptr;
    const i32 err = sub_141C8A350(h, &impl);
    return err == 0 ? sub_141C85020(impl, a, b, c) : err;
}

// 0x141c745e0 (73B) - sub_141C745E0
i32 sub_141C745E0(void* h, const void* a, const void* b, u32 c) {
    void* impl = nullptr;
    const i32 err = sub_141C8A350(h, &impl);
    return err == 0 ? sub_141C85EC0(impl, a, b, c) : err;
}

// 0x141c7a750 (73B) - sub_141C7A750
i32 sub_141C7A750(void* h, const void* a, u32 b, u32 c) {
    void* impl = nullptr;
    const i32 err = sub_141C9A400(h, &impl);
    return err == 0 ? sub_141C994E0(impl, a, b, c) : err;
}

static inline i32 getSoundTripleParam(const float* base, i32 idx, float* outVal, char* outStr) {
    float v = 0.0f;
    if (idx == 0) {
        v = base[2];
    } else if (idx == 1) {
        v = base[0];
    } else if (idx == 2) {
        v = base[1];
    } else {
        return 0;
    }
    *outVal = v;
    sub_1402F73C0(outStr, "%.02f", static_cast<double>(v));
    return 0;
}

// 0x141cc3240 (103B) - sub_141CC3240
i32 sub_141CC3240(const float* obj, i32 idx, float* outVal, char* outStr) {
    return getSoundTripleParam(obj + 0x1E0 / 4, idx, outVal, outStr);
}

// 0x141cc4a30 (103B) - sub_141CC4A30
i32 sub_141CC4A30(const float* obj, i32 idx, float* outVal, char* outStr) {
    return getSoundTripleParam(obj + 0x1EC / 4, idx, outVal, outStr);
}

} // namespace
