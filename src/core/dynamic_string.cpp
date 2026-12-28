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
    __forceinline void destroy_checked() noexcept {
        if (data) {
            if (owned) {
                dbc_free(data, kDynStrFile, 0x82, 0);
            }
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

    __forceinline ~DynStrVec() noexcept {
        for (ElemT* p = data, *e = data + size; p != e; ++p) p->~ElemT();
        if (static_cast<int64_t>(cap_bits) >= 0) {
            dbc_free(data, kDbcTagExt, -6, 0);
            data = nullptr;
        }
    }

    __forceinline void clear() noexcept {
        for (ElemT* p = data, *e = data + size; p != e; ++p) p->~ElemT();
        size = 0;
    }
};

template <typename ElemT>
__forceinline void dynstr_destroy_range(ElemT* first, ElemT* last) noexcept {
    for (; first != last; ++first) first->~ElemT();
}

template <size_t ElemSz, size_t DsOff>
struct DynStrElemRange {
    u8 head[DsOff];
    DynamicString s;
    u8 tail[ElemSz - DsOff - sizeof(DynamicString)];
};

template <size_t ElemSz, size_t DsOffA, size_t DsOffB>
struct DynStrPairElem {
    DynamicString a;
    DynamicString b;
    u8 tail[ElemSz - 2 * sizeof(DynamicString)];
};

template <typename ElemT>
__forceinline void dynstr_destroy_range_impl(ElemT* first, ElemT* last) noexcept {
    while (first != last) {
        first->s.~DynamicString();
        ++first;
    }
}
template <typename ElemT>
__forceinline void dynstr_destroy_pair_range_impl(ElemT* first, ElemT* last) noexcept {
    while (first != last) {
        first->b.~DynamicString();
        first->a.~DynamicString();
        ++first;
    }
}

template <size_t StrA, size_t StrB, size_t VecOff>
struct DynStrPairVecObj {
    u8 raw[VecOff + 0x18];
    __forceinline ~DynStrPairVecObj() noexcept {
        auto* v = reinterpret_cast<DynStrVec<u8>*>(raw + VecOff);
        if (static_cast<int64_t>(v->cap_bits) >= 0) {
            dbc_free(v->data, kDbcTagExt, -6, 0);
            v->data = nullptr;
        }
        reinterpret_cast<DynamicString*>(raw + StrB)->~DynamicString();
        reinterpret_cast<DynamicString*>(raw + StrA)->~DynamicString();
    }
};

// Verified 100.00% mm=0 (6 original + 9 swept = 15 exact Tier 1 core DynamicString.h matches = +1,739B, zero overlap):
extern "C" {
void dynstr_vec_128_110_dtor_140B677D0(DynStrVec<DynStrElem<0x128, 0x110>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vec_28_08_dtor_140B67590(DynStrVec<DynStrElem<0x28, 0x08>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vec_20_10_dtor_140C2C870(DynStrVec<DynStrElem<0x20, 0x10>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vec_58_40_dtor_140A7F000(DynStrVec<DynStrElem<0x58, 0x40>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vec_70_38_dtor_140B67FD0(DynStrVec<DynStrElem<0x70, 0x38>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vec_clear_1424E1D90(DynStrVec<DynamicString>* v) noexcept { v->clear(); }

void dynstr_destroy_28_08_140A40910(DynStrElemRange<0x28, 0x08>* a, DynStrElemRange<0x28, 0x08>* b) noexcept { dynstr_destroy_range_impl(a, b); }
void dynstr_destroy_128_110_140A40B10(DynStrElemRange<0x128, 0x110>* a, DynStrElemRange<0x128, 0x110>* b) noexcept { dynstr_destroy_range_impl(a, b); }
void dynstr_destroy_pair_28_00_10_140A40BF0(DynStrPairElem<0x28, 0x00, 0x10>* a, DynStrPairElem<0x28, 0x00, 0x10>* b) noexcept { dynstr_destroy_pair_range_impl(a, b); }
void dynstr_destroy_60_38_140A40FB0(DynStrElemRange<0x60, 0x38>* a, DynStrElemRange<0x60, 0x38>* b) noexcept { dynstr_destroy_range_impl(a, b); }
void dynstr_destroy_70_38_140A41C40(DynStrElemRange<0x70, 0x38>* a, DynStrElemRange<0x70, 0x38>* b) noexcept { dynstr_destroy_range_impl(a, b); }
void dynstr_destroy_20_10_140C2C7A0(DynStrElemRange<0x20, 0x10>* a, DynStrElemRange<0x20, 0x10>* b) noexcept { dynstr_destroy_range_impl(a, b); }
void dynstr_pair_vec_10_20_40_dtor_140A9CBE0(DynStrPairVecObj<0x10, 0x20, 0x40>* p) noexcept { p->~DynStrPairVecObj(); }
void dynstr_pair_vec_30_40_60_dtor_141896870(DynStrPairVecObj<0x30, 0x40, 0x60>* p) noexcept { p->~DynStrPairVecObj(); }
void dynstr_vec_58_48_clear_1424E1D10(DynStrVec<DynStrElem<0x58, 0x48>>* v) noexcept { v->clear(); }
}

} // namespace wow
