#include "wow/world.h"

#include <cstddef>
#include <cstdint>
#include <malloc.h>
#include <math.h>
#include <xmmintrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct WorldBigObj;
struct WorldSpatialParent;
struct WorldSpatialObject;

namespace {

struct WorldBigSubLayout {
    u8 pad0[0x20];
    u8 primarySub[0x738];
    u8 auxSubA[0x838];
    u8 auxSubB[0xEA68];
    u8 optSub4[0x2D0];
    u8 optSub20[0x500];
    u8 flagByte101C8;
    u8 pad101C9[3];
    u32 bestAxis;
    float axisCosts[3];
    u8 pad101DC[0x10];
    float boundsMinY;
    float boundsMinX;
    float boundsMaxY;
    float boundsMaxX;
    u8 pad101FC[0x69];
    u8 optFlags;
};

struct WorldColBatchRec {
    u8 pad0[6];
    u16 triCount;
    u32 firstRef;
    u32 padC;
};
static_assert(sizeof(WorldColBatchRec) == 0x10, "WorldColBatchRec size");

struct WorldColQueryReq {
    u8 pad0[0x18];
    u32 flags;
    u8 pad1C[4];
    u32 excludeMask;
    u16 batchIds[512];
    u16 batchCount;
};

struct WorldColOut {
    u8 pad0[0x160];
    __m128 clipPlanes[4];
    void* activeTag;
};

struct WorldColBatchData {
    u32 count;
    u8 flags[1024];
    u8 verts[1];
};

struct WorldColMesh {
    u8 pad0[0x200];
    u8 nodeTree[8];
    WorldColBatchRec* batches;
    const u16* refs;
    u32 activeCount;
    u8 pad21C[0x50];
    u8 boundsBox[0x34];
    const u8* triFlags;
    const u16* triIndices;
    u8 pad2B0[8];
    void* tagPtr;
    u8 pad2C0[0x60];
    u32 maxRefId;
};

struct WorldColPlaneOut {
    float nx;
    float ny;
    float nz;
    float d;
    float v0[3];
    float v1[3];
    float v2[3];
};

struct WorldColCollector {
    void* ctx;
    u8* listBase;
};

struct WorldColIter {
    void* tree;
    WorldColQueryReq* req;
    WorldColQueryReq* reqRef;
};

struct WorldColFilter {
    u32 start;
    u32 count;
    i32 nowMs;
};

struct WorldVec3 {
    float x;
    float y;
    float z;
};

struct WorldFrameState {
    u8 pad0[0x61C];
    __m128 matA[4];
    __m128 matB[4];
    u8 pad69C[0x178];
    u8 teleportFlags;
};

struct WorldDynEntry {
    u32 capFlag;
    u8 pad4[0x104];
    u32 tail[6];
    u32 tailEnd;
    u8 pad124[8];
};
static_assert(sizeof(WorldDynEntry) == 0x12C, "WorldDynEntry size");

struct WorldDynArray {
    u32 count;
    u32 pad4;
    WorldDynEntry* data;
    u32 capacity;
    u32 pad14;
    u32 alignStep;
};

struct WorldQuadCell {
    u8 flags;
    u8 pad1[0x3F];
};
static_assert(sizeof(WorldQuadCell) == 0x40, "WorldQuadCell size");

struct WorldQuadGrid {
    u8 pad0[0x398];
    i32 minY;
    i32 minX;
    i32 maxY;
    i32 maxX;
    i32 width;
    i32 height;
    u8 pad3B0[8];
    WorldQuadCell* cells;
};

struct WorldQuadRange {
    u8 pad0[0x10];
    float radius;
    u8 pad14[0x2C];
    i32 clipMinY;
    i32 clipMinX;
    i32 clipMaxY;
    i32 clipMaxX;
    i32 originXY[5][2];
};

struct WorldQuadQuery {
    WorldQuadGrid* grid;
    i32 level;
    i32 shift;
    i32 worldX;
    i32 worldY;
    i32 cellX;
    i32 cellY;
};

struct WorldPartTarget {
    u8 pad0[0x10B0];
    __m128 boxLo;
    u64 boxHi;
};

struct WorldPartObj {
    u8 pad0[8];
    u32 flags8;
    u32 padC;
    WorldVec3 pos;
    u8 pad1C[0x1C];
    u32 flags38;
    u8 pad3C[0x2DC];
    float extentScale;
    u8 pad31C[0xD9C];
    WorldPartTarget** targetPtr;
    u8 pad10C0[0x48];
    float dirVec[3];
};

struct WorldBox6 {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct WorldLinkNode {
    WorldLinkNode* next;
    u64 prevTagged;
};

struct WorldLinkObj {
    u8 pad0[8];
    u32 flags8;
    u32 padC;
    u32 flags10;
    u8 pad14[0xC];
    i32 linkOffset;
    u8 pad24[4];
    WorldLinkNode head;
};

struct WorldLinkParent {
    u8 pad0[0x108];
    i32 linkOffset;
    u32 pad10C;
    WorldLinkNode head;
};

struct WorldDistBoxObj {
    u8 pad0[0x74];
    WorldVec3 center;
    u8 pad80[0x80];
    WorldBox6 bounds;
};

struct WorldDistQuery {
    u8 pad0[0x68];
    WorldVec3 pos;
    u8 pad74[0x28];
    WorldBox6 bounds;
};

struct WorldAreaLimits {
    u8 pad0[0x5C];
    u32 flags;
};

struct WorldAreaInfo {
    u8 pad0[0x24];
    u32 flags;
    WorldAreaLimits* limits;
};

struct WorldEnvView {
    u8 pad0[0x10];
    WorldAreaInfo* areas[2];
    u32 activeArea;
    u8 pad24[0x7C];
    float shadowDist;
    float fogDist;
    u8 padA8[0x544];
    WorldVec3 camPos;
    WorldVec3 camDir;
    float envFog;
    float envFar;
    float envShadow;
    float envNear;
    float envExtraA;
    float envExtraB;
    u8 pad61C[0x1F8];
    u8 teleportFlags;
    u8 pad815[3];
    float minFarA;
    float minFarB;
    float minFarC;
    u8 pad824[8];
    float minNear;
};

struct WorldSpawnMgr {
    u8 pad0[0x10];
    void* pool;
    u8 pad18[0x4B8];
    i32 inactiveOff;
    u32 pad4D4;
    WorldLinkNode inactiveHead;
    i32 activeOff;
    u32 pad4EC;
    WorldLinkNode activeHead;
};

struct WorldSpawnState {
    u8 pad0[8];
    u32 flags;
};

struct WorldSpawnObj {
    u8 pad0[0x48];
    WorldSpawnState* state;
};

struct WorldXformTestObj {
    u8 pad0[0x58];
    void* inner;
    u8 pad60[0x5C];
    WorldBox6 bounds;
    u8 padD4[0x1C];
    __m128 fwdRows[4];
    __m128 invRows[4];
};

struct WorldPolyBuf {
    WorldVec3 verts[22];
    u32 count;
    u32 pad10C;
};

struct WorldPolyHistory {
    WorldPolyBuf bufs[2];
    u32 counts[2];
    u32 activeIdx;
};

struct WorldProjCtx {
    u8 pad0[0x2B4];
    WorldVec3 origin;
    float viewWidth;
    float viewHeight;
    u8 pad2C8[0x1C];
    __m128 projRows[4];
};

struct WorldScreenRect {
    u8 pad0[0x10];
    float minY;
    float minX;
    float maxY;
    float maxX;
};

struct WorldRootObj {
    void* vtbl;
    u8 pad8[0x20];
    void* vtbl28;
    u8 pad30[0x1A8];
    void* vtbl1D8;
    u8 pad1E0[0x120];
    u8 listA[0x18];
    u8 listB[0x18];
    u8 listC[0x18];
    void* mgr;
    u8 pad350[0x110];
    u8 sub460[0x3480];
    void* owned;
};

struct WorldPlane {
    float nx;
    float ny;
    float nz;
    float d;
};

struct WorldNodeObj {
    u8 pad0[8];
    void* res;
    u8 pad10[0x18];
    u8 sub28[8];
    i32 linkOff;
    u8 pad34[0xC];
    u64 headTagged;
    u8 pad48[0x30];
    u8 sub78[8];
    WorldLinkNode link80;
    u8 sub90[8];
    WorldLinkNode link98;
    u8 subA8[0x8];
    void* ptrB0;
    u8 padB8[0x10];
    u32 counterC8;
    u32 padCC;
    void* ptrD0;
};

static inline void w_unlink_node(WorldLinkNode* node) {
    WorldLinkNode* next = node->next;
    if (next == nullptr) return;
    u64 prevTag = node->prevTagged;
    WorldLinkNode** prevNextSlot;
    if ((prevTag & 1ULL) == 0 && prevTag != 0) {
        i32 off = static_cast<i32>(reinterpret_cast<u64>(node)) -
                  static_cast<i32>(next->prevTagged);
        prevNextSlot = reinterpret_cast<WorldLinkNode**>(reinterpret_cast<u8*>(prevTag) + off);
    } else {
        prevNextSlot = reinterpret_cast<WorldLinkNode**>(prevTag & ~1ULL);
    }
    *prevNextSlot = next;
    next->prevTagged = node->prevTagged;
    node->next = nullptr;
    node->prevTagged = 0;
}

static inline void w_push_front(WorldLinkNode* head, WorldLinkNode* node, void* ownerObj) {
    WorldLinkNode* oldFirst = head->next;
    node->next = oldFirst;
    node->prevTagged = oldFirst->prevTagged;
    oldFirst->prevTagged = reinterpret_cast<u64>(ownerObj);
    head->next = node;
}

static inline void w_push_back(WorldLinkNode* head, WorldLinkNode* node, void* ownerObj, i32 linkOffset) {
    node->next = head;
    node->prevTagged = head->prevTagged;
    u64 prevTag = head->prevTagged;
    WorldLinkNode** prevNextSlot;
    if ((prevTag & 1ULL) == 0 && prevTag != 0) {
        i32 off = linkOffset;
        if (off < 0) {
            off = static_cast<i32>(reinterpret_cast<u64>(head)) -
                  static_cast<i32>(head->next->prevTagged);
        }
        prevNextSlot = reinterpret_cast<WorldLinkNode**>(reinterpret_cast<u8*>(prevTag) + off);
    } else {
        prevNextSlot = reinterpret_cast<WorldLinkNode**>(prevTag & ~1ULL);
    }
    *prevNextSlot = node;
    head->prevTagged = reinterpret_cast<u64>(ownerObj);
}

static inline void w_build_plane(WorldColPlaneOut* out, const float* tri) {
    out->v0[0] = tri[0]; out->v0[1] = tri[1]; out->v0[2] = tri[2];
    out->v1[0] = tri[3]; out->v1[1] = tri[4]; out->v1[2] = tri[5];
    out->v2[0] = tri[6]; out->v2[1] = tri[7]; out->v2[2] = tri[8];

    float e1x = out->v1[0] - out->v0[0];
    float e1y = out->v1[1] - out->v0[1];
    float e1z = out->v1[2] - out->v0[2];
    float e2x = out->v2[0] - out->v0[0];
    float e2y = out->v2[1] - out->v0[1];
    float e2z = out->v2[2] - out->v0[2];

    float nx = e1y * e2z - e1z * e2y;
    float ny = e1z * e2x - e1x * e2z;
    float nz = e1x * e2y - e1y * e2x;
    float lenSq = nx * nx + ny * ny + nz * nz;
    if (lenSq > 1e-6f) {
        float invLen = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(lenSq)));
        out->nx = nx * invLen;
        out->ny = ny * invLen;
        out->nz = nz * invLen;
    } else {
        out->nx = 0.0f;
        out->ny = 0.0f;
        out->nz = 1.0f;
    }
    out->d = -(out->nx * out->v0[0] + out->ny * out->v0[1] + out->nz * out->v0[2]);
}

