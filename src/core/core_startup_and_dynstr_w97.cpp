// Wave 97 File 10: core WowClient_StartupService init and JamDynamicString array assignment.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kStartupSvcFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowClient\\WowClient_StartupService.cpp";
static constexpr const char* kDynStrFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h";

inline u32 fnv1a_tail(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct W97jSmallStr {
    char* data;
    std::size_t len;
    u64 cap;
    char sso[16];
};

struct W97jDynStr {
    char* data;
    u32 len;
    u8 owned;
    u8 pad[3];
};

struct W97jDynArr {
    W97jDynStr* data;
    u64 size;
    u64 cap;
};

struct W97jCallbackPair {
    void* vtbl;
    void* fn;
};

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, std::uint64_t _a1, std::uint32_t _a2) { w57a_SMemFree(_a0, reinterpret_cast<const char*>(_a1), static_cast<i32>(_a2)); }
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60

extern void w97j_reg_cb_1402b5920(W97jCallbackPair* a, W97jCallbackPair* b); // 0x1402B6520
extern void w97j_svc_cb1_140225260(); // 0x140225E60
extern void w97j_svc_cb2_1402251a0(); // 0x140225DA0
extern void w97j_agent_pre_1402bbfb0(); // 0x1402BCBB0
extern void* w97j_svc_ctor_1402a3a60(void* mem); // 0x1402A4660
extern void w97j_svc_start_1402a5b70(void* svc); // 0x1402A6770
extern void w97j_svc_dtor_1402a4040(void* svc); // 0x1402A4C40
extern void w97j_set_mode_1402b6550(std::int64_t mode); // 0x1402B7150
extern void w97j_read_cfg_1402b3b80(); // 0x1402B4780
extern const char* const* w97j_get_uid_1402b2df0(); // 0x1402B39F0
extern void w97j_printf_140211450(const char* fmt, ...); // 0x140212050
extern const char* w97j_get_prod_uid_1408a7180(); // 0x1408A7D80
extern void w96e_cvar_set_1406cee60(void* cvar, const char* val, i32 a, i32 b, i32 c, i32 d); // 0x1406CEE60
extern void w97j_agent_init_1402b3500(const char* uid); // 0x1402B4100
extern void w97j_agent_post_1402b4080(); // 0x1402B4C80
extern std::uint8_t w97j_get_env_141bbf170(const char* key, char* out, std::size_t cap); // 0x141BBFD70
extern std::uint32_t w97j_parse_locale_1408a5450(const char* s); // 0x1408A6050
extern void w97j_set_text_loc_1408a5650(std::uint32_t loc); // 0x1408A6250
extern void w97j_set_audio_loc_1408a5620(std::uint32_t loc); // 0x1408A6220
extern void* w96e_cvar_find_1406cdb60(const char* name); // 0x1406CDB60
extern std::uint32_t w97j_default_loc_1408a51d0(std::int64_t a); // 0x1408A5DD0
extern std::uint32_t w97j_parse_region_1408a55b0(const char* s); // 0x1408A61B0
extern std::int32_t w97j_resolve_region_1402bbe70(std::uint32_t reg, std::uint32_t* out); // 0x1402BCA70
extern u32 w93c_loc_ctx_1408a5ae0(); // 0x1408A5AE0
extern std::uint32_t w97j_get_audio_loc_1408a4ec0(); // 0x1408A5AC0
extern std::uint32_t w97j_get_region_1408a4ed0(); // 0x1408A5AD0
extern std::uint8_t w97j_check_loc_pair_140214250(std::uint32_t* reg, std::uint32_t* loc); // 0x140214E50
extern const char* w97j_region_name_1402bb1b0(std::uint32_t reg); // 0x1402BBDB0
extern std::uint32_t w97j_loc_to_tag_1408a5380(std::uint32_t loc); // 0x1408A5F80
extern void w97j_set_tact_text_1402b85d0(std::uint32_t tag); // 0x1402B91D0
extern void w97j_set_tact_audio_1402b85a0(std::uint32_t tag); // 0x1402B91A0
extern std::uint32_t w97j_loc_to_id_140991ab0(std::uint32_t loc); // 0x1409926B0
extern void w97j_set_xml_loc_140962df0(std::uint32_t id); // 0x1409639F0
extern void* w94c_cvar_reg_1406cde40(const char* name, const char* help, i32 flags, const char* def, void* cb, i32 scope, i32 a7, void* a8, i32 a9); // 0x1406CDE40
extern const char* w97j_loc_name_1408a53d0(std::uint32_t loc); // 0x1408A5FD0
extern W97jSmallStr* w97j_norm_portal_1402b6d20(W97jSmallStr* out, const char* s); // 0x1402B7920
extern std::uint32_t w97j_portal_id_1402bb280(const W97jSmallStr* s); // 0x1402BBE80
extern void w97j_set_portal_1408a5630(std::uint32_t id); // 0x1408A6230
extern void w97j_set_build_id_1402b85c0(std::int64_t id); // 0x1402B91C0
extern void w97j_set_build_cb_1402b85b0(void (*cb)()); // 0x1402B91B0
extern void w97j_build_cb_140224440(); // 0x140225040
extern void w97j_tact_a_1402b4bc0(std::uint32_t v); // 0x1402B57C0
extern void w97j_tact_b_1402b4b60(std::uint32_t v); // 0x1402B5760
extern void w97j_tact_c_1402b4c20(std::uint32_t v); // 0x1402B5820
extern void w97j_tact_d_1402b2540(std::uint32_t v); // 0x1402B3140
extern void w97j_teardown_1_1402b4c80(); // 0x1402B5880
extern void w97j_teardown_2_1402b2ce0(); // 0x1402B38E0
extern void w97j_teardown_3_1402bac70(); // 0x1402BB870
extern void w97j_teardown_4_1402b57d0(); // 0x1402B63D0

