// Tier 1 bnet module (batch 2): Battle.net protobuf_AddDesc_* initializers.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct PbStartupMsg2 {
    u8 bytes[64]; // +0x00
};
static_assert(sizeof(PbStartupMsg2) == 64, "PbStartupMsg2 size mismatch");

struct PbObjHdr2 {
    void* vftable;       // +0x00
    u8    unknownSet[8]; // +0x08
};
static_assert(sizeof(PbObjHdr2) == 16, "PbObjHdr2 size mismatch");
static_assert(offsetof(PbObjHdr2, unknownSet) == 8, "PbObjHdr2::unknownSet offset mismatch");

struct PbSmallStr2 {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(PbSmallStr2) == 40, "PbSmallStr2 size mismatch");

static __forceinline u32 w58e_fnv1a_tail(const char* srcFilePath) noexcept {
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
    bool  w58e_is_pb_started() noexcept;                                                             // 0x1403CE150
    bool  w58e_is_pb_complete() noexcept;                                                            // 0x1403CE140
    void* w58e_log_ctor(void* buf, int level, const char* file, int line) noexcept;                  // 0x1403CD540
    void* w58e_log_stream(void* msg, const char* text) noexcept;                                     // 0x1403CDD70
    void  w58e_log_finish(int* flag, void* msg) noexcept;                                            // 0x1403CD730
    void  w58e_log_dtor(void* buf) noexcept;                                                         // 0x1403CD670
    void  w58e_verify_version(int headerVer, int minVer, const char* file) noexcept;                 // 0x1403CE550
    void  w58e_add_generated_file(const void* data, int size) noexcept;                              // 0x142201770
    void  w58e_reg_generated_file(const char* protoName, void (*assignFn)()) noexcept;               // 0x14220F550
    void* w58e_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;        // 0x14020ACE0
    void  w58e_unknown_fields_ctor(void* uf) noexcept;                                               // 0x140211370
    void  w58e_on_shutdown(void (*shutdownFn)()) noexcept;                                           // 0x1403CE170
    void  w58e_str_reserve(void* s, u64 len) noexcept;                                               // 0x1401FF710

    // Deps (REAL_VA = IDA_VA + 0xC00)
    void  w58e_dep_bgs_opts() noexcept;                                                              // 0x141F11CB0
    void  w58e_dep_club_core_1() noexcept;                                                           // 0x141DFF9B0
    void  w58e_dep_club_mem() noexcept;                                                              // 0x141D9D960
    void  w58e_dep_club_strm() noexcept;                                                             // 0x141DD57E0
    void  w58e_dep_club_dep1() noexcept;                                                             // 0x141DC4400
    void  w58e_dep_club_dep3() noexcept;                                                             // 0x141DC5A00
    void  w58e_dep_club_core() noexcept;                                                             // 0x141DE72C0
    void  w58e_dep_club_inv() noexcept;                                                              // 0x141DEFCF0
    void  w58e_dep_rpc_types() noexcept;                                                             // 0x141E75910
    void  w58e_dep_chan_1() noexcept;                                                                // 0x141F12990
    void  w58e_dep_chan_2() noexcept;                                                                // 0x141E566B0
    void  w58e_dep_entity() noexcept;                                                                // 0x141E3DA30
    void  w58e_dep_acct() noexcept;                                                                  // 0x141DBD800
    void  w58e_dep_chan_5() noexcept;                                                                // 0x141ED0350
    void  w58e_dep_range_1() noexcept;                                                               // 0x141F505E0
    void  w58e_dep_rpc_1() noexcept;                                                                 // 0x141F1BE10
    void  w58e_dep_rpc_2() noexcept;                                                                 // 0x141F4AB40
    void  w58e_dep_rpc_3() noexcept;                                                                 // 0x141F114A0
    void  w58e_dep_rpc_4() noexcept;                                                                 // 0x141F4CB40

    // Default getters
    void* w58e_def_cm_1() noexcept;                                                                  // 0x141D9C920
    void* w58e_def_cm_2() noexcept;                                                                  // 0x141D9C890
    void* w58e_def_cc_1() noexcept;                                                                  // 0x141DD4560
    void* w58e_def_cc_2() noexcept;                                                                  // 0x141DD4740
    void* w58e_def_cc_3() noexcept;                                                                  // 0x141DFF740
    void* w58e_def_cc_4() noexcept;                                                                  // 0x141DC5910
    void* w58e_def_ch_1() noexcept;                                                                  // 0x141E56530
    void* w58e_def_ch_2() noexcept;                                                                  // 0x141E3D7B0
    void* w58e_def_ch_3() noexcept;                                                                  // 0x141E3D7E0
    void* w58e_def_ch_4() noexcept;                                                                  // 0x141DBB3A0
    void* w58e_def_ch_5() noexcept;                                                                  // 0x141DBB580
    void* w58e_def_ch_6() noexcept;                                                                  // 0x141E75360
    void* w58e_def_cmid() noexcept;                                                                  // 0x141D911E0
    void* w58e_def_cmt_1() noexcept;                                                                 // 0x141DE6050
    void* w58e_def_cmt_2() noexcept;                                                                 // 0x141DE5EA0
    void* w58e_def_rng() noexcept;                                                                   // 0x141F50490

    // Assign & shutdown callbacks
    void  w58e_cc_assign() noexcept;                                                                 // 0x141DE87B0
    void  w58e_cc_shutdown() noexcept;                                                               // 0x141DE89D0
    void  w58e_ch_assign() noexcept;                                                                 // 0x141F43B00
    void  w58e_ch_shutdown() noexcept;                                                               // 0x141F43C60
    void  w58e_cmt_assign() noexcept;                                                                // 0x141DF7610
    void  w58e_cmt_shutdown() noexcept;                                                              // 0x141DF7770
    void  w58e_rng_assign() noexcept;                                                                // 0x141EA5820
    void  w58e_rng_shutdown() noexcept;                                                              // 0x141EA5940
    void  w58e_rpc_assign() noexcept;                                                                // 0x141E76640
    void  w58e_rpc_shutdown() noexcept;                                                              // 0x141E767A0

    // Ctors
    void  w58e_ctor_oneof(void* p) noexcept;                                                         // 0x141DB98D0
    void  w58e_ctor_broadcast(void* p) noexcept;                                                     // 0x141DE4D30
    void  w58e_ctor_mod_msg(void* p) noexcept;                                                       // 0x141DE50F0
    void  w58e_ctor_club_create(void* p) noexcept;                                                   // 0x141DE4E60
    void* w58e_ctor_club_slot5(void* p) noexcept;                                                    // 0x141DD9190
    void  w58e_ctor_club_desc(void* p) noexcept;                                                     // 0x141DE4F00
    void  w58e_ctor_club_state_opts(void* p) noexcept;                                               // 0x141DE5060
    void  w58e_ctor_club_state_assign(void* p) noexcept;                                             // 0x141DE4FC0
    void  w58e_ctor_chan_slot0(void* p) noexcept;                                                    // 0x14165D800
    void  w58e_ctor_list_chan_opts(void* p) noexcept;                                                // 0x141F41AD0
    void* w58e_ctor_chan_slot5(void* p) noexcept;                                                    // 0x141F3B210
    void* w58e_ctor_range_slot0(void* p) noexcept;                                                   // 0x141E9ECA0
    void  w58e_ctor_igr(void* p) noexcept;                                                           // 0x141DB9B30
    void  w58e_ctor_fanout(void* p) noexcept;                                                        // 0x141E74AE0
    void* w58e_ctor_rpc_slot7(void* p) noexcept;                                                     // 0x141E6EE30
    void  w58e_ctor_kafka(void* p) noexcept;                                                         // 0x141E74C20

    // Descriptor guards & blobs
    extern u8    g_w58e_cc_inited;                                                                   // 0x14329B150
    extern u8    g_w58e_cc_blob[3313];                                                               // 0x14288C070
    extern u8*   g_w58e_cc_slots[14];                                                                // 0x14329AFE0
    extern void* g_w58e_cc_vts[14];                                                                  // 0x14288B220

    extern u8    g_w58e_ch_inited;                                                                   // 0x14329D9C0
    extern u8    g_w58e_ch_blob[1889];                                                               // 0x1428B7E10
    extern u8*   g_w58e_ch_slots[10];                                                                // 0x14329D8B8
    extern void* g_w58e_ch_vts[10];                                                                  // 0x1428B6FD8

    extern u8    g_w58e_cmt_inited;                                                                  // 0x14329B320
    extern u8    g_w58e_cmt_blob[1291];                                                              // 0x14288E020
    extern u8*   g_w58e_cmt_slots[9];                                                                // 0x14329B228
    extern void* g_w58e_cmt_vts[9];                                                                  // 0x14288D2A8

    extern u8    g_w58e_rng_inited;                                                                  // 0x14329C7C0
    extern u8    g_w58e_rng_blob[1514];                                                              // 0x14289F370
    extern u8*   g_w58e_rng_slots[7];                                                                // 0x14329C6F8
    extern void* g_w58e_rng_vts[7];                                                                  // 0x14289E568

    extern u8    g_w58e_rpc_inited;                                                                  // 0x14329C278
    extern u8    g_w58e_rpc_blob[1432];                                                              // 0x14289A660
    extern u8*   g_w58e_rpc_slots[9];                                                                // 0x14329C180
    extern void* g_w58e_rpc_vts[9];                                                                  // 0x142899810
}

