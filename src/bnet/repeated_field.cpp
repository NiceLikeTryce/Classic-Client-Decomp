// Tier 1 bnet module: google/protobuf/repeated_field.h (RepeatedPtrField<T>::MergeFrom).
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace wow {

struct PbLogMessage {
    u8 buf[0x40];
    __declspec(noinline) PbLogMessage(int level, const char* file, int line) noexcept;
    __declspec(noinline) ~PbLogMessage() noexcept;
    __declspec(noinline) PbLogMessage& operator<<(const char* msg) noexcept;
};

struct PbLogFinisher {
    __declspec(noinline) void operator=(PbLogMessage& msg) noexcept;
};

extern "C" void* pb_new_string_stub() noexcept;
extern "C" void pb_str_assign_stub(void* dst, const void* ptr, size_t len) noexcept;
extern "C" void pb_msg_merge_stub(void* dst, const void* src) noexcept;
extern "C" void* blz_alloc5(size_t sz, u32 tag, const char* file, u32 hash, int line);
extern "C" void pb_msg_shared_ctor_stub(void* self) noexcept;
extern "C" void pb_ufs_ctor_stub(void* self) noexcept;
extern const char kPbRfFile[];
extern const char kPbSelfMergeMsg[];
extern const void* kPbMsgVtbl[];

static const char kPbMsgFile[] = "DBCTypes.h";

static __forceinline u32 pb_fnv1a(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (;;) {
        u32 c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

// Verified exact 0x28-byte BlzString default constructor (matches 0x1403B70F0 455/455 mm=0):
struct PbBlzStr28 {
    char* data;
    u64 size;
    u64 cap_bits;
    char sso[16];
    __forceinline PbBlzStr28() noexcept {
        size = 0;
        data = sso;
        cap_bits = 0x800000000000000FULL;
        data[0] = 0;
    }
};
static_assert(sizeof(PbBlzStr28) == 0x28, "PbBlzStr28 must be 0x28 bytes");

struct PbStrView {
    const void* data;
    size_t len;
};

// 1. RepeatedPtrField<std::string>::MergeFrom (0x140373850, 265B)
struct PbRepeatedStr {
    void** elements;
    i32 current_size;
    i32 allocated_size;
    i32 total_size;

    __declspec(noinline) void Reserve(i32 new_size) noexcept;

    __forceinline void* Add() noexcept {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* elem = pb_new_string_stub();
        ++allocated_size;
        elements[current_size++] = elem;
        return elem;
    }

    __declspec(noinline) void MergeFrom(const PbRepeatedStr& other) noexcept {
        (&other != this) ? (void)0 : (PbLogFinisher() = (PbLogMessage(3, kPbRfFile, 0x3A3) << kPbSelfMergeMsg));
        Reserve(current_size + other.current_size);
        for (i32 i = 0; i < other.current_size; ++i) {
            PbStrView* dst = static_cast<PbStrView*>(Add());
            const PbStrView* src = static_cast<const PbStrView*>(other.elements[i]);
            pb_str_assign_stub(dst, src->data, src->len);
        }
    }
};

// Generic RepeatedPtrField<MsgT>::MergeFrom (line 0x3A3, alloc line 0x16C):
template <typename MsgT>
struct PbRepeatedMsg {
    MsgT** elements;
    i32 current_size;
    i32 allocated_size;
    i32 total_size;

    __declspec(noinline) void Reserve(i32 new_size) noexcept;

    __forceinline MsgT* Add() noexcept {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = blz_alloc5(sizeof(MsgT), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), 0x16C);
        MsgT* p = mem ? new (mem) MsgT() : nullptr;
        ++allocated_size;
        elements[current_size++] = p;
        return p;
    }

    __declspec(noinline) void MergeFrom(const PbRepeatedMsg& other) noexcept {
        (&other != this) ? (void)0 : (PbLogFinisher() = (PbLogMessage(3, kPbRfFile, 0x3A3) << kPbSelfMergeMsg));
        Reserve(current_size + other.current_size);
        for (i32 i = 0; i < other.current_size; ++i) {
            MsgT* elem = Add();
            pb_msg_merge_stub(elem, other.elements[i]);
        }
    }
};

// 2. 0x1403B70F0 (455B): Msg70 with PbBlzStr28 + zeroed +0x58/+0x60/+0x68
struct PbMsg70 {
    const void** vtbl;
    PbBlzStr28 str;
    u8 pad30[0x28];
    u64 f58;
    u64 f60;
    u32 f68;
    u32 pad6c;
    __forceinline PbMsg70() noexcept : vtbl(kPbMsgVtbl), f58(0), f60(0), f68(0) {
        pb_msg_shared_ctor_stub(this);
    }
};

// 3. 0x1403B72C0 & 0x1403BF990 (443B x 2): Msg48 with PbBlzStr28 + SharedCtor
struct PbMsg48 {
    const void** vtbl;
    PbBlzStr28 str;
    u8 pad30[0x18];
    __forceinline PbMsg48() noexcept : vtbl(kPbMsgVtbl) {
        pb_msg_shared_ctor_stub(this);
    }
};

// Helper for protobuf UnknownFieldSet-headed messages (0x141D9FCD0..0x142234150):
struct PbUnknownFieldSet {
    u64 raw;
    __forceinline PbUnknownFieldSet() noexcept { pb_ufs_ctor_stub(this); }
};

// 4. 0x142234150 (435B): 0x40B UnknownFieldSet + zeroed +0x20/+0x28/+0x30 + SharedCtor
struct PbMsg40Ufs {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    u8 pad10[0x10];
    u64 f20;
    u64 f28;
    u32 f30;
    u32 pad34;
    u8 pad38[0x08];
    __forceinline PbMsg40Ufs() noexcept : vtbl(kPbMsgVtbl), f20(0), f28(0), f30(0) {
        pb_msg_shared_ctor_stub(this);
    }
};

// 5. 0x141DA0200, 0x141DA03B0, 0x141E6DA60 (428B x 3) & 0x141D9F770 (Add, 203B):
//    0x20B UnknownFieldSet + memset(_has_bits_, 0, 4) + zeroed +0x14/+0x1C
#pragma pack(push, 4)
struct PbMsg20Ufs {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    u32 has_bits[1];
    u64 f14;
    u32 f1c;
    __forceinline void SharedCtor() noexcept { f14 = 0; f1c = 0; }
    __forceinline PbMsg20Ufs() noexcept : vtbl(kPbMsgVtbl) {
        SharedCtor();
        std::memset(has_bits, 0, sizeof(has_bits));
    }
};
#pragma pack(pop)

// 6. 0x141D9F5C0, 0x141EA8CC0 (Add, 212B x 2) & 0x141DA22B0 (ctor, 58B):
//    0x50B UnknownFieldSet + zeroed +0x28/+0x30/+0x38 + SharedCtor
struct PbMsg50Ufs {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    u8 pad10[0x18];
    u64 f28;
    u64 f30;
    u32 f38;
    u32 pad3c;
    u8 pad40[0x10];
    __forceinline PbMsg50Ufs() noexcept : vtbl(kPbMsgVtbl), f28(0), f30(0), f38(0) {
        pb_msg_shared_ctor_stub(this);
    }
};

// Standalone RepeatedPtrField<MsgT>::Add() for out-of-line callers (0x141D9F5C0, 0x141EA8CC0, 0x1403BF8B0):
template <typename MsgT>
__declspec(noinline) MsgT* pb_rpf_add_outofline(PbRepeatedMsg<MsgT>* self) noexcept {
    if (self->current_size < self->allocated_size) return self->elements[self->current_size++];
    if (self->allocated_size == self->total_size) self->Reserve(self->total_size + 1);
    void* mem = blz_alloc5(sizeof(MsgT), 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), 0x16C);
    MsgT* p = mem ? new (mem) MsgT() : nullptr;
    ++self->allocated_size;
    self->elements[self->current_size++] = p;
    return p;
}

// 7. 0x141E009A0, 0x141F39FF0 (MsgSz=0x80) & 0x141EA9110 (MsgSz=0x88) (360B each):
//    External ctor returning `this` + `pb_msg_merge_stub`!
extern "C" void* pb_msg_ctor_ret_stub(void* self) noexcept;

template <size_t MsgSz>
struct PbRepeatedExtMsg {
    void** elements;
    i32 current_size;
    i32 allocated_size;
    i32 total_size;

    __declspec(noinline) void Reserve(i32 new_size) noexcept;

    __forceinline void* Add() noexcept {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = blz_alloc5(MsgSz, 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), 0x16C);
        void* p = mem ? pb_msg_ctor_ret_stub(mem) : nullptr;
        ++allocated_size;
        elements[current_size++] = p;
        return p;
    }

    __declspec(noinline) void MergeFrom(const PbRepeatedExtMsg& other) noexcept {
        (&other != this) ? (void)0 : (PbLogFinisher() = (PbLogMessage(3, kPbRfFile, 0x3A3) << kPbSelfMergeMsg));
        Reserve(current_size + other.current_size);
        for (i32 i = 0; i < other.current_size; ++i) {
            void* elem = Add();
            pb_msg_merge_stub(elem, other.elements[i]);
        }
    }
};

