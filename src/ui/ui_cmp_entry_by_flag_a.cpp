#include "wow/ui.h"

namespace {

struct FlaggedKeyEntry {
    const void* keyPtr;
    uint32_t pad08;
    uint8_t flag;
};

} // namespace

// 0x142382ED0
extern "C" bool sub_142382ED0(const void* a, const void* b, uint8_t flag);

// 0x1418f1fe0 (197B) - ui_cmp_entry_by_flag_a
extern "C" const void* sub_1418F1FE0(const void* rawA, const void* rawB, const void* rawC) {
    auto* a = static_cast<const FlaggedKeyEntry*>(rawA);
    auto* b = static_cast<const FlaggedKeyEntry*>(rawB);
    auto* c = static_cast<const FlaggedKeyEntry*>(rawC);
    if (sub_142382ED0(a->keyPtr, b->keyPtr, a->flag)) {
        if (sub_142382ED0(b->keyPtr, c->keyPtr, b->flag)) {
            return b;
        }
        return sub_142382ED0(a->keyPtr, c->keyPtr, a->flag) ? c : a;
    }
    if (sub_142382ED0(a->keyPtr, c->keyPtr, a->flag)) {
        return a;
    }
    return sub_142382ED0(b->keyPtr, c->keyPtr, b->flag) ? c : b;
}