static void w58e_startup_checks(const char* srcFile, int lineStart, int lineComplete) noexcept {
    PbStartupMsg2 msgBuf{};
    int flag = 0;
    if (!w58e_is_pb_started()) {
        w58e_log_finish(&flag, w58e_log_stream(w58e_log_ctor(&msgBuf, 3, srcFile, lineStart),
            "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        w58e_log_dtor(&msgBuf);
    }
    if (w58e_is_pb_complete()) {
        w58e_log_finish(&flag, w58e_log_stream(w58e_log_ctor(&msgBuf, 3, srcFile, lineComplete),
            "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        w58e_log_dtor(&msgBuf);
    }
    w58e_verify_version(2006001, 2006000, srcFile);
}

static __forceinline u8* w58e_alloc_obj(size_t sz, void* vt, const char* file, int line) noexcept {
    u8* obj = static_cast<u8*>(w58e_smem_alloc(sz, 11, file, w58e_fnv1a_tail(file), line));
    if (obj) {
        auto* hdr = reinterpret_cast<PbObjHdr2*>(obj);
        hdr->vftable = vt;
        w58e_unknown_fields_ctor(&hdr->unknownSet);
    }
    return obj;
}

static __forceinline void w58e_zero_q(u8* o, size_t off, size_t cnt) noexcept {
    std::memset(o + off, 0, cnt * 8);
}

static __forceinline void w58e_zero_bytes(u8* o, size_t off, size_t cnt) noexcept {
    std::memset(o + off, 0, cnt);
}

static __forceinline void w58e_set_p(u8* o, size_t off, void* p) noexcept {
    std::memcpy(o + off, &p, sizeof(p));
}

extern "C" {

// 0x141DE72C0 (2531B)
void BnetClubCoreAddDesc() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_core.pb.cc";
    if (g_w58e_cc_inited) return;
    g_w58e_cc_inited = 1;
    w58e_startup_checks(kFile, 430, 431);
    w58e_dep_bgs_opts();
    w58e_dep_club_core_1();
    w58e_dep_club_mem();
    w58e_dep_club_strm();
    w58e_dep_club_dep1();
    w58e_dep_club_dep3();
    w58e_add_generated_file(g_w58e_cc_blob, 3313);
    w58e_reg_generated_file("bgs/low/pb/client/club_core.proto", w58e_cc_assign);

    u8* o = nullptr;
    o = w58e_alloc_obj(32, g_w58e_cc_vts[0], kFile, 526); if (o) { w58e_zero_bytes(o, 16, 4); w58e_zero_bytes(o, 20, 8); } g_w58e_cc_slots[0] = o;
    o = w58e_alloc_obj(32, g_w58e_cc_vts[1], kFile, 527); if (o) w58e_ctor_oneof(o); g_w58e_cc_slots[1] = o;
    o = w58e_alloc_obj(48, g_w58e_cc_vts[2], kFile, 528); if (o) w58e_ctor_broadcast(o); g_w58e_cc_slots[2] = o;
    o = w58e_alloc_obj(40, g_w58e_cc_vts[3], kFile, 529); if (o) w58e_ctor_mod_msg(o); g_w58e_cc_slots[3] = o;
    o = w58e_alloc_obj(112, g_w58e_cc_vts[4], kFile, 530); if (o) { w58e_zero_q(o, 32, 2); w58e_zero_bytes(o, 48, 4); w58e_ctor_club_create(o); } g_w58e_cc_slots[4] = o;
    { void* raw = w58e_smem_alloc(168, 11, kFile, w58e_fnv1a_tail(kFile), 531); g_w58e_cc_slots[5] = raw ? static_cast<u8*>(w58e_ctor_club_slot5(raw)) : nullptr; }
    o = w58e_alloc_obj(112, g_w58e_cc_vts[6], kFile, 532); if (o) { w58e_zero_q(o, 72, 2); w58e_zero_bytes(o, 88, 4); w58e_ctor_club_desc(o); } g_w58e_cc_slots[6] = o;
    o = w58e_alloc_obj(40, g_w58e_cc_vts[7], kFile, 533); if (o) w58e_zero_q(o, 16, 3); g_w58e_cc_slots[7] = o;
    o = w58e_alloc_obj(104, g_w58e_cc_vts[8], kFile, 534); if (o) { w58e_zero_q(o, 24, 2); w58e_zero_bytes(o, 40, 4); w58e_ctor_club_state_opts(o); } g_w58e_cc_slots[8] = o;
    o = w58e_alloc_obj(112, g_w58e_cc_vts[9], kFile, 535); if (o) { w58e_zero_q(o, 32, 2); w58e_zero_bytes(o, 48, 4); w58e_ctor_club_state_assign(o); } g_w58e_cc_slots[9] = o;
    o = w58e_alloc_obj(40, g_w58e_cc_vts[10], kFile, 536); if (o) { w58e_zero_q(o, 16, 2); w58e_zero_bytes(o, 32, 4); } g_w58e_cc_slots[10] = o;
    o = w58e_alloc_obj(80, g_w58e_cc_vts[11], kFile, 537); if (o) { w58e_zero_q(o, 16, 6); w58e_zero_bytes(o, 64, 4); w58e_zero_bytes(o, 72, 2); } g_w58e_cc_slots[11] = o;
    o = w58e_alloc_obj(64, g_w58e_cc_vts[12], kFile, 538); if (o) { w58e_zero_q(o, 16, 5); w58e_zero_bytes(o, 56, 4); } g_w58e_cc_slots[12] = o;
    o = w58e_alloc_obj(56, g_w58e_cc_vts[13], kFile, 539); if (o) w58e_zero_q(o, 16, 5); g_w58e_cc_slots[13] = o;

    w58e_set_p(g_w58e_cc_slots[2], 32, w58e_def_cm_1());
    if (!g_w58e_cc_slots[3]) BnetClubCoreAddDesc();
    w58e_set_p(g_w58e_cc_slots[4], 24, g_w58e_cc_slots[3]);
    w58e_set_p(g_w58e_cc_slots[4], 72, g_w58e_cc_slots[0]);
    w58e_set_p(g_w58e_cc_slots[4], 88, w58e_def_cm_2());
    w58e_set_p(g_w58e_cc_slots[4], 96, w58e_def_cc_1());
    w58e_set_p(g_w58e_cc_slots[5], 32, g_w58e_cc_slots[3]);
    w58e_set_p(g_w58e_cc_slots[5], 80, g_w58e_cc_slots[2]);
    w58e_set_p(g_w58e_cc_slots[5], 88, g_w58e_cc_slots[0]);
    w58e_set_p(g_w58e_cc_slots[5], 112, w58e_def_cc_2());
    w58e_set_p(g_w58e_cc_slots[5], 120, w58e_def_cc_3());
    w58e_set_p(g_w58e_cc_slots[6], 32, g_w58e_cc_slots[3]);
    w58e_set_p(g_w58e_cc_slots[6], 56, g_w58e_cc_slots[0]);
    w58e_set_p(g_w58e_cc_slots[7], 32, w58e_def_cc_4());
    w58e_set_p(g_w58e_cc_slots[8], 64, g_w58e_cc_slots[1]);
    w58e_set_p(g_w58e_cc_slots[8], 72, g_w58e_cc_slots[0]);
    w58e_set_p(g_w58e_cc_slots[8], 80, w58e_def_cc_2());
    w58e_set_p(g_w58e_cc_slots[9], 72, g_w58e_cc_slots[2]);
    w58e_set_p(g_w58e_cc_slots[9], 80, g_w58e_cc_slots[0]);
    w58e_set_p(g_w58e_cc_slots[9], 88, w58e_def_cc_2());
    if (!g_w58e_cc_slots[11]) BnetClubCoreAddDesc();
    w58e_set_p(g_w58e_cc_slots[12], 48, g_w58e_cc_slots[11]);
    w58e_set_p(g_w58e_cc_slots[13], 48, g_w58e_cc_slots[11]);
    w58e_on_shutdown(w58e_cc_shutdown);
}

// 0x141F42C50 (1801B)
void BnetChannelTypesAddDesc() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\channel_types.pb.cc";
    if (g_w58e_ch_inited) return;
    g_w58e_ch_inited = 1;
    w58e_startup_checks(kFile, 291, 292);
    w58e_dep_chan_1();
    w58e_dep_chan_2();
    w58e_dep_entity();
    w58e_dep_acct();
    w58e_dep_chan_5();
    w58e_dep_rpc_types();
    w58e_add_generated_file(g_w58e_ch_blob, 1889);
    w58e_reg_generated_file("bgs/low/pb/client/channel_types.proto", w58e_ch_assign);

    u8* o = nullptr;
    o = w58e_alloc_obj(88, g_w58e_ch_vts[0], kFile, 352); if (o) { w58e_ctor_chan_slot0(o + 8); w58e_zero_q(o, 56, 3); w58e_zero_bytes(o, 80, 4); } g_w58e_ch_slots[2] = o;
    o = w58e_alloc_obj(72, g_w58e_ch_vts[1], kFile, 353); if (o) w58e_ctor_list_chan_opts(o); g_w58e_ch_slots[3] = o;
    o = w58e_alloc_obj(48, g_w58e_ch_vts[2], kFile, 354); if (o) { w58e_zero_q(o, 16, 3); w58e_zero_bytes(o, 40, 4); } g_w58e_ch_slots[4] = o;
    o = w58e_alloc_obj(56, g_w58e_ch_vts[3], kFile, 355); if (o) { w58e_zero_q(o, 16, 4); w58e_zero_bytes(o, 48, 4); } g_w58e_ch_slots[5] = o;
    {
        auto* s = static_cast<PbSmallStr2*>(w58e_smem_alloc(40, 11, kFile, w58e_fnv1a_tail(kFile), 357));
        if (s) {
            s->len = 0; s->ptr = s->sso; s->capBits = 0x800000000000000FULL; s->sso[0] = '\0';
            w58e_str_reserve(s, 7);
            std::memcpy(s->ptr, "default", 8);
            s->len = 7;
        }
        g_w58e_ch_slots[6] = reinterpret_cast<u8*>(s);
    }
    { void* raw = w58e_smem_alloc(152, 11, kFile, w58e_fnv1a_tail(kFile), 358); g_w58e_ch_slots[7] = raw ? static_cast<u8*>(w58e_ctor_chan_slot5(raw)) : nullptr; }
    o = w58e_alloc_obj(32, g_w58e_ch_vts[6], kFile, 359); if (o) w58e_ctor_oneof(o); g_w58e_ch_slots[8] = o;
    o = w58e_alloc_obj(88, g_w58e_ch_vts[7], kFile, 360); if (o) { w58e_zero_q(o, 16, 6); w58e_zero_q(o, 72, 2); } g_w58e_ch_slots[9] = o;
    o = w58e_alloc_obj(40, g_w58e_ch_vts[8], kFile, 361); if (o) w58e_zero_q(o, 16, 3); g_w58e_ch_slots[0] = o;
    o = w58e_alloc_obj(48, g_w58e_ch_vts[9], kFile, 362); if (o) w58e_zero_q(o, 16, 4); g_w58e_ch_slots[1] = o;

    w58e_set_p(g_w58e_ch_slots[3], 48, w58e_def_ch_1());
    w58e_set_p(g_w58e_ch_slots[4], 24, w58e_def_ch_2());
    if (!g_w58e_ch_slots[7]) BnetChannelTypesAddDesc();
    w58e_set_p(g_w58e_ch_slots[5], 24, g_w58e_ch_slots[7]);
    w58e_set_p(g_w58e_ch_slots[0], 24, w58e_def_ch_3());
    w58e_set_p(g_w58e_ch_slots[1], 24, w58e_def_ch_4());
    w58e_set_p(g_w58e_ch_slots[1], 32, w58e_def_ch_5());
    w58e_set_p(g_w58e_ch_slots[1], 40, w58e_def_ch_6());
    w58e_on_shutdown(w58e_ch_shutdown);
}

// 0x141DF6830 (1595B)
void BnetClubMembershipTypesAddDesc() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_membership_types.pb.cc";
    if (g_w58e_cmt_inited) return;
    g_w58e_cmt_inited = 1;
    w58e_startup_checks(kFile, 268, 269);
    w58e_dep_club_core();
    w58e_dep_club_mem();
    w58e_dep_club_inv();
    w58e_dep_club_dep3();
    w58e_dep_rpc_types();
    w58e_add_generated_file(g_w58e_cmt_blob, 1291);
    w58e_reg_generated_file("bgs/low/pb/client/club_membership_types.proto", w58e_cmt_assign);

    u8* o = nullptr;
    o = w58e_alloc_obj(40, g_w58e_cmt_vts[0], kFile, 313); if (o) w58e_zero_q(o, 16, 3); g_w58e_cmt_slots[0] = o;
    o = w58e_alloc_obj(48, g_w58e_cmt_vts[1], kFile, 314); if (o) { w58e_zero_q(o, 16, 3); w58e_zero_bytes(o, 40, 4); } g_w58e_cmt_slots[1] = o;
    o = w58e_alloc_obj(48, g_w58e_cmt_vts[2], kFile, 315); if (o) { w58e_zero_q(o, 16, 3); w58e_zero_bytes(o, 40, 4); } g_w58e_cmt_slots[2] = o;
    o = w58e_alloc_obj(40, g_w58e_cmt_vts[3], kFile, 316); if (o) w58e_zero_q(o, 16, 3); g_w58e_cmt_slots[3] = o;
    o = w58e_alloc_obj(88, g_w58e_cmt_vts[4], kFile, 317); if (o) { w58e_zero_q(o, 16, 6); w58e_zero_bytes(o, 64, 4); w58e_zero_q(o, 72, 2); } g_w58e_cmt_slots[4] = o;
    o = w58e_alloc_obj(48, g_w58e_cmt_vts[5], kFile, 318); if (o) w58e_zero_q(o, 16, 3); g_w58e_cmt_slots[5] = o;
    o = w58e_alloc_obj(32, g_w58e_cmt_vts[6], kFile, 319); if (o) w58e_zero_q(o, 16, 2); g_w58e_cmt_slots[6] = o;
    o = w58e_alloc_obj(32, g_w58e_cmt_vts[7], kFile, 320); if (o) w58e_zero_q(o, 16, 2); g_w58e_cmt_slots[7] = o;
    o = w58e_alloc_obj(32, g_w58e_cmt_vts[8], kFile, 321); if (o) w58e_zero_q(o, 16, 2); g_w58e_cmt_slots[8] = o;

    w58e_set_p(g_w58e_cmt_slots[0], 24, w58e_def_cmid());
    w58e_set_p(g_w58e_cmt_slots[0], 32, w58e_def_cmt_1());
    w58e_set_p(g_w58e_cmt_slots[3], 24, w58e_def_cmid());
    w58e_set_p(g_w58e_cmt_slots[3], 32, w58e_def_cmt_2());
    if (!g_w58e_cmt_slots[6]) BnetClubMembershipTypesAddDesc();
    w58e_set_p(g_w58e_cmt_slots[4], 80, w58e_def_cc_4());
    w58e_on_shutdown(w58e_cmt_shutdown);
}

// 0x141EA4C10 (1497B)
void BnetClubRangeSetAddDesc() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_range_set.pb.cc";
    if (g_w58e_rng_inited) return;
    g_w58e_rng_inited = 1;
    w58e_startup_checks(kFile, 235, 236);
    w58e_dep_range_1();
    w58e_add_generated_file(g_w58e_rng_blob, 1514);
    w58e_reg_generated_file("bgs/low/pb/client/club_range_set.proto", w58e_rng_assign);

    u8* o = nullptr;
    { void* raw = w58e_smem_alloc(104, 11, kFile, w58e_fnv1a_tail(kFile), 281); g_w58e_rng_slots[0] = raw ? static_cast<u8*>(w58e_ctor_range_slot0(raw)) : nullptr; }
    o = w58e_alloc_obj(56, g_w58e_rng_vts[1], kFile, 282); if (o) w58e_zero_q(o, 16, 5); g_w58e_rng_slots[1] = o;
    o = w58e_alloc_obj(56, g_w58e_rng_vts[2], kFile, 283); if (o) w58e_zero_q(o, 16, 5); g_w58e_rng_slots[2] = o;
    o = w58e_alloc_obj(32, g_w58e_rng_vts[3], kFile, 284); if (o) w58e_zero_q(o, 16, 2); g_w58e_rng_slots[3] = o;
    o = w58e_alloc_obj(32, g_w58e_rng_vts[4], kFile, 285); if (o) w58e_zero_q(o, 16, 2); g_w58e_rng_slots[4] = o;
    o = w58e_alloc_obj(32, g_w58e_rng_vts[5], kFile, 286); if (o) w58e_zero_q(o, 16, 2); g_w58e_rng_slots[5] = o;
    o = w58e_alloc_obj(40, g_w58e_rng_vts[6], kFile, 287); if (o) w58e_zero_q(o, 16, 3); g_w58e_rng_slots[6] = o;

    const int rngIds[] = {1, 2, 3, 4, 5, 6};
    for (int s : rngIds) {
        if (!g_w58e_rng_slots[s]) BnetClubRangeSetAddDesc();
    }
    w58e_set_p(g_w58e_rng_slots[1], 24, w58e_def_rng());
    w58e_set_p(g_w58e_rng_slots[1], 32, w58e_def_rng());
    w58e_set_p(g_w58e_rng_slots[1], 40, w58e_def_rng());
    w58e_set_p(g_w58e_rng_slots[1], 48, w58e_def_rng());
    w58e_set_p(g_w58e_rng_slots[2], 24, w58e_def_rng());
    w58e_set_p(g_w58e_rng_slots[2], 32, w58e_def_rng());
    w58e_set_p(g_w58e_rng_slots[2], 40, w58e_def_rng());
    w58e_set_p(g_w58e_rng_slots[2], 48, w58e_def_rng());
    w58e_set_p(g_w58e_rng_slots[3], 24, w58e_def_rng());
    w58e_set_p(g_w58e_rng_slots[4], 24, w58e_def_rng());
    w58e_set_p(g_w58e_rng_slots[5], 24, w58e_def_rng());
    w58e_set_p(g_w58e_rng_slots[6], 24, w58e_def_rng());
    w58e_set_p(g_w58e_rng_slots[6], 32, w58e_def_rng());
    w58e_on_shutdown(w58e_rng_shutdown);
}

// 0x141E75910 (1437B)
void BnetRpcTypesAddDesc() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\rpc_types.pb.cc";
    if (g_w58e_rpc_inited) return;
    g_w58e_rpc_inited = 1;
    w58e_startup_checks(kFile, 294, 295);
    w58e_dep_rpc_1();
    w58e_dep_rpc_2();
    w58e_dep_rpc_3();
    w58e_dep_rpc_4();
    w58e_add_generated_file(g_w58e_rpc_blob, 1432);
    w58e_reg_generated_file("bgs/low/pb/client/rpc_types.proto", w58e_rpc_assign);

    u8* o = nullptr;
    o = w58e_alloc_obj(24, g_w58e_rpc_vts[0], kFile, 341); if (o) w58e_zero_bytes(o, 16, 8); g_w58e_rpc_slots[6] = o;
    o = w58e_alloc_obj(40, g_w58e_rpc_vts[1], kFile, 342); if (o) w58e_ctor_igr(o); g_w58e_rpc_slots[7] = o;
    o = w58e_alloc_obj(32, g_w58e_rpc_vts[2], kFile, 343); if (o) { w58e_zero_bytes(o, 16, 4); w58e_zero_bytes(o, 20, 8); w58e_zero_bytes(o, 28, 4); } g_w58e_rpc_slots[8] = o;
    o = w58e_alloc_obj(40, g_w58e_rpc_vts[3], kFile, 344); if (o) w58e_zero_q(o, 16, 3); g_w58e_rpc_slots[0] = o;
    o = w58e_alloc_obj(24, g_w58e_rpc_vts[4], kFile, 345); if (o) w58e_zero_bytes(o, 16, 8); g_w58e_rpc_slots[1] = o;
    o = w58e_alloc_obj(48, g_w58e_rpc_vts[5], kFile, 346); if (o) { w58e_zero_q(o, 16, 3); w58e_zero_bytes(o, 40, 4); } g_w58e_rpc_slots[2] = o;
    o = w58e_alloc_obj(48, g_w58e_rpc_vts[6], kFile, 347); if (o) w58e_ctor_fanout(o); g_w58e_rpc_slots[3] = o;
    { void* raw = w58e_smem_alloc(208, 11, kFile, w58e_fnv1a_tail(kFile), 348); g_w58e_rpc_slots[4] = raw ? static_cast<u8*>(w58e_ctor_rpc_slot7(raw)) : nullptr; }
    o = w58e_alloc_obj(88, g_w58e_rpc_vts[8], kFile, 349); if (o) w58e_ctor_kafka(o); g_w58e_rpc_slots[5] = o;

    if (!g_w58e_rpc_slots[8]) BnetRpcTypesAddDesc();
    if (!g_w58e_rpc_slots[0]) BnetRpcTypesAddDesc();
    w58e_on_shutdown(w58e_rpc_shutdown);
}

} // extern "C"
} // namespace wow