static inline bool w_is_end_tagged(u64 val) {
    return val == 0 || (val & 1ULL) != 0;
}

} // namespace

extern "C" {
extern i32 g_world_big_dirty;
extern const __m128 g_world_col_plane_init;
extern float g_world_frame_times[60];
extern u32 g_world_frame_idx;
extern float g_world_frame_sum;
extern WorldVec3 g_world_cam_pos_a;
extern WorldVec3 g_world_cam_pos_b;
extern float g_world_cam_fov;
extern u32 g_world_render_a;
extern u64 g_world_render_b;
extern u32 g_world_render_c;
extern u32 g_world_render_d;
extern u8 g_world_suppress_teleport;
extern u64 g_world_frame_clear_q;
extern u32 g_world_frame_clear_a;
extern u32 g_world_frame_clear_b;
extern const char g_world_dyn_tag[];
extern void* g_world_hash_vtbl;
extern void* g_world_frame_vtbl_0;
extern void* g_world_frame_vtbl_28;
extern void* g_world_frame_vtbl_1d8;
extern u64 g_world_frame_global_ptr;
extern void* g_world_frame_tex_slots[2];
extern void* g_world_cb_0;
extern void* g_world_cb_1;
extern void* g_world_cb_2;
extern void* g_world_cb_3;
extern u8 g_world_frame_ctx_arg;
extern const char g_world_node_tag_a[];
extern const char g_world_node_tag_b[];

void world_big_update_pre_141b67880(WorldBigObj* obj); // 0x141B67880
void world_big_update_fast_141b63930(WorldBigObj* obj); // 0x141B63930
void world_big_sub_a_141b74880(void* sub); // 0x141B74880
void world_big_sub_b_141b77d40(void* sub); // 0x141B77D40
void world_big_sub_c_141b80930(void* sub); // 0x141B80930
void world_big_step1_141b63550(WorldBigObj* obj); // 0x141B63550
void world_big_step2_141b649f0(WorldBigObj* obj); // 0x141B649F0
void world_big_opt4_141b60450(void* sub); // 0x141B60450
void world_big_opt20_141b84740(void* sub); // 0x141B84740
void world_big_opt8_141b83cc0(void* sub); // 0x141B83CC0
void world_big_step3_141b66260(WorldBigObj* obj); // 0x141B66260
void world_big_step4_141b664b0(WorldBigObj* obj); // 0x141B664B0
void world_big_step5_141b663f0(WorldBigObj* obj); // 0x141B663F0
void* world_big_query_141b714f0(void* sub); // 0x141B714F0
void world_big_apply_141b65ef0(WorldBigObj* obj, void* arg); // 0x141B65EF0
void world_big_post1_141b651f0(WorldBigObj* obj); // 0x141B651F0
void world_big_post2_141b654c0(WorldBigObj* obj); // 0x141B654C0
void world_big_post3_141b65b40(WorldBigObj* obj); // 0x141B65B40
void world_big_finish_141b66140(WorldBigObj* obj); // 0x141B66140
void world_col_gather_batches_141b2c100(WorldColIter* iter, u32 zero, const u8* box, WorldColQueryReq* req); // 0x141B2C100
void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
i32 w91c_now_ms_14097aa80(); // 0x14097B680
WorldColBatchData* world_col_get_batch_141ac89a0(WorldColMesh* mesh, WorldColBatchRec* rec, u32 id, WorldColFilter* filter); // 0x141AC89A0
bool world_col_tri_clip_141b23f60(void* ctx, const u8* vert, float* outTri); // 0x141B23F60
bool world_col_idx_clip_141b2bda0(void* ctx, u16 i0, u16 i1, u16 i2, float* outTri); // 0x141B2BDA0
WorldColPlaneOut* world_col_alloc_plane_141b2bf90(u8* list); // 0x141B2BF90
u32 world_time_ms_14097b700(); // 0x14097B700
bool world_check_teleport_141adbbd0(void* world, const WorldVec3* pos); // 0x141ADBBD0
void w94d_ma_log_140214090(const char* fmt, ...); // 0x140214090
void world_update_env_view_141a6d200(void* world, void* cam, void* arg, float a, float b); // 0x141A6D200
void world_cam_set_target_141a6d1e0(void* cam, const float* target); // 0x141A6D1E0
void world_update_pass_141a6cb90(void* world, void* arg, float a, u32 b); // 0x141A6CB90
void world_gx_frame_sync_1403e6f00(); // 0x1403E6F00
void world_update_finish_141a69f70(void* world); // 0x141A69F70
void world_dyn_reserve_141a9d810(WorldDynArray* arr, u32 newCap, const char* tag); // 0x141A9D810
i32 world_quad_shift_141b4f9d0(i32 level); // 0x141B4F9D0
i32 world_quad_span_141b4fa30(float radius); // 0x141B4FA30
void world_quad_visit_141b57ef0(void* ctx, WorldQuadRange* range, void* out, WorldQuadQuery* q, u32 mask); // 0x141B57EF0
void ParticulateComputeBounds(void* outBounds, const void* minMax, const float* extent); // 0x1415A7550
float world_part_radius_141b30d40(WorldPartObj* obj); // 0x141B30D40
u8* WorldGetSpatialLinkNode(WorldSpatialParent* parent, WorldSpatialObject* obj); // 0x141B06D40
float world_box_dist_sq_141ab8f40(const WorldBox6* box, const WorldVec3* pt); // 0x141AB8F40
void world_env_refresh_141a6f130(); // 0x141A6F130
float world_env_base_fog_141a6ef90(); // 0x141A6EF90
float world_env_base_far_141a6f100(); // 0x141A6F100
float world_env_clamp_a_141a6ef30(float v); // 0x141A6EF30
float world_env_base_near_141a6f120(); // 0x141A6F120
float world_env_clamp_b_141a6ef70(float v); // 0x141A6EF70
float world_env_base_shadow_141a6f110(); // 0x141A6F110
float world_env_clamp_c_141a6ef50(float v); // 0x141A6EF50
void* world_actor_alloc_141a69300(void* mgr, u32 a, const void* b, void* c, void* d, void* e, u32 f); // 0x141A69300
void* world_actor_alloc_ex_141a693a0(void* mgr, void* a, const void* b, void* c, void* d, void* e, u32 f); // 0x141A693A0
void wmo_node_detach_141b2d540(void* node); // 0x141B2D540
void wmo_node_attach_141b2c810(void* node); // 0x141B2C810
void w97ak_vec_store_14159a530(float* out, const __m128* in); // 0x14159B130
bool world_xform_test_a_141a8e030(void* inner, const float* localPos); // 0x141A8E030
bool world_xform_test_b_141a8ce10(void* inner, u32 extra, u32 mode, const float* localPos, u32* outA, float* outB); // 0x141A8CE10
void world_hash_register_14036bb10(u32 hash); // 0x14036BB10
void world_frame_pre_dtor_14022abd0(u32 zero); // 0x14022ABD0
void w94d_ma_rel_tex_1414c6480(void* slot); // 0x1414C6480
void world_frame_hook_a_141968e80(); // 0x141968E80
void world_frame_hook_b_141102a00(); // 0x141102A00
void world_frame_list_clear_141b9f880(void* list); // 0x141B9F880
void world_frame_owned_dtor_1419573a0(void* obj); // 0x1419573A0
void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
void world_frame_release_ctx_1425127d0(void* ctx); // 0x1425127D0
void world_frame_unreg_cb_141a52400(void* mgr, u32 idx, void* cb, void* self); // 0x141A52400
void w93c_m_free_141a4e110(void* m); // 0x141A4E110
void world_frame_sub_dtor_141b9aca0(void* sub); // 0x141B9ACA0
void w97m_tslist_clear_140255fc0(void* list); // 0x140256BC0
void world_frame_base_dtor_1408e8da0(void* self); // 0x1408E8DA0
bool world_inner_box_test_141a8e160(void* inner, const WorldBox6* box); // 0x141A8E160
const WorldBox6* w97al_so_bbox_141411d60_stub(void* so); // 0x141A4EEA0
void world_node_reset_a_141afea70(void* sub, u32 zero); // 0x141AFEA70
void world_node_unlink_child_141b4f770(void* owner, u64 childTagged); // 0x141B4F770
void world_node_res_rel_141164080(void* res); // 0x141164080
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void db2_node_base_dtor_140270180(void* base); // 0x140270D80
void world_node_tail_dtor_141b4f050(void* sub); // 0x141B4F050
}

