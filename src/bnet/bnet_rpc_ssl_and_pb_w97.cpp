// Wave 97 File 5: bnet RoleTypes/FlowControl AddDesc, JAM challenge factory, presence bool attr,
// PbReflection AddInt64, club request, rpc metering, descriptor check, SSL anchor check, rpc filter.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

#ifndef WOW_W97_AT_DEFINED
#define WOW_W97_AT_DEFINED
template <typename T>
inline T* w97_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w97_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w97_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif
#include <cstring>
#include <intrin.h>
#include <windows.h>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kRoleTypesFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\role_types.pb.cc";
static constexpr const char* kJamChallFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\JamClientAutoCode\\JamJSONBnetChallenge.cpp";
static constexpr const char* kRepFieldFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
static constexpr const char* kAttrTypesFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\attribute_types.pb.h";
static constexpr const char* kClubReqFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
static constexpr const char* kRpcMeterFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_metering.cpp";
static constexpr const char* kDescCcFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";
static constexpr const char* kSslFilterFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\ssl_filter.cpp";
static constexpr const char* kRpcConnFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp";
static constexpr const char* kFlowCtrlFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\telemetry-sdk-cpp\\proto\\internal\\flow_control_rules.pb.cc";

inline u32 fnv1a_tail(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct PbSmallStr {
    char* data;
    std::size_t len;
    u64 cap;
    char sso[16];
};

struct W97eKvPair {
    const char* key;
    const void* val;
};

struct W97eFieldDesc {
    u8 pad0[40];
    i32 number;
    i32 type;
    i32 label;
    u8 is_ext;
    u8 pad35[11];
    const void* containing_type;
    u8 pad48[40];
    const u8* file_opts;
};

struct W97eInt64Rep {
    i64* data;
    i32 current_size;
    i32 total_size;
};

struct W97ePtrVec {
    void** data;
    i32 size;
    i32 cap;
};

struct W97eCbSlot {
    u64 vtbl;
    u64 a;
    u64 b;
    u64 c;
};

struct W97eClubReq2 {
    u8 pad0[16];
    u32 has_bits;
    u32 pad14;
    void* club_id;
    u64 member_id;
};

struct W97eAttr {
    u8 pad0[16];
    u32 has_bits;
    u32 pad14;
    void* name;
    u8* value;
};

// Shared canonical externs
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, _a3, _a4); }
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, std::uint64_t _a1, std::uint32_t _a2) { w57a_SMemFree(_a0, reinterpret_cast<const char*>(_a1), static_cast<i32>(_a2)); }
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t len); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)()); // 0x14220F550
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void pb_rep_reserve_1403cdfb0(void* rep); // 0x1403CEBB0
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710

// Aurora logging
extern void* aurora_log_sink_141e4fa70(void* a); // 0x141E50670
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t sev, const char* file, std::int32_t line); // 0x141F78380
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern void w97e_os_write_u32_141baba40(void* os, std::uint32_t val); // 0x141BAC640
extern void* aurora_log_kv_i32_141e4d7a0(void* os, const void* kv); // 0x141E4E3A0
extern void* w97e_log_get_sink_141f614d0(void* a); // 0x141F620D0
extern "C" void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern "C" void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern "C" int atexit(void (*fn)()); // 0x1404FE934
extern void w96c_log_init_140b85d70(void* obj, const void* name, i32 flag); // 0x140B85D70
extern void w97e_log_dtor_1425cde80(); // 0x1425CEA80

// Specific externs
extern void w97e_role_cb_141ea7d70(); // 0x141EA8970
extern void w97e_role_shutdown_141ea7de0(); // 0x141EA89E0
extern void* w97e_role_init1_141ea4f00(void* p); // 0x141EA5B00
extern void* w97e_role_init2_141ea4fd0(void* p); // 0x141EA5BD0

extern void* w95n_fr_ent_init_141da1a60(void* p); // 0x141DA1A60
extern void w95n_fr_ent_dtor_141da2e40(void* id); // 0x141DA2E40
extern void* w97e_attr_key_copy_141da0e10(void* dst, const void* src); // 0x141DA1A10
extern void* w97e_attr_find_141bf26a0(void* mgr, void* key); // 0x141BF32A0
extern std::uint64_t w97e_attr_get_bits_141bf2740(void* rec); // 0x141BF3340
extern void* w96b_rep_a_ctor_141e53830(void* mem); // 0x141E53830
extern void w97e_attr_set_name_141bbe650(void* attr, const char* name); // 0x141BBF250
extern void* presence_val_ctor_141e52d40(void* mem); // 0x141E53940
extern void w97e_attr_send_141c06150(void* mgr, const void* id, W97ePtrVec* vec); // 0x141C06D50

