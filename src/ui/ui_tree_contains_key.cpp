// 0x1416875F0 (219B) - UiTreeContainsByGuid
// 0x1416876D0 (111B) - UiTreeContainsByKey
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1402250A0(void* out, void* in); // 0x1402250A0
extern uint8_t* sub_1416856D0(void* mgr, const void* key); // 0x1416856D0
extern uint8_t* sub_141685780(void* mgr, uint32_t a, uint32_t b); // 0x141685780
}

namespace {

struct TreeNode {
    TreeNode* head;
    TreeNode* left;
    TreeNode* right;
    uint64_t pad18;
    int32_t value;
};

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

bool TreeHasValue(uint8_t* base, uint32_t bucket, int32_t target) {
    uint8_t* sentinelRaw = base + (static_cast<uint64_t>(bucket) * 5 + 0x27) * 8;
    auto* sentinel = reinterpret_cast<TreeNode*>(sentinelRaw);
    TreeNode* cur = sentinel->head;
    TreeNode* best = sentinel;
    while (cur) {
        if (cur->value < target) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    return best != sentinel && target >= best->value;
}

} // namespace

// 0x1416875F0 (219B) - UiTreeContainsByGuid
extern "C" uint8_t UiTreeContainsByGuid(void* mgr, uint32_t teamIdx, uint32_t memberIdx, int32_t target, uint32_t bucket) {
    const auto* raw = reinterpret_cast<const uint64_t*>(sub_141685780(mgr, teamIdx, memberIdx));
    Guid128 key{};
    if (raw) {
        key.lo = raw[0];
        key.hi = raw[1];
        uint8_t tag = static_cast<uint8_t>(key.hi >> 58);
        if ((tag & 0xFDu) != 0) {
            Guid128 zero{};
            Guid128 tmp{};
            sub_1402250A0(&tmp, &zero);
            key = tmp;
        }
    }
    uint8_t* base = sub_1416856D0(mgr, &key);
    if (!base) {
        return 0;
    }
    return TreeHasValue(base, bucket, target) ? 1 : 0;
}

// 0x1416876D0 (111B) - UiTreeContainsByKey
extern "C" uint8_t UiTreeContainsByKey(void* mgr, const void* key, int32_t target, uint32_t bucket) {
    uint8_t* base = sub_1416856D0(mgr, key);
    if (!base) {
        return 0;
    }
    return TreeHasValue(base, bucket, target) ? 1 : 0;
}
