// Tier 1 bnet module: Battle.net protobuf Message::MergeFrom exact implementations.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kBnetMfPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\connection_service.pb.h";
static const char kBnetMfPbCc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "src\\low\\pb\\client\\connection_service.pb.cc";

static __forceinline u32 pmf_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct PmfBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline PmfBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct PmfLogMessage {
    u8 opaque[0x40];
    PmfLogMessage(int level, const char* file, int line) noexcept; // 0x1403CD540
    ~PmfLogMessage() noexcept;                                     // 0x1403CD670
    PmfLogMessage& operator<<(const char* text) noexcept;          // 0x1403CDD70
};
struct PmfLogFinisher {
    void operator=(PmfLogMessage& msg) noexcept;                   // 0x1403CD730
};

extern "C" {
    void* pmf_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    void  pmf_blz_str_assign(PmfBlzStr* dst, const char* src, size_t len) noexcept;          // 0x140200F20
    void  pmf_ufs_merge_bnet(void* dst, const void* src) noexcept;                           // 0x142211220
    void* pmf_mut_sub(void* self) noexcept;
    void  pmf_sub_merge(void* dst, const void* src) noexcept;
    void  pmf_rep_merge(void* dst, const void* src) noexcept;
    void  pmf_ext_merge(void* dst, const void* src) noexcept; // 0x142221DE0
    void  pmf_rep_merge2(void* dst, const void* src) noexcept;
    void* pmf_oneof_mut0(void*) noexcept; void* pmf_oneof_mut1(void*) noexcept;
    void* pmf_oneof_mut2(void*) noexcept; void* pmf_oneof_mut3(void*) noexcept;
    void* pmf_oneof_mut4(void*) noexcept; void* pmf_oneof_mut5(void*) noexcept;
    void* pmf_oneof_mut6(void*) noexcept; void* pmf_oneof_mut7(void*) noexcept;
    const void* pmf_oneof_get0(const void*) noexcept; const void* pmf_oneof_get1(const void*) noexcept;
    const void* pmf_oneof_get2(const void*) noexcept; const void* pmf_oneof_get3(const void*) noexcept;
    const void* pmf_oneof_get4(const void*) noexcept; const void* pmf_oneof_get5(const void*) noexcept;
    const void* pmf_oneof_get6(const void*) noexcept; const void* pmf_oneof_get7(const void*) noexcept;
    void  pmf_oneof_mrg0(void*, const void*) noexcept; void pmf_oneof_mrg1(void*, const void*) noexcept;
    void  pmf_oneof_mrg2(void*, const void*) noexcept; void pmf_oneof_mrg3(void*, const void*) noexcept;
    void  pmf_oneof_mrg4(void*, const void*) noexcept; void pmf_oneof_mrg5(void*, const void*) noexcept;
    void  pmf_oneof_mrg6(void*, const void*) noexcept; void pmf_oneof_mrg7(void*, const void*) noexcept;
    extern PmfBlzStr* g_pmf_empty_string;
    extern const struct ConnectionMsg54B90* g_conn_54b90_default;
}

static __forceinline PmfBlzStr* pmf_mut_str(u32* has_bits, u32 mask, PmfBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_pmf_empty_string) {
        void* raw = pmf_smem_alloc(0x28, 0xB, kBnetMfPbFile, pmf_fnv1a(kBnetMfPbFile), line);
        *field = raw ? new (raw) PmfBlzStr() : nullptr;
    }
    return *field;
}

static __forceinline void pmf_set_str_a(u32* has_bits, u32 mask, PmfBlzStr** dst, const PmfBlzStr* src, int line) noexcept {
    PmfBlzStr* d = pmf_mut_str(has_bits, mask, dst, line);
    if (d != src) {
        pmf_blz_str_assign(d, src->ptr, static_cast<size_t>(src->len));
    }
}

static __forceinline void pmf_set_str_b(u32* has_bits, u32 mask, PmfBlzStr** dst, const PmfBlzStr* src, int line) noexcept {
    PmfBlzStr* cur = *dst;
    *has_bits |= mask;
    if (cur == g_pmf_empty_string) {
        void* raw = pmf_smem_alloc(0x28, 0xB, kBnetMfPbFile, pmf_fnv1a(kBnetMfPbFile), line);
        cur = raw ? new (raw) PmfBlzStr() : nullptr;
        *dst = cur;
    }
    if (cur != src) {
        pmf_blz_str_assign(cur, src->ptr, static_cast<size_t>(src->len));
    }
}

// 0x141E54B90 (989B) — connection_service.pb.cc MergeFrom
struct ConnectionMsg54B90 {
    void*      vtable;        // +0x00
    u8         unknown[0x08]; // +0x08
    u32        has_bits;      // +0x10
    u32        pad14;         // +0x14
    u64        f2;            // +0x18
    double     f3;            // +0x20
    PmfBlzStr* s4;            // +0x28
    PmfBlzStr* s5;            // +0x30
    PmfBlzStr* s6;            // +0x38
    PmfBlzStr* s7;            // +0x40
    u64        f8;            // +0x48
    void*      sub9;          // +0x50
    u8         b1;            // +0x58

    __forceinline bool has_b1() const noexcept { return (has_bits & 0x01u) != 0; }
    __forceinline bool has_f2() const noexcept { return (has_bits & 0x02u) != 0; }
    __forceinline bool has_f3() const noexcept { return (has_bits & 0x04u) != 0; }
    __forceinline bool has_s4() const noexcept { return (has_bits & 0x08u) != 0; }
    __forceinline bool has_s5() const noexcept { return (has_bits & 0x10u) != 0; }
    __forceinline bool has_s6() const noexcept { return (has_bits & 0x20u) != 0; }
    __forceinline bool has_s7() const noexcept { return (has_bits & 0x40u) != 0; }
    __forceinline bool has_f8() const noexcept { return (has_bits & 0x80u) != 0; }
    __forceinline bool has_sub9() const noexcept { return (has_bits & 0x100u) != 0; }
    __forceinline const void* sub9_ref() const noexcept { return sub9 ? sub9 : g_conn_54b90_default->sub9; }
};