extern void w97b_refl_err_142215c30(const void* desc, const void* field, const char* fn, const char* msg); // 0x142216830
extern void w97b_refl_type_err_142215d10(const void* desc, const void* field, const char* fn, std::int64_t cpp_type); // 0x142216910
extern void* pb_refl_mut_raw_1422112c0(const void* refl, void* msg, const void* field); // 0x142211EC0
extern void* w97e_ext_add_i64_14221e8b0(void* ext, std::int32_t num, std::uint8_t type, std::uint8_t packed, std::int64_t val, const void* field); // 0x14221F4B0

struct AuroraClubRecord;
extern AuroraClubRecord* aurora_club_state_find_141bec400(void* state, std::uint64_t club_id); // 0x141BED000
extern std::uint8_t w97e_club_can_141e9a6a0(void* sub, std::uint64_t member_id); // 0x141E9B2A0
extern void w97e_club_req2_ctor_141e03680(void* req); // 0x141E04280
extern void w97e_club_req2_dtor_141e05580(void* req); // 0x141E06180
extern void* club_id_ctor_141d8fdc0(void* mem); // 0x141D909C0
extern void club_id_copy_141d8ffa0(void* dst, const void* src); // 0x141D90BA0
extern void w97e_club_cb_init_141bd6130(void* out, const std::uint64_t* id_ptr); // 0x141BD6D30
extern std::uint32_t w97e_club_send2_142541990(void* tbl, std::uint64_t method, void* req, void* cb); // 0x142542590

extern void w97e_find_nested_sym_1421fe890(void* tables, void* out_pair, void* file_desc, PbSmallStr* name, std::int32_t kind); // 0x1421FF490

extern void w97e_ssl_extract_pk_141f6fea0(void* data, std::size_t len, PbSmallStr* out); // 0x141F70AA0
extern i32 w93d_stricmp_14050f884(const char* a, const char* b); // 0x14050F884

extern void* w97e_rpc_def_cfg_141f614c0(); // 0x141F620C0
extern void w97e_rpc_cfg_copy_141f5c8b0(void* dst, const void* src); // 0x141F5D4B0
extern void w97e_rpc_cfg_merge_141f5d9c0(void* dst, const void* src); // 0x141F5E5C0
extern void w97e_rpc_cfg_dtor_141f5cb20(void* cfg); // 0x141F5D720
extern void* w97e_rpc_filter_ctor_141f608e0(void* mem, void* conn, const void* cfg, std::uint32_t flags); // 0x141F614E0
extern void w97e_rpc_filter_dtor_141f2c1c0(void* f); // 0x141F2CDC0
extern void* w97e_rpc_ext_ctor_14027d1e0(void* mem); // 0x14027DDE0
extern void w97e_rpc_ext_dtor_141f61f10(void* f); // 0x141F62B10

extern void* w97e_flow_ctor_1403a8be0(void* p); // 0x1403A97E0
extern void w97e_flow_shutdown_1403a8fa0(); // 0x1403A9BA0

static void pb_startup_checks_e(const char* file, i32 l1, i32 l2) noexcept {
    u8 lb[64];
    i32 sentinel = 0;
    if (!pb_startup_started_1403cd550()) {
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(
            pb_log_begin_1403cc940(lb, 3, file, l1),
            "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(
            pb_log_begin_1403cc940(lb, 3, file, l2),
            "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
}

static void destroy_cb_e(W97eCbSlot* cb) noexcept {
    u64 raw = cb->vtbl;
    W97eCbSlot* target = (raw & 1u) ? reinterpret_cast<W97eCbSlot*>(raw & ~1ull) : cb;
    if (!target) return;
    using DtorFn = void (*)(void*, u32);
    reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(target))[0])(target, 0u);
    if (raw & 1u) {
        Adapt_w57a_SMemFree(reinterpret_cast<void*>(raw & ~1ull), 0u, 0xFFFFFFFAu);
    }
    cb->vtbl = 1u;
}

} // namespace

