// Clean Tier 2 world reconstruction: ObjectMgrClient pending-task node enqueue.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct ObjMgrTaskNode {
    ObjMgrTaskNode* prev;
    ObjMgrTaskNode* next;
    u64 zero10;
    u64 zero18;
    void* arg3;
    void* arg7;
    void* arg4;
    void* arg8;
    u64 zero40;
    void* arg1;
    u32 arg2;
    u32 arg6;
    i32 state58;
    u32 arg5;
    u8 flags60;
    u8 pad61[0x07];
};
static_assert(offsetof(ObjMgrTaskNode, arg3) == 0x20, "arg3");
static_assert(offsetof(ObjMgrTaskNode, arg4) == 0x30, "arg4");
static_assert(offsetof(ObjMgrTaskNode, arg1) == 0x48, "arg1");
static_assert(offsetof(ObjMgrTaskNode, state58) == 0x58, "state58");
static_assert(offsetof(ObjMgrTaskNode, flags60) == 0x60, "flags60");
static_assert(sizeof(ObjMgrTaskNode) == 0x68, "ObjMgrTaskNode");

struct ObjMgrTaskList {
    u64 reserved00;
    ObjMgrTaskNode* head;
};

extern const char g_objMgrTaskSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashObjMgrTaskSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x14147EF20 (293B)
void EnqueueObjMgrPendingTask(
    ObjMgrTaskList* list,
    void* arg1,
    u32 arg2,
    void* arg3,
    u32 flagBit3,
    void* arg4,
    u32 arg5,
    u32 flagBit2,
    u32 arg6,
    void* arg7,
    void* arg8) {
    const u32 tagHash = HashObjMgrTaskSourceFnv1a(g_objMgrTaskSourceFile);
    auto* node = static_cast<ObjMgrTaskNode*>(w57a_AllocTagged(
        sizeof(ObjMgrTaskNode), 0x2Bu, g_objMgrTaskSourceFile, 0x99Eu, tagHash, 0u));

    node->prev = nullptr;
    node->next = nullptr;
    node->zero10 = 0;
    node->zero18 = 0;
    node->arg4 = arg4;
    node->arg5 = arg5;
    node->arg1 = arg1;
    node->arg2 = arg2;
    node->arg3 = arg3;
    node->arg6 = arg6;
    node->arg7 = arg7;
    node->arg8 = arg8;
    node->state58 = -1;

    u8 flags = node->flags60 & 0xF8u;
    if (flagBit2 != 0) {
        flags |= 0x04u;
    }
    flags &= static_cast<u8>(~0x08u);
    if (flagBit3 != 0) {
        flags |= 0x08u;
    }
    flags &= static_cast<u8>(~0x10u);
    node->flags60 = flags;

    ObjMgrTaskNode* head = list->head;
    node->prev = head;
    node->next = head->next;
    head->next = node;
    list->head = node;
}
