#include "wow/animation.h"

#include <windows.h>
#include <malloc.h>
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct W93aAudioCaps {
    u64 pad0;
    u32 coreCount;
};

namespace {

struct AnimVec3 {
    float x;
    float y;
    float z;
};

struct AnimMoverState {
    u8 pad0[0x18];
    u32 extFlags;
    u8 pad1C[0x14];
    float mat[16];
    float pitch;
    u8 pad74[0x14];
    float fwdX;
    float fwdY;
    float speedScale;
    float zScale;
    u8 pad98[0x10];
    float speedRun;
    float speedWalk;
    float speedBack;
    float speedSwim;
    float speedSwimBack;
    float speedFly;
    float speedFlyBack;
    float turnRate;
    u8 padC8[0x10];
    AnimMoverState* parent;
    void* pathState;
};

struct AnimMoverFull {
    u8 pad0[0x10];
    u64 guidLo;
    u64 guidHi;
    double curTime;
    u32 pathId;
    u8 pad2C[0x04];
    float splineMat[16];
    u8 pad70[0x18];
    float fwdX;
    float fwdY;
    float speedScale;
    float zScale;
    u8 pad98[0x10];
    float speedRun;
    float speedWalk;
    float speedBack;
    float speedSwim;
    float speedSwimBack;
    float speedFly;
    float speedFlyBack;
    float turnRate;
    u8 padC8[0x10];
    AnimMoverState* parent;
    void* pathState;
};

struct AnimMoverEx {
    u8 pad0[0x10];
    u64 guidLo;
    u64 guidHi;
    double curTime;
    u32 pathId;
    u8 pad2C[0x04];
    float facing;
    u8 pad34[0x24];
    u32 moveFlags;
    u32 moveFlags2;
    u8 pad60[0x28];
    float fwdX;
    float fwdY;
    float speedScale;
    float zScale;
    u8 pad98[0x10];
    float speedRun;
    float speedWalk;
    float speedBack;
    float speedSwim;
    float speedSwimBack;
    float speedFly;
    float speedFlyBack;
    float turnRate;
    u8 padC8[0x10];
    AnimMoverState* parent;
    void* pathState;
};

struct AnimTimerCheck {
    u32 pad0;
    u32 errCode;
    i64 freq;
};

struct AnimCamState {
    u8 pad0[0x80];
    u32 version;
    u8 hasDirty;
    u8 pad85[0xD3D3];
    float matA[16];
    float matInv[16];
    float matB[16];
    AnimVec3 posA;
    AnimVec3 posB;
    AnimVec3 posC;
};

struct AnimTableSpan {
    u16 count;
    u16 hiAddr;
    u32 loAddr;
};

struct AnimSeqEntry {
    u16 seqId;
    u16 variation;
    u32 duration;
    u8 pad8[0x04];
    u32 flags;
    u8 pad10[0x30];
};
static_assert(sizeof(AnimSeqEntry) == 0x40, "AnimSeqEntry size");

struct AnimSeqTrack {
    u8 pad0[0x08];
    u16 seqIdx;
    u16 padA;
    i32 startTime;
    i32 endTime;
    float speed;
    u8 pad18[0x04];
    i32 loopLen;
    u32 loopCount;
    u8 pad24[0x14];
    AnimTableSpan* seqTable;
};

struct AnimBoneRec {
    u8 pad0[0x40];
    AnimSeqTrack* track;
    AnimSeqTrack* altTrack;
};

struct AnimSkeletonData {
    AnimTableSpan* header;
    AnimTableSpan* seqLookup;
    AnimTableSpan* keyTable;
    void* keyAux;
    AnimTableSpan* attachTable;
    AnimTableSpan* attachLookup;
    AnimBoneRec* bones;
    u8 pad38[0x30];
    AnimTableSpan* altKeyTable;
    void* altKeyAux;
};

struct AnimGpuBufDesc {
    u8 pad0[0x06];
    u8 isReady;
    u8 isMapped;
};

struct AnimVertHolder {
    u8 pad0[0x08];
    u32 vertCount;
    u8 padC[0x24];
    AnimGpuBufDesc* gpuBuf;
};

struct AnimSubAttach {
    u8 pad0[0x08];
    u16 flag8;
    u8 padA[0x02];
    u16 flagC;
    u16 flagE;
    u8 pad10[0x30];
    void* parentModel;
    u8 pad48[0x08];
    void* nextSibling;
    u32 flags;
    u8 pad5C[0x3A4];
};

struct AnimModelObj {
    void (**vtbl)(AnimModelObj* self, u32 zero);
    u32 flags;
    u8 padC[0x0C];
    struct {
        u8 pad0[0x78];
        i32 timeMs;
        u8 pad7C[0x14];
        u32 animFlags;
    }* clock;
    u8 pad20[0x08];
    u32 mainSeq;
    AnimVec3 center;
    u8 pad38[0x08];
    AnimSubAttach* children;
    u8 pad48[0x04];
    char nameInline[0x1C];
    void* evTail;
    u8 pad70[0xF0];
    void* activeList;
    u8 pad168[0x70];
    void* hdr;
    u8 pad1E0[0x80];
    u8 pad260[0x02];
    u16 skinCount;
    u8 pad264[0x04];
    void* slotBufDesc;
    u8 pad270[0x10];
    AnimGpuBufDesc* slotGpuBuf;
    u8 pad288[0x148];
    void* geoData;
    u8 pad3D8[0x30];
    void* skinCtx;
    u8 pad410[0xA0];
    void** meshParts;
    u8 pad4B8[0x118];
    AnimVertHolder* vertHolder;
    u8 pad5D8[0x20];
    struct {
        u8 pad0[0x38];
        void* fallbackRes;
        void* primaryRes;
    }* texSet;
    AnimSkeletonData* skel;
};

struct AnimEventNode {
    u32 kind;
    u32 pad4;
    AnimEventNode* next;
    i32 timeMs;
    u32 pad14;
    u32 seqId;
    i32 blendMs;
};

struct AnimVideoSlot {
    u8 pad0[0x20A];
    u8 stateFlags;
    u8 pad20B[0x20];
    u8 decodeCtx;
};

struct AnimVideoPlayer {
    u8 pad0[0x190];
    void* slots[4];
};

struct AnimVideoTask {
    u8 pad0[0x08];
    AnimVideoPlayer* player;
    void* conn;
    u8 pad18[0x08];
    u8 flag20;
    u8 reqBuf;
};

struct AnimCmdDef {
    u8 header[0x10];
    void* trackArr;
    u32 trackCount;
    u8 pad1C[0x04];
    u32 flags;
    u8 pad24[0x28];
    u32 overrideVal;
    u8 pad50;
    u8 subFlag;
    u8 pad52[0x02];
    u8 shiftFlag;
    u8 pad55[0x67];
    u32 customVal;
    u8 padC0[0x08];
    u8 hasCustom;
};

struct AnimCmdEntry {
    u8 pad0[0x30];
    u8 header[0x10];
    u8 pad40[0x0C];
    u8 flagByte;
    u8 pad4D;
    u8 subFlag;
    u8 pad4F[0x19];
    void* target;
    u8 pad70[0x1C];
    u32 cmdFlags;
};

struct AnimPacketOwner {
    u8 pad0[0x38];
    u8* src16;
    u8 pad40[0x18];
    u32 stateFlags;
    u8 pad5C[0x3C];
    i32 extFlag;
};

static inline u8* anim_span_ptr(const AnimTableSpan* span) {
    return reinterpret_cast<u8*>((static_cast<u64>(span->hiAddr) << 32) | span->loAddr);
}

static inline u16 anim_lookup_bone_idx(const AnimSkeletonData* skel, u32 animId) {
    if (animId == ~0u) return 0;
    const AnimTableSpan* lut = skel->seqLookup;
    if (animId >= lut->count) return 0xFFFFu;
    const auto* ids = reinterpret_cast<const u16*>(anim_span_ptr(lut));
    return ids[animId];
}

static inline void anim_ensure_loaded(AnimModelObj* model) {
    if ((model->flags & 1u) == 0) {
        model->vtbl[1](model, 0);
    }
}

} // namespace

