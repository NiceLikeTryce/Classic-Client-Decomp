#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cerrno>
#include <intrin.h>

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TactLogBuf;
struct Db2RangeQuery;
struct Db2RangeResult;
struct W91bQuestProgress;

static constexpr u32 W94gFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 16777619u;
    }
    return h;
}

static constexpr const char* kW94gDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kW94gPetCachePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBClient\\DBCacheBattlePetName.cpp";
static constexpr const char* kW94gStdDlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloaderImpl.cpp";
static constexpr const char* kW94gManifestPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\SimpleManifest.h";
static constexpr const char* kW94gActionPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Action.cpp";

struct W94gRefVtbl {
    void* slot0;
    void* slot1;
    void (*destroy)(void* self);
    void (*dealloc)(void* self);
};

struct W94gRefCtrl {
    const W94gRefVtbl* vtbl;
    volatile long strong;
    volatile long weak;
};

static inline void W94gReleaseCtrl(W94gRefCtrl* c) {
    if (c && _InterlockedExchangeAdd(&c->strong, -1) == 1) {
        c->vtbl->destroy(c);
        if (_InterlockedExchangeAdd(&c->weak, -1) == 1) {
            c->vtbl->dealloc(c);
        }
    }
}

static inline void W94gReleaseWeak(W94gRefCtrl* c) {
    if (c && _InterlockedExchangeAdd(&c->weak, -1) == 1) {
        c->vtbl->dealloc(c);
    }
}

static inline W94gRefCtrl* W94gLockWeak(W94gRefCtrl* c) {
    if (!c) return nullptr;
    for (;;) {
        const long cur = c->strong;
        if (!cur) return nullptr;
        if (_InterlockedCompareExchange(&c->strong, cur + 1, cur) == cur) return c;
    }
}

struct W94gDb2IterVtbl {
    u64 slot0[5];
    void* (*get)(void* self, i32* idx);
    u64 slot6;
    void (*next)(void* self, i32* idx);
};

struct W94gDb2Query {
    i32 end_id;
    i32 key_id;
    char* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[8192];
    void* table_ref;
    i32 query_key;
};

struct W94gDb2Iter {
    i32 cur;
    i32 pad04;
    void* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[8192];
    W94gDb2IterVtbl** vtbl_obj;
};

struct W94gCriteriaNode {
    W94gCriteriaNode* children;
    u64 child_count;
    u64 pad10[2];
    u32 id;
};
static_assert(sizeof(W94gCriteriaNode) == 40, "W94gCriteriaNode size");
static_assert(offsetof(W94gCriteriaNode, id) == 32, "W94gCriteriaNode::id");

struct W94gCriteriaProgress {
    u64 pad00[3];
    u64 value;
};
static_assert(offsetof(W94gCriteriaProgress, value) == 24, "W94gCriteriaProgress::value");

struct W94gBattlePetMsg {
    u8 pad00[32];
    u8 guid[16];
    u8 pad30[4];
    u8 valid;
    u8 pad35[3];
    u64 owner_id;
    char name[129];
    u8 has_declined;
    char declined[5][97];
};
static_assert(offsetof(W94gBattlePetMsg, valid) == 52, "W94gBattlePetMsg::valid");
static_assert(offsetof(W94gBattlePetMsg, owner_id) == 56, "W94gBattlePetMsg::owner_id");
static_assert(offsetof(W94gBattlePetMsg, name) == 64, "W94gBattlePetMsg::name");
static_assert(offsetof(W94gBattlePetMsg, has_declined) == 193, "W94gBattlePetMsg::has_declined");
static_assert(offsetof(W94gBattlePetMsg, declined) == 194, "W94gBattlePetMsg::declined");

struct W94gBattlePetCacheEntry {
    char name[129];
    u8 pad81[7];
    char* declined_buf;
    u8 guid[16];
    u64 owner_id;
};
static_assert(offsetof(W94gBattlePetCacheEntry, declined_buf) == 136, "W94gBattlePetCacheEntry::declined_buf");
static_assert(offsetof(W94gBattlePetCacheEntry, guid) == 144, "W94gBattlePetCacheEntry::guid");
static_assert(offsetof(W94gBattlePetCacheEntry, owner_id) == 160, "W94gBattlePetCacheEntry::owner_id");

