// Wave 97: world GameObject_C quest check, PhysData destroy, SceneWindowOutImpl launch, WorldFrame target, Conversation_C line.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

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
#include <cstdio>
#include <cstring>
#include <intrin.h>

extern std::int32_t g_w97y_next_uid_142bddf28;
extern std::uint8_t g_w97y_player_ctx_1431a5ec0[];
extern const __m128 g_w97p_id0_1425e76e0;
extern const __m128 g_w97p_id1_1425e76f0;
extern const __m128 g_w97p_id2_1425e7710;
extern const __m128 g_w97p_id3_1425e7720;
extern std::uint8_t g_w97v_zero_guid_142f42010[16];
extern std::uint64_t g_w97y_speaker_cap_142b8df28;
extern std::uint64_t* g_w97y_speaker_buckets_142b8df30;
extern void (*g_w97y_speaker_init_142b8df48)();
extern std::uint8_t g_w97y_line_db2_142d03a90[];
extern std::uint8_t g_w97y_vo_db2_142cd3a00[];

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kGameObjFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\GameObject_C.cpp";
static constexpr const char* kPhysDataFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Physics\\PhysData.cpp";
static constexpr const char* kSceneOutFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\client\\SceneWindowOutImpl.cpp";
static constexpr const char* kWorldFrameFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldFrame\\WorldFrame.cpp";
static constexpr const char* kConvFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Conversation_C.cpp";
static constexpr const char* kStrTag = ".D";
static constexpr const char* kStrMapTag =
    ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@@blz@@";

inline u64 fmix64_y(u64 x) noexcept {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDull;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ull;
    x ^= x >> 33;
    return x;
}

struct W97yStr {
    char* ptr;
    u64 len;
    u64 cap_tagged;
    char buf[16];
};

struct W97yLogMsg {
    u64 f00;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    i32 pad2c;
    const char* cat;
};

extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
extern std::uint8_t* w97p_cam_cur_14194ac40(); // 0x14194B840
extern std::uint8_t* w97k_active_player_1412c87a0(); // 0x1412C93A0
extern std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::int32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
struct TactLogBuf;
extern "C" void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
static inline void Adapt_w57b_LogBegin(void* _a0, const char* _a1, std::int32_t _a2) { w57b_LogBegin(reinterpret_cast<TactLogBuf*>(_a0), _a1, static_cast<i32>(_a2)); }
struct TactLogBuf;
extern "C" void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
static inline void Adapt_w57b_LogEnd(void* _a0) { w57b_LogEnd(reinterpret_cast<TactLogBuf*>(_a0)); }
struct TactLogBuf;
extern "C" void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
static inline void Adapt_w57b_LogFlush(void* _a0) { w57b_LogFlush(reinterpret_cast<TactLogBuf*>(_a0)); }

extern std::uint8_t* w97y_go_trap_info_141359510(void* go); // 0x14135A110
extern std::uint8_t* w97y_quest_objs_141106be0(std::uint32_t quest_id, std::uint32_t* out_count); // 0x1411077E0
extern std::uint32_t w97y_obj_kind_1410b8460(const void* rec); // 0x1410B9060
extern std::uint32_t w92d_item_slot_kind_14027eb70(const void* rec, std::int32_t z); // 0x14027EB70
extern std::uint8_t w97y_go_check_14135e650(void* go, std::uint8_t flag); // 0x14135F250
extern std::uint8_t* w97y_obj_db_14071cf80(); // 0x14071DB80
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern void w97aq_db2_find_14022d8a0(void* map, void* out, std::int32_t* key); // 0x14022E4A0

extern void tact_op_delete_1404fe310(void* ptr); // 0x1404FEF10
extern void w95k_cas_free_1405b06b0(void* ptr); // 0x1405B06B0

