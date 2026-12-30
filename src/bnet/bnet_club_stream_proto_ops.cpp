// Tier 1 bnet module: club stream proto builder/copier, club invitation assign,
// and CPUID fingerprint helper.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct BnetStr62a {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr62a) == 40, "BnetStr62a size mismatch");

struct BnetClubCtx62a {
    u8  pad00[128];
    u32 selfIdA; // +0x80 (128)
    u32 selfIdB; // +0x84 (132)
};

struct BnetClubStreamMsg62a {
    u32         id;      // +0x00
    u32         pad04;
    BnetStr62a  text;    // +0x08 (len at +0x10)
    u32*        rolePtr; // +0x30 (48)
    u32         roleCnt; // +0x38 (56)
    u32         pad3C;
    u8          pad40[38];
    u8          hasMeta; // +0x66 (102)
    u8          pad67;
    void**      meta;    // +0x68 (104)
    u8          pad70[8];
    BnetStr62a  extra;   // +0x78 (120, len at +0x80)
};
static_assert(offsetof(BnetClubStreamMsg62a, roleCnt) == 56, "roleCnt offset");
static_assert(offsetof(BnetClubStreamMsg62a, hasMeta) == 102, "hasMeta offset");
static_assert(offsetof(BnetClubStreamMsg62a, extra) == 120, "extra offset");

struct BnetClubStreamDst62a {
    u8         isSelf;     // +0x00
    u8         pad01[3];
    u32        id;         // +0x04
    BnetStr62a author;     // +0x08 (len at +0x10)
    u8         hasAuthor;  // +0x30 (48)
    u8         pad31[7];
    u8         roleVal;    // +0x38 (56)
    u8         hasRole;    // +0x39 (57)
    u8         hasSub;     // +0x3A (58)
    u8         kind;       // +0x3B (59)
    u8         ready;      // +0x3C (60)
    u8         pad3D[3];
    u8         metaOut[16];// +0x40 (64)
    u8         needMeta;   // +0x50 (80)
    u8         pad51[15];
    u8         extraOut[16];// +0x60 (96)
};
static_assert(offsetof(BnetClubStreamDst62a, kind) == 59, "kind offset");
static_assert(offsetof(BnetClubStreamDst62a, needMeta) == 80, "needMeta offset");
static_assert(offsetof(BnetClubStreamDst62a, extraOut) == 96, "extraOut offset");

struct BnetClubRef62a {
    u8    pad00[24];
    void* info; // +0x18 (24)
};

struct BnetClubRefInfo62a {
    u8  pad00[24];
    u32 id; // +0x18 (24)
};

struct BnetClubStreamKey62a {
    u8  pad00[32];
    void* nameView; // +0x20 (32)
    u32 tag;        // +0x28 (40)
};

struct BnetView62a {
    const void* data;
    u64         len;
};

struct BnetClubInviteSrc62a {
    u32        id;       // +0x00
    u32        pad04;
    BnetStr62a name;     // +0x08
    u8         pad30[24];
    u32        roleCnt;  // +0x38 (56) -- overlaps pad30 check
    u8         pad3C[4];
    u8         pad40[16];
    u64        ts;       // +0x58 (88)
    u32        flags;    // +0x60 (96)
    u8         b100;     // +0x64 (100)
    u8         b101;     // +0x65 (101)
    u8         hasMeta;  // +0x66 (102)
    u8         pad67;
    void*      meta;     // +0x68 (104)
    u32        ext;      // +0x70 (112)
    u32        pad74;
    BnetStr62a extra;    // +0x78 (120)
};

struct BnetClubInviteMsg62a {
    u64        id;         // +0x00
    u8         subA[40];   // +0x08
    BnetStr62a s1;         // +0x30 (48)
    BnetStr62a s2;         // +0x58 (88)
    u8         subB[32];   // +0x80 (128)
    u32        f160;       // +0xA0 (160)
    u32        f164;       // +0xA4 (164)
    u32        f168;       // +0xA8 (168)
    u32        padAC;
    u64        f176;       // +0xB0 (176)
    u64        itemBase;   // +0xB8 (184)
    u64        itemCount;  // +0xC0 (192)
};
static_assert(offsetof(BnetClubInviteMsg62a, f160) == 160, "f160 offset");
static_assert(offsetof(BnetClubInviteMsg62a, itemBase) == 184, "itemBase offset");

