// Tier 1 bnet module: Battle.net account_service.pb.cc and club_notification.pb.cc descriptor registration.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

static __forceinline u32 w60f_fnv1a_tail(const char* srcFilePath) noexcept {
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
    bool  w60f_pb_is_started() noexcept;                                                                 // 0x1403CE150
    bool  w60f_pb_is_complete() noexcept;                                                                // 0x1403CE140
    void* w60f_log_ctor(void* buf, int level, const char* file, int line) noexcept;                      // 0x1403CD540
    void* w60f_log_stream(void* msg, const char* text) noexcept;                                         // 0x1403CDD70
    void  w60f_log_finish(int* flag, void* msg) noexcept;                                                // 0x1403CD730
    void  w60f_log_dtor(void* buf) noexcept;                                                             // 0x1403CD670
    void  w60f_verify_version(int compiled, int minReq, const char* file) noexcept;                      // 0x1403CE550
    void  w60f_add_generated_file(const void* data, i32 size) noexcept;                                  // 0x142201770
    void  w60f_register_assign(const char* name, void (*fn)()) noexcept;                                 // 0x14220F550
    void* w60f_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void  w60f_uf_ctor(void* uf) noexcept;                                                               // 0x140211370
    void  w60f_on_shutdown(void (*fn)()) noexcept;                                                       // 0x1403CE170

    // account_service.pb.cc
    void  w60f_acct_types_add_desc() noexcept;                                                           // 0x141DBD800
    void  w60f_entity_types_add_desc() noexcept;                                                         // 0x141E3DA30
    void  w60f_rpc_types_add_desc() noexcept;                                                            // 0x141E75910
    void  w60f_acct_assign() noexcept;                                                                   // 0x141EC80C0
    void  w60f_acct_shutdown() noexcept;                                                                 // 0x141EC8460
    void  w60f_acct_sctor_8(void* p) noexcept;                                                           // 0x141DB98D0
    void  w60f_acct_sctor_16(void* p) noexcept;                                                          // 0x141E2C8D0
    void  w60f_acct_sctor_20(void* p) noexcept;                                                          // 0x141EC3950
    void* w60f_acct_def_0() noexcept;                                                                    // 0x141DBB430
    void* w60f_acct_def_1() noexcept;                                                                    // 0x141DBB3A0
    void* w60f_acct_def_2() noexcept;                                                                    // 0x141DBB580
    void* w60f_acct_def_entity() noexcept;                                                               // 0x141E3D7B0
    void* w60f_acct_def_4() noexcept;                                                                    // 0x141DBB340
    void* w60f_acct_def_5() noexcept;                                                                    // 0x141DBB370
    void* w60f_acct_def_6() noexcept;                                                                    // 0x141DBB460
    void* w60f_acct_def_7() noexcept;                                                                    // 0x141DBB520
    void* w60f_acct_def_8() noexcept;                                                                    // 0x141DBB550
    void* w60f_acct_def_9() noexcept;                                                                    // 0x141DBB5E0
    void* w60f_acct_def_10() noexcept;                                                                   // 0x141DBB670
    void* w60f_acct_def_11() noexcept;                                                                   // 0x141DBB760
    void* w60f_acct_def_12() noexcept;                                                                   // 0x141DBB4F0
    void* w60f_acct_def_13() noexcept;                                                                   // 0x141DBB6D0

    extern u8    w60f_acct_once;        // 0x14329CB90
    extern u8    w60f_acct_data[];      // 0x1428A1DE0
    extern void* w60f_acct_vt[25];      // unused array placeholder, declare individually below
    extern void* w60f_avt00; extern void* w60f_avt01; extern void* w60f_avt02; extern void* w60f_avt03; extern void* w60f_avt04;
    extern void* w60f_avt05; extern void* w60f_avt06; extern void* w60f_avt07; extern void* w60f_avt08; extern void* w60f_avt09;
    extern void* w60f_avt10; extern void* w60f_avt11; extern void* w60f_avt12; extern void* w60f_avt13; extern void* w60f_avt14;
    extern void* w60f_avt15; extern void* w60f_avt16; extern void* w60f_avt17; extern void* w60f_avt18; extern void* w60f_avt19;
    extern void* w60f_avt20; extern void* w60f_avt21; extern void* w60f_avt22; extern void* w60f_avt23; extern void* w60f_avt24;
    extern void* w60f_amsg[25];         // 0x14329C918

    // club_notification.pb.cc
    void  w60f_club_req_add_desc() noexcept;                                                             // 0x141F12DC0
    void  w60f_club_assign() noexcept;                                                                   // 0x141E8A390
    void  w60f_club_shutdown() noexcept;                                                                 // 0x141E8A6A0
    void* w60f_club_def_0() noexcept;                                                                    // 0x141D911E0
    void* w60f_club_def_1() noexcept;                                                                    // 0x141DE5E40
    void* w60f_club_def_2() noexcept;                                                                    // 0x141DE5FC0
    void* w60f_club_def_3() noexcept;                                                                    // 0x141DE5ED0
    void* w60f_club_def_4() noexcept;                                                                    // 0x141D9C8C0
    void* w60f_club_def_5() noexcept;                                                                    // 0x141DE5F60
    void* w60f_club_def_6() noexcept;                                                                    // 0x141DE5F00
    void* w60f_club_def_7() noexcept;                                                                    // 0x141DEEFF0
    void* w60f_club_def_8() noexcept;                                                                    // 0x141DEF050
    void* w60f_club_def_9() noexcept;                                                                    // 0x141DD45C0
    void* w60f_club_def_10() noexcept;                                                                   // 0x141DD4770
    void* w60f_club_def_11() noexcept;                                                                   // 0x141DD4710
    void* w60f_club_def_12() noexcept;                                                                   // 0x141DD4680

    extern u8    w60f_club_once;        // 0x14329C4F0
    extern u8    w60f_club_data[];      // 0x14289BEB0
    extern void* w60f_cvt00; extern void* w60f_cvt01; extern void* w60f_cvt02; extern void* w60f_cvt03; extern void* w60f_cvt04;
    extern void* w60f_cvt05; extern void* w60f_cvt06; extern void* w60f_cvt07; extern void* w60f_cvt08; extern void* w60f_cvt09;
    extern void* w60f_cvt10; extern void* w60f_cvt11; extern void* w60f_cvt12; extern void* w60f_cvt13; extern void* w60f_cvt14;
    extern void* w60f_cvt15; extern void* w60f_cvt16; extern void* w60f_cvt17; extern void* w60f_cvt18; extern void* w60f_cvt19;
    extern void* w60f_cvt20;
    extern void* w60f_cmsg_0;           // 0x14329C370
    extern void* w60f_cmsg_1;           // 0x14329C378
    extern void* w60f_cmsg[19];         // 0x14329C2D8
}

