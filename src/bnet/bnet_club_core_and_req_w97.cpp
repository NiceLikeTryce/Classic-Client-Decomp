// Wave 97 File 8: bnet club stream attribute setters, club request, and AuroraClubTypes copy ctor.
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

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr const char* kClubCoreFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_core.pb.h";
static constexpr const char* kClubReqFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
static constexpr const char* kAuroraClubTypesFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraClubTypes.h";

inline u32 fnv1a_tail(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct PbStr { const char* data; std::size_t len; };
struct PbSmallStr { char* data; std::size_t len; u64 cap; char sso[16]; };
struct RpcIntVec { i32* data; i32 size; i32 cap; };
struct W97hAttrVec { u8** data; i32 size; i32 cap; };
struct W97hCbSlot { u64 vtbl; u64 a; u64 b; u64 c; };

struct W97hClubReq3 {
    u8 pad0[16];
    u32 has_bits;
    u32 pad14;
    void* club_id;
    u64 member_id;
};

struct W97hClubInfo {
    u32 id;
    u32 pad04;
    PbSmallStr name;
    RpcIntVec ints;
    u8 attrs[24];
    u64 u64_58;
    u32 u32_60;
    u8 b64;
    u8 b65;
    u8 has_opt;
    u8 pad67;
    void* opt_msg;
    u32 u32_70;
    u32 pad74;
    PbSmallStr desc;
};

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, _a3, _a4); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, std::uint64_t _a1, std::uint32_t _a2) { w57a_SMemFree(_a0, reinterpret_cast<const char*>(_a1), static_cast<i32>(_a2)); }
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void rpc_int_vec_reserve_1403d1020(RpcIntVec* v, std::int32_t cap); // 0x1403D1C20

extern std::uint8_t* w97h_club_mgr_141928b90(); // 0x141929790
extern std::uint8_t w95n_cl_ok_1409946f0(const void* tag); // 0x1409946F0
extern std::uint8_t w97h_club_flag_141920f40(void* p); // 0x141921B40
extern void* w97b_club_opt_b_ctor_141dd7cd0(void* dst); // 0x141DD88D0
extern void w97h_opt_dtor_141dd8720(void* dst); // 0x141DD9320
extern void* w97h_sub_ctor_141dd7b80(void* mem); // 0x141DD8780
extern void w97h_attr_vec_copy_14191ab60(void* dst, const void* src); // 0x14191B760
extern void* w97h_attr_vec_push_14191a950(void* vec); // 0x14191B550
extern void w97h_attr_set_name_1419339a0(void* attr, const char* name); // 0x1419345A0
extern std::uint8_t* w97h_attr_mut_val_1419316b0(void* attr); // 0x1419322B0
extern void w97h_val_reset_141dc35f0(void* val); // 0x141DC41F0
extern void* w95n_cl_svc_141bb3330(); // 0x141BB3330
extern void w95n_cl_wrap_141bd97c0(void* svc, void* out, std::uint64_t id); // 0x141BD97C0
extern void* club_id_extract_141bc4e00(void* ext, void* out); // 0x141BC5A00
extern void w97h_club_send_optb_141be4430(void* svc, void* club_id, std::uint64_t member_id, std::uint8_t flag, void* opt); // 0x141BE5030
extern void club_id_dtor_141d8fe00(void* id); // 0x141D90A00

extern void w97h_club_req3_ctor_141e034c0(void* req); // 0x141E040C0
extern void w97h_club_req3_dtor_141e05480(void* req); // 0x141E06080
extern void* club_id_ctor_141d8fdc0(void* mem); // 0x141D909C0
extern void club_id_copy_141d8ffa0(void* dst, const void* src); // 0x141D90BA0
extern void w97e_club_cb_init_141bd6130(void* out, const std::uint64_t* id_ptr); // 0x141BD6D30
struct AuroraClubRecord;
extern AuroraClubRecord* aurora_club_state_find_141bec400(void* state, std::uint64_t club_id); // 0x141BED000
extern void w97h_club_touch_141bed680(void* club, std::uint64_t member_id); // 0x141BEE280
extern std::uint32_t w97e_club_send2_142541990(void* tbl, std::uint64_t method, void* req, void* cb); // 0x142542590