extern "C" {
extern float g_anim_neg_zero;
extern float g_anim_half;
extern float g_anim_one;
extern float g_anim_zero;
extern float g_anim_scale_a;
extern float g_anim_scale_b;
extern float g_anim_eps_sq;
extern float g_anim_eps_tiny;
extern float g_anim_pi_turn;
extern float g_anim_sign_mask;
extern float g_anim_default_id;
extern const char g_anim_dav1d_err_a[];
extern const char g_anim_dav1d_err_b[];
extern u8 g_anim_text_flag;
extern const char g_anim_free_tag[];
extern void* g_anim_gpu_mgr;
extern void* g_anim_def_model_name;
extern void* g_anim_pool_ctx;

const char* M2GetModelPathStr(void* nameSlot); // 0x1401FFFB0
void os_utf16_to_utf8_140205800(char* dst, u32 dstCap, const wchar_t* src, u32 srcLen, u32* outLen, void* unused); // 0x140205800
i32 os_utf8_to_wide_140205b50(wchar_t* dst, i32 dstLen, const char* src, i32 maxLen, void* a, void* b); // 0x140205B50
i32 os_utf8_to_wide_len_140205d70(const char* src, i32 maxLen, i32 flags); // 0x140205D70
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
i64 nc_wowconn_abort(void* conn); // 0x140250EE0
void anim_conn_set_cb_140251fa0(void* conn, void* cb, u32 zero); // 0x140251FA0
void w97y_ev_post_1402bcd10(void* pkt); // 0x1402BD910
AnimGpuBufDesc* anim_gpu_create_buf_1403e2d50(const void* desc); // 0x1403E2D50
u8 w97v_has_d3d_1403e2db0(AnimGpuBufDesc* buf); // 0x1403E39B0
void gx_mutex_lock_1403e9510(void* guard); // 0x1403EA110
void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
W93aAudioCaps* w93a_audio_caps_1404e35e0(); // 0x1404E35E0
const char* w93c_strchr_1404ffd80(const char* s, i32 c); // 0x1404FFD80
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
float crt_asinf_140538eb4(float x); // 0x140538EB4
float crt_cosf_1405390a0(float x); // 0x1405390A0
float crt_atan2f_140542a74(float y, float x); // 0x140542A74
void w95k_con_log_1406cfa20(u32 lvl, const char* fmt, ...); // 0x1406CFA20
void anim_msg_init_ok_140a3d800(void* msg); // 0x140A3D800
void anim_msg_init_err_140a3d850(void* msg, u32 err); // 0x140A3D850
void anim_release_res_14112b300(void* skinCtx, u16 idx); // 0x14112B300
i32 anim_sub_tick_141142360(void* sub); // 0x141142360
void anim_sub_update_14114f5d0(void* sub); // 0x14114F5D0
AnimEventNode* anim_ev_alloc_14116c460(); // 0x14116C460
void anim_release_res_alt_14117dc20(void* res, u16 idx); // 0x14117DC20
u16 anim_pick_seq_141186000(void* model, const void* a, const void* b); // 0x141186000
u16 anim_find_var_141186110(u16 idx, u32 varId, void* tbl, void* aux); // 0x141186110
void anim_resolve_seq_1411863b0(u32 animId, void* outPair, void* aux, void* tbl, void* a, void* b); // 0x1411863B0
void anim_attach_dtor_141186b80(void* attach); // 0x141186B80
void anim_resolve_guid_14118f950(u64* outPair, const u64* inPair); // 0x14118F950
void* anim_cmd_alloc_target_141193550(void* trackArr); // 0x141193550
void anim_mover_refresh_141196340(AnimMoverEx* m, u8 a, u8 b); // 0x141196340
void anim_mover_push_ev_141196750(void* q, void* ev, u8 flag); // 0x141196750
AnimVec3* anim_mover_dir_141197b90(AnimMoverEx* m, AnimVec3* out, u32 flag, void* arg, void* a, void* b); // 0x141197B90
float anim_mover_speed_inner_141198ab0(void* parent, u8 flag, u8 scaleByPitch); // 0x141198AB0
void anim_cmd_bind_141198ca0(void* target, u32 id, const AnimCmdDef* def); // 0x141198CA0
void anim_cmd_flush_14119b250(void* mgr); // 0x14119B250
void anim_pkt_finish_1411a5bb0(AnimPacketOwner* o, u32 id); // 0x1411A5BB0
void anim_pkt_prepare_1411a8e10(AnimPacketOwner* o); // 0x1411A8E10
void anim_cmd_queue_push_1411ad430(void* q, AnimCmdEntry* entry); // 0x1411AD430
AnimCmdEntry* anim_cmd_alloc_1411ad9f0(u32 id, u32 kind); // 0x1411AD9F0
void anim_video_dispatch_1411c6f10(AnimVideoPlayer* p, void* msg, void* conn); // 0x1411C6F10
void anim_yield_1411ce9f0(u32 ms); // 0x1411CE9F0
void anim_pool_free_slot_1411f7c40(u32 poolId, u32 slotIdx); // 0x1411F7C40
void anim_ev_cb_1411c31d0(); // 0x1411C31D0
void anim_buf_cb_a_14112bf50(); // 0x14112BF50
void anim_buf_cb_b_1411172d0(); // 0x1411172D0
u8 anim_part_ready_a_1414c2740(void* part); // 0x1414C2740
u8 anim_part_ready_b_1414c4e00(void* part); // 0x1414C4E00
u8 anim_part_ready_c_1414c4e40(void* part); // 0x1414C4E40
void anim_mat_set_trans_141590a20(float* mat, float t, float* outPos, u32 mode); // 0x141590A20
float anim_mat_det_141596040(const float* mat); // 0x141596040
void anim_mat_inv_141596490(const float* mat, float* outInv, float det); // 0x141596490
void anim_mat_mul_vec_141597610(float* mat, const float* vec); // 0x141597610
float anim_norm_angle_141599750(float a); // 0x141599750
u8 anim_dav1d_decode_141c4f520(u8* req, u8* ctx, u8 flag); // 0x141C4F520
__m128 anim_sincos_142345900(float angle); // 0x142345900
void anim_pkt_init_1424c2530(void* pkt); // 0x1424C2530
void anim_pkt_fill_142528280(AnimPacketOwner* o, u32 id, u32 z, u8 flag, const void* hdr); // 0x142528280
void* anim_mover_build_ev_1412871c0(void* args); // 0x1412871C0
void* anim_mover_alloc_q_141287280(); // 0x141287280
}

