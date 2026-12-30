// Tier 1 bnet module: Battle.net connection_service.pb.cc, club_membership_service.pb.cc,
// and presence_service.pb.cc descriptor registration.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

static __forceinline u32 w61b_fnv1a_tail(const char* srcFilePath) noexcept {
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
    bool  w61b_pb_is_started() noexcept;                                                                 // 0x1403CE150
    bool  w61b_pb_is_complete() noexcept;                                                                // 0x1403CE140
    void* w61b_log_ctor(void* buf, int level, const char* file, int line) noexcept;                      // 0x1403CD540
    void* w61b_log_stream(void* msg, const char* text) noexcept;                                         // 0x1403CDD70
    void  w61b_log_finish(int* flag, void* msg) noexcept;                                                // 0x1403CD730
    void  w61b_log_dtor(void* buf) noexcept;                                                             // 0x1403CD670
    void  w61b_verify_version(int compiled, int minReq, const char* file) noexcept;                      // 0x1403CE550
    void  w61b_add_generated_file(const void* data, i32 size) noexcept;                                  // 0x142201770
    void  w61b_register_assign(const char* name, void (*fn)()) noexcept;                                 // 0x14220F550
    void* w61b_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void  w61b_uf_ctor(void* uf) noexcept;                                                               // 0x140211370
    void  w61b_on_shutdown(void (*fn)()) noexcept;                                                       // 0x1403CE170

    // shared dependency AddDesc
    void  w61b_rpc_types_add_desc() noexcept;                                                            // 0x141E75910
    void  w61b_entity_types_add_desc() noexcept;                                                         // 0x141E3DA30
    void  w61b_club_req_add_desc() noexcept;                                                             // 0x141F12DC0

    // connection_service.pb.cc
    void  w61b_conn_dep_add_desc() noexcept;                                                             // 0x141F07120
    void  w61b_conn_assign() noexcept;                                                                   // 0x141F29520
    void  w61b_conn_shutdown() noexcept;                                                                 // 0x141F296D0
    void* w61b_conn_ctor_4(void* p) noexcept;                                                            // 0x141F21000
    void  w61b_conn_sctor_6(void* p) noexcept;                                                           // 0x141F27610
    void  w61b_conn_sctor_7(void* p) noexcept;                                                           // 0x141D9BB40
    void  w61b_conn_sctor_9(void* p) noexcept;                                                           // 0x141DE50F0
    void* w61b_conn_def_0() noexcept;                                                                    // 0x141E75360

    extern u8    w61b_conn_once;     // 0x14329CC58
    extern u8    w61b_conn_data[];   // 0x1428AD630
    extern void* w61b_conn_vt00;     // 0x1428ACE78 (stride 0x98, 11 entries)
    extern void* w61b_conn_msg[11];  // 0x14329CB30

    // club_membership_service.pb.cc
    void  w61b_cm_dep_add_desc() noexcept;                                                               // 0x141DD57E0
    void  w61b_cm_assign() noexcept;                                                                     // 0x141E921E0
    void  w61b_cm_shutdown() noexcept;                                                                   // 0x141E92370
    void* w61b_cm_def_0() noexcept;                                                                      // 0x141DBB3A0
    void* w61b_cm_def_1() noexcept;                                                                      // 0x141DF5F60
    void* w61b_cm_def_2() noexcept;                                                                      // 0x141DF5F30
    void* w61b_cm_def_3() noexcept;                                                                      // 0x141DF5F00
    void* w61b_cm_def_4() noexcept;                                                                      // 0x141DF6020
    void* w61b_cm_def_5() noexcept;                                                                      // 0x141DC58E0

    extern u8    w61b_cm_once;       // 0x14329BA08
    extern u8    w61b_cm_data[];     // 0x14289C7F0
    extern void* w61b_cm_vt00;       // 0x14289C110 (stride 0x98, 10 entries)
    extern void* w61b_cm_msg_a[3];   // 0x14329B930
    extern void* w61b_cm_msg_b[7];   // 0x14329B8F8

    // presence_service.pb.cc
    void  w61b_pres_types_add_desc() noexcept;                                                           // 0x141E5ACB0
    void  w61b_pres_assign() noexcept;                                                                   // 0x141E64270
    void  w61b_pres_shutdown() noexcept;                                                                 // 0x141E643D0
    void* w61b_pres_ctor_5(void* p) noexcept;                                                            // 0x141E5C270
    void* w61b_pres_def_entity() noexcept;                                                               // 0x141E3D7B0

    extern u8    w61b_pres_once;     // 0x14329B458
    extern u8    w61b_pres_data[];   // 0x142897E00
    extern void* w61b_pres_vt00;     // 0x142897780 (stride 0x98, 9 entries)
    extern void* w61b_pres_msg[9];   // 0x14329B360
}

static __forceinline void** w61b_alloc_msg(size_t sz, void* vtbl, const char* file, int line) noexcept {
    void* mem = w61b_smem_alloc(sz, 11, file, w61b_fnv1a_tail(file), line);
    if (!mem) return nullptr;
    std::memset(mem, 0, sz);
    auto** q = static_cast<void**>(mem);
    q[0] = vtbl;
    w61b_uf_ctor(&q[1]);
    return q;
}