struct BnetClubInviteProto62a {
    u8          pad00[16];
    u32         hasBits;   // +0x10 (16)
    u32         pad14;
    u64         id;        // +0x18 (24)
    void*       subA;      // +0x20 (32)
    BnetStr62a* s1;        // +0x28 (40)
    BnetStr62a* s2;        // +0x30 (48)
    void*       subB;      // +0x38 (56)
    u32         f64;       // +0x40 (64)
    u32         f68;       // +0x44 (68)
    void**      repData;   // +0x48 (72)
    i32         repSize;   // +0x50 (80)
    i32         repAlloc;  // +0x54 (84)
    i32         repTotal;  // +0x58 (88)
    u32         pad5C;
    u64         f96;       // +0x60 (96)
    u32         f104;      // +0x68 (104)
};
static_assert(offsetof(BnetClubInviteProto62a, repData) == 72, "repData offset");
static_assert(offsetof(BnetClubInviteProto62a, f104) == 104, "f104 offset");

struct BnetCpuidInfo62a {
    u32 pad00[13];
    u32 leaf1Eax;   // +0x34 (13*4)
    u32 leaf1Ecx;   // +0x38 (14*4)
    u32 leaf1Edx;   // +0x3C (15*4)
    u32 extEcx;     // +0x40 (16*4)
    u32 extEdx;     // +0x44 (17*4)
    u32 brandHash;  // +0x48 (18*4)
    u32 vendorHash; // +0x4C (19*4)
};
static_assert(offsetof(BnetCpuidInfo62a, leaf1Eax) == 52, "leaf1Eax offset");
static_assert(offsetof(BnetCpuidInfo62a, vendorHash) == 76, "vendorHash offset");

