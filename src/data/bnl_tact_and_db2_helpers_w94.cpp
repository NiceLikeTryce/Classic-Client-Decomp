#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cerrno>
#include <intrin.h>

using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TactLogBuf;
struct Db2RangeQuery;
struct Db2RangeResult;

static constexpr u32 W94fFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 16777619u;
    }
    return h;
}

static constexpr const char* kW94fMpIdxPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";
static constexpr const char* kW94fHttpPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
static constexpr const char* kW94fFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\File.cpp";
static constexpr const char* kW94fDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kW94fActionPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Action.cpp";
static constexpr const char* kW94fThroughputImplPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\ThroughputSocketNetworkImpl.cpp";
static constexpr const char* kW94fDlUtilPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadUtil.cpp";
static constexpr const char* kW94fSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kW94fThroughputPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\ThroughputSocketNetwork.cpp";

struct W94fRefVtbl {
    void* slot0;
    void* slot1;
    void (*destroy)(void* self);
    void (*dealloc)(void* self);
};

struct W94fRefCtrl {
    const W94fRefVtbl* vtbl;
    volatile long strong;
    volatile long weak;
};

static inline void W94fReleaseCtrl(W94fRefCtrl* c) {
    if (c && _InterlockedExchangeAdd(&c->strong, -1) == 1) {
        c->vtbl->destroy(c);
        if (_InterlockedExchangeAdd(&c->weak, -1) == 1) {
            c->vtbl->dealloc(c);
        }
    }
}

static inline void W94fReleaseWeak(W94fRefCtrl* c) {
    if (c && _InterlockedExchangeAdd(&c->weak, -1) == 1) {
        c->vtbl->dealloc(c);
    }
}

static inline W94fRefCtrl* W94fLockWeak(W94fRefCtrl* c) {
    if (!c) return nullptr;
    for (;;) {
        const long cur = c->strong;
        if (!cur) return nullptr;
        if (_InterlockedCompareExchange(&c->strong, cur + 1, cur) == cur) return c;
    }
}

struct W94fLogBuf {
    u64 f0;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* tag;
};

struct W94fDb2IterVtbl {
    u64 slot0[5];
    void* (*get)(void* self, i32* idx);
    u64 slot6;
    void (*next)(void* self, i32* idx);
};

struct W94fDb2Query {
    i32 end_id;
    i32 key_id;
    char* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[8192];
    void* table_ref;
    i32 query_key;
};

struct W94fDb2Iter {
    i32 cur;
    i32 pad04;
    void* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[8192];
    W94fDb2IterVtbl** vtbl_obj;
};

struct W94fMpSlot {
    u64 handle;
    u64 pad08;
};

struct W94fMpIndex {
    void* vtbl;
    u8 base[136];
    u64 field90;
    u32 field98;
    u32 pad9C;
    W94fMpSlot slots[16];
    u8 sub[56];
    u64 f1D8;
    u64 f1E0;
    u64 f1E8;
    u64 f1F0;
    u64 f1F8;
    i64 f200;
    u16 f208;
    u16 pad20A;
    u32 f20C;
    u64 f210;
    u64 f218;
    u32 f220;
    u8 f224;
    u8 pad225[3];
    u32 f228;
    u32 pad22C;
};
static_assert(sizeof(W94fMpIndex) == 560, "W94fMpIndex size");
static_assert(offsetof(W94fMpIndex, slots) == 160, "W94fMpIndex::slots");
static_assert(offsetof(W94fMpIndex, sub) == 416, "W94fMpIndex::sub");
static_assert(offsetof(W94fMpIndex, f200) == 512, "W94fMpIndex::f200");
static_assert(offsetof(W94fMpIndex, f228) == 552, "W94fMpIndex::f228");

struct W94fTaskObj {
    void* vtbl;
    u8 flag08;
    u8 pad09[3];
    volatile long refs;
    void* ptr;
    W94fRefCtrl* ctrl;
};

struct W94fActionTask {
    void* vtbl;
    volatile long refs;
    u32 pad0C;
    void* tag;
    void* sched;
    W94fRefCtrl* weak_ctrl;
    void* fn_a;
    void* fn_b;
};
static_assert(sizeof(W94fActionTask) == 56, "W94fActionTask size");

struct W94fAction {
    u64 pad00;
    volatile long refs;
    u32 pad0C;
    void* tag;
    void* sched;
    W94fRefCtrl* weak_ctrl;
    void* fn_a;
    void* fn_b;
};
static_assert(offsetof(W94fAction, fn_b) == 48, "W94fAction::fn_b");

struct W94fDirIter {
    u8 pad00[24];
    void* dir_ctx;
    u8 pad20[11];
    char name[1];
};
static_assert(offsetof(W94fDirIter, dir_ctx) == 24, "W94fDirIter::dir_ctx");
static_assert(offsetof(W94fDirIter, name) == 43, "W94fDirIter::name");

struct W94fStatOut {
    i32 kind;
    u8 is_dir;
    u8 pad05[3];
    u64 mtime;
    i64 size;
};
static_assert(offsetof(W94fStatOut, mtime) == 8, "W94fStatOut::mtime");
static_assert(offsetof(W94fStatOut, size) == 16, "W94fStatOut::size");