// 8. Generic UnknownFieldSet + SharedCtor RepeatedPtrField<MsgT>::MergeFrom (404B each, mm=0):
template <size_t MsgSz>
struct PbMsgUfsShared {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    u8 pad[MsgSz - 0x10];
    __forceinline PbMsgUfsShared() noexcept : vtbl(kPbMsgVtbl) {
        pb_msg_shared_ctor_stub(this);
    }
};

template <size_t MsgSz>
struct PbRepeatedUfsShared {
    PbMsgUfsShared<MsgSz>** elements;
    i32 current_size;
    i32 allocated_size;
    i32 total_size;

    __declspec(noinline) void Reserve(i32 new_size) noexcept;

    __forceinline PbMsgUfsShared<MsgSz>* Add() noexcept {
        if (current_size < allocated_size) return elements[current_size++];
        if (allocated_size == total_size) Reserve(total_size + 1);
        void* mem = blz_alloc5(MsgSz, 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), 0x16C);
        auto* p = mem ? new (mem) PbMsgUfsShared<MsgSz>() : nullptr;
        ++allocated_size;
        elements[current_size++] = p;
        return p;
    }

    __declspec(noinline) void MergeFrom(const PbRepeatedUfsShared& other) noexcept {
        (&other != this) ? (void)0 : (PbLogFinisher() = (PbLogMessage(3, kPbRfFile, 0x3A3) << kPbSelfMergeMsg));
        Reserve(current_size + other.current_size);
        for (i32 i = 0; i < other.current_size; ++i) {
            auto* elem = Add();
            pb_msg_merge_stub(elem, other.elements[i]);
        }
    }
};