// 0x141B62B90 (real 0x141B63790, 2091B)
void world_big_update_all(WorldBigObj* obj) {
    auto* st = reinterpret_cast<WorldBigSubLayout*>(obj);
    world_big_update_pre_141b67880(obj);
    if (st->boundsMaxX > st->boundsMinX && st->boundsMaxY > st->boundsMinY) {
        world_big_update_fast_141b63930(obj);
    } else {
        world_big_sub_a_141b74880(st->auxSubA);
        world_big_sub_b_141b77d40(st->auxSubB);
        world_big_sub_c_141b80930(st->primarySub);
        world_big_step1_141b63550(obj);
        world_big_step2_141b649f0(obj);
        if ((st->optFlags & 4u) != 0) {
            world_big_opt4_141b60450(st->optSub4);
        }
        if ((st->optFlags & 0x20u) != 0) {
            world_big_opt20_141b84740(st->optSub20);
        }
        if ((st->optFlags & 8u) != 0) {
            world_big_opt8_141b83cc0(st->optSub20);
        }
        world_big_step3_141b66260(obj);
        world_big_step4_141b664b0(obj);
        world_big_step5_141b663f0(obj);
        void* qres = world_big_query_141b714f0(st->primarySub);
        world_big_apply_141b65ef0(obj, qres);
        world_big_post1_141b651f0(obj);
        world_big_post2_141b654c0(obj);
        world_big_post3_141b65b40(obj);
        world_big_finish_141b66140(obj);
    }

    constexpr float kMaxCost = 3.402823466e+38f;
    st->bestAxis = 3;
    u32 pick = 0;
    bool havePick = false;
    if (st->axisCosts[1] < kMaxCost) {
        pick = 1;
        havePick = true;
    } else if (st->axisCosts[2] < kMaxCost) {
        pick = 2;
        havePick = true;
    }
    if (havePick) {
        st->bestAxis = pick;
        if (st->axisCosts[pick] > st->axisCosts[0]) {
            st->bestAxis = 0;
        }
        st->flagByte101C8 |= 0x10u;
    } else if (st->axisCosts[0] < kMaxCost) {
        st->bestAxis = 0;
        st->flagByte101C8 |= 0x10u;
    }
    g_world_big_dirty = 1;
}