// 0x141192960 (real 0x141193560, 528B)
void anim_mover_compute_velocity(const AnimMoverEx* m, float dt, AnimVec3* outVel) {
    u32 flags = m->moveFlags;
    float turn = m->turnRate;
    float speed = 0.0f;
    if ((flags & 0x10u) != 0) {
        speed = turn;
    } else if ((flags & 0x20u) != 0) {
        speed = -turn;
    }
    if ((flags & 0x60080Fu) != 0 && (m->moveFlags2 & 4u) == 0) {
        speed *= g_anim_half;
    }
    float radius = m->speedRun / speed;
    __m128 sc = anim_sincos_142345900(speed * dt);
    float s = _mm_cvtss_f32(sc);
    float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    float dSin = radius * s;
    float dCos = radius - radius * c;
    float fx = m->fwdX;
    float fy = m->fwdY;

    if ((flags & (1u << 21)) != 0) {
        outVel->x = (fx * dSin - fy * dCos) * g_anim_scale_a;
        outVel->y = (dCos * fx + dSin * fy) * g_anim_scale_a;
        outVel->z = m->speedRun * g_anim_scale_a * dt;
    } else if ((flags & (1u << 22)) != 0) {
        outVel->x = (fx * dSin - fy * dCos) * g_anim_scale_a;
        outVel->y = (dCos * fx + dSin * fy) * g_anim_scale_a;
        outVel->z = m->speedRun * g_anim_scale_b * dt;
    } else if ((flags & 3u) != 0) {
        outVel->x = (fx * dSin - fy * dCos) * m->speedScale;
        outVel->y = (dCos * fx + dSin * fy) * m->speedScale;
        outVel->z = m->speedRun * m->zScale * dt;
    } else {
        outVel->x = fx * dSin - fy * dCos;
        outVel->y = dCos * fx + dSin * fy;
        outVel->z = 0.0f;
    }
}

