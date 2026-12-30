// Tier 1 bnet module: Battle.net protobuf Merge/MergeFrom and RPCMetering config.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetPbStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   capBits;  // +0x10
    char  sso[16];  // +0x18
};
static_assert(sizeof(BnetPbStr) == 40, "BnetPbStr size mismatch");
static_assert(offsetof(BnetPbStr, capBits) == 16, "BnetPbStr::capBits offset mismatch");

struct BnetPbInput {
    u8        pad00[8];        // +0x00
    const u8* buf;             // +0x08
    const u8* bufEnd;          // +0x10
    u32       totalBytesRead;  // +0x18
    u32       pad1C;           // +0x1C
    u32       lastTag;         // +0x20
    bool      legitEnd;        // +0x24
    u8        pad25[3];        // +0x25
    i32       curLimit;        // +0x28
    i32       afterLimit;      // +0x2C
    i32       totalLimit;      // +0x30
    i32       pad34;           // +0x34
    i32       recDepth;        // +0x38
    i32       recLimit;        // +0x3C
};
static_assert(sizeof(BnetPbInput) == 0x40, "BnetPbInput size mismatch");
static_assert(offsetof(BnetPbInput, recLimit) == 0x3C, "BnetPbInput::recLimit offset mismatch");

struct BnetPbRepU32 {
    u32* data;    // +0x00
    i32  size;    // +0x08
    i32  cap;     // +0x0C
};
static_assert(sizeof(BnetPbRepU32) == 16, "BnetPbRepU32 size mismatch");

struct BnetPbRepPtr {
    void** data;      // +0x00
    i32    size;      // +0x08
    i32    allocSize; // +0x0C
    i32    totalSize; // +0x10
    u32    pad14;     // +0x14
};
static_assert(sizeof(BnetPbRepPtr) == 24, "BnetPbRepPtr size mismatch");

struct BnetLogonResultMsg {
    u8           pad00[8];      // +0x00
    u8           unknownSet[8]; // +0x08
    u32          hasBits;       // +0x10
    u32          pad14;         // +0x14
    void*        accountId;     // +0x18
    u8           gameAccounts[24]; // +0x20
    u32          errorCode;     // +0x38
    u32          geoipCountry;  // +0x3C
    BnetPbStr*   email;         // +0x40
    BnetPbRepU32 geoipList;     // +0x48
    BnetPbStr*   sessionKey;    // +0x58
    BnetPbStr*   restricted;    // +0x60
    BnetPbStr*   clientId;      // +0x68
    BnetPbStr*   battleTag;     // +0x70
    bool         connected;     // +0x78
    u8           pad79[7];      // +0x79
};
static_assert(sizeof(BnetLogonResultMsg) == 0x80, "BnetLogonResultMsg size mismatch");
static_assert(offsetof(BnetLogonResultMsg, connected) == 0x78, "BnetLogonResultMsg::connected offset mismatch");

struct BnetClubMemberMsg {
    u8           pad00[8];       // +0x00
    u8           unknownSet[8];  // +0x08
    u32          hasBits;        // +0x10
    u32          pad14;          // +0x14
    void*        id;             // +0x18
    BnetPbStr*   battleTag;      // +0x20
    BnetPbRepU32 roles;          // +0x28
    u8           pad38[8];       // +0x38
    u8           attributes[24]; // +0x40
    u64          joinTime;       // +0x58
    u32          presenceLevel;  // +0x60
    u32          activeSlot;     // +0x64
    BnetPbStr*   note;           // +0x68
    u8           pad70[8];       // +0x70
    bool         moderatorMute;  // +0x78
    bool         voiceFlag;      // +0x79
    u8           pad7A[6];       // +0x7A
};
static_assert(sizeof(BnetClubMemberMsg) == 0x80, "BnetClubMemberMsg size mismatch");
static_assert(offsetof(BnetClubMemberMsg, moderatorMute) == 0x78, "BnetClubMemberMsg::moderatorMute offset mismatch");

struct BnetRpcHeaderMsg {
    u8           pad00[8];         // +0x00
    u8           unknownSet[8];    // +0x08
    u32          hasBits;          // +0x10
    u32          pad14;            // +0x14
    u32          serviceId;        // +0x18
    u32          methodId;         // +0x1C
    u64          token;            // +0x20
    u32          objectId;         // +0x28
    u32          size;             // +0x2C
    u8           status[40];       // +0x30
    u8           processInfo[32];  // +0x58
    BnetPbRepPtr targets;          // +0x78
    BnetPbRepPtr clientIds;        // +0x90
    u32          forwardTargets;   // +0xA8
    u32          originalSender;   // +0xAC
    BnetPbStr*   labelA;           // +0xB0
    BnetPbStr*   labelB;           // +0xB8
    BnetPbStr*   routerLabel;      // +0xC0
    u32          errorReason;      // +0xC8
    u32          padCC;            // +0xCC
};
static_assert(sizeof(BnetRpcHeaderMsg) == 0xD0, "BnetRpcHeaderMsg size mismatch");
static_assert(offsetof(BnetRpcHeaderMsg, routerLabel) == 0xC0, "BnetRpcHeaderMsg::routerLabel offset mismatch");