extern i32 g_w97e_meter_guard_14329d080;
extern u8 g_w97e_meter_sink_14329d070[];
extern const void* g_w97e_meter_cfg_1428ae108;
extern u32 g_w97e_tls_index_142cba4e0;
extern u8 g_w97e_role_once_14329bc18;
extern const void* g_w97e_role_file_14289efe0;
extern void* g_w97e_role_def1_14329bbc8;
extern void* g_w97e_role_def2_14329bbd0;
extern void* g_w97e_jam_vft1_142975a10;
extern void* g_w97e_jam_vft2_142975a40;
extern void* g_w97e_jam_vft3_142975a70;
extern void* g_w97e_pres_mgr_143254460;
extern const char* g_w97e_attr_name_142bcbf78;
extern const i32 g_w97b_type_to_cpp_14291b8a0[];
extern void* g_w97e_club_cb2_vtbl_142835368;
extern const char g_w97e_str_tag_142be49a0[];
extern const char g_w97e_ssl_tag_142be8428[];
extern u8 g_w97e_flow_once_142caf7d0;
extern void* g_w97e_flow_vft_1426a97f8;
extern void* g_w97e_flow_def_142caf7b0;

// 0x141EA84D3 (419B) [IDA 0x141EA78D3]
void ProtobufAddDescRoleTypes() {
    if (g_w97e_role_once_14329bc18) return;
    g_w97e_role_once_14329bc18 = 1;
    pb_startup_checks_e(kRoleTypesFile, 122, 123);
    pb_add_generated_file_142200b70(&g_w97e_role_file_14289efe0, 448);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/role_types.proto", w97e_role_cb_141ea7d70);
    void* m1 = Adapt_blz_alloc_tagged_14020a0e0(136, 11, kRoleTypesFile, fnv1a_tail(kRoleTypesFile), 141);
    g_w97e_role_def1_14329bbc8 = m1 ? w97e_role_init1_141ea4f00(m1) : nullptr;
    void* m2 = Adapt_blz_alloc_tagged_14020a0e0(136, 11, kRoleTypesFile, fnv1a_tail(kRoleTypesFile), 142);
    g_w97e_role_def2_14329bbd0 = m2 ? w97e_role_init2_141ea4fd0(m2) : nullptr;
    pb_atexit_reg_1403cd570(w97e_role_shutdown_141ea7de0);
}

// 0x1424DFF50 (415B) [IDA 0x1424DF350]
void* JamJSONBnetChallengeFactory(i32 opcode) {
    u32 h = fnv1a_tail(kJamChallFile);
    if (opcode == 15020) {
        auto* p = static_cast<u8*>(Adapt_w57a_AllocTagged(216, 3, kJamChallFile, h, 33, 0));
        *w97_at<u64>(p, 152) = 0;
        *w97_at<u32>(p, 160) = 0;
        p[164] = 0;
        std::memset(p + 168, 0, 48);
        p[112] = 0;
        *w97_at<std::uint16_t>(p, 73) = 0;
        p[8] = 0;
        *reinterpret_cast<void**>(p) = &g_w97e_jam_vft1_142975a10;
        return p;
    }
    if (opcode == 15021) {
        auto* p = static_cast<u8*>(Adapt_w57a_AllocTagged(32, 3, kJamChallFile, h, 34, 0));
        std::memset(p + 8, 0, 24);
        *reinterpret_cast<void**>(p) = &g_w97e_jam_vft2_142975a40;
        return p;
    }
    if (opcode == 15022) {
        auto* p = static_cast<u8*>(Adapt_w57a_AllocTagged(336, 3, kJamChallFile, h, 35, 0));
        p[73] = 0;
        p[8] = 0;
        *reinterpret_cast<void**>(p) = &g_w97e_jam_vft3_142975a70;
        return p;
    }
    return nullptr;
}

