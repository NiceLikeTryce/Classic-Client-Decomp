// Tier 1 bnet module: Battle.net field_options.pb.cc descriptor registration.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetExtRegEntry60 {
    i32   number;
    i32   pad;
    void* msgPtr;
};

struct BnetFieldOptNode60 {
    u8    pad00[24];
    void* enumDesc;
};

static __forceinline u32 w60e_fnv1a_tail(const char* srcFilePath) noexcept {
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
    bool  w60e_pb_is_started() noexcept;                                                                 // 0x1403CE150
    bool  w60e_pb_is_complete() noexcept;                                                                // 0x1403CE140
    void* w60e_log_ctor(void* buf, int level, const char* file, int line) noexcept;                      // 0x1403CD540
    void* w60e_log_stream(void* msg, const char* text) noexcept;                                         // 0x1403CDD70
    void  w60e_log_finish(int* flag, void* msg) noexcept;                                                // 0x1403CD730
    void  w60e_log_dtor(void* buf) noexcept;                                                             // 0x1403CD670
    void  w60e_verify_version(int compiled, int minReq, const char* file) noexcept;                      // 0x1403CE550
    void  w60e_add_desc_descriptor() noexcept;                                                           // 0x14224AFA0
    void  w60e_add_desc_field_types() noexcept;                                                          // 0x141F505E0
    void  w60e_add_generated_file(const void* data, i32 size) noexcept;                                  // 0x142201770
    void  w60e_register_assign(const char* name, void (*fn)()) noexcept;                                 // 0x14220F550
    void* w60e_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void  w60e_uf_ctor(void* uf) noexcept;                                                               // 0x140211370
    void  w60e_bgs_field_opts_sctor(void* msg) noexcept;                                                 // 0x141F1A140
    void* w60e_str_field_restr_ctor(void* mem) noexcept;                                                 // 0x141F14A40
    void* w60e_default_field_opts() noexcept;                                                            // 0x142249EF0
    void  w60e_reg_msg_ext(void* extSet, i32 num, u8 type, u8 rep, u8 packed, void* msg) noexcept;       // 0x142224AE0
    void* w60e_enum_desc_a() noexcept;                                                                   // 0x141F50490
    void* w60e_enum_desc_b() noexcept;                                                                   // 0x141F50460
    void* w60e_enum_desc_c() noexcept;                                                                   // 0x141F50430
    void  w60e_on_shutdown(void (*fn)()) noexcept;                                                       // 0x1403CE170
    void  w60e_assign_fn() noexcept;                                                                     // 0x141F1CF80
    void  w60e_shutdown_fn() noexcept;                                                                   // 0x141F1D0E0

    extern u8    w60e_once;        // 0x14329D728
    extern u8    w60e_proto_data[];// 0x1428AD150
    extern void* w60e_vt0;         // 0x1428ACA70
    extern void* w60e_vt1;         // 0x1428ACB08
    extern void* w60e_vt2;         // 0x1428ACBA0
    extern void* w60e_vt3;         // 0x1428ACC38
    extern void* w60e_vt4;         // 0x1428ACCD0
    extern void* w60e_vt5;         // 0x1428ACD68
    extern void* w60e_vt6;         // 0x1428ACE98
    extern void* w60e_vt7;         // 0x1428ACF30

    extern void* w60e_msg0;        // 0x14329D600
    extern void* w60e_msg1;        // 0x14329D608
    extern void* w60e_tbl0;        // 0x14329D690
    extern void* w60e_msg2;        // 0x14329D610
    extern void* w60e_tbl1;        // 0x14329D6A8
    extern void* w60e_msg3;        // 0x14329D618
    extern void* w60e_msg4;        // 0x14329D620
    extern void* w60e_msg5;        // 0x14329D628
    extern void* w60e_msg6;        // 0x14329D630
    extern void* w60e_msg7;        // 0x14329D638
    extern void* w60e_msg8;        // 0x14329D640
    extern void* w60e_ext0;        // 0x14329D648
    extern void* w60e_ext1;        // 0x14329D650
}

static __forceinline void* w60e_alloc_zero_msg(size_t sz, void* vtbl, const char* file, int line) noexcept {
    void* mem = w60e_smem_alloc(sz, 11, file, w60e_fnv1a_tail(file), line);
    if (!mem) return nullptr;
    std::memset(mem, 0, sz);
    *static_cast<void**>(mem) = vtbl;
    w60e_uf_ctor(static_cast<u8*>(mem) + 8);
    return mem;
}

static __forceinline void* w60e_ensure(void*& slot) noexcept {
    if (!slot) BnetFieldOptionsAddDesc();
    return slot;
}