template <size_t MsgSz>
__declspec(noinline) void* pb_rf_ext_add_outofline(PbRepeatedExtMsg<MsgSz>* self) noexcept {
    if (self->current_size < self->allocated_size) return self->elements[self->current_size++];
    if (self->allocated_size == self->total_size) self->Reserve(self->total_size + 1);
    void* mem = blz_alloc5(MsgSz, 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), 0x16C);
    void* p = mem ? pb_msg_ctor_ret_stub(mem) : nullptr;
    ++self->allocated_size;
    self->elements[self->current_size++] = p;
    return p;
}

template <size_t N> struct OptPad { u8 b[N]; };
template <> struct OptPad<0> {};

// 9. Generic UnknownFieldSet + zeroed (u64, u64, u32) + SharedCtor (435B each, mm=0):
template <size_t MsgSz, size_t ZOff>
struct PbMsgUfsZ3 {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    OptPad<ZOff - 0x10> pre;
    u64 f0; u64 f1; u32 f2;
    OptPad<MsgSz - ZOff - 0x14> post;
    __forceinline PbMsgUfsZ3() noexcept : vtbl(kPbMsgVtbl), f0(0), f1(0), f2(0) {
        pb_msg_shared_ctor_stub(this);
    }
};

// 10. 0x141D9FCD0 (435B): 0x38B UFS + zeroed (f18, f20, f28, f10, f30), no SharedCtor call
struct PbMsg38UfsInline {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    u64 f10;
    u64 f18;
    u64 f20;
    u32 f28;
    u32 pad2c;
    u32 f30;
    u32 pad34;
    __forceinline void SharedCtor() noexcept { f10 = 0; f30 = 0; }
    __forceinline PbMsg38UfsInline() noexcept : vtbl(kPbMsgVtbl), f18(0), f20(0), f28(0) {
        SharedCtor();
    }
};

