// 0x141a2bac0 (300B) - ui_parse_build_branch_tag  [real=0x141a2bac0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
int32_t sub_14050EC84(const char* a, const char* b);
}

namespace {

struct OptionalBranchTag {
    uint8_t value;
    uint8_t hasValue;
};

static_assert(sizeof(OptionalBranchTag) == 2, "OptionalBranchTag size");

} // namespace

OptionalBranchTag* ui_parse_build_branch_tag(OptionalBranchTag* outTag, const char* const* textPtr) {
    static const char* const kBranchNames[7] = {
        "debug", "internal", "perf", "gm", "test", "beta", "retail"
    };
    for (uint8_t i = 0; i < 7u; ++i) {
        if (sub_14050EC84(kBranchNames[i], *textPtr) == 0) {
            outTag->value = i;
            outTag->hasValue = 1u;
            return outTag;
        }
    }
    outTag->hasValue = 0u;
    return outTag;
}
