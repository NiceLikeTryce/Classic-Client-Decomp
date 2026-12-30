// Tier 1 bnet module: AuroraProfanity, Notifications, ReportTypes, and RealmList update.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetSmallStr4 {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(BnetSmallStr4) == 40, "BnetSmallStr4 size mismatch");

struct BnetProfanityReq {
    u8            pad00[16];    // +0x00
    void*         ctxPtr;       // +0x10
    u8            pad18[128];   // +0x18
    u8            pad98[8];     // +0x98
    BnetSmallStr4 reserved;     // +0xA0
};

struct BnetNotifMsg {
    u8    pad00[16];  // +0x00
    u32   hasBits;    // +0x10
    u32   pad14;      // +0x14
    u8    pad18[48];  // +0x18
    void* senderId;   // +0x48
    void* targetId;   // +0x50
};
static_assert(offsetof(BnetNotifMsg, senderId) == 0x48, "BnetNotifMsg::senderId offset mismatch");
static_assert(offsetof(BnetNotifMsg, targetId) == 0x50, "BnetNotifMsg::targetId offset mismatch");

struct BnetReportAttr {
    u8             pad00[16]; // +0x00
    u32            hasBits;   // +0x10
    u32            pad14;     // +0x14
    BnetSmallStr4* name;      // +0x18
};
static_assert(offsetof(BnetReportAttr, name) == 0x18, "BnetReportAttr::name offset mismatch");

struct BnetReportPayload {
    u8             pad00[16]; // +0x00
    u32            hasBits;   // +0x10
    u32            pad14;     // +0x14
    BnetSmallStr4* typeName;  // +0x18
    u8             attrs[24]; // +0x20
};
static_assert(offsetof(BnetReportPayload, attrs) == 0x20, "BnetReportPayload::attrs offset mismatch");

struct BnetReportReq {
    void**             vftable; // +0x00
    u8                 pad08[8]; // +0x08
    u32                hasBits; // +0x10
    u32                pad14;   // +0x14
    BnetReportPayload* payload; // +0x18
};
static_assert(offsetof(BnetReportReq, payload) == 0x18, "BnetReportReq::payload offset mismatch");

struct BnetRealmLogRec {
    u8  pad00[24];       // +0x00
    u8  altStream[144];  // +0x18
    u8  mainStream[148]; // +0xA8
    i32 useAlt;          // +0x13C
};
static_assert(offsetof(BnetRealmLogRec, useAlt) == 316, "BnetRealmLogRec::useAlt offset mismatch");

struct BnetRealmEntry {
    u32           realmId;     // +0x00
    u8            pad04[264];  // +0x04
    u32           buildOrVer;  // +0x10C
    u8            pad110[32];  // +0x110
    u32           isPreferred; // +0x130
    u32           pad134;      // +0x134
    BnetSmallStr4 subRegion;   // +0x138
};
static_assert(offsetof(BnetRealmEntry, buildOrVer) == 268, "BnetRealmEntry::buildOrVer offset mismatch");
static_assert(offsetof(BnetRealmEntry, isPreferred) == 304, "BnetRealmEntry::isPreferred offset mismatch");
static_assert(offsetof(BnetRealmEntry, subRegion) == 312, "BnetRealmEntry::subRegion offset mismatch");