struct W94gDlListNode {
    W94gDlListNode* prev;
    W94gDlListNode* next;
};

struct W94gLogBuf {
    u64 f0;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* tag;
};

struct W94gSimpleManifest {
    u64 pad00;
    u8 reader[80];
    u8 path_str[40];
};
static_assert(offsetof(W94gSimpleManifest, reader) == 8, "W94gSimpleManifest::reader");
static_assert(offsetof(W94gSimpleManifest, path_str) == 88, "W94gSimpleManifest::path_str");

struct W94gTradeSkillEntry {
    i32 recipe_id;
    i32 diff_idx;
    i32 cat_id;
    i32 sub_id;
    u8 pad10[16];
};
static_assert(sizeof(W94gTradeSkillEntry) == 32, "W94gTradeSkillEntry size");

struct W94gActionTask {
    void* vtbl;
    volatile long refs;
    u32 pad0C;
    void* tag;
    void* sched;
    W94gRefCtrl* weak_ctrl;
    void* fn_a;
    void* fn_b;
};
static_assert(sizeof(W94gActionTask) == 56, "W94gActionTask size");

// ---- Extern declarations (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_14020a400(void* p); // 0x14020B000
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w91_db2_range_open_140700cf0(void* q, void* iter); // 0x1407018F0
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20

// Quest/faction u8 lookup externs
extern u64 g_w94g_q_tbl_142d18158; // 0x142D18158
extern u8 w94g_q_u8_14112c1c0(const void* rec); // 0x14112C1C0

// Criteria tree externs
extern void* g_w94g_ct_db; // 0x142CF2060
extern u64 g_w94g_ct_tbl; // 0x142CF3268
extern void* g_w94g_ach_db; // 0x142CF8520
extern u8 w94g_ct_op_14174b800(const void* rec); // 0x14174B800
extern u32 db2_w5_cu32_14174e450(const void* rec); // 0x14174E450
extern "C" std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
static inline const void* Adapt_w92c_player_guid_141269370() { return reinterpret_cast<const void*>(w92c_player_guid_141269370()); }
extern W91bQuestProgress* w91b_quest_prog_14162df10(u32 id); // 0x14162EB10
extern W94gCriteriaProgress* w94g_crit_prog_b_141757130(u32 crit_id, u32 flag); // 0x141757130
extern u16 db2_get_u16_14174cc00(const void* rec); // 0x14174CC00
extern u8 db2_get_u8_14134ff30(const void* rec); // 0x14134FF30
extern void w94g_ach_set_141864040(u32 ach_id, u32 type, u32 tree_id, i32 z); // 0x141864040
extern void w94g_ach_clr_141864cb0(u32 ach_id, u32 type, u32 tree_id, i32 z); // 0x141864CB0
extern i32 w94g_ct_eval_141758830(W94gCriteriaNode* node, u32 mode); // 0x141758830

// BattlePet name cache externs
extern void* g_w94g_pet_cache; // 0x142B8ED60
extern u32 w93c_loc_ctx_1408a5ae0(); // 0x1408A5AE0
extern i32 w94g_profanity_chk_1409a0a60(i32 ctx, char* name, i32 a3, u8 a4, i32 a5, i32 a6, i32 a7); // 0x1409A0A60
extern void w94g_pet_store_1406f7a50(void* cache, const void* guid, const W94gBattlePetCacheEntry* entry); // 0x1406F7A50
extern void w94g_pet_cancel_1406f8770(void* cache, const void* guid, const u64* pair); // 0x1406F8770

// Talent criteria count externs
extern u64 g_w94g_tal_tbl; // 0x142CDDFA8
extern i32 w91c_criteria_key_14132a700(); // 0x14132B300
extern u32 db2_get_u32_1413292e0(const void* rec); // 0x1413292E0
extern u8 w91c_cur_rank_1411f3bc0(void* skills_block, u32 spell_id); // 0x1411F47C0

// StandardDownloaderImpl dtor externs
extern void* g_w94g_dl_vtbl; // 0x14297A208
extern void w94g_dl_free_node_14255f130(void* pool, W94gDlListNode* node, u64 z); // 0x14255F130