extern void* w97h_info_opt_ctor_141d916e0(void* mem); // 0x141D922E0
extern void w97h_info_opt_copy_141d94180(void* dst, const void* src); // 0x141D94D80

} // namespace

extern const void* g_w97h_perm_tag_142bbf288;
extern void* g_w97h_club_cb3_vtbl_142835338;
extern const void* g_w97h_info_default_143254588;

namespace {

static void club_set_attr_common(u64 member_id, u8 req_flag, const char* attr_name, u8 remove_only, i32 val_kind, u64 raw_val) noexcept {
    u8* mgr = w97h_club_mgr_141928b90();
    if (!mgr) return;
    if (!w95n_cl_ok_1409946f0(&g_w97h_perm_tag_142bbf288)) return;
    u8 flag = w97h_club_flag_141920f40(mgr + 8);
    if (req_flag && !flag) return;

    u8 opt_buf[96]{};
    w97b_club_opt_b_ctor_141dd7cd0(opt_buf);
    *w97_at<u32>(opt_buf, 16) |= 2u;
    u8* sub = *w97_at<u8*>(opt_buf, 48);
    if (!sub) {
        void* m = Adapt_blz_alloc_tagged_14020a0e0(80, 11, kClubCoreFile, fnv1a_tail(kClubCoreFile), 4850);
        sub = static_cast<u8*>(m ? w97h_sub_ctor_141dd7b80(m) : nullptr);
        *w97_at<u8*>(opt_buf, 48) = sub;
    }
    auto* vec = w97_at<W97hAttrVec>(sub, 48);
    w97h_attr_vec_copy_14191ab60(vec, mgr + 888);

    std::size_t name_len = (attr_name && attr_name[0]) ? std::strlen(attr_name) : 0;
    for (i32 i = 0; i < vec->size; ++i) {
        const auto* s = *w97_at<const PbStr* const>(vec->data[i], 24);
        std::size_t cmp_len = (name_len < s->len) ? name_len : s->len;
        if ((cmp_len == 0 || std::memcmp(s->data, attr_name, cmp_len) == 0) && s->len == name_len) {
            u8* tmp = vec->data[i];
            vec->data[i] = vec->data[vec->size - 1];
            vec->data[vec->size - 1] = tmp;
            --vec->size;
            u8* dead = vec->data[vec->size];
            using DtorFn = void (*)(void*);
            reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(dead))[3])(dead);
            break;
        }
    }
    if (!remove_only) {
        void* attr = w97h_attr_vec_push_14191a950(vec);
        w97h_attr_set_name_1419339a0(attr, attr_name);
        u8* val = w97h_attr_mut_val_1419316b0(attr);
        if (*w97_at<i32>(val, 32) != val_kind) {
            w97h_val_reset_141dc35f0(val);
            *w97_at<i32>(val, 32) = val_kind;
        }
        if (val_kind == 1) val[24] = static_cast<u8>(raw_val);
        else *w97_at<u64>(val, 24) = raw_val;
    }

    w97h_attr_vec_copy_14191ab60(mgr + 888, vec);
    *w97_at<u32>(opt_buf, 16) |= 4u;
    *w97_at<i32>(opt_buf, 56) = 2;

    u8 ext[8]{};
    u8 id_tmp[48]{};
    w95n_cl_wrap_141bd97c0(w95n_cl_svc_141bb3330(), ext, member_id);
    void* svc = w95n_cl_svc_141bb3330();
    void* cid = club_id_extract_141bc4e00(ext, id_tmp);
    w97h_club_send_optb_141be4430(svc, cid, member_id, flag, opt_buf);
    club_id_dtor_141d8fe00(id_tmp);
    w97h_opt_dtor_141dd8720(opt_buf);
}

} // namespace

// 0x14191BCFB (384B) [IDA 0x14191B0FB]
void ClubSetBoolStreamAttribute(void* unused, u64 member_id, u8 req_flag, const char* attr_name, u8 remove_only, u8 val) {
    (void)unused;
    club_set_attr_common(member_id, req_flag, attr_name, remove_only, 1, val);
}

