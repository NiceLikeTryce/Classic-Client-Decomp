// Tier 1 bnet module: Battle.net protobuf_AddDesc_* initializers.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct PbStartupCheckMsg {
    u8 bytes[64]; // +0x00
};
static_assert(sizeof(PbStartupCheckMsg) == 64, "PbStartupCheckMsg size mismatch");

struct PbDefaultObjHeader {
    void* vftable;       // +0x00
    u8    unknown_set[8]; // +0x08
};
static_assert(sizeof(PbDefaultObjHeader) == 16, "PbDefaultObjHeader size mismatch");
static_assert(offsetof(PbDefaultObjHeader, unknown_set) == 8, "PbDefaultObjHeader::unknown_set offset mismatch");

static __forceinline u32 w58a_fnv1a_tail(const char* srcFilePath) noexcept {
    // Matches MSVC inlined FNV-1a over &path[1] (starting after drive letter 'D') with initial char 'D' (68).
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
    bool  w58a_is_pb_started() noexcept;                                                                      // 0x1403CE150
    bool  w58a_is_pb_complete() noexcept;                                                                     // 0x1403CE140
    void* w58a_log_ctor(void* buf, int level, const char* file, int line) noexcept;                           // 0x1403CD540
    void* w58a_log_stream(void* msg, const char* text) noexcept;                                              // 0x1403CDD70
    void  w58a_log_finish(int* flag, void* msg) noexcept;                                                     // 0x1403CD730
    void  w58a_log_dtor(void* buf) noexcept;                                                                  // 0x1403CD670
    void  w58a_verify_version(int headerVer, int minVer, const char* file) noexcept;                          // 0x1403CE550
    void  w58a_add_generated_file(const void* data, int size) noexcept;                                       // 0x142201770
    void  w58a_reg_generated_file(const char* protoName, void (*assignFn)()) noexcept;                        // 0x14220F550
    void* w58a_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;                 // 0x14020ACE0
    void  w58a_unknown_fields_ctor(void* uf) noexcept;                                                        // 0x140211370
    void  w58a_on_shutdown(void (*shutdownFn)()) noexcept;                                                    // 0x1403CE170

    // Shared protobuf AddDesc deps & default getters (REAL_VA = IDA_VA + 0xC00)
    void  w58a_add_desc_account_types() noexcept;                                                             // 0x141DB27F0
    void  w58a_add_desc_auth_dep1() noexcept;                                                                 // 0x141F07120
    void  w58a_add_desc_entity_types() noexcept;                                                              // 0x141E3DA30
    void  w58a_add_desc_rpc_types() noexcept;                                                                 // 0x141E75910
    void  w58a_add_desc_club_member() noexcept;                                                               // 0x141D9D960
    void  w58a_add_desc_club_dep1() noexcept;                                                                 // 0x141DC4400
    void  w58a_add_desc_club_dep2() noexcept;                                                                 // 0x141E6A190
    void  w58a_add_desc_club_dep3() noexcept;                                                                 // 0x141DC5A00
    void  w58a_add_desc_club_dep4() noexcept;                                                                 // 0x141DC1690
    void  w58a_add_desc_club_dep5() noexcept;                                                                 // 0x141E67400
    void  w58a_add_desc_club_mem_dep1() noexcept;                                                             // 0x141D91270
    void  w58a_add_desc_club_mem_dep2() noexcept;                                                             // 0x141F114A0
    void  w58a_add_desc_gu_dep1() noexcept;                                                                   // 0x141E566B0
    void  w58a_add_desc_gu_dep2() noexcept;                                                                   // 0x141F561E0
    void  w58a_add_desc_um_dep1() noexcept;                                                                   // 0x141EF2380
    void  w58a_add_desc_bgs_msg_opts() noexcept;                                                              // 0x141F11CB0

    void* w58a_get_def_auth_1() noexcept;                                                                     // 0x141F07090
    void* w58a_get_def_entity_id() noexcept;                                                                  // 0x141E3D7B0
    void* w58a_get_def_rpc_hdr() noexcept;                                                                    // 0x141E75360
    void* w58a_get_def_rpc_attr() noexcept;                                                                   // 0x141F56030
    void* w58a_get_def_club_mem_id() noexcept;                                                                // 0x141D911E0
    void* w58a_get_def_club_strm_1() noexcept;                                                                // 0x141DC1600
    void* w58a_get_def_club_strm_2() noexcept;                                                                // 0x141D9C920
    void* w58a_get_def_club_strm_3() noexcept;                                                                // 0x141E66770
    void* w58a_get_def_club_strm_4() noexcept;                                                                // 0x141DC5910
    void* w58a_get_def_um_1() noexcept;                                                                       // 0x141EF2140

    // Assign & Shutdown callbacks
    void  w58a_auth_assign() noexcept;                                                                        // 0x141E4CFF0
    void  w58a_auth_shutdown() noexcept;                                                                      // 0x141E4C6E0
    void  w58a_club_strm_assign() noexcept;                                                                   // 0x141DD7100
    void  w58a_club_strm_shutdown() noexcept;                                                                 // 0x141DD67B0
    void  w58a_club_mem_assign() noexcept;                                                                    // 0x141D9EE50
    void  w58a_club_mem_shutdown() noexcept;                                                                  // 0x141D9E490
    void  w58a_gu_assign() noexcept;                                                                          // 0x141F10520
    void  w58a_gu_shutdown() noexcept;                                                                        // 0x141F0FAF0
    void  w58a_um_assign() noexcept;                                                                          // 0x141EEFDD0
    void  w58a_um_shutdown() noexcept;                                                                        // 0x141EEF380

    // SharedCtor helpers
    void  w58a_ctor_module_load_req(void* self) noexcept;                                                     // 0x141D9BB40
    void  w58a_ctor_module_msg_req(void* self) noexcept;                                                      // 0x141E48C40
    void  w58a_ctor_auth_slot4(void* self) noexcept;                                                          // 0x141E49C40
    void  w58a_ctor_logon_result(void* self) noexcept;                                                        // 0x141E48E60
    void  w58a_ctor_entity_opts(void* self) noexcept;                                                         // 0x141E48FA0
    void  w58a_ctor_version_info(void* self) noexcept;                                                        // 0x141E49120
    void  w58a_ctor_auth_slot14(void* self) noexcept;                                                         // 0x141E49DC0
    void  w58a_ctor_oneof_proto(void* self) noexcept;                                                         // 0x141DB98D0
    void  w58a_ctor_create_stream_opts(void* self) noexcept;                                                  // 0x141DC3EB0
    void  w58a_ctor_stream(void* self) noexcept;                                                              // 0x141DC41E0
    void  w58a_ctor_club_strm_slot7(void* self) noexcept;                                                     // 0x141DC4070
    void  w58a_ctor_content_chain(void* self) noexcept;                                                       // 0x141DC3FD0
    void  w58a_ctor_stream_state_assign(void* self) noexcept;                                                 // 0x141DC4310
    void  w58a_ctor_club_member(void* self) noexcept;                                                         // 0x141D9BAB0
    void  w58a_ctor_member_voice_state(void* self) noexcept;                                                  // 0x141D9BCE0
    void  w58a_ctor_member_state_opts(void* self) noexcept;                                                   // 0x141D9BC40
    void  w58a_ctor_member_state_assign(void* self) noexcept;                                                 // 0x141D9BBC0
    void  w58a_ctor_gu_slot6(void* self) noexcept;                                                            // 0x141E2C8D0
    void  w58a_ctor_gu_slot8(void* self) noexcept;                                                            // 0x141F0E080

    // Descriptor guards & raw blobs
    extern u8   g_w58a_auth_inited;                                                                           // 0x14329BDE0
    extern u8   g_w58a_auth_desc_blob[4446];                                                                  // 0x1428960B0
    extern u8*  g_w58a_auth_slots[20];                                                                        // 0x14329BBE0
    extern void* g_w58a_auth_vts[20];                                                                         // 0x142895328

    extern u8   g_w58a_cs_inited;                                                                             // 0x14329AFD8
    extern u8   g_w58a_cs_desc_blob[2913];                                                                    // 0x14288AB00
    extern u8*  g_w58a_cs_slots[18];                                                                          // 0x14329AE08
    extern void* g_w58a_cs_vts[18];                                                                           // 0x142889E90

    extern u8   g_w58a_cm_inited;                                                                             // 0x14329A968
    extern u8   g_w58a_cm_desc_blob[2564];                                                                    // 0x142885B10
    extern u8*  g_w58a_cm_slots[15];                                                                          // 0x14329A7E0
    extern void* g_w58a_cm_vts[15];                                                                           // 0x1428850A8

    extern u8   g_w58a_gu_inited;                                                                             // 0x14329D4E0
    extern u8   g_w58a_gu_desc_blob[2911];                                                                    // 0x1428AB130
    extern u8*  g_w58a_gu_slots[12];                                                                          // 0x14329D3A0
    extern void* g_w58a_gu_vts[12];                                                                           // 0x1428AA8E8

    extern u8   g_w58a_um_inited;                                                                             // 0x14329D010
    extern u8   g_w58a_um_desc_blob[3036];                                                                    // 0x1428A7100
    extern u8*  g_w58a_um_slots[11];                                                                          // 0x14329CEE8
    extern void* g_w58a_um_vts[11];                                                                           // 0x1428A6968
}

