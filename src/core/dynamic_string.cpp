// Tier 1 core module: Engine/Source/Base/DynamicString.h container destructors & clears.
// Uses include/wow/core.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

extern "C" void dbc_free(void* ptr, const char* file, int line, u32 flags);
extern "C" void* smem_alloc_hash(size_t size, int align_flag, const char* tag, u32 hash, int line, int flags);
extern "C" void smem_delete_sized(void* ptr, size_t sz);
extern "C" void sub_1423639C0(void* p);
extern "C" void sub_140A424E0(void* p);
extern "C" void sub_140A409E0(void* first, void* last, u8 unused);
extern "C" void sub_140A41A40(void* p);
extern "C" void cdatastore_get_u8_1405B8480(void* ds, u8* out);
extern "C" void cdatastore_get_u32_1405B8520(void* ds, u32* out);
struct DynamicString;
extern "C" void jam_read_str_141C48D90(DynamicString* s, void* ds, u32 len, u8 flag);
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
} // extern "C"

static __forceinline u32 dynstr_fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    for (u32 c = *p; c; c = *++p) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

static __forceinline void dynstr_move_construct(DynamicString* dst, DynamicString* src) noexcept {
    dst->data = nullptr;
    dst->len = 0;
    dst->owned = 0;
    if (src != dst) {
        sub_1423639C0(dst);
        dst->data = src->data;
        dst->len = src->len;
        dst->owned = src->owned;
        src->owned = 0;
    }
}

struct JamCliPartyPlayerInfo {
    u8            head[0x31];
    u8            pad31[7];
    DynamicString name;
    u8            tail[0x17];
    u8            pad5F;

    __forceinline ~JamCliPartyPlayerInfo() noexcept { name.~DynamicString(); }
    __forceinline void move_construct(JamCliPartyPlayerInfo& src) noexcept {
        for (size_t i = 0; i < 49; ++i) head[i] = src.head[i];
        dynstr_move_construct(&name, &src.name);
        for (size_t i = 0; i < 23; ++i) tail[i] = src.tail[i];
    }
};
static_assert(sizeof(JamCliPartyPlayerInfo) == 96, "JamCliPartyPlayerInfo must be 96 bytes");
static_assert(offsetof(JamCliPartyPlayerInfo, name) == 56, "name at +56");

struct DropSimulationProgressiveEvent {
    u32           id;
    u32           pad04;
    DynamicString name;
    u8            flag;
    u8            pad19[7];
    u32           a;
    u32           b;

    __forceinline ~DropSimulationProgressiveEvent() noexcept { name.~DynamicString(); }
    __forceinline void move_construct(DropSimulationProgressiveEvent& src) noexcept {
        id = src.id;
        dynstr_move_construct(&name, &src.name);
        flag = src.flag;
        a = src.a;
        b = src.b;
    }
};
static_assert(sizeof(DropSimulationProgressiveEvent) == 40, "DropSimulationProgressiveEvent must be 40 bytes");
static_assert(offsetof(DropSimulationProgressiveEvent, name) == 8, "name at +8");

struct JamBnetChallengeSubmissionInput {
    u8            head[0x41];
    u8            pad41[7];
    DynamicString text;

    __forceinline ~JamBnetChallengeSubmissionInput() noexcept { text.~DynamicString(); }
    __forceinline void move_construct(JamBnetChallengeSubmissionInput& src) noexcept {
        for (size_t i = 0; i < 65; ++i) head[i] = src.head[i];
        dynstr_move_construct(&text, &src.text);
    }
};
static_assert(sizeof(JamBnetChallengeSubmissionInput) == 88, "JamBnetChallengeSubmissionInput must be 88 bytes");
static_assert(offsetof(JamBnetChallengeSubmissionInput, text) == 72, "text at +72");

struct JamClientLuaTableEntry {
    u32           kind;
    u8            flag;
    u8            pad05[3];
    u32           num;
    u32           pad0C;
    DynamicString str;

    __forceinline ~JamClientLuaTableEntry() noexcept { str.~DynamicString(); }
    __forceinline void move_construct(JamClientLuaTableEntry& src) noexcept {
        kind = src.kind;
        flag = src.flag;
        num = src.num;
        dynstr_move_construct(&str, &src.str);
    }
};
static_assert(sizeof(JamClientLuaTableEntry) == 32, "JamClientLuaTableEntry must be 32 bytes");
static_assert(offsetof(JamClientLuaTableEntry, str) == 16, "str at +16");

