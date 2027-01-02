#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140299540(void*, uint64_t); // 0x140299540
extern void sub_141760AB0(void*); // 0x141760AB0
extern uint8_t g_data_142C33CD0[]; // 0x142C33CD0
}

namespace wow {

struct VecU32_w352 {
    uint32_t* data;
    uint64_t  size;
    uint64_t  cap;
};

struct TrackedPtrVec_w352 {
    void**       data;      // +0x00
    uint64_t     size;      // +0x08
    uint64_t     capAndFlg; // +0x10
    uint8_t      sub18[0x38];
    VecU32_w352  idxVec50;  // +0x50
    uint8_t      pad68[0x30];
    uint32_t**   slotMap98; // +0x98
};
static_assert(offsetof(TrackedPtrVec_w352, idxVec50) == 0x50, "idxVec50");
static_assert(offsetof(TrackedPtrVec_w352, slotMap98) == 0x98, "slotMap98");

// 0x14174EFC0 (494B) - TrackedPtrVec_Push
void TrackedPtrVec_Push_w352(TrackedPtrVec_w352* vec, void* const* itemPtr, uint8_t track) {
    using SMemAlloc  = void*(__fastcall*)(size_t, int, const char*, int, int);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);
    using ReserveFn  = void(__fastcall*)(VecU32_w352*, uint64_t);
    using NotifyFn   = void(__fastcall*)(void*);

    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr uint64_t kHalfMax = 0x3FFFFFFFFFFFFFFFULL;

    uint64_t srcIdx = static_cast<uint64_t>(itemPtr - vec->data);
    uint64_t cap = vec->capAndFlg & kCapMask;
    if (vec->size == cap && cap + 1 > cap) {
        uint64_t half   = (vec->capAndFlg >> 1) & kHalfMax;
        uint64_t grow   = (cap + half >= cap + 1) ? half : 1;
        uint64_t newCap = cap + grow;
        vec->capAndFlg = ((newCap ^ vec->capAndFlg) & kCapMask) ^ vec->capAndFlg;

        const char* tag = reinterpret_cast<const char*>(g_data_142C33CD0);
        uint32_t fnv = 0x811C9DC5u;
        for (const char* p = tag; *p != '\0'; ++p) {
            fnv = (static_cast<uint32_t>(static_cast<uint8_t>(*p)) ^ fnv) * 0x1000193u;
        }
        (void)fnv;

        auto** newBuf = static_cast<void**>(
            reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0)(newCap * sizeof(void*), 0xB, tag, -6, 0));
        for (uint64_t i = 0; i < vec->size; ++i) {
            newBuf[i] = vec->data[i];
        }
        if (static_cast<int64_t>(vec->capAndFlg) >= 0) {
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(vec->data, tag, -6, 0);
        }
        vec->data = newBuf;
        vec->capAndFlg &= kCapMask;
    }

    void* val = (srcIdx < vec->size) ? vec->data[srcIdx] : *itemPtr;
    vec->data[vec->size++] = val;

    if (track != 0) {
        uint32_t idx = static_cast<uint32_t>(vec->size - 1);
        (*vec->slotMap98)[idx * 2] = 0xFFFFu;
        uint64_t idxCap = vec->idxVec50.cap & kCapMask;
        if (vec->idxVec50.size == idxCap) {
            reinterpret_cast<ReserveFn>(&sub_140299540)(&vec->idxVec50, idxCap + 1);
        }
        vec->idxVec50.data[vec->idxVec50.size++] = idx;
        reinterpret_cast<NotifyFn>(&sub_141760AB0)(vec->sub18);
    }
}

} // namespace wow
