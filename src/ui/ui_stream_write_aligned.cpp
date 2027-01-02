// 0x1418E4C60 (348B) - UiStreamWriteAligned
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_14020B000(void* p); // 0x14020B000
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void sub_140500610(void* dst, int val, size_t n); // 0x140500610
extern void sub_141A46E00(void* ctx, void* src, void* buf, uint32_t flags); // 0x141A46E00
extern void sub_141A4CA00(void* ctx, void* outRes, const void* span); // 0x141A4CA00
extern void sub_1421D3310(void* buf, uint64_t newSize); // 0x1421D3310
}

namespace {

struct AlignedBuf {
    uint8_t* ptr;
    uint64_t size;
    uint64_t cap;
    uint64_t pad18;
};
static_assert(sizeof(AlignedBuf) == 0x20, "AlignedBuf");

struct SpanDesc {
    uint32_t count;
    uint32_t pad04;
    uint64_t offset;
};

struct RefObj {
    void** vtbl;
    uint32_t pad08;
    volatile int32_t refCount;
};

struct RefResult {
    uint64_t pad00;
    RefObj* obj;
    uint8_t rest[0x30];
};

struct SrcSlice {
    const void* data;
    uint64_t count;
};

} // namespace

// 0x1418E4C60 (348B) - UiStreamWriteAligned
extern "C" void UiStreamWriteAligned(const uint8_t* self, const SrcSlice* src) {
    if (self[0x20] == 0) {
        return;
    }
    uint8_t ctx[0x60]{};
    AlignedBuf buf{};
    sub_141A46E00(ctx, const_cast<void*>(*reinterpret_cast<const void* const*>(self + 0x10)), &buf, 0);
    uint64_t diff = reinterpret_cast<uintptr_t>(src->data) - reinterpret_cast<uintptr_t>(buf.ptr);
    bool overlap = diff < buf.size;
    SpanDesc span{};
    span.count = static_cast<uint32_t>(src->count);
    uint64_t byteCount = src->count * 4;
    uint64_t alignedOff = (buf.size + 3) & ~3ULL;
    uint64_t totalSize = alignedOff + byteCount;
    if (buf.cap < totalSize) {
        sub_1421D3310(&buf, totalSize);
    } else {
        sub_140500610(buf.ptr + alignedOff, 0, static_cast<size_t>(byteCount));
        buf.size = totalSize;
    }
    const void* copySrc = overlap ? static_cast<const void*>(buf.ptr + diff) : src->data;
    w98e_memcpy_1404ff230(buf.ptr + alignedOff, copySrc, byteCount);
    span.offset = alignedOff;
    RefResult res{};
    sub_141A4CA00(ctx, &res, &span);
    if (res.obj) {
        if (--res.obj->refCount == 0) {
            using ReleaseFn = void (*)(RefObj*);
            reinterpret_cast<ReleaseFn>(res.obj->vtbl[3])(res.obj);
        }
    }
    sub_14020B000(buf.ptr);
}