// 11. 0x142234CC0 (442B): 0x58B UFS + zeroed (f18, f20, f30, f38) + SharedCtor
struct PbMsg58UfsZ4 {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    u8 pad10[8];
    u64 f18;
    u64 f20;
    u64 pad28;
    u64 f30;
    u64 f38;
    u8 pad40[0x18];
    __forceinline void SharedCtor() noexcept { pb_msg_shared_ctor_stub(this); }
    __forceinline PbMsg58UfsZ4() noexcept : vtbl(kPbMsgVtbl), f18(0), f20(0), f30(0), f38(0) {
        SharedCtor();
    }
};

// 12. 0x141EA8F70 (410B): 0x78B sub08 + ufs30 + SharedCtor
struct PbMsgSub08 {
    u8 raw[0x28];
    __forceinline PbMsgSub08() noexcept { pb_ufs_ctor_stub(this); }
};
struct PbMsg78SubUfs {
    const void** vtbl;
    PbMsgSub08 sub08;
    PbUnknownFieldSet ufs30;
    u8 pad38[0x40];
    __forceinline PbMsg78SubUfs() noexcept : vtbl(kPbMsgVtbl) {
        pb_msg_shared_ctor_stub(this);
    }
};

// 13. 0x141D9F410 (0x28B), 0x141D9F770/0x141E6D640 (0x20B), 0x141EA8A50 (0x68B), 0x1421EE210 (0xB8B) Add() twins
#pragma pack(push, 4)
struct PbMsg20UfsAdd {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    u32 has_bits[1];
    u64 f14;
    u32 f1c;
    __forceinline PbMsg20UfsAdd() noexcept : vtbl(kPbMsgVtbl) {
        f14 = 0; f1c = 0; has_bits[0] = 0;
    }
};
struct PbMsg28UfsInline {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    u32 has_bits[1];
    u64 f14;
    u64 f1c;
    u32 pad24;
    __forceinline PbMsg28UfsInline() noexcept : vtbl(kPbMsgVtbl) {
        f14 = 0; f1c = 0; has_bits[0] = 0;
    }
};
#pragma pack(pop)

struct PbMsg68UfsInline {
    const void** vtbl;
    PbUnknownFieldSet ufs;
    u64 f10;
    u64 f18;
    u64 f20;
    u64 f28;
    u32 f30;
    u32 pad34;
    u64 f38;
    u64 f40;
    u8 rest[0x20];
    __forceinline PbMsg68UfsInline() noexcept : vtbl(kPbMsgVtbl) {
        f20 = 0; f28 = 0; f30 = 0; f38 = 0; f40 = 0; f10 = 0; f18 = 0;
    }
};

template <size_t MsgSz>
__declspec(noinline) void* pb_rf_ext_add_nonnull(PbRepeatedExtMsg<MsgSz>* self) noexcept {
    if (self->current_size < self->allocated_size) return self->elements[self->current_size++];
    if (self->allocated_size == self->total_size) self->Reserve(self->total_size + 1);
    void* mem = blz_alloc5(MsgSz, 0x0B, kPbMsgFile, pb_fnv1a(kPbMsgFile), 0x16C);
    void* p = pb_msg_ctor_ret_stub(mem);
    ++self->allocated_size;
    self->elements[self->current_size++] = p;
    return p;
}

