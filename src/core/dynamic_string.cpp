// Tier 1 core module: Engine/Source/Base/DynamicString.h container destructors & clears.
// Uses include/wow/core.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

extern "C" void dbc_free(void* ptr, const char* file, int line, u32 flags);
extern const char kDbcTagExt[];
static const char kDynStrFile[] = "DynamicString.h";

// Verified 16-byte Engine/Source/Base/DynamicString layout (0x10B):
// +0x00 data (char*), +0x08 len (u32), +0x0C owned (u8 flag; freed at line 0x82 if non-zero).
struct DynamicString {
    char* data;
    u32   len;
    u8    owned;
    u8    pad[3];

    __forceinline ~DynamicString() noexcept {
        if (data && owned) {
            dbc_free(data, kDynStrFile, 0x82, 0);
        }
    }
};
static_assert(sizeof(DynamicString) == 0x10, "DynamicString must be 16 bytes");
static_assert(offsetof(DynamicString, len) == 0x08, "len must be at +0x08");
static_assert(offsetof(DynamicString, owned) == 0x0C, "owned must be at +0x0C");

template <size_t ElemSz, size_t DsOff>
struct DynStrElem {
    u8 raw[ElemSz];
    __forceinline ~DynStrElem() noexcept {
        reinterpret_cast<DynamicString*>(raw + DsOff)->~DynamicString();
    }
};

template <typename ElemT>
struct DynStrVec {
    ElemT* data;
    u64 size;
    u64 cap_bits;

    __declspec(noinline) ~DynStrVec() noexcept {
        for (ElemT* p = data, *e = data + size; p != e; ++p) p->~ElemT();
        if (static_cast<int64_t>(cap_bits) >= 0) {
            dbc_free(data, kDbcTagExt, -6, 0);
            data = nullptr;
        }
    }

    __declspec(noinline) void clear() noexcept {
        for (ElemT* p = data, *e = data + size; p != e; ++p) p->~ElemT();
        size = 0;
    }
};

// Verified 100.00% mm=0 (6 new exact Tier 1 core DynamicString.h matches = +814B, zero overlap):
extern "C" {
void dynstr_vec_128_110_dtor_140B677D0(DynStrVec<DynStrElem<0x128, 0x110>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vec_28_08_dtor_140B67590(DynStrVec<DynStrElem<0x28, 0x08>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vec_20_10_dtor_140C2C870(DynStrVec<DynStrElem<0x20, 0x10>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vec_58_40_dtor_140A7F000(DynStrVec<DynStrElem<0x58, 0x40>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vec_70_38_dtor_140B67FD0(DynStrVec<DynStrElem<0x70, 0x38>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vec_clear_1424E1D90(DynStrVec<DynamicString>* v) noexcept { v->clear(); }
}

} // namespace wow
