#include "wow/animation.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>
#include <math.h>
#include <xmmintrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct MapObjScopedLogCtx {
    u64 prev;
    u64 pad;
    u64 extra;
};

struct VehicleMoveSnapshot;
struct VehiclePassengerNode;
struct AnimMoverState;
struct AnimFlaggedObj;
struct AnimVec2Quad;

namespace {

struct AnimCasRec {
    u8 pad0[2];
    u8 kind;
    u8 pad3[9];
    u32 bytes;
};
static_assert(sizeof(AnimCasRec) == 0x10, "AnimCasRec size");

struct AnimCasStats {
    u32 fdid;
    u8 pad4[0x24];
    AnimCasRec* records;
    u64 recCount;
    u8 pad38[0x20];
    float durationSec;
    u8 pad5C[0x0C];
    float writeMbPerSec;
    float totalMbPerSec;
    float readMbPerSec;
    float recordsPerSec;
    u8 handleOut[8];
    u32 dataBytes;
    u32 dataCount;
    u32 maxDataBytes;
    u32 writeBytes;
    u32 writeCount;
};

struct AnimFacingObj {
    u8 pad0[0x10];
    u8 matSlot[8];
    u64 flags18;
    u8 pad20[0x18];
    const u64* tagPair;
    u8 pad40[0x3C];
    float worldX;
    float worldY;
    float worldZ;
    float normX;
    float normY;
};

struct AnimCbEntry {
    u32 flags;
    u8 pad4[0x1C];
};
static_assert(sizeof(AnimCbEntry) == 0x20, "AnimCbEntry size");

struct AnimCbNode {
    AnimCbNode* next;
    AnimCbNode* prev;
    void* handle;
    void* owner;
    u32 index;
    u32 pad24;
};

struct AnimCbOwner {
    u8 pad0[0x1D0];
    u32* ids;
    u8 pad1D8[0x18];
    AnimCbNode* listHead;
    u8 pad1F8[8];
    u32 count;
    u32 pad204;
    AnimCbEntry* entries;
};

struct AnimIntrusiveLink {
    AnimIntrusiveLink* next;
    u64 prevTagged;
};

struct AnimPoolInfo {
    u8 pad0[8];
    u32 baseOffset;
    u32 padC;
    volatile i64 refCount;
    u8 pad18[0x10];
    u32 poolId;
};

struct AnimRefNode {
    u8 pad0[8];
    u32 refCount;
    u32 padC;
    u8 sub10[0x28];
    u8 sub38[0x08];
    AnimIntrusiveLink link40;
    u8 sub50[0x08];
    AnimIntrusiveLink link58;
    u8 sub68[0x08];
    AnimIntrusiveLink link70;
    u8 lock80[8];
};

struct AnimMoverRec {
    u8 pad0[0x118];
    u64 guidLo;
    u64 guidHi;
};

struct AnimMoverCfg {
    u8 pad0[0x5C];
    u32 flag;
};

struct AnimExpiredMgr {
    u8 pad0[0x60];
    u32 curTick;
    u8 pad64[0x1C];
    i32 linkOff;
    u8 pad84[0x0C];
    u64 headTagged;
    u8 pad98[0x18];
    u8 mutex[8];
    u8 padB8[8];
    u32 maxAge;
};

struct AnimExpiredNode {
    u8 pad0[0x38];
    AnimIntrusiveLink link;
    u32 timestamp;
};

struct AnimTurnState {
    u8 pad0[0x5C];
    u32 flags;
    u8 pad60[0x11C];
    u32 moveTag;
    u32 seqId;
    u32 pad184;
    u32 activeFlag;
};

struct AnimApplyObj {
    u8 pad0[0x58];
    u32 stateFlags;
    u8 pad5C[0x14C];
    u64 cbTagged;
};

struct AnimApplyVtbl {
    void* pad0;
    void (*onApplied)(void* self, const u32* id, const void* snap);
};

struct AnimRibbonModelVtbl {
    void* pad0[0x10];
    u32 (*getBatchId)(void* self);
};

struct AnimRibbonBatch {
    u8 pad0[0x30];
    i32 modelIdx;
};

struct AnimRibbonModel {
    void* vtbl;
    u8 pad8[0x528];
    void* ctx530;
    u8 pad538[0x68];
    void** batchTable;
};

struct AnimRibbonObj {
    void* pipe;
    u8 pad8[0x48];
    u8* state;
    u8 pad58[0x20];
    AnimRibbonBatch* batch;
    u8 pad80[0x10];
    AnimRibbonModel* model;
};

struct AnimM2Array {
    u16 count;
    u16 hi;
    u32 lo;
    inline u64 baseAddr() const {
        return (static_cast<u64>(hi) << 32) | static_cast<u64>(lo);
    }
};

struct AnimBoneOwner {
    u8 pad0[0x18];
    void* handle;
    u8 pad20[0x3B0];
    void* fallbackObj;
    u8 pad3D8[0x220];
    u8* altHolder;
    void* seqTable;
};

struct AnimBoneAltHolder {
    u8 pad0[0x38];
    void* primaryObj;
    void* altObj;
};

struct AnimBoneOut {
    u8 pad0[4];
    u16 boneA;
    u8 pad6[2];
    u16 boneB;
    u8 flagA;
    u8 padB[0x15];
    u32 seqId;
    u8 pad24[4];
    u8 outSub[8];
};

static inline void anim_unlink_intrusive(AnimIntrusiveLink* link) {
    AnimIntrusiveLink* next = link->next;
    if (next == nullptr) return;
    u64 prevTag = link->prevTagged;
    AnimIntrusiveLink** slot;
    if ((prevTag & 1ULL) == 0 && prevTag != 0) {
        i32 off = static_cast<i32>(reinterpret_cast<u64>(link)) -
                  static_cast<i32>(next->prevTagged);
        slot = reinterpret_cast<AnimIntrusiveLink**>(reinterpret_cast<u8*>(prevTag) + off);
    } else {
        slot = reinterpret_cast<AnimIntrusiveLink**>(prevTag & ~1ULL);
    }
    *slot = next;
    next->prevTagged = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

static inline bool anim_is_end_tagged(u64 v) {
    return v == 0 || (v & 1ULL) != 0;
}

} // namespace

extern "C" {
extern const __m128 g_anim_ident_mat[4];
extern u64 g_anim_facing_tag_lo;
extern u64 g_anim_facing_tag_hi;
extern u8 g_anim_facing_ctx;
extern const char g_anim_cb_tag[];
extern void* g_anim_cb_fn_a;
extern void* g_anim_cb_fn_b;
extern void* g_anim_cb_fn_c;
extern void* g_anim_cb_fn_d;
extern void* g_anim_cb_fn_e;
extern const char g_anim_ref_warn_msg[];
extern AnimMoverCfg* g_anim_mover_cfg;
extern u64 g_anim_saved_guid_lo;
extern u64 g_anim_saved_guid_hi;
extern u64 g_anim_active_list_head;
extern const char g_anim_active_free_tag[];
extern AnimPoolInfo* g_anim_expired_pool;
extern float g_anim_pitch_limit_a;
extern float g_anim_pitch_limit_b;
extern float g_anim_pitch_slope_b;
extern void* g_anim_ribbon_scope_a;
extern void* g_anim_ribbon_scope_b;
extern u8 g_anim_pkt_global_flag;
extern const char g_anim_pkt_free_tag[];

bool cas_open_fdid_1405af4d0(u32 fdid, void* outHandle, u32 flags); // 0x1405AF4D0
bool anim_cas_load_records_1411bf450(AnimCasStats* stats); // 0x1411BF450
bool anim_cas_finalize_1411bfab0(AnimCasStats* stats); // 0x1411BFAB0
void anim_facing_pre_141193010(AnimFacingObj* obj); // 0x141193010
u8 w97an_disp_mat_141285fb0(void* g, void* out); // 0x141286BB0
const void* w97l_mat_inv_1415946c0(const void* in, void* out); // 0x1415952C0
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void* world_register_callbacks_1408aa2d0(u32 id, u32 mode, void* ctx, void* cbA, void* cbB, void* cbC, void* cbD, void* cbE); // 0x1408AA2D0
void w97j_printf_140211450(const char* fmt, ...); // 0x140212050
void db2_node_base_dtor_140270180(void* base); // 0x140270D80
i64 w92_mutex_destroy_1404e1f50(void* lock); // 0x1404E1F50
void anim_ref_node_tail_14117ee50(void* sub); // 0x14117EE50
void* anim_mover_owner_141286a90(void* mover); // 0x141286A90
void w96c_bgs_cb_err_1401ff820(); // 0x1401FF820
void anim_mover_rec_dtor_142527d90(void* rec); // 0x142527D90
void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
void anim_mover_clear_1412873f0(u32 zero); // 0x1412873F0
void anim_mover_flush_global_1411ad080(); // 0x1411AD080
void anim_active_list_clear_14119c750(u64* head); // 0x14119C750
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
void anim_expired_dtor_141122b30(void* node); // 0x141122B30
void pool_free_slot_1411f7040(u32 poolId, u32 idx); // 0x1411F7C40
void anim_expired_post_141180a10(u32 forceAll); // 0x141180A10
bool anim_turn_apply_1411bcce0(AnimTurnState* st, u32 target, u8 flag); // 0x1411BCCE0
void vehicle_capture_move_14119ab80(VehicleMoveSnapshot* out, VehiclePassengerNode* node); // 0x14119AB80
void anim_apply_body_1411beb30(void* dst, u32 seq, const void* src, const void* extra, u8 flag, u8 one); // 0x1411BEB30
bool anim_apply_check_a_1411aa0b0(void* obj); // 0x1411AA0B0
bool anim_apply_check_b_14119e770(void* obj); // 0x14119E770
void anim_apply_mode_1411a8b60(void* obj, u8 one); // 0x1411A8B60
void anim_mover_flush_14119b250(AnimMoverState* mover); // 0x14119B250
void anim_apply_alt_3e_14119ae80(void* obj, u32 sum, u32 code, u32 z0, float speed, u8 z1, u32 z2, const void* src); // 0x14119AE80
void anim_apply_alt_gen_14119b120(void* obj, u32 sum, u32 code, u32 z0, float speed, const void* src); // 0x14119B120
void anim_apply_alt_ext_14119b4a0(void* obj, u32 sum, u32 code, u32 z0, u32 z1, const void* a, u32 b, const void* src); // 0x14119B4A0
void anim_ribbon_scope_push_a_14020fa60(void* scope, void* cb); // 0x14020FA60
void anim_ribbon_scope_pop_a_14020fac0(void* scope); // 0x14020FAC0
void MapObjScopedCtxPush(MapObjScopedLogCtx* scope, void (*callback)()); // 0x14020FA30
void MapObjScopedCtxPop(MapObjScopedLogCtx* scope); // 0x14020FA90
void anim_ribbon_draw_1414e9d30(void* batch, const void* args, void* stA, void* stB); // 0x1414E9D30
void anim_ribbon_commit_1414fdbe0(void* pipe, void* stB); // 0x1414FDBE0
u32 anim_bone_seq_resolve_1411862d0(void* entry); // 0x1411862D0
void anim_bone_apply_a_14117dc40(void* obj, u16 boneIdx); // 0x14117DC40
void anim_bone_apply_b_14112b320(void* obj, u16 boneIdx); // 0x14112B320
void anim_bone_setup_141186b10(void* tbl, u8* outSub, u8 useAlt); // 0x141186B10
void anim_bone_dispatch_141186610(void* target, u32 mode, float weight, AnimBoneOut* out, void* entry, void* handle); // 0x141186610
void anim_pkt_init_1424c3250(void* pkt); // 0x1424C3250
void anim_ev_fill_142528280(AnimFlaggedObj* obj, u32 code, u32 zero, u8 hasActive, const AnimVec2Quad* guid); // 0x142528280
u32 anim_ev_get_param_1411a8e10(AnimFlaggedObj* obj); // 0x1411A8E10
void w97y_ev_post_1402bcd10(void* pkt); // 0x1402BD910
void anim_ev_dispatch_1411a5bb0(AnimFlaggedObj* obj, u32 code); // 0x1411A5BB0
}

// 0x1411BE6D0 (real 0x1411BF2D0, 381B)
bool anim_cas_compute_stats(AnimCasStats* stats) {
    if (stats->fdid == 0) return false;
    if (!cas_open_fdid_1405af4d0(stats->fdid, stats->handleOut, 0)) return false;
    if (!anim_cas_load_records_1411bf450(stats) || stats->recCount == 0) return false;

    stats->dataBytes = 0;
    stats->dataCount = 0;
    stats->maxDataBytes = 0;
    u32 maxBytes = 0;
    for (u64 i = 0; i < stats->recCount; ++i) {
        const AnimCasRec& r = stats->records[i];
        if (r.kind == 'd') {
            ++stats->dataCount;
            stats->dataBytes += r.bytes;
            if (r.bytes > maxBytes) maxBytes = r.bytes;
        } else if (r.kind == 'w') {
            ++stats->writeCount;
            stats->writeBytes += r.bytes;
        }
    }
    stats->maxDataBytes = maxBytes;

    float rps = static_cast<float>(stats->dataCount) / stats->durationSec;
    float invRps = 1.0f / rps;
    stats->recordsPerSec = rps;
    stats->writeMbPerSec = static_cast<float>(static_cast<i32>(stats->dataBytes) / 1000) * invRps;
    stats->totalMbPerSec = static_cast<float>(static_cast<i32>(stats->writeBytes) / 1000) * invRps;
    stats->readMbPerSec = static_cast<float>(static_cast<i32>(stats->writeBytes + stats->dataBytes) / 1000) * invRps;
    return anim_cas_finalize_1411bfab0(stats);
}

// 0x14119E460 (real 0x14119F060, 369B)
void anim_update_facing_dir(AnimFacingObj* obj) {
    anim_facing_pre_141193010(obj);
    if (((obj->flags18 >> 58) & 0xFFu) == 0) return;
    if (obj->tagPair[0] != g_anim_facing_tag_lo || obj->tagPair[1] != g_anim_facing_tag_hi) return;

    __m128 mat[4] = { g_anim_ident_mat[0], g_anim_ident_mat[1], g_anim_ident_mat[2], g_anim_ident_mat[3] };
    w97an_disp_mat_141285fb0(obj->matSlot, mat);
    __m128 invMat[4] = {};
    const auto* m = static_cast<const float*>(w97l_mat_inv_1415946c0(mat, invMat));

    float nx = obj->normX;
    float ny = obj->normY;
    obj->worldX = nx * m[0] + ny * m[4];
    obj->worldY = nx * m[1] + ny * m[5];
    obj->worldZ = nx * m[2] + ny * m[6];

    float lenSq = obj->worldX * obj->worldX + obj->worldY * obj->worldY;
    obj->normX = obj->worldX;
    obj->normY = obj->worldY;
    if (lenSq > 2.38418579e-7f) {
        float invLen = 1.0f / sqrtf(lenSq);
        obj->normX *= invLen;
        obj->normY *= invLen;
    }
}

// 0x14117A1C0 (real 0x14117ADC0, 327B)
i32 anim_register_cb_entries(AnimCbOwner* owner) {
    for (u32 i = 0; i < owner->count; ++i) {
        if (i >= owner->count) return 0;
        AnimCbEntry* entry = &owner->entries[i];
        if ((entry->flags & 3u) != 0) continue;
        entry->flags |= 1u;
        auto* node = static_cast<AnimCbNode*>(
            w57a_AllocTagged(0x28, 8, g_anim_cb_tag, 0, -2, 8));
        node->next = owner->listHead;
        node->prev = owner->listHead->prev;
        owner->listHead->prev = node;
        owner->listHead = node;
        node->owner = owner;
        node->index = i;
        node->handle = world_register_callbacks_1408aa2d0(
            owner->ids[i], 3, node, g_anim_cb_fn_a, g_anim_cb_fn_b, g_anim_cb_fn_c, g_anim_cb_fn_d, g_anim_cb_fn_e);
    }
    return 1;
}

// 0x14117E2E0 (real 0x14117EEE0, 325B)
void anim_ref_node_destroy(AnimRefNode* node) {
    if (node->refCount != 0) {
        w97j_printf_140211450(g_anim_ref_warn_msg);
    }
    db2_node_base_dtor_140270180(node->sub38);
    w92_mutex_destroy_1404e1f50(node->lock80);
    db2_node_base_dtor_140270180(node->sub68);
    anim_unlink_intrusive(&node->link70);
    db2_node_base_dtor_140270180(node->sub50);
    anim_unlink_intrusive(&node->link58);
    db2_node_base_dtor_140270180(node->sub38);
    anim_unlink_intrusive(&node->link40);
    anim_ref_node_tail_14117ee50(node->sub10);
}

// 0x14119E8C0 (real 0x14119F4C0, 313B)
void anim_mover_shutdown_owner(void* mover) {
    auto* rec = static_cast<AnimMoverRec*>(anim_mover_owner_141286a90(mover));
    if (rec == nullptr) return;
    if (g_anim_mover_cfg != nullptr && g_anim_mover_cfg->flag != 0 &&
        (rec->guidLo != 0 || rec->guidHi != 0)) {
        g_anim_saved_guid_lo = rec->guidLo;
        g_anim_saved_guid_hi = rec->guidHi;
    }
    w96c_bgs_cb_err_1401ff820();
    anim_mover_rec_dtor_142527d90(rec);
    blz_free_sized_14020a260(rec, 0x178);
    anim_mover_clear_1412873f0(0);
    anim_mover_flush_global_1411ad080();
    anim_active_list_clear_14119c750(&g_anim_active_list_head);

    while (!anim_is_end_tagged(g_anim_active_list_head)) {
        auto* link = reinterpret_cast<AnimIntrusiveLink*>(g_anim_active_list_head);
        anim_unlink_intrusive(link);
        anim_unlink_intrusive(link);
        w57a_SMemFree(link, g_anim_active_free_tag, -2);
    }
}

// 0x1411131E0 (real 0x141113DE0, 303B)
void anim_flush_expired_nodes(AnimExpiredMgr* mgr, u32 forceAll) {
    tact_mutex_lock_1404e0d10(mgr->mutex);
    u64 cur = anim_is_end_tagged(mgr->headTagged) ? 0ULL : mgr->headTagged;
    while (!anim_is_end_tagged(cur)) {
        u64 next = *reinterpret_cast<const u64*>(cur + mgr->linkOff + 8);
        next = anim_is_end_tagged(next) ? 0ULL : next;
        auto* node = reinterpret_cast<AnimExpiredNode*>(cur);
        if (forceAll == 0 && (mgr->curTick - node->timestamp) < mgr->maxAge) {
            break;
        }
        anim_unlink_intrusive(&node->link);
        AnimPoolInfo* pool = g_anim_expired_pool;
        anim_expired_dtor_141122b30(node);
        InterlockedDecrement64(&pool->refCount);
        u32 idx = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(node) + pool->baseOffset - 4);
        pool_free_slot_1411f7040(pool->poolId, idx);
        cur = next;
    }
    anim_expired_post_141180a10(forceAll);
    tact_mutex_unlock_1404e0d40(mgr->mutex);
}

