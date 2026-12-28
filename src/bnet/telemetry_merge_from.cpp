// Tier 1 bnet/telemetry module: Message::MergeFrom exact implementations.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace wow {

static const char kTelPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\"
    "telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";
static const char kTelPbCc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\"
    "telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.cc";

static __forceinline u32 tel_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct TelBlzStr {
    char* ptr;
    u64   len;
    u64   cap_bits;
    char  buf[16];
    __forceinline TelBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct TelLogMessage {
    u8 opaque[0x40];
    TelLogMessage(int level, const char* file, int line) noexcept;
    ~TelLogMessage() noexcept;
    TelLogMessage& operator<<(const char* text) noexcept;
};
struct TelLogFinisher {
    void operator=(TelLogMessage& msg) noexcept;
};

extern "C" {
    void* tel_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;
    void  tel_blz_str_assign(TelBlzStr* dst, const char* src, size_t len) noexcept;
    void  tel_ufs_merge_tel(void* dst, const void* src) noexcept;   // 0x1403B5EA0
    void  tel_ufs_merge_bnet(void* dst, const void* src) noexcept;  // 0x142211220
    void  tel_rep_merge(void* dst, const void* src) noexcept;
    void* tel_mut_sub1(void* self) noexcept;
    void* tel_mut_sub2(void* self) noexcept;
    void* tel_mut_sub3(void* self) noexcept;
    void* tel_mut_sub4(void* self) noexcept;
    void  tel_sub_merge1(void* dst, const void* src) noexcept;
    void  tel_sub_merge2(void* dst, const void* src) noexcept;
    extern TelBlzStr* g_tel_empty_string;
    extern const struct TelMsg_03BA4A0* g_def_03BA4A0;
    extern const struct TelMsg_03C7880* g_def_03C7880;
    extern const struct TelMsg_03C9ED0* g_def_03C9ED0;
}

static __forceinline void tel_set_str(u32* hb, u32 m, TelBlzStr** d, const TelBlzStr* s, int line) noexcept {
    *hb |= m;
    if (*d == g_tel_empty_string) {
        void* r = tel_smem_alloc(0x28, 0xB, kTelPbFile, tel_fnv1a(kTelPbFile), line);
        *d = r ? new (r) TelBlzStr() : nullptr;
    }
    if (*d != s) {
        tel_blz_str_assign(*d, s->ptr, static_cast<size_t>(s->len));
    }
}

static __forceinline void tel_set_str_b(u32* hb, u32 m, TelBlzStr** d, const TelBlzStr* s, int line) noexcept {
    TelBlzStr* cur = *d;
    *hb |= m;
    if (cur == g_tel_empty_string) {
        void* r = tel_smem_alloc(0x28, 0xB, kTelPbFile, tel_fnv1a(kTelPbFile), line);
        cur = r ? new (r) TelBlzStr() : nullptr;
        *d = cur;
    }
    if (cur != s) {
        tel_blz_str_assign(cur, s->ptr, static_cast<size_t>(s->len));
    }
}

struct TelMsg_03BA4A0 {
    void* v; u8 unk[0x28]; u32 has; u32 p;
    void* sub38; TelBlzStr* s40; TelBlzStr* s48; TelBlzStr* s50; void* sub58;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};

struct TelMsg_03C7880 {
    void* v; u8 unk[0x28]; u32 has; u32 p;
    TelBlzStr* s38; TelBlzStr* s40; TelBlzStr* s48;
    u64 f50; u32 f58; float f5c; u64 f60; u64 f68; u32 f70; u32 f74;
    void* sub78; void* sub80;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};

struct TelMsg_03C9ED0 {
    void* v; u8 unk[0x28]; u32 has; u32 p;
    TelBlzStr* s38; TelBlzStr* s40; TelBlzStr* s48;
    u64 f50; u32 f58; float f5c; u64 f60; u64 f68;
    float f70; float f74;
    u32 f78; u32 f7c; u32 f80; u32 f84; u32 f88;
    float f8c; void* sub90; float f98; float f9c;
    void* suba0; void* suba8; void* subb0;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};

struct BnetMsg_1DAD3F0 {
    void* v; u8 unk[8]; u32 has; u32 p; u8 rep18[0x10]; TelBlzStr* s28;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};

struct BnetMsg_1E70620 {
    void* v; u8 unk[8]; u32 has; u32 p; TelBlzStr* s18; u32 f20;
    __forceinline bool h(u32 m) const noexcept { return (has & m) != 0; }
};

extern "C" {

__declspec(noinline) void tel_merge_from_1403BA4A0(TelMsg_03BA4A0* self, const TelMsg_03BA4A0* from) noexcept {
    (from != self) ? (void)0 : (TelLogFinisher() = (TelLogMessage(3, kTelPbCc, 0x25B) << "CHECK failed: (&from) != (this): "));
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) { void* d = tel_mut_sub1(self); tel_sub_merge1(d, from->sub38 ? from->sub38 : g_def_03BA4A0->sub38); }
        if (from->h(0x02)) tel_set_str(&self->has, 0x02, &self->s40, from->s40, 0x1A0);
        if (from->h(0x04)) tel_set_str(&self->has, 0x04, &self->s48, from->s48, 0x1EC);
        if (from->h(0x08)) tel_set_str(&self->has, 0x08, &self->s50, from->s50, 0x238);
        if (from->h(0x10)) { void* d = tel_mut_sub2(self); tel_sub_merge2(d, from->sub58 ? from->sub58 : g_def_03BA4A0->sub58); }
    }
    tel_ufs_merge_tel(self->unk, from->unk);
}