// 0x141B2A270 (real 0x141B2AE70, 1659B)
void world_col_collect_planes(WorldColMesh* mesh, WorldColQueryReq* req, WorldColOut* out, WorldColCollector* collector) {
    if (mesh->activeCount == 0) return;

    req->batchCount = 0;
    WorldColIter iter = { mesh->nodeTree, req, req };
    world_col_gather_batches_141b2c100(&iter, 0, mesh->boundsBox, req);
    if (req->batchCount == 0) return;

    out->activeTag = mesh->tagPtr;
    if (mesh->tagPtr != nullptr) {
        for (i32 i = 0; i < 4; ++i) {
            out->clipPlanes[i] = g_world_col_plane_init;
        }
    }

    u32 bitBytes = (mesh->maxRefId >> 3) + 1u;
    auto* seen = static_cast<u8*>(_alloca(bitBytes));
    w93_memset_140500610(seen, 0, bitBytes);

    WorldColFilter filter = {};
    filter.nowMs = w91c_now_ms_14097aa80();
    if ((req->flags & 0x20u) == 0) {
        filter.start = 1;
        filter.count = 4;
    }

    for (u32 bi = 0; bi < req->batchCount; ++bi) {
        u16 batchId = req->batchIds[bi];
        WorldColBatchRec* rec = &mesh->batches[batchId];
        WorldColBatchData* data = world_col_get_batch_141ac89a0(mesh, rec, batchId, &filter);
        const u16* refPtr = &mesh->refs[rec->firstRef];

        if (data != nullptr) {
            const u8* vertPtr = data->verts;
            for (u32 i = 0; i < data->count; ++i, ++refPtr, vertPtr += 6) {
                if ((req->excludeMask & data->flags[i]) != 0) continue;
                u16 refId = *refPtr;
                u32 byteIdx = refId >> 3;
                u8 bitMask = static_cast<u8>(1u << (refId & 7u));
                if ((seen[byteIdx] & bitMask) != 0) continue;
                seen[byteIdx] |= bitMask;
                float tri[9] = {};
                if (world_col_tri_clip_141b23f60(collector->ctx, vertPtr, tri)) {
                    WorldColPlaneOut* dst = world_col_alloc_plane_141b2bf90(collector->listBase + 8);
                    w_build_plane(dst, tri);
                }
            }
        } else {
            for (u16 i = 0; i < rec->triCount; ++i) {
                u16 refId = refPtr[i];
                u32 byteIdx = refId >> 3;
                u8 bitMask = static_cast<u8>(1u << (refId & 7u));
                if ((seen[byteIdx] & bitMask) != 0) continue;
                seen[byteIdx] |= bitMask;
                if ((req->excludeMask & mesh->triFlags[refId * 2]) != 0) continue;
                u32 baseIdx = refId * 3u;
                float tri[9] = {};
                if (world_col_idx_clip_141b2bda0(collector,
                        mesh->triIndices[baseIdx], mesh->triIndices[baseIdx + 1], mesh->triIndices[baseIdx + 2], tri)) {
                    WorldColPlaneOut* dst = world_col_alloc_plane_141b2bf90(collector->listBase + 8);
                    w_build_plane(dst, tri);
                }
            }
        }
    }
}