static __forceinline u32 w59c_fnv1a_tail(const char* srcFilePath) noexcept {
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
    void* w59c_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;        // 0x14020ACE0
    void* w59c_smem_alloc_25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept; // 0x14020BCA0
    void  w59c_smem_free_tag(void* p, const char* typeTag, u32 lineTag) noexcept;                     // 0x14020BD90
    void  w59c_str_reserve(void* s, u64 len) noexcept;                                                // 0x1401FF710
    void  w59c_str_assign_obj(void* dst, const void* src) noexcept;                                   // 0x140383140
    void  w59c_memcpy(void* dst, const void* src, u64 len) noexcept;                                  // 0x1404FFE30
    void* w59c_stream_write(void* stream, const char* s, u64 len) noexcept;                           // 0x1402B0D60

    // Notification helpers
    void  w59c_notif_ctor(void* n) noexcept;                                                          // 0x141EE32D0
    void  w59c_notif_dtor(void* n) noexcept;                                                          // 0x141EE34C0
    void  w59c_notif_set_type(void* n, const void* typeName) noexcept;                                // 0x141C12DF0
    void* w59c_notif_add_attr(void* n) noexcept;                                                      // 0x141C12970
    void  w59c_notif_attr_set_name(void* attr, const void* key) noexcept;                             // 0x141BBF250
    void* w59c_notif_attr_mut_val(void* attr) noexcept;                                               // 0x141C12B50
    void  w59c_notif_val_set_str(void* val, const void* s) noexcept;                                  // 0x141BBF330
    void* w59c_notif_mut_sender(void* n) noexcept;                                                    // 0x141C12AC0
    void* w59c_notif_mut_target(void* n) noexcept;                                                    // 0x141C12A30
    void  w59c_entity_ctor(void* e) noexcept;                                                         // 0x141E3C7C0
    void  w59c_entity_dtor(void* e) noexcept;                                                         // 0x141E3C890
    void  w59c_entity_copy(void* dst, const void* src) noexcept;                                      // 0x141E3CB70
    bool  w59c_entity_from_bnet(const void* id, void* out) noexcept;                                  // 0x141DF7910
    void* w59c_entity_make_tag(void* out, u64 val) noexcept;                                          // 0x141DF7B10
    void  w59c_notif_send(void* svc, void* notif, void* cb) noexcept;                                 // 0x141C123D0
    void  w59c_notif_cb() noexcept;                                                                   // 0x141C114D0

    // Report helpers
    void  w59c_report_req_ctor(void* r) noexcept;                                                     // 0x141EFF4A0
    void  w59c_report_req_dtor(void* r) noexcept;                                                     // 0x141EFF560
    void* w59c_report_payload_ctor(void* mem) noexcept;                                               // 0x141EF6740
    void* w59c_report_add_attr(void* rep) noexcept;                                                   // 0x141C176C0
    void* w59c_report_val_mut_ent(void* val) noexcept;                                                // 0x141C18BB0
    bool  w59c_report_target_ent(const void* src, void* out) noexcept;                                // 0x141C07620
    void  w59c_report_ctx_ctor(void* ctx) noexcept;                                                   // 0x140A55010
    void  w59c_report_ctx_dtor(void* ctx) noexcept;                                                   // 0x1409BCED0
    u32   w59c_report_get_time() noexcept;                                                            // 0x142541FD0
    bool  w59c_report_send(void* req, void* out) noexcept;                                            // 0x141C52960
    void  w59c_report_res_dtor(void* res) noexcept;                                                   // 0x1402BDA90

    // RealmList helpers
    void  w59c_realm_remove(void* mgr, u32 id) noexcept;                                              // 0x141C5A540
    void  w59c_realm_insert(void* mgr, const BnetSmallStr4* subRegion, const BnetRealmEntry* entry) noexcept; // 0x141C59DE0
    bool  w59c_realm_log_enabled(void* logger, u64 a, u64 b) noexcept;                                // 0x141C5B710
    void  w59c_realm_log_open(BnetRealmLogRec* rec, void* logger, int a, int b, const char* file, int line, int c) noexcept; // 0x141C49230
    void  w59c_realm_log_kv_realm(void* stream, const void* pair) noexcept;                           // 0x141BB1860
    void  w59c_realm_log_kv_str(void* stream, const void* pair) noexcept;                             // 0x141BAC5D0
    void  w59c_realm_log_close(BnetRealmLogRec* rec) noexcept;                                        // 0x141C5B2F0

    extern void* g_w59c_empty_pb_str;                                                                 // 0x142CB1008
    extern void* g_w59c_notif_type_whisper;                                                           // 0x142BDE138
    extern void* g_w59c_notif_attr_text;                                                              // 0x142BDE038
    extern void* g_w59c_vt_notif_cb;                                                                  // 0x14277E738
    extern u8    g_w59c_realm_logger[8];                                                              // 0x143255970
}

static __forceinline BnetSmallStr4* w59c_alloc_pb_str(BnetSmallStr4*& slot, const char* file, int line) noexcept {
    if (slot == g_w59c_empty_pb_str) {
        auto* s = static_cast<BnetSmallStr4*>(w59c_smem_alloc(sizeof(BnetSmallStr4), 11, file, w59c_fnv1a_tail(file), line));
        if (s) {
            s->len = 0;
            s->ptr = s->sso;
            s->capBits = 0x800000000000000FULL;
            s->sso[0] = '\0';
        }
        slot = s;
    }
    return slot;
}

