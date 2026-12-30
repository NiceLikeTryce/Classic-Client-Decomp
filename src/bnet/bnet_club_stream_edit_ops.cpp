// Tier 1 bnet module: Club stream options update request builder.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetStr61d {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(BnetStr61d) == 40, "BnetStr61d size mismatch");

struct BnetOptStr61d {
    BnetStr61d str;      // +0x00
    u8         hasValue; // +0x28
    u8         pad29[7]; // +0x29
};

struct BnetStreamInfo61d {
    u8          pad00[64]; // +0x00
    BnetStr61d* name;      // +0x40 (64)
    BnetStr61d* subject;   // +0x48 (72)
    void*       access;    // +0x50 (80)
};

struct BnetStreamDefAccess61d {
    u8    pad00[80]; // +0x00
    void* access;    // +0x50 (80)
};

struct BnetStreamOptsProto61d {
    u8          pad00[16]; // +0x00
    u32         hasBits;   // +0x10
    u8          pad14[28]; // +0x14
    BnetStr61d* name;      // +0x30
    BnetStr61d* subject;   // +0x38
    void*       access;    // +0x40
};
static_assert(offsetof(BnetStreamOptsProto61d, name) == 0x30, "name offset");
static_assert(offsetof(BnetStreamOptsProto61d, subject) == 0x38, "subject offset");
static_assert(offsetof(BnetStreamOptsProto61d, access) == 0x40, "access offset");

struct BnetStreamStateSnap61d {
    u8    pad00[8];   // +0x00
    u64   a08;        // +0x08
    u8    pad10[8];   // +0x10
    std::int64_t capA;// +0x18
    u8    pad20[16];  // +0x20
    u64   a30;        // +0x30
    u8    pad38[8];   // +0x38
    std::int64_t capB;// +0x40
    u8    pad48[17];  // +0x48
    u8    kind;       // +0x59 (89)
};
static_assert(offsetof(BnetStreamStateSnap61d, kind) == 89, "kind offset");

static __forceinline u32 w61d_fnv1a_tail(const char* srcFilePath) noexcept {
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
    bool  w61d_feature_enabled(void* flag) noexcept;                                                       // 0x1409946F0
    BnetStreamInfo61d* w61d_find_stream(void* mgr, u64 clubId, u64 streamId) noexcept;                     // 0x141925420
    void  w61d_get_stream_snap(BnetStreamStateSnap61d* out, BnetStreamInfo61d* info) noexcept;             // 0x1419218D0
    void  w61d_str_copy_buf(BnetOptStr61d* out, const char* buf) noexcept;                                 // 0x14191B2A0
    i32   w61d_validate_str(void* mgr, u8 mode, const BnetOptStr61d* val, BnetOptStr61d* buf, i32 kind) noexcept; // 0x141931750
    bool  w61d_str_diff(const BnetStr61d* a, const BnetStr61d* b) noexcept;                                // 0x140391800
    bool  w61d_access_eq(u8 accessVal, u8* curAccess) noexcept;                                            // 0x14192C880
    void  w61d_opts_init(BnetStreamOptsProto61d* opts) noexcept;                                           // 0x141DC7960
    void  w61d_opts_dtor(BnetStreamOptsProto61d* opts) noexcept;                                           // 0x141DC8350
    void* w61d_access_ctor(void* mem) noexcept;                                                            // 0x141DC73F0
    void  w61d_access_set(u8 val, void* accessProto) noexcept;                                             // 0x14191FE60
    void* w61d_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;              // 0x14020ACE0
    void  w61d_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                  // 0x14020BD90
    void  w61d_str_assign(BnetStr61d* dst, const char* src, u64 len) noexcept;                             // 0x140200F20
    void* w61d_get_bnet_svc() noexcept;                                                                    // 0x141BB3330
    void  w61d_get_acct_id(void* svc, u32* outId) noexcept;                                                // 0x141BD97C0
    void* w61d_make_entity(const u32* acctId) noexcept;                                                    // 0x141BC6B00
    void  w61d_send_update(void* svc, void* entity, u64 clubId, u64 streamId, u8 mode, BnetStreamOptsProto61d* opts) noexcept; // 0x141BE55F0

    extern u8              w61d_feature_flag[]; // 0x142BBFE88
    extern const char      w61d_buf[];          // 0x1425E2615
    extern const char      w61d_tag_d[];        // 0x142BE55A0
    extern BnetStr61d* const w61d_empty_str;    // 0x142CB1008
    extern BnetStreamDefAccess61d* w61d_def_access; // 0x14329AE20
}

