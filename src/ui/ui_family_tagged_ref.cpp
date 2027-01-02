#include "wow/ui.h"

#include <windows.h>

extern "C" {
extern void* sub_140365990(void* src, void* outRef); // 0x140365990
extern void sub_14036C4E0(void* dst, void* refObj, void* arg); // 0x14036c4e0
extern void sub_14036D1F0(void* dst); // 0x14036d1f0
extern void* sub_14036D060(void* dst); // 0x14036d060
extern void sub_14036C0B0(void* inner); // 0x14036c0b0
extern void sub_14036CC30(void* dst); // 0x14036cc30
}

static uint8_t* UiBuildTaggedRef(void* const* pair, uint8_t* dst, uint32_t tag) {
    struct RefPair { void* ptr; void* ctrl; } tmp{};
    void* obj = sub_140365990(pair[0], &tmp);
    sub_14036C4E0(dst, obj, pair[1]);
    *reinterpret_cast<uint32_t*>(dst + 0x40) = tag;
    if (tmp.ctrl != nullptr) {
        auto* refCount = reinterpret_cast<volatile LONG*>(static_cast<uint8_t*>(tmp.ctrl) + 0x0c);
        if (InterlockedDecrement(refCount) == 0) {
            using ReleaseFn = void (*)(void*);
            (*reinterpret_cast<ReleaseFn* const*>(tmp.ctrl))[3](tmp.ctrl);
        }
    }
    if (((*reinterpret_cast<uint32_t*>(dst + 0x58) >> 2) & 1u) == 0u) {
        sub_14036D1F0(dst);
        sub_14036C0B0(sub_14036D060(dst));
        sub_14036CC30(dst);
    }
    return dst;
}

// 0x141a46f30 (138B) - ui_build_tagged_ref_e34a3b2b
extern "C" uint8_t* sub_141A46F30(void* const* pair, uint8_t* dst) {
    return UiBuildTaggedRef(pair, dst, 0xe34a3b2bu);
}

// 0x141a47160 (138B) - ui_build_tagged_ref_636b9417
extern "C" uint8_t* sub_141A47160(void* const* pair, uint8_t* dst) {
    return UiBuildTaggedRef(pair, dst, 0x636b9417u);
}

// 0x141a47450 (138B) - ui_build_tagged_ref_cbea97d7
extern "C" uint8_t* sub_141A47450(void* const* pair, uint8_t* dst) {
    return UiBuildTaggedRef(pair, dst, 0xcbea97d7u);
}

// 0x141a47610 (138B) - ui_build_tagged_ref_97491fa1
extern "C" uint8_t* sub_141A47610(void* const* pair, uint8_t* dst) {
    return UiBuildTaggedRef(pair, dst, 0x97491fa1u);
}
