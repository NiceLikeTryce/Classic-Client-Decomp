#include "wow/world.h"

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

struct WorldMapObj;
struct WorldLightQueryParams;
struct WorldLodItem;
struct WorldLodQuery;
struct TactLogBuf {
    u8 raw[0x240];
};

namespace {

struct WorldVec3 {
    float x;
    float y;
    float z;
};

struct WorldMapKey {
    u32 bucket;
    u32 pad4;
    u64 tablePtr;
};

struct WorldKeyEntry {
    u32 kind;
    u32 pad4;
    u64 valPtr;
    u8 pad10[0x0E];
    u16 code;
};

struct WorldCbTarget {
    void (**vtbl)(WorldCbTarget* self, const u32* id, const u8* flag);
};

struct WorldMapHolder {
    u8 pad0[0x58];
    WorldCbTarget* cb;
};

struct WorldEnvSub {
    u8 pad0[0x5C];
    u32 flags;
};

struct WorldEnvObj {
    u8 pad0[0x24];
    u8 flags;
    u8 pad25[3];
    WorldEnvSub* sub;
};

struct WorldMapSlot {
    u8 pad0[0x24];
    u8 pad24[0x44];
    u8 pad68[0x3E8];
};

struct WorldSceneMgr {
    u8 pad0[0x10];
    WorldEnvObj* envSlots[2];
    u32 activeEnv;
    u8 pad24[0x7C];
    float nearDist;
    float farDist;
    u8 padA8[0x328];
    u8 preloadCtx[0x54];
    WorldVec3 focusPos;
    u8 pad430[0x1BC];
    WorldVec3 camPos;
    WorldVec3 camTarget;
    float distA;
    float distB;
    float distC;
    float distD;
    float distE;
    float distF;
    u8 pad61C[0x1FC];
    float minFarA;
    float minFarB;
    float minFarC;
    u8 pad824[0x08];
    float minDetail;
};

struct WorldLinkNode {
    WorldLinkNode* next;
    WorldLinkNode* prev;
    u32 offsetTag;
};

struct WorldIntrusiveBase {
    u8 pad0[0x08];
    i32 offset;
};

struct WorldDynList {
    u8 pad0[0x10];
    void* worldObj;
    u8 pad18[0x38];
    struct {
        u8 pad0[0x218];
        i32 linkOff;
        u32 pad21C;
        void* head;
    }* owner;
    struct {
        u8 pad0[0x359];
        u8 flags;
    }* mapData;
    u8 pad60[0x58];
    u8 sceneFlags;
    u8 padB9[0x03];
    u8 lightAnchor[0x34];
    float matRows[16];
};

struct WorldNodeRecord {
    WorldVec3 pos;
    u8 padC[0x0C];
    i32 refFlag;
    u8 pad1C[0x04];
    void* ownerNode;
    u64 zero28;
    u64 zero30;
};

struct WorldShadowRec {
    u32 flags;
    u32 pad4[2];
    WorldVec3 pos;
    float matRows[16];
    u32 val64;
    u32 val68;
    u32 pad6C;
    u64 ptr70;
    u64 ptr78;
};

struct WorldEntityNode {
    u8 pad0[0x10];
    u32 flags;
    u32 pad14;
    WorldDynList* scene;
    u8 pad20[0x28];
    u32 id;
    u8 pad4C[0x04];
    void* lightNode;
    u8 pad58[0x0C];
    WorldVec3 pos;
    u8 pad70[0x0C];
    u32 subtype;
    u8 pad80[0x04];
    u8 dirtyFlags;
    u8 pad85[0x1C];
    u8 layerIdx;
    u8 padA2[0x06];
    u8 shadowFlag;
    u8 padA9[0x27];
    void* lightHandle;
    u8 padD8[0x48];
    WorldNodeRecord* linkRec;
    WorldShadowRec* shadowRec;
};

struct WorldBoxDef {
    u8 pad0[0x04];
    u32 seqId;
    u8 pad8[0x18];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct WorldBoxNode {
    u8 pad0[0x0C];
    u16 refCount;
    u16 padE;
    u32 flags;
    u8 pad14[0xC4];
    u32 color;
    u32 timestamp;
};

struct WorldBoxScene {
    u8 pad0[0x1E8];
    i32 linkOff;
    u32 pad1EC;
    void* head;
};

struct WorldBoxOwner {
    u8 pad0[0x18];
    WorldBoxScene* scene;
    u8 pad20[0x30];
    WorldBoxNode* node;
    u8 pad58[0x24];
    u32 subtype;
    u8 pad80[0x04];
    u8 stateFlags;
};

struct WorldLightCounts {
    u8 pad0[0x160];
    i32 countA;
    i32 countPoint;
    i32 countB;
    i32 countSpot;
    i32 pad170;
    i32 countD;
};

struct WorldLightScene {
    u8 pad0[0x48];
    u32 flags;
    u8 pad4C[0x1C];
    u64 activeFlag;
    u8 pad70[0x80];
    float mat[12];
};

struct WorldLightEntity {
    u8 pad0[0x18];
    WorldLightScene* scene;
    WorldLightCounts* layers[16];
    u8 padA0;
    u8 layerIdx;
};

struct WorldLightMgr {
    u8 pad0[0x10];
    struct {
        u8 pad0[0x14B0];
        float scale;
        float bias;
    }* cfg;
    u8 pad18[0x08];
    struct {
        u8 pad0[0x488];
        u8 origin[0x0C];
        u8 target[0x0C];
    }* cam;
};

struct WorldLightQueryBuf {
    WorldLightScene* scene;
    WorldLightCounts* counts;
    void* originPtr;
    void* targetPtr;
    float invMat[9];
    float scale;
    float bias;
    u32 flags;
    u8 hasActive;
};

struct WorldClosureBox {
    void* ptr;
};

struct WorldDescStr {
    char* data;
    u64 size;
    i64 cap;
    char inlineBuf[16];
};

struct WorldDescObj {
    u64 id;
    u8 strA[0x28];
    WorldClosureBox closure;
    u8 pad38[0x20];
    WorldDescStr strB;
    u32 flag80;
    u32 pad84;
    WorldDescStr strC;
    u64 tail[6];
};

struct WorldBatchItem {
    u8 pad0[0x14];
    u8 flags;
    u8 pad15[0x03];
    void* dataPtr;
    u64 count;
    u8 pad28[0x08];
    u64 active;
};

struct WorldBatchPair {
    WorldBatchItem* item;
    void* sink;
};

struct WorldBatchCtx {
    u8 pad0[0x93];
    u8 filterMode;
    u8 pad94[0x84];
    WorldClosureBox sinkA;
    u8 pad120[0x20];
    WorldClosureBox sinkB;
    u8 pad148[0x728];
    WorldBatchPair* pairs;
    u64 count;
};

struct WorldSortItem {
    u64 key;
    u8 pad8[0xD3];
    u8 prio;
};

struct WorldLodEntry {
    u8 pad0[0x40];
    u32 flags;
    u8 pad44[0x0C];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    u8 pad68[0x80];
    u32 frameId;
    u8 padEC[0x56];
    u16 lodAlpha;
};

struct WorldLodCam {
    float x;
    float y;
    float z;
    u8 padC[0x0C];
    float lodScale;
    float cullBias;
    u8 pad20[0x0C];
    i32 useCheck;
};

struct WorldLodCtx {
    u8 pad0[0x4C];
    u32 frameId;
    u8 pad50[0x230];
    void* primaryRef;
    void* secondaryRef;
};

struct WorldLodNodeHolder {
    u8 pad0[0x18];
    void* nodeRef;
};

struct WorldBucketEntry {
    u8 pad0[0x34];
    u32 refCount;
};

struct WorldBucketChunk {
    u32 count;
    u8 pad4[0x114];
    WorldBucketEntry* entries[10];
    u8 pad168[0x1E8];
    u8 linkSlot[0x10];
};

struct WorldBucketHolder {
    u8 pad0[0x28];
    i32 linkOff;
    u8 pad2C[0x0C];
    void* head;
};

struct WorldPassState {
    u8 pad0[0x08];
    struct {
        u8 pad0[0x10264];
        u8 flagsA;
        u8 flagsB;
        u8 pad10266[0x06];
        u32 width;
        u32 height;
        u8 pad10274[0x10];
        u8 color[16];
    }* dev;
    struct {
        u8 pad0[0x20];
        u32 activeEnv;
        u8 pad24[0x24];
        void* passTarget;
        u8 pad50[0x1454];
        u32 viewMode;
    }* mgr;
    struct {
        u8 pad0[0x30];
        void* extraPtr;
        u8 pad38[0x278];
        WorldVec3 origin;
    }* scene;
    void* envPtr;
    void* envSub;
    void* target;
    void* passHandle;
    u8 pad40[0x0C];
    u32 width;
    u32 height;
    u32 viewMode;
    u8 flag58;
    u8 flag59;
    u8 pad5A[0x02];
    u8 color[16];
    WorldVec3 origin;
    u8 pad78[0x158];
    u8 sub1D0[8];
};

struct WorldPlane4 {
    float x;
    float y;
    float z;
    float d;
};

struct WorldAabb6 {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct WorldChunkData {
    u8 pad0[0x8C];
    u8 holeMask[8];
    u8 pad94[0x20];
    u16 hasLiquid;
    u8 padB6[0x02];
    u16* areaRows;
    u8 padC0[0x14];
    u32 spellIds[16];
};

struct WorldSegPt {
    i32 x;
    i32 y;
};

struct WorldLineI {
    i32 x0;
    i32 y0;
    i32 x1;
    i32 y1;
};

struct WorldVec2 {
    float x;
    float y;
};

struct WorldNodeCtorObj {
    void* vtbl;
    u32 flags;
    u8 padC[0x0C];
    u64 ptrs[6];
    i32 idA;
    u64 clear4C[9];
    i32 idB;
    u8 pad98[0x10];
    u32 bitFlags;
    i64 sentinelAC;
    u32 zeroB4;
    u64 zeroB8;
    u32 zeroC0;
    u64 zeroC8;
    u64 zeroD0;
    u32 capA;
    u8 padDC[0x04];
    void* listA;
    u64 listATag;
    u32 capB;
    u8 padF4[0x04];
    void* listB;
    u64 listBTag;
    u32 capC;
    u8 pad10C[0x04];
    void* listC;
    u64 listCTag;
    u64 zero120;
    u64 zero128;
};

struct WorldDebugCmd {
    void* p0;
    u8 pad8[0x18];
    void* ptr20;
    u8 pad28[0x18];
    void* p40;
    u8 pad48[0x18];
    void* p60;
    u8 pad68[0x18];
    void* p80;
    u8 pad88[0x18];
    u32 padA0[3];
    u32 colorA;
    u8 padB0[0x0C];
    u32 colorB;
    u8 padC0[0x20];
    float floatsE0[4];
    u8 padF0[0x10];
};

struct WorldDrainNode {
    u32 refCount;
    u8 pad4[0x24];
    void* bufA;
    u8 pad30[0x08];
    i64 capA;
    u8 pad40[0x80];
    void* bufB;
    u8 padC8[0x08];
    i64 capB;
    u8 padD8[0x600];
    u8 linkSlot[0x10];
};

struct WorldDrainList {
    u8 pad0[0x08];
    i32 linkOff;
    u8 padC[0x0C];
    void* head;
};

struct WorldTileNode {
    u8 pad0[0x18];
    void* mgr;
    void* scene;
    u8 pad28[0x18];
    float worldX;
    float worldY;
    u8 pad48[0x04];
    i32 tileX;
    i32 tileY;
    u8 pad54[0x44C];
    i32 scaledX;
    i32 scaledY;
};

struct WorldTileMgr {
    u8 pad0[0x18];
    void* scene;
    i32 linkOff;
    u8 pad24[0x04];
    void* head;
};

struct WorldTexChainNode {
    u8 pad0[0x30];
    void* tex[4];
};

struct WorldDtorObj {
    u8 pad0[0xE0];
    u8 guardE0[0x38];
    u8 guard118[0x108];
    u8 guard220[0xF0];
    u8 guard310[0xF0];
    u8 guard400[0x108];
    void* bigBuf;
    u8 pad510[0x10];
    u8 guard520[0x38];
    u8 guard558[0x110];
    u8 sub668[0x1D0];
    u8 sub838[0x08];
    u8 guard840[0xF0];
    u8 guard930[0x48];
    u8 guard978[0x1D8];
    void* handleB50;
    u8 padB58[0xA0];
    void* slots[20];
};

static inline void world_unlink_slot(u8* slot) {
    auto** nextSlot = reinterpret_cast<void**>(slot);
    auto** prevSlot = reinterpret_cast<void**>(slot + 8);
    void* next = *nextSlot;
    if (next == nullptr) return;
    u64 prevRaw = reinterpret_cast<u64>(*prevSlot);
    void** backPtr = nullptr;
    if ((prevRaw & 1u) != 0 || prevRaw == 0) {
        backPtr = reinterpret_cast<void**>(prevRaw & ~1ULL);
    } else {
        i32 off = static_cast<i32>(reinterpret_cast<u64>(slot) - *reinterpret_cast<u32*>(static_cast<u8*>(next) + 8));
        backPtr = reinterpret_cast<void**>(prevRaw + off);
    }
    *backPtr = next;
    static_cast<void**>(next)[1] = *prevSlot;
    *nextSlot = nullptr;
    *prevSlot = nullptr;
}

static inline void world_link_head(void** headPtr, void* node, u8* slot) {
    void* oldHead = *headPtr;
    *reinterpret_cast<void**>(slot) = oldHead;
    *reinterpret_cast<void**>(slot + 8) = static_cast<void**>(oldHead)[1];
    static_cast<void**>(oldHead)[1] = node;
    *headPtr = slot;
}

static inline bool world_sort_less(const WorldSortItem* a, const WorldSortItem* b) {
    if (a->prio != b->prio) {
        return b->prio < a->prio;
    }
    return a->key < b->key;
}

static inline void world_sift_down(WorldSortItem** arr, i64 hole, i64 count, WorldSortItem* val) {
    i64 idx = hole;
    i64 child = idx * 2 + 2;
    while (child < count) {
        if (world_sort_less(arr[child], arr[child - 1])) {
            --child;
        }
        arr[idx] = arr[child];
        idx = child;
        child = child * 2 + 2;
    }
    if (child == count) {
        arr[idx] = arr[child - 1];
        idx = child - 1;
    }
    while (idx > hole) {
        i64 parent = (idx - 1) / 2;
        if (!world_sort_less(val, arr[parent])) {
            break;
        }
        arr[idx] = arr[parent];
        idx = parent;
    }
    arr[idx] = val;
}

static inline WorldLinkNode* world_strip_tag(void* raw) {
    u64 v = reinterpret_cast<u64>(raw);
    if ((v & 1u) != 0 || v == 0) return nullptr;
    return reinterpret_cast<WorldLinkNode*>(raw);
}

} // namespace

extern "C" {
extern u8 g_world_key_a_tag[];
extern u8 g_world_key_b_tag[];
extern u8 g_world_key_empty[16];
extern const char g_world_key_err[];
extern float g_world_fog_cap_a;
extern float g_world_fog_cap_b;
extern float g_world_fog_cap_c;
extern float g_world_fog_eps;
extern const char g_world_dyn_tag[];
extern u32 g_world_box_next_seq;
extern float g_world_sign_bit;
extern float g_world_light_scale;
extern float g_world_one;
extern float g_world_half;
extern float g_world_lod_thresh;
extern i32 g_world_bucket_link_off;
extern void* g_world_bucket_head;
extern float g_world_map_origin;
extern float g_world_map_max_extent;
extern float g_world_coord_to_unit;
extern u16 g_world_hole_masks[8];
extern u8 g_world_hole_shifts[32];
extern void* g_world_spell_tbl;
extern u32 g_world_seg_count;
extern WorldSegPt g_world_segs[0x400];
extern float g_world_tile_step;
extern float g_world_unit_to_tile;
extern void* g_world_node_vtbl;
extern const char g_world_free_tag[];
extern float g_world_grid_step;
extern void* g_world_tex_head;
extern i32 g_world_tex_link_off;
extern const u8 g_world_dbg_cmd_a[16];
extern const u8 g_world_dbg_cmd_b[16];
extern const u8 g_world_dbg_cmd_c[16];
extern const u8 g_world_dbg_cmd_d[16];
extern const u8 g_world_dbg_cmd_e[16];
extern const u8 g_world_dbg_cmd_f[16];
extern const u8 g_world_dbg_cmd_g[16];

void guard_check_icall_nop_1401fe520(); // 0x1401FF120
void pb_str_ctor_len_140200210(void* dst, const char* s, std::size_t n); // 0x140200E10
void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w49b_FnClear(void* fn); // 0x140217650
u8* w97p_map_find_1402874f0(const void* map, const void* key); // 0x1402880F0
i32 aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
void wsr_release_handle_1403e2770(void* slot, void* handle); // 0x1403E2770
void anim_cb_unreg_b_1403e8e20(void* fn, u32 zero); // 0x1403E8E20
void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
i32 w91c_now_ms_14097aa80(); // 0x14097B680
void world_pass_set_target_1414b5040(void* handle, void* target); // 0x1414B5040
void world_handle_release_1414bcbf0(void* handle); // 0x1414BCBF0
void w94d_ma_rel_tex_1414c6480(void* slot, u8 flag); // 0x1414C6480
void world_sub_dtor_838_14150c250(void* p); // 0x14150C250
float WorldMat3Det(const float* mat); // 0x141596460
float* WorldCopyMat3x3(float* dst, const void* src); // 0x1415A0260
void WorldMat3Scale(float* mat, float scale); // 0x1415A29F0
float world_env_clamp_a_141a6ef30(float v); // 0x141A6EF30
float world_env_clamp_b_141a6ef50(float v); // 0x141A6EF50
float world_env_clamp_c_141a6ef70(float v); // 0x141A6EF70
float world_env_get_near_141a6ef90(); // 0x141A6EF90
float world_env_get_far_141a6f100(); // 0x141A6F100
float world_env_get_detail_141a6f110(); // 0x141A6F110
float world_env_get_alpha_141a6f120(); // 0x141A6F120
void world_env_refresh_141a6f130(); // 0x141A6F130
void* world_find_light_141a8aee0(void* map, u32 layer, u32 id, u32 zero); // 0x141A8AEE0
void world_register_shadow_141a8ff90(void* scene); // 0x141A8FF90
u8* WorldInsertDynamicNode(void* sceneCtx, const void* nodeBuf); // 0x141AAE2D0
void* world_find_tile_141ab4b80(void* mgr, i32 tx, i32 ty); // 0x141AB4B80
WorldChunkData* world_find_chunk_141ab4c10(void* tile, i32 cx, i32 cy); // 0x141AB4C10
void WorldMapPreload(WorldMapObj* map, u32 flags); // 0x141AB92B0
void world_dtor_668_141ae0670(void* p); // 0x141AE0670
void world_dtor_inner_141ae0c10(void* p); // 0x141AE0C10
void world_preload_step_141af5ab0(void* ctx); // 0x141AF5AB0
void WorldMapApplySceneConfig(void* mapObj, const void* configData); // 0x141AFEA60
void world_drain_item_141b01960(void* item); // 0x141B01960
void world_debug_submit_141b02de0(void* target, const void* cmd); // 0x141B02DE0
void world_node_base_ctor_141b05820(void* self); // 0x141B05820
u8 world_spell_flag_141b05880(void* spell); // 0x141B05880
WorldTileNode* world_tile_alloc_141b06bf0(void* mgr); // 0x141B06BF0
WorldShadowRec* world_shadow_alloc_141b073b0(); // 0x141B073B0
void world_bucket_destroy_141b08890(void* bucket); // 0x141B08890
void* world_attach_light_141b1e640(void* light, void* sceneCtx, const void* mat, const void* anchor); // 0x141B1E640
void world_tile_init_141b3d730(WorldTileNode* tile); // 0x141B3D730
void world_tile_register_141b49ae0(void* mgr, WorldTileNode* tile); // 0x141B49AE0
void world_tile_link_141b681d0(void* mgr, WorldTileNode* tile); // 0x141B681D0
void world_box_build_141b6d070(void* out, i32 z, const WorldBoxDef* def, const float* bounds,
                               u8 flag, u8 zero, void* z1, void* z2, u32* extra); // 0x141B6D070
void world_pass_sub_141b6ede0(void* sub); // 0x141B6EDE0
i32 wmo_lod_check_141b70fb0(void* ctx, const void* item, u32 flag); // 0x141B70FB0
void MapObjCollectSpotLights(void* mgr, WorldLightQueryParams* q); // 0x141B7C820
void MapObjCollectPointLights(void* mgr, WorldLightQueryParams* q); // 0x141B7CCE0
void MapObjCollectLightsA(void* mgr, WorldLightQueryParams* q); // 0x141B7D230
void MapObjCollectLightsD(void* mgr, WorldLightQueryParams* q); // 0x141B7D6F0
void MapObjCollectLightsB(void* mgr, WorldLightQueryParams* q); // 0x141B7DC50
void world_lod_emit_141b82220(void* ctx, WorldLodItem* item, const WorldLodQuery* query); // 0x141B82220
void world_submit_planes_141b8ed80(void* ctx, const void* arg, const WorldPlane4* planes, u32 count,
                                   const void* outA, const void* outB); // 0x141B8ED80
void world_batch_touch_142276ad0(WorldBatchCtx* ctx, WorldBatchItem* item); // 0x142276AD0
void world_batch_apply_1422799d0(void* sink, void* data, u64 count); // 0x1422799D0
}

// 0x14227B540 (real 0x14227C140, 614B)
void world_dispatch_keyed_event(WorldMapHolder* holder, const WorldMapKey* map) {
    u64 endAddr = (map->tablePtr & 0xFFFFFFFFFFFFULL) + (static_cast<u64>(map->bucket) << 5);
    WorldKeyEntry keyA{};
    keyA.kind = 2;
    keyA.valPtr = reinterpret_cast<u64>(g_world_key_a_tag) & 0xFFFFFFFFFFFFULL;
    keyA.code = 0x405u;
    if (reinterpret_cast<u64>(w97p_map_find_1402874f0(map, &keyA)) == endAddr) {
        TactLogBuf buf;
        w57b_LogBegin(&buf, g_world_key_err, 4);
        w57b_LogEnd(&buf);
        w57b_LogFlush(&buf);
        return;
    }
    WorldKeyEntry keyB{};
    keyB.kind = 7;
    keyB.valPtr = reinterpret_cast<u64>(g_world_key_b_tag) & 0xFFFFFFFFFFFFULL;
    keyB.code = 0x405u;
    if (reinterpret_cast<u64>(w97p_map_find_1402874f0(map, &keyB)) == endAddr) {
        TactLogBuf buf;
        w57b_LogBegin(&buf, g_world_key_err, 4);
        w57b_LogEnd(&buf);
        w57b_LogFlush(&buf);
        return;
    }
    auto* foundB = reinterpret_cast<WorldKeyEntry*>(w97p_map_find_1402874f0(map, &keyB));
    u16 codeB = 0;
    if (reinterpret_cast<u64>(foundB) != endAddr) {
        codeB = foundB->code;
    } else {
        for (u32 i = 0; i < 16; ++i) g_world_key_empty[i] = 0;
    }
    u8 isMatch = (codeB == 0x0Au) ? 1u : 0u;
    auto* foundA = reinterpret_cast<WorldKeyEntry*>(w97p_map_find_1402874f0(map, &keyA));
    u32 idVal = 0;
    if (reinterpret_cast<u64>(foundA) != endAddr) {
        idVal = *reinterpret_cast<const u32*>(&foundA->pad10[0]);
    } else {
        for (u32 i = 0; i < 16; ++i) g_world_key_empty[i] = 0;
    }
    WorldCbTarget* cb = holder->cb;
    if ((reinterpret_cast<u64>(cb) & 1u) != 0) {
        cb = reinterpret_cast<WorldCbTarget*>(reinterpret_cast<u64>(cb) & ~1ULL);
    }
    cb->vtbl[1](cb, &idVal, &isMatch);
}

// 0x141A68F50 (real 0x141A69B50, 562B)
void world_scene_update_fog_and_preload(WorldSceneMgr* mgr, const WorldVec3* pos, const WorldVec3* target,
                                        float distC, float distF, u32 preloadFlags) {
    world_env_refresh_141a6f130();
    mgr->distA = world_env_get_near_141a6ef90();

    float farVal = world_env_get_far_141a6f100();
    WorldEnvObj* env = mgr->envSlots[mgr->activeEnv];
    if (env != nullptr && (env->flags & 2u) != 0 && farVal >= g_world_fog_cap_a) {
        farVal = g_world_fog_cap_a;
    }
    if (mgr->minFarA > farVal) farVal = mgr->minFarA;
    if (mgr->minFarB > farVal) farVal = mgr->minFarB;
    if (mgr->minFarC > farVal) farVal = mgr->minFarC;
    mgr->distB = world_env_clamp_a_141a6ef30(farVal);

    float alphaVal = world_env_get_alpha_141a6f120();
    env = mgr->envSlots[mgr->activeEnv];
    if (env != nullptr) {
        if ((env->flags & 2u) != 0 && alphaVal >= g_world_fog_cap_b) {
            alphaVal = g_world_fog_cap_b;
        }
        if ((env->sub == nullptr || (env->sub->flags & 0x100u) == 0) && alphaVal >= g_world_fog_cap_c) {
            alphaVal = g_world_fog_cap_c;
        }
    }
    float detail = mgr->minDetail > alphaVal ? mgr->minDetail : alphaVal;
    if (detail >= mgr->distB) {
        detail = mgr->distB - g_world_fog_eps;
    }
    mgr->distD = world_env_clamp_c_141a6ef70(detail);

    float dVal = world_env_get_detail_141a6f110();
    env = mgr->envSlots[mgr->activeEnv];
    if (env != nullptr && (env->flags & 2u) != 0 && dVal >= g_world_fog_cap_a) {
        dVal = g_world_fog_cap_a;
    }
    if (mgr->minFarA > dVal) dVal = mgr->minFarA;
    if (mgr->minFarB > dVal) dVal = mgr->minFarB;
    mgr->distC = world_env_clamp_b_141a6ef50(dVal);

    mgr->distF = distF;
    mgr->distE = distC;
    mgr->camPos = *pos;
    mgr->camTarget = *target;
    mgr->nearDist = mgr->distB;
    mgr->farDist = mgr->distA;
    mgr->focusPos = *pos;

    for (u32 i = 0; i < 2; ++i) {
        WorldEnvObj* slot = mgr->envSlots[i];
        if (slot != nullptr) {
            WorldMapApplySceneConfig(slot, &mgr->focusPos);
            WorldMapPreload(reinterpret_cast<WorldMapObj*>(slot), preloadFlags);
            world_preload_step_141af5ab0(mgr->preloadCtx);
        }
    }
}

// 0x141B28FA0 (real 0x141B29BA0, 534B)
void world_entity_link_light_and_shadow(WorldEntityNode* ent) {
    WorldDynList* sc = ent->scene;
    u32 layer = (sc->mapData->flags & 4u) != 0 ? 0u : ent->layerIdx;
    void* light = world_find_light_141a8aee0(sc->mapData, layer, ent->id, 0);
    if ((sc->mapData->flags & 4u) == 0 && layer != 0) {
        ent->flags |= 0x40u;
        return;
    }
    if ((ent->scene->sceneFlags & 1u) != 0 && (reinterpret_cast<u8*>(light)[0x2C] & 1u) != 0) {
        auto* rec = static_cast<WorldNodeRecord*>(w57a_AllocTagged(0x38, 8, g_world_dyn_tag, 0, -2, 8));
        rec->pos = ent->pos;
        rec->refFlag = 1;
        rec->ownerNode = ent;
        rec->zero28 = 0;
        rec->zero30 = 0;
        u8* slot = reinterpret_cast<u8*>(rec) + ent->scene->owner->linkOff;
        world_unlink_slot(slot);
        world_link_head(&ent->scene->owner->head, rec, slot);
        ent->linkRec = rec;
    }
    if ((ent->shadowFlag & 1u) != 0) {
        WorldShadowRec* srec = world_shadow_alloc_141b073b0();
        srec->flags |= 1u;
        srec->pos = ent->pos;
        for (u32 i = 0; i < 16; ++i) srec->matRows[i] = ent->scene->matRows[i];
        srec->ptr78 = *reinterpret_cast<u64*>(static_cast<u8*>(light) + 0x2B8);
        srec->ptr70 = *reinterpret_cast<u64*>(static_cast<u8*>(light) + 0x2A8);
        srec->val68 = *reinterpret_cast<u32*>(static_cast<u8*>(light) + 0x32C);
        srec->val64 = *reinterpret_cast<u32*>(static_cast<u8*>(light) + 0x324);
        ent->shadowRec = srec;
        world_register_shadow_141a8ff90(ent->scene);
    }
    if ((*reinterpret_cast<u32*>(static_cast<u8*>(light) + 0x28) & 0x1000u) != 0) {
        ent->lightHandle = world_attach_light_141b1e640(light, ent->scene->worldObj,
                                                        ent->scene->matRows, ent->scene->lightAnchor);
    }
    ent->flags |= 0x40u;
}

// 0x141B48770 (real 0x141B49370, 424B)
void world_insert_debug_box(WorldBoxOwner* owner, WorldBoxDef* def) {
    def->seqId = g_world_box_next_seq--;
    float bounds[6] = {
        -def->maxZ, -def->minZ, def->minY,
        -def->minX, -def->maxX, def->maxY,
    };
    u32 extra[3] = {0, 0, 0};
    u8 cmdBuf[0x80];
    world_box_build_141b6d070(cmdBuf, 0, def, bounds, 0x80, 0, nullptr, nullptr, extra);
    auto* node = reinterpret_cast<WorldBoxNode*>(WorldInsertDynamicNode(owner->scene, cmdBuf));
    owner->node = node;
    ++node->refCount;
    node->timestamp = static_cast<u32>(w91c_now_ms_14097aa80());
    node->color = 0xFF00FF00u;
    if (owner->subtype == 0x226u) {
        owner->node->flags |= 0x800000u;
    }
    u8* slot = owner->node != nullptr
        ? reinterpret_cast<u8*>(owner->node) + owner->scene->linkOff
        : reinterpret_cast<u8*>(&owner->scene->head);
    world_unlink_slot(slot);
    world_link_head(&owner->scene->head, owner->node, slot);
    owner->stateFlags |= 2u;
}

// 0x141B7BA90 (real 0x141B7C690, 391B)
void world_collect_all_lights(WorldLightMgr* mgr, WorldLightEntity* ent) {
    WorldLightCounts* cnt = ent->layers[ent->layerIdx];
    WorldLightScene* sc = ent->scene;
    if (cnt->countA == 0 && cnt->countPoint == 0 && cnt->countB == 0 &&
        cnt->countSpot == 0 && cnt->countD == 0) {
        return;
    }
    WorldLightQueryBuf q{};
    q.scene = sc;
    q.counts = cnt;
    q.originPtr = mgr->cam->origin;
    q.targetPtr = mgr->cam->target;
    q.scale = mgr->cfg->scale * g_world_light_scale;
    q.bias = mgr->cfg->bias;
    q.flags = sc->flags;
    q.hasActive = sc->activeFlag != 0 ? 1u : 0u;
    float tmpMat[9];
    WorldCopyMat3x3(tmpMat, sc->mat);
    for (u32 i = 0; i < 9; ++i) q.invMat[i] = tmpMat[i];
    WorldMat3Scale(q.invMat, g_world_one / WorldMat3Det(q.invMat));

    if (cnt->countA != 0) MapObjCollectLightsA(mgr, reinterpret_cast<WorldLightQueryParams*>(&q));
    if (cnt->countB != 0) MapObjCollectLightsB(mgr, reinterpret_cast<WorldLightQueryParams*>(&q));
    if (cnt->countPoint != 0) MapObjCollectPointLights(mgr, reinterpret_cast<WorldLightQueryParams*>(&q));
    if (cnt->countD != 0) MapObjCollectLightsD(mgr, reinterpret_cast<WorldLightQueryParams*>(&q));
    if (cnt->countSpot != 0) MapObjCollectSpotLights(mgr, reinterpret_cast<WorldLightQueryParams*>(&q));
}

// 0x142277FC0 (real 0x142278BC0, 391B)
WorldDescObj* world_desc_obj_ctor(WorldDescObj* self, const u64* idPtr, const WorldDescStr* strA,
                                  WorldClosureBox* srcClosure) {
    self->id = *idPtr;
    pb_str_ctor_len_140200210(self->strA, strA->data, static_cast<std::size_t>(strA->size));
    self->closure.ptr = reinterpret_cast<void*>(1);
    u64 raw = reinterpret_cast<u64>(srcClosure->ptr);
    WorldClosureBox* live = (raw & 1u) != 0 ? reinterpret_cast<WorldClosureBox*>(raw & ~1ULL) : srcClosure;
    if (live != nullptr) {
        struct SizeInfo { u64 size; u64 align; u8 movable; };
        SizeInfo info{};
        auto* getInfo = (*reinterpret_cast<void (**)(void*, SizeInfo*)>(static_cast<u8*>(live->ptr) + 0x10));
        getInfo(live, &info);
        if (info.movable != 0) {
            if ((info.size > 0x28u || info.align > 8u) && (raw & 1u) != 0) {
                self->closure.ptr = reinterpret_cast<void*>(reinterpret_cast<u64>(live) | 1ULL);
                srcClosure->ptr = reinterpret_cast<void*>(1);
            } else {
                void* dst = &self->closure;
                if (info.size > 0x28u || info.align > 8u) {
                    dst = w57a_AllocTagged(info.size, 0x0B, nullptr, 0, -6, 0);
                    if (dst != &self->closure) {
                        self->closure.ptr = reinterpret_cast<void*>(reinterpret_cast<u64>(dst) | 1ULL);
                    }
                }
                auto* moveTo = (*reinterpret_cast<void (**)(void*, void*)>(static_cast<u8*>(live->ptr) + 0x18));
                moveTo(live, dst);
                w49b_FnClear(srcClosure);
            }
        } else {
            self->closure.ptr = reinterpret_cast<void*>(reinterpret_cast<u64>(live) | 1ULL);
            srcClosure->ptr = reinterpret_cast<void*>(1);
        }
    }
    self->strB.data = self->strB.inlineBuf;
    self->strB.size = 0;
    self->strB.cap = static_cast<i64>(0x800000000000000FULL);
    self->strB.inlineBuf[0] = '\0';
    self->flag80 = 0;
    self->strC.data = self->strC.inlineBuf;
    self->strC.size = 0;
    self->strC.cap = static_cast<i64>(0x800000000000000FULL);
    self->strC.inlineBuf[0] = '\0';
    for (u32 i = 0; i < 6; ++i) self->tail[i] = 0;
    return self;
}

// 0x142276BD0 (real 0x1422777D0, 385B)
void world_batch_dispatch_items(WorldBatchCtx* ctx) {
    u64 count = ctx->count;
    auto** buf = static_cast<WorldBatchItem**>(_alloca(count * sizeof(WorldBatchItem*)));
    u64 outCount = 0;
    WorldClosureBox* sink = nullptr;
    if (ctx->filterMode != 0) {
        for (u64 i = 0; i < count; ++i) {
            WorldBatchItem* item = ctx->pairs[i].item;
            world_batch_touch_142276ad0(ctx, item);
            if (item->active != 0 || (item->flags & 2u) != 0) {
                buf[outCount++] = item;
            }
        }
        sink = &ctx->sinkB;
    } else {
        for (u64 i = 0; i < count; ++i) {
            WorldBatchItem* item = ctx->pairs[i].item;
            world_batch_touch_142276ad0(ctx, item);
            buf[outCount++] = item;
            if ((item->flags & 0x10u) != 0) {
                world_batch_apply_1422799d0(ctx->pairs[i].sink, item->dataPtr, item->count);
            }
        }
        sink = &ctx->sinkA;
    }
    u64 raw = reinterpret_cast<u64>(sink->ptr);
    auto* target = (raw & 1u) != 0 ? reinterpret_cast<WorldClosureBox*>(raw & ~1ULL) : sink;
    auto* callFn = (*reinterpret_cast<void (**)(void*, WorldBatchItem***, u64*)>(static_cast<u8*>(target->ptr) + 8));
    WorldBatchItem** base = buf;
    callFn(target, &base, &outCount);
}

// 0x141ADE030 (real 0x141ADEC30, 379B)
void world_heapsort_items(WorldSortItem** begin, WorldSortItem** end, u8 unused) {
    (void)unused;
    i64 count = end - begin;
    if (count >= 2) {
        for (i64 i = count / 2; i > 0; --i) {
            world_sift_down(begin, i - 1, count, begin[i - 1]);
        }
    } else if (count <= 1) {
        return;
    }
    while (count > 1) {
        --end;
        --count;
        WorldSortItem* val = *end;
        *end = begin[0];
        world_sift_down(begin, 0, count, val);
    }
}

// 0x141B7FB10 (real 0x141B80710, 378B)
void world_update_lod_alpha(WorldLodCtx* ctx, WorldLodNodeHolder* holder, WorldLodEntry* entry,
                            const WorldLodCam* cam) {
    float dx = entry->maxX - entry->minX;
    float dy = entry->maxY - entry->minY;
    float dz = entry->maxZ - entry->minZ;
    float extent = dx > dy ? dx : dy;
    if (dz > extent) extent = dz;

    float cx = (entry->minX + entry->maxX) * g_world_half - cam->x;
    float cy = (entry->minY + entry->maxY) * g_world_half - cam->y;
    float cz = (entry->minZ + entry->maxZ) * g_world_half - cam->z;
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(cx * cx + cy * cy + cz * cz))) - cam->cullBias;
    if (dist < 0.0f) dist = 0.0f;
    float scaledDist = dist * cam->lodScale;
    entry->lodAlpha = (scaledDist * scaledDist) <= (extent * extent * g_world_lod_thresh) ? 0xFF00u : 0u;