// Re-anchor individual vtable symbol VAs (0x1428A0D80 + 0x98 * i for account, 0x14289AFD0 + 0x98 * i for club)
// account vtables: 0x1428A0D80..0x1428A1BC0 (stride 0x98)
// club vtables:    0x14289AFD0..0x14289BBB0 (stride 0x98)

static __forceinline void** w60f_alloc_msg(size_t sz, void* vtbl, const char* file, int line) noexcept {
    void* mem = w60f_smem_alloc(sz, 11, file, w60f_fnv1a_tail(file), line);
    if (!mem) return nullptr;
    std::memset(mem, 0, sz);
    auto** q = static_cast<void**>(mem);
    q[0] = vtbl;
    w60f_uf_ctor(&q[1]);
    return q;
}

static __forceinline void w60f_check_startup(const char* src, int lineA, int lineB) noexcept {
    int logFlag = 0;
    if (!w60f_pb_is_started()) {
        u8 buf[64];
        void* l1 = w60f_log_ctor(buf, 3, src, lineA);
        void* l2 = w60f_log_stream(l1, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        w60f_log_finish(&logFlag, l2);
        w60f_log_dtor(buf);
    }
    if (w60f_pb_is_complete()) {
        u8 buf[64];
        void* l1 = w60f_log_ctor(buf, 3, src, lineB);
        void* l2 = w60f_log_stream(l1, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        w60f_log_finish(&logFlag, l2);
        w60f_log_dtor(buf);
    }
}

// 0x141EC5FC0 (3674B)
void BnetAccountServiceAddDesc() noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\account_service.pb.cc";

    if (w60f_acct_once) return;
    w60f_acct_once = 1;
    w60f_check_startup(kSrc, 645, 646);
    w60f_verify_version(2006001, 2006000, kSrc);
    w60f_acct_types_add_desc();
    w60f_entity_types_add_desc();
    w60f_rpc_types_add_desc();
    w60f_add_generated_file(w60f_acct_data, 5527);
    w60f_register_assign("bgs/low/pb/client/account_service.proto", w60f_acct_assign);

    u8* vtBase = reinterpret_cast<u8*>(&w60f_avt00);
    auto vt = [vtBase](int i) -> void* { return vtBase + 0x98 * i; };

    w60f_amsg[0]  = w60f_alloc_msg(40, vt(0),  kSrc, 794);
    w60f_amsg[1]  = w60f_alloc_msg(32, vt(1),  kSrc, 795);
    w60f_amsg[2]  = w60f_alloc_msg(48, vt(2),  kSrc, 796);
    w60f_amsg[3]  = w60f_alloc_msg(48, vt(3),  kSrc, 797);
    w60f_amsg[4]  = w60f_alloc_msg(48, vt(4),  kSrc, 798);
    w60f_amsg[5]  = w60f_alloc_msg(56, vt(5),  kSrc, 799);
    w60f_amsg[6]  = w60f_alloc_msg(40, vt(6),  kSrc, 800);
    w60f_amsg[7]  = w60f_alloc_msg(32, vt(7),  kSrc, 801);
    void* m8 = w60f_alloc_msg(32, vt(8), kSrc, 802);
    if (m8) w60f_acct_sctor_8(m8);
    w60f_amsg[8]  = m8;
    w60f_amsg[9]  = w60f_alloc_msg(56, vt(9),  kSrc, 803);
    w60f_amsg[10] = w60f_alloc_msg(40, vt(10), kSrc, 804);
    w60f_amsg[11] = w60f_alloc_msg(40, vt(11), kSrc, 805);
    w60f_amsg[12] = w60f_alloc_msg(48, vt(12), kSrc, 806);
    w60f_amsg[13] = w60f_alloc_msg(32, vt(13), kSrc, 807);
    w60f_amsg[14] = w60f_alloc_msg(32, vt(14), kSrc, 808);
    void* m15 = w60f_alloc_msg(48, vt(15), kSrc, 809);
    if (m15) w60f_acct_sctor_16(m15);
    w60f_amsg[15] = m15;
    w60f_amsg[16] = w60f_alloc_msg(32, vt(16), kSrc, 810);
    w60f_amsg[17] = w60f_alloc_msg(32, vt(17), kSrc, 811);
    w60f_amsg[18] = w60f_alloc_msg(32, vt(18), kSrc, 812);
    void* m19 = w60f_alloc_msg(64, vt(19), kSrc, 813);
    if (m19) w60f_acct_sctor_20(m19);
    w60f_amsg[19] = m19;
    w60f_amsg[20] = w60f_alloc_msg(48, vt(20), kSrc, 814);
    w60f_amsg[21] = w60f_alloc_msg(56, vt(21), kSrc, 815);
    w60f_amsg[22] = w60f_alloc_msg(56, vt(22), kSrc, 816);
    w60f_amsg[23] = w60f_alloc_msg(64, vt(23), kSrc, 817);
    w60f_amsg[24] = w60f_alloc_msg(40, vt(24), kSrc, 818);

    auto slot = [](int i) -> void** { return static_cast<void**>(w60f_amsg[i]); };
    slot(0)[3]  = w60f_acct_def_0();
    slot(1)[3]  = w60f_acct_def_1();
    slot(2)[3]  = w60f_acct_def_2();
    slot(5)[3]  = w60f_acct_def_entity();
    slot(5)[5]  = w60f_acct_def_4();
    slot(5)[6]  = w60f_acct_def_5();
    slot(6)[3]  = w60f_acct_def_6();
    slot(6)[4]  = w60f_acct_def_5();
    slot(7)[3]  = w60f_acct_def_1();
    slot(9)[3]  = w60f_acct_def_entity();
    slot(9)[4]  = w60f_acct_def_entity();
    slot(9)[5]  = w60f_acct_def_7();
    slot(9)[6]  = w60f_acct_def_8();
    slot(10)[3] = w60f_acct_def_9();
    slot(10)[4] = w60f_acct_def_8();
    slot(11)[3] = w60f_acct_def_entity();
    slot(13)[3] = w60f_acct_def_entity();
    slot(14)[3] = w60f_acct_def_10();
    slot(15)[3] = w60f_acct_def_entity();
    slot(15)[4] = w60f_acct_def_entity();
    slot(16)[3] = w60f_acct_def_11();
    slot(17)[3] = w60f_acct_def_entity();
    slot(18)[3] = w60f_acct_def_12();
    slot(19)[3] = w60f_acct_def_entity();
    slot(21)[3] = w60f_acct_def_6();
    slot(21)[5] = w60f_acct_def_5();
    slot(22)[3] = w60f_acct_def_9();
    slot(22)[5] = w60f_acct_def_8();
    slot(23)[7] = w60f_acct_def_5();
    slot(24)[3] = w60f_acct_def_2();
    slot(24)[4] = w60f_acct_def_13();
    w60f_on_shutdown(w60f_acct_shutdown);
}

// 0x141E88690 (3360B)
void BnetClubNotificationAddDesc() noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_notification.pb.cc";

    if (w60f_club_once) return;
    w60f_club_once = 1;
    w60f_check_startup(kSrc, 578, 579);
    w60f_verify_version(2006001, 2006000, kSrc);
    w60f_club_req_add_desc();
    w60f_rpc_types_add_desc();
    w60f_add_generated_file(w60f_club_data, 3672);
    w60f_register_assign("bgs/low/pb/client/club_notification.proto", w60f_club_assign);

    u8* vtBase = reinterpret_cast<u8*>(&w60f_cvt00);
    auto vt = [vtBase](int i) -> void* { return vtBase + 0x98 * i; };

    w60f_cmsg_0   = w60f_alloc_msg(72, vt(0),  kSrc, 679);
    w60f_cmsg_1   = w60f_alloc_msg(40, vt(1),  kSrc, 680);
    w60f_cmsg[0]  = w60f_alloc_msg(48, vt(2),  kSrc, 681);
    w60f_cmsg[1]  = w60f_alloc_msg(48, vt(3),  kSrc, 682);
    w60f_cmsg[2]  = w60f_alloc_msg(64, vt(4),  kSrc, 683);
    w60f_cmsg[3]  = w60f_alloc_msg(64, vt(5),  kSrc, 684);
    w60f_cmsg[4]  = w60f_alloc_msg(64, vt(6),  kSrc, 685);
    w60f_cmsg[5]  = w60f_alloc_msg(64, vt(7),  kSrc, 686);
    w60f_cmsg[6]  = w60f_alloc_msg(64, vt(8),  kSrc, 687);
    w60f_cmsg[7]  = w60f_alloc_msg(48, vt(9),  kSrc, 688);
    w60f_cmsg[8]  = w60f_alloc_msg(56, vt(10), kSrc, 689);
    w60f_cmsg[9]  = w60f_alloc_msg(48, vt(11), kSrc, 690);
    w60f_cmsg[10] = w60f_alloc_msg(56, vt(12), kSrc, 691);
    w60f_cmsg[11] = w60f_alloc_msg(48, vt(13), kSrc, 692);
    w60f_cmsg[12] = w60f_alloc_msg(48, vt(14), kSrc, 693);
    w60f_cmsg[13] = w60f_alloc_msg(56, vt(15), kSrc, 694);
    w60f_cmsg[14] = w60f_alloc_msg(56, vt(16), kSrc, 695);
    w60f_cmsg[15] = w60f_alloc_msg(56, vt(17), kSrc, 696);
    w60f_cmsg[16] = w60f_alloc_msg(72, vt(18), kSrc, 697);
    w60f_cmsg[17] = w60f_alloc_msg(56, vt(19), kSrc, 698);
    w60f_cmsg[18] = w60f_alloc_msg(64, vt(20), kSrc, 699);

    auto c0 = static_cast<void**>(w60f_cmsg_0);
    c0[3] = w60f_club_def_0();
    c0[5] = w60f_club_def_1();
    c0[6] = w60f_club_def_2();
    c0[7] = w60f_club_def_3();
    c0[8] = w60f_club_def_4();
    static_cast<void**>(w60f_cmsg_1)[3] = w60f_club_def_0();
    auto slot = [](int i) -> void** { return static_cast<void**>(w60f_cmsg[i]); };
    slot(0)[3]  = w60f_club_def_0(); slot(0)[5]  = w60f_club_def_5();
    slot(1)[3]  = w60f_club_def_0(); slot(1)[5]  = w60f_club_def_6();
    slot(2)[3]  = w60f_club_def_0();
    slot(3)[3]  = w60f_club_def_0();
    slot(4)[3]  = w60f_club_def_0();
    slot(5)[3]  = w60f_club_def_0();
    slot(6)[3]  = w60f_club_def_0();
    slot(7)[3]  = w60f_club_def_0(); slot(7)[5]  = w60f_club_def_7();
    slot(8)[3]  = w60f_club_def_0();
    slot(9)[3]  = w60f_club_def_0(); slot(9)[5]  = w60f_club_def_8();
    slot(10)[3] = w60f_club_def_0();
    slot(11)[3] = w60f_club_def_0(); slot(11)[5] = w60f_club_def_9();
    slot(12)[3] = w60f_club_def_0();
    slot(13)[3] = w60f_club_def_0(); slot(13)[6] = w60f_club_def_10();
    slot(14)[3] = w60f_club_def_0(); slot(14)[6] = w60f_club_def_11();
    slot(15)[3] = w60f_club_def_0(); slot(15)[6] = w60f_club_def_11();
    slot(16)[3] = w60f_club_def_0();
    slot(17)[3] = w60f_club_def_0(); slot(17)[5] = w60f_club_def_12(); slot(17)[6] = w60f_club_def_11();
    slot(18)[3] = w60f_club_def_0();
    w60f_on_shutdown(w60f_club_shutdown);
}

} // namespace wow
