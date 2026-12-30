// Tier 1 bnet module: LogonResult::MergeFrom and Friends Request::MergePartialFromCodedStream.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetPbStr6 {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(BnetPbStr6) == 40, "BnetPbStr6 size mismatch");

struct BnetPbInput6 {
    u8        pad00[8];       // +0x00
    const u8* buf;            // +0x08
    const u8* bufEnd;         // +0x10
    u32       totalBytesRead; // +0x18
    u32       pad1C;          // +0x1C
    u32       lastTag;        // +0x20
    bool      legitEnd;       // +0x24
    u8        pad25[3];       // +0x25
    i32       curLimit;       // +0x28
    i32       afterLimit;     // +0x2C
    i32       totalLimit;     // +0x30
    i32       pad34;          // +0x34
    i32       recDepth;       // +0x38
    i32       recLimit;       // +0x3C
};
static_assert(sizeof(BnetPbInput6) == 0x40, "BnetPbInput6 size mismatch");

struct BnetPbRepU32_6 {
    u32* data; // +0x00
    i32  size; // +0x08
    i32  cap;  // +0x0C
};

struct BnetPbRepPtr6 {
    void** data; // +0x00
    i32    size; // +0x08
    i32    cap;  // +0x0C
};

struct BnetLogonResult6 {
    u8             pad00[8];       // +0x00
    u8             unknownSet[8];  // +0x08
    u32            hasBits;        // +0x10
    u32            pad14;          // +0x14
    void*          accountId;      // +0x18
    BnetPbRepPtr6  gameAccounts;   // +0x20
    u8             pad30[8];       // +0x30
    u32            errorCode;      // +0x38
    u32            geoipCountry;   // +0x3C
    BnetPbStr6*    email;          // +0x40
    BnetPbRepU32_6 geoipList;      // +0x48
    BnetPbStr6*    sessionKey;     // +0x58
    BnetPbStr6*    restricted;     // +0x60
    BnetPbStr6*    clientId;       // +0x68
    BnetPbStr6*    battleTag;      // +0x70
    bool           connected;      // +0x78
    u8             pad79[7];       // +0x79
};
static_assert(sizeof(BnetLogonResult6) == 0x80, "BnetLogonResult6 size mismatch");

struct BnetFriendsReq6 {
    u8             pad00[8];      // +0x00
    u8             unknownSet[8]; // +0x08
    u32            hasBits;       // +0x10
    u32            pad14;         // +0x14
    BnetPbStr6*    email;         // +0x18
    BnetPbStr6*    battleTag;     // +0x20
    BnetPbRepU32_6 roles;         // +0x28
    u8             pad38[8];      // +0x38
    u8             attrs[24];     // +0x40
    BnetPbStr6*    note;          // +0x58
    u32            creationTime;  // +0x60
    u32            pad64;         // +0x64
};
static_assert(offsetof(BnetFriendsReq6, creationTime) == 96, "BnetFriendsReq6::creationTime offset mismatch");

struct BnetAuthDefHolder {
    u8    pad00[24]; // +0x00
    void* defAcctId; // +0x18
};

static __forceinline u32 w59f_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

extern "C" {
    void* w59f_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;        // 0x14020ACE0
    void* w59f_log_ctor(void* buf, int level, const char* file, int line) noexcept;                  // 0x1403CD540
    void* w59f_log_stream(void* msg, const char* text) noexcept;                                     // 0x1403CDD70
    void  w59f_log_finish(int* flag, void* msg) noexcept;                                            // 0x1403CD730
    void  w59f_log_dtor(void* buf) noexcept;                                                         // 0x1403CD670
    void  w59f_rep_noop(void* rep) noexcept;                                                         // 0x1403CE540
    void  w59f_rep_u32_reserve(BnetPbRepU32_6* rep, i32 sz) noexcept;                                // 0x1403D1C20
    void  w59f_memcpy(void* dst, const void* src, u64 len) noexcept;                                 // 0x1404FFE30
    void  w59f_str_assign(BnetPbStr6* dst, const char* src, u64 len) noexcept;                       // 0x140200F20
    void  w59f_uf_merge(void* dst, const void* src) noexcept;                                        // 0x142210F40

    void* w59f_auth_add_game_acct(void* rep) noexcept;                                               // 0x141E3E040
    void  w59f_auth_acct_merge(void* dst, const void* src) noexcept;                                 // 0x141E3CDA0
    void* w59f_auth_mut_acct_id(void* self) noexcept;                                                // 0x141E4B290

    u32   w59f_read_tag_fb(BnetPbInput6* in) noexcept;                                               // 0x1403D0700
    bool  w59f_read_v32_fb(BnetPbInput6* in, u32* out) noexcept;                                     // 0x1403D0940
    bool  w59f_read_le32_fb(BnetPbInput6* in, u32* out) noexcept;                                    // 0x1403D0250
    i32   w59f_push_limit(BnetPbInput6* in, i32 len) noexcept;                                       // 0x1403D0130
    void  w59f_pop_limit(BnetPbInput6* in, i32 lim) noexcept;                                        // 0x1403D0070
    bool  w59f_read_string(BnetPbInput6* in, BnetPbStr6* out) noexcept;                              // 0x1403D1BA0
    bool  w59f_is_utf8(const char* ptr, i32 len) noexcept;                                           // 0x14221E430
    bool  w59f_skip_field(BnetPbInput6* in, u32 tag, void* uf) noexcept;                             // 0x14221DEB0
    bool  w59f_read_packed_u32(BnetPbInput6* in, BnetPbRepU32_6* rep) noexcept;                      // 0x141D91920
    bool  w59f_read_rep_u32(int wire, u32 tag, BnetPbInput6* in, BnetPbRepU32_6* rep) noexcept;      // 0x141D91A20
    void* w59f_fr_add_attr(void* rep) noexcept;                                                      // 0x141BACA80
    bool  w59f_fr_attr_merge(void* msg, BnetPbInput6* in) noexcept;                                  // 0x141E54FF0

    extern BnetPbStr6*        g_w59f_empty_str;                                                      // 0x142CB1008
    extern BnetAuthDefHolder* g_w59f_def_logon;                                                      // 0x14329BC00
}

