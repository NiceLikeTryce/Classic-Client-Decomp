// Tier 1 bnet module: club_invitation and google/protobuf/descriptor protobuf_AddDesc_* initializers.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct PbDescCheckMsg {
    u8 bytes[64]; // +0x00
};
static_assert(sizeof(PbDescCheckMsg) == 64, "PbDescCheckMsg size mismatch");

struct PbDescObjHdr {
    void* vftable;       // +0x00
    u8    unknownSet[8]; // +0x08
};
static_assert(sizeof(PbDescObjHdr) == 16, "PbDescObjHdr size mismatch");

static __forceinline u32 w59e_fnv1a_tail(const char* srcFilePath) noexcept {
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
    bool  w59e_is_pb_started() noexcept;                                                            // 0x1403CE150
    bool  w59e_is_pb_complete() noexcept;                                                           // 0x1403CE140
    void* w59e_log_ctor(void* buf, int level, const char* file, int line) noexcept;                 // 0x1403CD540
    void* w59e_log_stream(void* msg, const char* text) noexcept;                                    // 0x1403CDD70
    void  w59e_log_finish(int* flag, void* msg) noexcept;                                           // 0x1403CD730
    void  w59e_log_dtor(void* buf) noexcept;                                                        // 0x1403CD670
    void  w59e_verify_version(int headerVer, int minVer, const char* file) noexcept;                // 0x1403CE550
    void  w59e_add_generated_file(const void* data, int size) noexcept;                             // 0x142201770
    void  w59e_reg_generated_file(const char* protoName, void (*assignFn)()) noexcept;              // 0x14220F550
    void* w59e_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;       // 0x14020ACE0
    void  w59e_unknown_fields_ctor(void* uf) noexcept;                                              // 0x140211370
    void  w59e_on_shutdown(void (*shutdownFn)()) noexcept;                                          // 0x1403CE170

    // club_invitation deps & helpers
    void  w59e_dep_club_core() noexcept;                                                            // 0x141DE72C0
    void  w59e_dep_club_mem() noexcept;                                                             // 0x141D9D960
    void  w59e_dep_club_dep1() noexcept;                                                            // 0x141DC4400
    void* w59e_def_cmid() noexcept;                                                                 // 0x141D911E0
    void* w59e_def_role_set() noexcept;                                                             // 0x141D9C920
    void* w59e_def_cdesc() noexcept;                                                                // 0x141DE5EA0
    void  w59e_inv_assign() noexcept;                                                               // 0x141DF08D0
    void  w59e_inv_shutdown() noexcept;                                                             // 0x141DF09F0
    void* w59e_ctor_inv_slot2(void* p) noexcept;                                                    // 0x141DE8F80
    void* w59e_ctor_inv_slot4(void* p) noexcept;                                                    // 0x141DE90E0
    void  w59e_ctor_club_ticket(void* p) noexcept;                                                  // 0x141DEE8C0

    // google/protobuf/descriptor.proto helpers
    void  w59e_desc_assign() noexcept;                                                              // 0x14224CBE0
    void  w59e_desc_shutdown() noexcept;                                                            // 0x14224CEF0
    void* w59e_ctor_desc_slot1(void* p) noexcept;                                                   // 0x142236A50
    void* w59e_ctor_desc_slot2(void* p) noexcept;                                                   // 0x1422364D0
    void  w59e_ctor_field_desc(void* p) noexcept;                                                   // 0x142248AB0
    void  w59e_ctor_oneof_desc(void* p) noexcept;                                                   // 0x141DB98D0
    void  w59e_ctor_enum_desc(void* p) noexcept;                                                    // 0x1422489B0
    void  w59e_ctor_enum_val_desc(void* p) noexcept;                                                // 0x142248A30
    void  w59e_ctor_method_desc(void* p) noexcept;                                                  // 0x141E77800
    void  w59e_ctor_file_opts(void* p) noexcept;                                                    // 0x142248C70
    void  w59e_ctor_field_opts(void* p) noexcept;                                                   // 0x142248B60
    void  w59e_ctor_uninterp_opt(void* p) noexcept;                                                 // 0x142248DB0
    void  w59e_ctor_ext_set(void* p) noexcept;                                                      // 0x14165D800
    void  w59e_ctor_name_part(void* p) noexcept;                                                    // 0x141F55F20
    void  w59e_ctor_src_loc(void* p) noexcept;                                                      // 0x142248D30

    extern u8    g_w59e_inv_inited;                                                                 // 0x14329B220
    extern u8    g_w59e_inv_blob[1804];                                                             // 0x14288D2D0
    extern u8*   g_w59e_inv_slots[7];                                                               // 0x14329B158
    extern void* g_w59e_inv_vts[7];                                                                 // 0x14288C4F8

    extern u8    g_w59e_desc_inited;                                                                // 0x1432F8C08
    extern u8    g_w59e_desc_blob[4449];                                                            // 0x142922040
    extern u8*   g_w59e_desc_slots[21];                                                             // 0x1432F89D0
    extern void* g_w59e_desc_vts[21];                                                               // 0x142921170
}