// 0x141A535E0 (real 0x141A541E0, 596B)
void world_frame_update_tick(WorldFrameState* frame, const __m128* matA, const __m128* matB, void* camArg,
                             void* envArg, float envA, float envB, void* passArg, const WorldVec3* targetPos,
                             const WorldVec3* camPosA, const WorldVec3* camPosB, float fov,
                             u32 renderA, u64 renderB, u32 renderC, u32 renderD, float passScale, u32 passMode,
                             u8 checkTeleport) {
    float dt = static_cast<float>(world_time_ms_14097b700());
    float prevSum = g_world_frame_sum - g_world_frame_times[g_world_frame_idx];
    g_world_frame_times[g_world_frame_idx] = dt;
    g_world_frame_sum = prevSum + dt;
    g_world_frame_idx = (g_world_frame_idx + 1u == 60u) ? 0u : (g_world_frame_idx + 1u);

    g_world_cam_pos_a = *camPosA;
    g_world_cam_pos_b = *camPosB;
    g_world_render_a = renderA;
    g_world_render_b = renderB;
    g_world_render_c = renderC;
    g_world_render_d = renderD;
    g_world_cam_fov = fov;

    WorldVec3 targetCopy = *targetPos;
    if (checkTeleport != 0) {
        if (world_check_teleport_141adbbd0(frame, &targetCopy)) {
            if (g_world_suppress_teleport == 0) {
                w94d_ma_log_140214090("World Update : Triggering Teleport Loading Screen");
                frame->teleportFlags |= 3u;
            } else {
                w94d_ma_log_140214090("World Update : Teleport Loading Screen Suppressed");
            }
        }
        g_world_suppress_teleport = 0;
    }

    world_update_env_view_141a6d200(frame, camArg, envArg, envA, envB);
    world_cam_set_target_141a6d1e0(frame, &targetCopy.x);
    for (i32 i = 0; i < 4; ++i) {
        frame->matA[i] = matA[i];
        frame->matB[i] = matB[i];
    }
    world_update_pass_141a6cb90(frame, passArg, passScale, passMode);
    world_gx_frame_sync_1403e6f00();
    world_update_finish_141a69f70(frame);

    g_world_frame_clear_q = 0;
    g_world_frame_clear_a = 0;
    g_world_frame_clear_b = 0;
}

// 0x141A9F4B0 (real 0x141AA00B0, 477B)
void world_dyn_array_resize(WorldDynArray* arr, u32 newCount) {
    if (newCount <= arr->count) {
        arr->count = newCount;
        return;
    }
    if (newCount > arr->capacity) {
        u32 step = arr->alignStep;
        if (step == 0) {
            if (newCount < 8u) {
                u32 p = newCount;
                u32 t = newCount - 1u;
                while (t != 0) {
                    p = t;
                    t = (t - 1u) & p;
                }
                step = (p < 1u) ? 1u : p;
            } else {
                step = 8u;
                arr->alignStep = step;
            }
        }
        u32 rem = newCount % step;
        u32 aligned = (rem == 0) ? newCount : (newCount + (step - rem));
        world_dyn_reserve_141a9d810(arr, aligned, g_world_dyn_tag);
    }
    for (u32 i = arr->count; i < newCount; ++i) {
        WorldDynEntry& e = arr->data[i];
        e.capFlag = 0x40u;
        e.tail[0] = 0;
        e.tail[1] = 0;
        e.tail[2] = 0;
        e.tailEnd = 0;
    }
    arr->count = newCount;
}

// 0x141B56DB0 (real 0x141B579B0, 476B)
void world_quad_sweep_tiles(void* ctx, WorldQuadRange* range, void* out, WorldQuadGrid* grid) {
    WorldQuadQuery q = {};
    q.grid = grid;
    for (i32 level = 0; level <= 4; ++level) {
        q.level = level;
        q.shift = world_quad_shift_141b4f9d0(level);
        i32 span = world_quad_span_141b4fa30(range->radius);
        for (i32 dy = -span; dy <= span; ++dy) {
            for (i32 dx = -span; dx <= span; ++dx) {
                q.worldX = range->originXY[level][0] + dx;
                q.worldY = range->originXY[level][1] + dy;
                q.cellX = q.worldX >> q.shift;
                q.cellY = q.worldY >> q.shift;
                if (grid->width == 0 || grid->height == 0) continue;
                if (q.cellX < grid->minX || q.cellX > grid->maxX) continue;
                if (q.cellY < grid->minY || q.cellY > grid->maxY) continue;
                i32 idx = (q.cellY - grid->minY) * grid->width + (q.cellX - grid->minX);
                WorldQuadCell* cell = &grid->cells[idx];
                if (cell == nullptr || (cell->flags & 4u) != 0 || (cell->flags & 1u) == 0) continue;
                if (q.cellX < range->clipMinX || q.cellX > range->clipMaxX) continue;
                if (q.cellY < range->clipMinY || q.cellY > range->clipMaxY) continue;
                world_quad_visit_141b57ef0(ctx, range, out, &q, 0x10u);
                world_quad_visit_141b57ef0(ctx, range, out, &q, 0x20u);
            }
        }
    }
}

