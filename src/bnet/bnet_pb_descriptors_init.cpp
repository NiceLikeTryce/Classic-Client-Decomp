#include "wow/bnet.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

inline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

struct PbDefaultHeader {
    void* vtable;
    u8 unknownFields[8];
};

struct PbExtensionId {
    i32 fieldNumber;
    u32 pad04;
    void* defaultInstance;
};

static constexpr const char* kReportTypesFile =
    "Battle.net.aurora/src/low/pb/client/report_types.pb.cc";
static constexpr const char* kFriendsTypesFile =
    "Battle.net.aurora/src/low/pb/client/friends_types.pb.cc";
static constexpr const char* kPresenceTypesFile =
    "Battle.net.aurora/src/low/pb/client/presence_types.pb.cc";
static constexpr const char* kServiceOptionsFile =
    "Battle.net.aurora/src/low/pb/client/global_extensions/service_options.pb.cc";

static bool g_reportTypesAdded = false;
static void* g_reportDefault0 = nullptr;
static void* g_reportDefault1 = nullptr;
static void* g_reportDefault2 = nullptr;
static void* g_reportDefault3 = nullptr;
static void* g_reportDefault4 = nullptr;
static void* g_reportDefault5 = nullptr;
static void* g_reportDefault6 = nullptr;
static void* g_reportDefault7 = nullptr;
static void* g_reportDefault8 = nullptr;

static bool g_friendsTypesAdded = false;
static void* g_friendsDefault0 = nullptr;
static void* g_friendsDefault1 = nullptr;
static void* g_friendsDefault2 = nullptr;
static void* g_friendsDefault3 = nullptr;
static void* g_friendsDefault4 = nullptr;
static void* g_friendsDefault5 = nullptr;
static void* g_friendsDefault6 = nullptr;
static void* g_friendsDefault7 = nullptr;

static bool g_presenceTypesAdded = false;
static void* g_presenceDefault0 = nullptr;
static void* g_presenceDefault1 = nullptr;
static void* g_presenceDefault2 = nullptr;
static void* g_presenceDefault3 = nullptr;
static void* g_presenceDefault4 = nullptr;
static void* g_presenceDefault5 = nullptr;

static bool g_serviceOptsAdded = false;
static void* g_serviceOptsDefault0 = nullptr;
static void* g_serviceOptsDefault1 = nullptr;
static void* g_serviceOptsExt = nullptr;

extern "C" {
// 0x1403CE150
extern bool pb_startup_started_1403cd550();
// 0x1403CE140
extern bool pb_startup_complete_1403cd540();
// 0x1403CD540
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line);
// 0x1403CDD70
extern void* pb_log_append_1403cd170(void* s, const char* msg);
// 0x1403CD730
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream);
// 0x1403CD670
extern void pb_log_dtor_1403cca70(void* buf);
}

namespace {

inline void log_pb_startup_checks(const char* file, i32 lineA, i32 lineB) noexcept {
    std::int32_t sentinel = 0;
    u8 logBuf[0x60]{};
    if (!pb_startup_started_1403cd550()) {
        void* s = pb_log_begin_1403cc940(logBuf, 3, file, lineA);
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(s, "protobuf startup not started"));
        pb_log_dtor_1403cca70(logBuf);
    }
    if (pb_startup_complete_1403cd540()) {
        void* s = pb_log_begin_1403cc940(logBuf, 3, file, lineB);
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(s, "protobuf startup already complete"));
        pb_log_dtor_1403cca70(logBuf);
    }
}

} // namespace

extern "C" {

// 0x14020ACE0
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x140211370
extern void atl_buf_mgr_ctor_140210770(void* buf);
// 0x1403CE550
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file);
// 0x142201770
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t size);
// 0x14220F550
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)());
// 0x14224AFA0
extern void pb_init_descriptor_deps_14224a3a0();
// 0x14224A0A0
extern void* pb_ext_registry_1422494a0();
// 0x142224AE0
extern void pb_reg_msg_ext_142223ee0(void* reg, std::int32_t num, std::uint8_t type, bool rep, bool packed, void* msg);
// 0x141DBD800
extern void acct_add_desc_141dbcc00();
// 0x141F1BE10
extern void club_ban_init3_141f1b210();
// 0x141E566B0
extern void w95p_pb_d1_141e566b0();
// 0x141E3DA30
extern void w95p_pb_d2_141e3da30();
// 0x141E75910
extern void w95p_pb_d3_141e75910();
// 0x141EB1900
extern void w97s_dep2_141eb0d00();
// 0x141ED0350
extern void w97s_dep3_141ecf750();
// 0x141E49BC0
extern void w95n_pb_ent_ctor_141e49bc0(void* p);
// 0x141D9BB40
extern void w95p_pb_mod_ctor_141d9bb40(void* p);
// 0x141F4C780
extern void pb_svc_opts_shared_ctor_141f4bb80(void* obj);