extern void w97j_dyn_clear_1423639c0(W97jDynStr* s); // 0x1423645C0
extern void w97j_dyn_assign_142363a60(W97jDynStr* dst, const char* src, std::uint32_t len); // 0x142364660

static void dyn_free_elem(W97jDynStr* s) noexcept {
    if (s->data && s->owned) {
        Adapt_w57a_SMemFree(s->data, reinterpret_cast<u64>(kDynStrFile), 130);
    }
}

static void dyn_copy_elem(W97jDynStr* dst, const W97jDynStr* src) noexcept {
    if (dst == src) return;
    w97j_dyn_clear_1423639c0(dst);
    if (src->data) {
        w97j_dyn_assign_142363a60(dst, src->data, src->len);
    }
}

} // namespace

extern void* g_w97j_cb_vtbl_1425e59e8;
extern u32 g_w97j_init_flags_142c90978;
extern u32 g_w97j_fini_flags_142c9097c;
extern void* g_w97j_svc_142ca8910;
extern u8* g_w97j_cvar_uid_142c909a8;
extern void* g_w97j_cvar_override_142c909b8;
extern u8* g_w97j_tact_cfg_142c909b0;
extern const char g_w97j_str_tag_142be49a0[];
extern const char g_w97j_empty_1425e1a15[];
extern const char g_w97j_dyn_tag_142c1fdf8[];

