#include "wow/bnet.h"

#include <cstdint>

namespace wow {
namespace bnet {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct SsoBuf {
    void* data; // +0x00
    u64 count; // +0x08
    i64 capAndFlag; // +0x10
};

struct VirtualObjVtable {
    void (*destroy)(void* self, i32 freeFlag); // +0x00
};

struct VirtualObj {
    const VirtualObjVtable* vtable; // +0x00
};

struct BnetSessionObj {
    const void* primaryVtable; // +0x00
    u8 pad08[0x20];
    const void* ifaceAVtable; // +0x28
    u8 pad30[0x1a8];
    const void* ifaceBVtable; // +0x1d8
    u8 pad1e0[0x120];
    const void* ifaceCVtable; // +0x300
    u8 pad308[0x898];
    SsoBuf primaryBuf; // +0xba0
    u8 padBb8[0x10];
    u64 taggedCallback; // +0xbc8
    u8 padBd0[0x20];
    SsoBuf secondaryBuf; // +0xbf0
    u8 padC08[0x10];
    SsoBuf tertiaryBuf; // +0xc18
    u8 padC30[0x10];
    VirtualObj* childObj; // +0xc40
    u8 padC48[0x0c];
    u8 isActive; // +0xc54
    u8 padC55[0x0b];
}; // size 0xc60

extern "C" {
void bnet_session_cleanup(BnetSessionObj* obj); // 0x142431de0
void bnet_session_base_dtor(BnetSessionObj* obj); // 0x1424511b0
void bnet_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
void bnet_pool_release(void* pool, void* obj, i32 a, i32 b); // 0x142362b20
void bnet_sized_free(void* ptr, std::size_t size); // 0x1401fe520
extern const void* g_sessionPrimaryVtbl; // 0x14296b9f8
extern const void* g_sessionIfaceAVtbl; // 0x14296bc28
extern const void* g_sessionIfaceBVtbl; // 0x14296bd10
extern const void* g_sessionIfaceCVtbl; // 0x142803f78
extern const char g_sessionBufFile[]; // 0x142be49a0
extern u8 g_sessionPool[]; // 0x143364cf8
}

} // namespace

// 0x14242DF50 (372B)
extern "C" BnetSessionObj* bnet_session_scalar_dtor(BnetSessionObj* obj, i32 freeFlags) {
    obj->primaryVtable = &g_sessionPrimaryVtbl;
    obj->ifaceAVtable = &g_sessionIfaceAVtbl;
    obj->ifaceBVtable = &g_sessionIfaceBVtbl;
    obj->ifaceCVtable = &g_sessionIfaceCVtbl;

    bnet_session_cleanup(obj);
    obj->isActive = 0;

    if (obj->childObj != nullptr) {
        obj->childObj->vtable->destroy(obj->childObj, 1);
    }
    if (obj->tertiaryBuf.capAndFlag >= 0) {
        bnet_mem_free(obj->tertiaryBuf.data, g_sessionBufFile, -6, 0);
    }
    if (obj->secondaryBuf.capAndFlag >= 0) {
        bnet_mem_free(obj->secondaryBuf.data, g_sessionBufFile, -6, 0);
    }

    const bool cbHeap = (obj->taggedCallback & 1ULL) != 0;
    void* cbPtr = cbHeap
        ? reinterpret_cast<void*>(obj->taggedCallback & ~1ULL)
        : &obj->taggedCallback;
    if (cbPtr != nullptr) {
        const auto* vtbl = *reinterpret_cast<const VirtualObjVtable* const*>(cbPtr);
        vtbl->destroy(cbPtr, 0);
        if (cbHeap) {
            bnet_mem_free(cbPtr, nullptr, -6, 0);
        }
        obj->taggedCallback = 1;
    }

    if (obj->primaryBuf.capAndFlag >= 0) {
        bnet_mem_free(obj->primaryBuf.data, g_sessionBufFile, -6, 0);
    }

    bnet_session_base_dtor(obj);
    if ((freeFlags & 1) != 0) {
        if ((freeFlags & 4) != 0) {
            bnet_sized_free(obj, sizeof(BnetSessionObj));
        } else {
            bnet_pool_release(g_sessionPool, obj, 0, 0);
        }
    }
    return obj;
}

} // namespace bnet
} // namespace wow