// 0x141197CC0 (real 0x1411988C0, 488B)
AnimVec3* anim_mover_sample_pose(AnimMoverEx* m, float t, u32 flag, void* arg,
                                 AnimVec3* outPos, float* outYaw, AnimVec3* outDir,
                                 float* outPitch, AnimVec3* outExtra) {
    float clamped = t < 0.0f ? 0.0f : (t > g_anim_one ? g_anim_one : t);
    float mat[16]{};
    anim_mat_set_trans_141590a20(reinterpret_cast<float*>(&m->facing), clamped, mat, 1);
    if ((m->moveFlags & 0x448u) == 0) {
        float xySq = mat[0] * mat[0] + mat[1] * mat[1];
        if (xySq > g_anim_eps_sq) {
            *outYaw = crt_atan2f_140542a74(mat[1], mat[0]);
        }
    }
    if ((m->moveFlags & (1u << 19)) != 0) {
        *outYaw -= g_anim_pi_turn;
    }
    *outYaw = anim_norm_angle_141599750(*outYaw);
    outDir->x = mat[0];
    outDir->y = mat[1];
    outDir->z = mat[2];
    float lenSq = outDir->x * outDir->x + outDir->y * outDir->y + outDir->z * outDir->z;
    if (lenSq < g_anim_eps_tiny) {
        outDir->x = g_anim_one;
    }
    if (outPitch != nullptr) {
        float vz = mat[2] < g_anim_zero ? g_anim_zero : (mat[2] > g_anim_one ? g_anim_one : mat[2]);
        *outPitch = crt_asinf_140538eb4(vz);
    } else if ((m->moveFlags & 0xA00u) == 0xA00u && outExtra != nullptr) {
        AnimVec3 tmp{};
        AnimVec3* res = anim_mover_dir_141197b90(m, &tmp, flag, arg, outDir, mat);
        *outExtra = *res;
    }
    outPos->x = mat[12];
    outPos->y = mat[13];
    outPos->z = mat[14];
    return outPos;
}

// 0x1411CE820 (real 0x1411CF420, 450B)
i32 anim_check_qpc_monotonic(AnimTimerCheck* chk) {
    LARGE_INTEGER freq{};
    if (!QueryPerformanceFrequency(&freq)) {
        chk->errCode = 1;
        return 1;
    }
    chk->freq = freq.QuadPart;
    if (freq.QuadPart == 0) {
        chk->errCode = 2;
        return 1;
    }
    HANDLE proc = GetCurrentProcess();
    HANDLE thread = GetCurrentThread();
    DWORD origProcPrio = GetPriorityClass(proc);
    i32 origThreadPrio = GetThreadPriority(thread);
    SetPriorityClass(proc, HIGH_PRIORITY_CLASS);
    SetThreadPriority(thread, THREAD_PRIORITY_TIME_CRITICAL);
    anim_yield_1411ce9f0(0);
    chk->errCode = 0;

    DWORD startTick = GetTickCount();
    while (GetTickCount() == startTick) {}

    LARGE_INTEGER prev{};
    QueryPerformanceCounter(&prev);
    u32 coreCount = w93a_audio_caps_1404e35e0()->coreCount;
    if (coreCount > 1) {
        DWORD_PTR procMask = 0;
        DWORD_PTR sysMask = 0;
        GetProcessAffinityMask(proc, &procMask, &sysMask);
        for (u32 i = 0; i < 0x200u; ++i) {
            SetThreadAffinityMask(thread, static_cast<DWORD_PTR>(1) << (i % coreCount));
            anim_yield_1411ce9f0(0);
            LARGE_INTEGER cur{};
            QueryPerformanceCounter(&cur);
            if (cur.QuadPart <= prev.QuadPart) {
                chk->errCode = 4;
                break;
            }
            prev = cur;
        }
        SetThreadAffinityMask(thread, procMask);
        anim_yield_1411ce9f0(0);
    }
    SetPriorityClass(proc, origProcPrio);
    SetThreadPriority(thread, origThreadPrio);
    anim_yield_1411ce9f0(0);
    return chk->errCode != 0 ? 1 : 2;
}

// 0x141164E10 (real 0x141165A10, 377B)
void anim_cam_update_matrices(AnimCamState* cam, const AnimVec3* posA, const float* matA,
                              const float* matB, const AnimVec3* posB, const AnimVec3* posC,
                              u8 bumpVer) {
    if (cam->hasDirty != 0 && bumpVer != 0) {
        ++cam->version;
    }
    for (u32 i = 0; i < 16; ++i) {
        cam->matA[i] = matA[i];
        cam->matB[i] = matB[i];
    }
    cam->posB = *posB;
    cam->posC = *posC;
    float negPos[3] = {-posA->x, -posA->y, -posA->z};
    anim_mat_mul_vec_141597610(cam->matA, negPos);
    float det = anim_mat_det_141596040(cam->matA);
    anim_mat_inv_141596490(cam->matA, cam->matInv, det);
    cam->posA = *posA;
}

// 0x14118F200 (real 0x14118FE00, 370B)
void anim_mover_emit_event(AnimMoverEx* m, void* a, void* b, void* c,
                           u32 param, u8 flag, float fval) {
    struct EvArgs {
        void* a;
        void* b;
        void* c;
        u8 pad18[0x18];
        u32 param;
        u8 flag;
        u8 pad35[3];
        float fval;
    } args{};
    args.a = a;
    args.b = b;
    args.c = c;
    args.param = param;
    args.flag = flag;
    args.fval = fval;
    auto* ev = static_cast<u32*>(anim_mover_build_ev_1412871c0(&args));
    if (m->pathState == nullptr) {
        m->pathState = anim_mover_alloc_q_141287280();
    }
    u64 hiType = m->guidHi >> 58;
    bool match = false;
    if (hiType == 6) {
        u64 guidVal = m->guidHi;
        u64 gType = guidVal >> 58;
        if (gType != 6 && gType != 0) {
            u64 pair[2] = {0, 0};
            u64 out[2]{};
            anim_resolve_guid_14118f950(out, pair);
            guidVal = out[1];
        }
        u32 id = static_cast<u32>((guidVal >> 38) & 0xFFFFFu);
        match = (id == ev[16]);
    } else if (hiType == 0) {
        match = true;
    } else {
        match = false;
    }
    if (match && (m->moveFlags & 0x80400u) == 0 && ((m->moveFlags2 >> 11) & 1u) == 0) {
        anim_mover_push_ev_141196750(m->pathState, ev, 1);
        anim_mover_refresh_141196340(m, 0, 1);
        return;
    }
    anim_mover_push_ev_141196750(m->pathState, ev, 0);
}