static __forceinline u32 w62a_fnv1a_tail(const char* srcFilePath) noexcept {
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
    void* w62a_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;    // 0x14020ACE0
    void  w62a_smem_free(void* p, const char* tag, u64 flags) noexcept;                           // 0x14020BD90
    void  w62a_str_reserve(BnetStr62a* s, u64 len) noexcept;                                      // 0x1401FF710
    void  w62a_memcpy(void* dst, const void* src, u64 n) noexcept;                                // 0x1404FFE30
    void  w62a_str_assign(BnetStr62a* dst, const char* src, u64 len) noexcept;                    // 0x140200F20
    void  w62a_str_move_assign(BnetStr62a* dst, BnetStr62a* src) noexcept;                        // 0x140213C90
    void  w62a_str_copy_to_out(BnetStr62a* src, void* out) noexcept;                              // 0x1402941E0

    void  w62a_club_dst_init(BnetClubStreamDst62a* dst) noexcept;                                 // 0x14191E3A0
    BnetClubRef62a* w62a_club_msg_ref(const BnetClubStreamMsg62a* msg) noexcept;                  // 0x141BC6B00
    void* w62a_club_mgr() noexcept;                                                               // 0x141934BB0
    bool  w62a_club_mgr_has(void* mgr, u32 id) noexcept;                                          // 0x14192C680
    void* w62a_club_mgr_find(void* mgr, const i32* id) noexcept;                                  // 0x141938360
    BnetClubStreamKey62a* w62a_club_get_key(const BnetClubCtx62a* ctx, const void* k) noexcept;   // 0x141926D20
    void  w62a_club_fill(BnetClubStreamDst62a* dst, u8 kind, i32 keyInt, const BnetClubStreamMsg62a* msg, BnetStr62a* s, const void* sk, i32 one) noexcept; // 0x1419244E0
    void  w62a_club_copy_meta(void* metaField, void* out, BnetStr62a* s) noexcept;                // 0x1417F0B20
    bool  w62a_club_check_role() noexcept;                                                        // 0x140D55AE0
    bool  w62a_club_has_sub(void* mgrObj, i32 keyInt, u32 id, BnetClubRef62a* ref, const BnetClubStreamMsg62a* msg) noexcept; // 0x141928980

    void  w62a_inv_proto_init(BnetClubInviteProto62a* p) noexcept;                                // 0x141DD86E0
    void* w62a_inv_suba_ctor(void* p) noexcept;                                                   // 0x141DD8C40
    void  w62a_inv_suba_copy(void* dst, const void* src) noexcept;                                // 0x141DDC390
    void* w62a_inv_subb_ctor(void* p) noexcept;                                                   // 0x141DD8470
    void  w62a_inv_subb_copy(void* dst, const void* src) noexcept;                                // 0x141DDC050
    void* w62a_inv_item_wrap(u64 src, void* tmp) noexcept;                                        // 0x141BC57C0
    void  w62a_pb_rep_reserve(void* rep) noexcept;                                                // 0x1403CEBB0
    void* w62a_inv_item_ctor(void* p) noexcept;                                                   // 0x141D91F70
    void  w62a_inv_item_copy(void* dst, void* src) noexcept;                                      // 0x141D94C00
    void  w62a_inv_item_dtor(void* tmp) noexcept;                                                 // 0x141D92820

    void  w62a_role_reserve(void* vec, i32 count) noexcept;                                       // 0x1403D1C20
    void  w62a_vec40_copy(void* dst, const void* src) noexcept;                                   // 0x14191B760
    void* w62a_inv_ensure_meta(void* dst) noexcept;                                               // 0x141BC7190
    void  w62a_inv_copy_meta(void* dst, const void* src) noexcept;                                // 0x141D94D80

    i32   w62a_snprintf(char* buf, i32 cap, const char* fmt, ...) noexcept;                       // 0x140367370
    u32   w62a_hash_str(const char* s, i32 len) noexcept;                                         // 0x141F10CB0

    extern BnetClubRef62a* w62a_def_club_ref;  // 0x143299BA0
    extern BnetStr62a*     w62a_pb_empty_str;  // 0x142CB0408
    extern char            w62a_str_tag[];     // 0x142BE49A0
    extern u8              w62a_def_meta[];    // 0x143254588
}

static __forceinline void w62a_str_init_copy(BnetStr62a* dst, const char* src, u64 len) noexcept {
    dst->ptr = dst->sso;
    dst->len = 0;
    dst->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    dst->sso[0] = 0;
    w62a_str_reserve(dst, len);
    if (len) w62a_memcpy(dst->ptr, src, len);
    dst->ptr[len] = 0;
    dst->len = len;
}

