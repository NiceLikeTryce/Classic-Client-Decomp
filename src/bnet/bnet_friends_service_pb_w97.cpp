// Wave 97: bnet friends_service.pb.cc protobuf_AddDesc.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

extern std::uint8_t g_w97s_added_14329c200;
extern std::uint8_t g_w97s_proto_desc_1428a3d30[];
extern void* g_w97s_vft_0_1428a2ff0;
extern void* g_w97s_vft_1_1428a3088;
extern void* g_w97s_vft_2_1428a3120;
extern void* g_w97s_vft_3_1428a31b8;
extern void* g_w97s_vft_4_1428a3250;
extern void* g_w97s_vft_5_1428a32e8;
extern void* g_w97s_vft_6_1428a3380;
extern void* g_w97s_vft_7_1428a3418;
extern void* g_w97s_vft_8_1428a34b0;
extern void* g_w97s_vft_9_1428a3548;
extern void* g_w97s_vft_10_1428a35e0;
extern void* g_w97s_vft_11_1428a3678;
extern void* g_w97s_vft_12_1428a3710;
extern void* g_w97s_vft_13_1428a37a8;
extern void* g_w97s_vft_14_1428a3840;
extern void* g_w97s_vft_15_1428a38d8;
extern void* g_w97s_vft_16_1428a3970;
extern void* g_w97s_vft_17_1428a3a08;
extern void* g_w97s_vft_18_1428a3aa0;
extern void* g_w97s_vft_19_1428a3b38;
extern std::uint64_t g_w97s_def_0_14329c000;
extern std::uint64_t g_w97s_def_1_14329c008;
extern std::uint64_t g_w97s_def_2_14329c010;
extern std::uint64_t g_w97s_def_3_14329c018;
extern std::uint64_t g_w97s_def_4_14329c020;
extern std::uint64_t g_w97s_def_5_14329c028;
extern std::uint64_t g_w97s_def_6_14329c030;
extern std::uint64_t g_w97s_def_7_14329c038;
extern std::uint64_t g_w97s_def_8_14329c040;
extern std::uint64_t g_w97s_def_9_14329c048;
extern std::uint64_t g_w97s_def_10_14329c050;
extern std::uint64_t g_w97s_def_11_14329c058;
extern std::uint64_t g_w97s_def_12_14329c060;
extern std::uint64_t g_w97s_def_13_14329c068;
extern std::uint64_t g_w97s_def_14_14329c070;
extern std::uint64_t g_w97s_def_15_14329c078;
extern std::uint64_t g_w97s_def_16_14329c080;
extern std::uint64_t g_w97s_def_17_14329c088;
extern std::uint64_t g_w97s_def_18_14329c090;
extern std::uint64_t g_w97s_def_19_14329c098;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr const char* kFriendsSvcPb =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\friends_service.pb.cc";

inline u32 fnv1a_tail_s(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, _a3, _a4); }
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* msg, const char* s); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* dummy, void* msg); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void w95p_pb_d1_141e566b0(); // 0x141E566B0
extern void w95p_pb_d2_141e3da30(); // 0x141E3DA30
extern void w97s_dep2_141eb0d00(); // 0x141EB1900
extern void w97s_dep3_141ecf750(); // 0x141ED0350
extern void w95p_pb_d3_141e75910(); // 0x141E75910
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t size); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*fn)()); // 0x14220F550
extern void w97s_assign_cb_141ede2c0(); // 0x141EDEEC0
extern void atl_buf_mgr_ctor_140210770(void* unk); // 0x140211370
extern std::uint64_t w95p_pb_ent_def_141e3d7b0(); // 0x141E3D7B0
extern std::uint64_t w97s_def_b_141e3cbe0(); // 0x141E3D7E0
extern std::uint64_t w97s_def_c_141ecf540(); // 0x141ED0140
extern std::uint64_t w97s_def_d_141eb0640(); // 0x141EB1240
extern std::uint64_t w97s_def_e_141eb0670(); // 0x141EB1270
extern std::uint64_t w97s_def_f_141eb0730(); // 0x141EB1330
extern std::uint64_t w97s_def_g_141eb0760(); // 0x141EB1360
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void w97s_shutdown_cb_141ede5b0(); // 0x141EDF1B0