// Verified 100.00% mm=0 (Tier 1 bnet google/protobuf/repeated_field.h, zero overlap):
extern "C" {
void pb_rf_str_merge_140373850(PbRepeatedStr* a, const PbRepeatedStr* b) noexcept { a->MergeFrom(*b); }
void pb_rf_msg70_merge_1403B70F0(PbRepeatedMsg<PbMsg70>* a, const PbRepeatedMsg<PbMsg70>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_msg48_merge_1403B72C0(PbRepeatedMsg<PbMsg48>* a, const PbRepeatedMsg<PbMsg48>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_msg48_merge_1403BF990(PbRepeatedMsg<PbMsg48>* a, const PbRepeatedMsg<PbMsg48>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_msg40_ufs_merge_142234150(PbRepeatedMsg<PbMsg40Ufs>* a, const PbRepeatedMsg<PbMsg40Ufs>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_msg20_ufs_merge_141DA0200(PbRepeatedMsg<PbMsg20Ufs>* a, const PbRepeatedMsg<PbMsg20Ufs>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_msg20_ufs_merge_141DA03B0(PbRepeatedMsg<PbMsg20Ufs>* a, const PbRepeatedMsg<PbMsg20Ufs>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_msg20_ufs_merge_141E6DA60(PbRepeatedMsg<PbMsg20Ufs>* a, const PbRepeatedMsg<PbMsg20Ufs>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_msg20_ufs_merge_141F208C0(PbRepeatedMsg<PbMsg20Ufs>* a, const PbRepeatedMsg<PbMsg20Ufs>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_msg20_ufs_merge_142233FA0(PbRepeatedMsg<PbMsg20Ufs>* a, const PbRepeatedMsg<PbMsg20Ufs>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ext80_merge_141E009A0(PbRepeatedExtMsg<0x80>* a, const PbRepeatedExtMsg<0x80>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ext88_merge_141EA9110(PbRepeatedExtMsg<0x88>* a, const PbRepeatedExtMsg<0x88>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ext80_merge_141F39FF0(PbRepeatedExtMsg<0x80>* a, const PbRepeatedExtMsg<0x80>* b) noexcept { a->MergeFrom(*b); }
PbMsg50Ufs* pb_rf_msg50_ufs_add_141D9F5C0(PbRepeatedMsg<PbMsg50Ufs>* a) noexcept { return pb_rpf_add_outofline(a); }
PbMsg50Ufs* pb_rf_msg50_ufs_add_141EA8CC0(PbRepeatedMsg<PbMsg50Ufs>* a) noexcept { return pb_rpf_add_outofline(a); }
PbMsg48* pb_rf_msg48_add_1403BF8B0(PbRepeatedMsg<PbMsg48>* a) noexcept { return pb_rpf_add_outofline(a); }
PbMsg28UfsInline* pb_rf_msg28_inl_add_141D9F410(PbRepeatedMsg<PbMsg28UfsInline>* a) noexcept { return pb_rpf_add_outofline(a); }
PbMsg20UfsAdd* pb_rf_msg20_ufs_add_141D9F770(PbRepeatedMsg<PbMsg20UfsAdd>* a) noexcept { return pb_rpf_add_outofline(a); }
PbMsg20UfsAdd* pb_rf_msg20_ufs_add_141E6D640(PbRepeatedMsg<PbMsg20UfsAdd>* a) noexcept { return pb_rpf_add_outofline(a); }
PbMsg68UfsInline* pb_rf_msg68_inl_add_141EA8A50(PbRepeatedMsg<PbMsg68UfsInline>* a) noexcept { return pb_rpf_add_outofline(a); }
PbMsg78SubUfs* pb_rf_sub_ufs78_add_141EA8B40(PbRepeatedMsg<PbMsg78SubUfs>* a) noexcept { return pb_rpf_add_outofline(a); }
void* pb_rf_extb8_add_1421EE210(PbRepeatedExtMsg<0xB8>* a) noexcept { return pb_rf_ext_add_nonnull(a); }
PbMsg58UfsZ4* pb_rf_ufs58_z4_add_142233BA0(PbRepeatedMsg<PbMsg58UfsZ4>* a) noexcept { return pb_rpf_add_outofline(a); }
PbMsgUfsZ3<0x60, 0x18>* pb_rf_ufsz3_60_18_add_142233C80(PbRepeatedMsg<PbMsgUfsZ3<0x60, 0x18>>* a) noexcept { return pb_rpf_add_outofline(a); }
void pb_rf_ufs20_merge_142234960(PbRepeatedUfsShared<0x20>* a, const PbRepeatedUfsShared<0x20>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufs28_merge_141EE2E60(PbRepeatedUfsShared<0x28>* a, const PbRepeatedUfsShared<0x28>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufs28_merge_141EF3610(PbRepeatedUfsShared<0x28>* a, const PbRepeatedUfsShared<0x28>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufs28_merge_142235040(PbRepeatedUfsShared<0x28>* a, const PbRepeatedUfsShared<0x28>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufs30_merge_141E6D8C0(PbRepeatedUfsShared<0x30>* a, const PbRepeatedUfsShared<0x30>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufs30_merge_142234310(PbRepeatedUfsShared<0x30>* a, const PbRepeatedUfsShared<0x30>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufs38_merge_1422347C0(PbRepeatedUfsShared<0x38>* a, const PbRepeatedUfsShared<0x38>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufs50_merge_1422344B0(PbRepeatedUfsShared<0x50>* a, const PbRepeatedUfsShared<0x50>* b) noexcept { a->MergeFrom(*b); }
void* pb_rf_ext80_add_141F39E70(PbRepeatedExtMsg<0x80>* a) noexcept { return pb_rf_ext_add_outofline(a); }
void pb_rf_ufsz3_50_28_merge_141D9FE90(PbRepeatedMsg<PbMsgUfsZ3<0x50, 0x28>>* a, const PbRepeatedMsg<PbMsgUfsZ3<0x50, 0x28>>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufsz3_48_20_merge_141DC60E0(PbRepeatedMsg<PbMsgUfsZ3<0x48, 0x20>>* a, const PbRepeatedMsg<PbMsgUfsZ3<0x48, 0x20>>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufsz3_50_28_merge_141EA9280(PbRepeatedMsg<PbMsgUfsZ3<0x50, 0x28>>* a, const PbRepeatedMsg<PbMsgUfsZ3<0x50, 0x28>>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufsz3_40_20_merge_142234B00(PbRepeatedMsg<PbMsgUfsZ3<0x40, 0x20>>* a, const PbRepeatedMsg<PbMsgUfsZ3<0x40, 0x20>>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufsz3_60_18_merge_142234E80(PbRepeatedMsg<PbMsgUfsZ3<0x60, 0x18>>* a, const PbRepeatedMsg<PbMsgUfsZ3<0x60, 0x18>>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufs38_inl_merge_141D9FCD0(PbRepeatedMsg<PbMsg38UfsInline>* a, const PbRepeatedMsg<PbMsg38UfsInline>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_ufs58_z4_merge_142234CC0(PbRepeatedMsg<PbMsg58UfsZ4>* a, const PbRepeatedMsg<PbMsg58UfsZ4>* b) noexcept { a->MergeFrom(*b); }
void pb_rf_sub_ufs78_merge_141EA8F70(PbRepeatedMsg<PbMsg78SubUfs>* a, const PbRepeatedMsg<PbMsg78SubUfs>* b) noexcept { a->MergeFrom(*b); }
}

} // namespace wow