extern "C" __declspec(noinline) void conn_service_msg_merge_from_141E54B90(ConnectionMsg54B90* self, const ConnectionMsg54B90* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x2B9) << "CHECK failed: (&from) != (this): "));
    if ((from->has_bits & 0xFFu) != 0) {
        if (from->has_b1()) { u8 v = from->b1; self->has_bits |= 0x01u; self->b1 = v; }
        if (from->has_f2()) { u64 v = from->f2; self->has_bits |= 0x02u; self->f2 = v; }
        if (from->has_f3()) { double v = from->f3; self->has_bits |= 0x04u; self->f3 = v; }
        if (from->has_s4()) pmf_set_str_a(&self->has_bits, 0x08u, &self->s4, from->s4, 0x236);
        if (from->has_s5()) pmf_set_str_a(&self->has_bits, 0x10u, &self->s5, from->s5, 0x282);
        if (from->has_s6()) pmf_set_str_a(&self->has_bits, 0x20u, &self->s6, from->s6, 0x2CE);
        if (from->has_s7()) pmf_set_str_a(&self->has_bits, 0x40u, &self->s7, from->s7, 0x31A);
        if (from->has_f8()) { u64 v = from->f8; self->has_bits |= 0x80u; self->f8 = v; }
    }
    if ((from->has_bits & 0xFF00u) != 0) {
        if (from->has_sub9()) {
            void* d = pmf_mut_sub(self);
            pmf_sub_merge(d, from->sub9_ref());
        }
    }
    pmf_ufs_merge_bnet(self->unknown, from->unknown);
}

// 0x14223EA90 (719B) — protobuf Message::MergeFrom
struct PbMsg_14223EA90 {
    u8 raw[64];
    __forceinline u32 h_10() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x10); }
    __forceinline u32& hr_10() noexcept { return *reinterpret_cast<u32*>(raw + 0x10); }
    __forceinline bool has_0_0() const noexcept { return (h_10() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_10() & 0x2u) != 0; }
    __forceinline bool has_0_2() const noexcept { return (h_10() & 0x4u) != 0; }
    __forceinline bool has_0_3() const noexcept { return (h_10() & 0x8u) != 0; }
};
extern "C" const PbMsg_14223EA90* g_def_14223EA90;
extern "C" __declspec(noinline) void pb_msg_merge_from_14223EA90(PbMsg_14223EA90* self, const PbMsg_14223EA90* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x12C8) << "CHECK failed: (&from) != (this): "));
    if ((from->h_10() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            pmf_set_str_a(&self->hr_10(), 0x1u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x18), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x18), 0x128B);
        }
        if (from->has_0_1()) {
            pmf_set_str_a(&self->hr_10(), 0x2u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x20), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x20), 0x12D7);
        }
        if (from->has_0_2()) {
            pmf_set_str_a(&self->hr_10(), 0x4u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x28), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x28), 0x1323);
        }
        if (from->has_0_3()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x30);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_14223EA90->raw + 0x30));
        }
    }
    pmf_ufs_merge_bnet(self->raw + 0x8, from->raw + 0x8);
}

// 0x141DEB980 (591B) — protobuf Message::MergeFrom
struct PbMsg_141DEB980 {
    u8 raw[112];
    __forceinline u32 h_10() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x10); }
    __forceinline u32& hr_10() noexcept { return *reinterpret_cast<u32*>(raw + 0x10); }
    __forceinline bool has_0_0() const noexcept { return (h_10() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_10() & 0x2u) != 0; }
    __forceinline bool has_0_2() const noexcept { return (h_10() & 0x4u) != 0; }
    __forceinline bool has_0_3() const noexcept { return (h_10() & 0x8u) != 0; }
    __forceinline bool has_0_4() const noexcept { return (h_10() & 0x20u) != 0; }
    __forceinline bool has_0_5() const noexcept { return (h_10() & 0x40u) != 0; }
    __forceinline bool has_0_6() const noexcept { return (h_10() & 0x80u) != 0; }
    __forceinline bool has_1_0() const noexcept { return (h_10() & 0x100u) != 0; }
};
extern "C" const PbMsg_141DEB980* g_def_141DEB980;
extern "C" __declspec(noinline) void pb_msg_merge_from_141DEB980(PbMsg_141DEB980* self, const PbMsg_141DEB980* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0xC8E) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->raw + 0x38, from->raw + 0x38);
    if ((from->h_10() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            pmf_set_str_b(&self->hr_10(), 0x1u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x18), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x18), 0x7B6);
        }
        if (from->has_0_1()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x20);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141DEB980->raw + 0x20));
        }
        if (from->has_0_2()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x28);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141DEB980->raw + 0x28));
        }
        if (from->has_0_3()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x30);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141DEB980->raw + 0x30));
        }
        if (from->has_0_4()) {
            u32 v = *reinterpret_cast<const u32*>(from->raw + 0x50); self->hr_10() |= 0x20u; *reinterpret_cast<u32*>(self->raw + 0x50) = v;
        }
        if (from->has_0_5()) {
            u32 v = *reinterpret_cast<const u32*>(from->raw + 0x54); self->hr_10() |= 0x40u; *reinterpret_cast<u32*>(self->raw + 0x54) = v;
        }
        if (from->has_0_6()) {
            u64 v = *reinterpret_cast<const u64*>(from->raw + 0x58); self->hr_10() |= 0x80u; *reinterpret_cast<u64*>(self->raw + 0x58) = v;
        }
    }
    if ((from->h_10() & 0xFF00u) != 0) {
        if (from->has_1_0()) {
            u64 v = *reinterpret_cast<const u64*>(from->raw + 0x60); self->hr_10() |= 0x100u; *reinterpret_cast<u64*>(self->raw + 0x60) = v;
        }
    }
    pmf_ufs_merge_bnet(self->raw + 0x8, from->raw + 0x8);
}

// 0x141E43EC0 (577B) — protobuf Message::MergeFrom
struct PbMsg_141E43EC0 {
    u8 raw[56];
    __forceinline u32 h_10() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x10); }
    __forceinline u32& hr_10() noexcept { return *reinterpret_cast<u32*>(raw + 0x10); }
    __forceinline bool has_0_0() const noexcept { return (h_10() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_10() & 0x2u) != 0; }
    __forceinline bool has_0_2() const noexcept { return (h_10() & 0x4u) != 0; }
};
extern "C" const PbMsg_141E43EC0* g_def_141E43EC0;
extern "C" __declspec(noinline) void pb_msg_merge_from_141E43EC0(PbMsg_141E43EC0* self, const PbMsg_141E43EC0* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x15B2) << "CHECK failed: (&from) != (this): "));
    if ((from->h_10() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x18);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141E43EC0->raw + 0x18));
        }
        if (from->has_0_1()) {
            pmf_set_str_a(&self->hr_10(), 0x2u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x20), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x20), 0x1196);
        }
        if (from->has_0_2()) {
            pmf_set_str_a(&self->hr_10(), 0x4u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x28), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x28), 0x11E2);
        }
    }
    pmf_ufs_merge_bnet(self->raw + 0x8, from->raw + 0x8);
}