// 0x141BBC8D4 (414B) [IDA 0x141BBBCD4]
void PresenceSetBoolAttribute(i32* id_ptr, u8 flag) {
    if (!*id_ptr) return;
    u8 id_msg[24 + 8]{};
    u8 key_buf[40]{};
    w95n_fr_ent_init_141da1a60(id_msg);
    *w97_at<u32>(id_msg, 16) |= 1u;
    *w97_at<i32>(id_msg, 24) = *id_ptr;

    u64 bits = 0;
    void* mgr = *reinterpret_cast<void**>(static_cast<u8*>(g_w97e_pres_mgr_143254460) + 8);
    void* key = w97e_attr_key_copy_141da0e10(key_buf, id_msg);
    void* rec = w97e_attr_find_141bf26a0(mgr, key);
    if (rec) {
        u64 cur = w97e_attr_get_bits_141bf2740(rec);
        bits = flag ? (cur | 1ull) : (cur & ~1ull);
    }

    W97ePtrVec vec{};
    pb_rep_reserve_1403cdfb0(&vec);
    void* m = Adapt_blz_alloc_tagged_14020a0e0(40, 11, kRepFieldFile, fnv1a_tail(kRepFieldFile), 364);
    auto* attr = static_cast<W97eAttr*>(m ? w96b_rep_a_ctor_141e53830(m) : nullptr);
    vec.data[vec.size++] = attr;
    ++vec.cap;
    w97e_attr_set_name_141bbe650(attr, g_w97e_attr_name_142bcbf78);
    attr->has_bits |= 2u;
    if (!attr->value) {
        void* vm = Adapt_blz_alloc_tagged_14020a0e0(96, 11, kAttrTypesFile, fnv1a_tail(kAttrTypesFile), 1012);
        attr->value = static_cast<u8*>(vm ? presence_val_ctor_141e52d40(vm) : nullptr);
    }
    *w97_at<u32>(attr->value, 16) |= 0x80u;
    *w97_at<u64>(attr->value, 72) = bits;

    w97e_attr_send_141c06150(*reinterpret_cast<void**>(static_cast<u8*>(g_w97e_pres_mgr_143254460) + 8), id_ptr, &vec);
    for (i32 i = 0; i < vec.cap; ++i) {
        void* obj = vec.data[i];
        if (obj) {
            using DtorFn = void (*)(void*, i32);
            reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(obj))[0])(obj, 1);
        }
    }
    blz_free_14020a400(vec.data);
    w95n_fr_ent_dtor_141da2e40(id_msg);
}

// 0x142213470 (412B) [IDA 0x142212870]
void* PbReflectionAddInt64(const u8* refl, u8* msg, const W97eFieldDesc* field, i64 value) {
    const void* desc = *w97_at<const void* const>(refl, 8);
    if (field->containing_type != desc) {
        w97b_refl_err_142215c30(desc, field, "AddInt64", "Field does not match message type.");
    }
    if (field->label != 3) {
        w97b_refl_err_142215c30(
            *w97_at<const void* const>(refl, 8),
            field,
            "AddInt64",
            "Field is singular; the method requires a repeated field.");
    }
    if (g_w97b_type_to_cpp_14291b8a0[field->type] != 2) {
        w97b_refl_type_err_142215d10(*w97_at<const void* const>(refl, 8), field, "AddInt64", 2);
    }
    if (field->is_ext) {
        i32 ext_off = *w97_at<const i32>(refl, 52);
        return w97e_ext_add_i64_14221e8b0(msg + ext_off, field->number, static_cast<u8>(field->type), field->file_opts[68], value, field);
    }
    auto* rep = static_cast<W97eInt64Rep*>(pb_refl_mut_raw_1422112c0(refl, msg, field));
    if (rep->current_size == rep->total_size) {
        i32 old_cap = rep->total_size;
        i32 new_cap = old_cap + 1;
        if (new_cap > old_cap) {
            i32 dbl = old_cap * 2;
            if (dbl >= new_cap) new_cap = dbl;
            if (new_cap <= 4) new_cap = 4;
            rep->total_size = new_cap;
            i32 bytes = (static_cast<u64>(new_cap) > (0xFFFFFFFFull / 8ull)) ? -1 : (new_cap * 8);
            void* old_ptr = rep->data;
            void* new_ptr = Adapt_blz_alloc_tagged_14020a0e0(bytes, 11, kRepFieldFile, fnv1a_tail(kRepFieldFile), 816);
            rep->data = static_cast<i64*>(new_ptr);
            if (old_ptr) {
                w92_memmove_1404ffe30(new_ptr, old_ptr, static_cast<std::size_t>(rep->current_size) * 8u);
                blz_free_14020a400(old_ptr);
            }
        }
    }
    rep->data[rep->current_size++] = value;
    return rep->data;
}

