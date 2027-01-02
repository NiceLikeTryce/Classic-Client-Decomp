// 0x1419542d0 (378B) - ui_set_addon_scope_enabled  [real=0x1419542d0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiAddonFlagNode {
    uint8_t head[0x28];
    uint32_t hash;
    uint32_t pad2C;
    char* addonName;
    uint8_t enabled;
};

struct UiAddonFlagBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uintptr_t headTagged;
};

struct UiAddonScope {
    uint8_t head[0x08];
    UiAddonScope* next;
    const char* scopeName;
    uint8_t dirty;
    uint8_t pad19[7];
    uint8_t hashHeader[0x30];
    UiAddonFlagBucket* buckets;
    uint8_t mid58[0x10];
    uint32_t bucketMask;
};

extern UiAddonScope* g_uiAddonScopeHead;

int32_t sub_14050EC84(const char* lhs, const char* rhs);
uint32_t sub_14020BFB0(const char* text);
UiAddonFlagNode* sub_141951270(void* hashHeader, uint32_t hash, uint32_t zeroA, uint32_t zeroB);
void sub_14020BD60(char** dst, uint32_t zeroA, uint32_t zeroB);
char* sub_14020BCF0(const char* src, uint32_t zeroA, uint32_t zeroB);
}

namespace {

static_assert(offsetof(UiAddonFlagNode, hash) == 0x28, "hash offset");
static_assert(offsetof(UiAddonFlagNode, addonName) == 0x30, "addonName offset");
static_assert(offsetof(UiAddonFlagNode, enabled) == 0x38, "enabled offset");
static_assert(offsetof(UiAddonScope, next) == 0x08, "next offset");
static_assert(offsetof(UiAddonScope, scopeName) == 0x10, "scopeName offset");
static_assert(offsetof(UiAddonScope, dirty) == 0x18, "dirty offset");
static_assert(offsetof(UiAddonScope, hashHeader) == 0x20, "hashHeader offset");
static_assert(offsetof(UiAddonScope, buckets) == 0x50, "buckets offset");
static_assert(offsetof(UiAddonScope, bucketMask) == 0x68, "bucketMask offset");

inline UiAddonScope* next_scope(UiAddonScope* cur) {
    const uintptr_t raw = reinterpret_cast<uintptr_t>(cur);
    return ((raw & 1u) != 0u) ? nullptr : cur;
}

} // namespace

void ui_set_addon_scope_enabled(const char* addonName, const char* scopeFilter, int32_t enabledArg) {
    const uint8_t wantEnabled = (enabledArg != 0) ? 1u : 0u;
    UiAddonScope* scope = next_scope(g_uiAddonScopeHead);

    while (scope != nullptr) {
        UiAddonScope* const following = scope->next;
        if (scopeFilter != nullptr && sub_14050EC84(scope->scopeName, scopeFilter) != 0) {
            scope = next_scope(following);
            continue;
        }

        UiAddonFlagNode* found = nullptr;
        if (scope->bucketMask != 0xffffffffu) {
            const uint32_t hash = sub_14020BFB0(addonName);
            UiAddonFlagBucket& bucket = scope->buckets[hash % scope->bucketMask];
            uintptr_t raw = ((bucket.headTagged & 1u) != 0u) ? 0u : bucket.headTagged;
            auto* cur = reinterpret_cast<UiAddonFlagNode*>(raw);
            while (cur != nullptr) {
                const auto* nextPtr = reinterpret_cast<UiAddonFlagNode* const*>(
                    reinterpret_cast<const uint8_t*>(cur) + bucket.linkOffset + 8);
                if (cur->hash == hash && sub_14050EC84(cur->addonName, addonName) == 0) {
                    found = cur;
                    break;
                }
                const uintptr_t nextRaw = reinterpret_cast<uintptr_t>(*nextPtr);
                cur = ((nextRaw & 1u) != 0u) ? nullptr : reinterpret_cast<UiAddonFlagNode*>(nextRaw);
            }
        }

        if (found != nullptr) {
            if (found->enabled != wantEnabled) {
                found->enabled = wantEnabled;
                scope->dirty = 1u;
            }
        } else {
            const uint32_t hash = sub_14020BFB0(addonName);
            UiAddonFlagNode* const node = sub_141951270(scope->hashHeader, hash, 0u, 0u);
            node->hash = hash;
            if (node->addonName != addonName) {
                sub_14020BD60(&node->addonName, 0u, 0u);
            }
            node->addonName = sub_14020BCF0(addonName, 0u, 0u);
            node->enabled = wantEnabled;
            scope->dirty = 1u;
        }

        if (scopeFilter != nullptr) {
            break;
        }
        scope = next_scope(following);
    }
}