// 0x141199BB0 (real 0x14119A7B0, 303B)
bool anim_set_turn_sequence(AnimTurnState* st, u8 enabled, u32 seqBase) {
    if (enabled == 0) return false;
    if (((st->flags >> 2) & 1u) != 0) {
        st->moveTag = seqBase;
        st->activeFlag = 1;
        st->seqId = seqBase + 0x7D;
        return false;
    }
    bool ok = anim_turn_apply_1411bcce0(st, seqBase, 1);
    st->seqId = seqBase + 0x7D;
    return ok;
}

// 0x1411AB8B0 (real 0x1411AC4B0, 303B)
bool anim_apply_move_sequence(AnimApplyObj* obj, u32 seqId, const void* src, u32 code, u32 extra, float speed) {
    u8 snap[0x50] = {};
    vehicle_capture_move_14119ab80(reinterpret_cast<VehicleMoveSnapshot*>(snap),
                                   reinterpret_cast<VehiclePassengerNode*>(obj));
    if (code == 0x31u) {
        snap[0x3D] = 1;
    }
    anim_apply_body_1411beb30(obj, seqId, src, &extra, 0, 0);
    if ((obj->stateFlags & 0x6008FFu) != 0 || anim_apply_check_a_1411aa0b0(obj) || anim_apply_check_b_14119e770(obj)) {
        anim_mover_flush_14119b250(reinterpret_cast<AnimMoverState*>(obj));
    } else {
        anim_apply_mode_1411a8b60(obj, 1);
    }
    void* cb = ((obj->cbTagged & 1ULL) != 0) ? reinterpret_cast<void*>(obj->cbTagged & ~1ULL) : &obj->cbTagged;
    (*static_cast<AnimApplyVtbl**>(cb))->onApplied(cb, &seqId, snap);
    return true;
}