extern "C" {

// 0x141C12580 (995B)
void BnetSendWhisperNotification(void* svc, const void* senderEnt, const void* targetId, const void* acctId, const BnetSmallStr4* text) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\notification_types.pb.h";
    BnetSmallStr4 trimmed{};
    trimmed.ptr = trimmed.sso;
    trimmed.capBits = 0x800000000000000FULL;
    u64 cut = text->len;
    for (u64 i = 0; i < text->len; ++i) {
        char c = text->ptr[i];
        if (c == '\r' || c == '\n') { cut = i; break; }
    }
    w59c_str_reserve(&trimmed, cut);
    if (cut) w59c_memcpy(trimmed.ptr, text->ptr, cut);
    trimmed.ptr[cut] = '\0';
    trimmed.len = cut;

    if (cut) {
        BnetNotifMsg notif{};
        w59c_notif_ctor(&notif);
        w59c_notif_set_type(&notif, &g_w59c_notif_type_whisper);
        void* attr = w59c_notif_add_attr(&notif);
        w59c_notif_attr_set_name(attr, &g_w59c_notif_attr_text);
        w59c_notif_val_set_str(w59c_notif_attr_mut_val(attr), &trimmed);

        u8 tgtEnt[48]{};
        w59c_entity_ctor(tgtEnt);
        if (w59c_entity_from_bnet(targetId, tgtEnt)) {
            u8 accEnt[40]{};
            w59c_entity_ctor(accEnt);
            if (w59c_entity_from_bnet(acctId, accEnt)) {
                u8 tagEnt[48]{};
                w59c_entity_make_tag(tagEnt, 2);
                w59c_entity_copy(w59c_notif_mut_sender(&notif), tagEnt);
                w59c_entity_dtor(tagEnt);
                w59c_entity_copy(w59c_notif_mut_target(&notif), senderEnt);
                notif.hasBits |= 0x10u;
                if (!notif.senderId) {
                    void* mem = w59c_smem_alloc(40, 11, kFile, w59c_fnv1a_tail(kFile), 1054);
                    if (mem) w59c_entity_ctor(mem);
                    notif.senderId = mem;
                }
                w59c_entity_copy(notif.senderId, tgtEnt);
                notif.hasBits |= 0x20u;
                if (!notif.targetId) {
                    void* mem = w59c_smem_alloc(40, 11, kFile, w59c_fnv1a_tail(kFile), 1095);
                    if (mem) w59c_entity_ctor(mem);
                    notif.targetId = mem;
                }
                w59c_entity_copy(notif.targetId, accEnt);

                struct { void* vt; void* fn; u64 pad; void* self; } cb{
                    &g_w59c_vt_notif_cb, reinterpret_cast<void*>(&w59c_notif_cb), 0, svc
                };
                w59c_notif_send(svc, &notif, &cb);
                uintptr_t raw = reinterpret_cast<uintptr_t>(cb.vt);
                void* obj = (raw & 1u) ? reinterpret_cast<void*>(raw & ~uintptr_t(1)) : &cb;
                if (obj) {
                    auto** vt = *reinterpret_cast<void***>(obj);
                    reinterpret_cast<void(*)(void*, u32)>(vt[0])(obj, 0);
                    if (raw & 1u) w59c_smem_free_tag(obj, nullptr, 0xFFFFFFFAu);
                }
            }
            w59c_entity_dtor(accEnt);
        }
        w59c_entity_dtor(tgtEnt);
        w59c_notif_dtor(&notif);
    }

    if (static_cast<std::int64_t>(trimmed.capBits) >= 0)
        w59c_smem_free_tag(trimmed.ptr, ".D", 0xFFFFFFFAu);
}