struct PbSmallStr;
extern "C" void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
static inline void Adapt_pb_str_reserve_1401feb10(W97yStr* _a0, std::uint64_t _a1) { pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(_a0), _a1); }
extern void** w97y_shm_create_142289cb0(void** out, std::uint32_t id, W97yStr* name); // 0x14228A8B0
extern void w97y_shm_dtor_1422893a0(void* shm); // 0x142289FA0
extern void w97y_vec_clear_1422770e0(void* vec); // 0x142277CE0
extern void* w97y_env_build_14228ae40(void* out, void* args); // 0x14228BA40
extern std::int32_t w97y_launch_proc_14228efb0(void* path, void* env); // 0x14228FBB0
extern void w94k_co_list_dtor_141f92b30(void* tree, void* node); // 0x141F92B30
extern void w97y_shm_start_14228a7d0(void* shm); // 0x14228B3D0
extern i64 w92_query_perf_counter_1404e5380(); // 0x1404E5380
extern i64 w92_perf_to_ms_1404e52f0(i64 ticks); // 0x1404E52F0
struct TactLogBuf;
extern "C" void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
static inline void Adapt_tact_log_str_1403ddda0(void* _a0, const void* _a1) { tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(_a0), reinterpret_cast<const char*>(_a1)); }
extern "C" void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
static inline void Adapt_w92b_log_u32_alt_1403de810(void* _a0, std::uint32_t _a1) { w92b_log_u32_alt_1403de810(reinterpret_cast<TactLogBuf*>(_a0), static_cast<u32>(_a1)); }

extern std::uint8_t w97y_is_ghost_14124a728(void* unit); // 0x14124B328
extern void w97y_cam_set_target_141961a10(void* cam, void* target, std::int32_t z); // 0x141962610
extern void w97y_ctx_reset_14168a080(void* ctx); // 0x14168AC80
extern void w97y_unit_refresh_1413be410(void* unit); // 0x1413BF010
extern void w97y_unit_attach_1412726e0(void* unit, void* parent); // 0x1412732E0
extern std::uint8_t w97an_disp_mat_141285fb0(void* g, void* out); // 0x141286BB0
extern void w97y_scene_set_target_141a51ae0(void* scene, void* so, void* pos, void* mat, std::int32_t line); // 0x141A526E0
extern void w97y_wf_cam_pre_141ba3620(void* wf); // 0x141BA4220
extern void w97y_cam_apply_14194c430(void* cam, void* scene, std::int32_t z, void* wf_cam); // 0x14194D030
extern void w97y_scene_pre1_141a4e2d0(void* scene); // 0x141A4EED0
extern void w97y_scene_pre2_141a4e010(void* scene); // 0x141A4EC10
extern void w97y_cam_commit_14194a7f0(void* cam, void* dst); // 0x14194B3F0
extern void w97y_scene_focus_141a51a80(void* scene, const void* pos); // 0x141A52680

extern std::uint8_t* w97y_conv_get_line_1411f5af0(void* arr, std::uint8_t idx); // 0x1411F66F0
extern std::uint8_t* w97y_speaker_add_1406db910(void* map, std::int32_t* id); // 0x1406DC510
extern std::uint32_t w97y_conv_count_1411f5b50(void* arr); // 0x1411F6750
extern std::uint8_t* w97y_conv_next_1411f5b40(void* arr); // 0x1411F6740
extern void w97y_conv_emit_141260f50(void* conv, void* ev); // 0x141261B50
extern void w97y_ev_init_140a991a0(void* ev); // 0x140A99DA0
extern void w97y_ev_post_1402bcd10(void* ev); // 0x1402BD910
extern const char* w96e_obj_name_1412d0760(void* unit, std::int32_t a, std::int32_t b, std::int32_t c); // 0x1412D0760
extern void w97y_conv_log_1402134d0(void* conv, const char* fmt, std::int32_t idx, const char* name); // 0x1402140D0
extern void w97y_conv_play_141261730(void* conv, void* rec, std::uint8_t flag, void* unit, void* ctx); // 0x141262330
extern u8 w91b_db2_has_fk_140869b00(void* tbl, u32 id); // 0x14086A700
extern void w93a_ev_init_141289b80(void* vo, std::int32_t a, std::int32_t b, std::uint32_t id, std::int32_t c); // 0x141289B80
extern void w94j_sav_send_14129b700(void* unit_data, void* vo); // 0x14129B700
extern void w93a_ev_dtor_141289f40(void* vo); // 0x141289F40

