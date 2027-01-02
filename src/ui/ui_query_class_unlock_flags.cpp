// 0x1416d97f0 (287B) - ui_query_class_unlock_flags  [real=0x1416d97f0]
// Matches 0x1416d97f0: validates level >= 60 and DB record flags, then looks up two feature flags in a sorted map tree.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiPlayerUnitSub {
    uint8_t pad00[0xB4];
    uint8_t classId;
    uint8_t padB5[0x6F];
    int32_t level;
};
static_assert(offsetof(UiPlayerUnitSub, classId) == 0xB4, "classId offset");
static_assert(offsetof(UiPlayerUnitSub, level) == 0x124, "level offset");

struct UiPlayerObj {
    uint8_t pad00[0x188];
    UiPlayerUnitSub* sub;
};
static_assert(offsetof(UiPlayerObj, sub) == 0x188, "sub offset");

struct UiClassDbRec {
    uint8_t pad00[0xC4];
    int16_t skillId;
};
static_assert(offsetof(UiClassDbRec, skillId) == 0xC4, "skillId offset");

struct UiFlagTreeNode {
    uint8_t pad00[0x08];
    UiFlagTreeNode* left;
    UiFlagTreeNode* right;
    uint8_t pad18[0x08];
    int32_t key;
    uint32_t flagA;
    uint32_t flagB;
};
static_assert(offsetof(UiFlagTreeNode, left) == 0x08, "left offset");
static_assert(offsetof(UiFlagTreeNode, right) == 0x10, "right offset");
static_assert(offsetof(UiFlagTreeNode, key) == 0x20, "key offset");
static_assert(offsetof(UiFlagTreeNode, flagA) == 0x24, "flagA offset");
static_assert(offsetof(UiFlagTreeNode, flagB) == 0x28, "flagB offset");

struct UiFlagTreeHead {
    UiFlagTreeNode* root;
};

} // namespace

extern "C" void* sub_141268AF0();
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" uint8_t sub_1409E4BF0(void* rec);
extern "C" int32_t sub_141245368(UiPlayerObj* player);
extern "C" int32_t sub_1416C58D0(uint32_t flagId);

extern "C" uint8_t g_ui_class_db[];
extern "C" uint8_t g_ui_skill_db[];
extern "C" UiFlagTreeHead g_ui_unlock_tree;

extern "C" void ui_query_class_unlock_flags(uint8_t* outFlagA, uint8_t* outFlagB) {
    auto* player = static_cast<UiPlayerObj*>(sub_141268AF0());
    if (player == nullptr || player->sub->level < 60) {
        *outFlagA = 0u;
        *outFlagB = 0u;
        return;
    }

    uint32_t outIdx = 0;
    auto* classRec = reinterpret_cast<UiClassDbRec*>(sub_1408638B0(g_ui_class_db, static_cast<uint32_t>(player->sub->classId), 0u, &outIdx));
    if (classRec == nullptr) {
        *outFlagA = 0u;
        *outFlagB = 0u;
        return;
    }

    void* skillRec = sub_1408638B0(g_ui_skill_db, static_cast<uint32_t>(classRec->skillId), 0u, &outIdx);
    if (skillRec == nullptr) {
        *outFlagA = 0u;
        *outFlagB = 0u;
        return;
    }

    if ((sub_1409E4BF0(skillRec) & 1u) == 0 && (sub_1409E4BF0(skillRec) & 6u) == 0) {
        *outFlagA = 0u;
        *outFlagB = 0u;
        return;
    }

    int32_t key = sub_141245368(player);
    auto* sentinel = reinterpret_cast<UiFlagTreeNode*>(&g_ui_unlock_tree);
    UiFlagTreeNode* cur = g_ui_unlock_tree.root;
    UiFlagTreeNode* best = sentinel;

    while (cur != nullptr) {
        if (cur->key < key) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }

    if (best == sentinel || key < best->key) {
        return;
    }

    *outFlagA = (sub_1416C58D0(best->flagA) != 0) ? 1u : 0u;
    *outFlagB = (sub_1416C58D0(best->flagB) != 0) ? 1u : 0u;
}