    if (cam->useCheck != 0 && wmo_lod_check_141b70fb0(ctx, &entry->minX, static_cast<u32>(cam->useCheck)) != 0) {
        return;
    }
    entry->frameId = ctx->frameId;
    world_lod_emit_141b82220(ctx, reinterpret_cast<WorldLodItem*>(entry), reinterpret_cast<const WorldLodQuery*>(cam));
    if (holder->nodeRef == ctx->primaryRef || holder->nodeRef == ctx->secondaryRef) {
        entry->flags |= 1u;
    } else if ((entry->flags & 1u) != 0) {
        entry->flags = (entry->flags & ~1u) | 2u;
    } else {
        entry->flags &= ~2u;
    }
}

// 0x141AD0D00 (real 0x141AD1900, 375B)
void world_drain_chunk_buckets(WorldBucketHolder* holder) {
    WorldLinkNode* cur = world_strip_tag(holder->head);
    while (cur != nullptr) {
        auto* chunk = reinterpret_cast<WorldBucketChunk*>(cur);
        void* nextRaw = *reinterpret_cast<void**>(reinterpret_cast<u8*>(chunk) + holder->linkOff + 8);
        for (u32 i = 0; i < chunk->count; ++i) {
            WorldBucketEntry* ent = chunk->entries[i];
            if (--ent->refCount == 0) {
                u8* eslot = reinterpret_cast<u8*>(ent) + g_world_bucket_link_off;
                world_unlink_slot(eslot);
                world_link_head(&g_world_bucket_head, ent, eslot);
            }
            chunk->entries[i] = nullptr;
        }
        world_unlink_slot(chunk->linkSlot);
        world_bucket_destroy_141b08890(chunk);
        cur = world_strip_tag(nextRaw);
    }
}