static void w58a_startup_checks(const char* srcFile, int lineStart, int lineComplete) noexcept {
    PbStartupCheckMsg msgBuf{};
    int finishFlag = 0;
    if (!w58a_is_pb_started()) {
        void* m = w58a_log_ctor(&msgBuf, 3, srcFile, lineStart);
        void* s = w58a_log_stream(m, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        w58a_log_finish(&finishFlag, s);
        w58a_log_dtor(&msgBuf);
    }
    if (w58a_is_pb_complete()) {
        void* m = w58a_log_ctor(&msgBuf, 3, srcFile, lineComplete);
        void* s = w58a_log_stream(m, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        w58a_log_finish(&finishFlag, s);
        w58a_log_dtor(&msgBuf);
    }
    w58a_verify_version(2006001, 2006000, srcFile);
}

static __forceinline u8* w58a_alloc_pb_obj(size_t sz, void* vt, const char* file, int line) noexcept {
    u32 h = w58a_fnv1a_tail(file);
    u8* obj = static_cast<u8*>(w58a_smem_alloc(sz, 11, file, h, line));
    if (obj) {
        auto* hdr = reinterpret_cast<PbDefaultObjHeader*>(obj);
        hdr->vftable = vt;
        w58a_unknown_fields_ctor(&hdr->unknown_set);
    }
    return obj;
}

struct PbRawFieldWriter {
    u8 bytes[128]; // +0x00
};
static_assert(sizeof(PbRawFieldWriter) == 128, "PbRawFieldWriter size mismatch");

static __forceinline void w58a_zero_qwords(u8* obj, size_t off, size_t count) noexcept {
    for (size_t i = 0; i < count * 8; ++i) obj[off + i] = 0;
}

static __forceinline void w58a_zero_u32(u8* obj, size_t off) noexcept {
    for (size_t i = 0; i < 4; ++i) obj[off + i] = 0;
}

static __forceinline void w58a_zero_u16(u8* obj, size_t off) noexcept {
    obj[off] = 0;
    obj[off + 1] = 0;
}

static __forceinline void w58a_zero_u64(u8* obj, size_t off) noexcept {
    for (size_t i = 0; i < 8; ++i) obj[off + i] = 0;
}

static __forceinline void w58a_set_ptr(u8* obj, size_t off, void* ptr) noexcept {
    std::memcpy(obj + off, &ptr, sizeof(ptr));
}

extern "C" {

// 0x141E4B610 (2732B)
void BnetAuthServiceAddDesc() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\authentication_service.pb.cc";
    if (g_w58a_auth_inited) return;
    g_w58a_auth_inited = 1;
    w58a_startup_checks(kFile, 543, 544);
    w58a_add_desc_account_types();
    w58a_add_desc_auth_dep1();
    w58a_add_desc_entity_types();
    w58a_add_desc_rpc_types();
    w58a_add_generated_file(g_w58a_auth_desc_blob, 4446);
    w58a_reg_generated_file("bgs/low/pb/client/authentication_service.proto", w58a_auth_assign);

    u8* o = nullptr;
    o = w58a_alloc_pb_obj(40, g_w58a_auth_vts[0], kFile, 666); if (o) w58a_ctor_module_load_req(o); g_w58a_auth_slots[0] = o;
    o = w58a_alloc_pb_obj(32, g_w58a_auth_vts[1], kFile, 667); if (o) w58a_zero_qwords(o, 16, 2); g_w58a_auth_slots[1] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_auth_vts[2], kFile, 668); if (o) w58a_ctor_module_msg_req(o); g_w58a_auth_slots[2] = o;
    o = w58a_alloc_pb_obj(104, g_w58a_auth_vts[3], kFile, 669); if (o) w58a_ctor_auth_slot4(o); g_w58a_auth_slots[3] = o;
    o = w58a_alloc_pb_obj(128, g_w58a_auth_vts[4], kFile, 670); if (o) { w58a_zero_qwords(o, 32, 2); w58a_zero_u32(o, 48); w58a_zero_qwords(o, 72, 2); w58a_ctor_logon_result(o); } g_w58a_auth_slots[4] = o;
    o = w58a_alloc_pb_obj(32, g_w58a_auth_vts[5], kFile, 671); if (o) w58a_zero_qwords(o, 16, 1); g_w58a_auth_slots[5] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_auth_vts[6], kFile, 672); if (o) w58a_ctor_entity_opts(o); g_w58a_auth_slots[6] = o;
    o = w58a_alloc_pb_obj(32, g_w58a_auth_vts[7], kFile, 673); if (o) w58a_zero_qwords(o, 16, 1); g_w58a_auth_slots[7] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_auth_vts[8], kFile, 674); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_auth_slots[8] = o;
    o = w58a_alloc_pb_obj(56, g_w58a_auth_vts[9], kFile, 675); if (o) w58a_zero_qwords(o, 16, 5); g_w58a_auth_slots[9] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_auth_vts[10], kFile, 676); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_auth_slots[10] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_auth_vts[11], kFile, 677); if (o) w58a_ctor_version_info(o); g_w58a_auth_slots[11] = o;
    o = w58a_alloc_pb_obj(32, g_w58a_auth_vts[12], kFile, 678); if (o) w58a_zero_qwords(o, 16, 2); g_w58a_auth_slots[12] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_auth_vts[13], kFile, 679); if (o) w58a_ctor_auth_slot14(o); g_w58a_auth_slots[13] = o;
    o = w58a_alloc_pb_obj(32, g_w58a_auth_vts[14], kFile, 680); if (o) w58a_ctor_oneof_proto(o); g_w58a_auth_slots[14] = o;
    o = w58a_alloc_pb_obj(32, g_w58a_auth_vts[15], kFile, 681); if (o) w58a_zero_qwords(o, 16, 2); g_w58a_auth_slots[15] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_auth_vts[16], kFile, 682); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_auth_slots[16] = o;
    o = w58a_alloc_pb_obj(32, g_w58a_auth_vts[17], kFile, 683); if (o) w58a_zero_qwords(o, 16, 2); g_w58a_auth_slots[17] = o;
    o = w58a_alloc_pb_obj(32, g_w58a_auth_vts[18], kFile, 684); if (o) w58a_ctor_oneof_proto(o); g_w58a_auth_slots[18] = o;
    o = w58a_alloc_pb_obj(32, g_w58a_auth_vts[19], kFile, 685); if (o) w58a_ctor_oneof_proto(o); g_w58a_auth_slots[19] = o;

    w58a_set_ptr(g_w58a_auth_slots[0], 24, w58a_get_def_auth_1());
    w58a_set_ptr(g_w58a_auth_slots[4], 24, w58a_get_def_entity_id());
    if (!g_w58a_auth_slots[11]) BnetAuthServiceAddDesc();
    w58a_set_ptr(g_w58a_auth_slots[12], 24, g_w58a_auth_slots[11]);
    w58a_set_ptr(g_w58a_auth_slots[13], 24, w58a_get_def_auth_1());
    w58a_set_ptr(g_w58a_auth_slots[15], 24, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_auth_slots[16], 24, w58a_get_def_entity_id());
    w58a_on_shutdown(w58a_auth_shutdown);
}