// Item/unit scan externs
extern u64 g_w94g_scan_tbl; // 0x142D04918
extern u32 w94g_scan_cb_14248d3e0(i32* ctx, u8 kind, i32* rec); // 0x14248D3E0

// Guild/level rank externs
extern u64 g_w94g_lvl_tbl; // 0x142CDAD48
extern u32 w94g_lvl_key_1416c2320(const void* rec); // 0x1416C2320
extern u16 w94g_lvl_val_140758040(const void* rec); // 0x140758040

// TradeSkillInfo externs
extern u32 g_w94g_ts_count; // 0x1431C2A5C
extern W94gTradeSkillEntry* g_w94g_ts_entries; // 0x1431C2AB0
extern u32 g_w94g_ts_hdr_count; // 0x1431C2A60
extern u32* g_w94g_ts_hdr_ids; // 0x1431C2AC8
extern i32 g_w94g_ts_expanded_mask; // 0x142BBC798
extern u64 g_w94g_ts_tbl; // 0x142CE8838
extern void* g_w94g_ts_db; // 0x142CCD3B0
extern const char* g_w94g_empty_str; // 0x1425E2615
extern const char* g_w94g_diff_names; // 0x14280C670
extern u32 w93b_lua_check_140590100(void* L, i32 idx); // 0x140590100
extern void w93b_lua_err_140592120(void* L, const char* msg); // 0x140592120
extern double w93b_lua_num_1405915c0(void* L, i32 idx); // 0x1405915C0
extern u8 w92c_get_u8_1410af070(const void* rec); // 0x1410AF070
extern void w91b_lua_pushstr_14058fc10(void* L, const char* s); // 0x140590810
extern void lua_pushnum_14058fbf0(void* L, double v); // 0x1405907F0
extern void w91b_lua_pushnil_14058fbd0(void* L); // 0x1405907D0

// SimpleManifest externs
extern i32 w92b_utf8_to_wide_1403e0a50(const char* src, wchar_t* dst, u64 cap); // 0x1403E0A50
extern void* g_w94g_ios_vtbl_a; // 0x14290C170
extern void* g_w94g_ios_vtbl_b; // 0x14290C168
extern void* g_w94g_ios_vtbl_end; // 0x1425F2A58
extern void w92b_stdio_buf_ctor_14213c890(void* fb); // 0x14213C890
extern u8 w92b_stdio_open_mode_142141240(void* buf, const wchar_t* path, i32 mode); // 0x142141240
extern u8 w94g_psv_parse_14213b5e0(void* reader, void* stream, W94gSimpleManifest* self, void* reader2); // 0x14213B5E0
extern void w92b_stdio_buf_dtor_14213ce90(void* fb); // 0x14213CE90

// Spell power count externs
extern u64 g_w94g_sp_tbl; // 0x142CF7A18
extern u32 w94d_uimap_id_14165d1b0(const void* rec); // 0x14165D1B0
extern u32 w94g_sp_match_14165c7d0(const void* rec); // 0x14165C7D0

// Action create dispatch externs
extern void* g_w94g_action_task_vtbl; // 0x1429130B8
extern void* tact_token_table_get_14218b0e0(); // 0x14218BCE0
extern void w94g_act_run_14218c4b0(void* sched, void* ctx); // 0x14218C4B0

// 0x14113E120 (444B)
u32 Db2LookupFirstNonZeroU8ByVtblKey(void* obj) {
    auto** vt = *static_cast<void***>(obj);
    const i32 key = reinterpret_cast<i32 (*)(void*)>(vt[16])(obj);
    W94gDb2Query q{};
    q.end_id = -1;
    q.key_id = key;
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL;
    q.table_ref = reinterpret_cast<void*>(g_w94g_q_tbl_142d18158);
    q.query_key = key;

    W94gDb2Iter it{};
    w91_db2_range_open_140700cf0(&q, &it);
    u32 found = 0;
    while (q.end_id != -1) {
        const void* rec = (*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id);
        const u8 val = w94g_q_u8_14112c1c0(rec);
        if (val) {
            found = val;
            break;
        }
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94gDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94gDbcPath, 255);
    return found ? found : 2;
}