// 0x141B70DA0 (real 0x141B719A0, 372B)
void world_sync_pass_state(WorldPassState* st) {
    world_pass_sub_141b6ede0(st->sub1D0);
    st->envPtr = st->mgr;
    st->envSub = st->mgr->passTarget;
    st->target = st->mgr->passTarget;
    if (st->scene->extraPtr != nullptr) {
        st->flag58 |= 4u;
        world_pass_set_target_1414b5040(st->passHandle, st->scene->extraPtr);
    } else {
        st->flag58 &= ~4u;
        world_pass_set_target_1414b5040(st->passHandle, nullptr);
    }
    st->width = st->dev->width;
    st->height = st->dev->height;
    st->viewMode = st->mgr->viewMode;
    u8 fA = st->dev->flagsA;
    u8 fB = st->dev->flagsB;
    u8 outA = st->flag58;
    outA = static_cast<u8>((outA & ~0x01u) | ((fA >> 1) & 0x01u));
    outA = static_cast<u8>((outA & ~0x02u) | ((fA << 1) & 0x02u));
    outA = static_cast<u8>((outA & ~0x08u) | ((fA << 1) & 0x08u));
    outA = static_cast<u8>((outA & ~0x10u) | ((fA >> 1) & 0x10u));
    outA = static_cast<u8>((outA & ~0x20u) | ((fA << 1) & 0x20u));
    outA = static_cast<u8>((outA & ~0x40u) | (fA & 0x40u));
    outA = static_cast<u8>((outA & ~0x7Fu) | ((fB << 5) & 0x7Fu));
    st->flag58 = outA;
    st->flag59 = static_cast<u8>((st->flag59 & ~0x03u) | ((fB >> 5) & 0x03u));
    for (u32 i = 0; i < 16; ++i) st->color[i] = st->dev->color[i];
    st->origin = st->scene->origin;
}