struct W94fRbNode {
    W94fRbNode* parent;
    W94fRbNode* left;
    W94fRbNode* right;
    u64 pad18;
    u64 socket_id;
    u64 pad28;
    u64 tag_key;
    u64 pad38;
    u64 alloc_bytes;
    u64 alloc_time;
};
static_assert(offsetof(W94fRbNode, alloc_bytes) == 64, "W94fRbNode::alloc_bytes");
static_assert(offsetof(W94fRbNode, alloc_time) == 72, "W94fRbNode::alloc_time");

struct W94fThroughputNet {
    u64 pad00[5];
    u64 expiry_ns;
    u64 pad30[4];
    W94fRbNode sentinel;
    u8 padA0[0];
};
static_assert(offsetof(W94fThroughputNet, expiry_ns) == 40, "W94fThroughputNet::expiry_ns");
static_assert(offsetof(W94fThroughputNet, sentinel) == 80, "W94fThroughputNet::sentinel");

struct W94fTagInfo {
    u8 pad00[48];
    u64 active_bytes;
};
static_assert(offsetof(W94fTagInfo, active_bytes) == 48, "W94fTagInfo::active_bytes");

struct W94fUnitObj {
    u8 pad00[8];
    void* guid_obj;
    u64 unit_id;
    u8 pad18[368];
    u8* rec_info;
    u8 pad190[5288];
    u32 mask_1638;
    u8 pad163C[796];
    u64 flags_1958;
    u8 pad1960[8];
    u32 flags_1968;
    u32 pad196C;
    u32 flags_1970;
    u8 pad1974[180];
    i32 cast_end_time;
};
static_assert(offsetof(W94fUnitObj, rec_info) == 392, "W94fUnitObj::rec_info");
static_assert(offsetof(W94fUnitObj, mask_1638) == 5688, "W94fUnitObj::mask_1638");
static_assert(offsetof(W94fUnitObj, flags_1958) == 6488, "W94fUnitObj::flags_1958");
static_assert(offsetof(W94fUnitObj, flags_1968) == 6504, "W94fUnitObj::flags_1968");
static_assert(offsetof(W94fUnitObj, flags_1970) == 6512, "W94fUnitObj::flags_1970");
static_assert(offsetof(W94fUnitObj, cast_end_time) == 6696, "W94fUnitObj::cast_end_time");

struct W94fUnitRecInfo {
    u8 pad00[168];
    u32 a8;
    u32 ac;
    u8 padB0[180];
    u32 flags_164;
};
static_assert(offsetof(W94fUnitRecInfo, a8) == 168, "W94fUnitRecInfo::a8");
static_assert(offsetof(W94fUnitRecInfo, flags_164) == 356, "W94fUnitRecInfo::flags_164");

struct W94fSpellVisObj {
    u8 pad00[40];
    u8 a[88];
    u8 b[736];
    u8 flags_360;
};
static_assert(offsetof(W94fSpellVisObj, flags_360) == 864, "W94fSpellVisObj::flags_360");

struct W94fNetWrapper {
    void* vtbl;
    void* self;
    W94fRefCtrl* self_ctrl;
    void* impl;
    W94fRefCtrl* impl_ctrl;
};
static_assert(sizeof(W94fNetWrapper) == 40, "W94fNetWrapper size");

struct W94fNetImpl {
    void* self;
    W94fRefCtrl* weak_ctrl;
};

struct W94fHttpOwner {
    void* ptr;
    W94fRefCtrl* ctrl;
    u64 pad10[20];
    void* disp_owner;
};
static_assert(offsetof(W94fHttpOwner, disp_owner) == 176, "W94fHttpOwner::disp_owner");

// ---- Extern declarations (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void blz_free_14020a400(void* p); // 0x14020B000
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern void w93e_sock_log_i64_1403dea50(TactLogBuf* buf, i64 v); // 0x1403DEA50
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void gx_cond_init_1404f1740(void* cond); // 0x1404F2340
extern void tact_mutex_lock_1404e0d10(void* m); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* m); // 0x1404E1940
extern void* w94f_task_alloc_142547210(u64 sz); // 0x142547210

// MultiProcessIndex externs
extern void* g_w94f_mp_vtbl; // 0x14290F128
extern void* g_w94f_mp_cfg_init; // 0x142BDE6E0
extern void w94f_mp_base_init_142163610(W94fMpIndex* idx, void* path); // 0x142163610
extern void* bnl_shmem_file_ctor_142291340(void* mem, const void* cfg); // 0x142291F40
extern void w94f_mp_buckets_142163c10(W94fMpIndex* idx); // 0x142163C10
extern u32 w94f_mp_init_storage_14215b360(W94fMpIndex* idx, i32 a3, i32 a4, i32 a5, i32 a6); // 0x14215B360

// HTTP shutdown extern
extern void* g_w94f_http_sd_vtbl; // 0x14297CA58

// File.cpp externs
extern void w94f_path_conv_1421cefb0(void* out, void* sv); // 0x1421CEFB0
extern u8 w94f_dir_join_14258b7d0(void* dir_ctx, char* out, void* rel); // 0x14258B7D0
extern u32 w92b_file_stat_1403de490(const char* path, void* out_stat); // 0x1403DE490
extern u64 w94f_to_mtime_1421943a0(u64 raw); // 0x1421943A0

