// 0x1416CB8F0 (191B) - UI_GetBattlefieldPortExpiration  [real=0x1416CB8F0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIBattlefieldQueueNode {
    uint64_t prev;
    UIBattlefieldQueueNode* next;
    uint32_t queueId;
    uint8_t pad14[0x50];
    uint32_t expirationMs;
};
static_assert(offsetof(UIBattlefieldQueueNode, queueId) == 0x10, "queueId offset");
static_assert(offsetof(UIBattlefieldQueueNode, expirationMs) == 0x64, "expirationMs offset");

extern "C" {
extern UIBattlefieldQueueNode* g_uiBattlefieldQueueHead;
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
uint32_t sub_14097AA80();
void sub_14058FBF0(void* luaState, double value);
}

}  // namespace

int32_t UI_GetBattlefieldPortExpiration(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GetBattlefieldPortExpiration(id)");
        return 0;
    }

    uint32_t queueId = static_cast<uint32_t>(static_cast<int32_t>(sub_1405909C0(luaState, 1)));
    UIBattlefieldQueueNode* node = g_uiBattlefieldQueueHead;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        if (node->queueId == queueId) {
            break;
        }
        node = node->next;
    }

    double remainingSec = 0.0;
    if (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0 && node->expirationMs != 0) {
        uint32_t nowMs = sub_14097AA80();
        if (static_cast<int32_t>(nowMs) < static_cast<int32_t>(node->expirationMs)) {
            uint32_t diffMs = node->expirationMs - nowMs;
            remainingSec = static_cast<double>(diffMs / 1000u);
        }
    }

    sub_14058FBF0(luaState, remainingSec);
    return 1;
}