// 0x141761286 (443B)
void Db2EvaluateCriteriaTreeRecursive(W94gCriteriaNode* node, u8 flag_mode, u32 state_override) {
    if (!node) return;
    u8 dummy = 0;
    const auto* rec = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w94g_ct_db, node->id, 0, reinterpret_cast<char*>(&dummy)));
    if (!rec) return;

    u32 next_override = state_override;
    switch (w94g_ct_op_14174b800(rec + 12)) {
        case 0:
        case 1: {
            const u64 pguid = *reinterpret_cast<const u64*>(static_cast<const u8*>(Adapt_w92c_player_guid_141269370()) + 8);
            if (!(pguid >> 58)) break;
            const u32 crit_id = db2_w5_cu32_14174e450(rec + 12);
            W94gCriteriaProgress* prog = flag_mode ? reinterpret_cast<W94gCriteriaProgress*>(w91b_quest_prog_14162df10(crit_id)) : w94g_crit_prog_b_141757130(crit_id, 1);

            W94gDb2Query q{};
            q.end_id = -1;
            q.key_id = static_cast<i32>(node->id);
            q.ptr = q.inline_buf;
            q.cap_flags = 0x8000000000000400ULL;
            q.table_ref = reinterpret_cast<void*>(g_w94g_ct_tbl);
            q.query_key = static_cast<i32>(node->id);

            W94gDb2Iter it{};
            w91_db2_range_open_140700cf0(&q, &it);
            while (q.end_id != -1) {
                const void* link = (*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id);
                const u32 ach_id = static_cast<u32>(static_cast<i16>(db2_get_u16_14174cc00(link)));
                const void* ach = w90_spell_get_record_1408644b0(g_w94g_ach_db, ach_id, 0, reinterpret_cast<char*>(&dummy));
                if (ach) {
                    u8 bit = static_cast<u8>(state_override);
                    if (!state_override) {
                        u64 need = *reinterpret_cast<const u32*>(rec + 8);
                        if (!need) need = 1;
                        bit = (prog && prog->value >= need) ? 2 : 1;
                    }
                    if (bit & db2_get_u8_14134ff30(ach)) {
                        w94g_ach_set_141864040(ach_id, 2, node->id, 0);
                    } else {
                        w94g_ach_clr_141864cb0(ach_id, 2, node->id, 0);
                    }
                }
                (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
            }
            if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94gDbcPath, 255);
            if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94gDbcPath, 255);
            break;
        }
        case 9: {
            u32 need = *reinterpret_cast<const u32*>(rec + 8);
            if (!need) need = 1;
            const i32 have = w94g_ct_eval_141758830(node, static_cast<u32>(2 * flag_mode + 1));
            next_override = (static_cast<u64>(have) < need) ? 1u : 2u;
        }
        // fallthrough
        case 4:
        case 5:
        case 6:
        case 7:
        case 8: {
            for (u64 i = 0; i < node->child_count; ++i) {
                Db2EvaluateCriteriaTreeRecursive(&node->children[i], flag_mode, next_override);
            }
            break;
        }
        default:
            break;
    }
}

// 0x1406F9850 (442B)
void DbCacheBattlePetNameStore(const W94gBattlePetMsg* msg) {
    if (!msg->valid) {
        u64 zero_pair[2]{};
        w94g_pet_cancel_1406f8770(&g_w94g_pet_cache, msg->guid, zero_pair);
        return;
    }
    W94gBattlePetCacheEntry entry{};
    std::memcpy(entry.guid, msg->guid, 16);
    entry.owner_id = msg->owner_id;
    std::strncpy(entry.name, msg->name, 128);
    entry.name[128] = 0;

    if (msg->has_declined) {
        entry.declined_buf = static_cast<char*>(
            w57a_AllocTagged(485, 36, kW94gPetCachePath,
                                         W94gFnv1a(kW94gPetCachePath + 2), 27, 0));
        for (i32 i = 0; i < 5; ++i) {
            char* dst = entry.declined_buf + i * 97;
            std::strncpy(dst, msg->declined[i], 96);
            dst[96] = 0;
        }
    }
    if (entry.name[0]) {
        const i32 pctx = w93c_loc_ctx_1408a5ae0();
        if (w94g_profanity_chk_1409a0a60(pctx, entry.name, 1, 1, 1, 1, 0)) {
            entry.name[0] = 0;
        }
    }
    w94g_pet_store_1406f7a50(&g_w94g_pet_cache, msg->guid, &entry);
    blz_free_sized_14020a260(entry.declined_buf, 485);
}