// DBCTypes externs
extern void* g_w94f_svk_db; // 0x142CD4BD0
extern void* g_w94f_svk_eff_db; // 0x142CD4600
extern u64 g_w94f_svk_tbl; // 0x142D13ED8
extern u8 w93a_sv_match_1410f1410(const void* a, const void* b, void* c); // 0x1410F1410
extern u8 w93a_sv_match2_1410f1530(const void* a, const void* b, void* c); // 0x1410F1530
extern u8 w94f_svk_isinit_142375f10(void* rec); // 0x142375F10
extern u32 db2_w5_cu32_1410b72f0(const void* rec); // 0x1410B72F0
extern u32 w92d_get_u32_1410b5870(const void* rec); // 0x1410B5870
extern u8 w93a_sv_effect6_142377d10(u32 id); // 0x142377D10
extern u8 w94f_svk_has_nz6_142377950(u32 id); // 0x142377950

extern u32 g_w94f_skill_max; // 0x142CF9644
extern u64 g_w94f_skill_tbl; // 0x142CF7828
extern const char* g_w94f_empty_str; // 0x1425E2615
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }
extern i32* w94f_skill_rec_1407d6370(u32 id); // 0x1407D6370
extern u32 w94f_skill_upg_1410b3f90(const void* p); // 0x1410B3F90
extern u16 w94f_skill_u16_1410b2e40(const void* p); // 0x1410B2E40
extern u32 w94f_skill_u32_1410b78c0(const void* p); // 0x1410B78C0
extern u8 w94f_skill_u8_1410b09f0(const void* p); // 0x1410B09F0

// Action.cpp externs
extern void* g_w94f_action_task_vtbl; // 0x1429130B8
extern void w94f_action_cancel_142188830(W94fAction* a); // 0x142188830
extern void w94f_action_post_14218afb0(void* sched, void** task_slot, u32 delay); // 0x14218AFB0

// Unit cast visual externs
extern u8 w94f_unit_vis_ok_1412d6b70(); // 0x1412D6B70
extern void w94f_unit_vis_clr_1413f1d70(void* guid, u64 z); // 0x1413F1D70
extern void w94f_unit_vis_sync_141405e00(W94fUnitObj* u, u64 z); // 0x141405E00
extern void* w92d_missile_resolve_14110ef70(u32 id, u32 tag, const void* ctx, u64 z); // 0x14110EF70
extern u8 w94f_unit_svk_ok_142376020(void* rec); // 0x142376020
extern u8 w94f_unit_is_flag_1413ea8a0(void* guid); // 0x1413EA8A0
extern i32 w91c_now_ms_14097aa80(); // 0x14097B680

// Spell rank override externs
extern u64 g_w94f_rank_tbl; // 0x142D02A18
extern void* g_w94f_rank_db; // 0x142CCD020
extern void* w92c_spell_cat_rec_1423765e0(u32 id); // 0x1423765E0
extern u8 w92c_spell_cat_has_flag_142376580(void* cat, u64 z, u64 flag); // 0x142376580
extern u32 w93c_sb_tab_id_142375a90(u32 id); // 0x142375A90
extern u16 w94f_rk_u16_141646fc0(const void* p); // 0x141646FC0
extern u32 w92c_get_u32_141647960(const void* p); // 0x141647960
extern u32 w92c_get_u32_141647780(const void* p); // 0x141647780
extern u8 w91c_spell_valid_1408864c0(void* db, u32 id); // 0x1408870C0

// ThroughputSocketNetworkImpl externs
extern u8* w93e_sock_tag_14257b280(void* map, void* key); // 0x14257B280

// DownloadUtil externs
extern void* g_w94f_dl_mtx; // 0x1432F8810
extern void* g_w94f_dl_vtbl_a; // 0x14291AA30
extern void* g_w94f_dl_vtbl_b; // 0x14291AA50
extern std::int64_t rpc_now_ns_1404e4730(); // 0x1404E5330

// Lua GetItemChildInfo externs
extern u64 g_w94f_ici_tbl; // 0x142D071C8
extern void w94f_ici_init_140e8cc40(void* s); // 0x140E8CC40
extern void w94f_ici_dtor_140e8cdd0(void* s); // 0x140E8CDD0
extern u32 w93b_lua_check_140590100(void* L, i32 idx); // 0x140590100
extern std::int32_t lua_type_140590ad0(void* L, std::int32_t idx); // 0x1405916D0
extern i32 w94f_lua_toint_1405914a0(void* L, i32 idx); // 0x1405914A0
extern u32 w94f_lua_isstr_140590130(void* L, i32 idx); // 0x140590130
extern void w93b_lua_err_140592120(void* L, const char* msg); // 0x140592120
extern const char* w94f_lua_tostr_140591520(void* L, i32 idx, void* len); // 0x140591520
extern void w94f_item_parse_141a201b0(void* out, const char* link); // 0x141A201B0
extern i32 w94f_item_find_a_14132c900(const char* name); // 0x14132C900
extern i32 w94f_item_find_b_1417dd0b0(const char* name); // 0x1417DD0B0
extern void w91_db2_range_open_140700cf0(void* q, void* iter); // 0x1407018F0
extern void w93b_lua_ensure_14058f490(void* L, i32 n); // 0x14058F490
extern u32 w94f_ici_u32_1415d2a30(const void* rec); // 0x1415D2A30
extern u8 w94f_ici_u8_1415cfb10(const void* rec); // 0x1415CFB10
extern void w94f_lua_pushint_140590700(void* L, i64 v); // 0x140590700