struct BnetMeterCfg {
    u8  pad00[16]; // +0x00
    u32 hasBits;   // +0x10
    u8  pad14[64]; // +0x14
    u32 serviceId; // +0x54
    u32 methodId;  // +0x58
};
static_assert(offsetof(BnetMeterCfg, methodId) == 0x58, "BnetMeterCfg::methodId offset mismatch");

struct BnetMeterCfgList {
    u8             pad00[24]; // +0x00
    BnetMeterCfg** items;     // +0x18
    u32            count;     // +0x20
};
static_assert(offsetof(BnetMeterCfgList, count) == 0x20, "BnetMeterCfgList::count offset mismatch");

static __forceinline u32 w58b_fnv1a_tail(const char* srcFilePath) noexcept {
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
    void* w58b_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;         // 0x14020ACE0
    u32   w58b_read_tag_fb(BnetPbInput* in) noexcept;                                                 // 0x1403D0700
    bool  w58b_read_v32_fb(BnetPbInput* in, u32* out) noexcept;                                       // 0x1403D0940
    bool  w58b_read_v64_fb(BnetPbInput* in, u64* out) noexcept;                                       // 0x1403D0A70
    i32   w58b_push_limit(BnetPbInput* in, i32 len) noexcept;                                         // 0x1403D0130
    void  w58b_pop_limit(BnetPbInput* in, i32 limit) noexcept;                                        // 0x1403D0070
    bool  w58b_read_string(BnetPbInput* in, BnetPbStr* out) noexcept;                                 // 0x1403D1BA0
    bool  w58b_read_bytes(BnetPbInput* in, BnetPbStr* out) noexcept;                                  // 0x1403D1A00
    bool  w58b_is_utf8(const char* ptr, i32 len) noexcept;                                            // 0x14221E430
    bool  w58b_skip_field(BnetPbInput* in, u32 tag, void* uf) noexcept;                               // 0x14221DEB0
    void  w58b_rep_u32_reserve(BnetPbRepU32* rep, i32 newSize) noexcept;                              // 0x1403D1C20
    bool  w58b_read_rep_u32(int wire, u32 tag, BnetPbInput* in, BnetPbRepU32* rep) noexcept;          // 0x141D91A20
    bool  w58b_read_packed_u32(BnetPbInput* in, BnetPbRepU32* rep) noexcept;                          // 0x141D91920
    void  w58b_add_varint_unk(void* uf, u32 fieldNum, i32 val) noexcept;                              // 0x142210AE0
    bool  w58b_ctype_valid(i32 v) noexcept;                                                           // 0x1403C5980
    bool  w58b_presence_valid(i32 v) noexcept;                                                        // 0x1403BA360
    void  w58b_str_assign(BnetPbStr* dst, const char* src, u64 len) noexcept;                         // 0x140200F20
    void* w58b_log_ctor(void* buf, int level, const char* file, int line) noexcept;                   // 0x1403CD540
    void* w58b_log_stream(void* msg, const char* text) noexcept;                                      // 0x1403CDD70
    void  w58b_log_finish(int* flag, void* msg) noexcept;                                             // 0x1403CD730
    void  w58b_log_dtor(void* buf) noexcept;                                                          // 0x1403CD670
    void  w58b_uf_merge_from(void* dst, const void* src) noexcept;                                    // 0x142210F40
    void* w58b_new_str() noexcept;                                                                    // 0x1403CEB30
    void  w58b_rep_str_noop(void* rep) noexcept;                                                      // 0x1403CE540

    // Auth LogonResult helpers
    void* w58b_auth_mut_account_id(void* msg) noexcept;                                               // 0x141E4B290
    bool  w58b_auth_read_entity(BnetPbInput* in, void* msg) noexcept;                                 // 0x141E3D840
    void* w58b_auth_add_game_acct(void* rep) noexcept;                                                // 0x141E3E040
    bool  w58b_auth_game_acct_merge(void* msg, BnetPbInput* in) noexcept;                             // 0x141E3D030

    // Club Member helpers
    void* w58b_cm_mut_id(void* msg) noexcept;                                                         // 0x141D9D190
    bool  w58b_cm_read_id(BnetPbInput* in, void* msg) noexcept;                                       // 0x141D917C0
    void* w58b_cm_add_attr(void* rep) noexcept;                                                       // 0x14191B550
    bool  w58b_cm_attr_merge(void* msg, BnetPbInput* in) noexcept;                                    // 0x141DC2FE0
    void* w58b_cm_mut_voice(void* msg) noexcept;                                                      // 0x141D9D730
    bool  w58b_cm_read_voice(BnetPbInput* in, void* msg) noexcept;                                    // 0x141D91870

    // Rpc Header MergeFrom helpers
    void  w58b_rpc_merge_status(void* dst, const void* src) noexcept;                                 // 0x141E6D710
    void  w58b_rpc_merge_proc(void* dst, const void* src) noexcept;                                   // 0x141E6E660
    void* w58b_rpc_add_target(void* rep) noexcept;                                                    // 0x141E6D570
    void  w58b_rpc_target_clear(void* elem) noexcept;                                                 // 0x141E71C90

    // RPCMetering helpers
    void* w58b_meter_get_registry(void* conn) noexcept;                                               // 0x1406C3950
    void* w58b_meter_find_svc(void* reg, u32 svcId) noexcept;                                         // 0x141F2FD30
    bool  w58b_meter_has_method(void* svc, u32 methodId) noexcept;                                    // 0x141F59D70
    void  w58b_meter_apply_method(void* self, u32 svcId, u32 methodId, const void* cfg) noexcept;     // 0x141F6DAB0
    void  w58b_meter_apply_svc(void* self, const void* cfg) noexcept;                                 // 0x141F5E7E0
    void  w58b_meter_find_bucket(void* map, void* out, const u32* key) noexcept;                      // 0x141938E90
    void  w58b_meter_bucket_ctor(void* bucket, const void* cfg) noexcept;                             // 0x141F5D560
    void  w58b_meter_map_insert(void* map, void* out, const u32* key) noexcept;                       // 0x141F5D740
    void  w58b_meter_bucket_dtor(void* bucket) noexcept;                                              // 0x141F5E3A0
    int   w58b_meter_log_level(void* logger) noexcept;                                                // 0x1403AAA90
    u32   w58b_meter_get_log_ctx() noexcept;                                                          // 0x141F2AD10
    int   w58b_meter_ctx_level(u32 ctx) noexcept;                                                     // 0x141F78DE0
    void* w58b_meter_get_logger(u32 ctx) noexcept;                                                    // 0x141F6DE70
    void  w58b_meter_log_begin(void* rec, u32 ctx, void* logger, int lvl, const char* file, int line) noexcept; // 0x141F78380
    void* w58b_meter_log_kv(void* rec, const void* pair) noexcept;                                    // 0x141E4E230
    void* w58b_meter_log_cfg(void* rec, const void* pair) noexcept;                                   // 0x141F613F0
    void  w58b_meter_log_conn(void* stream, const void* pair) noexcept;                               // 0x141F2B5A0
    void  w58b_meter_log_end(void* rec) noexcept;                                                     // 0x141F78560
    void* w58b_meter_stream_write(void* stream, const char* s, u64 len) noexcept;                     // 0x1402B0D60
    void  w58b_meter_cfg_dump(void* stream, const void* cfg) noexcept;                                // 0x141F79660

    extern BnetPbStr* g_w58b_empty_str;                                                               // 0x142CB1008
    extern u8         g_w58b_meter_logger[16];                                                        // 0x14329DCC8
}

