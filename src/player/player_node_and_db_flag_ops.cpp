#include "wow/player.h"

#include <cstdint>

extern "C" {
char g_va_1427c0090; // 0x1427c0090
char g_va_142cc93b0; // 0x142cc93b0

uint8_t sub_1411AB8B0(void* obj, uint32_t a2, uint32_t a3, uint32_t code, float val);
void sub_1411902E0(void* obj, float val);
void sub_14118F600(void* args);
void sub_14020B190(void* ptr, const char* tag, int32_t line, int32_t flags);
void sub_141177E40(void* refObj);
void* sub_141179920(void* refObj);
void sub_14117C100(void* refObj, void* node);
uint32_t sub_141243530(void* subObj);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outRow);
}

namespace {

struct MoveArgs {
    uint8_t* base;
    float f0;
    float f1;
    uint8_t* p7c;
    uint8_t* p88;
    uint8_t* p94;
    uint8_t* p90;
};

struct MoveSource {
    uint8_t pad00[0x58];
    uint8_t base58[0x18];
    float posX;
    float posY;
    uint8_t pad78[0x04];
    uint8_t anchorA[0x0c];
    uint8_t anchorB[0x08];
    uint8_t anchorD[0x04];
    uint8_t anchorC[0x04];
};

struct AttachTarget {
    uint8_t pad00[0x68];
    void* head;
    uint8_t pad70[0x08];
    uint32_t tag;
};

struct AttachNode {
    void** nextLink;
    void** prevLink;
    uint8_t pad10[0x14];
    uint32_t param;
    uint8_t pad28[0x08];
    AttachTarget* target;
    void* owner;
    void* altOwner;
    uint8_t pad48[0x28];
    uint32_t targetTag;
};

struct SpellFlagRow {
    uint8_t pad00[0x30];
    uint16_t flags;
};

} // namespace

// 0x1411a66e0 (462B) - sub_1411A66E0
void sub_1411A66E0(void* obj, uint32_t a2, uint32_t a3, float value) {
    if (sub_1411AB8B0(obj, a2, a3, 0x1b, value) != 0) {
        sub_1411902E0(obj, value);
    }
}

// 0x14118f5a0 (432B) - sub_14118F5A0
void sub_14118F5A0(void* srcPtr) {
    auto* src = static_cast<MoveSource*>(srcPtr);
    MoveArgs args{};
    args.base = src->base58;
    args.f0 = src->posX;
    args.f1 = src->posY;
    args.p7c = src->anchorA;
    args.p88 = src->anchorB;
    args.p94 = src->anchorC;
    args.p90 = src->anchorD;
    sub_14118F600(&args);
}

// 0x1411f6830 (417B) - sub_1411F6830
void sub_1411F6830(void** slot) {
    sub_14020B190(*slot, &g_va_1427c0090, 0x1a2, 0);
    *slot = nullptr;
}

// 0x14118a160 (382B) - sub_14118A160
void sub_14118A160(void* nodePtr, void* targetPtr, void* owner, uint32_t param) {
    auto* node = static_cast<AttachNode*>(nodePtr);
    auto* target = static_cast<AttachTarget*>(targetPtr);
    if (node->target != nullptr) {
        if (node->nextLink != nullptr) {
            *node->nextLink = node->prevLink;
        }
        if (node->prevLink != nullptr) {
            *node->prevLink = node->nextLink;
        }
        node->prevLink = nullptr;
    }

    node->target = target;
    node->nextLink = &target->head;
    node->prevLink = static_cast<void**>(target->head);
    target->head = node;
    if (node->prevLink != nullptr) {
        *node->prevLink = &node->prevLink;
    }

    node->owner = owner;
    sub_141177E40(owner);
    void* alt = sub_141179920(node->owner);
    node->altOwner = alt;
    if (alt != nullptr) {
        sub_141177E40(alt);
    }
    node->param = param;
    node->targetTag = node->target->tag;
    sub_14117C100(node->owner, node);
}

// 0x141255b80 (376B) - sub_141255B80
uint8_t sub_141255B80(void* playerPtr) {
    uint32_t id = sub_141243530(static_cast<uint8_t*>(playerPtr) + 0x180);
    void* outRow = nullptr;
    auto* row = reinterpret_cast<const SpellFlagRow*>(
        sub_1408638B0(&g_va_142cc93b0, static_cast<int32_t>(id), 0, &outRow));
    if (row != nullptr && (row->flags & 0x200u) != 0) {
        return 1;
    }
    return 0;
}