// 0x140225810 (1419B) [IDA 0x140224C10]
bool WowClientInitStartupService() {
    W97jCallbackPair cb1{&g_w97j_cb_vtbl_1425e59e8, reinterpret_cast<void*>(w97j_svc_cb1_140225260)};
    W97jCallbackPair cb2{&g_w97j_cb_vtbl_1425e59e8, reinterpret_cast<void*>(w97j_svc_cb2_1402251a0)};
    w97j_reg_cb_1402b5920(&cb2, &cb1);
    w97j_agent_pre_1402bbfb0();
    g_w97j_init_flags_142c90978 |= 4u;

    void* svc_mem = Adapt_w57a_AllocTagged(8, 3, kStartupSvcFile, fnv1a_tail(kStartupSvcFile), 252, 0);
    g_w97j_svc_142ca8910 = w97j_svc_ctor_1402a3a60(svc_mem);
    w97j_svc_start_1402a5b70(g_w97j_svc_142ca8910);
    g_w97j_init_flags_142c90978 |= 8u;

    w97j_set_mode_1402b6550(2);
    w97j_read_cfg_1402b3b80();
    g_w97j_init_flags_142c90978 |= 0x10u;

    w97j_printf_140211450("Read install config:  uid = '%s'\n", *w97j_get_uid_1402b2df0());
    const char* prod_uid = w97j_get_prod_uid_1408a7180();
    if (prod_uid && prod_uid[0]) {
        w96e_cvar_set_1406cee60(g_w97j_cvar_uid_142c909a8, prod_uid, 1, 0, 0, 1);
    } else {
        prod_uid = *reinterpret_cast<const char**>(g_w97j_cvar_uid_142c909a8 + 80);
    }
    w97j_printf_140211450("Initializing Agent with product UID:  '%s'\n", prod_uid);
    w97j_agent_init_1402b3500(prod_uid);
    w97j_agent_post_1402b4080();
    g_w97j_init_flags_142c90978 |= 0x20u;

    bool used_default_loc = false;
    char env_buf[16]{};
    if (w97j_get_env_141bbf170("LOCALE", env_buf, sizeof(env_buf))) {
        u32 loc = w97j_parse_locale_1408a5450(env_buf);
        w97j_set_text_loc_1408a5650(loc);
        if (w97j_get_env_141bbf170("LOCALE_AUDIO", env_buf, sizeof(env_buf))) {
            loc = w97j_parse_locale_1408a5450(env_buf);
        }
        w97j_set_audio_loc_1408a5620(loc);
    } else {
        u8* text_cv = static_cast<u8*>(w96e_cvar_find_1406cdb60("textLocale"));
        u8* audio_cv = static_cast<u8*>(w96e_cvar_find_1406cdb60("audioLocale"));
        const char* tstr = *reinterpret_cast<const char**>(text_cv + 80);
        const char* astr = *reinterpret_cast<const char**>(audio_cv + 80);
        bool has_text = false;
        u32 tloc = 12;
        if (tstr && tstr[0]) {
            tloc = w97j_parse_locale_1408a5450(tstr);
            w97j_set_text_loc_1408a5650(tloc);
            has_text = true;
        }
        if (astr && astr[0]) {
            w97j_set_audio_loc_1408a5620(w97j_parse_locale_1408a5450(astr));
        } else if (tloc != 12) {
            w97j_set_audio_loc_1408a5620(tloc);
        }
        if (!has_text) {
            u32 def_loc = w97j_default_loc_1408a51d0(0);
            w97j_set_text_loc_1408a5650(def_loc);
            w97j_set_audio_loc_1408a5620(def_loc);
            used_default_loc = true;
        }
    }

    u8* portal_cv = static_cast<u8*>(w96e_cvar_find_1406cdb60("portal"));
    env_buf[0] = 0;
    u32 region = 256;
    if (w97j_get_env_141bbf170("REGION", env_buf, sizeof(env_buf))) {
        region = w97j_parse_region_1408a55b0(env_buf);
    }
    u32 resolved = 0;
    bool has_reg = w97j_resolve_region_1402bbe70(region, &resolved) != 0;
    if (has_reg || used_default_loc) {
        u32 cur_loc = w93c_loc_ctx_1408a5ae0();
        if (has_reg) region = resolved;
        if (!w97j_check_loc_pair_140214250(&region, &cur_loc)) {
            w96e_cvar_set_1406cee60(portal_cv, g_w97j_empty_1425e1a15, 1, 0, 0, 1);
            w97j_teardown_1_1402b4c80();
            g_w97j_fini_flags_142c9097c |= 0x20u;
            w97j_teardown_2_1402b2ce0();
            g_w97j_fini_flags_142c9097c |= 0x10u;
            if (g_w97j_svc_142ca8910) {
                w97j_svc_dtor_1402a4040(g_w97j_svc_142ca8910);
                blz_free_sized_14020a260(g_w97j_svc_142ca8910, 8);
            }
            g_w97j_svc_142ca8910 = nullptr;
            g_w97j_fini_flags_142c9097c |= 8u;
            w97j_teardown_3_1402bac70();
            g_w97j_fini_flags_142c9097c |= 4u;
            w97j_teardown_4_1402b57d0();
            return false;
        }
        w96e_cvar_set_1406cee60(portal_cv, w97j_region_name_1402bb1b0(region), 1, 0, 0, 1);
        w97j_set_text_loc_1408a5650(cur_loc);
        w97j_set_audio_loc_1408a5620(cur_loc);
    }

    if (w97j_get_audio_loc_1408a4ec0() != w93c_loc_ctx_1408a5ae0() && w97j_get_audio_loc_1408a4ec0() != 0) {
        w97j_set_audio_loc_1408a5620(w93c_loc_ctx_1408a5ae0());
    }
    u8* text_cv = static_cast<u8*>(w96e_cvar_find_1406cdb60("textLocale"));
    u8* audio_cv = static_cast<u8*>(w96e_cvar_find_1406cdb60("audioLocale"));
    w97j_set_tact_text_1402b85d0(w97j_loc_to_tag_1408a5380(w93c_loc_ctx_1408a5ae0()));
    w97j_set_tact_audio_1402b85a0(w97j_loc_to_tag_1408a5380(w97j_get_audio_loc_1408a4ec0()));
    w97j_set_xml_loc_140962df0(w97j_loc_to_id_140991ab0(w93c_loc_ctx_1408a5ae0()));

    const char* ov_def = (w97j_get_region_1408a4ed0() == 5) ? "1" : "0";
    g_w97j_cvar_override_142c909b8 = w94c_cvar_reg_1406cde40(
        "overrideArchive", "Whether or not the client loads alternate data", 0, ov_def, nullptr, 4, 0, nullptr, 0);
    w96e_cvar_set_1406cee60(text_cv, w97j_loc_name_1408a53d0(w93c_loc_ctx_1408a5ae0()), 1, 0, 0, 1);
    w96e_cvar_set_1406cee60(audio_cv, w97j_loc_name_1408a53d0(w97j_get_audio_loc_1408a4ec0()), 1, 0, 0, 1);

    W97jSmallStr pstr{};
    w97j_norm_portal_1402b6d20(&pstr, *reinterpret_cast<const char**>(portal_cv + 80));
    w97j_set_portal_1408a5630(w97j_portal_id_1402bb280(&pstr));
    if (static_cast<i64>(pstr.cap) >= 0) {
        Adapt_w57a_SMemFree(pstr.data, reinterpret_cast<u64>(g_w97j_str_tag_142be49a0), 0xFFFFFFFAu);
    }

    if (w97j_get_region_1408a4ed0() == 5) {
        u8* prof = static_cast<u8*>(w96e_cvar_find_1406cdb60("profanityFilter"));
        if (prof) w96e_cvar_set_1406cee60(prof, "1", 1, 0, 0, 1);
    }
    w97j_set_build_id_1402b85c0(5730135);
    w97j_set_build_cb_1402b85b0(w97j_build_cb_140224440);
    if (g_w97j_tact_cfg_142c909b0 && *reinterpret_cast<u32*>(g_w97j_tact_cfg_142c909b0 + 92)) {
        w97j_tact_a_1402b4bc0(w93c_loc_ctx_1408a5ae0());
        w97j_tact_b_1402b4b60(w97j_get_audio_loc_1408a4ec0());
        w97j_tact_c_1402b4c20(w97j_get_region_1408a4ed0());
        w97j_tact_d_1402b2540(w93c_loc_ctx_1408a5ae0());
    }
    g_w97j_init_flags_142c90978 |= 0x40u;
    return true;
}