static __forceinline bool w58b_read_v32(BnetPbInput* in, u32* out) noexcept {
    if (in->buf < in->bufEnd && *in->buf < 0x80) {
        *out = *in->buf++;
        return true;
    }
    return w58b_read_v32_fb(in, out);
}

static __forceinline bool w58b_read_v64(BnetPbInput* in, u64* out) noexcept {
    if (in->buf < in->bufEnd && *in->buf < 0x80) {
        *out = *in->buf++;
        return true;
    }
    return w58b_read_v64_fb(in, out);
}

static __forceinline BnetPbStr* w58b_mut_str(u32* hasBits, u32 mask, BnetPbStr** slot, const char* file, int line) noexcept {
    *hasBits |= mask;
    if (*slot == g_w58b_empty_str) {
        u32 h = w58b_fnv1a_tail(file);
        auto* s = static_cast<BnetPbStr*>(w58b_smem_alloc(sizeof(BnetPbStr), 11, file, h, line));
        if (s) {
            s->len = 0;
            s->ptr = s->sso;
            s->capBits = 0x800000000000000FULL;
            s->sso[0] = '\0';
        }
        *slot = s;
    }
    return *slot;
}

static __forceinline bool w58b_at_end(BnetPbInput* in) noexcept {
    if (in->buf == in->bufEnd && (in->afterLimit != 0 || static_cast<i32>(in->totalBytesRead) == in->curLimit)) {
        in->lastTag = 0;
        in->legitEnd = true;
        return true;
    }
    return false;
}