// 0x141C180D0 (960B)
bool BnetReportInappropriateBattleTag(const void* unused, const u8* reportInfo) noexcept {
    static const char kSvcFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\report_service.pb.h";
    static const char kTypFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\report_types.pb.h";
    static const char kAttrFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\attribute_types.pb.h";
    (void)unused;

    BnetReportReq req{};
    w59c_report_req_ctor(&req);
    req.hasBits |= 1u;
    if (!req.payload) {
        void* mem = w59c_smem_alloc(88, 11, kSvcFile, w59c_fnv1a_tail(kSvcFile), 251);
        req.payload = mem ? static_cast<BnetReportPayload*>(w59c_report_payload_ctor(mem)) : nullptr;
    }
    req.payload->hasBits |= 1u;
    BnetSmallStr4* typeStr = w59c_alloc_pb_str(req.payload->typeName, kTypFile, 2218);
    w59c_str_reserve(typeStr, 23);
    w59c_memcpy(typeStr->ptr, "inappropriate_battletag", 24);
    typeStr->len = 23;

    u8 ent[48]{};
    w59c_entity_ctor(ent);
    bool ok = false;
    if (w59c_report_target_ent(reportInfo + 4, ent)) {
        req.hasBits |= 1u;
        if (!req.payload) {
            void* mem = w59c_smem_alloc(88, 11, kSvcFile, w59c_fnv1a_tail(kSvcFile), 251);
            req.payload = mem ? static_cast<BnetReportPayload*>(w59c_report_payload_ctor(mem)) : nullptr;
        }
        auto* attr = static_cast<BnetReportAttr*>(w59c_report_add_attr(req.payload->attrs));
        attr->hasBits |= 1u;
        BnetSmallStr4* keyStr = w59c_alloc_pb_str(attr->name, kAttrFile, 947);
        w59c_str_reserve(keyStr, 15);
        w59c_memcpy(keyStr->ptr, "TargetAccountId", 16);
        keyStr->len = 15;
        w59c_entity_copy(w59c_report_val_mut_ent(w59c_notif_attr_mut_val(attr)), ent);

        if (reinterpret_cast<bool(*)(BnetReportReq*)>(req.vftable[4])(&req)) {
            struct { u8 base[32]; u64 id; u32 ts; u32 pad; } ctx{};
            w59c_report_ctx_ctor(&ctx);
            ctx.id = 0x7CAF61C900000001ULL;
            ctx.ts = w59c_report_get_time();
            u8 res[56]{};
            if (w59c_report_send(&req, res)) {
                w59c_report_ctx_dtor(&ctx);
                ok = true;
            }
            w59c_report_res_dtor(res);
        }
    }
    w59c_entity_dtor(ent);
    w59c_report_req_dtor(&req);
    return ok;
}

// 0x141C5AA40 (606B)
void BnetRealmListUpdateEntry(void* mgr, BnetRealmEntry* existing, const BnetSmallStr4* subRegion, const BnetRealmEntry* incoming) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\RealmList.cpp";
    if (!incoming->isPreferred && existing->isPreferred) {
        bool sameRegion = (existing->subRegion.len == subRegion->len) &&
            (existing->subRegion.len == 0 || std::memcmp(existing->subRegion.ptr, subRegion->ptr, subRegion->len) == 0);
        if (!sameRegion) {
            if (w59c_realm_log_enabled(g_w59c_realm_logger, 0, 0)) {
                BnetRealmLogRec rec{};
                w59c_realm_log_open(&rec, g_w59c_realm_logger, 0, 0, kFile, 113, 0);
                w59c_stream_write(rec.mainStream, "Not updating realm because better info in other region.", 55);
                u8* dst = rec.useAlt ? rec.altStream : rec.mainStream;
                const void* rPair[2] = {"realm", incoming};
                const void* oPair[2] = {"oldSubRegion", &existing->subRegion};
                const void* nPair[2] = {"newSubRegion", subRegion};
                w59c_realm_log_kv_realm(dst, rPair);
                dst = rec.useAlt ? rec.altStream : rec.mainStream;
                w59c_realm_log_kv_str(dst, oPair);
                dst = rec.useAlt ? rec.altStream : rec.mainStream;
                w59c_realm_log_kv_str(dst, nPair);
                w59c_realm_log_close(&rec);
            }
            return;
        }
    }
    if (existing->buildOrVer == incoming->buildOrVer) {
        *existing = *incoming;
        w59c_str_assign_obj(&existing->subRegion, subRegion);
    } else {
        w59c_realm_remove(mgr, existing->realmId);
        w59c_realm_insert(mgr, subRegion, incoming);
    }
}

} // extern "C"
} // namespace wow