// 0x1424DEF25 (814B) [IDA 0x1424DE325]
u8* JamDynamicRecordAssign(u8* dst, const u8* src) {
    std::memmove(dst, src, 227);
    *reinterpret_cast<u32*>(dst + 228) = *reinterpret_cast<const u32*>(src + 228);

    auto* darr = reinterpret_cast<W97jDynArr*>(dst + 232);
    const auto* sarr = reinterpret_cast<const W97jDynArr*>(src + 232);
    if (darr == sarr) return dst;

    if (sarr->size <= darr->size) {
        for (u64 i = 0; i < sarr->size; ++i) dyn_copy_elem(&darr->data[i], &sarr->data[i]);
        for (u64 i = sarr->size; i < darr->size; ++i) dyn_free_elem(&darr->data[i]);
        darr->size = sarr->size;
    } else if (sarr->size <= (darr->cap & 0x7FFFFFFFFFFFFFFFull)) {
        for (u64 i = 0; i < darr->size; ++i) dyn_copy_elem(&darr->data[i], &sarr->data[i]);
        for (u64 i = darr->size; i < sarr->size; ++i) {
            darr->data[i] = {};
            dyn_copy_elem(&darr->data[i], &sarr->data[i]);
        }
        darr->size = sarr->size;
    } else {
        for (u64 i = 0; i < darr->size; ++i) dyn_free_elem(&darr->data[i]);
        if (static_cast<i64>(darr->cap) >= 0) {
            Adapt_w57a_SMemFree(darr->data, reinterpret_cast<u64>(g_w97j_dyn_tag_142c1fdf8), 0xFFFFFFFAu);
            darr->data = nullptr;
        }
        auto* nd = static_cast<W97jDynStr*>(Adapt_w57a_AllocTagged(
            static_cast<i32>(sarr->size * 16u), 11, g_w97j_dyn_tag_142c1fdf8, fnv1a_tail(g_w97j_dyn_tag_142c1fdf8), -6, 0));
        for (u64 i = 0; i < sarr->size; ++i) {
            nd[i] = {};
            dyn_copy_elem(&nd[i], &sarr->data[i]);
        }
        darr->data = nd;
        darr->size = sarr->size;
        darr->cap = sarr->size & 0x7FFFFFFFFFFFFFFFull;
    }
    return dst;
}
