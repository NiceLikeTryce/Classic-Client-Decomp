// 0x1417df6f0 (614B) - ui_lookup_quest_display_bundle_c  [real=0x1417df6f0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiBundleCRbIntNode {
    UiBundleCRbIntNode* parent;
    UiBundleCRbIntNode* left;
    UiBundleCRbIntNode* right;
    uint64_t pad18;
    int32_t key;
};

struct UiBundleCRbStrNode {
    UiBundleCRbStrNode* parent;
    UiBundleCRbStrNode* left;
    UiBundleCRbStrNode* right;
    uint64_t pad18;
    uint64_t pad20;
    void* strData;
    uint64_t strLen;
    int64_t strCapAndFlags;
};

struct UiBundleCString {
    void* data;
    uint64_t len;
    int64_t capAndFlags;
    uint8_t inlineBuf[16];
};

struct UiBundlePayloadC {
    uint8_t subList[0x28];
    UiBundleCString text;
    uint8_t hasValue;
    uint8_t pad51[7];
};

extern UiBundleCRbIntNode* g_uiQuestBundleCRoot;
extern uint8_t g_uiQuestBundleCDbA[];
extern uint8_t g_uiQuestBundleCDbB[];

void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
int32_t sub_1417E3C00(const void* fieldPtr);
uint8_t sub_1417E24A0(const void* record);
void sub_1417E6510(void* tree, int32_t id, uint8_t includeFlag);
void sub_1417E6C00(void* tree, int32_t id);
const void* sub_1417E5100(
    void* ctx,
    void* outBuf,
    int32_t id,
    const void* recA,
    const void* recB,
    void* treeA,
    void* treeB);
void sub_140FB14F0(void* dst, const void* src);
void sub_140213010(void* subList);
void sub_1417E8B70(void* tree, void* node);
void sub_1417E8B10(void* tree, void* node);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(UiBundlePayloadC, text) == 0x28, "text offset");
static_assert(offsetof(UiBundlePayloadC, hasValue) == 0x50, "hasValue offset");

} // namespace

void* ui_lookup_quest_display_bundle_c(void* outPtr, int32_t questId, uint8_t filterKind, void* ctx) {
    auto* out = static_cast<UiBundlePayloadC*>(outPtr);
    const UiBundleCRbIntNode* const sentinel = reinterpret_cast<const UiBundleCRbIntNode*>(&g_uiQuestBundleCRoot);
    const UiBundleCRbIntNode* best = sentinel;
    const UiBundleCRbIntNode* node = g_uiQuestBundleCRoot;
    while (node != nullptr) {
        if (node->key >= questId) {
            best = node;
            node = node->left;
        } else {
            node = node->right;
        }
    }
    if (best == sentinel || questId < best->key) {
        out->hasValue = 0u;
        return out;
    }

    uint8_t outIdxA = 0u;
    uint8_t outIdxB = 0u;
    const auto* recA = static_cast<const uint8_t*>(sub_1408638B0(g_uiQuestBundleCDbA, questId, 0u, &outIdxB));
    if (recA == nullptr) {
        out->hasValue = 0u;
        return out;
    }
    const auto* checkB = static_cast<const uint8_t*>(
        sub_1408638B0(g_uiQuestBundleCDbB, sub_1417E3C00(recA + 4), 0u, &outIdxA));
    if (checkB == nullptr || sub_1417E24A0(checkB) != filterKind) {
        out->hasValue = 0u;
        return out;
    }

    const auto* recA2 = static_cast<const uint8_t*>(sub_1408638B0(g_uiQuestBundleCDbA, questId, 0u, &outIdxA));
    if (recA2 == nullptr) {
        out->hasValue = 0u;
        return out;
    }
    const void* const recB = sub_1408638B0(g_uiQuestBundleCDbB, sub_1417E3C00(recA2 + 4), 0u, &outIdxA);
    if (recB == nullptr) {
        out->hasValue = 0u;
        return out;
    }

    uint8_t treeABuf[0x28] = {};
    sub_1417E6510(treeABuf, questId, filterKind < 2u ? 1u : 0u);
    uint8_t treeBBuf[0x28] = {};
    sub_1417E6C00(treeBBuf, questId);

    UiBundlePayloadC tmp;
    const void* const res = sub_1417E5100(ctx, &tmp, questId, recA, recB, treeABuf, treeBBuf);
    out->hasValue = 1u;
    sub_140FB14F0(out, res);

    if (tmp.text.capAndFlags >= 0) {
        sub_14020B190(tmp.text.data, ".D", -6, 0u);
    }
    sub_140213010(tmp.subList);

    auto* treeB = *reinterpret_cast<UiBundleCRbStrNode**>(treeBBuf);
    while (treeB != nullptr) {
        sub_1417E8B70(treeBBuf, treeB->left);
        UiBundleCRbStrNode* const nextRight = treeB->right;
        if (treeB->strCapAndFlags >= 0) {
            sub_14020B190(treeB->strData, ".D", -6, 0u);
        }
        sub_14020B190(treeB, ".?AU?$rb_node", -6, 0u);
        treeB = nextRight;
    }

    auto* treeA = *reinterpret_cast<UiBundleCRbIntNode**>(treeABuf);
    while (treeA != nullptr) {
        sub_1417E8B10(treeABuf, treeA->left);
        UiBundleCRbIntNode* const nextRight = treeA->right;
        sub_14020B190(treeA, ".?AU?$rb_node@U?$pair@$$CBHH@blz@@@blz@@", -6, 0u);
        treeA = nextRight;
    }
    return out;
}