// 0x141DD57E0 (2903B)
void BnetClubStreamAddDesc() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_stream.pb.cc";
    if (g_w58a_cs_inited) return;
    g_w58a_cs_inited = 1;
    w58a_startup_checks(kFile, 510, 511);
    w58a_add_desc_bgs_msg_opts();
    w58a_add_desc_club_member();
    w58a_add_desc_club_dep1();
    w58a_add_desc_club_dep2();
    w58a_add_desc_club_dep3();
    w58a_add_desc_club_dep4();
    w58a_add_desc_club_dep5();
    w58a_add_generated_file(g_w58a_cs_desc_blob, 2913);
    w58a_reg_generated_file("bgs/low/pb/client/club_stream.proto", w58a_club_strm_assign);

    u8* o = nullptr;
    o = w58a_alloc_pb_obj(48, g_w58a_cs_vts[0], kFile, 597); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_cs_slots[0] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_cs_vts[1], kFile, 598); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_cs_slots[1] = o;
    o = w58a_alloc_pb_obj(80, g_w58a_cs_vts[2], kFile, 599); if (o) { w58a_zero_qwords(o, 24, 2); w58a_zero_u32(o, 40); w58a_ctor_create_stream_opts(o); } g_w58a_cs_slots[2] = o;
    o = w58a_alloc_pb_obj(104, g_w58a_cs_vts[3], kFile, 600); if (o) { w58a_zero_qwords(o, 40, 2); w58a_zero_u32(o, 56); w58a_ctor_stream(o); } g_w58a_cs_slots[3] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_cs_vts[4], kFile, 601); if (o) w58a_ctor_module_load_req(o); g_w58a_cs_slots[4] = o;
    o = w58a_alloc_pb_obj(72, g_w58a_cs_vts[5], kFile, 602); if (o) { w58a_zero_qwords(o, 16, 6); w58a_zero_u16(o, 68); } g_w58a_cs_slots[5] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_cs_vts[6], kFile, 603); if (o) w58a_ctor_club_strm_slot7(o); g_w58a_cs_slots[6] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_cs_vts[7], kFile, 604); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_cs_slots[7] = o;
    o = w58a_alloc_pb_obj(72, g_w58a_cs_vts[8], kFile, 605); if (o) { w58a_zero_qwords(o, 32, 2); w58a_zero_u32(o, 48); w58a_ctor_content_chain(o); } g_w58a_cs_slots[8] = o;
    o = w58a_alloc_pb_obj(88, g_w58a_cs_vts[9], kFile, 606); if (o) { w58a_zero_qwords(o, 16, 8); o[80] = 0; } g_w58a_cs_slots[9] = o;
    o = w58a_alloc_pb_obj(88, g_w58a_cs_vts[10], kFile, 607); if (o) { w58a_zero_qwords(o, 16, 8); o[80] = 0; } g_w58a_cs_slots[10] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_cs_vts[11], kFile, 608); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_cs_slots[11] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_cs_vts[12], kFile, 609); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_cs_slots[12] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_cs_vts[13], kFile, 610); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_cs_slots[13] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_cs_vts[14], kFile, 611); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_cs_slots[14] = o;
    o = w58a_alloc_pb_obj(80, g_w58a_cs_vts[15], kFile, 612); if (o) { w58a_zero_qwords(o, 24, 2); w58a_zero_u32(o, 40); w58a_ctor_create_stream_opts(o); } g_w58a_cs_slots[15] = o;
    o = w58a_alloc_pb_obj(88, g_w58a_cs_vts[16], kFile, 613); if (o) { w58a_zero_qwords(o, 32, 2); w58a_zero_u32(o, 48); w58a_ctor_stream_state_assign(o); } g_w58a_cs_slots[16] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_cs_vts[17], kFile, 614); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_cs_slots[17] = o;

    if (!g_w58a_cs_slots[1]) BnetClubStreamAddDesc();
    w58a_set_ptr(g_w58a_cs_slots[2], 64, g_w58a_cs_slots[1]);
    w58a_set_ptr(g_w58a_cs_slots[3], 80, g_w58a_cs_slots[1]);
    if (!g_w58a_cs_slots[5]) BnetClubStreamAddDesc();
    w58a_set_ptr(g_w58a_cs_slots[6], 32, g_w58a_cs_slots[5]);
    w58a_set_ptr(g_w58a_cs_slots[8], 56, g_w58a_cs_slots[5]);
    w58a_set_ptr(g_w58a_cs_slots[9], 24, w58a_get_def_club_strm_1());
    w58a_set_ptr(g_w58a_cs_slots[9], 32, w58a_get_def_club_strm_2());
    w58a_set_ptr(g_w58a_cs_slots[9], 64, w58a_get_def_club_strm_2());
    w58a_set_ptr(g_w58a_cs_slots[10], 40, w58a_get_def_club_strm_1());
    w58a_set_ptr(g_w58a_cs_slots[10], 48, w58a_get_def_club_strm_2());
    w58a_set_ptr(g_w58a_cs_slots[10], 56, w58a_get_def_club_strm_3());
    w58a_set_ptr(g_w58a_cs_slots[10], 64, w58a_get_def_club_mem_id());
    if (!g_w58a_cs_slots[9]) BnetClubStreamAddDesc();
    w58a_set_ptr(g_w58a_cs_slots[10], 72, g_w58a_cs_slots[9]);
    w58a_set_ptr(g_w58a_cs_slots[11], 40, w58a_get_def_club_strm_4());
    w58a_set_ptr(g_w58a_cs_slots[14], 40, w58a_get_def_club_strm_4());
    w58a_set_ptr(g_w58a_cs_slots[15], 64, g_w58a_cs_slots[1]);
    w58a_set_ptr(g_w58a_cs_slots[16], 72, g_w58a_cs_slots[1]);
    w58a_set_ptr(g_w58a_cs_slots[17], 24, w58a_get_def_club_mem_id());
    w58a_on_shutdown(w58a_club_strm_shutdown);
}