// 0x14114B5B0 (real 0x14114C1B0, 327B)
void anim_set_sequence_time(AnimModelObj* model, u32 animId, i32 timeOffsetMs) {
    if ((model->flags & 1u) == 0) {
        AnimEventNode* ev = anim_ev_alloc_14116c460();
        if (ev == nullptr) return;
        ev->kind = 8;
        ev->next = nullptr;
        ev->timeMs = model->clock->timeMs;
        ev->seqId = animId;
        ev->blendMs = timeOffsetMs;
        *static_cast<AnimEventNode**>(model->evTail) = ev;
        model->evTail = &ev->next;
        return;
    }
    AnimSkeletonData* skel = model->skel;
    u16 boneIdx = anim_lookup_bone_idx(skel, animId);
    if (boneIdx >= skel->header->count) return;
    AnimSeqTrack* tr = skel->bones[boneIdx].track;
    if (tr == nullptr || tr->seqIdx == 0xFFFFu) return;
    float absSpeed = tr->speed < 0.0f ? -tr->speed : tr->speed;
    auto* seqs = reinterpret_cast<const AnimSeqEntry*>(anim_span_ptr(tr->seqTable));
    u32 scaledLen = seqs[tr->seqIdx].duration * tr->loopCount;
    i32 start = model->clock->timeMs - static_cast<i32>(static_cast<float>(timeOffsetMs) * absSpeed);
    tr->startTime = start;
    tr->endTime = start + static_cast<i32>(static_cast<float>(scaledLen) * absSpeed);
}

// 0x14114C180 (real 0x14114CD80, 314B)
bool anim_bind_model_vert_buf(AnimModelObj* model, void* cbObj) {
    auto* applyCb = (*reinterpret_cast<void (***)(void*, AnimGpuBufDesc*, u8)>(cbObj))[0x130 / 8];
    AnimVertHolder* vh = model->vertHolder;
    if (vh->gpuBuf == nullptr || (w97v_has_d3d_1403e2db0(vh->gpuBuf) != 0 &&
        (vh->gpuBuf->isReady == 0 || vh->gpuBuf->isMapped == 0))) {
        u8 guard[16]{};
        gx_mutex_lock_1403e9510(guard);
        if (model->vertHolder->gpuBuf == nullptr) {
            struct BufDesc { u16 kind; u16 pad2[3]; u64 size; u8 flag; u8 pad11[3]; u32 z; void* cb; } bd{};
            bd.kind = 1;
            bd.size = static_cast<u64>(model->vertHolder->vertCount) * 2u;
            bd.flag = 1;
            bd.z = 0;
            bd.cb = reinterpret_cast<void*>(model->vtbl[0x190 / 8]);
            model->vertHolder->gpuBuf = anim_gpu_create_buf_1403e2d50(&bd);
        }
        AnimGpuBufDesc* buf = model->vertHolder->gpuBuf;
        if (w97v_has_d3d_1403e2db0(buf) != 0 && (buf->isReady == 0 || buf->isMapped == 0)) {
            void* ctx = model;
            auto* enqueue = (*reinterpret_cast<void (***)(void*, AnimGpuBufDesc*, u32, void*, void**)>(g_anim_gpu_mgr))[0];
            enqueue(g_anim_gpu_mgr, buf, 0, reinterpret_cast<void*>(anim_buf_cb_b_1411172d0), &ctx);
        }
        if (guard[8] != 0) {
            dx12_desc_unlock_1404e1360(*reinterpret_cast<void**>(guard));
        }
    }
    applyCb(cbObj, model->vertHolder->gpuBuf, 1);
    return true;
}

// 0x1411255B0 (real 0x1411261B0, 281B)
void anim_refresh_model_bounds(AnimModelObj* model) {
    model->flags &= ~0x100u;
    if (model->skinCount > 1) {
        model->flags |= 0x100u;
    }
    for (void* sub = model->activeList; sub != nullptr; sub = model->activeList) {
        anim_sub_update_14114f5d0(sub);
        if (anim_sub_tick_141142360(sub) == 0) {
            model->flags |= 0x40u;
        }
    }
    u16 seqIdx = 0;
    const AnimTableSpan* span = nullptr;
    if (model->skinCtx != nullptr) {
        auto* sub = *reinterpret_cast<u8***>(static_cast<u8*>(model->skinCtx) + 0x1A8);
        span = reinterpret_cast<const AnimTableSpan*>(sub[1] + 8);
        seqIdx = anim_pick_seq_141186000(model, sub[1] + 16, sub[1] + 8);
    } else {
        span = reinterpret_cast<const AnimTableSpan*>(static_cast<u8*>(model->hdr) + 0x1C);
        seqIdx = anim_pick_seq_141186000(model, static_cast<u8*>(model->hdr) + 0x24, span);
    }
    const auto* seqs = reinterpret_cast<const AnimSeqEntry*>(anim_span_ptr(span));
    const float* b = reinterpret_cast<const float*>(&seqs[seqIdx].pad10[0x10]);
    model->mainSeq = seqs[seqIdx].pad10[0x28];
    model->center.x = (b[0] + b[3]) * g_anim_half;
    model->center.y = (b[1] + b[4]) * g_anim_half;
    model->center.z = (b[2] + b[5]) * g_anim_half;
}

