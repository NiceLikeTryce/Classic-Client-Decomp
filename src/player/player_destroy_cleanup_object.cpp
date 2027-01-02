#include "wow/player.h"

namespace {

struct IntrusiveNode {
    IntrusiveNode* next;
    uint64_t prevEncoded;
    int32_t linkOffset;
};

struct CleanupObject {
    uint8_t pad00[0x20];
    CleanupObject* prevObj;
    CleanupObject* nextObj;
    uint8_t pad30[0x390];
    IntrusiveNode* listNext;
    IntrusiveNode* listPrev;
    uint8_t pad3D0[0x08];
    uint8_t subComponentA[0x10];
    uint8_t subComponentB[0x08];
    uint8_t subComponentC[0x20];
    uint8_t subComponentD[0x08];
};

} // namespace

// 0x1427B93F0
extern const void* g_cleanupObjVtable_1427B93F0;

// 0x1403E4B00
extern "C" void sub_1403E4B00(void* sub);
// 0x1403E2200
extern "C" void sub_1403E2200(void* sub);
// 0x1414F0C60
extern "C" void sub_1414F0C60(void* sub);
// 0x14116A1E0
extern "C" void sub_14116A1E0(void* obj);
// 0x14020A260
extern "C" void sub_14020A260(void* ptr, size_t size);

// 0x14116d340 (211B) - player_destroy_cleanup_object
extern "C" void* sub_14116D340(void** rawObj, uint32_t flags) {
    auto* obj = reinterpret_cast<CleanupObject*>(rawObj);
    *rawObj = const_cast<void*>(g_cleanupObjVtable_1427B93F0);

    sub_1403E4B00(obj->subComponentA);
    sub_1403E2200(obj->subComponentB + 8);
    sub_1403E2200(obj->subComponentB);
    sub_1414F0C60(obj->subComponentD);

    if (obj->prevObj != nullptr) {
        obj->prevObj->prevObj = obj->nextObj;
    }
    if (obj->nextObj != nullptr) {
        obj->nextObj->prevObj = obj->prevObj;
    }
    obj->prevObj = nullptr;
    obj->nextObj = nullptr;

    if (obj->listNext != nullptr) {
        obj->listPrev->next = obj->listNext;
        obj->listNext->prevEncoded = reinterpret_cast<uint64_t>(obj->listPrev);
        obj->listPrev = nullptr;
        obj->listNext = nullptr;
    }

    sub_14116A1E0(obj);
    if ((flags & 1u) != 0) {
        sub_14020A260(obj, 0x418u);
    }
    return obj;
}