// 0x141921F60 (1276B)
BnetClubStreamDst62a* BnetClubStreamBuildMessage(
    const BnetClubCtx62a* ctx, BnetClubStreamDst62a* out, const void* keyPtr, const BnetClubStreamMsg62a* msg) noexcept {
    w62a_club_dst_init(out);
    out->isSelf = (msg->id == ctx->selfIdA || msg->id == ctx->selfIdB) ? 1u : 0u;
    out->id = msg->id;

    BnetClubRef62a* ref = w62a_club_msg_ref(msg);
    void* mgr = w62a_club_mgr();
    auto* info = static_cast<BnetClubRefInfo62a*>(ref->info ? ref->info : w62a_def_club_ref->info);
    void* mgrObj = nullptr;
    if (w62a_club_mgr_has(mgr, info->id)) {
        mgr = w62a_club_mgr();
        info = static_cast<BnetClubRefInfo62a*>(ref->info ? ref->info : w62a_def_club_ref->info);
        i32 tmpId = static_cast<i32>(info->id);
        mgrObj = w62a_club_mgr_find(mgr, &tmpId);
    }

    BnetClubStreamKey62a* sk = w62a_club_get_key(ctx, keyPtr);
    u8 kind = 0;
    if (sk) {
        auto* view = static_cast<const BnetView62a*>(sk->nameView);
        if (sk->tag != 16974 ||
            (view->len && std::memcmp(view->data, "group", view->len <= 5 ? view->len : 5) != 0) ||
            static_cast<u32>(view->len) != 5) {
            kind = 3;
        }
    }
    out->kind = kind;
    if (!out->ready) out->ready = 1;

    i32 keyInt = static_cast<i32>(reinterpret_cast<u64>(keyPtr));
    BnetStr62a tmpA{};
    w62a_str_init_copy(&tmpA, msg->text.ptr, msg->text.len);
    w62a_club_fill(out, kind, keyInt, msg, &tmpA, sk, 1);
    if (tmpA.capBits >= 0) w62a_smem_free(tmpA.ptr, w62a_str_tag, 0xFFFFFFFAuLL);

    if (out->needMeta) {
        BnetStr62a tmpB{};
        if (out->hasAuthor) {
            w62a_str_init_copy(&tmpA, out->author.ptr, out->author.len);
            if (msg->hasMeta) {
                void* m = msg->meta ? msg->meta : reinterpret_cast<void**>(w62a_def_meta);
                w62a_club_copy_meta(static_cast<void**>(m)[3], out->metaOut, &tmpA);
            }
            if (tmpA.capBits >= 0) w62a_smem_free(tmpA.ptr, w62a_str_tag, 0xFFFFFFFAuLL);
        } else {
            w62a_str_init_copy(&tmpB, "", 0);
            if (msg->hasMeta) {
                void* m = msg->meta ? msg->meta : reinterpret_cast<void**>(w62a_def_meta);
                w62a_club_copy_meta(static_cast<void**>(m)[3], out->metaOut, &tmpB);
            }
            if (tmpB.capBits >= 0) w62a_smem_free(tmpB.ptr, w62a_str_tag, 0xFFFFFFFAuLL);
        }
    }

    if (msg->roleCnt) {
        u8 role = static_cast<u8>(*msg->rolePtr);
        if (w62a_club_check_role()) {
            out->roleVal = role;
            if (!out->hasRole) out->hasRole = 1;
        }
    }

    out->hasSub = w62a_club_has_sub(mgrObj, keyInt, out->id, ref, msg) ? 1u : 0u;

    BnetStr62a tmpE{};
    w62a_str_init_copy(&tmpE, msg->extra.ptr, msg->extra.len);
    if (tmpE.capBits >= 0) w62a_smem_free(tmpE.ptr, w62a_str_tag, 0xFFFFFFFAuLL);
    if (msg->extra.len) {
        w62a_str_init_copy(&tmpA, msg->extra.ptr, msg->extra.len);
        if (tmpA.capBits < 0) {
            w62a_str_init_copy(&tmpE, tmpA.ptr, msg->extra.len);
        } else {
            tmpE.ptr = tmpA.ptr;
            tmpE.len = msg->extra.len;
            tmpE.capBits = tmpA.capBits & 0x7FFFFFFFFFFFFFFFuLL;
            tmpA.ptr = tmpA.sso;
            tmpA.len = 0;
            tmpA.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
            tmpA.sso[0] = 0;
        }
        w62a_str_copy_to_out(&tmpE, out->extraOut);
        if (tmpE.capBits >= 0) w62a_smem_free(tmpE.ptr, w62a_str_tag, 0xFFFFFFFAuLL);
        if (tmpA.capBits >= 0) w62a_smem_free(tmpA.ptr, w62a_str_tag, 0xFFFFFFFAuLL);
    }
    return out;
}