// 0x141B8E000 (real 0x141B8EC00, 370B)
void world_build_aabb_planes(void* ctx, const void* arg, const WorldAabb6* box,
                             const void* outA, const void* outB) {
    WorldPlane4 planes[6];
    planes[0] = {0.0f, -1.0f, 0.0f, box->maxY};
    planes[1] = {-1.0f, 0.0f, 0.0f, box->maxX};
    planes[2] = {0.0f, 1.0f, 0.0f, -box->minY};
    planes[3] = {1.0f, 0.0f, 0.0f, -box->minX};
    planes[4] = {0.0f, 0.0f, -1.0f, box->maxZ};
    planes[5] = {0.0f, 0.0f, 1.0f, -box->minZ};
    world_submit_planes_141b8ed80(ctx, arg, planes, 6, outA, outB);
}

// 0x141B04F50 (real 0x141B05B50, 348B)
bool world_sample_spell_flag_at(void* mgr, const WorldVec2* pos, u32* outFlag) {
    float wx = g_world_map_origin - pos->y;
    float wy = g_world_map_origin - pos->x;
    if (wx < 0.0f || wy < 0.0f || wx >= g_world_map_max_extent || wy >= g_world_map_max_extent) {
        return false;
    }
    i32 ux = static_cast<i32>(wx * g_world_coord_to_unit);
    i32 uy = static_cast<i32>(wy * g_world_coord_to_unit);
    void* tile = world_find_tile_141ab4b80(mgr, (ux >> 7) & 0x3F, (uy >> 7) & 0x3F);
    if (tile == nullptr) return false;
    WorldChunkData* chunk = world_find_chunk_141ab4c10(tile, (ux >> 3) & 0x0F, (uy >> 3) & 0x0F);
    if (chunk == nullptr) return false;
    u32 bx = static_cast<u32>(ux) & 7u;
    u32 by = static_cast<u32>(uy) & 7u;
    if ((chunk->holeMask[by] & (1u << bx)) != 0 || chunk->hasLiquid == 0) {
        return false;
    }
    u32 idx = (chunk->areaRows[by] & g_world_hole_masks[bx]) >> g_world_hole_shifts[bx * 4];
    char outBuf[16];
    void* spell = w90_spell_get_record_1408644b0(g_world_spell_tbl, chunk->spellIds[idx], 0, outBuf);
    if (spell == nullptr) return false;
    *outFlag = world_spell_flag_141b05880(spell);
    return true;
}

