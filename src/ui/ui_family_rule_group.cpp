#include "wow/ui.h"

struct R11RuleGroup {
    uint8_t pad0[0x10];
    void** items;
    size_t count;
    uint8_t pad1[0x20];
    uint32_t mode;
};

static int32_t UiEvalRuleGroup(const R11RuleGroup* grp, void* ctx) {
    using EvalFn = int32_t (*)(void*, void*);
    bool sawPartial = false;
    for (size_t i = 0; i < grp->count; ++i) {
        void* item = grp->items[i];
        int32_t r = (*reinterpret_cast<EvalFn* const*>(item))[1](item, ctx);
        if (r == 0) {
            if (grp->mode == 1u) {
                return 0;
            }
            if (grp->mode == 2u) {
                return 1;
            }
        } else if (r == 1) {
            if (grp->mode == 0u) {
                return 1;
            }
        } else if (r == 2) {
            sawPartial = true;
        }
    }
    if (sawPartial) {
        return 2;
    }
    return ((grp->mode & 0xFFFFFFFDu) == 0u) ? 0 : 1;
}

// 0x14166bb80 (181B) - ui_eval_rule_group_14166bb80
extern "C" int32_t sub_14166BB80(const R11RuleGroup* grp, void* ctx) {
    return UiEvalRuleGroup(grp, ctx);
}

// 0x141820d10 (181B) - ui_eval_rule_group_141820d10
extern "C" int32_t sub_141820D10(const R11RuleGroup* grp, void* ctx) {
    return UiEvalRuleGroup(grp, ctx);
}