// 0x141DAC330 (545B) — protobuf Message::MergeFrom
struct PbMsg_141DAC330 {
    u8 raw[52];
    __forceinline u32 h_10() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x10); }
    __forceinline u32& hr_10() noexcept { return *reinterpret_cast<u32*>(raw + 0x10); }
    __forceinline bool has_0_0() const noexcept { return (h_10() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_10() & 0x2u) != 0; }
    __forceinline bool has_0_2() const noexcept { return (h_10() & 0x4u) != 0; }
};
extern "C" const PbMsg_141DAC330* g_def_141DAC330;
extern "C" __declspec(noinline) void pb_msg_merge_from_141DAC330(PbMsg_141DAC330* self, const PbMsg_141DAC330* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x2899) << "CHECK failed: (&from) != (this): "));
    if ((from->h_10() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            pmf_set_str_a(&self->hr_10(), 0x1u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x18), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x18), 0x1E93);
        }
        if (from->has_0_1()) {
            u32 v = *reinterpret_cast<const u32*>(from->raw + 0x28); self->hr_10() |= 0x2u; *reinterpret_cast<u32*>(self->raw + 0x28) = v;
        }
        if (from->has_0_2()) {
            pmf_set_str_a(&self->hr_10(), 0x4u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x20), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x20), 0x1EF7);
        }
    }
    pmf_ufs_merge_bnet(self->raw + 0x8, from->raw + 0x8);
}

// 0x141DDCFC0 (393B) — protobuf Message::MergeFrom
struct PbMsg_141DDCFC0 {
    u8 raw[56];
    __forceinline u32 h_10() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x10); }
    __forceinline u32& hr_10() noexcept { return *reinterpret_cast<u32*>(raw + 0x10); }
    __forceinline bool has_0_0() const noexcept { return (h_10() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_10() & 0x2u) != 0; }
    __forceinline bool has_0_2() const noexcept { return (h_10() & 0x4u) != 0; }
};
extern "C" const PbMsg_141DDCFC0* g_def_141DDCFC0;
extern "C" __declspec(noinline) void pb_msg_merge_from_141DDCFC0(PbMsg_141DDCFC0* self, const PbMsg_141DDCFC0* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x508) << "CHECK failed: (&from) != (this): "));
    if ((from->h_10() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            pmf_set_str_b(&self->hr_10(), 0x1u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x18), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x18), 0x7F4);
        }
        if (from->has_0_1()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x20);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141DDCFC0->raw + 0x20));
        }
        if (from->has_0_2()) {
            u64 v = *reinterpret_cast<const u64*>(from->raw + 0x28); self->hr_10() |= 0x4u; *reinterpret_cast<u64*>(self->raw + 0x28) = v;
        }
    }
    pmf_ufs_merge_bnet(self->raw + 0x8, from->raw + 0x8);
}

// 0x141E17360 (368B) — protobuf Message::MergeFrom
struct PbMsg_141E17360 {
    u8 raw[48];
    __forceinline u32 h_10() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x10); }
    __forceinline u32& hr_10() noexcept { return *reinterpret_cast<u32*>(raw + 0x10); }
    __forceinline bool has_0_0() const noexcept { return (h_10() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_10() & 0x2u) != 0; }
};
extern "C" const PbMsg_141E17360* g_def_141E17360;
extern "C" __declspec(noinline) void pb_msg_merge_from_141E17360(PbMsg_141E17360* self, const PbMsg_141E17360* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x698E) << "CHECK failed: (&from) != (this): "));
    if ((from->h_10() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            pmf_set_str_b(&self->hr_10(), 0x1u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x18), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x18), 0x3CFC);
        }
        if (from->has_0_1()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x20);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141E17360->raw + 0x20));
        }
    }
    pmf_ufs_merge_bnet(self->raw + 0x8, from->raw + 0x8);
}

// 0x141DCCD40 (340B) — protobuf Message::MergeFrom
struct PbMsg_141DCCD40 {
    u8 raw[48];
    __forceinline u32 h_10() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x10); }
    __forceinline u32& hr_10() noexcept { return *reinterpret_cast<u32*>(raw + 0x10); }
    __forceinline bool has_0_0() const noexcept { return (h_10() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_10() & 0x2u) != 0; }
};
extern "C" const PbMsg_141DCCD40* g_def_141DCCD40;
extern "C" __declspec(noinline) void pb_msg_merge_from_141DCCD40(PbMsg_141DCCD40* self, const PbMsg_141DCCD40* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x906) << "CHECK failed: (&from) != (this): "));
    if ((from->h_10() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            u64 v = *reinterpret_cast<const u64*>(from->raw + 0x18); self->hr_10() |= 0x1u; *reinterpret_cast<u64*>(self->raw + 0x18) = v;
        }
        if (from->has_0_1()) {
            pmf_set_str_b(&self->hr_10(), 0x2u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x20), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x20), 0xAF5);
        }
    }
    pmf_ufs_merge_bnet(self->raw + 0x8, from->raw + 0x8);
}

// 0x141E5EFD0 (229B) — protobuf Message::MergeFrom
struct PbMsg_141E5EFD0 {
    u8 raw[72];
    __forceinline u32 h_10() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x10); }
    __forceinline u32& hr_10() noexcept { return *reinterpret_cast<u32*>(raw + 0x10); }
    __forceinline bool has_0_0() const noexcept { return (h_10() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_10() & 0x4u) != 0; }
};
extern "C" const PbMsg_141E5EFD0* g_def_141E5EFD0;
extern "C" __declspec(noinline) void pb_msg_merge_from_141E5EFD0(PbMsg_141E5EFD0* self, const PbMsg_141E5EFD0* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x6B7) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->raw + 0x20, from->raw + 0x20);
    if ((from->h_10() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x18);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141E5EFD0->raw + 0x18));
        }
        if (from->has_0_1()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x38);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141E5EFD0->raw + 0x38));
        }
    }
    pmf_ufs_merge_bnet(self->raw + 0x8, from->raw + 0x8);
}