// 0x141EFCA50
extern void report_msg_shared_ctor_141efca50(void* obj);
// 0x141EA84B0
extern void friends_add_desc_dep_141ea84b0();
// 0x141EA9670
extern void friends_default_ctor0_141ea9670(void* obj);
// 0x141EB08C0
extern void friends_default_ctor1_141eb08c0(void* obj);
// 0x14165CC00
extern void friends_subobj_ctor_14165cc00(void* obj);
// 0x141EB0940
extern void friends_default_ctor2_141eb0940(void* obj);
// 0x141EB09D0
extern void friends_default_ctor5_141eb09d0(void* obj);
// 0x141EB0830
extern void friends_default_ctor6_141eb0830(void* obj);
// 0x141F42C50
extern void presence_add_desc_dep_141f42c50();
// 0x141F4CB40
extern void service_opts_init_desc_141f4cb40();

static void report_assign_descriptors() {}
static void friends_assign_descriptors() {}
static void presence_assign_descriptors() {}
static void service_opts_assign_descriptors() {}

// REAL_VA: 0x141EFE219 (1303B) - Battle.net.aurora/src/low/pb/client/report_types.pb.cc
void pb_add_desc_report_types_141efe219() {
    g_reportTypesAdded = true;
    log_pb_startup_checks(kReportTypesFile, 0x128, 0x129);
    pb_verify_version_1403cd950(0x1E9BF1, 0x1E9BF0, kReportTypesFile);

    acct_add_desc_141dbcc00();
    w95p_pb_d1_141e566b0();
    w95p_pb_d2_141e3da30();
    w95p_pb_d3_141e75910();

    pb_add_generated_file_142200b70(kReportTypesFile, 0x6F6);
    pb_register_desc_cb_14220e950(kReportTypesFile, report_assign_descriptors);

    const u32 h = fnv1a_32(kReportTypesFile);
    auto* d0 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x30, 0x0B, kReportTypesFile, h, 0x160));
    if (d0) {
        std::memset(d0, 0, 0x30);
        atl_buf_mgr_ctor_140210770(d0 + 8);
        report_msg_shared_ctor_141efca50(d0);
    }
    g_reportDefault0 = d0;

    auto* d1 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x38, 0x0B, kReportTypesFile, h, 0x161));
    if (d1) {
        std::memset(d1, 0, 0x38);
    }
    g_reportDefault1 = d1;

    auto* d2 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x40, 0x0B, kReportTypesFile, h, 0x162));
    if (d2) {
        std::memset(d2, 0, 0x40);
        atl_buf_mgr_ctor_140210770(d2 + 8);
        w95n_pb_ent_ctor_141e49bc0(d2);
    }
    g_reportDefault2 = d2;

    auto* d3 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x28, 0x0B, kReportTypesFile, h, 0x163));
    if (d3) {
        std::memset(d3, 0, 0x28);
        atl_buf_mgr_ctor_140210770(d3 + 8);
        *reinterpret_cast<i32*>(d3 + 0x20) = 1;
    }
    g_reportDefault3 = d3;

    void** slots[3] = { &g_reportDefault4, &g_reportDefault5, &g_reportDefault6 };
    for (i32 i = 0; i < 3; ++i) {
        auto* mod = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x28, 0x0B, kReportTypesFile, h, 0x164 + i));
        if (mod) {
            std::memset(mod, 0, 0x28);
            atl_buf_mgr_ctor_140210770(mod + 8);
            w95p_pb_mod_ctor_141d9bb40(mod);
        }
        *slots[i] = mod;
    }

    auto* d7 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x20, 0x0B, kReportTypesFile, h, 0x167));
    if (d7) {
        std::memset(d7, 0, 0x20);
        atl_buf_mgr_ctor_140210770(d7 + 8);
    }
    g_reportDefault7 = d7;

    auto* d8 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x20, 0x0B, kReportTypesFile, h, 0x168));
    if (d8) {
        std::memset(d8, 0, 0x20);
        atl_buf_mgr_ctor_140210770(d8 + 8);
    }
    g_reportDefault8 = d8;
}

