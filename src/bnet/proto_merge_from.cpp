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

} // namespace wow