extern "C" {

// 0x141E46410 (2164B)
bool BnetAuthLogonResultMergePartial(BnetLogonResultMsg* self, BnetPbInput* in) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\authentication_service.pb.h";
    for (;;) {
        u32 tag = 0;
        if (in->buf < in->bufEnd && static_cast<std::int8_t>(*in->buf) > 0) {
            tag = *in->buf++;
            in->lastTag = tag;
        } else {
            tag = w58b_read_tag_fb(in);
            in->lastTag = tag;
            if (tag - 1u >= 0x7Fu) goto handle_unknown;
        }
        switch (tag >> 3) {
            case 1u:
                if (tag != 8) goto handle_unknown;
                if (!w58b_read_v32(in, &self->errorCode)) return false;
                self->hasBits |= 1u;
                if (in->buf < in->bufEnd && *in->buf == 18) { ++in->buf; goto field_2; }
                continue;
            case 2u:
                if (tag != 18) goto handle_unknown;
            field_2:
                if (!w58b_auth_read_entity(in, w58b_auth_mut_account_id(self))) return false;
                if (in->buf < in->bufEnd && *in->buf == 26) { ++in->buf; goto field_3; }
                continue;
            case 3u:
                if (tag != 26) goto handle_unknown;
            field_3:
                for (;;) {
                    void* elem = w58b_auth_add_game_acct(&self->gameAccounts);
                    u32 len = 0;
                    if (!w58b_read_v32(in, &len)) return false;
                    if (++in->recDepth > in->recLimit) return false;
                    i32 lim = w58b_push_limit(in, static_cast<i32>(len));
                    if (!w58b_auth_game_acct_merge(elem, in) || !in->legitEnd) return false;
                    w58b_pop_limit(in, lim);
                    if (in->recDepth > 0) --in->recDepth;
                    if (in->buf >= in->bufEnd || *in->buf != 26) break;
                    ++in->buf;
                }
                if (in->buf < in->bufEnd && *in->buf == 34) { ++in->buf; goto field_4; }
                continue;
            case 4u:
                if (tag != 34) goto handle_unknown;
            field_4: {
                BnetPbStr* s = w58b_mut_str(&self->hasBits, 8u, &self->email, kFile, 3356);
                if (!w58b_read_string(in, s) || !w58b_is_utf8(s->ptr, static_cast<i32>(s->len))) return false;
                if (in->buf < in->bufEnd && *in->buf == 40) goto field_5_unpacked;
                continue;
            }
            case 5u:
                if (tag == 40) {
                    goto field_5_unpacked_now;
                }
                if (tag != 42) goto handle_unknown;
                {
                    u32 len = 0;
                    if (!w58b_read_v32(in, &len)) return false;
                    i32 lim = w58b_push_limit(in, static_cast<i32>(len));
                    while (in->curLimit - static_cast<i32>(in->totalBytesRead) > 0 && in->buf < in->bufEnd) {
                        u32 v = 0;
                        if (!w58b_read_v32(in, &v)) return false;
                        if (self->geoipList.size == self->geoipList.cap)
                            w58b_rep_u32_reserve(&self->geoipList, self->geoipList.cap + 1);
                        self->geoipList.data[self->geoipList.size++] = v;
                    }
                    w58b_pop_limit(in, lim);
                }
                while (in->buf < in->bufEnd && *in->buf == 40) {
                field_5_unpacked:
                    ++in->buf;
                field_5_unpacked_now:
                    if (!w58b_read_rep_u32(1, 40, in, &self->geoipList)) return false;
                }
                if (in->buf < in->bufEnd && *in->buf == 48) { ++in->buf; goto field_6; }
                continue;
            case 6u:
                if (tag != 48) goto handle_unknown;
            field_6:
                if (!w58b_read_v32(in, &self->geoipCountry)) return false;
                self->hasBits |= 0x20u;
                if (in->buf < in->bufEnd && *in->buf == 58) { ++in->buf; goto field_7; }
                continue;
            case 7u:
                if (tag != 58) goto handle_unknown;
            field_7: {
                BnetPbStr* s = w58b_mut_str(&self->hasBits, 0x40u, &self->sessionKey, kFile, 3486);
                if (!w58b_read_string(in, s) || !w58b_is_utf8(s->ptr, static_cast<i32>(s->len))) return false;
                if (in->buf < in->bufEnd && *in->buf == 66) { ++in->buf; goto field_8; }
                continue;
            }
            case 8u:
                if (tag != 66) goto handle_unknown;
            field_8: {
                BnetPbStr* s = w58b_mut_str(&self->hasBits, 0x80u, &self->restricted, kFile, 3562);
                if (!w58b_read_string(in, s) || !w58b_is_utf8(s->ptr, static_cast<i32>(s->len))) return false;
                if (in->buf < in->bufEnd && *in->buf == 74) { ++in->buf; goto field_9; }
                continue;
            }
            case 9u:
                if (tag != 74) goto handle_unknown;
            field_9: {
                BnetPbStr* s = w58b_mut_str(&self->hasBits, 0x100u, &self->clientId, kFile, 3638);
                if (!w58b_read_bytes(in, s)) return false;
                if (in->buf < in->bufEnd && *in->buf == 80) { ++in->buf; goto field_10; }
                continue;
            }
            case 10u:
                if (tag != 80) goto handle_unknown;
            field_10: {
                u64 v = 0;
                if (!w58b_read_v64(in, &v)) return false;
                self->hasBits |= 0x200u;
                self->connected = (v != 0);
                if (in->buf < in->bufEnd && *in->buf == 90) { ++in->buf; goto field_11; }
                continue;
            }
            case 11u:
                if (tag != 90) goto handle_unknown;
            field_11: {
                BnetPbStr* s = w58b_mut_str(&self->hasBits, 0x400u, &self->battleTag, kFile, 3738);
                if (!w58b_read_string(in, s) || !w58b_is_utf8(s->ptr, static_cast<i32>(s->len))) return false;
                if (w58b_at_end(in)) return true;
                continue;
            }
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!w58b_skip_field(in, tag, self->unknownSet)) return false;
                continue;
        }
    }
}