static void free_phys_buf(u8* self, u64 off, u64 cnt_off) noexcept {
    u64 ptr = *reinterpret_cast<u64*>(self + off);
    if (*w97_at<i32>(self, 268) == 6) {
        u64 base = *w97_at<u64>(self, 256);
        if (!base || ptr < base || ptr >= base + *w97_at<u32>(self, 264)) {
            blz_free_14020a400(reinterpret_cast<void*>(ptr));
        }
    }
    *reinterpret_cast<u64*>(self + off) = 0;
    *reinterpret_cast<u32*>(self + cnt_off) = 0;
}

static void assign_ystr(W97yStr* dst, const char* src, u64 len) noexcept {
    dst->ptr = dst->buf;
    dst->len = 0;
    dst->cap_tagged = 0x800000000000000Full;
    dst->buf[0] = 0;
    Adapt_pb_str_reserve_1401feb10(dst, len);
    if (len) std::memcpy(dst->ptr, src, static_cast<std::size_t>(len));
    dst->ptr[len] = 0;
    dst->len = len;
}

static void free_ystr(W97yStr* s) noexcept {
    if (static_cast<i64>(s->cap_tagged) >= 0) {
        w57a_SMemFree(s->ptr, kStrTag, -6);
    }
}

} // namespace

// 0x14135F2E0 (809B) [IDA 0x14135E6E0]
u8 GameObjectMatchesQuestObjective(u8* go, const void* target_guid, u32 quest_id) {
    auto* info = reinterpret_cast<u32*>(w97y_go_trap_info_141359510(go));
    if (!info) return 0;
    u32 count = 0;
    u8* objs = w97y_quest_objs_141106be0(quest_id, &count);
    if (!count) return 0;

    u8* target_obj = w90_taxi_lookup_141484770(target_guid, 2u, kGameObjFile, 8045);
    u8** recs = *w97_at<u8**>(objs, 8);
    auto* flags = reinterpret_cast<u8*>(info) + 56;

    for (u32 i = 0; i < count; ++i) {
        u8* rec = recs[i];
        if (!rec) continue;
        if (w97y_obj_kind_1410b8460(rec) == 33u) {
            for (i32 j = 0; j < 8; ++j) {
                u8 mode = *(flags - 8 + j);
                bool hit = false;
                if (mode == 1u && target_obj) {
                    hit = (*reinterpret_cast<u32*>(*w97_at<u8*>(target_obj, 16) + 16) == info[j]);
                } else if (mode == 2u) {
                    hit = (w92d_item_slot_kind_14027eb70(rec, 0) == info[j]);
                } else if (mode == 3u) {
                    hit = (quest_id == info[j]);
                }
                if (hit && w97y_go_check_14135e650(go, flags[j])) return 1;
            }
        }
        u8* db = w97y_obj_db_14071cf80();
        u8* slab = *w97_at<u8*>(db, 320);
        u32 val = 0;
        if (slab && static_cast<u64>(rec - *w97_at<u8*>(slab, 8)) <
                        static_cast<u64>(*w97_at<u32>(slab, 48) * *w97_at<u32>(slab, 64))) {
            u8* fld = *w97_at<u8*>(db, 16);
            u32 kind = *w97_at<u32>(fld, 56);
            u32 bit_off = *w97_at<u32>(fld, 60);
            u32 bit_len = *w97_at<u32>(fld, 64);
            if (kind == 1u || kind == 3u || kind == 5u) {
                u64 raw = *reinterpret_cast<u64*>(rec + (bit_off >> 3));
                u32 sh = 64u - bit_len - (bit_off & 7u);
                u64 ex = (raw << sh) >> (64u - bit_len);
                if (kind == 3u) {
                    u8* lut = *reinterpret_cast<u8**>(*w97_at<u8*>(db, 40) + 48);
                    val = *reinterpret_cast<u32*>(lut + 4 * ex);
                } else if (kind == 5u) {
                    u32 sign = 1u << (bit_len - 1u);
                    val = (sign ^ static_cast<u32>(ex)) - sign;
                } else {
                    val = static_cast<u32>(ex);
                }
            } else if (kind == 2u) {
                i32 key = db2_get_bitfield_64(db, rec);
                u8* map = *w97_at<u8*>(db, 88);
                struct FindOut { u64 a; u8* ptr; } fo{};
                w97aq_db2_find_14022d8a0(map + 80, &fo, &key);
                u8* end = *w97_at<u8*>(map, 88) + 8 * *w97_at<u64>(map, 80);
                val = (fo.ptr == end) ? bit_off : *w97_at<u32>(fo.ptr, 4);
            } else {
                continue;
            }
        } else {
            u32 col_off = *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(*w97_at<u8*>(db, 8) + 32) + 8);
            val = *reinterpret_cast<u32*>(rec + col_off);
        }
        if (val == 59u && target_obj) {
            for (i32 j = 0; j < 8; ++j) {
                if (*(flags - 8 + j) == 1u &&
                    *reinterpret_cast<u32*>(*w97_at<u8*>(target_obj, 16) + 16) == info[j] &&
                    w97y_go_check_14135e650(go, flags[j])) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x1414A93A8 (766B) [IDA 0x1414A87A8]
void PhysDataDestroy(u8* self) {
    *reinterpret_cast<u32*>(self) = 0;
    free_phys_buf(self, 8, 16);
    free_phys_buf(self, 24, 32);
    free_phys_buf(self, 40, 48);

    u64 shapes = *w97_at<u64>(self, 56);
    if (*w97_at<i32>(self, 268) == 6) {
        u64 base = *w97_at<u64>(self, 256);
        if ((!base || shapes < base || shapes >= base + *w97_at<u32>(self, 264)) && shapes) {
            u64* hdr = reinterpret_cast<u64*>(shapes - 8);
            for (u64 i = 0; i < *hdr; ++i) {
                u8* s = reinterpret_cast<u8*>(shapes + 80 * i);
                if (void* p = *w97_at<void*>(s, 8)) { blz_free_14020a400(p); *w97_at<void*>(s, 8) = nullptr; }
                if (void* p = *w97_at<void*>(s, 24)) { blz_free_14020a400(p); *w97_at<void*>(s, 24) = nullptr; }
                if (void* p = *w97_at<void*>(s, 32)) { blz_free_14020a400(p); *w97_at<void*>(s, 32) = nullptr; }
                if (void* p = *w97_at<void*>(s, 48)) { blz_free_14020a400(p); *w97_at<void*>(s, 48) = nullptr; }
            }
            tact_op_delete_1404fe310(hdr);
        }
    }
    *w97_at<u64>(self, 56) = 0;
    *w97_at<u32>(self, 64) = 0;

    free_phys_buf(self, 72, 80);
    free_phys_buf(self, 88, 120);
    free_phys_buf(self, 128, 136);
    free_phys_buf(self, 144, 152);
    free_phys_buf(self, 160, 168);
    free_phys_buf(self, 176, 184);
    free_phys_buf(self, 192, 200);
    free_phys_buf(self, 208, 216);
    free_phys_buf(self, 224, 232);

    if (*w97_at<i32>(self, 268) == 6) {
        u64 base = *w97_at<u64>(self, 256);
        u64 ptr = *w97_at<u64>(self, 240);
        if (!base || ptr < base || ptr >= base + *w97_at<u32>(self, 264)) {
            blz_free_14020a400(reinterpret_cast<void*>(ptr));
        }
    }
    *w97_at<u64>(self, 240) = 0;
    if (self[280]) w95k_cas_free_1405b06b0(*w97_at<void*>(self, 256));
    *w97_at<u64>(self, 256) = 0;
    *w97_at<u32>(self, 264) = 0;
    if (void* raw = *w97_at<void*>(self, 272)) {
        w57a_SMemFree(raw, kPhysDataFile, 117);
        *w97_at<void*>(self, 272) = nullptr;
    }
}

// 0x142276033 (747B) [IDA 0x142275433]
u8 SceneWindowOutLaunchService(u8* self) {
    i32 uid = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&g_w97y_next_uid_142bddf28), 1);
    u32 pid = *w97_at<u32>(self, 2064);
    *w97_at<i32>(self, 2068) = uid;

    char name_buf[512]{};
    std::snprintf(name_buf, sizeof(name_buf), "%d_%d", static_cast<i32>(pid), uid);
    W97yStr name{};
    assign_ystr(&name, name_buf, std::strlen(name_buf));

    void* tmp_shm = nullptr;
    void** res = w97y_shm_create_142289cb0(&tmp_shm, pid, &name);
    void* new_shm = *res;
    *res = nullptr;
    if (void* old = *w97_at<void*>(self, 2184)) {
        w97y_shm_dtor_1422893a0(old);
        blz_free_sized_14020a260(old, 184);
    }
    *w97_at<void*>(self, 2184) = new_shm;
    if (tmp_shm) {
        w97y_shm_dtor_1422893a0(tmp_shm);
        blz_free_sized_14020a260(tmp_shm, 184);
    }
    free_ystr(&name);

    if (!*w97_at<void*>(self, 2184)) {
        char buf[512]{};
        W97yLogMsg log{ 0, "Failed to initialize shared memory for uid '%d'.", buf, 512, 0, 4, 0, "BNL_Scene" };
        Adapt_w57b_LogBegin(&log, kSceneOutFile, 659);
        Adapt_w92b_log_u32_alt_1403de810(&log, *w97_at<u32>(self, 2068));
        Adapt_w57b_LogEnd(&log);
        Adapt_w57b_LogFlush(&log);
        return 0;
    }

    w97y_vec_clear_1422770e0(self + 2160);
    *w97_at<u64>(self, 2192) = 0;

    struct LaunchArgs {
        u64 a, b;
        W97yStr s0, s1, s2;
        i32 flag;
        i32 pad;
        u64 extra;
    } args{};
    args.a = *w97_at<u64>(self, 2064);
    args.b = *w97_at<u64>(self, 16);
    assign_ystr(&args.s0, *w97_at<const char*>(self, 24), *w97_at<u64>(self, 32));
    assign_ystr(&args.s1, *w97_at<const char*>(self, 64), *w97_at<u64>(self, 72));
    assign_ystr(&args.s2, *w97_at<const char*>(self, 104), *w97_at<u64>(self, 112));
    args.flag = *w97_at<i32>(self, 144);
    args.extra = *w97_at<u64>(self, 152);

    u64 env[5]{};
    w97y_env_build_14228ae40(env, &args);
    i32 launched = w97y_launch_proc_14228efb0(self + 2080, env);
    *w97_at<i32>(self, 2120) = launched;

    for (u64* n = reinterpret_cast<u64*>(env[0]); n;) {
        w94k_co_list_dtor_141f92b30(env, reinterpret_cast<void*>(n[1]));
        u64* next = reinterpret_cast<u64*>(n[2]);
        if (static_cast<i64>(n[11]) >= 0) w57a_SMemFree(reinterpret_cast<void*>(n[9]), kStrTag, -6);
        if (static_cast<i64>(n[6]) >= 0) w57a_SMemFree(reinterpret_cast<void*>(n[4]), kStrTag, -6);
        w57a_SMemFree(n, kStrMapTag, -6);
        n = next;
    }

    u8 ok = 0;
    if (launched) {
        w97y_shm_start_14228a7d0(*w97_at<void*>(self, 2184));
        self[2072] = 1;
        *w97_at<u64>(self, 2128) = w92_perf_to_ms_1404e52f0(w92_query_perf_counter_1404e5380());
        ok = 1;
    } else {
        char buf[512]{};
        W97yLogMsg log{ 0, "failed to launch service | Path: '%s'", buf, 512, 0, 4, 0, "BNL_Scene" };
        Adapt_w57b_LogBegin(&log, kSceneOutFile, 709);
        Adapt_tact_log_str_1403ddda0(&log, *w97_at<const void*>(self, 2080));
        Adapt_w57b_LogEnd(&log);
        Adapt_w57b_LogFlush(&log);
    }
    free_ystr(&args.s2);
    free_ystr(&args.s1);
    free_ystr(&args.s0);
    return ok;
}

// 0x141BA5780 (730B) [IDA 0x141BA4B80]
void WorldFrameSyncCameraTarget(u8* wf) {
    u8* wf_cam = *w97_at<u8*>(wf, 14560);
    u8* tgt = w90c_taxi_pick_141484700(wf_cam + 152, aurora_fs_available_14020a9a0(), kWorldFrameFile, 3652);
    u8* player = w91b_active_player_141268af0();
    bool skip_target = false;
    if (player) {
        if (w97y_is_ghost_14124a728(player)) {
            if (*w97_at<u64>(wf_cam, 160) >> 58) w97y_cam_set_target_141961a10(wf_cam, nullptr, 0);
            w97y_ctx_reset_14168a080(g_w97y_player_ctx_1431a5ec0);
            skip_target = true;
        } else {
            if (!tgt) {
                w97y_cam_set_target_141961a10(wf_cam, *w97_at<void*>(player, 8), 0);
                w97y_unit_refresh_1413be410(player);
                tgt = *w97_at<u8*>(player, 8);
            }
            if (tgt) {
                u8* pdata = *w97_at<u8*>(player, 73400);
                u64 g0 = *w97_at<u64>(pdata, 2064);
                u64 g1 = *w97_at<u64>(pdata, 2072);
                if ((g0 || g1) && (*w97_at<u32>(player, 72860) & 0x80u) != 0 &&
                    (g0 != *w97_at<u64>(tgt, 8) || g1 != *w97_at<u64>(tgt, 16))) {
                    if (u8* np = w90_taxi_lookup_141484770(pdata + 2064, 1u, kWorldFrameFile, 3681)) {
                        w97y_unit_attach_1412726e0(player, np);
                        w97y_unit_refresh_1413be410(player);
                    }
                }
            }
        }
    }

    if (!skip_target && tgt) {
        using GetSoFn = void*(__fastcall*)(u8*);
        void* so = (*reinterpret_cast<GetSoFn**>(tgt))[8](tgt);
        if (so) {
            void* mover = *w97_at<void*>(tgt, 48);
            using GetXformFn = u8*(__fastcall*)(void*);
            u8* xf = (*reinterpret_cast<GetXformFn**>(mover))[0](mover);
            __m128 mat[4]{ g_w97p_id0_1425e76e0, g_w97p_id1_1425e76f0, g_w97p_id2_1425e7710, g_w97p_id3_1425e7720 };
            if (*w97_at<u64>(xf, 8) >> 58) w97an_disp_mat_141285fb0(xf, mat);
            u8 pos[16];
            std::memcpy(pos, xf, 16);
            w97y_scene_set_target_141a51ae0(*w97_at<void*>(wf, 840), so, pos, mat, 5971);
        }
    }

    w97y_wf_cam_pre_141ba3620(wf);
    auto* cam = reinterpret_cast<float*>(w97p_cam_cur_14194ac40());
    w97y_cam_apply_14194c430(cam, *w97_at<void*>(wf, 840), 0, *w97_at<void*>(wf, 14560));
    w97y_scene_pre1_141a4e2d0(*w97_at<void*>(wf, 840));
    w97y_scene_pre2_141a4e010(*w97_at<void*>(wf, 840));
    w97y_cam_commit_14194a7f0(cam, wf + 976);

    if (*w97_at<u64>(g_w97v_zero_guid_142f42010, 8) >> 58) {
        float focus[4]{};
        if (u8* p = static_cast<u8*>(w97k_active_player_1412c87a0())) {
            using PosFn = float*(__fastcall*)(u8*, float*);
            const float* out = (*reinterpret_cast<PosFn**>(p))[56](p, focus);
            w97y_scene_focus_141a51a80(*w97_at<void*>(wf, 840), out);
        } else {
            focus[0] = cam[15] + cam[12];
            focus[1] = cam[16] + cam[13];
            focus[2] = cam[17] + cam[14];
            w97y_scene_focus_141a51a80(*w97_at<void*>(wf, 840), focus);
        }
    }
}

// 0x14126203B (718B) [IDA 0x14126143B]
void ConversationAdvanceLine(u8* conv, void* ctx, u32** line_ptr, i32* timing) {
    u8* raw = w97y_conv_get_line_1411f5af0(conv + 384, static_cast<u8>(timing[3]));
    u8 entry[24];
    std::memcpy(entry, raw, 24);
    if (!*line_ptr) return;

    u32* line = *line_ptr;
    struct ConvEvent {
        u64 speaker;
        i32 a, b;
        u8 c;
        u8 pad[3];
        i32 d, e, f;
        u8 g[16];
        i32 h;
        i32 pad2;
        u64 z0, z1;
    } ev{};

    if (entry[16]) {
        i32 spk_id = *reinterpret_cast<i32*>(entry);
        u8* spk = nullptr;
        if (spk_id >= 1) {
            if (g_w97y_speaker_buckets_142b8df30) {
                u64 b = (g_w97y_speaker_cap_142b8df28 - 1) & fmix64_y(static_cast<u64>(static_cast<i64>(spk_id)));
                for (u64* n = reinterpret_cast<u64*>(g_w97y_speaker_buckets_142b8df30[b]); n; n = reinterpret_cast<u64*>(n[0])) {
                    if (static_cast<i32>(n[1]) == spk_id) { spk = w97_at<u8>(n, 2); break; }
                }
            }
            if (!spk) {
                spk = w97y_speaker_add_1406db910(&g_w97y_speaker_cap_142b8df28, &spk_id);
                *w97_at<i32>(spk, 376) = spk_id;
            }
            u32 sf = *w97_at<u32>(spk, 432);
            if ((sf & 1u) == 0) {
                if ((sf & 2u) == 0) { g_w97y_speaker_init_142b8df48(); *w97_at<u32>(spk, 432) |= 2u; }
                spk = nullptr;
            }
        }
        ev.speaker = reinterpret_cast<u64>(spk);
        ev.a = *w97_at<i32>(entry, 4);
        ev.b = static_cast<i32>(line[0]);
        ev.c = reinterpret_cast<u8*>(line)[16];
        *reinterpret_cast<u32*>(ev.g) = reinterpret_cast<u8*>(line)[17];
        *w97_at<u32>(ev.g, 4) = reinterpret_cast<u8*>(line)[18];
        ev.f = reinterpret_cast<u16*>(line)[7];
        ev.e = timing[2];
        if (*w97_at<u32>(conv, 488) + 1u < w97y_conv_count_1411f5b50(conv + 384)) {
            if (u8* next = w97y_conv_next_1411f5b40(conv + 384)) ev.d = *w97_at<i32>(next, 4) - timing[1];
            else ev.d = **w97_at<i32*>(conv, 384) - timing[1];
        } else {
            ev.d = **w97_at<i32*>(conv, 384) - timing[1];
        }
        w97y_conv_emit_141260f50(conv, &ev);
    } else {
        if (*w97_at<u64>(entry, 8) >> 58 == 2u) {
            std::memcpy(entry, w92c_player_guid_141269370(), 16);
        }
        u8* unit = w90_taxi_lookup_141484770(entry, 8u, kConvFile, 582);
        if (!unit) return;
        const char* name = w96e_obj_name_1412d0760(unit, 0, 0, 0);
        w97y_conv_log_1402134d0(conv, "Running line %d from unit %s", *w97_at<i32>(conv, 488) + 1, name);
        i32 dummy = 0;
        if (u8* rec = Adapt_w90_spell_get_record_1408644b0(g_w97y_line_db2_142d03a90, line[0], 0, &dummy)) {
            w97y_conv_play_141261730(conv, rec, reinterpret_cast<u8*>(line)[16], unit, ctx);
        }
        if (w91b_db2_has_fk_140869b00(g_w97y_vo_db2_142cd3a00, line[1])) {
            u32 vo[84]{};
            w93a_ev_init_141289b80(vo, 0, 0, line[1], 0);
            w94j_sav_send_14129b700(*w97_at<u8*>(unit, 8), vo);
            w93a_ev_dtor_141289f40(vo);
        }
    }

    if ((reinterpret_cast<u8*>(timing)[13] & 1u) != 0) {
        w97y_ev_init_140a991a0(&ev);
        std::memcpy(ev.g, *w97_at<void*>(conv, 16), 16);
        ev.h = timing[0];
        w97y_ev_post_1402bcd10(&ev);
    }
    ++*w97_at<i32>(conv, 488);
}