struct JamDynamicString {
    DynamicString s;

    __forceinline ~JamDynamicString() noexcept { s.~DynamicString(); }
    __forceinline void move_construct(JamDynamicString& src) noexcept {
        dynstr_move_construct(&s, &src.s);
    }
};
static_assert(sizeof(JamDynamicString) == 16, "JamDynamicString must be 16 bytes");

struct JamDynStrErase112 {
    u64           id;
    u8            bytes[9];
    u8            pad11[7];
    u8            mid[32];
    DynamicString text;
    u64           tail_q[3];
    u32           tail_d[4];

    __forceinline ~JamDynStrErase112() noexcept { text.~DynamicString(); }
    __forceinline void move_assign(JamDynStrErase112& src) noexcept {
        id = src.id;
        for (size_t i = 0; i < 9; ++i) bytes[i] = src.bytes[i];
        for (size_t i = 0; i < 32; ++i) mid[i] = src.mid[i];
        if (&src.text != &text) {
            sub_1423639C0(&text);
            text.data = src.text.data;
            text.owned = src.text.owned;
            text.len = src.text.len;
            src.text.owned = 0;
        }
        for (size_t i = 0; i < 3; ++i) tail_q[i] = src.tail_q[i];
        for (size_t i = 0; i < 4; ++i) tail_d[i] = src.tail_d[i];
    }
};
static_assert(sizeof(JamDynStrErase112) == 112, "JamDynStrErase112 must be 112 bytes");
static_assert(offsetof(JamDynStrErase112, text) == 56, "text at +56");