// ThroughputSocketNetwork create externs
extern void* g_w94f_tpn_wrap_vtbl; // 0x14297FC78
extern void* g_w94f_tpn_impl_ctrl_vtbl; // 0x14297FD78
extern void* g_w94f_tpn_wrap_ctrl_vtbl; // 0x1426A7A90
extern void* w94f_tpn_impl_ctor_14257aa90(void* mem, void* cfg); // 0x14257AA90

// 0x142159BE0 (471B)
u32 TactMultiProcIndexCreate(W94fMpIndex** out, void* path, i32 a3, i32 a4, i32 a5, i32 a6) {
    const u32 h = W94fFnv1a(kW94fMpIdxPath + 2);
    for (u32 attempt = 1; ; ++attempt) {
        auto* idx = static_cast<W94fMpIndex*>(at_smem_alloc(sizeof(W94fMpIndex), 11, kW94fMpIdxPath, h, 295));
        if (idx) {
            w94f_mp_base_init_142163610(idx, path);
            idx->vtbl = g_w94f_mp_vtbl;
            idx->field90 = 0;
            idx->field98 = 0;
            for (u32 i = 0; i < 16; ++i) {
                tact_lock_init_1404e0d20(&idx->slots[i].handle);
                idx->slots[i].pad08 = 0;
            }
            bnl_shmem_file_ctor_142291340(idx->sub, g_w94f_mp_cfg_init);
            idx->f1D8 = 0;
            idx->f1E0 = 0;
            idx->f1E8 = 0;
            tact_lock_init_1404e0d20(&idx->f1F0);
            gx_cond_init_1404f1740(&idx->f1F8);
            idx->f200 = -1;
            idx->f208 = 0;
            idx->f20C = 0;
            idx->f210 = 0;
            idx->f218 = 0;
            idx->f220 = 0;
            idx->f224 = 0;
            idx->f228 = 0;
            w94f_mp_buckets_142163c10(idx);
        }
        const u32 err = w94f_mp_init_storage_14215b360(idx, a3, a4, a5, a6);
        if (!err) {
            *out = idx;
            return 0;
        }
        if (idx) {
            auto** vt = static_cast<void***>(idx->vtbl);
            reinterpret_cast<void (*)(void*, i32)>(vt[0])(idx, 1);
        }
        if ((err - 13u) > 1u && attempt <= 3) continue;
        return err;
    }
}

// 0x14256A610 (468B)
void BnlHttpFetcherRequestShutdown(W94fHttpOwner* owner) {
    W94fRefCtrl* ctrl = W94fLockWeak(owner->ctrl);
    void* obj = nullptr;
    if (ctrl) {
        obj = owner->ptr;
        _InterlockedExchangeAdd(&ctrl->weak, 1);
        W94fReleaseCtrl(ctrl);
    }

    char text[512]{};
    W94fLogBuf lb{0, "HTTP: shutdown requested", text, 512, 0, 2, 0, "Downloader"};
    w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94fHttpPath, 1728);
    w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));

    W94fRefCtrl* task_ctrl = ctrl;
    if (ctrl) _InterlockedExchangeAdd(&ctrl->weak, 1);
    auto* task = static_cast<W94fTaskObj*>(w94f_task_alloc_142547210(sizeof(W94fTaskObj)));
    if (task) {
        task->vtbl = g_w94f_http_sd_vtbl;
        task->flag08 = 0;
        task->refs = 0;
        task->ptr = obj;
        task->ctrl = ctrl;
        _InterlockedExchangeAdd(&task->refs, 1);
        task_ctrl = nullptr;
    }

    auto** dvt = *static_cast<void***>(owner->disp_owner);
    void* disp = reinterpret_cast<void* (*)(void*)>(dvt[3])(owner->disp_owner);
    auto** ivt = *static_cast<void***>(disp);
    W94fTaskObj* t_arg = task;
    reinterpret_cast<void (*)(void*, W94fTaskObj**)>(ivt[5])(disp, &t_arg);

    if (t_arg && _InterlockedExchangeAdd(&t_arg->refs, -1) == 1) {
        auto** tvt = static_cast<void***>(t_arg->vtbl);
        reinterpret_cast<void (*)(void*, i32)>(tvt[0])(t_arg, 1);
    }
    W94fReleaseWeak(task_ctrl);
    W94fReleaseWeak(ctrl);
}

