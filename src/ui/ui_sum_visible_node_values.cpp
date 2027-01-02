#include "wow/ui.h"

struct VisibilityNode {
    uint8_t pad00[0x30];
    void* primaryFilter;    // 0x30
    uint8_t pad38[0x12];
    uint8_t hidden;         // 0x4A
    uint8_t pad4B[0x0D];
    int32_t value;          // 0x58
    uint8_t pad5C[0x64];
    uint32_t childCount;    // 0xC0
    uint32_t padC4;
    void** childFilters;    // 0xC8
};

extern int32_t g_visListLinkOffset_142BBF5F8; // 0x142BBF5F8
extern VisibilityNode* g_visListHead_142BBF608; // 0x142BBF608

// 0x1402BADF0
extern "C" void* sub_1402BADF0();
// 0x1419517E0
extern "C" bool sub_1419517E0(void* filter, uint32_t mode, void* outA, void* outB, void* ctx);

namespace {

static inline bool IsValidVisNode(VisibilityNode* node) {
    return node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1) == 0;
}

} // namespace

// 0x1419526f0 (244B) - ui_sum_visible_node_values
extern "C" int32_t sub_1419526F0() {
    VisibilityNode* cur = g_visListHead_142BBF608;
    if (!IsValidVisNode(cur)) {
        return 0;
    }

    int32_t total = 0;
    while (IsValidVisNode(cur)) {
        auto* nextSlot = reinterpret_cast<VisibilityNode**>(
            reinterpret_cast<uint8_t*>(cur) + g_visListLinkOffset_142BBF5F8 + 8);
        VisibilityNode* next = *nextSlot;

        if (cur->hidden == 0) {
            bool blocked = false;
            void* outA = nullptr;
            void* outB = nullptr;
            for (uint32_t i = 0; i < cur->childCount; ++i) {
                void* ctx = sub_1402BADF0();
                if (sub_1419517E0(cur->childFilters[i], 0, &outA, &outB, ctx)) {
                    blocked = true;
                    break;
                }
            }
            if (!blocked) {
                void* ctx = sub_1402BADF0();
                if (sub_1419517E0(cur->primaryFilter, 0, &outA, &outB, ctx)) {
                    total += cur->value;
                }
            }
        }
        cur = next;
    }
    return total;
}
