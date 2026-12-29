// Tier 1 core module: Engine/Source/Base/DynamicString.h container destructors & clears.
// Uses include/wow/core.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

extern "C" void dbc_free(void* ptr, const char* file, int line, u32 flags);
extern "C" void smem_delete_sized(void* ptr, size_t sz);
extern "C" void sub_1423639C0(void* p);
extern "C" void sub_140A424E0(void* p);
extern "C" void sub_140A409E0(void* first, void* last, u8 unused);
extern "C" void sub_140A41A40(void* p);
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

template <size_t TotalSz, size_t StrOff>
struct DynStrScalarObj {
    u8 head[StrOff];
    DynamicString s;
    u8 tail[(TotalSz > StrOff + sizeof(DynamicString)) ? (TotalSz - StrOff - sizeof(DynamicString)) : 1];
};

template <size_t TotalSz, size_t StrA, size_t StrB>
struct DynStrPairScalarObj {
    u8 raw[TotalSz];

    __forceinline ~DynStrPairScalarObj() noexcept {
        reinterpret_cast<DynamicString*>(raw + StrB)->~DynamicString();
        reinterpret_cast<DynamicString*>(raw + StrA)->~DynamicString();
    }
};

struct DynStrRawVec {
    void* data;
    u64   count;
    int64_t cap_bits;

    __forceinline void free_buf() noexcept {
        if (cap_bits >= 0) {
            dbc_free(data, kDbcTagExt, -6, 0);
            data = nullptr;
        }
    }
};
static_assert(sizeof(DynStrRawVec) == 0x18, "DynStrRawVec must be 24 bytes");

struct DynStrVignettePacket {
    u8           head[0x28];
    DynStrRawVec vec28;
    DynStrRawVec vec40;
    DynStrRawVec vec58;
    DynStrRawVec vec70;
    DynStrRawVec vec88;

    __forceinline ~DynStrVignettePacket() noexcept {
        vec88.free_buf();
        vec70.free_buf();
        vec58.free_buf();
        vec40.free_buf();
        vec28.free_buf();
    }
};
static_assert(offsetof(DynStrVignettePacket, vec88) == 0x88, "vec88 must be at +0x88");

struct DynStrResetObj {
    u64                 id;
    u16                 flags;
    u8                  pad0A[0x66];
    u8                  inner[0x10];
    DynStrVec<DynamicString> names;
};
static_assert(offsetof(DynStrResetObj, inner) == 0x70, "inner must be at +0x70");
static_assert(offsetof(DynStrResetObj, names) == 0x80, "names must be at +0x80");

struct JamBnetChallengeField {
    u8 raw[0xE8];
    u8 tail[0x18];
};
static_assert(sizeof(JamBnetChallengeField) == 0x100, "JamBnetChallengeField must be 256 bytes");

struct JamBnetChallengeFormInput {
    u8                              head[0x28];
    DynamicString                   label;
    u8                              sub[0x18];
    DynStrVec<JamBnetChallengeField> fields;
};
static_assert(offsetof(JamBnetChallengeFormInput, label) == 0x28, "label must be at +0x28");
static_assert(offsetof(JamBnetChallengeFormInput, sub) == 0x38, "sub must be at +0x38");
static_assert(offsetof(JamBnetChallengeFormInput, fields) == 0x50, "fields must be at +0x50");

struct JamBattlePayRewardHolder {
    u8                               head[0x18];
    DynStrRawVec                     rewards;
    DynStrVec<DynStrElem<0x5560, 0>> deliverables;
    DynStrVec<DynStrElem<0x70, 0x38>> items;
    u8                               pad60[0x38];
    DynamicString                    title;
    u8                               padA8[0x50];
    DynamicString                    desc;
};
static_assert(offsetof(JamBattlePayRewardHolder, rewards) == 0x18, "rewards at +0x18");
static_assert(offsetof(JamBattlePayRewardHolder, deliverables) == 0x30, "deliverables at +0x30");
static_assert(offsetof(JamBattlePayRewardHolder, items) == 0x48, "items at +0x48");
static_assert(offsetof(JamBattlePayRewardHolder, title) == 0x98, "title at +0x98");
static_assert(offsetof(JamBattlePayRewardHolder, desc) == 0xF8, "desc at +0xF8");

struct JamRafRewardHolder {
    u8                               head[0x38];
    DynStrRawVec                     rewards;
    u8                               sub[0x18];
    DynStrVec<DynStrElem<0x70, 0x38>> acceptances;
    u8                               pad80[0x38];
    DynamicString                    title;
    u8                               padC8[0x50];
    DynamicString                    desc;
};
static_assert(offsetof(JamRafRewardHolder, rewards) == 0x38, "rewards at +0x38");
static_assert(offsetof(JamRafRewardHolder, sub) == 0x50, "sub at +0x50");
static_assert(offsetof(JamRafRewardHolder, acceptances) == 0x68, "acceptances at +0x68");
static_assert(offsetof(JamRafRewardHolder, title) == 0xB8, "title at +0xB8");
static_assert(offsetof(JamRafRewardHolder, desc) == 0x118, "desc at +0x118");

struct JamCreatureDisplayDesc {
    DynamicString name0;
    DynamicString name1;
    DynamicString name2;
    u8            pad30[0x10];
    DynStrRawVec  xdisplay;
    u8            pad58[0x48];
    DynStrRawVec  extra;
    u8            padB8[0x40];
    DynamicString group_a[4];
    DynamicString group_b[4];
};
static_assert(offsetof(JamCreatureDisplayDesc, xdisplay) == 0x40, "xdisplay at +0x40");
static_assert(offsetof(JamCreatureDisplayDesc, extra) == 0xA0, "extra at +0xA0");
static_assert(offsetof(JamCreatureDisplayDesc, group_a) == 0xF8, "group_a at +0xF8");
static_assert(offsetof(JamCreatureDisplayDesc, group_b) == 0x138, "group_b at +0x138");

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