static __forceinline BnetStr61d* w61d_alloc_str(const char* file, int line) noexcept {
    void* mem = w61d_smem_alloc(40, 11, file, w61d_fnv1a_tail(file), line);
    if (!mem) return nullptr;
    auto* s = static_cast<BnetStr61d*>(mem);
    s->ptr = s->sso;
    s->len = 0;
    s->capBits = 0x800000000000000FuLL;
    s->sso[0] = 0;
    return s;
}

static __forceinline void w61d_free_opt(BnetOptStr61d* s) noexcept {
    if (s->hasValue && static_cast<std::int64_t>(s->str.capBits) >= 0) {
        w61d_smem_free(s->str.ptr, w61d_tag_d, 0xFFFFFFFAu);
    }
    s->hasValue = 0;
}

// 0x14192B760 (1370B)
u8 BnetClubStreamUpdateOptions(
    void* mgr, u8 mode, u64 clubId, u64 streamId,
    const BnetOptStr61d* name, const BnetOptStr61d* subject, const u8* accessOpt) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_stream.pb.h";

    if (!w61d_feature_enabled(w61d_feature_flag)) return 1;
    BnetStreamInfo61d* info = w61d_find_stream(mgr, clubId, streamId);
    if (!info) return 1;

    BnetStreamStateSnap61d snap{};
    w61d_get_stream_snap(&snap, info);
    u8 ret = 1;

    if (snap.kind == 3) {
        BnetOptStr61d nameBuf{};
        BnetOptStr61d subjBuf{};
        nameBuf.hasValue = 0;
        subjBuf.hasValue = 0;

        if (name->hasValue) {
            w61d_str_copy_buf(&nameBuf, w61d_buf);
            if (w61d_validate_str(mgr, mode, name, &nameBuf, 4)) {
                w61d_free_opt(&subjBuf);
                w61d_free_opt(&nameBuf);
                ret = 12;
                goto cleanup;
            }
        }
        if (subject->hasValue) {
            w61d_str_copy_buf(&subjBuf, w61d_buf);
            if (w61d_validate_str(mgr, mode, subject, &subjBuf, 5)) {
                w61d_free_opt(&subjBuf);
                w61d_free_opt(&nameBuf);
                ret = 12;
                goto cleanup;
            }
        }

        bool nameChg = nameBuf.hasValue && w61d_str_diff(&nameBuf.str, info->name);
        bool subjChg = subjBuf.hasValue && w61d_str_diff(&subjBuf.str, info->subject);
        bool accChg = false;
        if (accessOpt[1]) {
            void* curAcc = info->access ? info->access : w61d_def_access->access;
            accChg = !w61d_access_eq(accessOpt[0], static_cast<u8*>(curAcc) + 24);
        }

        if (nameChg || subjChg || accChg) {
            BnetStreamOptsProto61d opts{};
            w61d_opts_init(&opts);
            if (nameChg) {
                opts.hasBits |= 2u;
                if (opts.name == w61d_empty_str) opts.name = w61d_alloc_str(kHdr, 4133);
                if (opts.name != &nameBuf.str) w61d_str_assign(opts.name, nameBuf.str.ptr, nameBuf.str.len);
            }
            if (subjChg) {
                opts.hasBits |= 4u;
                if (opts.subject == w61d_empty_str) opts.subject = w61d_alloc_str(kHdr, 4209);
                if (opts.subject != &subjBuf.str) w61d_str_assign(opts.subject, subjBuf.str.ptr, subjBuf.str.len);
            }
            if (accChg) {
                opts.hasBits |= 8u;
                if (!opts.access) {
                    void* mem = w61d_smem_alloc(48, 11, kHdr, w61d_fnv1a_tail(kHdr), 4282);
                    opts.access = mem ? w61d_access_ctor(mem) : nullptr;
                }
                w61d_access_set(accessOpt[0], opts.access);
            }

            u32 acctId = 0;
            w61d_get_acct_id(w61d_get_bnet_svc(), &acctId);
            void* svc = w61d_get_bnet_svc();
            void* ent = w61d_make_entity(&acctId);
            w61d_send_update(svc, ent, clubId, streamId, mode, &opts);
            w61d_opts_dtor(&opts);
            ret = 0;
        }
        w61d_free_opt(&subjBuf);
        w61d_free_opt(&nameBuf);
    }

cleanup:
    if (snap.capB >= 0) w61d_smem_free(reinterpret_cast<void*>(snap.a30), w61d_tag_d, 0xFFFFFFFAu);
    if (snap.capA >= 0) w61d_smem_free(reinterpret_cast<void*>(snap.a08), w61d_tag_d, 0xFFFFFFFAu);
    return ret;
}

} // namespace wow