// REAL_VA: 0x141EB192C (1191B) - Battle.net.aurora/src/low/pb/client/friends_types.pb.cc
void pb_add_desc_friends_types_141eb192c() {
    g_friendsTypesAdded = true;
    log_pb_startup_checks(kFriendsTypesFile, 0x114, 0x115);
    pb_verify_version_1403cd950(0x1E9BF1, 0x1E9BF0, kFriendsTypesFile);

    club_ban_init3_141f1b210();
    w95p_pb_d1_141e566b0();
    w95p_pb_d2_141e3da30();
    w97s_dep3_141ecf750();
    friends_add_desc_dep_141ea84b0();

    pb_add_generated_file_142200b70(kFriendsTypesFile, 0x7D0);
    pb_register_desc_cb_14220e950(kFriendsTypesFile, friends_assign_descriptors);

    const u32 h = fnv1a_32(kFriendsTypesFile);
    auto* d0 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x68, 0x0B, kFriendsTypesFile, h, 0x152));
    if (d0) {
        friends_default_ctor0_141ea9670(d0);
    }
    g_friendsDefault0 = d0;

    auto* d1 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x50, 0x0B, kFriendsTypesFile, h, 0x153));
    if (d1) {
        std::memset(d1, 0, 0x50);
        atl_buf_mgr_ctor_140210770(d1 + 8);
        friends_default_ctor1_141eb08c0(d1);
    }
    g_friendsDefault1 = d1;

    auto* d2 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x78, 0x0B, kFriendsTypesFile, h, 0x154));
    if (d2) {
        std::memset(d2, 0, 0x78);
        friends_subobj_ctor_14165cc00(d2 + 8);
        atl_buf_mgr_ctor_140210770(d2 + 0x30);
        friends_default_ctor2_141eb0940(d2);
    }
    g_friendsDefault2 = d2;

    auto* d3 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x48, 0x0B, kFriendsTypesFile, h, 0x155));
    if (d3) {
        std::memset(d3, 0, 0x48);
        atl_buf_mgr_ctor_140210770(d3 + 8);
    }
    g_friendsDefault3 = d3;

    auto* ext4 = static_cast<PbExtensionId*>(blz_alloc_tagged_14020a0e0(sizeof(PbExtensionId), 0x0B, kFriendsTypesFile, h, 0x156));
    if (ext4) {
        if (g_friendsDefault3 == nullptr) {
            w97s_dep2_141eb0d00();
        }
        ext4->fieldNumber = 0x67;
        ext4->defaultInstance = g_friendsDefault3;
    }
    g_friendsDefault4 = ext4;

    auto* d5 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x40, 0x0B, kFriendsTypesFile, h, 0x157));
    if (d5) {
        std::memset(d5, 0, 0x40);
        atl_buf_mgr_ctor_140210770(d5 + 8);
        friends_default_ctor5_141eb09d0(d5);
    }
    g_friendsDefault5 = d5;

    auto* d6 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x68, 0x0B, kFriendsTypesFile, h, 0x158));
    if (d6) {
        std::memset(d6, 0, 0x68);
        atl_buf_mgr_ctor_140210770(d6 + 8);
        friends_default_ctor6_141eb0830(d6);
    }
    g_friendsDefault6 = d6;

    auto* ext7 = static_cast<PbExtensionId*>(blz_alloc_tagged_14020a0e0(sizeof(PbExtensionId), 0x0B, kFriendsTypesFile, h, 0x159));
    if (ext7) {
        if (g_friendsDefault6 == nullptr) {
            w97s_dep2_141eb0d00();
        }
        ext7->fieldNumber = 0x67;
        ext7->defaultInstance = g_friendsDefault6;
    }
    g_friendsDefault7 = ext7;
}