// 0x141B2FA30 (real 0x141B30630, 466B)
WorldBox6* world_part_compute_bounds(WorldPartObj* obj, WorldBox6* out) {
    if (obj->targetPtr != nullptr) {
        WorldPartTarget* t = *obj->targetPtr;
        *reinterpret_cast<__m128*>(out) = t->boxLo;
        *reinterpret_cast<u64*>(&out->maxY) = t->boxHi;
        return out;
    }
    if ((obj->flags8 & 1u) != 0) {
        float unitBox[6] = { -1.0f, -1.0f, -1.0f, 1.0f, 1.0f, 1.0f };
        ParticulateComputeBounds(out, unitBox, obj->dirVec);
        return out;
    }
    float cx = obj->pos.x;
    float cy = obj->pos.y;
    float cz = obj->pos.z;
    if ((obj->flags38 & 2u) != 0) {
        float half = obj->extentScale * 0.5f;
        cx += obj->dirVec[0] * half;
        cy += obj->dirVec[1] * half;
        cz += obj->dirVec[2] * half;
    }
    float r = world_part_radius_141b30d40(obj);
    float halfDiag = sqrtf(r * r * 3.0f) * 0.5f;
    out->minX = cx - halfDiag;
    out->minY = cy - halfDiag;
    out->minZ = cz - halfDiag;
    out->maxX = cx + halfDiag;
    out->maxY = cy + halfDiag;
    out->maxZ = cz + halfDiag;
    return out;
}

// 0x141A854B0 (real 0x141A860B0, 462B)
void world_spatial_relink(WorldLinkObj* obj, WorldLinkParent* parent) {
    if ((obj->flags8 & 0x40u) == 0) return;
    u8* raw = WorldGetSpatialLinkNode(reinterpret_cast<WorldSpatialParent*>(obj),
                                      reinterpret_cast<WorldSpatialObject*>(parent));
    WorldLinkNode* selfNode = (raw != nullptr)
        ? reinterpret_cast<WorldLinkNode*>(raw + obj->linkOffset)
        : &obj->head;
    w_unlink_node(selfNode);
    w_push_front(&obj->head, selfNode, raw);

    WorldLinkNode* parentNode = (raw != nullptr)
        ? reinterpret_cast<WorldLinkNode*>(raw + parent->linkOffset)
        : &parent->head;
    w_unlink_node(parentNode);
    if ((obj->flags10 & 0x80u) != 0) {
        w_push_front(&parent->head, parentNode, raw);
    } else {
        w_push_back(&parent->head, parentNode, raw, parent->linkOffset);
    }
}

// 0x141ABA270 (real 0x141ABAE70, 453B)
u8 world_box_check_and_dist(const WorldDistBoxObj* obj, const WorldDistQuery* query, i32 strictOverlap, float* outDistSq) {
    const WorldBox6& a = obj->bounds;
    const WorldBox6& b = query->bounds;
    bool validA = (a.maxX >= a.minX) && (a.minY <= a.maxY) && (a.minZ <= a.maxZ);
    float distSq;
    u8 ok;
    if (strictOverlap == 0) {
        ok = 1;
        if (validA) {
            distSq = world_box_dist_sq_141ab8f40(&a, &query->pos);
        } else {
            float dx = query->pos.x - obj->center.x;
            float dy = query->pos.y - obj->center.y;
            float dz = query->pos.z - obj->center.z;
            distSq = dx * dx + dy * dy + dz * dz;
        }
    } else if (validA) {
        distSq = world_box_dist_sq_141ab8f40(&a, &query->pos);
        ok = (a.maxX >= b.minX && a.maxY >= b.minY && a.maxZ >= b.minZ &&
              a.minX <= b.maxX && a.minY <= b.maxY && a.minZ <= b.maxZ) ? 1 : 0;
    } else {
        float dx = query->pos.x - obj->center.x;
        float dy = query->pos.y - obj->center.y;
        float dz = query->pos.z - obj->center.z;
        distSq = dx * dx + dy * dy + dz * dz;
        ok = (obj->center.x > b.minX && obj->center.y > b.minY && obj->center.z > b.minZ &&
              obj->center.x < b.maxX && obj->center.y < b.maxY && obj->center.z < b.maxZ) ? 1 : 0;
    }
    if (outDistSq != nullptr) {
        *outDistSq = distSq;
    }
    return ok;
}

// 0x141A6C600 (real 0x141A6D200, 447B)
void world_env_update_clip_dists(WorldEnvView* view, const WorldVec3* pos, const WorldVec3* dir, float nearArg, float extraArg) {
    world_env_refresh_141a6f130();
    view->envFog = world_env_base_fog_141a6ef90();

    float farVal = world_env_base_far_141a6f100();
    WorldAreaInfo* area = view->areas[view->activeArea];
    if (area != nullptr && (area->flags & 2u) != 0 && farVal >= 4400.0f) {
        farVal = 4400.0f;
    }
    float maxFar = view->minFarA;
    if (farVal > maxFar) maxFar = farVal;
    if (view->minFarB > maxFar) maxFar = view->minFarB;
    if (view->minFarC > maxFar) maxFar = view->minFarC;
    view->envFar = world_env_clamp_a_141a6ef30(maxFar);

    float nearVal = world_env_base_near_141a6f120();
    if (area != nullptr) {
        if ((area->flags & 2u) != 0 && nearVal >= 777.0f) {
            nearVal = 777.0f;
        }
        if ((area->limits == nullptr || (area->limits->flags & 0x100u) == 0) && nearVal >= 1300.0f) {
            nearVal = 1300.0f;
        }
    }
    float clampedNear = (view->minNear > nearVal) ? view->minNear : nearVal;
    if (clampedNear >= view->envFar) {
        clampedNear = view->envFar - 66.6667f;
    }
    view->envShadow = world_env_clamp_b_141a6ef70(clampedNear);

    float shVal = world_env_base_shadow_141a6f110();
    if (area != nullptr && (area->flags & 2u) != 0 && shVal >= 4400.0f) {
        shVal = 4400.0f;
    }
    float maxSh = view->minFarA;
    if (shVal > maxSh) maxSh = shVal;
    if (view->minFarB > maxSh) maxSh = view->minFarB;
    view->envNear = world_env_clamp_c_141a6ef50(maxSh);

    view->envExtraA = nearArg;
    view->envExtraB = extraArg;
    view->camPos = *pos;
    view->camDir = *dir;
    view->shadowDist = view->envFar;
    view->fogDist = view->envFog;
}