// 0x141B03A50 (real 0x141B04650, 347B)
void world_rasterize_line_y(void* unused, const WorldVec2* a, const WorldVec2* b, const WorldLineI* li) {
    (void)unused;
    float slope = (b->y - a->y) / (b->x - a->x);
    float intercept = a->y - a->x * slope;
    float invSlope = g_world_one / slope;
    i32 step = li->x1 > li->y0 ? 1 : -1;
    i32 yStart = li->x1 > li->y0 ? li->y0 + 1 : li->y0;
    i32 curX = li->y0;
    i32 curY = li->x0;
    g_world_segs[g_world_seg_count++] = {curY, curX};

    i32 stopY = li->x1 + step;
    float yPos = static_cast<float>(yStart) * g_world_tile_step;
    while (curX != stopY && g_world_seg_count <= 0x3FEu) {
        i32 nextX = static_cast<i32>((yPos - intercept) * invSlope * g_world_unit_to_tile);
        if (nextX != curY) {
            g_world_segs[g_world_seg_count++] = {nextX, curX};
        }
        curX += step;
        g_world_segs[g_world_seg_count++] = {nextX, curX};
        curY = nextX;
        yPos += static_cast<float>(step) * g_world_tile_step;
    }
    if (curY != li->y1 && g_world_seg_count < 0x400u) {
        g_world_segs[g_world_seg_count++] = {li->y1, li->x1};
    }
}

