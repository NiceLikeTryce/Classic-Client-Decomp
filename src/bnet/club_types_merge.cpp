// Tier 1 bnet module: club_types & descriptor Message::MergeFrom exact implementations.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace wow {

static const char kClubPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\club_types.pb.h";
static const char kClubPbCc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "src\\low\\pb\\client\\club_types.pb.cc";
static const char kClubRfFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\"
    "2.6.1.2\\include\\google\\protobuf\\repeated_field.h";

static __forceinline u32 ctm_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct CtmBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline CtmBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct CtmLogMessage {
    u8 opaque[0x40];
    CtmLogMessage(int level, const char* file, int line) noexcept; // 0x1403CD540
    ~CtmLogMessage() noexcept;                                     // 0x1403CD670
    CtmLogMessage& operator<<(const char* text) noexcept;          // 0x1403CDD70
};
struct CtmLogFinisher {
    void operator=(CtmLogMessage& msg) noexcept;                   // 0x1403CD730
};

extern "C" {
    void* ctm_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    void  ctm_blz_str_assign(CtmBlzStr* dst, const char* src, size_t len) noexcept;          // 0x140200F20
    void  ctm_ufs_merge_bnet(void* dst, const void* src) noexcept;                           // 0x142211220
    void  ctm_rep_merge(void* dst, const void* src) noexcept;
    void* ctm_mut_sub(void* self) noexcept;
    void  ctm_sub_merge(void* dst, const void* src) noexcept;
    void  ctm_rf_reserve32(void* self, int32_t new_size) noexcept; // 0x1403D1C20
    void  ctm_rf_reserve64(void* self, int32_t new_size) noexcept; // 0x141BDFCE0
    extern CtmBlzStr* g_ctm_empty_string;
    extern const struct DescMsg_223D860* g_def_223D860;
    extern const struct ClubMsg_F17690*  g_def_F17690;
    extern const struct ClubMsg_F17280*  g_def_F17280;
    extern const struct ClubMsg_F16D40*  g_def_F16D40;
}

static __forceinline void ctm_set_str(u32* hb, u32 m, CtmBlzStr** d, const CtmBlzStr* s, int line) noexcept {
    *hb |= m;
    if (*d == g_ctm_empty_string) {
        void* r = ctm_smem_alloc(0x28, 0xB, kClubPbFile, ctm_fnv1a(kClubPbFile), line);
        *d = r ? new (r) CtmBlzStr() : nullptr;
    }
    if (*d != s) {
        ctm_blz_str_assign(*d, s->ptr, static_cast<size_t>(s->len));
    }
}

struct CtmRepU32 {
    u32*    elements;
    int32_t current_size;
    int32_t total_size;
    u32     pad;
    __forceinline void MergeFrom(const CtmRepU32& other) noexcept {
        (&other != this) ? (void)0 : (CtmLogFinisher() = (CtmLogMessage(3, kClubRfFile, 0x2DD) << "CHECK failed: (&other) != (this): "));
        if (other.current_size != 0) {
            ctm_rf_reserve32(this, current_size + other.current_size);
            std::memcpy(elements + current_size, other.elements, static_cast<size_t>(other.current_size) * sizeof(u32));
            current_size += other.current_size;
        }
    }
};

struct CtmRepU64 {
    u64*    elements;
    int32_t current_size;
    int32_t total_size;
    __forceinline void MergeFrom(const CtmRepU64& other) noexcept {
        (&other != this) ? (void)0 : (CtmLogFinisher() = (CtmLogMessage(3, kClubRfFile, 0x2DD) << "CHECK failed: (&other) != (this): "));
        if (other.current_size != 0) {
            ctm_rf_reserve64(this, current_size + other.current_size);
            std::memcpy(elements + current_size, other.elements, static_cast<size_t>(other.current_size) * sizeof(u64));
            current_size += other.current_size;
        }
    }
};

// 0x14223D860 (987B) — descriptor Message::MergeFrom
struct DescMsg_223D860 {
    void* v; u8 unk[8]; u32 has; u32 p;
    CtmBlzStr* s18; u32 f20; u32 f24; CtmBlzStr* s28; CtmBlzStr* s30; u32 f38; u32 f3c; CtmBlzStr* s40; void* sub48;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};

// 0x141F17690 (347B) — club_types RepU64 + sub Message::MergeFrom
struct ClubMsg_F17690 {
    void* v; u8 unk[8]; u32 has; u32 p; void* sub18; CtmRepU64 rep20;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};

// 0x141F17280 (347B) — club_types RepU64 + sub Message::MergeFrom
struct ClubMsg_F17280 {
    void* v; u8 unk[8]; u32 has; u32 p; void* sub18; CtmRepU64 rep20;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};