// 0x141D97470 (1931B)
bool BnetClubMemberMergePartial(BnetClubMemberMsg* self, BnetPbInput* in) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_member.pb.h";
    for (;;) {
        u32 tag = 0;
        if (in->buf < in->bufEnd) {
            u8 b0 = in->buf[0];
            if (static_cast<std::int8_t>(b0) > 0) {
                tag = b0;
                ++in->buf;
                in->lastTag = tag;
                goto dispatch;
            }
            if (in->buf + 1 < in->bufEnd) {
                u8 b1 = in->buf[1];
                if ((static_cast<u32>(b0) & ~static_cast<u32>(b1)) >= 0x80u) {
                    tag = b0 + (static_cast<u32>(b1) << 7) - 128u;
                    in->buf += 2;
                    in->lastTag = tag;
                    goto dispatch;
                }
            }
        }
        tag = w58b_read_tag_fb(in);
        in->lastTag = tag;
        if (tag - 1u >= 0x3FFFu) goto handle_unknown;
    dispatch:
        switch (tag >> 3) {
            case 1u:
                if (tag != 10) goto handle_unknown;
                if (!w58b_cm_read_id(in, w58b_cm_mut_id(self))) return false;
                if (in->buf < in->bufEnd && *in->buf == 18) { ++in->buf; goto field_2; }
                continue;
            case 2u:
                if (tag != 18) goto handle_unknown;
            field_2: {
                BnetPbStr* s = w58b_mut_str(&self->hasBits, 2u, &self->battleTag, kFile, 1790);
                if (!w58b_read_string(in, s) || !w58b_is_utf8(s->ptr, static_cast<i32>(s->len))) return false;
                if (in->buf < in->bufEnd && *in->buf == 26) { ++in->buf; goto field_3_packed; }
                continue;
            }
            case 3u:
                if (tag == 26) {
                field_3_packed:
                    if (!w58b_read_packed_u32(in, &self->roles)) return false;
                } else if (tag == 24) {
                    if (!w58b_read_rep_u32(1, 26, in, &self->roles)) return false;
                } else {
                    goto handle_unknown;
                }
                if (in->buf < in->bufEnd && *in->buf == 34) { ++in->buf; goto field_4; }
                continue;
            case 4u:
                if (tag != 34) goto handle_unknown;
            field_4:
                for (;;) {
                    void* elem = w58b_cm_add_attr(&self->attributes);
                    u32 len = 0;
                    if (!w58b_read_v32(in, &len)) return false;
                    if (++in->recDepth > in->recLimit) return false;
                    i32 lim = w58b_push_limit(in, static_cast<i32>(len));
                    if (!w58b_cm_attr_merge(elem, in) || !in->legitEnd) return false;
                    w58b_pop_limit(in, lim);
                    if (in->recDepth > 0) --in->recDepth;
                    if (in->buf >= in->bufEnd || *in->buf != 34) break;
                    ++in->buf;
                }
                if (in->buf < in->bufEnd && *in->buf == 40) { ++in->buf; goto field_5; }
                continue;
            case 5u:
                if (tag != 40) goto handle_unknown;
            field_5:
                if (!w58b_read_v64(in, &self->joinTime)) return false;
                self->hasBits |= 0x10u;
                if (in->buf < in->bufEnd && *in->buf == 48) { ++in->buf; goto field_6; }
                continue;
            case 6u:
                if (tag != 48) goto handle_unknown;
            field_6: {
                u32 v = 0;
                if (!w58b_read_v32(in, &v)) return false;
                if (w58b_ctype_valid(static_cast<i32>(v))) {
                    self->hasBits |= 0x20u;
                    self->presenceLevel = v;
                } else {
                    w58b_add_varint_unk(self->unknownSet, 6, static_cast<i32>(v));
                }
                if (in->buf < in->bufEnd && *in->buf == 56) { ++in->buf; goto field_7; }
                continue;
            }
            case 7u:
                if (tag != 56) goto handle_unknown;
            field_7: {
                u64 v = 0;
                if (!w58b_read_v64(in, &v)) return false;
                self->hasBits |= 0x40u;
                self->moderatorMute = (v != 0);
                if (in->buf < in->bufEnd && *in->buf == 64) { ++in->buf; goto field_8; }
                continue;
            }
            case 8u:
                if (tag != 64) goto handle_unknown;
            field_8: {
                u32 v = 0;
                if (!w58b_read_v32(in, &v)) return false;
                if (w58b_presence_valid(static_cast<i32>(v))) {
                    self->hasBits |= 0x80u;
                    self->activeSlot = v;
                } else {
                    w58b_add_varint_unk(self->unknownSet, 8, static_cast<i32>(v));
                }
                if (in->buf < in->bufEnd && *in->buf == 74) { ++in->buf; goto field_9; }
                continue;
            }
            case 9u:
                if (tag != 74) goto handle_unknown;
            field_9: {
                BnetPbStr* s = w58b_mut_str(&self->hasBits, 0x100u, &self->note, kFile, 2024);
                if (!w58b_read_string(in, s) || !w58b_is_utf8(s->ptr, static_cast<i32>(s->len))) return false;
                if (in->bufEnd - in->buf >= 2 && in->buf[0] == 0x90 && in->buf[1] == 3) { in->buf += 2; goto field_50; }
                continue;
            }
            case 50u:
                if (tag != 400) goto handle_unknown;
            field_50: {
                u64 v = 0;
                if (!w58b_read_v64(in, &v)) return false;
                self->hasBits |= 0x200u;
                self->voiceFlag = (v != 0);
                if (in->bufEnd - in->buf >= 2 && in->buf[0] == 0x9A && in->buf[1] == 3) { in->buf += 2; goto field_51; }
                continue;
            }
            case 51u:
                if (tag != 410) goto handle_unknown;
            field_51:
                if (!w58b_cm_read_voice(in, w58b_cm_mut_voice(self))) return false;
                if (w58b_at_end(in)) return true;
                continue;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!w58b_skip_field(in, tag, self->unknownSet)) return false;
                continue;
        }
    }
}

