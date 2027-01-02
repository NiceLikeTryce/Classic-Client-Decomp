#include "wow/player.h"

#include <cstdint>
#include <cstddef>

// Tier 3 (player): callback dispatch, movement ramp, state flag, and path helpers.

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using f32 = float;

namespace {

template <typename T>
inline T& va_ref(char& sym) { return *reinterpret_cast<T*>(&sym); }

struct PlayerCbWrap {
    u8 pad00[0x08];
    void (*callback)(u32, void**, i32);
};

struct PlayerStateObj {
    u8 pad00[0x5C];
    u32 flags5C;
    u8 pad60[0x11C];
    i32 val17C;
    i32 val180;
    u8 pad184[0x04];
    i32 val188;
};

struct PlayerLevelObj {
    u8 pad00[0x180];
    u8 sub180[0x11CE4];
    u32 levelVal;
};

struct PlayerOptWrap {
    u8 pad00[0x08];
    void* obj08;
};

} // namespace

extern "C" {

extern char g_va_1427ba40c; // 0x1427ba40c
extern char g_va_142ba64e0; // 0x142ba64e0
extern char g_va_142ba64e4; // 0x142ba64e4
extern char g_va_1427ba41c; // 0x1427ba41c
extern char g_va_142ba64e8; // 0x142ba64e8
extern char g_va_1425d1378; // 0x1425d1378
extern char g_va_1425d07e8; // 0x1425d07e8

extern void sub_1407E4C60(void* lock); // 0x1407e4c60
extern uint8_t sub_141249570(void*); // 0x141249570
extern u32 sub_141246800(void* sub); // 0x141246800
extern uint8_t sub_1411BC0E0(void*, uint32_t, uint8_t); // 0x1411bc0e0
extern void sub_140204C00(char*, uint32_t, const uint16_t*, uint32_t, uint32_t*, void*); // 0x140204c00

} // extern "C"

// 0x1412651f0 (336B) - sub_1412651F0
void sub_1412651F0(void* self, const u32* idPtr, void* const* lockPtr, const i32* statePtr) {
    auto* wrap = static_cast<PlayerCbWrap*>(self);
    void* lock = *lockPtr;
    if (lock != nullptr) sub_1407E4C60(lock);
    wrap->callback(*idPtr, &lock, *statePtr);
}

// 0x1412438b0 (335B) - sub_1412438B0
u32 sub_1412438B0(void* self) {
    auto* p = static_cast<PlayerLevelObj*>(self);
    if (sub_141249570(p)) {
        return p->levelVal;
    }
    return sub_141246800(p->sub180);
}

// 0x141199bb0 (303B) - sub_141199BB0
u8 sub_141199BB0(void* self, u8 enable, i32 val) {
    if (enable == 0) return 0;
    auto* s = static_cast<PlayerStateObj*>(self);
    if (((s->flags5C >> 2) & 1u) != 0) {
        s->val180 = val;
        s->val188 = 1;
        s->val17C = val + 0x7D;
        return 0;
    }
    u8 res = sub_1411BC0E0(s, val, 1);
    s->val17C = val + 0x7D;
    return res;
}

// 0x1411916b0 (288B) - sub_1411916B0
f32 sub_1411916B0(f32 dt, f32 cur, u8 capAlt, u8 skipDecay) {
    f32 rate = va_ref<f32>(g_va_1427ba40c);
    f32 maxVal = va_ref<f32>(g_va_142ba64e0);
    if (cur >= maxVal) cur = maxVal;
    if (capAlt != 0) {
        maxVal = va_ref<f32>(g_va_142ba64e4);
        if (maxVal < cur) cur = maxVal;
        f32 clamped = cur;
        if (skipDecay == 0 && clamped < 0.0f) {
            f32 inv = cur * va_ref<f32>(g_va_1427ba41c);
            if (inv <= 0.0f) inv = 0.0f;
            if (inv > dt) return dt * rate + clamped;
            dt -= inv;
            cur = 0.0f;
        }
        rate = va_ref<f32>(g_va_142ba64e8);
    }
    f32 next = dt * rate + cur;
    return maxVal < next ? maxVal : next;
}

// 0x1411ddb70 (193B) - sub_1411DDB70
void sub_1411DDB70(void* self, i32 disable) {
    using SetOptFn = void (*)(void*, u32, u32, const i32*, u32);
    auto fn = va_ref<SetOptFn>(g_va_1425d1378);
    i32 val = (disable == 0) ? 1 : 0;
    fn(static_cast<PlayerOptWrap*>(self)->obj08, 6u, 1u, &val, 4u);
}

// 0x1411ca9b0 (189B) - sub_1411CA9B0
u8 sub_1411CA9B0(i32 cap, char* outBuf) {
    using GetPathFn = i32 (*)(i32, void*);
    auto fn = va_ref<GetPathFn>(g_va_1425d07e8);
    u8 wideBuf[0x210]{};
    if (fn(cap, wideBuf) == 0) return 0;
    u32 written = 0;
    sub_140204C00(outBuf, static_cast<uint32_t>(cap), reinterpret_cast<const uint16_t*>(wideBuf), 0x7FFFFFFFu, &written, nullptr);
    u32 idx = static_cast<u32>(cap - 1);
    u32 w = static_cast<u32>(written - 1);
    if (idx >= w) idx = w;
    outBuf[idx] = '\0';
    return 1;
}

} // namespace wow