// 0x1411916B0 (real 0x1411922B0, 288B)
float anim_clamp_pitch_curve(float delta, float current, u8 useLimits, u8 skipZeroClamp) {
    float slope = 19.2911f;
    if (current >= g_anim_pitch_limit_a) {
        current = g_anim_pitch_limit_a;
    }
    float cap = g_anim_pitch_limit_a;
    if (useLimits != 0) {
        cap = g_anim_pitch_limit_b;
        if (current > cap) current = cap;
        if (skipZeroClamp == 0) {
            float base = current;
            if (base < 0.0f) {
                float threshold = base * -0.0518374f;
                if (threshold < 0.0f) threshold = 0.0f;
                if (delta < threshold) {
                    return delta * slope + base;
                }
                delta -= threshold;
                current = 0.0f;
            }
            slope = g_anim_pitch_slope_b;
        }
    }
    float res = slope * delta + current;
    return (res > cap) ? cap : res;
}

// 0x14115F870 (real 0x141160470, 268B)
void anim_draw_m2_ribbon(AnimRibbonObj* obj) {
    u32 batchId = (*static_cast<AnimRibbonModelVtbl**>(obj->model->vtbl))->getBatchId(obj->model);
    struct RibbonScope {
        u64 pad[2];
        const char* fmt;
        i32 modelIdx;
        u32 batchId;
    } scopeA = {};
    anim_ribbon_scope_push_a_14020fa60(&scopeA, g_anim_ribbon_scope_a);
    scopeA.fmt = "M2 Ribbon: model=%d batch=%u";
    scopeA.modelIdx = obj->batch->modelIdx;
    scopeA.batchId = batchId;

    MapObjScopedLogCtx scopeB = {};
    MapObjScopedCtxPush(&scopeB, reinterpret_cast<void (*)()>(g_anim_ribbon_scope_b));
    scopeB.extra = reinterpret_cast<u64>(obj->model);
    (*static_cast<AnimRibbonModelVtbl**>(obj->model->vtbl))->getBatchId(obj->model);

    void* drawArgs[3] = { obj->pipe, obj->model->ctx530, obj->state + 0xD618 };
    void* batchSlot = obj->model->batchTable[obj->batch->modelIdx];
    anim_ribbon_draw_1414e9d30(batchSlot, drawArgs, obj->state + 0xD558, obj->state + 0xD5D8);
    anim_ribbon_commit_1414fdbe0(obj->pipe, obj->state + 0xD5D8);

    MapObjScopedCtxPop(&scopeB);
    anim_ribbon_scope_pop_a_14020fac0(&scopeA);
}