// 0x141D9D960 (2361B)
void BnetClubMemberAddDesc() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_member.pb.cc";
    if (g_w58a_cm_inited) return;
    g_w58a_cm_inited = 1;
    w58a_startup_checks(kFile, 431, 432);
    w58a_add_desc_club_mem_dep1();
    w58a_add_desc_club_mem_dep2();
    w58a_add_desc_club_dep1();
    w58a_add_desc_bgs_msg_opts();
    w58a_add_desc_rpc_types();
    w58a_add_generated_file(g_w58a_cm_desc_blob, 2564);
    w58a_reg_generated_file("bgs/low/pb/client/club_member.proto", w58a_club_mem_assign);

    u8* o = nullptr;
    o = w58a_alloc_pb_obj(128, g_w58a_cm_vts[0], kFile, 508); if (o) { w58a_zero_qwords(o, 40, 2); w58a_zero_qwords(o, 64, 2); w58a_zero_u32(o, 80); w58a_ctor_club_member(o); } g_w58a_cm_slots[0] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_cm_vts[1], kFile, 509); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_cm_slots[1] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_cm_vts[2], kFile, 510); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_cm_slots[2] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_cm_vts[3], kFile, 511); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_cm_slots[3] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_cm_vts[4], kFile, 512); if (o) { w58a_zero_qwords(o, 16, 2); w58a_zero_u32(o, 32); w58a_zero_u16(o, 36); } g_w58a_cm_slots[4] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_cm_vts[5], kFile, 513); if (o) w58a_ctor_member_voice_state(o); g_w58a_cm_slots[5] = o;
    o = w58a_alloc_pb_obj(56, g_w58a_cm_vts[6], kFile, 514); if (o) w58a_zero_qwords(o, 16, 5); g_w58a_cm_slots[6] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_cm_vts[7], kFile, 515); if (o) w58a_ctor_module_load_req(o); g_w58a_cm_slots[7] = o;
    o = w58a_alloc_pb_obj(56, g_w58a_cm_vts[8], kFile, 516); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_cm_slots[8] = o;
    o = w58a_alloc_pb_obj(56, g_w58a_cm_vts[9], kFile, 517); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_cm_slots[9] = o;
    o = w58a_alloc_pb_obj(56, g_w58a_cm_vts[10], kFile, 518); if (o) w58a_zero_qwords(o, 16, 5); g_w58a_cm_slots[10] = o;
    o = w58a_alloc_pb_obj(32, g_w58a_cm_vts[11], kFile, 519); if (o) w58a_zero_qwords(o, 16, 2); g_w58a_cm_slots[11] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_cm_vts[12], kFile, 520); if (o) { w58a_zero_qwords(o, 16, 3); o[40] = 0; } g_w58a_cm_slots[12] = o;
    o = w58a_alloc_pb_obj(72, g_w58a_cm_vts[13], kFile, 521); if (o) { w58a_zero_qwords(o, 24, 2); w58a_zero_u32(o, 40); w58a_ctor_member_state_opts(o); } g_w58a_cm_slots[13] = o;
    o = w58a_alloc_pb_obj(80, g_w58a_cm_vts[14], kFile, 522); if (o) { w58a_zero_qwords(o, 32, 2); w58a_zero_u32(o, 48); w58a_ctor_member_state_assign(o); } g_w58a_cm_slots[14] = o;

    w58a_set_ptr(g_w58a_cm_slots[0], 24, w58a_get_def_club_mem_id());
    if (!g_w58a_cm_slots[5]) BnetClubMemberAddDesc();
    w58a_set_ptr(g_w58a_cm_slots[0], 112, g_w58a_cm_slots[5]);
    const int memIds[] = {1, 2, 3, 6, 7, 8, 9, 10};
    for (int i : memIds) w58a_set_ptr(g_w58a_cm_slots[i], 24, w58a_get_def_club_mem_id());
    if (!g_w58a_cm_slots[4]) BnetClubMemberAddDesc();
    w58a_set_ptr(g_w58a_cm_slots[11], 24, g_w58a_cm_slots[4]);
    w58a_set_ptr(g_w58a_cm_slots[12], 24, w58a_get_def_club_mem_id());
    w58a_set_ptr(g_w58a_cm_slots[12], 32, g_w58a_cm_slots[5]);
    w58a_set_ptr(g_w58a_cm_slots[14], 24, w58a_get_def_club_mem_id());
    w58a_on_shutdown(w58a_club_mem_shutdown);
}

