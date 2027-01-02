// Engine/Source/Gx/src/Prism/GxDevicePrism.cpp
// Rebuilt 1-to-1 from 0x14041B8A0 (417B)

#include "wow/render.h"
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <cstdint>

namespace wow {

struct PrismTexExtra {
    u8 pad00[0x08];
    u8 flag08; // +0x08
};

struct PrismTexDesc {
    u8 pad00[0x10];
    u8 format;            // +0x10
    u8 pad11[0x03];
    u32 flags;            // +0x14
    u8 pad18[0x08];
    PrismTexExtra* extra; // +0x20
    u8 pad28[0x08];
};
static_assert(sizeof(PrismTexDesc) == 0x30, "PrismTexDesc size mismatch");

struct PrismTexSlot {
    void* ptr00;
    u32 val08;
    u32 pad0C;
    void* ptr10;
    u8 tag18;
    u8 pad19[0x07];
};
static_assert(sizeof(PrismTexSlot) == 0x20, "PrismTexSlot size mismatch");

struct PrismTexObj {
    u8 pad00[0x10];
    u8 statusByte;        // +0x10
    u8 pad11[0x0F];
    void* resource;       // +0x20
    i32 state;            // +0x28
    u8 flag2C;            // +0x2C
    u8 pad2D[0x03];
    PrismTexSlot slots[2];// +0x30
    void* view70;         // +0x70
    u32 val78;            // +0x78
    u32 pad7C;
    void* view80;         // +0x80
    u8 tag88;             // +0x88
    u8 pad89[0x07];
    void* view90;         // +0x90
    u32 val98;            // +0x98
    u32 pad9C;
    u8 flagA0;            // +0xA0
    u8 padA1[0x07];
    void* viewA8;         // +0xA8
    u8 tagB0;             // +0xB0
    u8 padB1[0x07];
};
static_assert(sizeof(PrismTexObj) == 0xB8, "PrismTexObj size mismatch");

struct PrismTexCaps {
    u8 pad00[0x1C3];
    u8 supportsExtraFlag; // +0x1C3
};

struct PrismTexDev {
    u8 pad00[0x18];
    const PrismTexCaps* caps; // +0x18
    u8 pad20[0x420];
    volatile LONG nextId;     // +0x440
};

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void gx_swap_init_1403eac60(void* dst, const void* cfg, std::uint32_t id); // 0x1403EB860
void prism_tex_finalize_140417820(PrismTexDev* dev, const PrismTexDesc* desc, PrismTexObj* obj); // 0x140417820
}

static const char* kPrismFile = "GxDevicePrism.cpp";
static u8 g_prismFmtMap[256] = {};

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x14041B8A0 (417B) - GxPrismCreateTexture_14041B8A0
bool GxPrismCreateTexture_14041B8A0(PrismTexDev* dev, const PrismTexDesc* inDesc, PrismTexObj** outObj) {
    PrismTexDesc localDesc = *inDesc;
    localDesc.format = g_prismFmtMap[localDesc.format];
    if (localDesc.extra && dev->caps->supportsExtraFlag == 1 && localDesc.extra->flag08 != 0) {
        localDesc.flags |= 0x40000u;
    }

    PrismTexObj* obj = static_cast<PrismTexObj*>(
        w57a_AllocTagged(sizeof(PrismTexObj), 0x0Du, kPrismFile, HashTag(kPrismFile), 0xC84, 0));
    const u32 id = static_cast<u32>(InterlockedExchangeAdd(&dev->nextId, 1));
    PrismTexDesc initDesc = localDesc;
    gx_swap_init_1403eac60(obj, &initDesc, id);

    obj->resource = nullptr;
    obj->state = -1;
    obj->flag2C = 0;
    for (i32 i = 0; i < 2; ++i) {
        obj->slots[i].ptr00 = nullptr;
        obj->slots[i].val08 = 0;
        obj->slots[i].ptr10 = nullptr;
        obj->slots[i].tag18 = 5;
    }
    obj->view70 = nullptr;
    obj->val78 = 0;
    obj->view80 = nullptr;
    obj->tag88 = 9;
    obj->view90 = nullptr;
    obj->val98 = 0;
    obj->flagA0 = 0;
    obj->viewA8 = nullptr;
    obj->tagB0 = 0x0A;

    prism_tex_finalize_140417820(dev, &localDesc, obj);
    *outObj = obj;
    return (obj->statusByte & 1u) != 0;
}

} // namespace wow
