// Clean Tier 2 animation reconstruction: M2Shared animation group load completion.

#include "wow/animation.h"

#include <cstdint>

using namespace wow;

struct M2SharedObj {
    u8 pad00[0x10];
    u32 flags10;           // +0x10
    u8 pad14;
    u8 loadedMask15;       // +0x15
    u8 pad16[0x1AA];
    u64 pendingListHead;   // +0x1C0
    u8 pad1C8[0x10];
    void* headerData;      // +0x1D8
    u8 pad1E0[0x88];
    void* animSlots[16];   // +0x268 (stride 0x48 = 9*8)
};
static_assert(offsetof(M2SharedObj, loadedMask15) == 0x15, "loadedMask15");
static_assert(offsetof(M2SharedObj, pendingListHead) == 0x1C0, "pendingListHead");
static_assert(offsetof(M2SharedObj, headerData) == 0x1D8, "headerData");
static_assert(offsetof(M2SharedObj, animSlots) == 0x268, "animSlots");

struct M2GroupLoadNode {
    M2GroupLoadNode* next;
    u64 prevTagged;
    u64 reserved10;
    M2SharedObj* owner;
    u32 groupIndex;
};

extern const char g_m2GroupFreeTag[];     // 0x142C26A40
extern const char g_m2SharedSourceFile[]; // 0x1427B8CE0
extern const char g_m2UnknownModelName[]; // 0x1427B8570
extern const char g_m2GroupInitErrFmt[];  // 0x1427B8E88
extern const char g_m2GroupPostErrFmt[];  // 0x1427B8EA8

extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line);                                 // 0x14020BD90
extern "C" i32 M2InitAnimGroupData(void* groupData, u32 dataSize, void* headerData, void* outRef);    // 0x14112A620
extern "C" i32 M2FinalizeAnimGroup(M2SharedObj* owner, u32 groupIdx);                                 // 0x141128B60
extern "C" void w97am_err_hdr_141137120(const char* file, std::int32_t line);                         // 0x141137D20
extern "C" void w97am_err_msg_141137070(const char* fmt, const char* name);                           // 0x141137C70
extern "C" const char* M2GetModelPathStr(void* strObj);                                               // 0x1401FFFB0
extern "C" void w97am_m2_post_1411255b0(void*); // 0x1411261B0

// 0x14112BA10 (365B)
void M2SharedOnAnimGroupLoaded(M2GroupLoadNode* node, void* groupData, u32 dataSize) {
    M2SharedObj* owner = node->owner;
    u32 groupIdx = node->groupIndex;
    node->reserved10 = 0;

    if (node->next != nullptr) {
        M2GroupLoadNode* prevPtr = nullptr;
        if ((node->prevTagged & 1ull) == 0 && node->prevTagged != 0) {
            i32 delta = static_cast<i32>(reinterpret_cast<u64>(node) - node->next->prevTagged);
            prevPtr = reinterpret_cast<M2GroupLoadNode*>(node->prevTagged + delta);
        } else {
            prevPtr = reinterpret_cast<M2GroupLoadNode*>(node->prevTagged & ~1ull);
        }
        prevPtr->next = node->next;
        node->next->prevTagged = node->prevTagged;
        node->next = nullptr;
        node->prevTagged = 0;
    }

    w57a_SMemFree(node, g_m2GroupFreeTag, -2);

    auto* slotPtr = reinterpret_cast<void**>(
        reinterpret_cast<u8*>(owner) + 0x268 + static_cast<std::size_t>(groupIdx) * 0x48u);
    *slotPtr = groupData;

    if (M2InitAnimGroupData(groupData, dataSize, owner->headerData, groupData) == 0) {
        w97am_err_hdr_141137120(g_m2SharedSourceFile, 0x7AA);
        const char* name = ((owner->flags10 & 1u) != 0)
            ? M2GetModelPathStr(reinterpret_cast<u8*>(owner) + 0x4C)
            : g_m2UnknownModelName;
        w97am_err_msg_141137070(g_m2GroupInitErrFmt, name);
        owner->flags10 |= 0x40u;
        return;
    }

    if (M2FinalizeAnimGroup(owner, groupIdx) == 0) {
        w97am_err_hdr_141137120(g_m2SharedSourceFile, 0x7B1);
        const char* name = ((owner->flags10 & 1u) != 0)
            ? M2GetModelPathStr(reinterpret_cast<u8*>(owner) + 0x4C)
            : g_m2UnknownModelName;
        w97am_err_msg_141137070(g_m2GroupPostErrFmt, name);
        owner->flags10 |= 0x40u;
        return;
    }

    owner->loadedMask15 |= static_cast<u8>(1u << groupIdx);
    if (((owner->pendingListHead & 1ull) != 0 || owner->pendingListHead == 0) &&
        (owner->flags10 & 1u) != 0) {
        w97am_m2_post_1411255b0(owner);
    }
}