static __forceinline void w61b_check_startup(const char* src, int lineA, int lineB) noexcept {
    int logFlag = 0;
    if (!w61b_pb_is_started()) {
        u8 buf[64];
        void* l1 = w61b_log_ctor(buf, 3, src, lineA);
        void* l2 = w61b_log_stream(l1, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        w61b_log_finish(&logFlag, l2);
        w61b_log_dtor(buf);
    }
    if (w61b_pb_is_complete()) {
        u8 buf[64];
        void* l1 = w61b_log_ctor(buf, 3, src, lineB);
        void* l2 = w61b_log_stream(l1, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        w61b_log_finish(&logFlag, l2);
        w61b_log_dtor(buf);
    }
}

// 0x141F28550 (1737B)
void BnetConnectionServiceAddDesc() noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\connection_service.pb.cc";

    if (w61b_conn_once) return;
    w61b_conn_once = 1;
    w61b_check_startup(kSrc, 325, 326);
    w61b_verify_version(2006001, 2006000, kSrc);
    w61b_conn_dep_add_desc();
    w61b_rpc_types_add_desc();
    w61b_add_generated_file(w61b_conn_data, 2365);
    w61b_register_assign("bgs/low/pb/client/connection_service.proto", w61b_conn_assign);

    u8* vtBase = reinterpret_cast<u8*>(&w61b_conn_vt00);
    auto vt = [vtBase](int i) -> void* { return vtBase + 0x98 * i; };

    void** m0 = w61b_alloc_msg(48, vt(0), kSrc, 394);
    if (m0) reinterpret_cast<u8*>(m0)[40] = 1;
    w61b_conn_msg[0] = m0;
    w61b_conn_msg[1] = w61b_alloc_msg(48, vt(1), kSrc, 395);
    w61b_conn_msg[2] = w61b_alloc_msg(80, vt(2), kSrc, 396);
    w61b_conn_msg[3] = w61b_alloc_msg(32, vt(3), kSrc, 397);
    void* raw4 = w61b_smem_alloc(120, 11, kSrc, w61b_fnv1a_tail(kSrc), 398);
    w61b_conn_msg[4] = raw4 ? w61b_conn_ctor_4(raw4) : nullptr;
    w61b_conn_msg[5] = w61b_alloc_msg(48, vt(5), kSrc, 399);
    void* m6 = w61b_alloc_msg(64, vt(6), kSrc, 400);
    if (m6) w61b_conn_sctor_6(m6);
    w61b_conn_msg[6] = m6;
    void* m7 = w61b_alloc_msg(40, vt(7), kSrc, 401);
    if (m7) w61b_conn_sctor_7(m7);
    w61b_conn_msg[7] = m7;
    w61b_conn_msg[8] = w61b_alloc_msg(32, vt(8), kSrc, 402);
    void* m9 = w61b_alloc_msg(40, vt(9), kSrc, 403);
    if (m9) w61b_conn_sctor_9(m9);
    w61b_conn_msg[9]  = m9;
    w61b_conn_msg[10] = w61b_alloc_msg(24, vt(10), kSrc, 404);

    auto s0 = static_cast<void**>(w61b_conn_msg[0]);
    s0[3] = w61b_conn_def_0();
    if (!w61b_conn_msg[4]) BnetConnectionServiceAddDesc();
    s0[4] = w61b_conn_msg[4];

    auto s2 = static_cast<void**>(w61b_conn_msg[2]);
    s2[3] = w61b_conn_def_0();
    s2[4] = w61b_conn_def_0();
    if (!w61b_conn_msg[5]) BnetConnectionServiceAddDesc();
    s2[5] = w61b_conn_msg[5];
    if (!w61b_conn_msg[1]) BnetConnectionServiceAddDesc();
    s2[6] = w61b_conn_msg[1];
    if (!w61b_conn_msg[1]) BnetConnectionServiceAddDesc();
    s2[9] = w61b_conn_msg[1];

    static_cast<void**>(w61b_conn_msg[6])[5] = w61b_conn_def_0();
    w61b_on_shutdown(w61b_conn_shutdown);
}

// 0x141E91300 (1655B)
void BnetClubMembershipServiceAddDesc() noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_membership_service.pb.cc";

    if (w61b_cm_once) return;
    w61b_cm_once = 1;
    w61b_check_startup(kSrc, 293, 294);
    w61b_verify_version(2006001, 2006000, kSrc);
    w61b_club_req_add_desc();
    w61b_cm_dep_add_desc();
    w61b_add_generated_file(w61b_cm_data, 2369);
    w61b_register_assign("bgs/low/pb/client/club_membership_service.proto", w61b_cm_assign);

    u8* vtBase = reinterpret_cast<u8*>(&w61b_cm_vt00);
    auto vt = [vtBase](int i) -> void* { return vtBase + 0x98 * i; };

    w61b_cm_msg_a[0] = w61b_alloc_msg(40, vt(0), kSrc, 362);
    w61b_cm_msg_a[1] = w61b_alloc_msg(32, vt(1), kSrc, 363);
    w61b_cm_msg_a[2] = w61b_alloc_msg(32, vt(2), kSrc, 364);
    w61b_cm_msg_b[0] = w61b_alloc_msg(40, vt(3), kSrc, 365);
    w61b_cm_msg_b[1] = w61b_alloc_msg(32, vt(4), kSrc, 366);
    w61b_cm_msg_b[2] = w61b_alloc_msg(40, vt(5), kSrc, 367);
    w61b_cm_msg_b[3] = w61b_alloc_msg(48, vt(6), kSrc, 368);
    w61b_cm_msg_b[4] = w61b_alloc_msg(56, vt(7), kSrc, 369);
    w61b_cm_msg_b[5] = w61b_alloc_msg(56, vt(8), kSrc, 370);
    w61b_cm_msg_b[6] = w61b_alloc_msg(32, vt(9), kSrc, 371);

    auto a0 = static_cast<void**>(w61b_cm_msg_a[0]);
    a0[3] = w61b_cm_def_0();
    a0[4] = w61b_cm_def_1();
    static_cast<void**>(w61b_cm_msg_a[1])[3] = w61b_cm_def_2();
    static_cast<void**>(w61b_cm_msg_a[2])[3] = w61b_cm_def_0();

    auto b0 = static_cast<void**>(w61b_cm_msg_b[0]);
    b0[3] = w61b_cm_def_0();
    b0[4] = w61b_cm_def_3();
    static_cast<void**>(w61b_cm_msg_b[1])[3] = w61b_cm_def_2();

    auto b2 = static_cast<void**>(w61b_cm_msg_b[2]);
    b2[3] = w61b_cm_def_0();
    b2[4] = w61b_cm_def_4();

    auto b3 = static_cast<void**>(w61b_cm_msg_b[3]);
    b3[3] = w61b_cm_def_0();
    b3[4] = w61b_cm_def_5();

    static_cast<void**>(w61b_cm_msg_b[5])[3] = w61b_cm_def_0();
    static_cast<void**>(w61b_cm_msg_b[6])[3] = w61b_cm_def_0();
    w61b_on_shutdown(w61b_cm_shutdown);
}