// 0x141BE4C70 (407B) [IDA 0x141BE4070]
bool ClubSendMemberActionRequest(u8* self, const void* club_id, u64 target_id, u64 member_id) {
    u8* found = reinterpret_cast<u8*>(aurora_club_state_find_141bec400(*w97_at<void*>(self, 8), target_id));
    if (!found || !w97e_club_can_141e9a6a0(found + 800, member_id)) return false;

    u8 req_buf[sizeof(W97eClubReq2)]{};
    w97e_club_req2_ctor_141e03680(req_buf);
    auto* req = reinterpret_cast<W97eClubReq2*>(req_buf);
    req->has_bits |= 1u;
    if (!req->club_id) {
        void* m = Adapt_blz_alloc_tagged_14020a0e0(40, 11, kClubReqFile, fnv1a_tail(kClubReqFile), 12985);
        req->club_id = m ? club_id_ctor_141d8fdc0(m) : nullptr;
    }
    club_id_copy_141d8ffa0(req->club_id, club_id);
    req->has_bits |= 2u;
    req->member_id = target_id;

    u8 cb_tmp[40]{};
    u64 id_local = member_id;
    w97e_club_cb_init_141bd6130(cb_tmp, &id_local);
    W97eCbSlot cb{};
    cb.vtbl = reinterpret_cast<u64>(&g_w97e_club_cb2_vtbl_142835368);
    cb.a = reinterpret_cast<u64>(self);
    cb.b = target_id;
    cb.c = member_id;
    bool ok = w97e_club_send2_142541990(*w97_at<void*>(self, 24), 0xE273DE0E40000065ull, req, &cb) != 0u;
    destroy_cb_e(&cb);
    w97e_club_req2_dtor_141e05580(req);
    return ok;
}

// 0x141F6172D (405B) [IDA 0x141F60B2D]
bool RpcMeteringCheckMethodSize(u32 encoded_size, u32 decoded_size, const u32* limits) {
    u32 flags = limits[4];
    u32 max_enc = (flags & 0x200u) ? limits[17] : 0x10000u;
    u32 max_dec = (flags & 0x100u) ? limits[16] : 0x100000u;
    if (encoded_size <= max_enc && decoded_size <= max_dec) return true;

    auto* teb = reinterpret_cast<u8**>(__readgsqword(0x58));
    i32 tls_epoch = *w97_at<i32>(teb[g_w97e_tls_index_142cba4e0], 272);
    if (g_w97e_meter_guard_14329d080 > tls_epoch) {
        _Init_thread_header(&g_w97e_meter_guard_14329d080);
        if (g_w97e_meter_guard_14329d080 == -1) {
            w96c_log_init_140b85d70(g_w97e_meter_sink_14329d070, &g_w97e_meter_cfg_1428ae108, 1);
            atexit(w97e_log_dtor_1425cde80);
            _Init_thread_footer(&g_w97e_meter_guard_14329d080);
        }
    }
    if (aurora_log_level_1403a9e90(g_w97e_meter_sink_14329d070) <= 3) {
        u32 mgr = aurora_get_log_mgr_141f2a110();
        if (aurora_log_mgr_level_141f781e0(mgr) <= 3 && aurora_get_log_mgr_141f2a110() != 0) {
            u8 buf[312]{};
            void* sink = w97e_log_get_sink_141f614d0(nullptr);
            aurora_fs_log_begin_141f77780(buf, aurora_get_log_mgr_141f2a110(), sink, 3, kRpcMeterFile, 48);
            void* os = buf + 160;
            rpc_ostream_write_1402b0160(
                rpc_ostream_write_1402b0160(rpc_ostream_write_1402b0160(rpc_ostream_write_1402b0160(os, "|", 1), "event", 5), "=", 1),
                "metering_queue_method_size", 26);
            w97e_os_write_u32_141baba40(
                rpc_ostream_write_1402b0160(rpc_ostream_write_1402b0160(rpc_ostream_write_1402b0160(os, "|", 1), "encoded_size", 12), "=", 1),
                encoded_size);
            W97eKvPair kv1{"max_encoded_size", &max_enc};
            u8* next = static_cast<u8*>(aurora_log_kv_i32_141e4d7a0(buf, &kv1));
            w97e_os_write_u32_141baba40(
                rpc_ostream_write_1402b0160(rpc_ostream_write_1402b0160(rpc_ostream_write_1402b0160(next + 160, "|", 1), "decodedSize", 11), "=", 1),
                decoded_size);
            W97eKvPair kv2{"max_decoded_size", &max_dec};
            aurora_log_kv_i32_141e4d7a0(next, &kv2);
            aurora_fs_log_end_141f77960(buf);
        }
    }
    return false;
}