// 0x141F0F3D0 (1941B)
void BnetGameUtilitiesAddDesc() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\game_utilities_service.pb.cc";
    if (g_w58a_gu_inited) return;
    g_w58a_gu_inited = 1;
    w58a_startup_checks(kFile, 345, 346);
    w58a_add_desc_gu_dep1();
    w58a_add_desc_entity_types();
    w58a_add_desc_gu_dep2();
    w58a_add_desc_rpc_types();
    w58a_add_generated_file(g_w58a_gu_desc_blob, 2911);
    w58a_reg_generated_file("bgs/low/pb/client/game_utilities_service.proto", w58a_gu_assign);

    u8* o = nullptr;
    o = w58a_alloc_pb_obj(88, g_w58a_gu_vts[0], kFile, 429); if (o) w58a_zero_qwords(o, 16, 9); g_w58a_gu_slots[0] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_gu_vts[1], kFile, 430); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_gu_slots[1] = o;
    o = w58a_alloc_pb_obj(64, g_w58a_gu_vts[2], kFile, 431); if (o) w58a_zero_qwords(o, 16, 6); g_w58a_gu_slots[2] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_gu_vts[3], kFile, 432); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_gu_slots[3] = o;
    o = w58a_alloc_pb_obj(56, g_w58a_gu_vts[4], kFile, 433); if (o) w58a_zero_qwords(o, 16, 5); g_w58a_gu_slots[4] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_gu_vts[5], kFile, 434); if (o) w58a_ctor_gu_slot6(o); g_w58a_gu_slots[5] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_gu_vts[6], kFile, 435); if (o) w58a_ctor_gu_slot6(o); g_w58a_gu_slots[6] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_gu_vts[7], kFile, 436); if (o) w58a_ctor_gu_slot8(o); g_w58a_gu_slots[7] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_gu_vts[8], kFile, 437); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_gu_slots[8] = o;
    o = w58a_alloc_pb_obj(56, g_w58a_gu_vts[9], kFile, 438); if (o) w58a_zero_qwords(o, 16, 5); g_w58a_gu_slots[9] = o;
    o = w58a_alloc_pb_obj(32, g_w58a_gu_vts[10], kFile, 439); if (o) w58a_ctor_oneof_proto(o); g_w58a_gu_slots[10] = o;
    o = w58a_alloc_pb_obj(24, g_w58a_gu_vts[11], kFile, 440); if (o) w58a_zero_u64(o, 16); g_w58a_gu_slots[11] = o;

    w58a_set_ptr(g_w58a_gu_slots[0], 48, w58a_get_def_rpc_hdr());
    w58a_set_ptr(g_w58a_gu_slots[0], 56, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_gu_slots[0], 64, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_gu_slots[0], 72, w58a_get_def_rpc_attr());
    w58a_set_ptr(g_w58a_gu_slots[2], 48, w58a_get_def_rpc_hdr());
    w58a_set_ptr(g_w58a_gu_slots[4], 24, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_gu_slots[4], 32, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_gu_slots[4], 40, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_gu_slots[4], 48, w58a_get_def_rpc_hdr());
    w58a_set_ptr(g_w58a_gu_slots[5], 24, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_gu_slots[5], 32, w58a_get_def_rpc_hdr());
    w58a_set_ptr(g_w58a_gu_slots[6], 24, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_gu_slots[6], 32, w58a_get_def_rpc_hdr());
    w58a_set_ptr(g_w58a_gu_slots[7], 32, w58a_get_def_entity_id());
    w58a_on_shutdown(w58a_gu_shutdown);
}