// 0x141F16D40 (347B) — club_types RepU32 + sub Message::MergeFrom
struct ClubMsg_F16D40 {
    void* v; u8 unk[8]; u32 has; u32 p; void* sub18; CtmRepU32 rep20;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};

// 0x141DFB9B0 (517B) — club_types RepU32 + str + bool Message::MergeFrom
struct ClubMsg_DFB9B0 {
    void* v; u8 unk[8]; u32 has; u32 p;
    u8 rep18[0x18]; CtmRepU32 rep30; CtmBlzStr* s48; u8 b50;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};

extern "C" {

__declspec(noinline) void desc_msg_merge_from_14223D860(DescMsg_223D860* self, const DescMsg_223D860* from) noexcept {
    (from != self) ? (void)0 : (CtmLogFinisher() = (CtmLogMessage(3, kClubPbCc, 0xC42) << "CHECK failed: (&from) != (this): "));
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) ctm_set_str(&self->has, 0x01, &self->s18, from->s18, 0xEBD);
        if (from->h(0x02)) { u32 v = from->f20; self->has |= 0x02; self->f20 = v; }
        if (from->h(0x04)) { u32 v = from->f24; self->has |= 0x04; self->f24 = v; }
        if (from->h(0x08)) { u32 v = from->f38; self->has |= 0x08; self->f38 = v; }
        if (from->h(0x10)) ctm_set_str(&self->has, 0x10, &self->s28, from->s28, 0xF53);
        if (from->h(0x20)) ctm_set_str(&self->has, 0x20, &self->s30, from->s30, 0xF9F);
        if (from->h(0x40)) ctm_set_str(&self->has, 0x40, &self->s40, from->s40, 0xFEB);
        if (from->h(0x80)) { u32 v = from->f3c; self->has |= 0x80; self->f3c = v; }
    }
    if ((from->has & 0xFF00u) != 0) {
        if (from->h(0x100)) { void* d = ctm_mut_sub(self); ctm_sub_merge(d, from->sub48 ? from->sub48 : g_def_223D860->sub48); }
    }
    ctm_ufs_merge_bnet(self->unk, from->unk);
}

__declspec(noinline) void club_msg_merge_from_141F17690(ClubMsg_F17690* self, const ClubMsg_F17690* from) noexcept {
    (from != self) ? (void)0 : (CtmLogFinisher() = (CtmLogMessage(3, kClubPbCc, 0x984) << "CHECK failed: (&from) != (this): "));
    self->rep20.MergeFrom(from->rep20);
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) { void* d = ctm_mut_sub(self); ctm_sub_merge(d, from->sub18 ? from->sub18 : g_def_F17690->sub18); }
    }
    ctm_ufs_merge_bnet(self->unk, from->unk);
}

__declspec(noinline) void club_msg_merge_from_141F17280(ClubMsg_F17280* self, const ClubMsg_F17280* from) noexcept {
    (from != self) ? (void)0 : (CtmLogFinisher() = (CtmLogMessage(3, kClubPbCc, 0x874) << "CHECK failed: (&from) != (this): "));
    self->rep20.MergeFrom(from->rep20);
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) { void* d = ctm_mut_sub(self); ctm_sub_merge(d, from->sub18 ? from->sub18 : g_def_F17280->sub18); }
    }
    ctm_ufs_merge_bnet(self->unk, from->unk);
}

__declspec(noinline) void club_msg_merge_from_141F16D40(ClubMsg_F16D40* self, const ClubMsg_F16D40* from) noexcept {
    (from != self) ? (void)0 : (CtmLogFinisher() = (CtmLogMessage(3, kClubPbCc, 0xA91) << "CHECK failed: (&from) != (this): "));
    self->rep20.MergeFrom(from->rep20);
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) { void* d = ctm_mut_sub(self); ctm_sub_merge(d, from->sub18 ? from->sub18 : g_def_F16D40->sub18); }
    }
    ctm_ufs_merge_bnet(self->unk, from->unk);
}

__declspec(noinline) void club_msg_merge_from_141DFB9B0(ClubMsg_DFB9B0* self, const ClubMsg_DFB9B0* from) noexcept {
    (from != self) ? (void)0 : (CtmLogFinisher() = (CtmLogMessage(3, kClubPbCc, 0xBAB) << "CHECK failed: (&from) != (this): "));
    ctm_rep_merge(self->rep18, from->rep18);
    self->rep30.MergeFrom(from->rep30);
    if ((from->has & 0x3FCu) != 0) {
        if (from->h(0x04)) { u8 v = from->b50; self->has |= 0x04; self->b50 = v; }
        if (from->h(0x08)) ctm_set_str(&self->has, 0x08, &self->s48, from->s48, 0x900);
    }
    ctm_ufs_merge_bnet(self->unk, from->unk);
}

} // extern "C"

} // namespace wow