// 0x14223E520 (910B) — protobuf Message::MergeFrom
struct PbMsg_14223E520 {
    u8 raw[131];
    __forceinline u32 h_38() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x38); }
    __forceinline u32& hr_38() noexcept { return *reinterpret_cast<u32*>(raw + 0x38); }
    __forceinline bool has_0_0() const noexcept { return (h_38() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_38() & 0x2u) != 0; }
    __forceinline bool has_0_2() const noexcept { return (h_38() & 0x4u) != 0; }
    __forceinline bool has_0_3() const noexcept { return (h_38() & 0x8u) != 0; }
    __forceinline bool has_0_4() const noexcept { return (h_38() & 0x10u) != 0; }
    __forceinline bool has_0_5() const noexcept { return (h_38() & 0x20u) != 0; }
    __forceinline bool has_0_6() const noexcept { return (h_38() & 0x40u) != 0; }
    __forceinline bool has_0_7() const noexcept { return (h_38() & 0x80u) != 0; }
    __forceinline bool has_1_0() const noexcept { return (h_38() & 0x100u) != 0; }
    __forceinline bool has_1_1() const noexcept { return (h_38() & 0x200u) != 0; }
    __forceinline bool has_1_2() const noexcept { return (h_38() & 0x400u) != 0; }
};
extern "C" const PbMsg_14223E520* g_def_14223E520;
extern "C" __declspec(noinline) void pb_msg_merge_from_14223E520(PbMsg_14223E520* self, const PbMsg_14223E520* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x15A1) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->raw + 0x60, from->raw + 0x60);
    if ((from->h_38() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            pmf_set_str_a(&self->hr_38(), 0x1u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x40), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x40), 0x139C);
        }
        if (from->has_0_1()) {
            pmf_set_str_a(&self->hr_38(), 0x2u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x48), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x48), 0x13E8);
        }
        if (from->has_0_2()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x50); self->hr_38() |= 0x4u; *reinterpret_cast<u8*>(self->raw + 0x50) = v;
        }
        if (from->has_0_3()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x51); self->hr_38() |= 0x8u; *reinterpret_cast<u8*>(self->raw + 0x51) = v;
        }
        if (from->has_0_4()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x52); self->hr_38() |= 0x10u; *reinterpret_cast<u8*>(self->raw + 0x52) = v;
        }
        if (from->has_0_5()) {
            u32 v = *reinterpret_cast<const u32*>(from->raw + 0x54); self->hr_38() |= 0x20u; *reinterpret_cast<u32*>(self->raw + 0x54) = v;
        }
        if (from->has_0_6()) {
            pmf_set_str_a(&self->hr_38(), 0x40u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x58), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x58), 0x1495);
        }
        if (from->has_0_7()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x53); self->hr_38() |= 0x80u; *reinterpret_cast<u8*>(self->raw + 0x53) = v;
        }
    }
    if ((from->h_38() & 0xFF00u) != 0) {
        if (from->has_1_0()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x78); self->hr_38() |= 0x100u; *reinterpret_cast<u8*>(self->raw + 0x78) = v;
        }
        if (from->has_1_1()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x79); self->hr_38() |= 0x200u; *reinterpret_cast<u8*>(self->raw + 0x79) = v;
        }
        if (from->has_1_2()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x7A); self->hr_38() |= 0x400u; *reinterpret_cast<u8*>(self->raw + 0x7A) = v;
        }
    }
    pmf_ext_merge(self->raw + 0x8, from->raw + 0x8);
    pmf_ufs_merge_bnet(self->raw + 0x30, from->raw + 0x30);
}

// 0x141DDE210 (852B) — protobuf Message::MergeFrom
struct PbMsg_141DDE210 {
    u8 raw[116];
    __forceinline u32 h_10() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x10); }
    __forceinline u32& hr_10() noexcept { return *reinterpret_cast<u32*>(raw + 0x10); }
    __forceinline bool has_0_0() const noexcept { return (h_10() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_10() & 0x4u) != 0; }
    __forceinline bool has_0_2() const noexcept { return (h_10() & 0x8u) != 0; }
    __forceinline bool has_0_3() const noexcept { return (h_10() & 0x10u) != 0; }
    __forceinline bool has_0_4() const noexcept { return (h_10() & 0x20u) != 0; }
    __forceinline bool has_0_5() const noexcept { return (h_10() & 0x40u) != 0; }
    __forceinline bool has_0_6() const noexcept { return (h_10() & 0x80u) != 0; }
    __forceinline bool has_1_0() const noexcept { return (h_10() & 0x100u) != 0; }
};
extern "C" const PbMsg_141DDE210* g_def_141DDE210;
extern "C" __declspec(noinline) void pb_msg_merge_from_141DDE210(PbMsg_141DDE210* self, const PbMsg_141DDE210* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x13B6) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->raw + 0x20, from->raw + 0x20);
    if ((from->h_10() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            u64 v = *reinterpret_cast<const u64*>(from->raw + 0x18); self->hr_10() |= 0x1u; *reinterpret_cast<u64*>(self->raw + 0x18) = v;
        }
        if (from->has_0_1()) {
            pmf_set_str_a(&self->hr_10(), 0x4u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x38), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x38), 0x10B6);
        }
        if (from->has_0_2()) {
            pmf_set_str_a(&self->hr_10(), 0x8u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x40), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x40), 0x1102);
        }
        if (from->has_0_3()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x48);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141DDE210->raw + 0x48));
        }
        if (from->has_0_4()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x50);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141DDE210->raw + 0x50));
        }
        if (from->has_0_5()) {
            u32 v = *reinterpret_cast<const u32*>(from->raw + 0x68); self->hr_10() |= 0x40u; *reinterpret_cast<u32*>(self->raw + 0x68) = v;
        }
        if (from->has_0_6()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x58);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141DDE210->raw + 0x58));
        }
    }
    if ((from->h_10() & 0xFF00u) != 0) {
        if (from->has_1_0()) {
            pmf_set_str_a(&self->hr_10(), 0x100u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x60), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x60), 0x11E2);
        }
    }
    pmf_ufs_merge_bnet(self->raw + 0x8, from->raw + 0x8);
}

