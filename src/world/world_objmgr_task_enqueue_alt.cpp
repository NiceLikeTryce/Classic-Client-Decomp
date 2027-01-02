// Clean Tier 2 world reconstruction: ObjectMgrClient secondary task node enqueue.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct ObjMgrTaskNodeAlt {
    ObjMgrTaskNodeAlt* prev;
    ObjMgrTaskNodeAlt* next;
    u64 zero10;
    u64 zero18;
    void* arg1;
    void* arg5;
    void* arg4;
    void* arg6;
    u32 zero40;
    u32 arg2;
    i32 state48;
    u32 arg3;
    u8 flags50;
    u8 pad51[0x07];
};
static_assert(offsetof(ObjMgrTaskNodeAlt, arg1) == 0x20, "arg1");
static_assert(offsetof(ObjMgrTaskNodeAlt, arg4) == 0x30, "arg4");
static_assert(offsetof(ObjMgrTaskNodeAlt, arg2) == 0x44, "arg2");
static_assert(offsetof(ObjMgrTaskNodeAlt, state48) == 0x48, "state48");
static_assert(offsetof(ObjMgrTaskNodeAlt, flags50) == 0x50, "flags50");
static_assert(sizeof(ObjMgrTaskNodeAlt) == 0x58, "ObjMgrTaskNodeAlt");

struct ObjMgrTaskListAlt {
    u64 reserved00;
    ObjMgrTaskNodeAlt* head;
};

extern const char g_objMgrTaskAltSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashObjMgrTaskAltFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x14147EE30 (237B)
void EnqueueObjMgrSecondaryTask(
    ObjMgrTaskListAlt* list,
    void* arg1,
    u32 arg2,
    u32 arg3,
    void* arg4,
    void* arg5,
    void* arg6) {
    const u32 tagHash = HashObjMgrTaskAltFnv1a(g_objMgrTaskAltSourceFile);
    auto* node = static_cast<ObjMgrTaskNodeAlt*>(w57a_AllocTagged(
        sizeof(ObjMgrTaskNodeAlt), 0x2Bu, g_objMgrTaskAltSourceFile, 0x9C1u, tagHash, 0u));

    node->prev = nullptr;
    node->next = nullptr;
    node->zero10 = 0;
    node->zero18 = 0;
    node->flags50 &= 0xF8u;
    node->arg4 = arg4;
    node->arg3 = arg3;
    node->arg1 = arg1;
    node->arg2 = arg2;
    node->arg5 = arg5;
    node->arg6 = arg6;
    node->state48 = -1;

    ObjMgrTaskNodeAlt* head = list->head;
    node->prev = head;
    node->next = head->next;
    head->next = node;
    list->head = node;
}