// 0x141BC51A0 (937B)
BnetClubInviteProto62a* BnetClubInviteMessageToProto(
    const BnetClubInviteMsg62a* src, BnetClubInviteProto62a* dst) noexcept {
    static const char* const kClubHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_core.pb.h";
    static const char* const kRepHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";

    w62a_inv_proto_init(dst);
    dst->id = src->id;
    dst->hasBits |= 3u;
    if (!dst->subA) {
        void* mem = w62a_smem_alloc(40, 11, kClubHdr, w62a_fnv1a_tail(kClubHdr), 3376);
        dst->subA = mem ? w62a_inv_suba_ctor(mem) : nullptr;
    }
    w62a_inv_suba_copy(dst->subA, src->subA);

    dst->hasBits |= 4u;
    if (dst->s1 == w62a_pb_empty_str) {
        void* mem = w62a_smem_alloc(40, 11, kClubHdr, w62a_fnv1a_tail(kClubHdr), 3420);
        if (mem) {
            auto* s = static_cast<BnetStr62a*>(mem);
            s->ptr = s->sso;
            s->len = 0;
            s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
            s->sso[0] = 0;
            dst->s1 = s;
        } else {
            dst->s1 = nullptr;
        }
    }
    if (dst->s1 != &src->s1) w62a_str_assign(dst->s1, src->s1.ptr, src->s1.len);

    dst->hasBits |= 8u;
    if (dst->s2 == w62a_pb_empty_str) {
        void* mem = w62a_smem_alloc(40, 11, kClubHdr, w62a_fnv1a_tail(kClubHdr), 3496);
        if (mem) {
            auto* s = static_cast<BnetStr62a*>(mem);
            s->ptr = s->sso;
            s->len = 0;
            s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
            s->sso[0] = 0;
            dst->s2 = s;
        } else {
            dst->s2 = nullptr;
        }
    }
    if (dst->s2 != &src->s2) w62a_str_assign(dst->s2, src->s2.ptr, src->s2.len);

    dst->f64 = src->f160;
    dst->f68 = src->f164;
    dst->f104 = src->f168;
    dst->f96 = src->f176;
    dst->hasBits |= 0x2F0u;
    if (!dst->subB) {
        void* mem = w62a_smem_alloc(32, 11, kClubHdr, w62a_fnv1a_tail(kClubHdr), 3569);
        dst->subB = mem ? w62a_inv_subb_ctor(mem) : nullptr;
    }
    w62a_inv_subb_copy(dst->subB, src->subB);

    u64 cur = src->itemBase;
    u64 end = cur + 48u * src->itemCount;
    while (cur != end) {
        u8 tmp[48]{};
        void* wrapped = w62a_inv_item_wrap(cur, tmp);
        void* elem = nullptr;
        if (dst->repSize >= dst->repAlloc) {
            if (dst->repAlloc == dst->repTotal) w62a_pb_rep_reserve(&dst->repData);
            void* mem = w62a_smem_alloc(40, 11, kRepHdr, w62a_fnv1a_tail(kRepHdr), 364);
            elem = mem ? w62a_inv_item_ctor(mem) : nullptr;
            ++dst->repAlloc;
            dst->repData[dst->repSize++] = elem;
        } else {
            elem = dst->repData[dst->repSize++];
        }
        w62a_inv_item_copy(elem, wrapped);
        w62a_inv_item_dtor(tmp);
        cur += 48u;
    }
    return dst;
}