__declspec(noinline) void tel_merge_from_1403C7880(TelMsg_03C7880* self, const TelMsg_03C7880* from) noexcept {
    (from != self) ? (void)0 : (TelLogFinisher() = (TelLogMessage(3, kTelPbCc, 0x35E) << "CHECK failed: (&from) != (this): "));
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) tel_set_str(&self->has, 0x01, &self->s38, from->s38, 0x1EB);
        if (from->h(0x02)) tel_set_str(&self->has, 0x02, &self->s40, from->s40, 0x237);
        if (from->h(0x04)) tel_set_str(&self->has, 0x04, &self->s48, from->s48, 0x283);
        if (from->h(0x08)) { u32 v = from->f58; self->has |= 0x08; self->f58 = v; }
        if (from->h(0x10)) { u64 v = from->f50; self->has |= 0x10; self->f50 = v; }
        if (from->h(0x20)) { float v = from->f5c; self->has |= 0x20; self->f5c = v; }
        if (from->h(0x40)) { u64 v = from->f60; self->has |= 0x40; self->f60 = v; }
        if (from->h(0x80)) { u64 v = from->f68; self->has |= 0x80; self->f68 = v; }
    }
    if ((from->has & 0xFF00u) != 0) {
        if (from->h(0x100)) { u32 v = from->f70; self->has |= 0x100; self->f70 = v; }
        if (from->h(0x200)) { u32 v = from->f74; self->has |= 0x200; self->f74 = v; }
        if (from->h(0x400)) { void* d = tel_mut_sub1(self); tel_sub_merge1(d, from->sub78 ? from->sub78 : g_def_03C7880->sub78); }
        if (from->h(0x800)) { void* d = tel_mut_sub2(self); tel_sub_merge1(d, from->sub80 ? from->sub80 : g_def_03C7880->sub80); }
    }
    tel_ufs_merge_tel(self->unk, from->unk);
}