// 0x14258BE20 (467B)
u32 TactDirIterNextStat(W94fDirIter* it, W94fStatOut* out) {
    struct StrView { const char* p; u64 len; } sv{it->name, std::strlen(it->name)};
    struct PathBuf { u8 head[32]; void* alloc_a; u8 mid[64]; void* alloc_b; } pb{};
    w94f_path_conv_1421cefb0(&pb, &sv);

    char full_path[272]{};
    const bool miss = (w94f_dir_join_14258b7d0(it->dir_ctx, full_path, &pb) == 0);
    if (pb.alloc_b) blz_free_14020a400(pb.alloc_b);
    if (pb.alloc_a) blz_free_14020a400(pb.alloc_a);
    if (miss) return 2;

    struct RawStat { u16 f0[3]; u16 mode; u64 f8; i32 pad10; i32 size; u64 f18; u64 mtime; u64 pad28; } st{};
    if (w92b_file_stat_1403de490(full_path, &st) == -1) {
        const u32 err = static_cast<u32>(*(_errno()));
        if (err == 2) return 5;
        char text[512]{};
        W94fLogBuf lb{0, "error accessing file '%s' while iterating directory: %s [errno %d]",
                      text, 512, 0, 4, 0, "File"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94fFilePath, 207);
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), full_path);
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), std::strerror(static_cast<i32>(err)));
        tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb), err);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        if (err == 1 || err == 13) return 12;
        if (err == 2) return 5;
        return 15;
    }
    out->is_dir = (st.mode & 0x4000u) != 0;
    out->mtime = w94f_to_mtime_1421943a0(st.mtime);
    out->size = st.size;
    out->kind = 3;
    return 0;
}

// 0x141101D14 (466B)
void Db2UpdateSpellVisualKitFlags(W94fSpellVisObj* obj, u32 kit_id) {
    u8 dummy = 0;
    auto* rec = static_cast<u8*>(w90_spell_get_record_1408644b0(g_w94f_svk_db, kit_id, 0, reinterpret_cast<char*>(&dummy)));
    if (!rec || !w93a_sv_match_1410f1410(obj->a, obj->b, rec)) return;

    W94fDb2Query q{};
    q.end_id = -1;
    q.key_id = static_cast<i32>(kit_id);
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL;
    q.table_ref = reinterpret_cast<void*>(g_w94f_svk_tbl);
    q.query_key = static_cast<i32>(kit_id);

    W94fDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    while (q.end_id != -1) {
        void* eff = (*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id);
        if (w94f_svk_isinit_142375f10(eff)) {
            const u32 eid = db2_w5_cu32_1410b72f0(eff);
            void* erec = w90_spell_get_record_1408644b0(g_w94f_svk_eff_db, eid, 0, reinterpret_cast<char*>(&dummy));
            if (w93a_sv_match2_1410f1530(obj->a, obj->b, erec)) {
                if (w93a_sv_effect6_142377d10(db2_w5_cu32_1410b72f0(eff))) {
                    const u8 bit = static_cast<u8>((w92d_get_u32_1410b5870(rec + 24) >> 1) << 2);
                    obj->flags_360 = (obj->flags_360 & ~4u) | ((obj->flags_360 | bit) & 4u);
                }
                if (w94f_svk_has_nz6_142377950(db2_w5_cu32_1410b72f0(eff))) {
                    const u8 bit = static_cast<u8>((w92d_get_u32_1410b5870(rec + 24) >> 22) << 3);
                    obj->flags_360 = (obj->flags_360 & ~8u) | ((obj->flags_360 | bit) & 8u);
                }
            }
        }
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94fDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94fDbcPath, 255);
}

// 0x1410CFE1C (463B)
u32 Db2LookupSkillLineDisplayInfo(u32 skill_id, u8* out_err, const char** out_name, u32* out_flag) {
    if (skill_id >= g_w94f_skill_max - 1) {
        *out_err = 1;
        return 0;
    }
    *out_err = 0;
    auto* owner = static_cast<const u8*>(Adapt_w91b_active_player_141268af0());
    if (!owner) return 0;
    const u8* sub = *reinterpret_cast<const u8* const*>(owner + 59808);
    const i32 target = *reinterpret_cast<const i32*>(sub + 1848);
    if (!target) return 0;
    i32* rec = w94f_skill_rec_1407d6370(skill_id);
    if (!rec) return 0;

    u32 found = 0;
    const i32 upg = static_cast<i32>(w94f_skill_upg_1410b3f90(rec + 1));
    W94fDb2Query q{};
    q.end_id = -1;
    q.key_id = upg;
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL;
    q.table_ref = reinterpret_cast<void*>(g_w94f_skill_tbl);
    q.query_key = upg;

    W94fDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    while (q.end_id != -1) {
        void* r = (*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id);
        if (w94f_skill_u16_1410b2e40(r) == target) {
            found = w94f_skill_u32_1410b78c0(r);
            break;
        }
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94fDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94fDbcPath, 255);

    if (out_name) {
        *out_name = rec[0] ? (reinterpret_cast<const char*>(rec) + rec[0]) : g_w94f_empty_str;
    }
    if (out_flag) {
        *out_flag = w94f_skill_u8_1410b09f0(rec + 1);
    }
    return found;
}