// 0x141AB0F80 (real 0x141AB1B80, 447B)
void world_spawn_register_object(WorldSpawnMgr* mgr, WorldSpawnObj* obj, void* target, u32 key, const void* arg, u32 flags) {
    void* slot[2] = { obj, nullptr };
    WorldSpawnState* st;
    if (target == nullptr) {
        st = static_cast<WorldSpawnState*>(world_actor_alloc_141a69300(mgr->pool, key, arg, slot, nullptr, obj, 1));
    } else {
        st = static_cast<WorldSpawnState*>(world_actor_alloc_ex_141a693a0(mgr->pool, target, arg, slot, nullptr, obj, 1));
    }
    obj->state = st;
    if ((st->flags & 1u) != 0) {
        wmo_node_detach_141b2d540(obj);
        auto* node = reinterpret_cast<WorldLinkNode*>(reinterpret_cast<u8*>(obj) + mgr->activeOff);
        w_unlink_node(node);
        w_push_front(&mgr->activeHead, node, obj);
    } else {
        wmo_node_attach_141b2c810(obj);
        auto* node = reinterpret_cast<WorldLinkNode*>(reinterpret_cast<u8*>(obj) + mgr->inactiveOff);
        w_unlink_node(node);
        w_push_front(&mgr->inactiveHead, node, obj);
    }
}

// 0x141A90E00 (real 0x141A91A00, 445B)
bool world_xform_box_hit_test(const WorldXformTestObj* obj, const WorldVec3* pt, u32 mode, u32* outA, float* outZ, u32 extra) {
    if (pt->x < obj->bounds.minX || pt->y < obj->bounds.minY || pt->z < obj->bounds.minZ ||
        pt->x > obj->bounds.maxX || pt->y > obj->bounds.maxY || pt->z > obj->bounds.maxZ) {
        return false;
    }
    __m128 vx = _mm_set1_ps(pt->x);
    __m128 vy = _mm_set1_ps(pt->y);
    __m128 vz = _mm_set1_ps(pt->z);
    __m128 local = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(vy, obj->invRows[1]), _mm_mul_ps(vx, obj->invRows[0])),
        _mm_add_ps(_mm_mul_ps(vz, obj->invRows[2]), obj->invRows[3]));
    float localPos[4] = {};
    w97ak_vec_store_14159a530(localPos, &local);
    if (!world_xform_test_a_141a8e030(obj->inner, localPos)) {
        return false;
    }
    u32 hitId = 0;
    float hitZ = 0.0f;
    if (!world_xform_test_b_141a8ce10(obj->inner, extra, mode, localPos, &hitId, &hitZ)) {
        return false;
    }
    if (hitZ == 3.402823466e+38f) {
        *outZ = obj->bounds.maxZ;
    } else {
        __m128 world = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(localPos[1]), obj->fwdRows[1]),
                       _mm_mul_ps(_mm_set1_ps(localPos[0]), obj->fwdRows[0])),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(hitZ), obj->fwdRows[2]), obj->fwdRows[3]));
        float tmp[4] = {};
        _mm_storeu_ps(tmp, world);
        *outZ = tmp[2];
    }
    *outA = hitId;
    return true;
}

// 0x141B7A110 (real 0x141B7AD10, 441B)
bool world_project_poly_bounds(const WorldProjCtx* ctx, const WorldPolyHistory* hist, WorldScreenRect* outRect) {
    u32 srcIdx = hist->activeIdx;
    u32 count = hist->counts[srcIdx];
    const WorldPolyBuf& src = hist->bufs[srcIdx];
    WorldPolyBuf& dst = const_cast<WorldPolyHistory*>(hist)->bufs[(srcIdx - 1u) & 1u];

    for (u32 i = 0; i < count; ++i) {
        __m128 dx = _mm_set1_ps(src.verts[i].x - ctx->origin.x);
        __m128 dy = _mm_set1_ps(src.verts[i].y - ctx->origin.y);
        __m128 dz = _mm_set1_ps(src.verts[i].z - ctx->origin.z);
        __m128 clip = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(dx, ctx->projRows[0]), _mm_mul_ps(dy, ctx->projRows[1])),
            _mm_add_ps(_mm_mul_ps(dz, ctx->projRows[2]), ctx->projRows[3]));
        float v[4] = {};
        _mm_storeu_ps(v, clip);
        if (v[3] < 1e-6f) {
            outRect->minX = -1.0f;
            outRect->minY = -1.0f;
            outRect->maxX = 1.0f;
            outRect->maxY = 1.0f;
            return false;
        }
        float invW = 1.0f / v[3];
        float ndcX = v[0] * invW;
        float ndcY = v[1] * invW;
        if (ndcX < outRect->minY) outRect->minY = ndcX;
        if (ndcY < outRect->minX) outRect->minX = ndcY;
        if (ndcX > outRect->maxY) outRect->maxY = ndcX;
        if (ndcY > outRect->maxX) outRect->maxX = ndcY;
        dst.verts[i].x = (ndcX + 1.0f) * 0.5f * ctx->viewWidth;
        dst.verts[i].y = (ndcY + 1.0f) * 0.5f * ctx->viewHeight;
        dst.verts[i].z = v[2] * invW;
    }
    return true;
}