// 0x141DDDAA0 (765B) — protobuf Message::MergeFrom
struct PbMsg_141DDDAA0 {
    u8 raw[116];
    __forceinline u32 h_10() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x10); }
    __forceinline u32& hr_10() noexcept { return *reinterpret_cast<u32*>(raw + 0x10); }
    __forceinline bool has_0_0() const noexcept { return (h_10() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_10() & 0x2u) != 0; }
    __forceinline bool has_0_2() const noexcept { return (h_10() & 0x4u) != 0; }
    __forceinline bool has_0_3() const noexcept { return (h_10() & 0x8u) != 0; }
    __forceinline bool has_0_4() const noexcept { return (h_10() & 0x10u) != 0; }
    __forceinline bool has_0_5() const noexcept { return (h_10() & 0x20u) != 0; }
    __forceinline bool has_0_6() const noexcept { return (h_10() & 0x40u) != 0; }
    __forceinline bool has_0_7() const noexcept { return (h_10() & 0x80u) != 0; }
    __forceinline bool has_1_0() const noexcept { return (h_10() & 0x200u) != 0; }
};
extern "C" const PbMsg_141DDDAA0* g_def_141DDDAA0;
extern "C" __declspec(noinline) void pb_msg_merge_from_141DDDAA0(PbMsg_141DDDAA0* self, const PbMsg_141DDDAA0* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0xE2F) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->raw + 0x48, from->raw + 0x48);
    if ((from->h_10() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            u64 v = *reinterpret_cast<const u64*>(from->raw + 0x18); self->hr_10() |= 0x1u; *reinterpret_cast<u64*>(self->raw + 0x18) = v;
        }
        if (from->has_0_1()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x20);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141DDDAA0->raw + 0x20));
        }
        if (from->has_0_2()) {
            pmf_set_str_a(&self->hr_10(), 0x4u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x28), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x28), 0xD5C);
        }
        if (from->has_0_3()) {
            pmf_set_str_a(&self->hr_10(), 0x8u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x30), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x30), 0xDA8);
        }
        if (from->has_0_4()) {
            void* d = pmf_mut_sub(self); const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x38);
            pmf_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_def_141DDDAA0->raw + 0x38));
        }
        if (from->has_0_5()) {
            u32 v = *reinterpret_cast<const u32*>(from->raw + 0x40); self->hr_10() |= 0x20u; *reinterpret_cast<u32*>(self->raw + 0x40) = v;
        }
        if (from->has_0_6()) {
            u32 v = *reinterpret_cast<const u32*>(from->raw + 0x44); self->hr_10() |= 0x40u; *reinterpret_cast<u32*>(self->raw + 0x44) = v;
        }
        if (from->has_0_7()) {
            u32 v = *reinterpret_cast<const u32*>(from->raw + 0x68); self->hr_10() |= 0x80u; *reinterpret_cast<u32*>(self->raw + 0x68) = v;
        }
    }
    if ((from->h_10() & 0x1FE00u) != 0) {
        if (from->has_1_0()) {
            u64 v = *reinterpret_cast<const u64*>(from->raw + 0x60); self->hr_10() |= 0x200u; *reinterpret_cast<u64*>(self->raw + 0x60) = v;
        }
    }
    pmf_ufs_merge_bnet(self->raw + 0x8, from->raw + 0x8);
}

// 0x141DABED0 (520B) — protobuf Message::MergeFrom
struct PbMsg_141DABED0 {
    u8 raw[84];
    __forceinline u32 h_10() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x10); }
    __forceinline u32& hr_10() noexcept { return *reinterpret_cast<u32*>(raw + 0x10); }
    __forceinline bool has_0_0() const noexcept { return (h_10() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_10() & 0x2u) != 0; }
    __forceinline bool has_0_2() const noexcept { return (h_10() & 0x4u) != 0; }
    __forceinline bool has_0_3() const noexcept { return (h_10() & 0x8u) != 0; }
    __forceinline bool has_0_4() const noexcept { return (h_10() & 0x10u) != 0; }
    __forceinline bool has_0_5() const noexcept { return (h_10() & 0x20u) != 0; }
    __forceinline bool has_0_6() const noexcept { return (h_10() & 0x80u) != 0; }
    __forceinline bool has_1_0() const noexcept { return (h_10() & 0x100u) != 0; }
};
extern "C" const PbMsg_141DABED0* g_def_141DABED0;
extern "C" __declspec(noinline) void pb_msg_merge_from_141DABED0(PbMsg_141DABED0* self, const PbMsg_141DABED0* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x1F40) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->raw + 0x28, from->raw + 0x28);
    if ((from->h_10() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x18); self->hr_10() |= 0x1u; *reinterpret_cast<u8*>(self->raw + 0x18) = v;
        }
        if (from->has_0_1()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x19); self->hr_10() |= 0x2u; *reinterpret_cast<u8*>(self->raw + 0x19) = v;
        }
        if (from->has_0_2()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x1A); self->hr_10() |= 0x4u; *reinterpret_cast<u8*>(self->raw + 0x1A) = v;
        }
        if (from->has_0_3()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x1B); self->hr_10() |= 0x8u; *reinterpret_cast<u8*>(self->raw + 0x1B) = v;
        }
        if (from->has_0_4()) {
            pmf_set_str_b(&self->hr_10(), 0x10u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x20), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x20), 0x1B36);
        }
        if (from->has_0_5()) {
            u32 v = *reinterpret_cast<const u32*>(from->raw + 0x1C); self->hr_10() |= 0x20u; *reinterpret_cast<u32*>(self->raw + 0x1C) = v;
        }
        if (from->has_0_6()) {
            u32 v = *reinterpret_cast<const u32*>(from->raw + 0x48); self->hr_10() |= 0x80u; *reinterpret_cast<u32*>(self->raw + 0x48) = v;
        }
    }
    if ((from->h_10() & 0xFF00u) != 0) {
        if (from->has_1_0()) {
            u64 v = *reinterpret_cast<const u64*>(from->raw + 0x40); self->hr_10() |= 0x100u; *reinterpret_cast<u64*>(self->raw + 0x40) = v;
        }
    }
    pmf_ufs_merge_bnet(self->raw + 0x8, from->raw + 0x8);
}

// 0x14223DCC0 (469B) — protobuf Message::MergeFrom
struct PbMsg_14223DCC0 {
    u8 raw[96];
    __forceinline u32 h_38() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x38); }
    __forceinline u32& hr_38() noexcept { return *reinterpret_cast<u32*>(raw + 0x38); }
    __forceinline bool has_0_0() const noexcept { return (h_38() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_38() & 0x2u) != 0; }
    __forceinline bool has_0_2() const noexcept { return (h_38() & 0x4u) != 0; }
    __forceinline bool has_0_3() const noexcept { return (h_38() & 0x8u) != 0; }
    __forceinline bool has_0_4() const noexcept { return (h_38() & 0x10u) != 0; }
    __forceinline bool has_0_5() const noexcept { return (h_38() & 0x20u) != 0; }
};
extern "C" const PbMsg_14223DCC0* g_def_14223DCC0;
extern "C" __declspec(noinline) void pb_msg_merge_from_14223DCC0(PbMsg_14223DCC0* self, const PbMsg_14223DCC0* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x1936) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->raw + 0x50, from->raw + 0x50);
    if ((from->h_38() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            u32 v = *reinterpret_cast<const u32*>(from->raw + 0x40); self->hr_38() |= 0x1u; *reinterpret_cast<u32*>(self->raw + 0x40) = v;
        }
        if (from->has_0_1()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x44); self->hr_38() |= 0x2u; *reinterpret_cast<u8*>(self->raw + 0x44) = v;
        }
        if (from->has_0_2()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x45); self->hr_38() |= 0x4u; *reinterpret_cast<u8*>(self->raw + 0x45) = v;
        }
        if (from->has_0_3()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x46); self->hr_38() |= 0x8u; *reinterpret_cast<u8*>(self->raw + 0x46) = v;
        }
        if (from->has_0_4()) {
            pmf_set_str_b(&self->hr_38(), 0x10u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x48), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x48), 0x162E);
        }
        if (from->has_0_5()) {
            u8 v = *reinterpret_cast<const u8*>(from->raw + 0x47); self->hr_38() |= 0x20u; *reinterpret_cast<u8*>(self->raw + 0x47) = v;
        }
    }
    pmf_ext_merge(self->raw + 0x8, from->raw + 0x8);
    pmf_ufs_merge_bnet(self->raw + 0x30, from->raw + 0x30);
}