// 0x14114DAA0 (real 0x14114E6A0, 267B)
void anim_resolve_and_dispatch_bone(AnimBoneOwner* owner, u16 boneIdx, u8* target, u32 mode,
                                    float weight, AnimBoneOut* out, u32 seqId, const AnimM2Array* arr) {
    u8* entry = reinterpret_cast<u8*>(arr->baseAddr() + (static_cast<u64>(boneIdx) << 6));
    if (seqId == 0) {
        seqId = anim_bone_seq_resolve_1411862d0(entry);
    }
    if (owner->altHolder != nullptr) {
        auto* alt = reinterpret_cast<AnimBoneAltHolder*>(owner->altHolder);
        void* obj = (target[5] != 0 && alt->altObj != nullptr) ? alt->altObj : alt->primaryObj;
        anim_bone_apply_a_14117dc40(obj, boneIdx);
    } else {
        anim_bone_apply_b_14112b320(owner->fallbackObj, boneIdx);
    }
    out->boneA = boneIdx;
    out->boneB = boneIdx;
    out->seqId = seqId;
    out->flagA = 0;
    anim_bone_setup_141186b10(owner->seqTable, out->outSub, target[5] != 0 ? 1 : 0);
    anim_bone_dispatch_141186610(target, mode, weight, out, entry, owner->handle);
}

