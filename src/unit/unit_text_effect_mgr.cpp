#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_14020AE60(void*, uint32_t); // 0x14020AE60
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_141397280(); // 0x141397280
extern void sub_1413987C0(void*, void*); // 0x1413987C0
extern void sub_1414BD6A0(uint32_t); // 0x1414BD6A0
extern void sub_1414C6480(void*, uint8_t); // 0x1414C6480
extern uint8_t g_data_1427D13F0[]; // 0x1427D13F0
extern uint8_t g_data_142BAB0E8[]; // 0x142BAB0E8
extern uint8_t g_data_142BAB0F0[]; // 0x142BAB0F0
extern uint8_t g_data_142BAB0F8[]; // 0x142BAB0F8
extern uint8_t g_data_142BAB108[]; // 0x142BAB108
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
extern uint8_t g_data_142C2AC60[]; // 0x142C2AC60
}

namespace wow {

struct TextEffectObj_w387 {
    uint8_t  pad000[0xC8];
    void*    strPtrC8;
    uint64_t pad0D0;
    int64_t  strCapD8;
    uint8_t  pad0E0[0x10];
    void*    strPtrF0;
    uint64_t pad0F8;
    int64_t  strCap100;
    uint8_t  pad108[0x28];
    void*    arr130[12];
    uint8_t  pad190[0x08];
    void*    handle198;
    void*    handle1A0;
};
static_assert(offsetof(TextEffectObj_w387, strPtrC8) == 0xC8, "strPtrC8");
static_assert(offsetof(TextEffectObj_w387, strCapD8) == 0xD8, "strCapD8");
static_assert(offsetof(TextEffectObj_w387, strPtrF0) == 0xF0, "strPtrF0");
static_assert(offsetof(TextEffectObj_w387, strCap100) == 0x100, "strCap100");
static_assert(offsetof(TextEffectObj_w387, arr130) == 0x130, "arr130");
static_assert(offsetof(TextEffectObj_w387, handle198) == 0x198, "handle198");
static_assert(offsetof(TextEffectObj_w387, handle1A0) == 0x1A0, "handle1A0");

struct RbNode_w387 {
    RbNode_w387*       parent;
    RbNode_w387*       left;
    RbNode_w387*       right;
    uint64_t           pad18;
    uint64_t           pad20;
    TextEffectObj_w387* obj;
};

// 0x1413968A0 (465B) - TextEffectManager_Shutdown
void TextEffectManager_Shutdown_w387() {
    using PreFn      = void(__fastcall*)(uint32_t);
    using ReleaseFn  = void(__fastcall*)(void**, uint8_t);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);
    using FreeObjFn  = void(__fastcall*)(void*, uint32_t);
    using EraseSubFn = void(__fastcall*)(void*, RbNode_w387*);
    using PostFn     = void(__fastcall*)();

    reinterpret_cast<PreFn>(&sub_1414BD6A0)(0);

    auto* head = reinterpret_cast<RbNode_w387*>(g_data_142BAB0E8);
    RbNode_w387* it = *reinterpret_cast<RbNode_w387**>(g_data_142BAB0F0);
    while (it != head) {
        TextEffectObj_w387* obj = it->obj;
        if (obj) {
            if (obj->handle198) {
                reinterpret_cast<ReleaseFn>(&sub_1414C6480)(&obj->handle198, 1);
            }
            if (obj->handle1A0) {
                reinterpret_cast<ReleaseFn>(&sub_1414C6480)(&obj->handle1A0, 1);
            }
            const char* tag = reinterpret_cast<const char*>(g_data_1427D13F0);
            for (int i = 0; i < 12; ++i) {
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(obj->arr130[i], tag, 0x278, 0);
            }
            const char* strTag = reinterpret_cast<const char*>(g_data_142BE55A0);
            if (obj->strCap100 >= 0) {
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(obj->strPtrF0, strTag, -6, 0);
            }
            if (obj->strCapD8 >= 0) {
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(obj->strPtrC8, strTag, -6, 0);
            }
            reinterpret_cast<FreeObjFn>(&sub_14020AE60)(obj, 0x250);
        }

        if (it->right) {
            it = it->right;
            while (it->left) {
                it = it->left;
            }
        } else {
            RbNode_w387* p = it->parent;
            while (it == p->right) {
                it = p;
                p = p->parent;
            }
            it = (it->right != p) ? p : it;
        }
    }

    RbNode_w387* node = head->parent;
    const char* nodeTag = reinterpret_cast<const char*>(g_data_142C2AC60);
    while (node) {
        reinterpret_cast<EraseSubFn>(&sub_1413987C0)(head, node->left);
        RbNode_w387* next = node->right;
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(node, nodeTag, -6, 0);
        node = next;
    }

    *reinterpret_cast<RbNode_w387**>(g_data_142BAB0F0) = head;
    head->parent = nullptr;
    *reinterpret_cast<uint64_t*>(g_data_142BAB108) = 0;
    *reinterpret_cast<RbNode_w387**>(g_data_142BAB0F8) = head;
    reinterpret_cast<PostFn>(&sub_141397280)();
}

} // namespace wow