// 0x141ECEF30 (357B) — protobuf Message::MergeFrom
struct PbMsg_141ECEF30 {
    u8 raw[88];
    __forceinline u32 h_38() const noexcept { return *reinterpret_cast<const u32*>(raw + 0x38); }
    __forceinline u32& hr_38() noexcept { return *reinterpret_cast<u32*>(raw + 0x38); }
    __forceinline bool has_0_0() const noexcept { return (h_38() & 0x1u) != 0; }
    __forceinline bool has_0_1() const noexcept { return (h_38() & 0x2u) != 0; }
};
extern "C" const PbMsg_141ECEF30* g_def_141ECEF30;
extern "C" __declspec(noinline) void pb_msg_merge_from_141ECEF30(PbMsg_141ECEF30* self, const PbMsg_141ECEF30* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x3FB) << "CHECK failed: (&from) != (this): "));
    if ((from->h_38() & 0xFFu) != 0) {
        if (from->has_0_0()) {
            pmf_set_str_b(&self->hr_38(), 0x1u, reinterpret_cast<PmfBlzStr**>(self->raw + 0x40), *reinterpret_cast<PmfBlzStr* const*>(from->raw + 0x40), 0x307);
        }
        if (from->has_0_1()) {
            u64 v = *reinterpret_cast<const u64*>(from->raw + 0x48); self->hr_38() |= 0x2u; *reinterpret_cast<u64*>(self->raw + 0x48) = v;
        }
    }
    pmf_ext_merge(self->raw + 0x8, from->raw + 0x8);
    pmf_ufs_merge_bnet(self->raw + 0x30, from->raw + 0x30);
}
// 0x141DAA540 (1,240B) — protobuf Message::MergeFrom
struct PbMsg_141DAA540 {
    void* v; u8 unk[8]; u32 has; u32 p;
    u8 rep18[0x18];
    PmfBlzStr* s30; u32 f38; u32 f3c; PmfBlzStr* s40; PmfBlzStr* s48;
    u8 b50; u8 b51; u8 b52; u8 b53; u32 f54; PmfBlzStr* s58; u8 b60; u8 b61; u16 p62; u32 f64; PmfBlzStr* s68;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};
extern "C" __declspec(noinline) void pb_msg_merge_from_141DAA540(PbMsg_141DAA540* self, const PbMsg_141DAA540* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x184B) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->rep18, from->rep18);
    if ((from->has & 0x1FEu) != 0) {
        if (from->h(0x02)) { u32 v = from->f38; self->has |= 0x02; self->f38 = v; }
        if (from->h(0x04)) pmf_set_str_a(&self->has, 0x04, &self->s30, from->s30, 0x1694);
        if (from->h(0x08)) { u32 v = from->f3c; self->has |= 0x08; self->f3c = v; }
        if (from->h(0x10)) pmf_set_str_a(&self->has, 0x10, &self->s40, from->s40, 0x16F8);
        if (from->h(0x20)) pmf_set_str_a(&self->has, 0x20, &self->s48, from->s48, 0x1744);
        if (from->h(0x40)) { u8 v = from->b50; self->has |= 0x40; self->b50 = v; }
        if (from->h(0x80)) { u8 v = from->b51; self->has |= 0x80; self->b51 = v; }
    }
    if ((from->has & 0xFF00u) != 0) {
        if (from->h(0x100)) { u8 v = from->b52; self->has |= 0x100; self->b52 = v; }
        if (from->h(0x200)) { u32 v = from->f54; self->has |= 0x200; self->f54 = v; }
        if (from->h(0x400)) pmf_set_str_a(&self->has, 0x400, &self->s58, from->s58, 0x17F1);
        if (from->h(0x800)) { u8 v = from->b53; self->has |= 0x800; self->b53 = v; }
        if (from->h(0x1000)) { u8 v = from->b60; self->has |= 0x1000; self->b60 = v; }
        if (from->h(0x2000)) { u8 v = from->b61; self->has |= 0x2000; self->b61 = v; }
        if (from->h(0x4000)) { u32 v = from->f64; self->has |= 0x4000; self->f64 = v; }
        if (from->h(0x8000)) pmf_set_str_a(&self->has, 0x8000, &self->s68, from->s68, 0x189D);
    }
    pmf_ufs_merge_bnet(self->unk, from->unk);
}

// 0x141DDD680 (925B) — protobuf Message::MergeFrom
struct PbMsg_141DDD680 {
    void* v; u8 unk[8]; u32 has; u32 p;
    void* sub18;
    u8 rep20[0x18];
    PmfBlzStr* s38; PmfBlzStr* s40; void* sub48; PmfBlzStr* s50; void* sub58; void* sub60; u32 f68;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};
extern "C" const PbMsg_141DDD680* g_def_141DDD680;
extern "C" __declspec(noinline) void pb_msg_merge_from_141DDD680(PbMsg_141DDD680* self, const PbMsg_141DDD680* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x858) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->rep20, from->rep20);
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) { void* d = pmf_mut_sub(self); pmf_sub_merge(d, from->sub18 ? from->sub18 : g_def_141DDD680->sub18); }
        if (from->h(0x04)) pmf_set_str_a(&self->has, 0x04, &self->s38, from->s38, 0x934);
        if (from->h(0x08)) pmf_set_str_a(&self->has, 0x08, &self->s40, from->s40, 0x980);
        if (from->h(0x10)) { void* d = pmf_mut_sub(self); pmf_sub_merge(d, from->sub48 ? from->sub48 : g_def_141DDD680->sub48); }
        if (from->h(0x20)) { u32 v = from->f68; self->has |= 0x20; self->f68 = v; }
        if (from->h(0x40)) pmf_set_str_a(&self->has, 0x40, &self->s50, from->s50, 0xA0E);
        if (from->h(0x80)) { void* d = pmf_mut_sub(self); pmf_sub_merge(d, from->sub58 ? from->sub58 : g_def_141DDD680->sub58); }
    }
    if ((from->has & 0xFF00u) != 0) {
        if (from->h(0x100)) { void* d = pmf_mut_sub(self); pmf_sub_merge(d, from->sub60 ? from->sub60 : g_def_141DDD680->sub60); }
    }
    pmf_ufs_merge_bnet(self->unk, from->unk);
}