// 0x1411C3C20 (real 0x1411C4820, 274B)
void anim_dav1d_handle_frame(AnimVideoTask* task) {
    AnimVideoPlayer* player = task->player;
    void* conn = task->conn;
    u32 idx = 0;
    while (idx < 4 && player->slots[idx] != conn) {
        ++idx;
    }
    auto* slot = reinterpret_cast<AnimVideoSlot*>(reinterpret_cast<u8*>(player) + idx * 0x31u);
    if ((slot->stateFlags & 6u) == 2u) {
        if (anim_dav1d_decode_141c4f520(&task->reqBuf, &slot->decodeCtx, task->flag20) != 0) {
            u8 okMsg[0x30]{};
            anim_msg_init_ok_140a3d800(okMsg);
            anim_video_dispatch_1411c6f10(player, okMsg, conn);
            if (task->flag20 != 0) {
                anim_conn_set_cb_140251fa0(conn, reinterpret_cast<void*>(anim_ev_cb_1411c31d0), 0);
            }
            slot->stateFlags |= 4u;
            return;
        }
        w95k_con_log_1406cfa20(0, g_anim_dav1d_err_a);
        u8 errMsg[0x30]{};
        anim_msg_init_err_140a3d850(errMsg, 0x18);
        anim_video_dispatch_1411c6f10(player, errMsg, conn);
        nc_wowconn_abort(conn);
        return;
    }
    w95k_con_log_1406cfa20(0, g_anim_dav1d_err_b);
    u8 errMsg[0x30]{};
    anim_msg_init_err_140a3d850(errMsg, 3);
    anim_video_dispatch_1411c6f10(player, errMsg, conn);
    nc_wowconn_abort(conn);
}

// 0x1411B97B0 (real 0x1411BA3B0, 267B)
bool anim_send_packet_if_ready(AnimPacketOwner* owner, u8 shouldSend, u32 id, i32 extra) {
    struct LocalPkt {
        u8 raw[0xB0];
        char* strData;
        u64 strSize;
        i64 strCap;
        char inlineBuf[0x28];
        u32 maskA;
        u32 maskB;
        u64 pad100;
        i32 extra;
    } pkt{};
    anim_pkt_init_1424c2530(&pkt);
    bool sent = false;
    if (shouldSend != 0 && ((owner->stateFlags >> 30) & 1u) == 0) {
        u8 hdrCopy[16];
        for (u32 i = 0; i < 16; ++i) hdrCopy[i] = owner->src16[i];
        u8 flag = ((g_anim_text_flag & 0x10u) != 0 && owner->extFlag != 0) ? 1u : 0u;
        anim_pkt_fill_142528280(owner, id, 0, flag, hdrCopy);
        pkt.maskA &= 0x3FFFFFFFu;
        pkt.maskB &= 0x7F40u;
        anim_pkt_prepare_1411a8e10(owner);
        pkt.extra = extra;
        if (((owner->stateFlags >> 30) & 1u) == 0) {
            w97y_ev_post_1402bcd10(&pkt);
            anim_pkt_finish_1411a5bb0(owner, id);
        }
        sent = true;
    }
    if (pkt.strCap >= 0) {
        w57a_SMemFree(pkt.strData, g_anim_free_tag, -6);
    }
    return sent;
}

// 0x141139B70 (real 0x14113A770, 260B)
i32 anim_get_sequence_time(AnimModelObj* model, u32 animId) {
    anim_ensure_loaded(model);
    AnimSkeletonData* skel = model->skel;
    u16 boneIdx = anim_lookup_bone_idx(skel, animId);
    if (boneIdx >= skel->header->count) return 0;
    AnimSeqTrack* tr = skel->bones[boneIdx].track;
    i32 now = model->clock->timeMs;
    if ((model->clock->animFlags & 4u) == 0) ++now;
    i32 elapsed = now - tr->startTime;
    if (tr->speed == g_anim_one) {
        return elapsed + tr->loopLen;
    }
    i32 scaled = static_cast<i32>(static_cast<float>(elapsed) * tr->speed) + tr->loopLen;
    if (scaled < 0) {
        if (tr->loopLen == 0) return 0;
        while (scaled < 0) scaled += tr->loopLen;
    }
    return scaled;
}

// 0x1411A7E20 (real 0x1411A8A20, 257B)
void anim_submit_command(u8* mgr, u32 id, const AnimCmdDef* def) {
    u8* track = static_cast<u8*>(def->trackArr) + (def->trackCount - 1u) * 12u;
    void* target = anim_cmd_alloc_target_141193550(track);
    if (def->hasCustom != 0) {
        *reinterpret_cast<u32*>(static_cast<u8*>(target) + 0x20C) = def->customVal;
    } else if ((def->flags & 0x8000000u) != 0) {
        *reinterpret_cast<u32*>(static_cast<u8*>(target) + 0x20C) = def->overrideVal;
    }
    anim_cmd_bind_141198ca0(target, id, def);
    AnimCmdEntry* entry = anim_cmd_alloc_1411ad9f0(id, 0x42);
    entry->flagByte = static_cast<u8>((entry->flagByte | 2u) & ~4u | ((def->shiftFlag << 2) & 4u));
    entry->subFlag = def->subFlag;
    entry->target = target;
    for (u32 i = 0; i < 16; ++i) entry->header[i] = def->header[i];
    entry->cmdFlags |= 0x4004C20u;
    anim_cmd_queue_push_1411ad430(mgr + 0x190, entry);
    anim_cmd_flush_14119b250(mgr);
}