// 0x141B03900 (real 0x141B04500, 334B)
void world_rasterize_line_x(void* unused, const WorldVec2* a, const WorldVec2* b, const WorldLineI* li) {
    (void)unused;
    float slope = (b->y - a->y) / (b->x - a->x);
    float intercept = a->y - a->x * slope;
    i32 step = li->y1 > li->y0 ? 1 : -1;
    i32 xStart = li->y1 > li->y0 ? li->y0 + 1 : li->y0;
    i32 curX = li->y0;
    i32 curY = li->x0;
    g_world_segs[g_world_seg_count++] = {curX, curY};

    i32 stopX = li->y1 + step;
    float xPos = static_cast<float>(xStart) * g_world_tile_step;
    while (curX != stopX && g_world_seg_count <= 0x3FEu) {
        i32 nextY = static_cast<i32>((xPos * slope + intercept) * g_world_unit_to_tile);
        if (nextY != curY) {
            g_world_segs[g_world_seg_count++] = {curX, nextY};
        }
        curX += step;
        g_world_segs[g_world_seg_count++] = {curX, nextY};
        curY = nextY;
        xPos += static_cast<float>(step) * g_world_tile_step;
    }
    if (curY != li->x1 && g_world_seg_count < 0x400u) {
        g_world_segs[g_world_seg_count++] = {li->y1, li->x1};
    }
}