// 0x141EEEDD0 (1808B)
void BnetUserManagerAddDesc() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\user_manager_service.pb.cc";
    if (g_w58a_um_inited) return;
    g_w58a_um_inited = 1;
    w58a_startup_checks(kFile, 319, 320);
    w58a_add_desc_um_dep1();
    w58a_add_desc_entity_types();
    w58a_add_desc_rpc_types();
    w58a_add_generated_file(g_w58a_um_desc_blob, 3036);
    w58a_reg_generated_file("bgs/low/pb/client/user_manager_service.proto", w58a_um_assign);

    u8* o = nullptr;
    o = w58a_alloc_pb_obj(40, g_w58a_um_vts[0], kFile, 405); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_um_slots[0] = o;
    o = w58a_alloc_pb_obj(72, g_w58a_um_vts[1], kFile, 406); if (o) w58a_zero_qwords(o, 16, 7); g_w58a_um_slots[1] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_um_vts[2], kFile, 407); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_um_slots[2] = o;
    o = w58a_alloc_pb_obj(64, g_w58a_um_vts[3], kFile, 408); if (o) w58a_zero_qwords(o, 16, 6); g_w58a_um_slots[3] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_um_vts[4], kFile, 409); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_um_slots[4] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_um_vts[5], kFile, 410); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_um_slots[5] = o;
    o = w58a_alloc_pb_obj(40, g_w58a_um_vts[6], kFile, 411); if (o) w58a_zero_qwords(o, 16, 3); g_w58a_um_slots[6] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_um_vts[7], kFile, 412); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_um_slots[7] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_um_vts[8], kFile, 413); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_um_slots[8] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_um_vts[9], kFile, 414); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_um_slots[9] = o;
    o = w58a_alloc_pb_obj(48, g_w58a_um_vts[10], kFile, 415); if (o) w58a_zero_qwords(o, 16, 4); g_w58a_um_slots[10] = o;

    w58a_set_ptr(g_w58a_um_slots[0], 24, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_um_slots[2], 24, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_um_slots[3], 48, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_um_slots[4], 24, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_um_slots[5], 24, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_um_slots[5], 32, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_um_slots[6], 24, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_um_slots[6], 32, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_um_slots[7], 24, w58a_get_def_um_1());
    w58a_set_ptr(g_w58a_um_slots[7], 32, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_um_slots[7], 40, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_um_slots[8], 24, w58a_get_def_um_1());
    w58a_set_ptr(g_w58a_um_slots[8], 32, w58a_get_def_entity_id());
    w58a_set_ptr(g_w58a_um_slots[8], 40, w58a_get_def_entity_id());
    w58a_on_shutdown(w58a_um_shutdown);
}

} // extern "C"
} // namespace wow