// 0x141190FC0 (real 0x141191BC0, 246B)
float anim_mover_get_speed(const AnimMoverEx* m, u8 forceWalk, u8 scaleByPitch) {
    if (m->parent != nullptr && ((m->parent->extFlags >> 7) & 1u) == 0) {
        return anim_mover_speed_inner_141198ab0(m->parent, forceWalk, scaleByPitch);
    }
    u32 flags = m->moveFlags;
    float spd = 0.0f;
    if ((flags & 0x60000Fu) != 0) {
        bool isBack = ((flags >> 1) & 1u) != 0;
        if ((flags & (1u << 24)) != 0) {
            spd = (isBack && m->speedFlyBack > m->speedFly) ? m->speedFlyBack : m->speedFly;
        } else if ((flags & (1u << 20)) != 0) {
            spd = (isBack && m->speedSwimBack > m->speedSwim) ? m->speedSwimBack : m->speedSwim;
        } else if ((flags & (1u << 8)) != 0 || forceWalk != 0) {
            spd = m->speedWalk < m->speedBack ? m->speedWalk : m->speedBack;
        } else {
            spd = (isBack && m->speedFly > m->speedBack) ? m->speedFly : m->speedBack;
        }
    }
    if (scaleByPitch != 0) {
        float c = crt_cosf_1405390a0(m->turnRate);
        if (c < 0.0f) c = -c;
        spd *= c;
    }
    return spd;
}

// 0x141134D30 (real 0x141135930, 237B)
bool anim_model_all_parts_ready(AnimModelObj* model) {
    if ((model->flags & 1u) == 0) return false;
    u16 partCount = *reinterpret_cast<const u16*>(static_cast<u8*>(model->geoData) + 0x50);
    for (u16 i = 0; i < partCount; ++i) {
        void* part = model->meshParts[i];
        if (part == nullptr) continue;
        if (anim_part_ready_b_1414c4e00(part) == 0) return false;
        if (anim_part_ready_a_1414c2740(part) == 0 && anim_part_ready_c_1414c4e40(part) == 0) {
            return false;
        }
    }
    for (AnimSubAttach* ch = model->children; ch != nullptr; ch = static_cast<AnimSubAttach*>(ch->nextSibling)) {
        if (ch->flagE == 0 && !anim_model_all_parts_ready(reinterpret_cast<AnimModelObj*>(ch))) {
            return false;
        }
    }
    return true;
}

// 0x141139570 (real 0x14113A170, 233B)
i32 anim_get_sequence_info(AnimModelObj* model, u32 animId, u32* outVar) {
    if (outVar != nullptr) *outVar = 0;
    anim_ensure_loaded(model);
    AnimSkeletonData* skel = model->skel;
    u16 boneIdx = anim_lookup_bone_idx(skel, animId);
    if (boneIdx >= skel->header->count) return -1;
    AnimSeqTrack* tr = skel->bones[boneIdx].altTrack;
    if (tr == nullptr || tr->seqIdx >= tr->seqTable->count) return -1;
    const auto* seqs = reinterpret_cast<const AnimSeqEntry*>(anim_span_ptr(tr->seqTable));
    if (outVar != nullptr) *outVar = seqs[tr->seqIdx].variation;
    return seqs[tr->seqIdx].seqId;
}

// 0x141123490 (real 0x141124090, 232B)
void anim_ensure_slot_gpu_buf(AnimModelObj* model, u32 slotIdx) {
    struct AnimGpuBufMeta {
        u8 pad[0x0C];
        u32 count;
    };
    struct SlotView {
        u8 padHead[0x260];
        u8 pairTag[0x08];
        AnimGpuBufMeta* meta;
        u8 padMid[0x10];
        AnimGpuBufDesc* gpuBuf;
    };
    auto* slot = reinterpret_cast<SlotView*>(reinterpret_cast<u8*>(model) + slotIdx * 0x48u);
    if (slot->gpuBuf == nullptr) {
        u32 count = slot->meta->count;
        const char* name = (model->flags & 1u) != 0
            ? M2GetModelPathStr(&model->nameInline[0])
            : static_cast<const char*>(g_anim_def_model_name);
        struct BufDesc { u16 kind; u16 pad2[3]; u64 size; u8 flag; u8 pad11[3]; u32 z; const char* name; } bd{};
        bd.kind = 1;
        bd.size = static_cast<u64>(count) * 2u;
        bd.flag = 1;
        bd.z = 0;
        bd.name = name;
        slot->gpuBuf = anim_gpu_create_buf_1403e2d50(&bd);
    }
    AnimGpuBufDesc* buf = slot->gpuBuf;
    if (w97v_has_d3d_1403e2db0(buf) != 0 && (buf->isReady == 0 || buf->isMapped == 0)) {
        void* pair[2] = {model, slot->pairTag};
        auto* enqueue = (*reinterpret_cast<void (***)(void*, AnimGpuBufDesc*, u32, void*, void*)>(g_anim_gpu_mgr))[0];
        enqueue(g_anim_gpu_mgr, buf, 0, reinterpret_cast<void*>(anim_buf_cb_a_14112bf50), pair);
    }
}