// 0x141B26460 (real 0x141B27060, 319B)
WorldNodeCtorObj* world_node_derived_ctor(WorldNodeCtorObj* self) {
    world_node_base_ctor_141b05820(self);
    self->vtbl = g_world_node_vtbl;
    self->capA = 0x10;
    self->listA = &self->listA;
    self->listATag = reinterpret_cast<u64>(&self->listA) | 1ULL;
    self->capB = 0x10;
    self->listB = &self->listB;
    self->listBTag = reinterpret_cast<u64>(&self->listB) | 1ULL;
    self->capC = 0x10;
    self->listC = &self->listC;
    self->listCTag = reinterpret_cast<u64>(&self->listC) | 1ULL;
    for (u32 i = 0; i < 6; ++i) self->ptrs[i] = 0;
    for (u32 i = 0; i < 9; ++i) self->clear4C[i] = 0;
    self->bitFlags &= ~7u;
    self->flags |= 0x20u;
    self->idA = -1;
    self->idB = -1;
    self->sentinelAC = -1;
    self->zeroB4 = 0;
    self->zeroB8 = 0;
    self->zeroC0 = 0;
    self->zeroC8 = 0;
    self->zeroD0 = 0;
    self->zero120 = 0;
    self->zero128 = 0;
    return self;
}