template <typename T>
static __forceinline u64 dynstr_vec_reserve(DynStrVec<T>* v, u64 new_cap, const char* type_tag) noexcept {
    u64 cap_bits = v->cap_bits;
    u64 old_cap = cap_bits & 0x7FFFFFFFFFFFFFFFULL;
    if (new_cap > old_cap) {
        u64 grow = old_cap + ((cap_bits >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grow < new_cap) grow = new_cap;
        v->cap_bits = cap_bits ^ ((grow ^ cap_bits) & 0x7FFFFFFFFFFFFFFFULL);
        u32 h = dynstr_fnv1a_32(type_tag);
        T* new_buf = static_cast<T*>(smem_alloc_hash(sizeof(T) * grow, 11, type_tag, h, -6, 0));
        T* old_buf = v->data;
        u64 n = v->size;
        T* end = old_buf + n;
        T* dst = new_buf;
        for (T* src = old_buf; src != end; ++src, ++dst) {
            if (dst) dst->move_construct(*src);
        }
        T* d_end = v->data + v->size;
        for (T* cur = v->data; cur != d_end; ++cur) {
            cur->~T();
        }
        u64 cb2 = v->cap_bits;
        if (static_cast<int64_t>(cb2) >= 0) {
            dbc_free(v->data, type_tag, -6, 0);
            cb2 = v->cap_bits;
        }
        u64 res = cb2 & 0x7FFFFFFFFFFFFFFFULL;
        v->data = new_buf;
        v->cap_bits = res;
        return res;
    }
    return old_cap;
}

static const char kTagPartyPlayer[] = ".?AUJamCliPartyPlayerInfo@@";
static const char kTagDropSim[] = ".?AUDropSimulationProgressiveEvent@@";
static const char kTagChallengeSub[] = ".?AUJSONBnetChallengeSubmissionInput@@";
static const char kTagLuaEntry[] = ".?AUJamClientLuaTableEntry@@";
static const char kTagJamDynStr[] = ".?AVJamDynamicString@@";

// Batch 3 (Tier 1 core DynamicString.h TSGrowableArray::reserve & erase):
extern "C" {
u64 dynstr_reserve_party_player_140B6CBC0(DynStrVec<JamCliPartyPlayerInfo>* v, u64 cap) noexcept {
    return dynstr_vec_reserve(v, cap, kTagPartyPlayer);
}
u64 dynstr_reserve_drop_sim_140B6B200(DynStrVec<DropSimulationProgressiveEvent>* v, u64 cap) noexcept {
    return dynstr_vec_reserve(v, cap, kTagDropSim);
}
u64 dynstr_reserve_challenge_sub_141706220(DynStrVec<JamBnetChallengeSubmissionInput>* v, u64 cap) noexcept {
    return dynstr_vec_reserve(v, cap, kTagChallengeSub);
}
u64 dynstr_reserve_lua_entry_140C847D0(DynStrVec<JamClientLuaTableEntry>* v, u64 cap) noexcept {
    return dynstr_vec_reserve(v, cap, kTagLuaEntry);
}
u64 dynstr_reserve_jam_dynstr_140B706F0(DynStrVec<JamDynamicString>* v, u64 cap) noexcept {
    return dynstr_vec_reserve(v, cap, kTagJamDynStr);
}
JamDynStrErase112* dynstr_erase_112_140B6A7F0(DynStrVec<JamDynStrErase112>* v, JamDynStrErase112* first, JamDynStrErase112* last) noexcept {
    if (first == last) return last;
    JamDynStrErase112* dst = first;
    JamDynStrErase112* end = v->data + v->size;
    for (JamDynStrErase112* src = last; src != end; ++src, ++dst) {
        dst->move_assign(*src);
    }
    JamDynStrErase112* d_end = v->data + v->size;
    for (JamDynStrErase112* cur = dst; cur != d_end; ++cur) {
        cur->~JamDynStrErase112();
    }
    v->size = static_cast<u64>(dst - v->data);
    return first;
}

struct JamLuaTablePacket {
    u8                                 header[0x20];
    DynamicString                      name;
    DynStrVec<JamClientLuaTableEntry>  entries;
};
static_assert(offsetof(JamLuaTablePacket, name) == 0x20, "name at +0x20");
static_assert(offsetof(JamLuaTablePacket, entries) == 0x30, "entries at +0x30");

// 0x140C828A0 (REAL_VA 0x140C834A0, 548B) - JamLuaTableValue::Read
void jam_lua_table_read_140C834A0(JamLuaTablePacket* pkt, void* ds, u8 flag) noexcept {
    u8 bits = 0;
    cdatastore_get_u8_1405B8480(ds, &bits);
    pkt->name.len = static_cast<u32>(bits) >> 2;
    u32 count = 0;
    cdatastore_get_u32_1405B8520(ds, &count);
    u64 old_sz = pkt->entries.size;
    if (count > old_sz) {
        dynstr_vec_reserve(&pkt->entries, count, kTagLuaEntry);
        JamClientLuaTableEntry* cur = pkt->entries.data + old_sz;
        JamClientLuaTableEntry* end = pkt->entries.data + count;
        for (; cur != end; ++cur) {
            cur->str.data = nullptr;
            cur->str.len = 0;
            cur->str.owned = 0;
        }
        pkt->entries.size = count;
    } else if (count < old_sz) {
        JamClientLuaTableEntry* cur = pkt->entries.data + count;
        JamClientLuaTableEntry* end = pkt->entries.data + old_sz;
        for (; cur != end; ++cur) {
            cur->~JamClientLuaTableEntry();
        }
        pkt->entries.size = count;
    }
    jam_read_str_141C48D90(&pkt->name, ds, pkt->name.len, flag);
    for (int i = 0; i < static_cast<int>(pkt->entries.size); ++i) {
        JamClientLuaTableEntry& e = pkt->entries.data[i];
        u8 b1 = 0;
        cdatastore_get_u8_1405B8480(ds, &b1);
        u8 shifted = static_cast<u8>(b1 << 2);
        e.kind = static_cast<u32>(b1) >> 6;
        if (e.kind == 1) {
            e.flag = shifted >= 0x80u ? 1 : 0;
        } else {
            if (e.kind == 3) {
                u8 b2 = 0;
                cdatastore_get_u8_1405B8480(ds, &b2);
                u32 len = (8u * (shifted | (static_cast<u32>(b2) >> 6))) | (static_cast<u8>(b2 << 2) >> 5);
                e.str.len = len;
                if (e.kind == 3) {
                    jam_read_str_141C48D90(&e.str, ds, len, flag);
                }
            }
            if (e.kind == 2) {
                u32 num = 0;
                cdatastore_get_u32_1405B8520(ds, &num);
                e.num = num;
            }
        }
    }
}
}

} // namespace wow
