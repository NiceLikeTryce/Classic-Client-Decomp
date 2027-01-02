#include "wow/ui.h"

namespace {

struct AvatarRequestSrc {
    uint64_t requestId;
    uint8_t flagA;
    uint8_t flagB;
    uint8_t pad0A[2];
    uint32_t paramA;
    uint32_t paramB;
    uint32_t pad14;
    uint8_t payload[8];
};

struct AvatarListNode {
    AvatarListNode* next;
    AvatarListNode* prev;
    uint64_t requestId;
    uint8_t flagA;
    uint8_t flagB;
    uint8_t pad1A[2];
    uint32_t paramA;
    uint32_t paramB;
    uint8_t pad24[4];
    uint64_t refState;
    uint8_t extra[0x20];
};

struct AvatarListHead {
    AvatarListNode* head;
    AvatarListNode* tail;
    uint64_t count;
};

} // namespace

// 0x14020B0A0
extern "C" void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t line, uint32_t flags, uint32_t extra);
// 0x1402BED30
extern "C" void sub_1402BED30(void* dst, const void* src);

// 0x1418c81e0 (208B) - ui_push_avatar_request
extern "C" void sub_1418C81E0(void* rawList, const void* rawReq) {
    static const char kTag[] = ".?AU?$list_node@URequestInfo@AvatarCache@@@blz@@";
    uint32_t hash = 0x811C9DC5u;
    for (const char* p = kTag; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x1000193u;
    }

    auto* node = static_cast<AvatarListNode*>(sub_14020B0A0(0x50u, 0x0Bu, kTag, hash, 0xFFFFFFFAu, 0u));
    if (node == nullptr) {
        return;
    }
    auto* src = static_cast<const AvatarRequestSrc*>(rawReq);
    node->requestId = src->requestId;
    node->flagA = src->flagA;
    node->flagB = src->flagB;
    node->paramA = src->paramA;
    node->paramB = src->paramB;
    node->refState = 1ULL;
    sub_1402BED30(&node->refState, src->payload);

    auto* list = static_cast<AvatarListHead*>(rawList);
    node->next = list->head;
    node->prev = reinterpret_cast<AvatarListNode*>(list);
    list->head = node;
    node->next->prev = node;
    ++list->count;
}