// 0x1421F0AB0 (403B) [IDA 0x1421EFEB0]
void* PbDescGetMessageOptionField(void* a1, void* opt_out, void* desc_msg) {
    (void)a1;
    u8 loc[16]{};
    using GetFileFn = u8** (*)(void*, u8*);
    u8* file_desc = (*reinterpret_cast<GetFileFn>((*reinterpret_cast<void***>(desc_msg))[18]))(desc_msg, loc)[0];
    PbSmallStr name{};
    name.data = name.sso;
    name.len = 0;
    name.cap = 0x800000000000000Full;
    name.sso[0] = 0;
    pb_str_reserve_1401feb10(&name, 20);
    std::memcpy(name.data, "uninterpreted_option", 21);
    name.len = 20;

    struct Pair { i32 ok; i32 pad; u8* field; } res{};
    void* tables = *reinterpret_cast<void**>(*w97_at<u8*>(file_desc, 16) + 144);
    w97e_find_nested_sym_1421fe890(tables, &res, file_desc, &name, 2);
    u8* field = (res.ok && !res.field[52]) ? res.field : nullptr;
    if (static_cast<i64>(name.cap) >= 0) {
        Adapt_w57a_SMemFree(name.data, reinterpret_cast<u64>(g_w97e_str_tag_142be49a0), 0xFFFFFFFAu);
    }
    if (!field) {
        u8 lb[72]{};
        i32 sentinel = 0;
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(
            pb_log_begin_1403cc940(lb, 3, kDescCcFile, 4954), "CHECK failed: field != NULL: "));
        pb_log_dtor_1403cca70(lb);
    }
    using GetReflFn = void* (*)(void*);
    using GetRepFn = void* (*)(void*, void*, void*, i32);
    using GetMsgFn = void* (*)(void*, void*);
    void* refl = (*reinterpret_cast<GetReflFn>((*reinterpret_cast<void***>(desc_msg))[17]))(desc_msg);
    void* rep_msg = (*reinterpret_cast<GetRepFn>((*reinterpret_cast<void***>(refl))[69]))(refl, desc_msg, field, 0);
    return (*reinterpret_cast<GetMsgFn>((*reinterpret_cast<void***>(rep_msg))[12]))(rep_msg, opt_out);
}

// 0x141F6640B (399B) [IDA 0x141F6580B]
bool SslFilterIsPublicTrustAnchor(void** self) {
    PbSmallStr raw{};
    using GetCertFn = u8 (*)(void**, PbSmallStr*);
    bool found = false;
    if ((*reinterpret_cast<GetCertFn>((*reinterpret_cast<void***>(self))[10]))(self, &raw)) {
        PbSmallStr pk{};
        pk.data = pk.sso;
        pk.cap = 0x800000000000000Full;
        pk.len = 0;
        pk.sso[0] = 0;
        w97e_ssl_extract_pk_141f6fea0(raw.data, raw.len, &pk);
        std::size_t count = reinterpret_cast<std::size_t>(self[2]);
        u8* entries = static_cast<u8*>(self[1]);
        for (std::size_t i = 0; i < count; ++i) {
            const char* anchor = *reinterpret_cast<const char**>(entries + i * 40);
            if (w93d_stricmp_14050f884(anchor, pk.data) == 0) {
                found = true;
                break;
            }
        }
        if (static_cast<i64>(pk.cap) >= 0) {
            Adapt_w57a_SMemFree(pk.data, reinterpret_cast<u64>(g_w97e_str_tag_142be49a0), 0xFFFFFFFAu);
        }
    } else {
        void* sink = aurora_log_sink_141e4fa70(nullptr);
        if (aurora_log_level_1403a9e90(sink) <= 1) {
            u32 mgr = aurora_get_log_mgr_141f2a110();
            if (aurora_log_mgr_level_141f781e0(mgr) <= 1 && aurora_get_log_mgr_141f2a110() != 0) {
                u8 buf[312]{};
                aurora_fs_log_begin_141f77780(buf, aurora_get_log_mgr_141f2a110(), sink, 1, kSslFilterFile, 42);
                void* os = buf + 160;
                rpc_ostream_write_1402b0160(
                    rpc_ostream_write_1402b0160(rpc_ostream_write_1402b0160(rpc_ostream_write_1402b0160(os, "|", 1), "event", 5), "=", 1),
                    "openssl_unable_to_retrieve_root_certificate_public_key", 54);
                rpc_ostream_write_1402b0160(
                    rpc_ostream_write_1402b0160(rpc_ostream_write_1402b0160(rpc_ostream_write_1402b0160(os, "|", 1), "method", 6), "=", 1),
                    "IsPublicTrustAnchor", 19);
                aurora_fs_log_end_141f77960(buf);
            }
        }
    }
    if (static_cast<i64>(raw.cap) >= 0) {
        Adapt_w57a_SMemFree(raw.data, reinterpret_cast<u64>(g_w97e_ssl_tag_142be8428), 0xFFFFFFFAu);
    }
    return found;
}

