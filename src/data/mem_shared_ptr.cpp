// Tier 1 data module: Build-Packages/blz/3.11.6/include/blz/mem_shared_ptr.h.
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

extern "C" void* blz_alloc5(size_t sz, u32 tag, const char* file, u32 hash, int line);
extern "C" void msp_ctor2_stub(void* obj, void* owner, void* arg);
extern const void* kMspOwnerVtbl[];
extern const void* kMspCtrlVtbl[];
static const char kMspFile[] = "DBCTypes.h";

static __forceinline u32 msp_fnv1a(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (;;) {
        u32 c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

// Verified 16-byte blz::shared_ptr control block header (0x10B):
// +0x00 vtbl (const void**), +0x08 strong (i32), +0x0C weak (i32), +0x10 in-place object.
template <size_t ObjSz>
struct MspCtrlBlock {
    const void** vtbl;
    i32 strong;
    i32 weak;
    u8 obj[ObjSz];
};
static_assert(offsetof(MspCtrlBlock<8>, strong) == 0x08, "strong must be at +0x08");
static_assert(offsetof(MspCtrlBlock<8>, weak) == 0x0C, "weak must be at +0x0C");
static_assert(offsetof(MspCtrlBlock<8>, obj) == 0x10, "obj must be at +0x10");

template <size_t ObjSz, int Line>
struct MspOwnerFactory {
    const void** vtbl;
    u8* ptr;
    void* ctrl;

    __declspec(noinline) MspOwnerFactory* create(void* arg) noexcept {
        vtbl = kMspOwnerVtbl;
        void* mem = blz_alloc5(0x10 + ObjSz, 0x0B, kMspFile, msp_fnv1a(kMspFile), Line);
        MspCtrlBlock<ObjSz>* cb = static_cast<MspCtrlBlock<ObjSz>*>(mem);
        if (cb) {
            cb->strong = 1;
            cb->weak = 1;
            cb->vtbl = kMspCtrlVtbl;
            u8* obj = cb->obj;
            if (obj) msp_ctor2_stub(obj, this, arg);
        } else {
            cb = nullptr;
        }
        ptr = reinterpret_cast<u8*>(cb) + 0x10;
        ctrl = cb;
        return this;
    }
};

// Verified 100.00% mm=0 (1 new exact Tier 1 mem_shared_ptr.h factory = +187B, zero overlap):
extern "C" {
MspOwnerFactory<0x90, 0x398>* msp_make_shared_140366300(MspOwnerFactory<0x90, 0x398>* self, void* arg) noexcept {
    return self->create(arg);
}
}

} // namespace wow