// 0x141DDD1D0 (1,061B) — protobuf Message::MergeFrom
struct PbMsg_141DDD1D0 {
    void* v; u8 unk[8]; u32 has; u32 p;
    u64 f18; void* sub20; u8 rep28[0x18];
    PmfBlzStr* s40; PmfBlzStr* s48; void* sub50; void* sub58;
    u32 f60; u32 f64; u64 f68; void* sub70; void* sub78;
    u8 rep80[0x18]; PmfBlzStr* s98; u32 fa0;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};
extern "C" const PbMsg_141DDD1D0* g_def_141DDD1D0;
extern "C" __declspec(noinline) void pb_msg_merge_from_141DDD1D0(PbMsg_141DDD1D0* self, const PbMsg_141DDD1D0* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0xB9E) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->rep28, from->rep28);
    pmf_rep_merge(self->rep80, from->rep80);
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) { u64 v = from->f18; self->has |= 0x01; self->f18 = v; }
        if (from->h(0x02)) { void* d = pmf_mut_sub(self); pmf_sub_merge(d, from->sub20 ? from->sub20 : g_def_141DDD1D0->sub20); }
        if (from->h(0x08)) pmf_set_str_a(&self->has, 0x08, &self->s40, from->s40, 0xB0F);
        if (from->h(0x10)) pmf_set_str_a(&self->has, 0x10, &self->s48, from->s48, 0xB5B);
        if (from->h(0x20)) { void* d = pmf_mut_sub(self); pmf_sub_merge(d, from->sub50 ? from->sub50 : g_def_141DDD1D0->sub50); }
        if (from->h(0x40)) { void* d = pmf_mut_sub(self); pmf_sub_merge(d, from->sub58 ? from->sub58 : g_def_141DDD1D0->sub58); }
        if (from->h(0x80)) { u32 v = from->f60; self->has |= 0x80; self->f60 = v; }
    }
    if ((from->has & 0xFF00u) != 0) {
        if (from->h(0x100)) { u32 v = from->f64; self->has |= 0x100; self->f64 = v; }
        if (from->h(0x200)) { u32 v = from->fa0; self->has |= 0x200; self->fa0 = v; }
        if (from->h(0x400)) { u64 v = from->f68; self->has |= 0x400; self->f68 = v; }
        if (from->h(0x800)) { void* d = pmf_mut_sub(self); pmf_sub_merge(d, from->sub70 ? from->sub70 : g_def_141DDD1D0->sub70); }
        if (from->h(0x1000)) { void* d = pmf_mut_sub(self); pmf_sub_merge(d, from->sub78 ? from->sub78 : g_def_141DDD1D0->sub78); }
        if (from->h(0x4000)) pmf_set_str_a(&self->has, 0x4000, &self->s98, from->s98, 0xCCB);
    }
    pmf_ufs_merge_bnet(self->unk, from->unk);
}

// 0x141EAC600 (726B) — protobuf Message::MergeFrom
struct PbMsg_141EAC600 {
    void* v; u8 unk[8]; u32 has; u32 p;
    PmfBlzStr* s18; PmfBlzStr* s20; u8 rep28[0x18]; u8 rep40[0x18]; PmfBlzStr* s58; u32 f60;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};
extern "C" __declspec(noinline) void pb_msg_merge_from_141EAC600(PbMsg_141EAC600* self, const PbMsg_141EAC600* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0xB7C) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->rep28, from->rep28);
    pmf_rep_merge2(self->rep40, from->rep40);
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) pmf_set_str_a(&self->has, 0x01, &self->s18, from->s18, 0x86D);
        if (from->h(0x02)) pmf_set_str_a(&self->has, 0x02, &self->s20, from->s20, 0x8B9);
        if (from->h(0x10)) pmf_set_str_a(&self->has, 0x10, &self->s58, from->s58, 0x941);
        if (from->h(0x20)) { u32 v = from->f60; self->has |= 0x20; self->f60 = v; }
    }
    pmf_ufs_merge_bnet(self->unk, from->unk);
}

// 0x141D95B30 (747B) — protobuf Message::MergeFrom
struct PbMsg_141D95B30 {
    void* v; u8 unk[8]; u32 has; u32 p;
    void* sub18; PmfBlzStr* s20; u8 rep28[0x18]; u8 rep40[0x18]; u64 f58; u32 f60; u32 f64; PmfBlzStr* s68; void* sub70; u8 b78; u8 b79;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};
extern "C" const PbMsg_141D95B30* g_def_141D95B30;
extern "C" __declspec(noinline) void pb_msg_merge_from_141D95B30(PbMsg_141D95B30* self, const PbMsg_141D95B30* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x48C) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->rep28, from->rep28);
    pmf_rep_merge2(self->rep40, from->rep40);
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) { void* d = pmf_mut_sub(self); pmf_sub_merge(d, from->sub18 ? from->sub18 : g_def_141D95B30->sub18); }
        if (from->h(0x02)) pmf_set_str_a(&self->has, 0x02, &self->s20, from->s20, 0x6E6);
        if (from->h(0x10)) { u64 v = from->f58; self->has |= 0x10; self->f58 = v; }
        if (from->h(0x20)) { u32 v = from->f60; self->has |= 0x20; self->f60 = v; }
        if (from->h(0x40)) { u8 v = from->b78; self->has |= 0x40; self->b78 = v; }
        if (from->h(0x80)) { u32 v = from->f64; self->has |= 0x80; self->f64 = v; }
    }
    if ((from->has & 0xFF00u) != 0) {
        if (from->h(0x100)) pmf_set_str_a(&self->has, 0x100, &self->s68, from->s68, 0x7D0);
        if (from->h(0x200)) { u8 v = from->b79; self->has |= 0x200; self->b79 = v; }
        if (from->h(0x400)) { void* d = pmf_mut_sub(self); pmf_sub_merge(d, from->sub70 ? from->sub70 : g_def_141D95B30->sub70); }
    }
    pmf_ufs_merge_bnet(self->unk, from->unk);
}