static u64 alloc_msg_default(i32 size, void* vft, i32 line) noexcept {
    auto* p = static_cast<u64*>(
        Adapt_blz_alloc_tagged_14020a0e0(size, 11, kFriendsSvcPb, fnv1a_tail_s(kFriendsSvcPb), line));
    if (!p) return 0;
    p[0] = reinterpret_cast<u64>(vft);
    atl_buf_mgr_ctor_140210770(p + 1);
    for (i32 i = 2; i < size / 8; ++i) p[i] = 0;
    return reinterpret_cast<u64>(p);
}

} // namespace

// 0x141EDD3E9 (2455B) [IDA 0x141EDC7E9]
void ProtobufAddDescFriendsService() {
    if (g_w97s_added_14329c200) return;
    g_w97s_added_14329c200 = 1;

    i32 dummy = 0;
    u8 log_buf[64]{};
    if (!pb_startup_started_1403cd550()) {
        void* m = pb_log_begin_1403cc940(log_buf, 3, kFriendsSvcPb, 527);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(m, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(log_buf);
    }
    if (pb_startup_complete_1403cd540()) {
        void* m = pb_log_begin_1403cc940(log_buf, 3, kFriendsSvcPb, 528);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(m, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(log_buf);
    }

    pb_verify_version_1403cd950(2006001, 2006000, kFriendsSvcPb);
    w95p_pb_d1_141e566b0();
    w95p_pb_d2_141e3da30();
    w97s_dep2_141eb0d00();
    w97s_dep3_141ecf750();
    w95p_pb_d3_141e75910();
    pb_add_generated_file_142200b70(g_w97s_proto_desc_1428a3d30, 4993);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/friends_service.proto", w97s_assign_cb_141ede2c0);

    g_w97s_def_0_14329c000 = alloc_msg_default(40, &g_w97s_vft_0_1428a2ff0, 664);
    g_w97s_def_1_14329c008 = alloc_msg_default(40, &g_w97s_vft_1_1428a3088, 665);
    g_w97s_def_2_14329c010 = alloc_msg_default(48, &g_w97s_vft_2_1428a3120, 666);
    g_w97s_def_3_14329c018 = alloc_msg_default(40, &g_w97s_vft_3_1428a31b8, 667);
    g_w97s_def_4_14329c020 = alloc_msg_default(48, &g_w97s_vft_4_1428a3250, 668);
    g_w97s_def_5_14329c028 = alloc_msg_default(40, &g_w97s_vft_5_1428a32e8, 669);
    g_w97s_def_6_14329c030 = alloc_msg_default(40, &g_w97s_vft_6_1428a3380, 670);
    g_w97s_def_7_14329c038 = alloc_msg_default(40, &g_w97s_vft_7_1428a3418, 671);
    g_w97s_def_8_14329c040 = alloc_msg_default(32, &g_w97s_vft_8_1428a34b0, 672);
    g_w97s_def_9_14329c048 = alloc_msg_default(40, &g_w97s_vft_9_1428a3548, 673);
    g_w97s_def_10_14329c050 = alloc_msg_default(48, &g_w97s_vft_10_1428a35e0, 674);
    g_w97s_def_11_14329c058 = alloc_msg_default(64, &g_w97s_vft_11_1428a3678, 675);
    g_w97s_def_12_14329c060 = alloc_msg_default(32, &g_w97s_vft_12_1428a3710, 676);
    g_w97s_def_13_14329c068 = alloc_msg_default(48, &g_w97s_vft_13_1428a37a8, 677);
    g_w97s_def_14_14329c070 = alloc_msg_default(64, &g_w97s_vft_14_1428a3840, 678);
    g_w97s_def_15_14329c078 = alloc_msg_default(40, &g_w97s_vft_15_1428a38d8, 679);
    g_w97s_def_16_14329c080 = alloc_msg_default(40, &g_w97s_vft_16_1428a3970, 680);
    g_w97s_def_17_14329c088 = alloc_msg_default(48, &g_w97s_vft_17_1428a3a08, 681);
    g_w97s_def_18_14329c090 = alloc_msg_default(40, &g_w97s_vft_18_1428a3aa0, 682);
    g_w97s_def_19_14329c098 = alloc_msg_default(48, &g_w97s_vft_19_1428a3b38, 683);

    reinterpret_cast<u64*>(g_w97s_def_0_14329c000)[3] = w95p_pb_ent_def_141e3d7b0();
    reinterpret_cast<u64*>(g_w97s_def_1_14329c008)[3] = w95p_pb_ent_def_141e3d7b0();
    auto* d2 = reinterpret_cast<u64*>(g_w97s_def_2_14329c010);
    d2[3] = w97s_def_b_141e3cbe0();
    d2[4] = w95p_pb_ent_def_141e3d7b0();
    d2[5] = w97s_def_c_141ecf540();
    reinterpret_cast<u64*>(g_w97s_def_3_14329c018)[3] = w95p_pb_ent_def_141e3d7b0();
    auto* d4 = reinterpret_cast<u64*>(g_w97s_def_4_14329c020);
    d4[3] = w95p_pb_ent_def_141e3d7b0();
    d4[5] = w97s_def_d_141eb0640();
    reinterpret_cast<u64*>(g_w97s_def_5_14329c028)[3] = w95p_pb_ent_def_141e3d7b0();
    reinterpret_cast<u64*>(g_w97s_def_6_14329c030)[3] = w95p_pb_ent_def_141e3d7b0();
    auto* d7 = reinterpret_cast<u64*>(g_w97s_def_7_14329c038);
    d7[3] = w95p_pb_ent_def_141e3d7b0();
    d7[4] = w95p_pb_ent_def_141e3d7b0();
    reinterpret_cast<u64*>(g_w97s_def_8_14329c040)[3] = w95p_pb_ent_def_141e3d7b0();
    auto* d9 = reinterpret_cast<u64*>(g_w97s_def_9_14329c048);
    d9[3] = w95p_pb_ent_def_141e3d7b0();
    d9[4] = w95p_pb_ent_def_141e3d7b0();
    auto* d11 = reinterpret_cast<u64*>(g_w97s_def_11_14329c058);
    d11[3] = w95p_pb_ent_def_141e3d7b0();
    d11[4] = w95p_pb_ent_def_141e3d7b0();
    reinterpret_cast<u64*>(g_w97s_def_12_14329c060)[3] = w95p_pb_ent_def_141e3d7b0();
    auto* d14 = reinterpret_cast<u64*>(g_w97s_def_14_14329c070);
    d14[3] = w95p_pb_ent_def_141e3d7b0();
    d14[4] = w95p_pb_ent_def_141e3d7b0();
    auto* d15 = reinterpret_cast<u64*>(g_w97s_def_15_14329c078);
    d15[3] = w97s_def_e_141eb0670();
    d15[4] = w95p_pb_ent_def_141e3d7b0();
    auto* d16 = reinterpret_cast<u64*>(g_w97s_def_16_14329c080);
    d16[3] = w97s_def_e_141eb0670();
    d16[4] = w95p_pb_ent_def_141e3d7b0();
    auto* d17 = reinterpret_cast<u64*>(g_w97s_def_17_14329c088);
    d17[3] = w97s_def_f_141eb0730();
    d17[4] = w95p_pb_ent_def_141e3d7b0();
    auto* d18 = reinterpret_cast<u64*>(g_w97s_def_18_14329c090);
    d18[3] = w95p_pb_ent_def_141e3d7b0();
    d18[4] = w97s_def_g_141eb0760();
    reinterpret_cast<u64*>(g_w97s_def_19_14329c098)[3] = w95p_pb_ent_def_141e3d7b0();

    pb_atexit_reg_1403cd570(w97s_shutdown_cb_141ede5b0);
}
