#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u64 = std::uint64_t;
extern void sub_140200210(void* strObj, const char* s, u64 len); // 0x140200210

struct CoreBlzStr { char* data; std::uint64_t len; std::uint64_t capFlags; char inlineBuf[16]; };
struct CoreRcPtr { void* ptr; std::int32_t* ctrl; };

#pragma pack(push, 1)
struct CoreMoveStrWrap_142144F40_Layout {
    std::uint8_t pad_0[0x10];
    CoreBlzStr field_10;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x142144F40 (121B)
std::uint8_t* CoreMoveStrWrap_142144F40(std::uint8_t* dst, std::uint8_t* src) {
    auto* dstWrap = reinterpret_cast<CoreMoveStrWrap_142144F40_Layout*>(dst);
    auto* d = &dstWrap->field_10;
    auto* s = reinterpret_cast<CoreBlzStr*>(src);
    if (static_cast<std::int64_t>(s->capFlags) >= 0) {
        d->data = s->data;
        d->len = s->len;
        d->capFlags = s->capFlags & 0x7FFFFFFFFFFFFFFFULL;
        s->data = s->inlineBuf;
        s->len = 0;
        s->capFlags = 0x800000000000000FULL;
        s->inlineBuf[0] = '\0';
    } else {
        sub_140200210(d, s->data, s->len);
    }
    return dst;
}

struct CoreCloneStr28 {
    void* vtbl;
    std::uint64_t id;
    std::uint8_t pad10[0x18];
    const char* strPtr;
    std::uint64_t strLen;
};
struct CoreCloneStr10 {
    void* vtbl;
    std::uint64_t id;
    const char* strPtr;
    std::uint64_t strLen;
};

extern void* g_coreCloneVtA_1425E4720; // 0x1425E4720
extern void* g_coreCloneVtB_142836658; // 0x142836658
// 0x141C14050 (118B)
CoreCloneStr28* CoreCloneStrObj_141C14050(const CoreCloneStr28* src, CoreCloneStr28* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_coreCloneVtA_1425E4720;
    dst->id = src->id;
    sub_140200210(&dst->strPtr, src->strPtr, src->strLen);
    dst->vtbl = &g_coreCloneVtB_142836658;
    return dst;
}

extern void* g_coreCloneVtA_1425E4720; // 0x1425E4720
extern void* g_coreCloneVtB_14296C298; // 0x14296C298
// 0x14242E9F0 (114B)
CoreCloneStr10* CoreCloneStrObj_14242E9F0(const CoreCloneStr10* src, CoreCloneStr10* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_coreCloneVtA_1425E4720;
    dst->id = src->id;
    sub_140200210(&dst->strPtr, src->strPtr, src->strLen);
    dst->vtbl = &g_coreCloneVtB_14296C298;
    return dst;
}

extern void* g_coreCloneVtA_1425E4720; // 0x1425E4720
extern void* g_coreCloneVtB_1428C3790; // 0x1428C3790
// 0x141F9EC60 (101B)
CoreCloneStr10* CoreCloneStrObj_141F9EC60(const CoreCloneStr10* src, CoreCloneStr10* dst) {
    if (dst == nullptr) return nullptr;
    dst->vtbl = &g_coreCloneVtA_1425E4720;
    dst->id = src->id;
    sub_140200210(&dst->strPtr, src->strPtr, src->strLen);
    dst->vtbl = &g_coreCloneVtB_1428C3790;
    return dst;
}