// 0x14132F660 (438B)
u32 Db2CountKnownTalentCriteria(const u8* obj) {
    u32 count = 0;
    const i32 key = w91c_criteria_key_14132a700();
    W94gDb2Query q{};
    q.end_id = -1;
    q.key_id = key;
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL;
    q.table_ref = reinterpret_cast<void*>(g_w94g_tal_tbl);
    q.query_key = key;

    W94gDb2Iter it{};
    w91_db2_range_open_140700cf0(&q, &it);
    while (q.end_id != -1) {
        const auto* rec = static_cast<const u8*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id));
        count += w91c_cur_rank_1411f3bc0(const_cast<u8*>(obj + 384), db2_get_u32_1413292e0(rec + 8));
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94gDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94gDbcPath, 255);
    return count;
}

// 0x142549F80 (436B)
void BnlStandardDownloaderDestroy(u64* self) {
    self[0] = reinterpret_cast<u64>(g_w94g_dl_vtbl);
    char text[512]{};
    W94gLogBuf lb{0, "download ID %d deleted", text, 512, 0, 0, 0, "Downloader"};
    w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94gStdDlPath, 1702);
    tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), self[3]);
    w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));

    W94gReleaseWeak(reinterpret_cast<W94gRefCtrl*>(self[8247]));
    W94gReleaseWeak(reinterpret_cast<W94gRefCtrl*>(self[8245]));

    auto* head = reinterpret_cast<W94gDlListNode*>(&self[8239]);
    W94gDlListNode* cur = head->next;
    void* pool = reinterpret_cast<void*>(self[8238]);
    head->next = head;
    head->prev = head;
    self[8241] = 0;
    while (cur != head) {
        W94gDlListNode* nxt = cur->next;
        w94g_dl_free_node_14255f130(pool, cur, 0);
        cur = nxt;
    }

    auto* t = reinterpret_cast<W94gActionTask*>(self[38]);
    if (t && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(reinterpret_cast<u8*>(t) + 12), -1) == 1) {
        auto** vt = static_cast<void***>(t->vtbl);
        reinterpret_cast<void (*)(void*, i32)>(vt[0])(t, 1);
    }
    auto* r36 = reinterpret_cast<volatile long*>(self[36]);
    if (r36 && _InterlockedExchangeAdd(r36 + 2, -1) == 1) {
        auto** vt = *reinterpret_cast<void***>(const_cast<long*>(r36));
        reinterpret_cast<void (*)(void*, i32)>(vt[0])(const_cast<long*>(r36), 1);
    }
    if (self[23]) blz_free_14020a400(reinterpret_cast<void*>(self[23]));
    auto* r2 = reinterpret_cast<volatile long*>(self[2]);
    if (r2 && _InterlockedExchangeAdd(r2 + 2, -1) == 1) {
        auto** vt = *reinterpret_cast<void***>(const_cast<long*>(r2));
        reinterpret_cast<void (*)(void*, i32)>(vt[0])(const_cast<long*>(r2), 1);
    }
}

// 0x1409A8C50 (436B)
u32 Db2FindMatchingItemRule(i32* ctx, i32 key) {
    W94gDb2Query q{};
    q.end_id = -1;
    q.key_id = key;
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL;
    q.table_ref = reinterpret_cast<void*>(g_w94g_scan_tbl);
    q.query_key = key;

    W94gDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    u32 res = 0;
    while (q.end_id != -1) {
        auto* rec = static_cast<u8*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id));
        res = w94g_scan_cb_14248d3e0(ctx, rec[18], reinterpret_cast<i32*>(rec));
        if ((res - 1u) <= 10u) break;
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94gDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94gDbcPath, 255);
    return res;
}

