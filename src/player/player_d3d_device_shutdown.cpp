#include "wow/player.h"

#include <cstdint>
#include <cstddef>

// Tier 3 (player): COM device shutdown and release helper.

namespace wow {

using u32 = std::uint32_t;
using i32 = std::int32_t;

namespace {

template <typename T>
inline T& va_ref(char& sym) { return *reinterpret_cast<T*>(&sym); }

} // namespace

extern "C" {

extern char g_va_142f45548; // 0x142f45548
extern char g_va_142f45658; // 0x142f45658
extern char g_va_1427bd0c8; // 0x1427bd0c8
extern char g_va_142ba69a8; // 0x142ba69a8
extern char g_va_142ba69b4; // 0x142ba69b4

extern void sub_1411E96D0(u32 a, u32 b, u32 c); // 0x1411e96d0

} // extern "C"

struct ComObj {
    void** vtbl;
};

// 0x1411e95d0 (542B) - sub_1411E95D0
void sub_1411E95D0(void) {
    auto* dev = va_ref<ComObj*>(g_va_142f45548);
    if (dev == nullptr) return;
    ComObj* sub = nullptr;
    using QueryFn = i32 (*)(ComObj*, void*, ComObj**);
    if (reinterpret_cast<QueryFn>(dev->vtbl[0])(dev, &g_va_1427bd0c8, &sub) < 0) return;

    using ArgFn = void (*)(ComObj*, u32);
    using VoidFn = void (*)(ComObj*);
    reinterpret_cast<ArgFn>(sub->vtbl[0x20 / 8])(sub, va_ref<u32>(g_va_142ba69a8));
    u32 id2 = va_ref<u32>(g_va_142ba69b4);
    if (id2 != 0xFFFFFFFFu) {
        reinterpret_cast<ArgFn>(sub->vtbl[0x20 / 8])(sub, id2);
    }
    reinterpret_cast<VoidFn>(sub->vtbl[0x10 / 8])(sub);

    sub_1411E96D0(1u, 0u, 0u);
    auto* d2 = va_ref<ComObj*>(g_va_142f45548);
    reinterpret_cast<VoidFn>(d2->vtbl[0x20 / 8])(d2);
    auto* d3 = va_ref<ComObj*>(g_va_142f45548);
    reinterpret_cast<VoidFn>(d3->vtbl[0x10 / 8])(d3);
    va_ref<ComObj*>(g_va_142f45548) = nullptr;

    auto* aux = va_ref<ComObj*>(g_va_142f45658);
    if (aux != nullptr) {
        reinterpret_cast<VoidFn>(aux->vtbl[0x10 / 8])(aux);
        va_ref<ComObj*>(g_va_142f45658) = nullptr;
    }
}

} // namespace wow