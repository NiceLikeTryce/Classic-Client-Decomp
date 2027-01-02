#include "wow/sound.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

// Tier 5 (sound): intrusive list unlink, combiner teardown, and device query helpers.

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

namespace {

template <typename T>
inline T* va_ptr(char& sym) { return reinterpret_cast<T*>(&sym); }

struct IntrusiveLink {
    u8* next;
    u64 prev;
};

struct SoundListOwner {
    u8 pad00[0x08];
    i32 linkOff;
    u8 pad0C[0x04];
    IntrusiveLink inlineLink;
    u8 pad20[0x30];
    u8 tail50;
};

struct SoundCombNode {
    void* vtbl;
    u8 pad08[0x48];
    u8 link50[8];
    IntrusiveLink listLink;
};

struct SoundDeviceWrap {
    u8 pad00[0x38];
    u8 inner38[0x88];
    i32 (*fnC0)(void*, u32*);
    u8 padC8[0x18];
    i32 (*fnE0)(void*, u32, void*);
    u8 padE8[0xAC];
    u32 param194;
};

struct SoundSysInner {
    u8 pad00[0x38];
    u8 arg38[0x08];
    void* cb40;
    u8 pad48[0x1A0];
    void (*fn1E8)(void*, u32*);
};

struct SoundSysWrap {
    u8 pad00[0x7B0];
    SoundSysInner* dev;
};

inline void unlink_intrusive_node(IntrusiveLink* link) {
    u8* next = link->next;
    if (next == nullptr) {
        return;
    }
    u64 prev = link->prev;
    u8** patch = nullptr;
    if ((prev & 1u) == 0 && prev != 0) {
        u32 nextOff = 0;
        std::memcpy(&nextOff, next + 8, sizeof(nextOff));
        u32 off = static_cast<u32>(reinterpret_cast<uintptr_t>(link)) - nextOff;
        patch = reinterpret_cast<u8**>(reinterpret_cast<u8*>(prev) + static_cast<i32>(off));
    } else {
        patch = reinterpret_cast<u8**>(prev & ~1ULL);
    }
    *patch = next;
    std::memcpy(next + 8, &prev, sizeof(prev));
    link->next = nullptr;
    link->prev = 0;
}

} // namespace

extern "C" {

extern char g_va_1427d9b40; // 0x1427d9b40
extern char g_va_141cd0300; // 0x141cd0300

extern void sub_14151A280(void* node); // 0x14151a280
extern void sub_1408C1DF0(void* list, void* node); // 0x1408c1df0
extern void sub_1415242C0(void* self); // 0x1415242c0
extern void sub_140270180(void* part); // 0x140270180
extern void sub_14151A080(void* self); // 0x14151a080

} // extern "C"

// 0x141518e20 (148B) - sub_141518E20
void sub_141518E20(void* self, void* nodePtr) {
    auto* owner = static_cast<SoundListOwner*>(self);
    auto* node = static_cast<IntrusiveLink*>(nodePtr);
    auto* link = nodePtr != nullptr
        ? reinterpret_cast<IntrusiveLink*>(static_cast<u8*>(nodePtr) + owner->linkOff)
        : &owner->inlineLink;
    unlink_intrusive_node(link);
    sub_14151A280(nodePtr);
    node->next = nullptr;
    node->prev = 0;
    sub_1408C1DF0(&owner->tail50, nodePtr);
}

// 0x14151a200 (125B) - sub_14151A200
void sub_14151A200(void* self) {
    auto* n = static_cast<SoundCombNode*>(self);
    n->vtbl = va_ptr<void>(g_va_1427d9b40);
    sub_1415242C0(n);
    sub_140270180(n->link50);
    unlink_intrusive_node(&n->listLink);
    sub_14151A080(n);
}

// 0x141ca3f90 (113B) - sub_141CA3F90
i32 sub_141CA3F90(void* self, u32* outVal, u32 mode) {
    auto* dev = static_cast<SoundDeviceWrap*>(self);
    if (mode == 8u) {
        struct DeviceCaps {
            u8 pad00[0x10C];
            u32 value;
            u8 pad110[0x20];
        } buf{};
        i32 res = dev->fnE0(dev->inner38, dev->param194, &buf);
        if (res != 0) return res;
        *outVal = buf.value;
        return 0;
    }
    if (dev->fnC0 == nullptr) {
        *outVal = 0;
        return 0x50;
    }
    return dev->fnC0(dev->inner38, outVal);
}

// 0x141c83b60 (109B) - sub_141C83B60
i32 sub_141C83B60(void* self, u32* outA, u32* outB, u32* outC) {
    auto* sys = static_cast<SoundSysWrap*>(self);
    if (sys->dev != nullptr && sys->dev->fn1E8 != nullptr) {
        sys->dev->cb40 = va_ptr<void>(g_va_141cd0300);
        sys->dev->fn1E8(sys->dev->arg38, outA);
        return 0;
    }
    if (outA != nullptr) *outA = 0;
    if (outB != nullptr) *outB = 0;
    if (outC != nullptr) *outC = 0;
    return 0;
}

} // namespace wow