// 0x141F1BE10 (2418B)
void BnetFieldOptionsAddDesc() noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\global_extensions\\field_options.pb.cc";

    if (w60e_once) return;
    w60e_once = 1;
    int logFlag = 0;
    if (!w60e_pb_is_started()) {
        u8 buf[64];
        void* l1 = w60e_log_ctor(buf, 3, kSrc, 316);
        void* l2 = w60e_log_stream(l1, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        w60e_log_finish(&logFlag, l2);
        w60e_log_dtor(buf);
    }
    if (w60e_pb_is_complete()) {
        u8 buf[64];
        void* l1 = w60e_log_ctor(buf, 3, kSrc, 317);
        void* l2 = w60e_log_stream(l1, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        w60e_log_finish(&logFlag, l2);
        w60e_log_dtor(buf);
    }
    w60e_verify_version(2006001, 2006000, kSrc);
    w60e_add_desc_descriptor();
    w60e_add_desc_field_types();
    w60e_add_generated_file(w60e_proto_data, 2055);
    w60e_register_assign("bgs/low/pb/client/global_extensions/field_options.proto", w60e_assign_fn);

    void* m0 = w60e_smem_alloc(40, 11, kSrc, w60e_fnv1a_tail(kSrc), 377);
    if (m0) {
        *static_cast<void**>(m0) = &w60e_vt0;
        w60e_uf_ctor(static_cast<u8*>(m0) + 8);
        w60e_bgs_field_opts_sctor(m0);
    }
    w60e_msg0 = m0;
    w60e_msg1 = w60e_alloc_zero_msg(40, &w60e_vt1, kSrc, 378);
    void* t0 = w60e_smem_alloc(64, 11, kSrc, w60e_fnv1a_tail(kSrc), 379);
    if (t0) std::memset(t0, 0, 64);
    w60e_tbl0 = t0;
    w60e_msg2 = w60e_alloc_zero_msg(56, &w60e_vt2, kSrc, 380);
    void* t1 = w60e_smem_alloc(48, 11, kSrc, w60e_fnv1a_tail(kSrc), 381);
    if (t1) std::memset(t1, 0, 48);
    w60e_tbl1 = t1;
    w60e_msg3 = w60e_alloc_zero_msg(48, &w60e_vt3, kSrc, 382);
    w60e_msg4 = w60e_alloc_zero_msg(48, &w60e_vt4, kSrc, 383);
    w60e_msg5 = w60e_alloc_zero_msg(48, &w60e_vt5, kSrc, 384);
    void* m6 = w60e_smem_alloc(56, 11, kSrc, w60e_fnv1a_tail(kSrc), 385);
    w60e_msg6 = m6 ? w60e_str_field_restr_ctor(m6) : nullptr;
    w60e_msg7 = w60e_alloc_zero_msg(32, &w60e_vt6, kSrc, 386);
    w60e_msg8 = w60e_alloc_zero_msg(32, &w60e_vt7, kSrc, 387);

    w60e_reg_msg_ext(w60e_default_field_opts(), 90000, 11, 0, 0, w60e_ensure(w60e_msg0));
    w60e_reg_msg_ext(w60e_default_field_opts(), 90001, 11, 0, 0, w60e_ensure(w60e_msg1));

    auto* e0 = static_cast<BnetExtRegEntry60*>(w60e_smem_alloc(16, 11, kSrc, w60e_fnv1a_tail(kSrc), 396));
    if (e0) {
        e0->number = 90000;
        e0->msgPtr = w60e_ensure(w60e_msg0);
    }
    w60e_ext0 = e0;

    auto* e1 = static_cast<BnetExtRegEntry60*>(w60e_smem_alloc(16, 11, kSrc, w60e_fnv1a_tail(kSrc), 397));
    if (e1) {
        e1->number = 90001;
        e1->msgPtr = w60e_ensure(w60e_msg1);
    }
    w60e_ext1 = e1;

    auto** p0 = static_cast<void**>(w60e_tbl0);
    p0[0] = w60e_ensure(w60e_msg3);
    p0[1] = w60e_ensure(w60e_msg4);
    p0[2] = w60e_ensure(w60e_msg5);
    p0[3] = w60e_ensure(w60e_msg6);
    p0[4] = w60e_ensure(w60e_msg2);
    p0[5] = w60e_ensure(w60e_msg8);
    p0[6] = w60e_ensure(w60e_msg7);
    p0[7] = w60e_ensure(w60e_msg6);
    static_cast<BnetFieldOptNode60*>(w60e_msg2)->enumDesc = w60e_enum_desc_a();

    auto** p1 = static_cast<void**>(w60e_tbl1);
    p1[0] = w60e_ensure(w60e_msg3);
    p1[1] = w60e_ensure(w60e_msg4);
    p1[2] = w60e_ensure(w60e_msg5);
    p1[3] = w60e_ensure(w60e_msg6);
    p1[4] = w60e_ensure(w60e_msg7);
    p1[5] = w60e_ensure(w60e_msg6);
    static_cast<BnetFieldOptNode60*>(w60e_msg3)->enumDesc = w60e_enum_desc_b();
    static_cast<BnetFieldOptNode60*>(w60e_msg4)->enumDesc = w60e_enum_desc_a();
    static_cast<BnetFieldOptNode60*>(w60e_msg5)->enumDesc = w60e_enum_desc_c();
    static_cast<BnetFieldOptNode60*>(w60e_msg6)->enumDesc = w60e_enum_desc_a();

    w60e_on_shutdown(w60e_shutdown_fn);
}

} // namespace wow