// 0x1411ABCB0 (real 0x1411AC8B0, 267B)
bool anim_apply_move_sequence_alt(AnimApplyObj* obj, u32 seqId, const void* src, u32 code, const void* extra, u32 extraInt) {
    u8 snap[0x50] = {};
    u32 outDelta = 0;
    vehicle_capture_move_14119ab80(reinterpret_cast<VehicleMoveSnapshot*>(snap),
                                   reinterpret_cast<VehiclePassengerNode*>(obj));
    anim_apply_body_1411beb30(obj, seqId, src, &outDelta, 0, 0);
    if ((obj->stateFlags & 0x6008FFu) != 0 || anim_apply_check_a_1411aa0b0(obj) || anim_apply_check_b_14119e770(obj)) {
        anim_mover_flush_14119b250(reinterpret_cast<AnimMoverState*>(obj));
    } else {
        anim_apply_mode_1411a8b60(obj, 1);
    }
    void* cb = ((obj->cbTagged & 1ULL) != 0) ? reinterpret_cast<void*>(obj->cbTagged & ~1ULL) : &obj->cbTagged;
    (*static_cast<AnimApplyVtbl**>(cb))->onApplied(cb, &seqId, snap);
    return true;
}

struct AnimEvHdr {
    u8 pad0[0x38];
    const AnimVec2Quad* guid;
    u8 pad40[0x18];
    u32 flags58;
    u8 pad5C[0x3C];
    u32 active98;
};