static __forceinline BnetPbStr6* w59f_mut_str(u32* hasBits, u32 mask, BnetPbStr6** slot, const char* file, int line) noexcept {
    *hasBits |= mask;
    if (*slot == g_w59f_empty_str) {
        auto* s = static_cast<BnetPbStr6*>(w59f_smem_alloc(sizeof(BnetPbStr6), 11, file, w59f_fnv1a_tail(file), line));
        if (s) { s->len = 0; s->ptr = s->sso; s->capBits = 0x800000000000000FULL; s->sso[0] = '\0'; }
        *slot = s;
    }
    return *slot;
}

extern "C" {

// 0x141E437A0 (1409B)
void BnetAuthLogonResultMergeFrom(BnetLogonResult6* self, const BnetLogonResult6* from) noexcept {
    static const char kCc[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\authentication_service.pb.cc";
    static const char kRf[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
    static const char kPbH[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\authentication_service.pb.h";

    u8 msgBuf[64]{};
    int flag = 0;
    if (from == self) {
        w59f_log_finish(&flag, w59f_log_stream(w59f_log_ctor(msgBuf, 3, kCc, 2912), "CHECK failed: (&from) != (this): "));
        w59f_log_dtor(msgBuf);
    }
    if (&from->gameAccounts == &self->gameAccounts) {
        w59f_log_finish(&flag, w59f_log_stream(w59f_log_ctor(msgBuf, 3, kRf, 931), "CHECK failed: (&other) != (this): "));
        w59f_log_dtor(msgBuf);
    }
    w59f_rep_noop(&self->gameAccounts);
    for (i32 i = 0; i < from->gameAccounts.size; ++i) {
        w59f_auth_acct_merge(w59f_auth_add_game_acct(&self->gameAccounts), from->gameAccounts.data[i]);
    }
    if (&from->geoipList == &self->geoipList) {
        w59f_log_finish(&flag, w59f_log_stream(w59f_log_ctor(msgBuf, 3, kRf, 733), "CHECK failed: (&other) != (this): "));
        w59f_log_dtor(msgBuf);
    }
    if (from->geoipList.size) {
        w59f_rep_u32_reserve(&self->geoipList, from->geoipList.size + self->geoipList.size);
        w59f_memcpy(self->geoipList.data + self->geoipList.size, from->geoipList.data, 4ULL * from->geoipList.size);
        self->geoipList.size += from->geoipList.size;
    }

    const u32 hb = from->hasBits;
    if (hb & 0xFFu) {
        if (hb & 1u) { self->hasBits |= 1u; self->errorCode = from->errorCode; }
        if (hb & 2u) {
            void* src = from->accountId ? from->accountId : g_w59f_def_logon->defAcctId;
            w59f_auth_acct_merge(w59f_auth_mut_acct_id(self), src);
        }
        if (hb & 8u) {
            BnetPbStr6* d = w59f_mut_str(&self->hasBits, 8u, &self->email, kPbH, 3332);
            if (d != from->email) w59f_str_assign(d, from->email->ptr, from->email->len);
        }
        if (hb & 0x20u) { self->hasBits |= 0x20u; self->geoipCountry = from->geoipCountry; }
        if (hb & 0x40u) {
            BnetPbStr6* d = w59f_mut_str(&self->hasBits, 0x40u, &self->sessionKey, kPbH, 3462);
            if (d != from->sessionKey) w59f_str_assign(d, from->sessionKey->ptr, from->sessionKey->len);
        }
        if (hb & 0x80u) {
            BnetPbStr6* d = w59f_mut_str(&self->hasBits, 0x80u, &self->restricted, kPbH, 3538);
            if (d != from->restricted) w59f_str_assign(d, from->restricted->ptr, from->restricted->len);
        }
    }
    if (hb & 0xFF00u) {
        if (hb & 0x100u) {
            BnetPbStr6* d = w59f_mut_str(&self->hasBits, 0x100u, &self->clientId, kPbH, 3614);
            if (d != from->clientId) w59f_str_assign(d, from->clientId->ptr, from->clientId->len);
        }
        if (hb & 0x200u) { self->hasBits |= 0x200u; self->connected = from->connected; }
        if (hb & 0x400u) {
            BnetPbStr6* d = w59f_mut_str(&self->hasBits, 0x400u, &self->battleTag, kPbH, 3714);
            if (d != from->battleTag) w59f_str_assign(d, from->battleTag->ptr, from->battleTag->len);
        }
    }
    w59f_uf_merge(self->unknownSet, from->unknownSet);
}

// 0x141EADA50 (1252B)
bool BnetFriendsRequestMergePartial(BnetFriendsReq6* self, BnetPbInput6* in) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\friends_types.pb.h";
    for (;;) {
        u32 tag = 0;
        if (in->buf < in->bufEnd && static_cast<std::int8_t>(*in->buf) > 0) {
            tag = *in->buf++;
            in->lastTag = tag;
        } else {
            tag = w59f_read_tag_fb(in);
            in->lastTag = tag;
            if (tag - 1u >= 0x7Fu) goto handle_unknown;
        }
        switch (tag >> 3) {
            case 1u:
                if (tag != 10) goto handle_unknown;
                {
                    BnetPbStr6* s = w59f_mut_str(&self->hasBits, 1u, &self->email, kFile, 2181);
                    if (!w59f_read_string(in, s) || !w59f_is_utf8(s->ptr, static_cast<i32>(s->len))) return false;
                    if (in->buf < in->bufEnd && *in->buf == 18) { ++in->buf; goto field_2; }
                }
                continue;
            case 2u:
                if (tag != 18) goto handle_unknown;
            field_2: {
                BnetPbStr6* s = w59f_mut_str(&self->hasBits, 2u, &self->battleTag, kFile, 2257);
                if (!w59f_read_string(in, s) || !w59f_is_utf8(s->ptr, static_cast<i32>(s->len))) return false;
                if (in->buf < in->bufEnd && *in->buf == 50) { ++in->buf; goto field_6_packed; }
                continue;
            }
            case 6u:
                if (tag == 50) {
                field_6_packed:
                    if (!w59f_read_packed_u32(in, &self->roles)) return false;
                } else if (tag == 48) {
                    if (!w59f_read_rep_u32(1, 50, in, &self->roles)) return false;
                } else {
                    goto handle_unknown;
                }
                if (in->buf < in->bufEnd && *in->buf == 66) { ++in->buf; goto field_8; }
                continue;
            case 8u:
                if (tag != 66) goto handle_unknown;
            field_8:
                for (;;) {
                    void* elem = w59f_fr_add_attr(self->attrs);
                    u32 len = 0;
                    if (in->buf < in->bufEnd && *in->buf < 0x80) len = *in->buf++;
                    else if (!w59f_read_v32_fb(in, &len)) return false;
                    if (++in->recDepth > in->recLimit) return false;
                    i32 lim = w59f_push_limit(in, static_cast<i32>(len));
                    if (!w59f_fr_attr_merge(elem, in) || !in->legitEnd) return false;
                    w59f_pop_limit(in, lim);
                    if (in->recDepth > 0) --in->recDepth;
                    if (in->buf >= in->bufEnd || *in->buf != 66) break;
                    ++in->buf;
                }
                if (in->buf < in->bufEnd && *in->buf == 74) { ++in->buf; goto field_9; }
                continue;
            case 9u:
                if (tag != 74) goto handle_unknown;
            field_9: {
                BnetPbStr6* s = w59f_mut_str(&self->hasBits, 0x10u, &self->note, kFile, 2393);
                if (!w59f_read_string(in, s) || !w59f_is_utf8(s->ptr, static_cast<i32>(s->len))) return false;
                if (in->buf < in->bufEnd && *in->buf == 85) { ++in->buf; goto field_10; }
                continue;
            }
            case 10u:
                if (tag != 85) goto handle_unknown;
            field_10:
                if (!w59f_read_le32_fb(in, &self->creationTime)) return false;
                self->hasBits |= 0x20u;
                if (in->buf == in->bufEnd && (in->afterLimit != 0 || static_cast<i32>(in->totalBytesRead) == in->curLimit)) {
                    in->lastTag = 0;
                    in->legitEnd = true;
                    return true;
                }
                continue;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!w59f_skip_field(in, tag, self->unknownSet)) return false;
                continue;
        }
    }
}

} // extern "C"
} // namespace wow