__declspec(noinline) void tel_merge_from_1403C9ED0(TelMsg_03C9ED0* self, const TelMsg_03C9ED0* from) noexcept {
    (from != self) ? (void)0 : (TelLogFinisher() = (TelLogMessage(3, kTelPbCc, 0x483) << "CHECK failed: (&from) != (this): "));
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) tel_set_str(&self->has, 0x01, &self->s38, from->s38, 0x253);
        if (from->h(0x02)) tel_set_str(&self->has, 0x02, &self->s40, from->s40, 0x29F);
        if (from->h(0x04)) tel_set_str(&self->has, 0x04, &self->s48, from->s48, 0x2EB);
        if (from->h(0x08)) { u32 v = from->f58; self->has |= 0x08; self->f58 = v; }
        if (from->h(0x10)) { u64 v = from->f50; self->has |= 0x10; self->f50 = v; }
        if (from->h(0x20)) { float v = from->f5c; self->has |= 0x20; self->f5c = v; }
        if (from->h(0x40)) { u64 v = from->f60; self->has |= 0x40; self->f60 = v; }
        if (from->h(0x80)) { u64 v = from->f68; self->has |= 0x80; self->f68 = v; }
    }
    if ((from->has & 0xFF00u) != 0) {
        if (from->h(0x100)) { float v = from->f70; self->has |= 0x100; self->f70 = v; }
        if (from->h(0x200)) { float v = from->f74; self->has |= 0x200; self->f74 = v; }
        if (from->h(0x400)) { u32 v = from->f78; self->has |= 0x400; self->f78 = v; }
        if (from->h(0x800)) { u32 v = from->f7c; self->has |= 0x800; self->f7c = v; }
        if (from->h(0x1000)) { u32 v = from->f80; self->has |= 0x1000; self->f80 = v; }
        if (from->h(0x2000)) { u32 v = from->f84; self->has |= 0x2000; self->f84 = v; }
        if (from->h(0x4000)) { u32 v = from->f88; self->has |= 0x4000; self->f88 = v; }
        if (from->h(0x8000)) { float v = from->f8c; self->has |= 0x8000; self->f8c = v; }
    }
    if ((from->has & 0xFF0000u) != 0) {
        if (from->h(0x10000)) { void* d = tel_mut_sub1(self); tel_sub_merge1(d, from->sub90 ? from->sub90 : g_def_03C9ED0->sub90); }
        if (from->h(0x20000)) { float v = from->f98; self->has |= 0x20000; self->f98 = v; }
        if (from->h(0x40000)) { float v = from->f9c; self->has |= 0x40000; self->f9c = v; }
        if (from->h(0x80000)) { void* d = tel_mut_sub2(self); tel_sub_merge1(d, from->suba0 ? from->suba0 : g_def_03C9ED0->suba0); }
        if (from->h(0x100000)) { void* d = tel_mut_sub3(self); tel_sub_merge1(d, from->suba8 ? from->suba8 : g_def_03C9ED0->suba8); }
        if (from->h(0x200000)) { void* d = tel_mut_sub4(self); tel_sub_merge1(d, from->subb0 ? from->subb0 : g_def_03C9ED0->subb0); }
    }
    tel_ufs_merge_tel(self->unk, from->unk);
}

__declspec(noinline) void bnet_merge_from_141DAD3F0(BnetMsg_1DAD3F0* self, const BnetMsg_1DAD3F0* from) noexcept {
    (from != self) ? (void)0 : (TelLogFinisher() = (TelLogMessage(3, kTelPbCc, 0x1D37) << "CHECK failed: (&from) != (this): "));
    tel_rep_merge(self->rep18, from->rep18);
    if ((from->has & 0x1FEu) != 0) {
        if (from->h(0x02)) tel_set_str_b(&self->has, 0x02, &self->s28, from->s28, 0x1A86);
    }
    tel_ufs_merge_bnet(self->unk, from->unk);
}

__declspec(noinline) void bnet_merge_from_141E70620(BnetMsg_1E70620* self, const BnetMsg_1E70620* from) noexcept {
    (from != self) ? (void)0 : (TelLogFinisher() = (TelLogMessage(3, kTelPbCc, 0x304) << "CHECK failed: (&from) != (this): "));
    if ((from->has & 0xFFu) != 0) {
        if (from->h(0x01)) tel_set_str_b(&self->has, 0x01, &self->s18, from->s18, 0x4AE);
        if (from->h(0x02)) { u32 v = from->f20; self->has |= 0x02; self->f20 = v; }
    }
    tel_ufs_merge_bnet(self->unk, from->unk);
}

} // extern "C"
} // namespace wow