static void w59e_startup_checks(const char* srcFile, int lineStart, int lineComplete) noexcept {
    PbDescCheckMsg msgBuf{};
    int flag = 0;
    if (!w59e_is_pb_started()) {
        w59e_log_finish(&flag, w59e_log_stream(w59e_log_ctor(&msgBuf, 3, srcFile, lineStart),
            "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        w59e_log_dtor(&msgBuf);
    }
    if (w59e_is_pb_complete()) {
        w59e_log_finish(&flag, w59e_log_stream(w59e_log_ctor(&msgBuf, 3, srcFile, lineComplete),
            "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        w59e_log_dtor(&msgBuf);
    }
    w59e_verify_version(2006001, 2006000, srcFile);
}

static __forceinline u8* w59e_alloc_obj(size_t sz, void* vt, const char* file, int line) noexcept {
    u8* obj = static_cast<u8*>(w59e_smem_alloc(sz, 11, file, w59e_fnv1a_tail(file), line));
    if (obj) {
        auto* hdr = reinterpret_cast<PbDescObjHdr*>(obj);
        hdr->vftable = vt;
        w59e_unknown_fields_ctor(&hdr->unknownSet);
    }
    return obj;
}

static __forceinline void w59e_zero(u8* o, size_t off, size_t cnt) noexcept {
    std::memset(o + off, 0, cnt);
}

static __forceinline void w59e_set_p(u8* o, size_t off, void* p) noexcept {
    std::memcpy(o + off, &p, sizeof(p));
}

extern "C" {

// 0x141DEFCF0 (1436B)
void BnetClubInvitationAddDesc() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_invitation.pb.cc";
    if (g_w59e_inv_inited) return;
    g_w59e_inv_inited = 1;
    w59e_startup_checks(kFile, 250, 251);
    w59e_dep_club_core();
    w59e_dep_club_mem();
    w59e_dep_club_dep1();
    w59e_add_generated_file(g_w59e_inv_blob, 1804);
    w59e_reg_generated_file("bgs/low/pb/client/club_invitation.proto", w59e_inv_assign);

    u8* o = nullptr;
    o = w59e_alloc_obj(40, g_w59e_inv_vts[0], kFile, 306); if (o) w59e_zero(o, 16, 20); g_w59e_inv_slots[0] = o;
    o = w59e_alloc_obj(64, g_w59e_inv_vts[1], kFile, 307); if (o) w59e_zero(o, 16, 44); g_w59e_inv_slots[1] = o;
    { void* raw = w59e_smem_alloc(112, 11, kFile, w59e_fnv1a_tail(kFile), 308); g_w59e_inv_slots[2] = raw ? static_cast<u8*>(w59e_ctor_inv_slot2(raw)) : nullptr; }
    o = w59e_alloc_obj(64, g_w59e_inv_vts[3], kFile, 309); if (o) w59e_zero(o, 16, 44); g_w59e_inv_slots[3] = o;
    { void* raw = w59e_smem_alloc(104, 11, kFile, w59e_fnv1a_tail(kFile), 310); g_w59e_inv_slots[4] = raw ? static_cast<u8*>(w59e_ctor_inv_slot4(raw)) : nullptr; }
    o = w59e_alloc_obj(72, g_w59e_inv_vts[5], kFile, 311); if (o) { w59e_zero(o, 16, 36); w59e_zero(o, 56, 12); } g_w59e_inv_slots[5] = o;
    o = w59e_alloc_obj(104, g_w59e_inv_vts[6], kFile, 312); if (o) { w59e_zero(o, 56, 20); w59e_ctor_club_ticket(o); } g_w59e_inv_slots[6] = o;

    if (!g_w59e_inv_slots[0]) BnetClubInvitationAddDesc();
    w59e_set_p(g_w59e_inv_slots[1], 24, w59e_def_cmid());
    w59e_set_p(g_w59e_inv_slots[2], 32, w59e_def_role_set());
    w59e_set_p(g_w59e_inv_slots[2], 40, w59e_def_role_set());
    w59e_set_p(g_w59e_inv_slots[2], 48, w59e_def_cdesc());
    w59e_set_p(g_w59e_inv_slots[2], 104, w59e_def_role_set());
    w59e_set_p(g_w59e_inv_slots[3], 24, w59e_def_cmid());
    w59e_set_p(g_w59e_inv_slots[4], 40, w59e_def_role_set());
    w59e_set_p(g_w59e_inv_slots[4], 48, w59e_def_role_set());
    w59e_set_p(g_w59e_inv_slots[6], 32, w59e_def_role_set());
    w59e_set_p(g_w59e_inv_slots[6], 40, w59e_def_cdesc());
    w59e_on_shutdown(w59e_inv_shutdown);
}

// 0x14224AFA0 (3123B)
void BnetProtobufDescriptorAddDesc() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.pb.cc";
    if (g_w59e_desc_inited) return;
    g_w59e_desc_inited = 1;
    w59e_startup_checks(kFile, 603, 604);
    w59e_add_generated_file(g_w59e_desc_blob, 4449);
    w59e_reg_generated_file("google/protobuf/descriptor.proto", w59e_desc_assign);

    u8* o = nullptr;
    o = w59e_alloc_obj(48, g_w59e_desc_vts[0], kFile, 722); if (o) w59e_zero(o, 16, 28); g_w59e_desc_slots[0] = o;
    { void* raw = w59e_smem_alloc(208, 11, kFile, w59e_fnv1a_tail(kFile), 723); g_w59e_desc_slots[1] = raw ? static_cast<u8*>(w59e_ctor_desc_slot1(raw)) : nullptr; }
    { void* raw = w59e_smem_alloc(184, 11, kFile, w59e_fnv1a_tail(kFile), 724); g_w59e_desc_slots[2] = raw ? static_cast<u8*>(w59e_ctor_desc_slot2(raw)) : nullptr; }
    o = w59e_alloc_obj(32, g_w59e_desc_vts[3], kFile, 725); if (o) w59e_zero(o, 16, 16); g_w59e_desc_slots[3] = o;
    o = w59e_alloc_obj(80, g_w59e_desc_vts[4], kFile, 726); if (o) w59e_ctor_field_desc(o); g_w59e_desc_slots[4] = o;
    o = w59e_alloc_obj(32, g_w59e_desc_vts[5], kFile, 727); if (o) w59e_ctor_oneof_desc(o); g_w59e_desc_slots[5] = o;
    o = w59e_alloc_obj(64, g_w59e_desc_vts[6], kFile, 728); if (o) { w59e_zero(o, 32, 20); w59e_ctor_enum_desc(o); } g_w59e_desc_slots[6] = o;
    o = w59e_alloc_obj(48, g_w59e_desc_vts[7], kFile, 729); if (o) w59e_ctor_enum_val_desc(o); g_w59e_desc_slots[7] = o;
    o = w59e_alloc_obj(64, g_w59e_desc_vts[8], kFile, 730); if (o) { w59e_zero(o, 32, 20); w59e_ctor_enum_desc(o); } g_w59e_desc_slots[8] = o;
    o = w59e_alloc_obj(56, g_w59e_desc_vts[9], kFile, 731); if (o) w59e_ctor_method_desc(o); g_w59e_desc_slots[9] = o;
    o = w59e_alloc_obj(128, g_w59e_desc_vts[10], kFile, 732); if (o) { w59e_ctor_ext_set(o + 8); w59e_zero(o, 96, 20); w59e_ctor_file_opts(o); } g_w59e_desc_slots[10] = o;
    o = w59e_alloc_obj(96, g_w59e_desc_vts[11], kFile, 733); if (o) { w59e_ctor_ext_set(o + 8); w59e_zero(o, 56, 28); w59e_zero(o, 88, 3); } g_w59e_desc_slots[11] = o;
    o = w59e_alloc_obj(104, g_w59e_desc_vts[12], kFile, 734); if (o) { w59e_ctor_ext_set(o + 8); w59e_zero(o, 80, 20); w59e_ctor_field_opts(o); } g_w59e_desc_slots[12] = o;
    o = w59e_alloc_obj(96, g_w59e_desc_vts[13], kFile, 735); if (o) { w59e_ctor_ext_set(o + 8); w59e_zero(o, 56, 28); w59e_zero(o, 88, 2); } g_w59e_desc_slots[13] = o;
    o = w59e_alloc_obj(96, g_w59e_desc_vts[14], kFile, 736); if (o) { w59e_ctor_ext_set(o + 8); w59e_zero(o, 56, 28); o[88] = 0; } g_w59e_desc_slots[14] = o;
    o = w59e_alloc_obj(96, g_w59e_desc_vts[15], kFile, 737); if (o) { w59e_ctor_ext_set(o + 8); w59e_zero(o, 56, 28); o[88] = 0; } g_w59e_desc_slots[15] = o;
    o = w59e_alloc_obj(96, g_w59e_desc_vts[16], kFile, 738); if (o) { w59e_ctor_ext_set(o + 8); w59e_zero(o, 56, 28); o[88] = 0; } g_w59e_desc_slots[16] = o;
    o = w59e_alloc_obj(96, g_w59e_desc_vts[17], kFile, 739); if (o) { w59e_zero(o, 24, 20); w59e_ctor_uninterp_opt(o); } g_w59e_desc_slots[17] = o;
    o = w59e_alloc_obj(40, g_w59e_desc_vts[18], kFile, 740); if (o) w59e_ctor_name_part(o); g_w59e_desc_slots[18] = o;
    o = w59e_alloc_obj(48, g_w59e_desc_vts[19], kFile, 741); if (o) w59e_zero(o, 16, 28); g_w59e_desc_slots[19] = o;
    o = w59e_alloc_obj(88, g_w59e_desc_vts[20], kFile, 742); if (o) { w59e_zero(o, 24, 16); w59e_zero(o, 48, 16); w59e_ctor_src_loc(o); } g_w59e_desc_slots[20] = o;

    const int reqIds[] = {10, 11, 12, 13, 14, 15, 16, 20};
    for (int id : reqIds) {
        if (!g_w59e_desc_slots[id]) BnetProtobufDescriptorAddDesc();
    }
    w59e_on_shutdown(w59e_desc_shutdown);
}

} // extern "C"
} // namespace wow