struct AnimEvPacket {
    u8 pad0[0xB0];
    void* bufB0;
    u8 padB8[8];
    i64 capC0;
    u8 padC8[0x30];
    u32 maskF8;
    u32 maskFC;
    u8 pad100[8];
    u32 param108;
    u32 pad10C;
};
static_assert(sizeof(AnimEvPacket) == 0x110, "AnimEvPacket size");

// 0x1411BA030 (real 0x1411BAC30, 267B)
bool anim_send_movement_event(AnimFlaggedObj* obj, u8 sendFlag, u32 code, u32 param) {
    AnimEvPacket pkt = {};
    anim_pkt_init_1424c3250(&pkt);
    bool sent = false;
    auto* hdr = reinterpret_cast<AnimEvHdr*>(obj);
    if (sendFlag != 0 && ((hdr->flags58 >> 30) & 1u) == 0) {
        u8 hasActive = ((g_anim_pkt_global_flag & 0x40u) != 0 && hdr->active98 != 0) ? 1 : 0;
        anim_ev_fill_142528280(obj, code, 0, hasActive, hdr->guid);
        pkt.maskF8 &= 0x3FFFFFFFu;
        pkt.maskFC &= 0x7F40u;
        anim_ev_get_param_1411a8e10(obj);
        pkt.param108 = param;
        if (((hdr->flags58 >> 30) & 1u) == 0) {
            w97y_ev_post_1402bcd10(&pkt);
            anim_ev_dispatch_1411a5bb0(obj, code);
        }
        sent = true;
    }
    if (pkt.capC0 >= 0) {
        w57a_SMemFree(pkt.bufB0, g_anim_pkt_free_tag, -6);
    }
    return sent;
}