// 0x14191BA1B (384B) [IDA 0x14191AE1B]
void ClubSetInt64StreamAttribute(void* unused, u64 member_id, u8 req_flag, const char* attr_name, u8 remove_only, u64 val) {
    (void)unused;
    club_set_attr_common(member_id, req_flag, attr_name, remove_only, 6, val);
}

// 0x141BE46B0 (383B) [IDA 0x141BE3AB0]
bool ClubSendLeaveOrDeleteRequest(u8* self, const void* club_id, u64 target_id, u64 member_id) {
    u8 req_buf[sizeof(W97hClubReq3)]{};
    w97h_club_req3_ctor_141e034c0(req_buf);
    auto* req = reinterpret_cast<W97hClubReq3*>(req_buf);
    req->has_bits |= 1u;
    if (!req->club_id) {
        void* m = Adapt_blz_alloc_tagged_14020a0e0(40, 11, kClubReqFile, fnv1a_tail(kClubReqFile), 12886);
        req->club_id = m ? club_id_ctor_141d8fdc0(m) : nullptr;
    }
    club_id_copy_141d8ffa0(req->club_id, club_id);
    req->has_bits |= 2u;
    req->member_id = target_id;

    u8 cb_tmp[40]{};
    u64 id_local = member_id;
    w97e_club_cb_init_141bd6130(cb_tmp, &id_local);
    void* club = static_cast<void*>(aurora_club_state_find_141bec400(*w97_at<void*>(self, 8), target_id));
    bool ok = false;
    if (club) {
        w97h_club_touch_141bed680(club, member_id);
        W97hCbSlot cb{};
        cb.vtbl = reinterpret_cast<u64>(&g_w97h_club_cb3_vtbl_142835338);
        cb.a = target_id;
        cb.b = member_id;
        cb.c = reinterpret_cast<u64>(self);
        ok = w97e_club_send2_142541990(*w97_at<void*>(self, 24), 0xE273DE0E40000064ull, req, &cb) != 0u;
        u64 raw = cb.vtbl;
        W97hCbSlot* t = (raw & 1u) ? reinterpret_cast<W97hCbSlot*>(raw & ~1ull) : &cb;
        if (t) {
            using DtorFn = void (*)(void*, u32);
            reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(t))[0])(t, 0u);
            if (raw & 1u) Adapt_w57a_SMemFree(reinterpret_cast<void*>(raw & ~1ull), 0u, 0xFFFFFFFAu);
        }
    }
    w97h_club_req3_dtor_141e05480(req);
    return ok;
}

// 0x141BC2C20 (382B) [IDA 0x141BC2020]
W97hClubInfo* AuroraClubInfoCopyCtor(W97hClubInfo* dst, const W97hClubInfo* src) {
    dst->id = src->id;
    pb_str_ctor_len_140200210(&dst->name, src->name.data, src->name.len);
    dst->ints = {};
    if (&src->ints != &dst->ints && src->ints.size > 0) {
        rpc_int_vec_reserve_1403d1020(&dst->ints, src->ints.size);
        w92_memmove_1404ffe30(dst->ints.data, src->ints.data, static_cast<std::size_t>(src->ints.size) * 4u);
        dst->ints.size = src->ints.size;
    }
    std::memset(dst->attrs, 0, sizeof(dst->attrs));
    w97h_attr_vec_copy_14191ab60(dst->attrs, src->attrs);
    dst->u64_58 = src->u64_58;
    dst->u32_60 = src->u32_60;
    dst->b64 = src->b64;
    dst->b65 = src->b65;
    dst->has_opt = src->has_opt;
    dst->opt_msg = nullptr;
    dst->u32_70 = src->u32_70;
    pb_str_ctor_len_140200210(&dst->desc, src->desc.data, src->desc.len);
    if (src->has_opt) {
        dst->has_opt = 1;
        if (!dst->opt_msg) {
            void* m = Adapt_blz_alloc_tagged_14020a0e0(48, 11, kAuroraClubTypesFile, fnv1a_tail(kAuroraClubTypesFile), 140);
            dst->opt_msg = m ? w97h_info_opt_ctor_141d916e0(m) : nullptr;
        }
        const void* s = src->opt_msg ? src->opt_msg : &g_w97h_info_default_143254588;
        w97h_info_opt_copy_141d94180(dst->opt_msg, s);
    }
    return dst;
}