// 0x142380930 (435B)
u32 Db2GetLevelBracketIndex(const u8* rec, i32 level) {
    const i32 key = static_cast<i32>(w94g_lvl_key_1416c2320(rec + 4));
    W94gDb2Query q{};
    q.end_id = -1;
    q.key_id = key;
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL;
    q.table_ref = reinterpret_cast<void*>(g_w94g_lvl_tbl);
    q.query_key = key;

    W94gDb2Iter it{};
    w91_db2_range_open_140700cf0(&q, &it);
    i32 idx = 0;
    while (q.end_id != -1) {
        const auto* r = static_cast<const u8*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id));
        if (level < w94g_lvl_val_140758040(r + 4)) break;
        ++idx;
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94gDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94gDbcPath, 255);
    return (idx - 1 > 0) ? static_cast<u32>(idx - 1) : 0u;
}

// 0x14181B72E (433B)
u32 Script_GetTradeSkillInfo(void* L) {
    if (!w93b_lua_check_140590100(L, 1)) {
        w93b_lua_err_140592120(L, "Usage: GetTradeSkillInfo(index)");
        return 0;
    }
    const u32 idx = static_cast<u32>(static_cast<i32>(w93b_lua_num_1405915c0(L, 1)) - 1);
    if (idx < g_w94g_ts_count) {
        const W94gTradeSkillEntry* e = &g_w94g_ts_entries[idx];
        if (e->recipe_id == -1) {
            W94gDb2Query q{};
            q.end_id = -1;
            q.key_id = e->cat_id;
            q.ptr = q.inline_buf;
            q.cap_flags = 0x8000000000000400ULL;
            q.table_ref = reinterpret_cast<void*>(g_w94g_ts_tbl);
            q.query_key = e->cat_id;

            W94gDb2Iter it{};
            w91_db2_range_open_140700cf0(&q, &it);
            while (q.end_id != -1) {
                const auto* r = static_cast<const i32*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id));
                if (static_cast<i8>(w92c_get_u8_1410af070(r + 2)) == e->sub_id) {
                    const char* name = (r[1] && *(reinterpret_cast<const char*>(r) + r[1] + 4))
                        ? (reinterpret_cast<const char*>(r) + r[1] + 4)
                        : (r[0] ? (reinterpret_cast<const char*>(r) + r[0]) : g_w94g_empty_str);
                    w91b_lua_pushstr_14058fc10(L, name);
                    w91b_lua_pushstr_14058fc10(L, "header");
                    lua_pushnum_14058fbf0(L, 0.0);

                    bool expanded = true;
                    if (idx < g_w94g_ts_count && g_w94g_ts_entries[idx].recipe_id < 0) {
                        for (u32 h = 0; h < g_w94g_ts_hdr_count; ++h) {
                            if (g_w94g_ts_hdr_ids[h * 4] == static_cast<u32>(e->cat_id)
                                && g_w94g_ts_hdr_ids[h * 4 + 1] == static_cast<u32>(e->sub_id)) {
                                expanded = ((g_w94g_ts_expanded_mask >> h) & 1) != 0;
                                break;
                            }
                        }
                    }
                    if (expanded) lua_pushnum_14058fbf0(L, 1.0);
                    else w91b_lua_pushnil_14058fbd0(L);

                    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94gDbcPath, 255);
                    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94gDbcPath, 255);
                    return 4;
                }
                (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
            }
            if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94gDbcPath, 255);
            if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94gDbcPath, 255);
        } else {
            u8 dummy = 0;
            const auto* rec = static_cast<const i32*>(
                w90_spell_get_record_1408644b0(g_w94g_ts_db, static_cast<u32>(e->recipe_id), 0, reinterpret_cast<char*>(&dummy)));
            if (rec) {
                const char* name = rec[0] ? (reinterpret_cast<const char*>(rec) + rec[0]) : g_w94g_empty_str;
                w91b_lua_pushstr_14058fc10(L, name);
                w91b_lua_pushstr_14058fc10(L, g_w94g_diff_names + 32 * e->diff_idx);
                lua_pushnum_14058fbf0(L, 0.0);
                w91b_lua_pushnil_14058fbd0(L);
                return 4;
            }
        }
    }
    w91b_lua_pushnil_14058fbd0(L);
    w91b_lua_pushnil_14058fbd0(L);
    lua_pushnum_14058fbf0(L, 0.0);
    w91b_lua_pushnil_14058fbd0(L);
    return 4;
}