// 0x141A463E0 (real 0x141A46FE0, 438B)
void world_register_known_hashes(void** outVtbl) {
    static const u32 kHashes[] = {
        0x8D5EF7DEu, 0x75D27B19u, 0x7386F975u, 0xC97AE15Eu, 0x303BB3F7u, 0xFF8C99B2u,
        0xC897CE3Eu, 0x46A1594Fu, 0x15B4F512u, 0x5A287B29u, 0x4A8176C1u, 0x165C20ADu,
        0x42AA926Au, 0xBC189158u, 0x6D914AC8u, 0x5BD86E3Eu, 0xCBD87157u, 0xEC431B5Cu,
        0x5390F809u, 0x44577B88u, 0x81A13D78u, 0x9AEC2612u, 0x9CEFB956u, 0x33BB8D5Du,
        0xBB122B5Bu, 0x4C2322DDu, 0x65EAF90Du, 0x86EA0A3Au, 0x024D53EDu, 0x62D55BD5u,
        0xDD685CCFu, 0x6552D04Eu, 0x4337A237u, 0x3F7D7F06u, 0x67618E78u, 0xF38734A9u,
        0xFC7BC683u, 0xFF6514E7u, 0xDE77BE03u, 0xA5F16785u, 0xA4FAF4D6u, 0xAFFCA35Du,
    };
    *outVtbl = &g_world_hash_vtbl;
    for (u32 h : kHashes) {
        world_hash_register_14036bb10(h);
    }
}

// 0x141B9A130 (real 0x141B9AD30, 430B)
void world_frame_destroy(WorldRootObj* self) {
    self->vtbl = &g_world_frame_vtbl_0;
    self->vtbl28 = &g_world_frame_vtbl_28;
    self->vtbl1D8 = &g_world_frame_vtbl_1d8;
    world_frame_pre_dtor_14022abd0(0);
    g_world_frame_global_ptr = 0;
    for (u32 i = 0; i < 2; ++i) {
        if (g_world_frame_tex_slots[i] != nullptr) {
            w94d_ma_rel_tex_1414c6480(&g_world_frame_tex_slots[i]);
        }
        g_world_frame_tex_slots[i] = nullptr;
    }
    world_frame_hook_a_141968e80();
    world_frame_hook_b_141102a00();
    world_frame_list_clear_141b9f880(self->listA);
    world_frame_list_clear_141b9f880(self->listB);
    world_frame_list_clear_141b9f880(self->listC);
    if (self->owned != nullptr) {
        world_frame_owned_dtor_1419573a0(self->owned);
        blz_free_sized_14020a260(self->owned, 0x3C8);
    }
    self->owned = nullptr;
    world_frame_release_ctx_1425127d0(&g_world_frame_ctx_arg);
    world_frame_unreg_cb_141a52400(self->mgr, 0, &g_world_cb_0, self);
    world_frame_unreg_cb_141a52400(self->mgr, 1, &g_world_cb_1, self);
    world_frame_unreg_cb_141a52400(self->mgr, 2, &g_world_cb_2, self);
    world_frame_unreg_cb_141a52400(self->mgr, 3, &g_world_cb_3, self);
    w93c_m_free_141a4e110(self->mgr);
    self->mgr = nullptr;
    world_frame_sub_dtor_141b9aca0(self->sub460);
    w97m_tslist_clear_140255fc0(self->listC);
    w97m_tslist_clear_140255fc0(self->listB);
    w97m_tslist_clear_140255fc0(self->listA);
    world_frame_base_dtor_1408e8da0(self);
}

// 0x141A50290 (real 0x141A50E90, 419B)
bool world_check_box_in_frustum(const WorldSpawnObj* obj, const WorldBox6* box, float zPad) {
    const u32 flags = reinterpret_cast<const WorldLinkObj*>(obj)->flags8;
    if ((flags & 0x10u) != 0) {
        return world_inner_box_test_141a8e160(reinterpret_cast<const WorldXformTestObj*>(obj)->inner, box);
    }
    if ((flags & 0x40u) == 0) {
        return true;
    }
    if (obj->state == nullptr || (obj->state->flags & 1u) == 0) {
        return false;
    }
    const WorldBox6* ref = w97al_so_bbox_141411d60_stub(const_cast<WorldSpawnObj*>(obj));
    WorldPlane planes[6] = {
        {  0.0f,  0.0f,  1.0f, -ref->minZ },
        {  0.0f,  0.0f,  1.0f, -ref->maxZ - zPad - 0.0138889f },
        {  0.0f,  1.0f,  0.0f, -ref->minY },
        {  0.0f, -1.0f,  0.0f,  ref->maxY },
        {  1.0f,  0.0f,  0.0f, -ref->minX },
        { -1.0f,  0.0f,  0.0f,  ref->maxX },
    };
    for (const WorldPlane& p : planes) {
        if (box->minX * p.nx + box->minY * p.ny + box->minZ * p.nz + p.d > 0.0f) {
            return false;
        }
    }
    return true;
}

// 0x141B4E4D0 (real 0x141B4F0D0, 419B)
void world_node_destroy_and_unlink(WorldNodeObj* self) {
    world_node_reset_a_141afea70(self->subA8, 0);
    self->counterC8 = 0;

    u64 cur = w_is_end_tagged(self->headTagged) ? 0ULL : self->headTagged;
    while (!w_is_end_tagged(cur)) {
        u64 next = *reinterpret_cast<const u64*>(cur + self->linkOff + 8);
        next = w_is_end_tagged(next) ? 0ULL : next;
        world_node_unlink_child_141b4f770(self, cur);
        cur = next;
    }

    world_node_res_rel_141164080(self->res);
    if (self->ptrD0 != nullptr) {
        w57a_SMemFree(self->ptrD0, g_world_node_tag_a, -2);
    }
    if (self->ptrB0 != nullptr) {
        w57a_SMemFree(self->ptrB0, g_world_node_tag_b, -2);
    }
    db2_node_base_dtor_140270180(self->sub90);
    w_unlink_node(&self->link98);
    db2_node_base_dtor_140270180(self->sub78);
    w_unlink_node(&self->link80);
    world_node_tail_dtor_141b4f050(self->sub28);
}