// 0x1421889F8 (462B)
void TactActionScheduleFinalize(W94fAction* a, u32 delay) {
    if (!a->fn_b) return;
    if (!a->weak_ctrl || a->weak_ctrl->strong == 0) {
        w94f_action_cancel_142188830(a);
        return;
    }
    W94fRefCtrl* ctrl = W94fLockWeak(a->weak_ctrl);
    if (!ctrl || !a->sched) {
        a->fn_b = nullptr;
        a->fn_a = nullptr;
        W94fReleaseCtrl(ctrl);
        return;
    }
    void* task_arg = nullptr;
    if (delay != 0xFFFFFFFFu || a->refs != 0) {
        _InterlockedIncrement(&a->refs);
        task_arg = a;
        w94f_action_post_14218afb0(a->sched, &task_arg, delay);
    } else {
        auto* nt = static_cast<W94fActionTask*>(
            at_smem_alloc(sizeof(W94fActionTask), 11, kW94fActionPath, W94fFnv1a(kW94fActionPath + 2), 27));
        if (nt) {
            nt->vtbl = g_w94f_action_task_vtbl;
            nt->refs = 0;
            nt->tag = a->tag;
            nt->sched = a->sched;
            nt->weak_ctrl = ctrl;
            _InterlockedExchangeAdd(&ctrl->weak, 1);
            nt->fn_a = a->fn_a;
            nt->fn_b = a->fn_b;
            _InterlockedIncrement(&nt->refs);
        }
        a->fn_a = nullptr;
        a->fn_b = nullptr;
        task_arg = nt;
        w94f_action_post_14218afb0(a->sched, &task_arg, 0xFFFFFFFFu);
    }
    if (task_arg) {
        auto* t = static_cast<W94fActionTask*>(task_arg);
        if (_InterlockedExchangeAdd(&t->refs, -1) == 1) {
            auto** vt = static_cast<void***>(t->vtbl);
            reinterpret_cast<void (*)(void*, i32)>(vt[0])(t, 1);
        }
    }
    W94fReleaseCtrl(ctrl);
}

// 0x1412F53AF (462B)
void Db2UpdateUnitCastVisualTimer(W94fUnitObj* u) {
    if (!u->cast_end_time) return;
    if (!w94f_unit_vis_ok_1412d6b70()) {
        w94f_unit_vis_clr_1413f1d70(u->guid_obj, 0);
        u->flags_1968 &= ~0x04000000u;
        u->cast_end_time = 0;
        w94f_unit_vis_sync_141405e00(u, 0);
        return;
    }
    const auto* ri = reinterpret_cast<const W94fUnitRecInfo*>(u->rec_info);
    if (ri->a8) {
        const i32 key = static_cast<i32>(reinterpret_cast<u64>(w92d_missile_resolve_14110ef70(ri->a8, ri->ac, reinterpret_cast<const void*>(u->unit_id), 0)));
        W94fDb2Query q{};
        q.end_id = -1;
        q.key_id = key;
        q.ptr = q.inline_buf;
        q.cap_flags = 0x8000000000000400ULL;
        q.table_ref = reinterpret_cast<void*>(g_w94f_svk_tbl);
        q.query_key = key;

        W94fDb2Iter it{};
        db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
        while (q.end_id != -1) {
            void* rec = (*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id);
            if (w94f_unit_svk_ok_142376020(rec) && w93a_sv_effect6_142377d10(db2_w5_cu32_1410b72f0(rec))) {
                break;
            }
            (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
        }
        if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94fDbcPath, 255);
        if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94fDbcPath, 255);
    }

    const u8 flag = w94f_unit_is_flag_1413ea8a0(u->guid_obj);
    const bool has_aura = flag && (u->flags_1970 & 0x4020u) != 0;
    const bool keep = ((u->flags_1958 >> 58) != 0) || ((ri->flags_164 & 0x80000u) != 0) || has_aura;
    const u32 mask = u->mask_1638 & 0x60080Fu;
    const bool expired = (w91c_now_ms_14097aa80() - u->cast_end_time) >= 0;

    if (flag) {
        if (has_aura && !expired) return;
    } else if (keep) {
        if ((u->flags_1968 & 0x04000000u) && expired) {
            u->flags_1968 &= ~0x04000000u;
            w94f_unit_vis_sync_141405e00(u, 0);
        }
        return;
    } else if (!expired && mask == 0) {
        return;
    }

    w94f_unit_vis_clr_1413f1d70(u->guid_obj, 0);
    u->flags_1968 &= ~0x04000000u;
    u->cast_end_time = 0;
    w94f_unit_vis_sync_141405e00(u, 0);
}

// 0x1416560CB (458B)
bool Db2CheckSpellRankOverride(u32 spell_id, const u8* owner, i32 cur_rank, u8 allow_higher) {
    void* rec = w92c_spell_cat_rec_1423765e0(spell_id);
    if (!rec || w92c_spell_cat_has_flag_142376580(rec, 0, 128) || w92c_spell_cat_has_flag_142376580(rec, 4, 0x8000)) {
        return false;
    }
    const i32 rank = static_cast<i32>(w93c_sb_tab_id_142375a90(spell_id));
    if (rank <= cur_rank && !allow_higher) return false;
    if (!allow_higher || rank > cur_rank) return true;

    const i32 key = static_cast<i32>(w94f_rk_u16_141646fc0(owner + 4));
    W94fDb2Query q{};
    q.end_id = -1;
    q.key_id = key;
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL;
    q.table_ref = reinterpret_cast<void*>(g_w94f_rank_tbl);
    q.query_key = key;

    W94fDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    bool res = true;
    while (q.end_id != -1) {
        const auto* r = static_cast<const u8*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id)) + 4;
        if (w92c_get_u32_141647960(r) == spell_id) {
            const u32 sub_id = w92c_get_u32_141647780(r);
            if (w91c_spell_valid_1408864c0(g_w94f_rank_db, sub_id)) {
                res = (cur_rank < static_cast<i32>(w93c_sb_tab_id_142375a90(sub_id)));
                break;
            }
        }
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94fDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94fDbcPath, 255);
    return res;
}