// 0x14223F5C0 (561B) — protobuf Message::MergeFrom
struct PbMsg_14223F5C0 {
    void* v; u8 unk[8]; u32 has; u32 p;
    u8 rep18[0x18]; u8 rep30[0x18]; PmfBlzStr* s48; PmfBlzStr* s50;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};
extern "C" __declspec(noinline) void pb_msg_merge_from_14223F5C0(PbMsg_14223F5C0* self, const PbMsg_14223F5C0* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x22A6) << "CHECK failed: (&from) != (this): "));
    pmf_rep_merge(self->rep18, from->rep18);
    pmf_rep_merge(self->rep30, from->rep30);
    if ((from->has & 0x3FCu) != 0) {
        if (from->h(0x04)) pmf_set_str_a(&self->has, 0x04, &self->s48, from->s48, 0x19A6);
        if (from->h(0x08)) pmf_set_str_a(&self->has, 0x08, &self->s50, from->s50, 0x19F2);
    }
    pmf_ufs_merge_bnet(self->unk, from->unk);
}

// 0x141EF98F0 (608B) — protobuf oneof switch (cases 10..16) Message::MergeFrom
struct PbMsg_141EF98F0 {
    void* v; u8 unk[8]; u32 has; u32 p; PmfBlzStr* s18; void* oneof; int32_t case_;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};
extern "C" __declspec(noinline) void pb_msg_merge_from_141EF98F0(PbMsg_141EF98F0* self, const PbMsg_141EF98F0* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x362) << "CHECK failed: (&from) != (this): "));
    switch (from->case_) {
        case 10: { void* d = pmf_oneof_mut0(self); pmf_oneof_mrg0(d, pmf_oneof_get0(from)); } break;
        case 11: { void* d = pmf_oneof_mut1(self); pmf_oneof_mrg1(d, pmf_oneof_get1(from)); } break;
        case 12: { void* d = pmf_oneof_mut2(self); pmf_oneof_mrg2(d, pmf_oneof_get2(from)); } break;
        case 13: { void* d = pmf_oneof_mut3(self); pmf_oneof_mrg3(d, pmf_oneof_get3(from)); } break;
        case 14: { void* d = pmf_oneof_mut4(self); pmf_oneof_mrg4(d, pmf_oneof_get4(from)); } break;
        case 15: { void* d = pmf_oneof_mut5(self); pmf_oneof_mrg5(d, pmf_oneof_get5(from)); } break;
        case 16: { void* d = pmf_oneof_mut6(self); pmf_oneof_mrg6(d, pmf_oneof_get6(from)); } break;
        default: break;
    }
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) pmf_set_str_a(&self->has, 0x01, &self->s18, from->s18, 0x457);
    }
    pmf_ufs_merge_bnet(self->unk, from->unk);
}

// 0x141F16AF0 (456B) — protobuf oneof switch (cases 1..8) Message::MergeFrom
struct PbMsg_141F16AF0 {
    void* v; u8 unk[8]; u32 has; u32 p; void* oneof; int32_t case_;
};
extern "C" __declspec(noinline) void pb_msg_merge_from_141F16AF0(PbMsg_141F16AF0* self, const PbMsg_141F16AF0* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x51E) << "CHECK failed: (&from) != (this): "));
    switch (from->case_) {
        case 1: { void* d = pmf_oneof_mut0(self); pmf_oneof_mrg0(d, pmf_oneof_get0(from)); } break;
        case 2: { void* d = pmf_oneof_mut1(self); pmf_oneof_mrg1(d, pmf_oneof_get1(from)); } break;
        case 3: { void* d = pmf_oneof_mut2(self); pmf_oneof_mrg2(d, pmf_oneof_get2(from)); } break;
        case 4: { void* d = pmf_oneof_mut3(self); pmf_oneof_mrg7(d, pmf_oneof_get3(from)); } break;
        case 5: { void* d = pmf_oneof_mut4(self); pmf_oneof_mrg4(d, pmf_oneof_get4(from)); } break;
        case 6: { void* d = pmf_oneof_mut5(self); pmf_oneof_mrg5(d, pmf_oneof_get5(from)); } break;
        case 7: { void* d = pmf_oneof_mut6(self); pmf_oneof_mrg6(d, pmf_oneof_get6(from)); } break;
        case 8: { void* d = pmf_oneof_mut7(self); pmf_oneof_mrg7(d, pmf_oneof_get7(from)); } break;
        default: break;
    }
    pmf_ufs_merge_bnet(self->unk, from->unk);
}

// 0x141F17040 (448B) — protobuf oneof switch (cases 3..8) Message::MergeFrom
struct PbMsg_141F17040 {
    void* v; u8 unk[8]; u32 has; u32 p; void* sub18; u8 b20; u8 pad[7]; void* oneof; int32_t case_;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};
extern "C" const PbMsg_141F17040* g_def_141F17040;
extern "C" __declspec(noinline) void pb_msg_merge_from_141F17040(PbMsg_141F17040* self, const PbMsg_141F17040* from) noexcept {
    (from != self) ? (void)0 : (PmfLogFinisher() = (PmfLogMessage(3, kBnetMfPbCc, 0x743) << "CHECK failed: (&from) != (this): "));
    switch (from->case_) {
        case 3: { void* d = pmf_oneof_mut0(self); pmf_oneof_mrg0(d, pmf_oneof_get0(from)); } break;
        case 4: { void* d = pmf_oneof_mut1(self); pmf_oneof_mrg1(d, pmf_oneof_get1(from)); } break;
        case 5: { void* d = pmf_oneof_mut2(self); pmf_oneof_mrg2(d, pmf_oneof_get2(from)); } break;
        case 6: { void* d = pmf_oneof_mut3(self); pmf_oneof_mrg5(d, pmf_oneof_get3(from)); } break;
        case 7: { void* d = pmf_oneof_mut4(self); pmf_oneof_mrg4(d, pmf_oneof_get4(from)); } break;
        case 8: { void* d = pmf_oneof_mut5(self); pmf_oneof_mrg5(d, pmf_oneof_get5(from)); } break;
        default: break;
    }
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) { void* d = pmf_oneof_mut7(self); pmf_oneof_mrg7(d, from->sub18 ? from->sub18 : g_def_141F17040->sub18); }
        if (from->h(0x02)) { u8 v = from->b20; self->has |= 0x02; self->b20 = v; }
    }
    pmf_ufs_merge_bnet(self->unk, from->unk);
}

} // namespace wow
