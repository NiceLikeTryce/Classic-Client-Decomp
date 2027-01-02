#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct SsoBuf {
    void* data; // +0x00
    u64 length; // +0x08
    i64 capAndFlag; // +0x10
};

struct DispatchNode {
    const void* vtable; // +0x00
    DispatchNode* prev; // +0x08
    DispatchNode* next; // +0x10
    u8 pad18[0x08];
    SsoBuf keyBuf; // +0x20..+0x37
    u8 pad38[0x10];
    SsoBuf valBuf; // +0x48..+0x5f
};

struct ErrorHeader {
    const void* vtable; // +0x00
    u32 errorCode; // +0x08
    u32 pad0c;
};

struct CallbackVtable {
    u8 pad00[0x08];
    void (*invoke)(void* self, const u32* codePtr, void* outParam); // +0x08
};

struct ServiceVtable {
    u8 pad00[0x78];
    void (*dispatchQuery)(void* self, u32 keyId, u32 a, u32 b,
                          ErrorHeader* err); // +0x78
};

struct ServiceObj {
    const ServiceVtable* vtable; // +0x00
    u8 pad08[0x2c0];
    u64 callbackSlot; // +0x2c8
    u8 pad2d0[0xbd8];
    u8 cacheBlock[0x40]; // +0xea8
};

struct PendingList {
    DispatchNode* head; // +0x00
    DispatchNode** tailA; // +0x08
    DispatchNode** tailB; // +0x10
    u8 flag18; // +0x18
    u8 pad19[0x07];
    u64 reserveA; // +0x20
    u64 reserveB; // +0x28
    u64 reserveC; // +0x30
    u64 reserveD; // +0x38
};

extern "C" {
u32 data_get_service_tag(ServiceObj* obj); // 0x140211460
void data_cache_notify(u8* cache, u32 keyId, u32 tag); // 0x14226fa40
void data_list_cleanup_tail(DispatchNode*** tailPtr); // 0x141f8bfb0
void data_list_unlink(DispatchNode** headPtr, DispatchNode* prev); // 0x141f91f30
void data_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
extern const void* g_errorHeaderVtable; // 0x1428c1c68
extern const char g_bufFreeFile[]; // 0x142be49a0
extern const char g_nodeFreeFile[]; // 0x142c4e930
}

} // namespace

// 0x141FA2970 (385B)
extern "C" void data_service_query_or_drain(ServiceObj* obj, u32 keyId, void* outParam) {
    const u32 tag = data_get_service_tag(obj);
    data_cache_notify(obj->cacheBlock, keyId, tag);

    const bool isHeap = (obj->callbackSlot & 1ULL) != 0;
    void* cbObj = isHeap
        ? reinterpret_cast<void*>(obj->callbackSlot & ~1ULL)
        : &obj->callbackSlot;

    if (cbObj != nullptr) {
        u32 keyCopy = keyId;
        const auto* vtbl = *reinterpret_cast<const CallbackVtable* const*>(cbObj);
        vtbl->invoke(cbObj, &keyCopy, outParam);
        return;
    }

    PendingList list{};
    list.head = nullptr;
    list.tailA = &list.head;
    list.tailB = &list.head;

    ErrorHeader err{&g_errorHeaderVtable, 0x194u, 0};
    obj->vtable->dispatchQuery(obj, keyId, 0, 0, &err);
    err.vtable = &g_errorHeaderVtable;

    data_list_cleanup_tail(reinterpret_cast<DispatchNode***>(&list.reserveB));

    DispatchNode* node = list.head;
    while (node != nullptr) {
        data_list_unlink(&list.head, node->prev);
        DispatchNode* next = node->next;
        if (node->valBuf.capAndFlag >= 0) {
            data_mem_free(node->valBuf.data, g_bufFreeFile, -6, 0);
        }
        if (node->keyBuf.capAndFlag >= 0) {
            data_mem_free(node->keyBuf.data, g_bufFreeFile, -6, 0);
        }
        data_mem_free(node, g_nodeFreeFile, -6, 0);
        node = next;
    }
}

} // namespace data
} // namespace wow