// 0x14213F2F0 (430B)
bool SimpleManifestLoadFile(W94gSimpleManifest* self, const char* path) {
    wchar_t wpath[260]{};
    w92b_utf8_to_wide_1403e0a50(path, wpath, 260);

    struct StreamFrame {
        i32* ios_vtbl;
        u64 pad08;
        u32 fb[28];
        void* sb_vtbl;
        u32* fb_ptr;
        i32 state;
    } st{};
    st.ios_vtbl = static_cast<i32*>(g_w94g_ios_vtbl_a);
    st.sb_vtbl = g_w94g_ios_vtbl_b;
    st.fb_ptr = st.fb;
    w92b_stdio_buf_ctor_14213c890(st.fb);

    auto* state_ptr = reinterpret_cast<i32*>(reinterpret_cast<u8*>(st.fb) + st.ios_vtbl[1]);
    if (!w92b_stdio_open_mode_142141240(st.fb, wpath, 12)) {
        *state_ptr |= 4;
        if (!*reinterpret_cast<const u64*>(reinterpret_cast<u8*>(st.fb) - 8 + st.ios_vtbl[1])) {
            *state_ptr |= 1;
        }
    }

    bool ok = false;
    if (*state_ptr) {
        const u32 err = static_cast<u32>(*(_errno()));
        char text[512]{};
        W94gLogBuf lb{0, "failed to open manifest file '%s'. Errno: %d", text, 512, 0, 4, 0, "SimpleManifest"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94gManifestPath, 222);
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), path);
        tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb), err);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
    } else {
        if (path) {
            tact_str_assign_140200320(self->path_str, path, std::strlen(path));
        }
        ok = (w94g_psv_parse_14213b5e0(self->reader, &st, self, self->reader) != 0);
    }
    w92b_stdio_buf_dtor_14213ce90(st.fb);
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&st) + st.ios_vtbl[1]) = g_w94g_ios_vtbl_end;
    return ok;
}

// 0x142382650 (426B)
u32 Db2CountMatchingSpellPowerEntries(const u8* rec, u32 target) {
    u32 count = 0;
    const i32 key = static_cast<i32>(w94d_uimap_id_14165d1b0(rec + 4));
    W94gDb2Query q{};
    q.end_id = -1;
    q.key_id = key;
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL;
    q.table_ref = reinterpret_cast<void*>(g_w94g_sp_tbl);
    q.query_key = key;

    W94gDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    while (q.end_id != -1) {
        const auto* r = static_cast<const u8*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id));
        if (w94g_sp_match_14165c7d0(r + 4) == target) ++count;
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94gDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94gDbcPath, 255);
    return count;
}

// 0x142188D9C (426B)
void TactActionCreateDispatch(W94gActionTask** out_slot, void* ctx, void** ref_pair, void* fn_a, void* fn_b) {
    if (!fn_b) return;
    auto* task = static_cast<W94gActionTask*>(
        at_smem_alloc(sizeof(W94gActionTask), 11, kW94gActionPath, W94gFnv1a(kW94gActionPath + 2), 105));
    W94gRefCtrl* locked_ctrl = nullptr;
    void* locked_ptr = nullptr;
    if (task) {
        if (ref_pair) {
            locked_ctrl = W94gLockWeak(static_cast<W94gRefCtrl*>(ref_pair[1]));
            locked_ptr = locked_ctrl ? ref_pair[0] : nullptr;
        }
        task->vtbl = g_w94g_action_task_vtbl;
        task->refs = 0;
        task->tag = ctx;
        task->sched = locked_ptr;
        task->weak_ctrl = locked_ctrl;
        if (locked_ctrl) _InterlockedExchangeAdd(&locked_ctrl->weak, 1);
        task->fn_a = fn_a;
        task->fn_b = fn_b;
        _InterlockedIncrement(&task->refs);
    }

    W94gActionTask* prev = *out_slot;
    if (prev && _InterlockedExchangeAdd(&prev->refs, -1) == 1) {
        auto** vt = static_cast<void***>(prev->vtbl);
        reinterpret_cast<void (*)(void*, i32)>(vt[0])(prev, 1);
    }
    *out_slot = task;
    W94gReleaseCtrl(locked_ctrl);
    if (ctx) {
        w94g_act_run_14218c4b0(tact_token_table_get_14218b0e0(), ctx);
    }
}