// 0x14257C297 (457B)
bool BnlThroughputExpireAllocations(W94fThroughputNet* net, const u64* now) {
    W94fRbNode* end = &net->sentinel;
    W94fRbNode* it = end->left;
    bool expired_any = false;
    while (it != end) {
        if (it->alloc_bytes) {
            if (*now < it->alloc_time) {
                char text[512]{};
                W94fLogBuf lb{0, "time moving backwards in throttling network", text, 512, 0, 3, 0, "Network"};
                w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94fThroughputImplPath, 861);
                w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
                w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
                it->alloc_time = *now;
            } else if (*now - it->alloc_time > net->expiry_ns) {
                char text[512]{};
                W94fLogBuf lb{0, "throttling: expired bandwidth allocation of %d bytes for socket %d",
                              text, 512, 0, 3, 0, "Network"};
                w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94fThroughputImplPath, 872);
                tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), it->alloc_bytes);
                w93e_sock_log_i64_1403dea50(reinterpret_cast<TactLogBuf*>(&lb), it->socket_id);
                w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
                w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
                W94fTagInfo* ti = reinterpret_cast<W94fTagInfo*>(w93e_sock_tag_14257b280(reinterpret_cast<u8*>(net) + 120, &it->tag_key));
                ti->active_bytes -= it->alloc_bytes;
                it->alloc_bytes = 0;
                it->alloc_time = 0;
                expired_any = true;
            }
        }
        W94fRbNode* r = it->right;
        if (r) {
            for (it = r; it->left; it = it->left) {}
        } else {
            W94fRbNode* p = it->parent;
            while (it == p->right) {
                it = p;
                p = p->parent;
            }
            if (it->right != p) it = p;
        }
    }
    return expired_any;
}

// 0x1421C4153 (457B)
u8 TactDownloadUtilRequestShutdown(void** holder) {
    u8* flag = static_cast<u8*>(at_smem_alloc(1, 11, kW94fDlUtilPath, W94fFnv1a(kW94fDlUtilPath + 2), 374));
    auto* ctrl = static_cast<W94fRefCtrl*>(
        at_smem_alloc(24, 11, kW94fSharedPtrPath, W94fFnv1a(kW94fSharedPtrPath + 2), 599));
    if (ctrl) {
        ctrl->vtbl = static_cast<const W94fRefVtbl*>(g_w94f_dl_vtbl_a);
        ctrl->strong = 1;
        ctrl->weak = 1;
        reinterpret_cast<void**>(ctrl)[2] = flag;
    }
    *flag = 0;
    rpc_now_ns_1404e4730();
    if (ctrl) _InterlockedExchangeAdd(&ctrl->weak, 1);

    W94fRefCtrl* task_ctrl = ctrl;
    if (ctrl) _InterlockedExchangeAdd(&ctrl->weak, 1);
    auto* task = static_cast<W94fTaskObj*>(w94f_task_alloc_142547210(sizeof(W94fTaskObj)));
    if (task) {
        task->vtbl = g_w94f_dl_vtbl_b;
        task->flag08 = 0;
        task->refs = 0;
        task->ptr = flag;
        task->ctrl = ctrl;
        _InterlockedExchangeAdd(&task->refs, 1);
        task_ctrl = nullptr;
    }
    auto** vt = *static_cast<void***>(*holder);
    W94fTaskObj* t_arg = task;
    const u8 ok = reinterpret_cast<u8 (*)(void*, W94fTaskObj**)>(vt[10])(*holder, &t_arg);
    if (t_arg && _InterlockedExchangeAdd(&t_arg->refs, -1) == 1) {
        auto** tvt = static_cast<void***>(t_arg->vtbl);
        reinterpret_cast<void (*)(void*, i32)>(tvt[0])(t_arg, 1);
    }
    W94fReleaseWeak(task_ctrl);
    if (ok) {
        tact_mutex_lock_1404e0d10(&g_w94f_dl_mtx);
        tact_mutex_unlock_1404e0d40(&g_w94f_dl_mtx);
    } else {
        char text[512]{};
        W94fLogBuf lb{0, "downloader shutdown requested after network shutdown", text, 512, 0, 4, 0, "DownloadUtil"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94fDlUtilPath, 414);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
    }
    const u8 result = *flag;
    if (ctrl) {
        W94fReleaseWeak(ctrl);
        W94fReleaseCtrl(ctrl);
    }
    return result;
}