// 0x141D90480 (676B)
u32 BnetCollectCpuidInfo(BnetCpuidInfo62a* out) noexcept {
    int regs[4]{};
    __cpuid(regs, 0);
    int maxLeaf = regs[0];
    int vendorWords[4] = { regs[1], regs[3], regs[2], 0 };

    char vendorStr[16]{};
    char eaxStr[16]{};
    char ecxStr[16]{};
    char edxStr[16]{};
    char extEcxStr[16]{};
    char extEdxStr[16]{};
    char brandStr[128]{};

    i32 vLen = w62a_snprintf(vendorStr, 16, "%s", reinterpret_cast<const char*>(vendorWords));
    i32 eaxLen = 0, ecxLen = 0, edxLen = 0, extEcxLen = 0, extEdxLen = 0, brandLen = 0;

    if (maxLeaf) {
        __cpuid(regs, 1);
        eaxLen = w62a_snprintf(eaxStr, 16, "%X", regs[0]);
        ecxLen = w62a_snprintf(ecxStr, 16, "%X", regs[2]);
        edxLen = w62a_snprintf(edxStr, 16, "%X", regs[3]);
    }

    __cpuid(regs, static_cast<int>(0x80000000u));
    u32 maxExt = static_cast<u32>(regs[0]);
    if (maxExt >= 0x80000001u) {
        __cpuid(regs, static_cast<int>(0x80000001u));
        u32 eC = static_cast<u32>(regs[2]);
        u32 eD = static_cast<u32>(regs[3]);
        if (std::strcmp(vendorStr, "GenuineIntel") == 0) {
            eC &= ~1u;
            eD &= ~0x800u;
        } else if (std::strcmp(vendorStr, "AuthenticAMD") == 0) {
            eC &= ~1u;
        }
        extEcxLen = w62a_snprintf(extEcxStr, 16, "%X", eC);
        extEdxLen = w62a_snprintf(extEdxStr, 16, "%X", eD);
    }

    if (maxExt >= 0x80000004u) {
        int brand[12]{};
        __cpuid(brand, static_cast<int>(0x80000002u));
        __cpuid(brand + 4, static_cast<int>(0x80000003u));
        __cpuid(brand + 8, static_cast<int>(0x80000004u));
        brandLen = w62a_snprintf(brandStr, 64, "%s", reinterpret_cast<const char*>(brand));
    }

    out->leaf1Eax = w62a_hash_str(eaxStr, eaxLen);
    out->leaf1Ecx = w62a_hash_str(ecxStr, ecxLen);
    out->leaf1Edx = w62a_hash_str(edxStr, edxLen);
    out->extEcx = w62a_hash_str(extEcxStr, extEcxLen);
    out->extEdx = w62a_hash_str(extEdxStr, extEdxLen);
    out->brandHash = w62a_hash_str(brandStr, brandLen);
    out->vendorHash = w62a_hash_str(vendorStr, vLen);
    return out->vendorHash;
}

// 0x141BC47B0 (537B)
BnetClubStreamMsg62a* BnetClubInvitationCopyAssign(BnetClubStreamMsg62a* dst, const BnetClubStreamMsg62a* src) noexcept {
    if (dst == src) return dst;
    if (dst->meta) {
        auto* vt = *reinterpret_cast<void (***)(void*, i32)>(dst->meta);
        vt[0](dst->meta, 1);
    }
    dst->meta = nullptr;
    dst->hasMeta = 0;
    dst->id = src->id;

    BnetStr62a tmp{};
    w62a_str_init_copy(&tmp, src->text.ptr, src->text.len);
    w62a_str_move_assign(&dst->text, &tmp);
    if (tmp.capBits >= 0) w62a_smem_free(tmp.ptr, w62a_str_tag, 0xFFFFFFFAuLL);

    auto* dstBytes = reinterpret_cast<u8*>(dst);
    const auto* srcBytes = reinterpret_cast<const u8*>(src);
    if (dstBytes + 48 != srcBytes + 48) {
        dst->roleCnt = 0;
        if (src->roleCnt) {
            w62a_role_reserve(dstBytes + 48, static_cast<i32>(src->roleCnt));
            w62a_memcpy(dst->rolePtr + dst->roleCnt, src->rolePtr, 4uLL * src->roleCnt);
            dst->roleCnt += src->roleCnt;
        }
    }
    if (dstBytes + 64 != srcBytes + 64) w62a_vec40_copy(dstBytes + 64, srcBytes + 64);

    *reinterpret_cast<u64*>(dstBytes + 88) = *reinterpret_cast<const u64*>(srcBytes + 88);
    *reinterpret_cast<u32*>(dstBytes + 96) = *reinterpret_cast<const u32*>(srcBytes + 96);
    dstBytes[100] = srcBytes[100];
    dstBytes[101] = srcBytes[101];
    *reinterpret_cast<u32*>(dstBytes + 112) = *reinterpret_cast<const u32*>(srcBytes + 112);

    w62a_str_init_copy(&tmp, src->extra.ptr, src->extra.len);
    w62a_str_move_assign(&dst->extra, &tmp);
    if (tmp.capBits >= 0) w62a_smem_free(tmp.ptr, w62a_str_tag, 0xFFFFFFFAuLL);

    if (src->hasMeta) {
        void* dm = w62a_inv_ensure_meta(dst);
        void* sm = src->meta ? static_cast<void*>(src->meta) : w62a_def_meta;
        w62a_inv_copy_meta(dm, sm);
    }
    return dst;
}

} // namespace wow
