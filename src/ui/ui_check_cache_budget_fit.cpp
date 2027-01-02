#include "wow/ui.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>

namespace {

struct BudgetDimNode {
    std::uint8_t pad00[0x5C];
    std::int32_t dim;
};

struct BudgetLayoutState {
    std::uint32_t header00;
    std::uint8_t pad04[0x40];
    std::int32_t used[7];
    std::int32_t limit[7];
};

struct BudgetContext {
    std::uint8_t pad00[0x3F4];
    float fallback_cap;
    float preferred_cap;
};

static_assert(offsetof(BudgetDimNode, dim) == 0x5C);
static_assert(offsetof(BudgetContext, fallback_cap) == 0x3F4);
static_assert(offsetof(BudgetContext, preferred_cap) == 0x3F8);

} // namespace

extern "C" {

extern BudgetDimNode* g_uiBudgetWidthNode;  // 0x1432466e0
extern BudgetDimNode* g_uiBudgetHeightNode; // 0x1432466e8
extern void sub_141ABA770(BudgetContext* ctx, float w, float h, BudgetLayoutState* state);
extern void sub_141AB95E0(BudgetContext* ctx, BudgetLayoutState* state, std::uint8_t mode);
extern int sub_1408A8E50();
extern void sub_141ABAB80(BudgetContext* ctx, BudgetLayoutState* state);

// 0x141ab81a0 (409B) - ui_check_cache_budget_fit
bool ui_check_cache_budget_fit(BudgetContext* ctx, bool allow_relax) {
    float width = 176.0f;
    float height = 66.66666412353516f;
    if (g_uiBudgetWidthNode != nullptr && g_uiBudgetHeightNode != nullptr) {
        width = std::max(static_cast<float>(g_uiBudgetWidthNode->dim), 32.0f);
        height = std::max(static_cast<float>(g_uiBudgetHeightNode->dim), 16.0f);
    }

    const float cap = (ctx->preferred_cap > 0.0f) ? ctx->preferred_cap : ctx->fallback_cap;
    width = std::min(width, cap);
    height = std::min(height, cap);

    BudgetLayoutState state{};
    sub_141ABA770(ctx, width, height, &state);
    if (state.header00 == 0) {
        return true;
    }

    sub_141AB95E0(ctx, &state, 1);
    for (std::uint32_t i = 0; i < 7; ++i) {
        if (state.used[i] > state.limit[i]) {
            if (!allow_relax) {
                return false;
            }
            if (i != 0 || (state.used[0] - state.limit[0]) != 1) {
                return true;
            }
            sub_141ABAB80(ctx, &state);
            return true;
        }
    }

    if (sub_1408A8E50() != 0) {
        return true;
    }

    sub_141AB95E0(ctx, &state, 0);
    for (std::uint32_t i = 0; i < 7; ++i) {
        if (state.used[i] > state.limit[i]) {
            if (allow_relax && i == 0 && (state.used[0] - state.limit[0]) == 1) {
                sub_141ABAB80(ctx, &state);
            }
            return true;
        }
    }
    return true;
}

} // extern "C"