// 0x1415CE5B9 (455B)
u32 Script_GetItemChildInfo(void* L) {
    struct ItemSpec { i32 id; u8 pad[652]; } spec{};
    w94f_ici_init_140e8cc40(&spec);
    u32 ret_count = 0;

    if (!w93b_lua_check_140590100(L, 2) && lua_type_140590ad0(L, 2)) {
        w93b_lua_err_140592120(L, "Usage: GetItemChildInfo(itemID|\"name\"|\"itemlink\" [, slotID])");
        w94f_ici_dtor_140e8cdd0(&spec);
        return 0;
    }

    if (w93b_lua_check_140590100(L, 1)) {
        spec.id = w94f_lua_toint_1405914a0(L, 1);
    } else if (w94f_lua_isstr_140590130(L, 1)) {
        const char* s = w94f_lua_tostr_140591520(L, 1, nullptr);
        if (std::strstr(s, "item:")) {
            w94f_item_parse_141a201b0(&spec, s);
        } else {
            spec.id = w94f_item_find_a_14132c900(w94f_lua_tostr_140591520(L, 1, nullptr));
            if (!spec.id) {
                spec.id = w94f_item_find_b_1417dd0b0(w94f_lua_tostr_140591520(L, 1, nullptr));
            }
        }
    } else {
        w93b_lua_err_140592120(L, "Usage: GetItemChildInfo(itemID|\"name\"|\"itemlink\" [, slotID])");
        w94f_ici_dtor_140e8cdd0(&spec);
        return 0;
    }

    bool filter_slot = false;
    i32 target_slot = 0;
    if (w93b_lua_check_140590100(L, 2)) {
        filter_slot = true;
        target_slot = w94f_lua_toint_1405914a0(L, 2) - 1;
    }

    W94fDb2Query q{};
    q.end_id = -1;
    q.key_id = spec.id;
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL;
    q.table_ref = reinterpret_cast<void*>(g_w94f_ici_tbl);
    q.query_key = spec.id;

    W94fDb2Iter it{};
    w91_db2_range_open_140700cf0(&q, &it);
    it.cur = -1;
    it.ptr = it.inline_buf;
    it.cap_flags = 0x8000000000000400ULL;
    if (q.end_id != -1) {
        i32 cur = q.end_id;
        do {
            const void* rec = (*it.vtbl_obj)->get(it.vtbl_obj, &cur);
            if (!(w93b_lua_ensure_14058f490(L, 2), true)) break;
            if (!filter_slot || w94f_ici_u8_1415cfb10(rec) == target_slot) {
                w94f_lua_pushint_140590700(L, w94f_ici_u32_1415d2a30(rec));
                w94f_lua_pushint_140590700(L, w94f_ici_u8_1415cfb10(rec));
                ret_count += 2;
            }
            (*it.vtbl_obj)->next(it.vtbl_obj, &cur);
        } while (cur != -1);
        if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94fDbcPath, 255);
    }
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94fDbcPath, 255);
    w94f_ici_dtor_140e8cdd0(&spec);
    return ret_count;
}

// 0x142570AAC (452B)
u32 BnlCreateThroughputSocketNetwork(void** out_pair, const u8* cfg) {
    if (!*reinterpret_cast<const void* const*>(cfg + 32)) return 6;
    const u32 nh = W94fFnv1a(kW94fThroughputPath + 2);
    const u32 sh = W94fFnv1a(kW94fSharedPtrPath + 2);

    auto* wrap = static_cast<W94fNetWrapper*>(at_smem_alloc(sizeof(W94fNetWrapper), 9, kW94fThroughputPath, nh, 105));
    if (wrap) {
        wrap->vtbl = g_w94f_tpn_wrap_vtbl;
        wrap->self = nullptr;
        wrap->self_ctrl = nullptr;
        void* raw_impl = at_smem_alloc(200, 9, kW94fThroughputPath, nh, 8);
        auto* impl = raw_impl ? static_cast<W94fNetImpl*>(w94f_tpn_impl_ctor_14257aa90(raw_impl, const_cast<u8*>(cfg))) : nullptr;
        wrap->impl = impl;

        auto* impl_ctrl = static_cast<W94fRefCtrl*>(at_smem_alloc(24, 11, kW94fSharedPtrPath, sh, 599));
        if (impl_ctrl) {
            impl_ctrl->vtbl = static_cast<const W94fRefVtbl*>(g_w94f_tpn_impl_ctrl_vtbl);
            impl_ctrl->strong = 1;
            impl_ctrl->weak = 1;
            reinterpret_cast<void**>(impl_ctrl)[2] = impl;
        }
        wrap->impl_ctrl = impl_ctrl;
        if (impl) {
            if (impl_ctrl) _InterlockedExchangeAdd(&impl_ctrl->weak, 1);
            W94fRefCtrl* prev = impl->weak_ctrl;
            impl->self = impl;
            impl->weak_ctrl = impl_ctrl;
            W94fReleaseWeak(prev);
        }
    }

    auto* wrap_ctrl = static_cast<W94fRefCtrl*>(at_smem_alloc(24, 11, kW94fSharedPtrPath, sh, 599));
    if (wrap_ctrl) {
        wrap_ctrl->vtbl = static_cast<const W94fRefVtbl*>(g_w94f_tpn_wrap_ctrl_vtbl);
        wrap_ctrl->strong = 1;
        wrap_ctrl->weak = 1;
        reinterpret_cast<void**>(wrap_ctrl)[2] = wrap;
    }
    if (wrap) {
        if (wrap_ctrl) _InterlockedExchangeAdd(&wrap_ctrl->weak, 1);
        W94fRefCtrl* prev = wrap->self_ctrl;
        wrap->self = wrap;
        wrap->self_ctrl = wrap_ctrl;
        W94fReleaseWeak(prev);
    }

    out_pair[0] = wrap;
    auto* prev_out = static_cast<W94fRefCtrl*>(out_pair[1]);
    out_pair[1] = wrap_ctrl;
    W94fReleaseCtrl(prev_out);
    return 0;
}