// REAL_VA: 0x141E5ACDC (1012B) - Battle.net.aurora/src/low/pb/client/presence_types.pb.cc
void pb_add_desc_presence_types_141e5acdc() {
    g_presenceTypesAdded = true;
    log_pb_startup_checks(kPresenceTypesFile, 0xD2, 0xD3);
    pb_verify_version_1403cd950(0x1E9BF1, 0x1E9BF0, kPresenceTypesFile);

    w95p_pb_d1_141e566b0();
    w95p_pb_d2_141e3da30();
    presence_add_desc_dep_141f42c50();

    pb_add_generated_file_142200b70(kPresenceTypesFile, 0x3E7);
    pb_register_desc_cb_14220e950(kPresenceTypesFile, presence_assign_descriptors);

    const u32 h = fnv1a_32(kPresenceTypesFile);
    static constexpr std::size_t kSizes[6] = { 0x28, 0x30, 0x28, 0x28, 0x38, 0x40 };
    void** slots[6] = {
        &g_presenceDefault0, &g_presenceDefault1, &g_presenceDefault2,
        &g_presenceDefault3, &g_presenceDefault4, &g_presenceDefault5
    };
    for (i32 i = 0; i < 6; ++i) {
        auto* obj = static_cast<u8*>(blz_alloc_tagged_14020a0e0(kSizes[i], 0x0B, kPresenceTypesFile, h, 0xF5 + i));
        if (obj) {
            std::memset(obj, 0, kSizes[i]);
            atl_buf_mgr_ctor_140210770(obj + 8);
        }
        *slots[i] = obj;
    }
}

// REAL_VA: 0x141F4CB65 (731B) - Battle.net.aurora/src/low/pb/client/global_extensions/service_options.pb.cc
void pb_add_desc_service_options_141f4cb65() {
    g_serviceOptsAdded = true;
    log_pb_startup_checks(kServiceOptionsFile, 0x76, 0x77);
    pb_verify_version_1403cd950(0x1E9BF1, 0x1E9BF0, kServiceOptionsFile);

    pb_init_descriptor_deps_14224a3a0();
    pb_add_generated_file_142200b70(kServiceOptionsFile, 0x2BF);
    pb_register_desc_cb_14220e950(kServiceOptionsFile, service_opts_assign_descriptors);

    const u32 h = fnv1a_32(kServiceOptionsFile);
    auto* d0 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x40, 0x0B, kServiceOptionsFile, h, 0x90));
    if (d0) {
        std::memset(d0, 0, 0x40);
        atl_buf_mgr_ctor_140210770(d0 + 8);
        pb_svc_opts_shared_ctor_141f4bb80(d0);
    }
    g_serviceOptsDefault0 = d0;

    auto* d1 = static_cast<u8*>(blz_alloc_tagged_14020a0e0(0x20, 0x0B, kServiceOptionsFile, h, 0x91));
    if (d1) {
        std::memset(d1, 0, 0x20);
        atl_buf_mgr_ctor_140210770(d1 + 8);
    }
    g_serviceOptsDefault1 = d1;

    if (g_serviceOptsDefault0 == nullptr) {
        service_opts_init_desc_141f4cb40();
    }
    void* reg = pb_ext_registry_1422494a0();
    pb_reg_msg_ext_142223ee0(reg, 0x15F90, 0x0B, false, false, g_serviceOptsDefault0);

    if (g_serviceOptsDefault0 == nullptr) {
        service_opts_init_desc_141f4cb40();
    }
    reg = pb_ext_registry_1422494a0();
    pb_reg_msg_ext_142223ee0(reg, 0x15F91, 0x0B, false, false, g_serviceOptsDefault0);

    auto* ext = static_cast<PbExtensionId*>(blz_alloc_tagged_14020a0e0(sizeof(PbExtensionId), 0x0B, kServiceOptionsFile, h, 0x9A));
    if (ext) {
        if (g_serviceOptsDefault0 == nullptr) {
            service_opts_init_desc_141f4cb40();
        }
        ext->fieldNumber = 0x15F90;
        ext->defaultInstance = g_serviceOptsDefault0;
    }
    g_serviceOptsExt = ext;
}

} // extern "C"
} // namespace