// 0x141E634C0 (1560B)
void BnetPresenceServiceAddDesc() noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\presence_service.pb.cc";

    if (w61b_pres_once) return;
    w61b_pres_once = 1;
    w61b_check_startup(kSrc, 281, 282);
    w61b_verify_version(2006001, 2006000, kSrc);
    w61b_entity_types_add_desc();
    w61b_pres_types_add_desc();
    w61b_rpc_types_add_desc();
    w61b_add_generated_file(w61b_pres_data, 2283);
    w61b_register_assign("bgs/low/pb/client/presence_service.proto", w61b_pres_assign);

    u8* vtBase = reinterpret_cast<u8*>(&w61b_pres_vt00);
    auto vt = [vtBase](int i) -> void* { return vtBase + 0x98 * i; };

    w61b_pres_msg[0] = w61b_alloc_msg(88, vt(0), kSrc, 349);
    w61b_pres_msg[1] = w61b_alloc_msg(48, vt(1), kSrc, 350);
    w61b_pres_msg[2] = w61b_alloc_msg(72, vt(2), kSrc, 351);
    w61b_pres_msg[3] = w61b_alloc_msg(64, vt(3), kSrc, 352);
    w61b_pres_msg[4] = w61b_alloc_msg(48, vt(4), kSrc, 353);
    void* raw5 = w61b_smem_alloc(104, 11, kSrc, w61b_fnv1a_tail(kSrc), 354);
    w61b_pres_msg[5] = raw5 ? w61b_pres_ctor_5(raw5) : nullptr;
    w61b_pres_msg[6] = w61b_alloc_msg(40, vt(6), kSrc, 355);
    w61b_pres_msg[7] = w61b_alloc_msg(48, vt(7), kSrc, 356);
    w61b_pres_msg[8] = w61b_alloc_msg(64, vt(8), kSrc, 357);

    auto p = [](int i) -> void** { return static_cast<void**>(w61b_pres_msg[i]); };
    p(0)[3] = w61b_pres_def_entity();
    p(0)[4] = w61b_pres_def_entity();
    p(1)[3] = w61b_pres_def_entity();
    p(1)[4] = w61b_pres_def_entity();
    p(2)[3] = w61b_pres_def_entity();
    p(2)[7] = w61b_pres_def_entity();
    p(3)[3] = w61b_pres_def_entity();
    p(3)[7] = w61b_pres_def_entity();
    p(5)[3] = w61b_pres_def_entity();
    p(6)[3] = w61b_pres_def_entity();
    p(8)[3] = w61b_pres_def_entity();
    w61b_on_shutdown(w61b_pres_shutdown);
}

} // namespace wow