// 0x1411CF1F0 (real 0x1411CFDF0, 232B)
u32 anim_get_user_locale_fourcc() {
    wchar_t wide[0x55]{};
    if (!GetUserDefaultLocaleName(wide, 0x55)) {
        return 0x53556E65u;
    }
    char utf8[0x55]{};
    os_utf16_to_utf8_140205800(utf8, 0x55, wide, 0x55, nullptr, nullptr);
    u64 len = 0;
    while (utf8[len] != '\0') ++len;
    if (len == 5) {
        w92_memmove_1404ffe30(&utf8[2], &utf8[3], 3);
    } else {
        const char* dash = w93c_strchr_1404ffd80(utf8, '-');
        if (dash == nullptr || (dash - utf8) < 2) {
            return 0x53556E65u;
        }
        utf8[2] = dash[1];
        utf8[3] = dash[2];
    }
    return static_cast<u8>(utf8[0]) |
           (static_cast<u32>(static_cast<u8>(utf8[1])) << 8) |
           (static_cast<u32>(static_cast<u8>(utf8[2])) << 16) |
           (static_cast<u32>(static_cast<u8>(utf8[3])) << 24);
}

// 0x141135DB0 (real 0x1411369B0, 217B)
void anim_detach_sub_resource(AnimModelObj* model, AnimSubAttach* sub) {
    auto* tr = static_cast<AnimSeqTrack*>(sub->parentModel);
    if (tr == nullptr) return;
    if ((sub->flags & 0x2000u) != 0) {
        if (model->texSet != nullptr) {
            const auto* seqs = reinterpret_cast<const AnimSeqEntry*>(anim_span_ptr(tr->seqTable));
            void* res = ((seqs[tr->seqIdx].flags & 0x1000u) == 0 && model->texSet->primaryRes != nullptr)
                ? model->texSet->primaryRes
                : model->texSet->fallbackRes;
            anim_release_res_alt_14117dc20(res, tr->seqIdx);
        } else {
            anim_release_res_14112b300(model->skinCtx, tr->seqIdx);
        }
    }
    if (sub->parentModel != nullptr) {
        if ((sub->flags & 0x2000u) != 0) {
            anim_attach_dtor_141186b80(static_cast<u8*>(sub->parentModel) + 0x28);
            struct PoolMgr {
                u8 padA[0x08];
                u32 slotOffset;
                u8 padB[0x04];
                volatile LONG64 activeCount;
                u8 padC[0x10];
                u32 poolId;
            };
            auto* mgr = static_cast<PoolMgr*>(g_anim_pool_ctx);
            InterlockedExchangeAdd64(&mgr->activeCount, -1);
            u32 slotIdx = *reinterpret_cast<const u32*>(static_cast<u8*>(sub->parentModel) + mgr->slotOffset - 4);
            anim_pool_free_slot_1411f7c40(mgr->poolId, slotIdx);
            sub->flags &= ~0x2000u;
        }
        sub->parentModel = nullptr;
    }
}

// 0x141138240 (real 0x141138E40, 217B)
AnimVec3* anim_get_attachment_pos(AnimModelObj* model, AnimVec3* out, u32 attachId) {
    anim_ensure_loaded(model);
    AnimSkeletonData* skel = model->skel;
    if ((model->flags & 1u) != 0 && attachId == 0x37u) {
        u16 chk = 0xFFFFu;
        if (attachId < skel->attachLookup->count) {
            chk = reinterpret_cast<const u16*>(anim_span_ptr(skel->attachLookup))[attachId];
        }
        if (chk >= skel->attachTable->count) {
            attachId = 0x0Bu;
        }
    }
    if (attachId < skel->attachLookup->count) {
        u16 idx = reinterpret_cast<const u16*>(anim_span_ptr(skel->attachLookup))[attachId];
        if (idx != 0xFFFFu) {
            const u8* data = anim_span_ptr(skel->attachTable) + static_cast<u64>(idx) * 0x28u;
            *out = *reinterpret_cast<const AnimVec3*>(data + 8);
            return out;
        }
    }
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
    return out;
}

// 0x14113EDC0 (real 0x14113F9C0, 215B)
u32 anim_query_sequence_flags(AnimModelObj* model, u32 animId, u32 varId) {
    anim_ensure_loaded(model);
    AnimSkeletonData* skel = model->skel;
    void* tbl = skel->keyTable;
    void* aux = skel->keyAux;
    u8 pair[8]{};
    anim_resolve_seq_1411863b0(animId, pair, aux, tbl,
                               *reinterpret_cast<void**>(static_cast<u8*>(model->skinCtx) + 0x428), nullptr);
    if (pair[5] == 1) {
        tbl = skel->altKeyTable;
        aux = skel->altKeyAux;
    }
    u16 idx = anim_find_var_141186110(*reinterpret_cast<const u16*>(pair), varId, tbl, aux);
    if (idx == 0xFFFFu) return 0;
    const auto* span = static_cast<const AnimTableSpan*>(tbl);
    const auto* seqs = reinterpret_cast<const AnimSeqEntry*>(anim_span_ptr(span));
    return seqs[idx].flags;
}

// 0x1411CADA0 (real 0x1411CB9A0, 205B)
u64 anim_get_file_size_utf8(const char* pathUtf8, u64 fallback) {
    i32 wideLen = os_utf8_to_wide_len_140205d70(pathUtf8, 0x7FFFFFFF, 0);
    if (wideLen < 1) return fallback;
    auto* wide = static_cast<wchar_t*>(_alloca(static_cast<std::size_t>(wideLen) * sizeof(wchar_t)));
    if (os_utf8_to_wide_140205b50(wide, 0x7FFFFFFF, pathUtf8, wideLen, nullptr, nullptr) != 0) {
        return fallback;
    }
    WIN32_FILE_ATTRIBUTE_DATA fad{};
    if (!GetFileAttributesExW(wide, GetFileExInfoStandard, &fad)) {
        return fallback;
    }
    return (static_cast<u64>(fad.nFileSizeHigh) << 32) | fad.nFileSizeLow;
}