// 0x141F329E2 (397B) [IDA 0x141F31DE2]
void RpcConnectionSetFilterConfig(u8* self, const void* cfg, i32 mode, u32 flags) {
    u32 h = fnv1a_tail(kRpcConnFile);
    void** slot = w97_at<void*>(self, 392);
    if (*slot) {
        u8 merged[104]{};
        w97e_rpc_cfg_copy_141f5c8b0(merged, w97e_rpc_def_cfg_141f614c0());
        w97e_rpc_cfg_merge_141f5d9c0(merged, cfg);
        void* m = Adapt_blz_alloc_tagged_14020a0e0(312, 11, kRpcConnFile, h, 1165);
        void* next = m ? w97e_rpc_filter_ctor_141f608e0(m, self, merged, flags) : nullptr;
        void* old = *slot;
        *slot = next;
        if (old) {
            w97e_rpc_filter_dtor_141f2c1c0(old);
            blz_free_sized_14020a260(old, 312);
        }
        w97e_rpc_cfg_dtor_141f5cb20(merged);
    } else {
        void* m = Adapt_blz_alloc_tagged_14020a0e0(312, 11, kRpcConnFile, h, 1169);
        void* next = m ? w97e_rpc_filter_ctor_141f608e0(m, self, cfg, flags) : nullptr;
        void* old = *slot;
        *slot = next;
        if (old) {
            w97e_rpc_filter_dtor_141f2c1c0(old);
            blz_free_sized_14020a260(old, 312);
        }
    }

    void** ext_slot = w97_at<void*>(self, 416);
    if (mode == 0) {
        void* old = *ext_slot;
        if (!old) return;
        *ext_slot = nullptr;
        w97e_rpc_ext_dtor_141f61f10(old);
        blz_free_sized_14020a260(old, 32);
    } else if (mode == 1 && !*ext_slot) {
        void* m = Adapt_blz_alloc_tagged_14020a0e0(32, 11, kRpcConnFile, h, 1177);
        void* next = m ? w97e_rpc_ext_ctor_14027d1e0(m) : nullptr;
        void* old = *ext_slot;
        *ext_slot = next;
        if (old) {
            w97e_rpc_ext_dtor_141f61f10(old);
            blz_free_sized_14020a260(old, 32);
        }
    }
}

// 0x1403A9A10 (397B) [IDA 0x1403A8E10]
void ProtobufAddDescFlowControlRules() {
    if (g_w97e_flow_once_142caf7d0) return;
    g_w97e_flow_once_142caf7d0 = 1;
    pb_startup_checks_e(kFlowCtrlFile, 35, 36);
    auto* m = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(88, 11, kFlowCtrlFile, fnv1a_tail(kFlowCtrlFile), 39));
    if (m) {
        *w97_at<u64>(m, 16) = 0;
        *w97_at<u8*>(m, 8) = m + 32;
        *reinterpret_cast<void**>(m) = g_w97e_flow_vft_1426a97f8;
        *w97_at<u64>(m, 24) = 0x800000000000000Full;
        m[32] = 0;
        w97e_flow_ctor_1403a8be0(m);
    }
    g_w97e_flow_def_142caf7b0 = m;
    pb_atexit_reg_1403cd570(w97e_flow_shutdown_1403a8fa0);
}