// 0x141E70C20 (1588B)
void BnetRpcHeaderMergeFrom(BnetRpcHeaderMsg* self, const BnetRpcHeaderMsg* from) noexcept {
    static const char kRpcCc[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\rpc_types.pb.cc";
    static const char kRfHdr[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
    static const char kRpcPbH[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\rpc_types.pb.h";
    u8 msgBuf[64]{};
    int flag = 0;
    if (from == self) {
        w58b_log_finish(&flag, w58b_log_stream(w58b_log_ctor(msgBuf, 3, kRpcCc, 3095), "CHECK failed: (&from) != (this): "));
        w58b_log_dtor(msgBuf);
    }
    w58b_rpc_merge_status(&self->status, &from->status);
    w58b_rpc_merge_proc(&self->processInfo, &from->processInfo);

    if (&from->targets == &self->targets) {
        w58b_log_finish(&flag, w58b_log_stream(w58b_log_ctor(msgBuf, 3, kRfHdr, 931), "CHECK failed: (&other) != (this): "));
        w58b_log_dtor(msgBuf);
    }
    w58b_rep_str_noop(&self->targets);
    for (i32 i = 0; i < from->targets.size; ++i) {
        w58b_rpc_target_clear(w58b_rpc_add_target(&self->targets));
    }

    if (&from->clientIds == &self->clientIds) {
        w58b_log_finish(&flag, w58b_log_stream(w58b_log_ctor(msgBuf, 3, kRfHdr, 931), "CHECK failed: (&other) != (this): "));
        w58b_log_dtor(msgBuf);
    }
    w58b_rep_str_noop(&self->clientIds);
    for (i32 i = 0; i < from->clientIds.size; ++i) {
        BnetPbStr* dst = nullptr;
        if (self->clientIds.size >= self->clientIds.allocSize) {
            if (self->clientIds.allocSize == self->clientIds.totalSize) w58b_rep_str_noop(&self->clientIds);
            dst = static_cast<BnetPbStr*>(w58b_new_str());
            ++self->clientIds.allocSize;
            self->clientIds.data[self->clientIds.size++] = dst;
        } else {
            dst = static_cast<BnetPbStr*>(self->clientIds.data[self->clientIds.size++]);
        }
        auto* src = static_cast<BnetPbStr*>(from->clientIds.data[i]);
        w58b_str_assign(dst, src->ptr, src->len);
    }

    const u32 hb = from->hasBits;
    if (hb & 0xFFu) {
        if (hb & 1u) { self->hasBits |= 1u; self->serviceId = from->serviceId; }
        if (hb & 2u) { self->hasBits |= 2u; self->methodId = from->methodId; }
        if (hb & 4u) { self->hasBits |= 4u; self->objectId = from->objectId; }
        if (hb & 8u) { self->hasBits |= 8u; self->token = from->token; }
        if (hb & 0x10u) { self->hasBits |= 0x10u; self->size = from->size; }
        if (hb & 0x20u) { self->hasBits |= 0x20u; *reinterpret_cast<u32*>(self->status + 24) = *reinterpret_cast<const u32*>(from->status + 24); }
        if (hb & 0x80u) { self->hasBits |= 0x80u; *reinterpret_cast<u64*>(self->status + 32) = *reinterpret_cast<const u64*>(from->status + 32); }
    }
    if (hb & 0xFF00u) {
        if (hb & 0x100u) { self->hasBits |= 0x100u; self->status[28] = from->status[28]; }
        if (hb & 0x400u) { self->hasBits |= 0x400u; self->forwardTargets = from->forwardTargets; }
        if (hb & 0x800u) {
            auto* src = *reinterpret_cast<BnetPbStr* const*>(from->processInfo + 24);
            BnetPbStr* dst = w58b_mut_str(&self->hasBits, 0x800u, reinterpret_cast<BnetPbStr**>(self->processInfo + 24), kRpcPbH, 2000);
            if (dst != src) w58b_str_assign(dst, src->ptr, src->len);
        }
        if (hb & 0x4000u) {
            BnetPbStr* dst = w58b_mut_str(&self->hasBits, 0x4000u, &self->labelA, kRpcPbH, 2160);
            if (dst != from->labelA) w58b_str_assign(dst, from->labelA->ptr, from->labelA->len);
        }
        if (hb & 0x8000u) {
            BnetPbStr* dst = w58b_mut_str(&self->hasBits, 0x8000u, &self->labelB, kRpcPbH, 2236);
            if (dst != from->labelB) w58b_str_assign(dst, from->labelB->ptr, from->labelB->len);
        }
    }
    if (hb & 0xFF0000u) {
        if (hb & 0x10000u) { self->hasBits |= 0x10000u; self->originalSender = from->originalSender; }
        if (hb & 0x20000u) { self->hasBits |= 0x20000u; self->errorReason = from->errorReason; }
        if (hb & 0x40000u) {
            BnetPbStr* dst = w58b_mut_str(&self->hasBits, 0x40000u, &self->routerLabel, kRpcPbH, 2360);
            if (dst != from->routerLabel) w58b_str_assign(dst, from->routerLabel->ptr, from->routerLabel->len);
        }
    }
    w58b_uf_merge_from(self->unknownSet, from->unknownSet);
}

// 0x141F6E170 (2734B)
void BnetRpcMeteringConfigure(u8* self, void* conn, const BnetMeterCfgList* cfgList) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_metering_config.cpp";
    for (u32 i = 0; i < cfgList->count; ++i) {
        const BnetMeterCfg* cfg = cfgList->items[i];
        if ((cfg->hasBits & 0x2000u) == 0) {
            if ((cfg->hasBits & 0x4000u) == 0) {
                w58b_meter_apply_svc(self, cfg);
                continue;
            }
            if (w58b_meter_log_level(g_w58b_meter_logger) <= 3) {
                u32 ctx = w58b_meter_get_log_ctx();
                if (w58b_meter_ctx_level(ctx) <= 3 && ctx) {
                    u8 rec[160 + 144]{};
                    w58b_meter_log_begin(rec, ctx, g_w58b_meter_logger, 3, kFile, 100);
                    void* s = rec + 160;
                    w58b_meter_stream_write(s, "|", 1);
                    w58b_meter_stream_write(s, "event", 5);
                    w58b_meter_stream_write(s, "=", 1);
                    w58b_meter_stream_write(s, "rpc_metering_config_invalid", 27);
                    w58b_meter_stream_write(s, "|", 1);
                    w58b_meter_stream_write(s, "class", 5);
                    w58b_meter_stream_write(s, "=", 1);
                    w58b_meter_stream_write(s, "rpc::RPCMetering", 16);
                    w58b_meter_stream_write(s, "|", 1);
                    w58b_meter_stream_write(s, "method", 6);
                    w58b_meter_stream_write(s, "=", 1);
                    w58b_meter_stream_write(s, "RPCMetering", 11);
                    w58b_meter_stream_write(s, "|", 1);
                    w58b_meter_stream_write(s, "config", 6);
                    w58b_meter_stream_write(s, "=", 1);
                    w58b_meter_cfg_dump(s, cfg);
                    const void* kv[2] = {"connection", conn};
                    w58b_meter_log_conn(s, kv);
                    w58b_meter_log_end(rec);
                }
            }
            continue;
        }
        const u32 svcId = cfg->serviceId;
        void* svc = w58b_meter_find_svc(w58b_meter_get_registry(conn), svcId);
        if (!svc) {
            if (w58b_meter_log_level(g_w58b_meter_logger) <= 1) {
                u32 ctx = w58b_meter_get_log_ctx();
                if (w58b_meter_ctx_level(ctx) <= 1 && ctx) {
                    u8 rec[160 + 144]{};
                    w58b_meter_log_begin(rec, ctx, g_w58b_meter_logger, 1, kFile, 61);
                    void* s = rec + 160;
                    w58b_meter_stream_write(s, "|", 1);
                    w58b_meter_stream_write(s, "event", 5);
                    w58b_meter_stream_write(s, "=", 1);
                    w58b_meter_stream_write(s, "rpc_metering_unknown_service", 28);
                    w58b_meter_stream_write(s, "|", 1);
                    w58b_meter_stream_write(s, "class", 5);
                    w58b_meter_stream_write(s, "=", 1);
                    w58b_meter_stream_write(s, "rpc::RPCMetering", 16);
                    w58b_meter_stream_write(s, "|", 1);
                    w58b_meter_stream_write(s, "method", 6);
                    w58b_meter_stream_write(s, "=", 1);
                    w58b_meter_stream_write(s, "RPCMetering", 11);
                    w58b_meter_stream_write(s, "|", 1);
                    w58b_meter_stream_write(s, "config", 6);
                    w58b_meter_stream_write(s, "=", 1);
                    w58b_meter_cfg_dump(s, cfg);
                    const void* kv[2] = {"connection", conn};
                    w58b_meter_log_conn(s, kv);
                    w58b_meter_log_end(rec);
                }
            }
            continue;
        }
        if ((cfg->hasBits & 0x4000u) != 0) {
            const u32 methodId = cfg->methodId;
            if (w58b_meter_has_method(svc, methodId)) {
                w58b_meter_apply_method(self, svcId, methodId, cfg);
            } else if (w58b_meter_log_level(g_w58b_meter_logger) <= 1) {
                u32 ctx = w58b_meter_get_log_ctx();
                if (w58b_meter_ctx_level(ctx) <= 1 && ctx) {
                    u8 rec[160 + 144]{};
                    w58b_meter_log_begin(rec, ctx, w58b_meter_get_logger(0), 1, kFile, 78);
                    const void* ev[2] = {"event", "rpc_metering_unknown_method"};
                    const void* cl[2] = {"class", "rpc::RPCMetering"};
                    const void* md[2] = {"method", "RPCMetering"};
                    const void* cf[2] = {"config", cfg};
                    const void* cn[2] = {"connection", conn};
                    void* r = w58b_meter_log_kv(w58b_meter_log_kv(w58b_meter_log_kv(rec, ev), cl), md);
                    r = w58b_meter_log_cfg(r, cf);
                    w58b_meter_log_conn(static_cast<u8*>(r) + 160, cn);
                    w58b_meter_log_end(rec);
                }
            }
        } else {
            void* found[3]{};
            u32 key = svcId;
            w58b_meter_find_bucket(self + 96, found, &key);
            if (found[0]) {
                w58b_meter_apply_svc(static_cast<u8*>(found[0]) + 16, cfg);
            } else {
                u8 bucket[96]{};
                u8 out[24]{};
                w58b_meter_bucket_ctor(bucket, cfg);
                w58b_meter_map_insert(self + 96, out, &key);
                w58b_meter_bucket_dtor(bucket);
            }
        }
    }
}

} // extern "C"
} // namespace wow