// 0x141B03CC0 (real 0x141B048C0, 304B)
void world_submit_debug_segment(WorldBoxOwner* owner, const WorldVec3* a, const WorldVec3* b, void* target) {
    void* sceneTarget = owner->scene->head;
    if (sceneTarget == nullptr) return;
    WorldDebugCmd cmd{};
    cmd.ptr20 = target;
    cmd.p80 = owner->scene;
    cmd.colorA = 0x3F800000u;
    cmd.colorB = 0x3F800000u;
    cmd.floatsE0[0] = a->x;
    cmd.floatsE0[1] = a->y;
    cmd.floatsE0[2] = a->z;
    cmd.floatsE0[3] = 0.0f;
    (void)b;
    world_debug_submit_141b02de0(sceneTarget, &cmd);
}

// 0x141B00A20 (real 0x141B01620, 295B)
void world_drain_all_nodes(WorldDrainList* list) {
    WorldLinkNode* cur = world_strip_tag(list->head);
    while (cur != nullptr) {
        auto* node = reinterpret_cast<WorldDrainNode*>(cur);
        void* nextRaw = *reinterpret_cast<void**>(reinterpret_cast<u8*>(node) + list->linkOff + 8);
        if (node->refCount != 0) {
            node->refCount = 0;
        }
        world_drain_item_141b01960(node);
        world_drain_item_141b01960(node);
        world_unlink_slot(node->linkSlot);
        if (node->capB >= 0) {
            w57a_SMemFree(node->bufB, g_world_free_tag, -6);
            node->bufB = nullptr;
        }
        if (node->capA >= 0) {
            w57a_SMemFree(node->bufA, g_world_free_tag, -6);
            node->bufA = nullptr;
        }
        blz_free_sized_14020a260(node, 0x6E8);
        cur = world_strip_tag(nextRaw);
    }
}

// 0x141B67650 (real 0x141B68250, 293B)
WorldTileNode* world_alloc_and_link_tile(WorldTileMgr* mgr, i32 tx, i32 ty) {
    WorldTileNode* tile = world_tile_alloc_141b06bf0(mgr);
    u8* slot = tile != nullptr
        ? reinterpret_cast<u8*>(tile) + mgr->linkOff
        : reinterpret_cast<u8*>(&mgr->head);
    world_unlink_slot(slot);
    world_link_head(&mgr->head, tile, slot);
    tile->mgr = mgr;
    tile->scene = mgr->scene;
    tile->tileX = tx;
    tile->tileY = ty;
    tile->scaledX = tx * 16;
    tile->scaledY = ty * 16;
    tile->worldX = g_world_map_origin - static_cast<float>(tile->scaledY) * g_world_grid_step;
    tile->worldY = g_world_map_origin - static_cast<float>(tile->scaledX) * g_world_grid_step;
    world_tile_init_141b3d730(tile);
    world_tile_link_141b681d0(mgr, tile);
    world_tile_register_141b49ae0(mgr, tile);
    return tile;
}

// 0x141AA9100 (real 0x141AA9D00, 288B)
void world_release_unused_textures() {
    WorldLinkNode* cur = world_strip_tag(g_world_tex_head);
    while (cur != nullptr) {
        auto* node = reinterpret_cast<WorldTexChainNode*>(cur);
        void* nextRaw = *reinterpret_cast<void**>(reinterpret_cast<u8*>(node) + g_world_tex_link_off + 8);
        for (u32 i = 0; i < 4; ++i) {
            if (node->tex[i] != nullptr && aurora_log_level_1403a9e90(node->tex[i]) == 1) {
                w94d_ma_rel_tex_1414c6480(&node->tex[i], 1);
                node->tex[i] = nullptr;
            }
        }
        cur = world_strip_tag(nextRaw);
    }
}

// 0x141ADF950 (real 0x141AE0550, 288B)
void world_dtor_cleanup_resources(WorldDtorObj* obj) {
    if (obj->handleB50 != nullptr) {
        world_handle_release_1414bcbf0(obj->handleB50);
        obj->handleB50 = nullptr;
    }
    anim_cb_unreg_b_1403e8e20(obj, 0);
    world_sub_dtor_838_14150c250(obj->sub838);
    world_dtor_inner_141ae0c10(obj);
    blz_free_sized_14020a260(obj->bigBuf, 0x970);
    for (i32 i = 19; i >= 0; --i) {
        if (obj->slots[i] != nullptr) {
            wsr_release_handle_1403e2770(&obj->slots[i], obj->slots[i]);
        }
    }
    guard_check_icall_nop_1401fe520();
    world_dtor_668_141ae0670(obj->sub668);
}