extern "C" void dynstr_vec_70_38_dtor_140B67FD0(DynStrVec<DynStrElem<0x70, 0x38>>* v) noexcept;
// Batch 2 (Tier 1 core DynamicString.h dtors, exact-first scan):
void* dynstr_scalar_dtor_60_40_140A5E420(DynStrScalarObj<0x60, 0x40>* p, unsigned int flags) noexcept {
    p->~DynStrScalarObj();
    if (flags & 1) smem_delete_sized(p, 0x60);
    return p;
}
void* dynstr_scalar_dtor_30_20_140A5F5C0(DynStrScalarObj<0x30, 0x20>* p, unsigned int flags) noexcept {
    p->~DynStrScalarObj();
    if (flags & 1) smem_delete_sized(p, 0x30);
    return p;
}
void* dynstr_scalar_dtor_38_28_140B13680(DynStrScalarObj<0x38, 0x28>* p, unsigned int flags) noexcept {
    p->~DynStrScalarObj();
    if (flags & 1) smem_delete_sized(p, 0x38);
    return p;
}
void dynstr_pair_dtor_40_30_141895C10(DynStrPairScalarObj<0x50, 0x30, 0x40>* p) noexcept {
    p->~DynStrPairScalarObj();
}
void* dynstr_pair_scalar_dtor_48_38_28_140B161F0(DynStrPairScalarObj<0x48, 0x28, 0x38>* p, unsigned int flags) noexcept {
    p->~DynStrPairScalarObj();
    if (flags & 1) smem_delete_sized(p, 0x48);
    return p;
}
void dynstr_vec_58_40_dtor_140A7E400(DynStrVec<DynStrElem<0x58, 0x40>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vec_58_48_dtor_141702FF0(DynStrVec<DynStrElem<0x58, 0x48>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vec_60_38_dtor_140B66DA0(DynStrVec<DynStrElem<0x60, 0x38>>* v) noexcept { v->~DynStrVec(); }
void dynstr_vignette_vec_dtor_140C2BE80(DynStrVignettePacket* p) noexcept { p->~DynStrVignettePacket(); }
void dynstr_reset_obj_140BE2360(DynStrResetObj* p) noexcept {
    p->id = 0;
    p->flags = 0;
    sub_1423639C0(p->inner);
    DynamicString* cur = p->names.data;
    DynamicString* end = cur + p->names.size;
    for (; cur != end; ++cur) {
        if (cur->data && cur->owned)
            dbc_free(cur->data, kDynStrFile, 0x82, 0);
    }
    p->names.size = 0;
}
void dynstr_bnet_form_dtor_141703080(JamBnetChallengeFormInput* p) noexcept {
    JamBnetChallengeField* cur = p->fields.data;
    JamBnetChallengeField* end = cur + p->fields.size;
    for (; cur != end; ++cur) sub_140A424E0(cur->raw + 0xE8);
    if (static_cast<int64_t>(p->fields.cap_bits) >= 0) {
        dbc_free(p->fields.data, kDbcTagExt, -6, 0);
        p->fields.data = nullptr;
    }
    sub_140A424E0(p->sub);
    p->label.~DynamicString();
}
void dynstr_battlepay_reward_dtor_140AEDF50(JamBattlePayRewardHolder* p) noexcept {
    p->desc.~DynamicString();
    p->title.~DynamicString();
    dynstr_vec_70_38_dtor_140B67FD0(&p->items);
    auto* cur = p->deliverables.data;
    auto* end = cur + p->deliverables.size;
    u8 unused;
    sub_140A409E0(cur, end, unused);
    if (static_cast<int64_t>(p->deliverables.cap_bits) >= 0) {
        dbc_free(p->deliverables.data, kDbcTagExt, -6, 0);
        p->deliverables.data = nullptr;
    }
    p->rewards.free_buf();
}
void dynstr_raf_reward_dtor_140A43F90(JamRafRewardHolder* p) noexcept {
    p->desc.~DynamicString();
    p->title.~DynamicString();
    auto* cur = p->acceptances.data;
    auto* end = cur + p->acceptances.size;
    for (; cur != end; ++cur) {
        reinterpret_cast<DynamicString*>(cur->raw + 0x38)->~DynamicString();
    }
    if (static_cast<int64_t>(p->acceptances.cap_bits) >= 0) {
        dbc_free(p->acceptances.data, kDbcTagExt, -6, 0);
        p->acceptances.data = nullptr;
    }
    sub_140A41A40(p->sub);
    p->rewards.free_buf();
}
void dynstr_creature_display_dtor_1406DA8A0(JamCreatureDisplayDesc* p) noexcept {
    {
        DynamicString* cur = p->group_b + 4;
        size_t n = 4;
        do { (--cur)->~DynamicString(); } while (--n);
    }
    {
        DynamicString* cur = p->group_a + 4;
        size_t n = 4;
        do { (--cur)->~DynamicString(); } while (--n);
    }
    p->extra.free_buf();
    p->xdisplay.free_buf();
    p->name2.~DynamicString();
    p->name1.~DynamicString();
    p->name0.~DynamicString();
}
}

} // namespace wow
