// 0x14186DD70 (322B) - UiPushU32VecCopy
// 0x14186DEC9 (56B) - UiSetPendingToggleFlag
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_14109C370(uint8_t flag, const void* a, const void* b); // 0x14109C370
extern void sub_14186D9D0(void* dst, void* vec, uint32_t a, uint32_t b); // 0x14186D9D0
extern void sub_14186E5B0(); // 0x14186E5B0
extern char g_uiVecTag_142BE5D08[]; // 0x142BE5D08
extern uint8_t g_uiPendingA_1431EEE10; // 0x1431EEE10
extern uint8_t g_uiPendingB_1431EEE11; // 0x1431EEE11
}

namespace {

struct OwnedU32Vec {
    uint32_t* data;
    uint64_t count;
    uint64_t capAndFlag;
};

} // namespace

// 0x14186DD70 (322B) - UiPushU32VecCopy
extern "C" void UiPushU32VecCopy(uint8_t* target, OwnedU32Vec* src, const uint32_t* keyA, const uint32_t* keyB) {
    OwnedU32Vec local{};
    if ((src->capAndFlag & 0x8000000000000000ULL) == 0) {
        local.data = src->data;
        local.count = src->count;
        local.capAndFlag = src->capAndFlag & 0x7FFFFFFFFFFFFFFFULL;
        src->data = nullptr;
        src->count = 0;
        src->capAndFlag &= 0x8000000000000000ULL;
    } else {
        uint64_t n = src->count;
        uint32_t fnv = 0x811c9dc5u;
        for (const char* p = g_uiVecTag_142BE5D08; *p; ++p) {
            fnv = (fnv ^ static_cast<uint8_t>(*p)) * 0x1000193u;
        }
        auto* buf = static_cast<uint32_t*>(
            w98d_alloc_z_14020b0a0(static_cast<int32_t>(n * 4), 0x0B, g_uiVecTag_142BE5D08, fnv, -6, 0));
        local.data = buf;
        local.capAndFlag = n & 0x7FFFFFFFFFFFFFFFULL;
        for (uint64_t i = 0; i < n; ++i) {
            buf[i] = src->data[i];
        }
        local.count = n;
    }
    sub_14186D9D0(target + 8, &local, *keyA, *keyB);
}

// 0x14186DEC9 (56B) - UiSetPendingToggleFlag
extern "C" void UiSetPendingToggleFlag(uint8_t flag, uint64_t* a, uint64_t* b) {
    sub_14109C370(flag, a, b);
    g_uiPendingB_1431EEE11 = flag;
    if (flag && g_uiPendingA_1431EEE10) {
        sub_14186E5B0();
    }
}
