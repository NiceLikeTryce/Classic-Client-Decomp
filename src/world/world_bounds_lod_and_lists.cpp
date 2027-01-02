#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8  = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct WldVec3 {
    float x;
    float y;
    float z;
};

struct WldVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct WldBox3 {
    WldVec3 minPt;
    WldVec3 maxPt;
};

struct WldMat4 {
    WldVec4 row[4];
};

struct WldGuid {
    u64 lo;
    u64 hi;
};

struct WldCullState {
    u8 padState[0x68];
    u32 flags;
};

struct WldArray16 {
    u32 count;
    u32 padCount;
    WldVec4* items;
};

struct WldSubStats {
    u8 padStats[0xC0];
    u32 itemCount;
    u32 padItem;
    WldVec4* itemData;
};

struct WldCompositeNode {
    void* vtable;
    u8 padHead[0x18];
    u8 primaryBucket[0x738];
    u8 secondaryBucket[0x4D0];
    u8 pairBuckets[2 * 0x368];
    u8 layerBuckets[32 * 0x738];
    u8 tailBucketA[0x2D0];
    u8 tailBucketB[0x290];
    u8 tailBucketC[0x398];
    u8 tailBucketD[0x60];
    WldArray16 merged;
};

struct WldIntrusiveNode {
    u8 padNode[0x30];
    void* handles[4];
};

struct WldFadeNode {
    u8 padFade[0x40];
    float alpha;
    u8 active;
    u8 visible;
};

struct WldFadeOwner {
    u8 padOwner[0x288];
    i32 linkOffset;
    u8 padLink[0x0C];
    u64 listHead;
};

struct WldSceneLinkOwner {
    u8 padScene[0x1E8];
    i32 linkOffset;
    u8 padLink[0x0C];
    u64 listHead;
};

struct WldEntityLinkOwner {
    u8 padEnt[0xD8];
    i32 linkOffset;
    u8 padLink[0x0C];
    u64 listHead;
};

struct WldRefOwner {
    u8 padRef[0x138];
    i32 linkOffset;
    u8 padLink[0x0C];
    u64 listHead;
};

struct WldEntityBase {
    u8 padEnt[0x48];
    u8* dataPtr;
    u8 padMid[0xEE];
    u16 tag;
};

struct WldEntityData {
    u8 padData[0x0E];
    u16 mode;
};

struct WldChunkCtx {
    u8 padCtx[0x8C];
    u8 maskBytes[8];
    u32 chunkFlags;
    void* detailObj;
    void* auxObj;
};

struct WldTransformObj {
    u8 padStart[0x2B0];
    WldVec3 origin;
    u8 padMid[0x64];
    WldMat4 worldMatA;
    WldMat4 worldMatB;
    WldMat4 worldMatC;
    WldMat4 srcMatA;
    WldMat4 srcMatB;
};

struct WldPassChild {
    u8 padChild[0x10];
    u32 flags;
    u8 padFlag[0x18];
    u32 extraFlags;
};

struct WldPassOwner {
    u8 padStart[0x10];
    u32 flags;
    u8 padMid[0x5C];
    WldPassChild** children;
    u8 padBuckets[0x198];
    u8* childBounds;
    u8 padAfter[0xF0];
    u32 childCount;
};

struct WldSceneItem {
    u8 padStart[0x70];
    WldPassChild** passArrays[4];
    u8 padMid[0x158];
    u8* extraInfo;
    u8 padAfter[0x118];
    u32 itemCount;
    u8 padTail[0x4C];
    u32 sceneFlags;
};

struct WldDecalDesc {
    u32 optId;
    u32 kind;
    u64 spanA;
    u32 spanB;
    u64 spanC;
    u32 spanD;
    u16 flags;
    u16 subIdx;
    u16 paramA;
    u16 paramB;
};

struct WldDecalRecord {
    void* owner;
    u32 id;
    u32 kind;
    u64 spanA;
    u32 spanB;
    u64 spanC;
    u32 spanD;
    u8 transform[0x18];
    u16 flags;
    u16 paramA;
    u16 paramB;
    u8 extraA;
    u8 extraB;
    u64 linkA;
    u64 linkB;
    u64 linkC;
    u64 linkD;
    WldVec3 anchor;
};

struct WldLinkHead {
    i32 offset;
    u32 pad;
    u64 first;
    u64 last;
};

struct WldRawLink {
    u64 next;
    u64 prev;
};

struct WldLightSrc {
    u8 padStart[0x38];
    u32 modeFlags;
    u8 padMode[0x04];
    float intensity;
    u8 padInt[0x04];
    u8 innerParams[0x08];
    u32 stateFlags;
    u8 padState[0x58];
    u32 hasTarget;
    u8 padTarget[0x50];
    u64 tagValue;
};

struct WldLightOut {
    u8 padStart[0x80];
    WldVec3 ambient;
    float padAmb;
    WldVec3 diffuse;
    float padDif;
    u8 padMid[0x34];
    float specScale;
    u8 padSpec[0x3C];
    u64 tagValue;
};

struct WldBitSource {
    u8 padBits[0x258];
    u16* words;
};

struct WldBitBuf {
    u8 padBuf[0x08];
    u8* bytes;
};

struct WldDrawPacket {
    u8 b0;
    u8 b1;
    u8 padHdr[0x0A];
    u32 valC;
    u16 val10;
    u16 val12;
    u16 val14;
    u8 flags16;
};

struct WldDrawKey {
    u32 valC;
    u32 val10;
    u32 kind;
    u16 hiA;
    u16 hiB;
};

struct WldDrawCtx {
    u8 padStart[0x2A8];
    void* resA;
    u8 padA[0x08];
    void* resB;
    void* resC;
    void* resD;
    u8 padB[0x18];
    void* resE;
    u8 padC[0x08];
    u16* indexMap;
    u8* entryTable;
};

struct WldTileGrid {
    u8 padStart[0x33];
    u8 dirty;
    u8 padMid[0x8C];
    u8 bufferObj[0x18];
    i32 width;
    i32 height;
    i32 minX;
    i32 minY;
};

struct WldJobHost {
    u8 padStart[0x70];
    u32 jobId;
    u8 padMid[0x11];
    u8 statusByte;
    u8 padTail[0x35A];
    void* jobHandle;
};

struct WldObjFlags {
    u8 padStart[0x10];
    u32 flags;
    u8 padMid[0x28];
    u32 auxFlags;
    u8 padPtr[0x08];
    u8* visNode;
    u8 padPrev[0x88];
    u32 overrideCount;
    u32 padOv;
    WldGuid guid;
    void* lookupArg;
};

struct WldObjQuery {
    WldGuid guid;
    u64 flagBits;
    u8* visNode;
};

struct WldHeightObj {
    u8 padStart[0x18];
    void* terrainMgr;
    u8 padMid[0x1C];
    u32 flags;
    u8 padRange[0x18];
    float minWaterZ;
    u8 padW[0x08];
    float maxWaterZ;
    u8 padPos[0x0C];
    WldVec3 pos;
    float groundZ;
    u8 padArea[0x78];
    u16 areaId;
};

struct WldHoleGrid {
    u8 padStart[0x2C];
    u32 minRow;
    u32 minCol;
    u32 maxRow;
    u32 maxCol;
    u8 padPtr[0x0C];
    u8* unpacked;
    void* packedKey;
    u8 padOwner[0x08];
    void* parentObj;
};

struct WldPlaneEntry {
    u16 idxA;
    u16 idxB;
    WldVec4 plane;
};

struct WldPlaneOwner {
    u8 padStart[0x298];
    void* meshInfo;
    u8 padMid[0x2C];
    WldVec3 eyePos;
};

struct WldSlotArray {
    u8 padStart[0x2C0];
    u64* entries;
    u8 padMid[0x88];
    u32 count;
};

struct WldSlotTable {
    u8 padStart[0x4B8];
    u32* idTableA;
    u32* idTableB;
    u8 padMid[0x08];
    float* scalarTable;
    WldVec4* colorTable;
    WldVec4* extraTable;
};

struct WldLazyHandles {
    u8 padStart[0x530];
    u32* fileIds;
    u8 padMid[0x18];
    void** handles;
};

struct WldFogCache {
    void** vtable;
    u8 padStart[0x10];
    u8 dirty;
    u8 padMid[0x03];
    float params[6];
};

struct WldSkyState {
    u8 padStart[0x814];
    u8 stateFlags;
};

struct WldRayCtx {
    u8 padStart[0x10];
    void* scaleOwner;
};

struct WldBoundOwner {
    u8 padStart[0x50];
    void* target;
    u8 padMid[0x5C4];
    u8 paramA[0x40];
    u8 paramB[0x40];
};

struct WldGlobalBounds {
    u8 padStart[0x1C];
    float minX;
    float maxX;
    float minY;
    float maxY;
    float minZ;
    float maxZ;
};

struct WldQueryResult {
    u8 padStart[0x20];
    u8 typeIdx;
    u8 padMid[0x167];
    u8* typeDetail;
};

struct WldQueryFallback {
    u8 padStart[0x200];
    void* subObj;
};

struct WldRawSlot {
    u32 kind;
    u32 pad;
    u64 slots[6];
};

struct WldAnimRef {
    u8 padStart[0x10];
    u8 raw[0x18];
    u8 padMid[0x40];
    WldRawLink link;
};

struct WldBoundsEntry {
    u32 mask;
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    u32 pad;
};

struct WldRenderOwner {
    void* vtable;
    u8 padStart[0x268];
    u8 flagsByte;
    u8 padMid[0x03];
    u64 zeroQwordA;
    u64 zeroQwordB;
    u32 zeroDwordC;
    float unitScaleA;
    u32 zeroUnitA;
    float unitScaleB;
    u32 zeroUnitB;
    u64 zeroBlocks[5];
    u32 zeroTailA;
    u32 padA;
    u64 zeroPtrA;
    u32 zeroTailB[3];
    u32 padB;
    u64 zeroPtrB;
    u32 zeroTailC[3];
    u32 padC;
    u64 zeroPtrC;
    u32 zeroTailD[3];
    u32 padD;
    u64 zeroPtrD;
    u32 zeroTailE[3];
    u32 padE;
    u64 zeroPtrE;
    u32 zeroTailF[2];
};

struct WldLightJobDesc {
    u32 count;
    u8 padA[0x04];
    WldLightJobDesc* selfA;
    WldLightJobDesc* selfB;
    u64 reserved;
    u32 tail;
};

struct WldSkyCmd {
    u8 padStart[0x40];
    u8 transform[0x10];
    WldVec4 rows[4];
};

struct WldMatSource {
    u8 padStart[0x18];
    WldVec4 rows[4];
};

struct WldSimpleVtbl {
    void* slots[40];
};

struct WldObjPtrEntry {
    u8 padStart[0x10];
    u32 flags;
    u8 padMid[0xA8];
    u8 bounds[0x18];
};

struct WldEntityLinkNode {
    void* entity;
};

struct WldOwnerChildPtr {
    u8 padStart[0x18];
    void* holder;
};

struct WldMaskHolder {
    u8 padStart[0x550];
    void* maskMgr;
};

struct WldMeshInfo {
    u8 padStart[0x220];
    WldVec3* vertices;
};

struct WldExtraInfo {
    u8 padStart[0x3E];
    u8 passMode;
};

struct WldScaleOwner {
    u8 padStart[0x2E0];
    float invScale;
};

struct WldTypeDetail {
    u8 padStart[0x1AC];
    u8 subtype;
};

struct WldQueryCtx {
    u8 padStart[0x18];
    u8* mapData;
};

struct WldAllocCtx {
    u8 padStart[0x1B0];
    u8 target[0x10];
};

struct WldSweepState {
    u8 scratchA[0x6000];
    u8 scratchB[0x7800];
    void* ptrA;
    u8 padMid[0x20000];
    void* ptrB;
    u32 zeroA;
    u32 zeroB;
    u32 zeroC;
    u32 hitCount;
    u32 zeroD;
    float unitA;
    u32 zeroE;
    WldVec4 sweepInitA;
    WldVec4 sweepInitB;
    WldVec4 sweepZero;
    float unitB;
};

struct WldRawChunk {
    u8 padStart[0x20];
    u8* payload;
};

struct WldChildEntry {
    void* ptr;
};

struct WldPassElem {
    void** vtable;
};

static inline u64 wld_untag(u64 val) {
    return ((val & 1ULL) == 0 && val != 0) ? val : 0ULL;
}

static inline u64 wld_link_next(u8* node, i32 linkOffset) {
    u64 val = 0;
    std::memcpy(&val, node + linkOffset + 8, sizeof(val));
    return val;
}

static inline void wld_unlink_raw(WldRawLink* link) {
    if (link->next == 0) {
        return;
    }
    auto* nextLink = reinterpret_cast<WldRawLink*>(link->next);
    u64 prevPtr = ((link->prev & 1ULL) == 0 && link->prev != 0)
        ? link->prev + static_cast<i64>(static_cast<i32>(
              reinterpret_cast<std::uintptr_t>(link) - static_cast<u32>(nextLink->prev)))
        : (link->prev & ~1ULL);
    *reinterpret_cast<u64*>(prevPtr) = link->next;
    nextLink->prev = link->prev;
    link->next = 0;
    link->prev = 0;
}

extern "C" {
    void wld_cull_recurse(const WldBox3* box, void* argA, void* argB, WldCullState* state, i32 flag);
    WldSubStats* wld_bucket_stats(void* bucket);
    void wld_array16_copy(WldArray16* dst, u32 count, const WldVec4* src);
    void wld_array16_reserve(WldArray16* dst, u32 addCount, void* unused);
    i32 wld_handle_refcount(void* handle);
    void wld_handle_release(void** slot, u8 flag);
    void wld_chunk_collect(void* ctx, u8* outBuf, u32 flag);
    bool wld_chunk_eval(void* work, u8* inBuf, void* a, u32 b, void* c, u64* outMask);
    void wld_detail_clear(void* detail);
    void wld_aux_clear(void* aux);
    void wld_mat_apply_origin(WldMat4* mat, const WldVec3* negOrigin);
    void wld_scene_item_tick(void* item);
    void wld_sweep_exec(void* a, void* b, void* c, WldSweepState* state, void* ctx);
    bool wld_sweep_finish(WldSweepState* state, void* out, void* dst, i32 count);
    void wld_render_base_ctor(void* self);
    void* wld_heap_alloc(u32 size, u32 align, const char* tag, u32 zero, i32 line, u32 flags);
    void* wld_node_init(void* raw);
    void wld_light_eval(void* dst, const void* src, void* extra, WldLightOut* out, u8 flag);
    WldBitBuf* wld_bit_buf_get(void* owner);
    void wld_bit_buf_resize(WldBitBuf* buf, u32 size);
    void* wld_sub_gather(void* bucket);
    void wld_sub_merge(void* owner, void* gathered);
    void wld_sub_finalize_a(void* owner);
    void wld_sub_finalize_b(void* owner);
    void wld_sub_finalize_c(void* owner);
    void wld_sub_finalize_d(void* owner);
    void wld_draw_dispatch(u32 flag, void* dst, void* resB, void* resC, void* resD, void* resE,
                         void* entry, void* resA, WldDrawKey* key);
    void wld_decal_init_a(void* owner, u16 subIdx);
    void wld_decal_init_b(void* owner, void* a, void* b, void* outLink);
    void wld_tile_alloc(void* buf, u32 byteCount);
    void wld_tile_fill(void* buf, u32 byteCount, const u16* zeroVal);
    float wld_frame_delta();
    void wld_fade_remove(void* owner, void* node);
    void wld_pass_cleanup(void* tail);
    bool wld_job_ready(u32 jobId);
    void wld_job_complete(u32 jobId);
    void* wld_job_spawn(i32 kind, void* argA, void* owner, u32 argB, void* z,
                        void* cbA, void* cbB, void* cbC, void* cbD);
    void wld_job_notify(void* a, void* b, void* c);
    void wld_job_start(void* job);
    bool wld_child_hit(void* child, const WldVec3* pt, void* outHit);
    void wld_anim_detach(void* node);
    void wld_anim_free(void* node);
    void wld_sky_xform_a(void* ctx, void* out);
    void wld_sky_xform_b(void* ctx, void* cmd);
    void* wld_file_load(u32 fileId, u64 flags, WldLightJobDesc* desc, u32 zero, i32 one, u8 zeroB);
    void wld_desc_destroy(WldLightJobDesc* desc);
    u64 wld_strtoui64(const char* str, char** endPtr, i32 base);
    i32 wld_validate_lod(u32 val);
    void wld_apply_lod(u32 val);
    i32 wld_get_lod_mode();
    void wld_console_log(const char* msg);
    i32 wld_snprintf(char* buf, u64 size, const char* fmt, u32 val);
    void wld_entity_visit(void* data, void* a, void* b);
    bool wld_sky_should_reset(void* owner);
    void wld_debug_print(const char* msg);
    void wld_sky_update_a(void* owner, const WldVec3* pos, const WldVec3* off, float scale, float extra);
    void wld_sky_update_b(void* owner, const WldVec3* pos);
    void wld_sky_update_c(void* owner);
    WldVec3* wld_vec3_normalize(WldVec3* out, const WldVec3* in);
    bool wld_terrain_height(void* mgr, const WldVec3* pos, u16* outArea, float* outZ);
    u8 wld_area_flag(u32 areaId);
    void* wld_slot_alloc(u32 bytes, u32 count);
    i32 wld_box_overlap(void* boxA, void* boxB, void* arg);
    void wld_obj_visit(void* owner, void* obj, void* a, void* b);
    void wld_slot_emit(u32 idA, u32 idB, const WldVec4* color, const WldVec4* extra);
    void wld_dbg_box_a(const WldVec3* pos, const WldVec4* quat);
    void wld_dbg_box_b(float negX, float negY, float negZ, float x, float y, float z, void* arg);
    i32 wld_bounds_hit(void* query, const u8* bounds);
    void wld_obj_notify(void* obj, void* query, void* a, void* b);
    u8* wld_hole_bits(void* maskMgr, void* packedKey);
    u32 wld_get_poly_flag();
    bool wld_poly_test(const WldVec3* pt, const WldVec3* v0, u32 idxB, u32 flag);
    WldQueryResult* wld_find_obj_a(const WldGuid* guid, i32 mode, const char* file, i32 line);
    i8 wld_get_map_slot();
    WldQueryFallback* wld_find_obj_b(const WldGuid* guid, i32 slot, const char* file, i32 line);
    void wld_bound_apply(void* target, const WldVec3* minPt, const WldVec3* maxPt,
                         const u8* paramA, const u8* paramB, u8 flag);
}

extern "C" {
extern u64 g_wld_scene_head;
extern i32 g_wld_scene_offset;
extern u64 g_wld_handle_head;
extern i32 g_wld_handle_offset;
extern void* g_wld_job_cb;
extern void* g_wld_job_cb_a;
extern void* g_wld_job_cb_b;
extern void* g_wld_job_cb_c;
extern void* g_wld_job_cb_d;
extern void* g_wld_job_cb_e;
extern i32 (*g_wld_vis_hook)(void*);
extern float g_wld_fog_params[6];
extern u8 g_wld_sky_reset_done;
extern float g_wld_sky_scale;
extern WldGlobalBounds* g_wld_global_bounds;
extern u8 g_wld_bounds_dirty;
extern u32 g_wld_type_flags[32];
extern void* g_wld_render_vtable;
extern WldVec4 g_wld_sky_const_row;
extern WldVec4 g_wld_sweep_init_a;
extern WldVec4 g_wld_sweep_init_b;
}

// 0x141A6E690 (real 0x141A6F290, 282B)
bool wld_test_and_expand_cull_box(const WldBox3* inner, const WldBox3* outer,
                                  const WldBox3* cand, void* argA, WldCullState* state, void* argB) {
    if (cand->minPt.x > outer->maxPt.x || cand->minPt.y > outer->maxPt.y ||
        cand->minPt.z > outer->maxPt.z || cand->maxPt.x < outer->minPt.x ||
        cand->maxPt.y < outer->minPt.y || cand->maxPt.z < outer->minPt.z) {
        return true;
    }
    if (cand->minPt.x < inner->maxPt.x && cand->minPt.y < inner->maxPt.y &&
        cand->minPt.z < inner->maxPt.z && cand->maxPt.x > inner->minPt.x &&
        cand->maxPt.y > inner->minPt.y && cand->maxPt.z > inner->minPt.z) {
        state->flags |= 2u;
        return false;
    }
    constexpr float kExpand = 0.01f;
    WldBox3 expanded;
    expanded.minPt.x = cand->minPt.x - kExpand;
    expanded.minPt.y = cand->minPt.y - kExpand;
    expanded.minPt.z = cand->minPt.z - kExpand;
    expanded.maxPt.x = cand->maxPt.x + kExpand;
    expanded.maxPt.y = cand->maxPt.y + kExpand;
    expanded.maxPt.z = cand->maxPt.z + kExpand;
    wld_cull_recurse(&expanded, argA, argB, state, 1);
    return true;
}

// 0x141B65540 (real 0x141B66140, 281B)
void wld_merge_composite_buckets(WldCompositeNode* node) {
    node->merged.count = 0;
    WldSubStats* headStats = wld_bucket_stats(node->primaryBucket);
    if (headStats->itemCount != 0) {
        wld_array16_copy(&node->merged, headStats->itemCount, headStats->itemData);
    }
    for (u32 i = 0; i < 32; ++i) {
        u8* bucket = node->layerBuckets + static_cast<std::size_t>(i) * 0x738;
        WldSubStats* stats = wld_bucket_stats(bucket);
        if (stats->itemCount != 0) {
            u32 add = stats->itemCount;
            WldVec4* src = stats->itemData;
            wld_array16_reserve(&node->merged, add, nullptr);
            u32 base = node->merged.count;
            for (u32 j = 0; j < add; ++j) {
                node->merged.items[base + j] = src[j];
            }
            node->merged.count = base + add;
        }
    }
}

// 0x141AA83E0 (real 0x141AA8FE0, 279B)
void wld_release_singleton_handles() {
    u64 cur = wld_untag(g_wld_handle_head);
    while (cur != 0) {
        auto* raw = reinterpret_cast<u8*>(cur);
        u64 next = wld_untag(wld_link_next(raw, g_wld_handle_offset));
        auto* node = reinterpret_cast<WldIntrusiveNode*>(raw);
        for (int i = 0; i < 4; ++i) {
            if (node->handles[i] != nullptr && wld_handle_refcount(node->handles[i]) == 1) {
                wld_handle_release(&node->handles[i], 1);
                node->handles[i] = nullptr;
            }
        }
        cur = next;
    }
}

// 0x141B16890 (real 0x141B17490, 275B)
void wld_update_chunk_visibility(WldChunkCtx* ctx, void* argA, u32 argB, void* argC) {
    u8 collected[0x6D0];
    u8 scratch[0x940];
    wld_chunk_collect(ctx, collected, 0);
    u64 mask = 0;
    if (wld_chunk_eval(scratch, collected, argA, argB, argC, &mask)) {
        const auto* mb = reinterpret_cast<const u8*>(&mask);
        for (int i = 0; i < 8; ++i) {
            ctx->maskBytes[i] |= mb[i];
        }
        if (ctx->detailObj != nullptr) {
            wld_detail_clear(ctx->detailObj);
        }
        if (ctx->auxObj != nullptr) {
            wld_aux_clear(ctx->auxObj);
            ctx->chunkFlags &= ~1u;
            ctx->auxObj = nullptr;
        }
    }
}

// 0x141A693C0 (real 0x141A69FC0, 261B)
WldMat4* wld_refresh_world_matrices(WldTransformObj* obj) {
    obj->worldMatA = obj->srcMatA;
    obj->worldMatB = obj->srcMatA;
    WldVec3 negOrigin = { -obj->origin.x, -obj->origin.y, -obj->origin.z };
    wld_mat_apply_origin(&obj->worldMatA, &negOrigin);
    obj->worldMatC = obj->srcMatB;
    return &obj->worldMatA;
}

// 0x141A89780 (real 0x141A8A380, 261B)
void wld_tick_all_scene_items() {
    u64 cur = wld_untag(g_wld_scene_head);
    while (cur != 0) {
        auto* raw = reinterpret_cast<u8*>(cur);
        u64 next = wld_untag(wld_link_next(raw, g_wld_scene_offset));
        auto* item = reinterpret_cast<WldSceneItem*>(raw);
        u32 passCount = 1;
        if ((item->sceneFlags & 8u) != 0 && item->extraInfo != nullptr) {
            auto* extra = reinterpret_cast<WldExtraInfo*>(item->extraInfo);
            passCount = (extra->passMode == 0) ? 3u : static_cast<u32>(extra->passMode);
        }
        for (u32 p = 0; p < passCount; ++p) {
            WldPassChild** arr = item->passArrays[p];
            for (u32 i = 0; i < item->itemCount; ++i) {
                if (arr[i] != nullptr) {
                    wld_scene_item_tick(arr[i]);
                }
            }
        }
        cur = next;
    }
}

// 0x141B21DE0 (real 0x141B229E0, 252B)
bool wld_run_sweep_query(void* a, void* b, void* c, void* outDst, WldAllocCtx* allocCtx) {
    WldSweepState state{};
    state.ptrA = state.scratchA;
    state.ptrB = state.scratchB;
    state.unitA = 1.0f;
    state.sweepInitA = g_wld_sweep_init_a;
    state.sweepInitB = g_wld_sweep_init_b;
    state.unitB = 1.0f;
    wld_sweep_exec(a, b, c, &state, allocCtx);
    if (state.hitCount > 0) {
        wld_sweep_finish(&state, outDst, allocCtx->target, 6);
        return true;
    }
    return false;
}

// 0x141B769C0 (real 0x141B775C0, 251B)
WldRenderOwner* wld_render_owner_ctor(WldRenderOwner* self) {
    wld_render_base_ctor(self);
    self->vtable = g_wld_render_vtable;
    self->flagsByte &= 0xFCu;
    self->zeroQwordA = 0;
    self->zeroQwordB = 0;
    self->zeroDwordC = 0;
    self->unitScaleA = 1.0f;
    self->zeroUnitA = 0;
    self->unitScaleB = 1.0f;
    self->zeroUnitB = 0;
    for (int i = 0; i < 5; ++i) {
        self->zeroBlocks[i] = 0;
    }
    self->zeroTailA = 0;
    self->zeroPtrA = 0;
    for (int i = 0; i < 3; ++i) {
        self->zeroTailB[i] = 0;
        self->zeroTailC[i] = 0;
        self->zeroTailD[i] = 0;
        self->zeroTailE[i] = 0;
    }
    self->zeroPtrB = 0;
    self->zeroPtrC = 0;
    self->zeroPtrD = 0;
    self->zeroPtrE = 0;
    self->zeroTailF[0] = 0;
    self->zeroTailF[1] = 0;
    return self;
}

// 0x141B0F9D0 (real 0x141B105D0, 243B)
void* wld_alloc_and_link_node(void*, WldLinkHead* head, u32 allocFlags, u32 alignFlags) {
    void* raw = wld_heap_alloc(8, allocFlags + 0x90, "world_node", 0, -2, alignFlags | 8u);
    void* node = wld_node_init(raw);
    auto* link = (node != nullptr)
        ? reinterpret_cast<WldRawLink*>(static_cast<u8*>(node) + head->offset)
        : reinterpret_cast<WldRawLink*>(&head->first);
    wld_unlink_raw(link);
    auto* sentinel = reinterpret_cast<WldRawLink*>(&head->first);
    link->next = reinterpret_cast<u64>(sentinel);
    link->prev = sentinel->prev;
    if ((sentinel->prev & 1ULL) == 0 && sentinel->prev != 0) {
        i32 off = head->offset;
        if (off < 0) {
            auto* nextLink = reinterpret_cast<WldRawLink*>(sentinel->next);
            off = static_cast<i32>(reinterpret_cast<std::uintptr_t>(sentinel) - static_cast<u32>(nextLink->prev));
        }
        auto* targetSlot = reinterpret_cast<WldRawLink*>(sentinel->prev + off);
        targetSlot->next = reinterpret_cast<u64>(link);
    } else {
        auto* targetSlot = reinterpret_cast<WldRawLink*>(sentinel->prev & ~1ULL);
        targetSlot->next = reinterpret_cast<u64>(link);
    }
    sentinel->prev = reinterpret_cast<u64>(node);
    return node;
}

// 0x141AEC460 (real 0x141AED060, 242B)
void wld_apply_light_params(void* dst, const WldLightSrc* src, void* extra, WldLightOut* out, u8 flag) {
    wld_light_eval(dst, src->innerParams, (src->hasTarget != 0) ? extra : nullptr, out, flag);
    if (!flag || (src->stateFlags & 0x0Au) != 2u) {
        out->tagValue = src->tagValue;
    }
    float s = src->intensity;
    out->ambient.x *= s;
    out->ambient.y *= s;
    out->ambient.z *= s;
    out->diffuse.x *= s;
    out->diffuse.y *= s;
    out->diffuse.z *= s;
    out->specScale = ((src->modeFlags & 0x20u) != 0) ? 0.0f : 1.0f;
}

// 0x141B41000 (real 0x141B41C00, 240B)
void wld_unpack_256_bitmask(const WldBitSource* src) {
    WldBitBuf* buf = wld_bit_buf_get(const_cast<WldBitSource*>(src));
    wld_bit_buf_resize(buf, 256);
    u16 mask = 1;
    for (u32 i = 0; i < 256; ++i) {
        u16 word = src->words[i >> 4];
        buf->bytes[i] = ((word & mask) != 0) ? 0xFFu : 0x00u;
        mask = static_cast<u16>((mask << 1) | (mask >> 15));
    }
}

// 0x141B649D0 (real 0x141B655D0, 238B)
void wld_collect_and_merge_composite(WldCompositeNode* node) {
    wld_sub_merge(node, wld_sub_gather(node->primaryBucket));
    wld_sub_merge(node, wld_sub_gather(node->secondaryBucket));
    for (u32 i = 0; i < 2; ++i) {
        wld_sub_merge(node, wld_sub_gather(node->pairBuckets + static_cast<std::size_t>(i) * 0x368));
    }
    for (u32 i = 0; i < 32; ++i) {
        wld_sub_merge(node, wld_sub_gather(node->layerBuckets + static_cast<std::size_t>(i) * 0x738));
    }
    wld_sub_merge(node, wld_sub_gather(node->tailBucketA));
    wld_sub_finalize_a(node);
    wld_sub_finalize_b(node);
    wld_sub_finalize_c(node);
    wld_sub_finalize_d(node);
    wld_merge_composite_buckets(node);
}

// 0x141B81FE0 (real 0x141B82BE0, 237B)
void wld_submit_draw_packet(u8 flag, void* dst, const WldDrawPacket* pkt, WldDrawCtx* ctx, u32 idx) {
    if (ctx->entryTable == nullptr || ctx->resA == nullptr) {
        return;
    }
    u32 hiA = pkt->val12;
    u32 hiB = pkt->val14;
    if ((pkt->flags16 & 4u) != 0) {
        hiA |= static_cast<u32>(pkt->b0) << 16;
        hiB |= static_cast<u32>(pkt->b1) << 16;
    }
    WldDrawKey key;
    key.valC = pkt->valC;
    key.val10 = pkt->val10;
    key.kind = 1;
    key.hiA = static_cast<u16>(hiA);
    key.hiB = static_cast<u16>(hiB);
    u32 entryIdx = ctx->indexMap[idx];
    wld_draw_dispatch(flag, dst, ctx->resB, ctx->resC, ctx->resD, ctx->resE,
                      ctx->entryTable + static_cast<std::size_t>(entryIdx) * 16, ctx->resA, &key);
}

// 0x141B6C2E0 (real 0x141B6CEE0, 224B)
WldDecalRecord* wld_init_decal_record(WldDecalRecord* rec, void* owner, const WldDecalDesc* desc,
                                      const u8* transform, u8 extraA, u8 extraB,
                                      void* argA, void* argB, const WldVec3* anchor) {
    rec->owner = owner;
    rec->kind = desc->kind;
    rec->spanA = desc->spanA;
    rec->spanB = desc->spanB;
    rec->spanC = desc->spanC;
    rec->spanD = desc->spanD;
    std::memcpy(rec->transform, transform, sizeof(rec->transform));
    rec->flags = desc->flags;
    rec->paramA = desc->paramA;
    rec->paramB = desc->paramB;
    rec->extraA = extraA;
    rec->extraB = extraB;
    rec->linkA = 0;
    rec->linkB = 0;
    rec->linkC = 0;
    rec->linkD = 0;
    rec->anchor = *anchor;
    rec->id = ((desc->flags & 8u) != 0) ? desc->optId : 0u;
    if ((desc->flags & 0x80u) != 0) {
        wld_decal_init_b(reinterpret_cast<void*>(static_cast<std::uintptr_t>(desc->subIdx)), argA, argB, &rec->linkA);
    } else {
        wld_decal_init_a(reinterpret_cast<void*>(static_cast<std::uintptr_t>(desc->subIdx)), desc->subIdx);
    }
    return rec;
}

// 0x141B39D50 (real 0x141B3A950, 222B)
void wld_rebuild_tile_grid(WldTileGrid* grid, const WldBox3* box) {
    constexpr float kOrigin = 17066.666f;
    constexpr float kInvTile = 1.0f / 533.3333f;
    float maxY = (kOrigin - box->minPt.y) * kInvTile;
    float maxX = (kOrigin - box->minPt.x) * kInvTile;
    float minY = (kOrigin - box->maxPt.y) * kInvTile;
    float minX = (kOrigin - box->maxPt.x) * kInvTile;
    grid->minX = static_cast<i32>(minX);
    grid->minY = static_cast<i32>(minY);
    grid->width = 1 - static_cast<i32>(maxY) - grid->minX;
    grid->height = 1 - static_cast<i32>(maxX) - grid->minY;
    u32 byteCount = static_cast<u32>(grid->width * grid->height) * 16u;
    wld_tile_alloc(grid->bufferObj, byteCount);
    u16 zeroVal = 0;
    wld_tile_fill(grid->bufferObj, byteCount, &zeroVal);
    grid->dirty = 1;
}

// 0x141B00100 (real 0x141B00D00, 219B)
void wld_tick_fade_list(WldFadeOwner* owner) {
    float dt = wld_frame_delta();
    u64 cur = wld_untag(owner->listHead);
    while (cur != 0) {
        auto* raw = reinterpret_cast<u8*>(cur);
        u64 next = wld_untag(wld_link_next(raw, owner->linkOffset));
        auto* node = reinterpret_cast<WldFadeNode*>(raw);
        if (node->active != 0) {
            node->alpha += dt;
            if (node->alpha > 1.0f) {
                node->alpha = 1.0f;
            }
            node->visible = 1;
        } else {
            node->alpha -= dt;
            node->visible = 0;
        }
        node->active = 0;
        if (node->alpha <= 0.0f) {
            wld_fade_remove(owner, node);
        }
        cur = next;
    }
}

// 0x141B62340 (real 0x141B62F40, 212B)
void wld_reset_composite_passes(WldCompositeNode* node) {
    using ResetFn = void (*)(void*);
    auto callReset = [](void* slot) {
        auto* elem = static_cast<WldPassElem*>(slot);
        reinterpret_cast<ResetFn>(elem->vtable[2])(slot);
    };
    callReset(node->primaryBucket);
    callReset(node->secondaryBucket);
    for (u32 i = 0; i < 2; ++i) {
        callReset(node->pairBuckets + static_cast<std::size_t>(i) * 0x368);
    }
    for (u32 i = 0; i < 32; ++i) {
        callReset(node->layerBuckets + static_cast<std::size_t>(i) * 0x738);
    }
    callReset(node->tailBucketA);
    callReset(node->tailBucketB);
    callReset(node->tailBucketC);
    wld_pass_cleanup(node->tailBucketD);
}

// 0x141B48FC0 (real 0x141B49BC0, 211B)
bool wld_ensure_job_loaded(WldJobHost* host) {
    if (wld_job_ready(host->jobId)) {
        wld_job_complete(host->jobId);
        return true;
    }
    void* job = wld_job_spawn(1, nullptr, host, 0, nullptr,
                              g_wld_job_cb_a, g_wld_job_cb_b, g_wld_job_cb_c, g_wld_job_cb_d);
    host->jobHandle = job;
    if (g_wld_job_cb != nullptr) {
        wld_job_notify(nullptr, nullptr, g_wld_job_cb_e);
    }
    wld_job_start(job);
    if (g_wld_job_cb != nullptr) {
        wld_job_notify(nullptr, nullptr, nullptr);
    }
    return (host->statusByte & 4u) == 0;
}

// 0x141A8C300 (real 0x141A8CF00, 208B)
bool wld_hit_test_pass_children(const WldPassOwner* owner, u32 mask, const WldVec3* pt, void* outHit) {
    auto* bounds = reinterpret_cast<const WldBoundsEntry*>(owner->childBounds);
    for (u32 i = 0; i < owner->childCount; ++i) {
        if ((owner->flags & 0x40u) == 0) {
            continue;
        }
        const WldBoundsEntry* b = &bounds[i];
        if ((b->mask & mask) != 0) {
            continue;
        }
        if (pt->x < b->minX || pt->y < b->minY || pt->z < b->minZ ||
            pt->x > b->maxX || pt->y > b->maxY || pt->z > b->maxZ) {
            continue;
        }
        WldPassChild* child = owner->children[i];
        if (child != nullptr && (child->flags & 0x40u) != 0 && (child->extraFlags & 0x80u) == 0) {
            if (wld_child_hit(child, pt, outHit)) {
                return true;
            }
        }
    }
    return false;
}

// 0x141B19770 (real 0x141B1A370, 197B)
void wld_destroy_anim_list(WldRefOwner* owner) {
    u64 cur = wld_untag(owner->listHead);
    while (cur != 0) {
        auto* raw = reinterpret_cast<u8*>(cur);
        u64 next = wld_link_next(raw, owner->linkOffset);
        auto* node = reinterpret_cast<WldAnimRef*>(raw);
        wld_anim_detach(node);
        wld_unlink_raw(&node->link);
        wld_anim_free(node);
        cur = next;
    }
}

// 0x141B14050 (real 0x141B14C50, 196B)
void wld_emit_sky_matrix_cmd(WldSimpleVtbl* owner, void* ctx, const WldMatSource* src) {
    using AllocFn = WldSkyCmd* (*)(void*, u32, u32, u32);
    using FinishFn = void (*)(void*, u32, u32);
    WldSkyCmd* cmd = reinterpret_cast<AllocFn>(owner->slots[0x158 / 8])(owner, 0, 1, 0x90);
    wld_sky_xform_a(ctx, cmd->transform);
    wld_sky_xform_b(ctx, cmd);
    const WldVec4& r0 = src->rows[0];
    const WldVec4& r1 = src->rows[1];
    const WldVec4& r2 = src->rows[2];
    const WldVec4& r3 = src->rows[3];
    cmd->rows[0] = { r0.x, r1.x, r2.x, r3.x };
    cmd->rows[1] = { r0.y, r1.y, r2.y, r3.y };
    cmd->rows[2] = { r0.z, r1.z, r2.z, r3.z };
    cmd->rows[3] = g_wld_sky_const_row;
    reinterpret_cast<FinishFn>(owner->slots[0x160 / 8])(owner, 0, 1);
}

// 0x141AA79F0 (real 0x141AA85F0, 195B)
void* wld_get_or_load_handle(WldLazyHandles* table, i16 index) {
    if (index < 0) {
        return nullptr;
    }
    if (table->handles[index] != nullptr) {
        return table->handles[index];
    }
    WldLightJobDesc desc{};
    desc.selfA = &desc;
    desc.selfB = &desc;
    table->handles[index] = wld_file_load(table->fileIds[index], 0x82091ULL, &desc, 0, 1, 0);
    void* loaded = table->handles[index];
    wld_desc_destroy(&desc);
    return loaded;
}

// 0x141A63880 (real 0x141A64480, 193B)
bool wld_cvar_set_lod_dist(void*, void*, const char* valStr, void* silent) {
    int base = 10;
    if (valStr != nullptr && valStr[0] == '0' && ((valStr[1] - 'X') & 0xDF) == 0) {
        base = 16;
    }
    u32 val = static_cast<u32>(wld_strtoui64(valStr, nullptr, base));
    if (wld_validate_lod(val) != 0) {
        wld_console_log("RAIDwmoLODDist");
        return false;
    }
    bool match = (wld_get_lod_mode() == 1) ? (silent == nullptr) : (silent != nullptr);
    if (match) {
        wld_apply_lod(val);
        char msg[256];
        wld_snprintf(msg, sizeof(msg), "RAIDterrainLodDist", val);
        wld_console_log(msg);
    }
    return true;
}

// 0x141B287A0 (real 0x141B293A0, 190B)
void wld_dispatch_tagged_entities(WldEntityLinkOwner* owner, void* argA, void* argB, u16 tag) {
    u64 cur = wld_untag(owner->listHead);
    while (cur != 0) {
        auto* raw = reinterpret_cast<u8*>(cur);
        u64 next = wld_link_next(raw, owner->linkOffset);
        auto* ent = static_cast<WldEntityBase*>(reinterpret_cast<WldEntityLinkNode*>(raw)->entity);
        if (tag != 0 && ent->tag == 0) {
            break;
        }
        if (ent->dataPtr != nullptr && ent->tag == tag) {
            auto* data = reinterpret_cast<WldEntityData*>(ent->dataPtr);
            wld_entity_visit((data->mode == 0) ? data : nullptr, argA, argB);
        }
        cur = next;
    }
}

// 0x141A53520 (real 0x141A54120, 187B)
void wld_update_sky_position(WldSkyState* sky, const WldVec3* pos, u8 checkReset) {
    if (checkReset != 0) {
        if (wld_sky_should_reset(sky)) {
            if (g_wld_sky_reset_done == 0) {
                wld_debug_print("sky_reset");
                sky->stateFlags |= 3u;
            } else {
                wld_debug_print("sky_keep");
            }
        }
        g_wld_sky_reset_done = 0;
    }
    WldVec3 offsetPos = { pos->x, pos->y, pos->z - 1.0f };
    wld_sky_update_a(sky, pos, &offsetPos, g_wld_sky_scale, 0.0f);
    wld_sky_update_b(sky, pos);
    wld_sky_update_c(sky);
}

// 0x141B2EB40 (real 0x141B2F740, 187B)
WldVec3* wld_transform_scaled_dir(WldRayCtx* ctx, WldVec3* out, const WldVec3* dir, const WldMat4* mat) {
    float lenSq = dir->x * dir->x + dir->y * dir->y + dir->z * dir->z;
    if (lenSq < 1e-6f) {
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        return out;
    }
    auto* scaleOwner = static_cast<WldScaleOwner*>(ctx->scaleOwner);
    float inv = 1.0f / scaleOwner->invScale;
    float sx = dir->x * inv;
    float sy = dir->y * inv;
    float sz = dir->z * inv;
    WldVec3 tmp;
    tmp.x = mat->row[0].x * sx + mat->row[1].x * sy + mat->row[2].x * sz;
    tmp.y = mat->row[0].y * sx + mat->row[1].y * sy + mat->row[2].y * sz;
    tmp.z = mat->row[0].z * sx + mat->row[1].z * sy + mat->row[2].z * sz;
    wld_vec3_normalize(out, &tmp);
    return out;
}

// 0x141AD8DA0 (real 0x141AD99A0, 186B)
void wld_sync_fog_cache(WldFogCache* cache) {
    using TickFn = void (*)(void*);
    reinterpret_cast<TickFn>(cache->vtable[7])(cache);
    float p0 = (g_wld_fog_params[0] > 0.0f) ? g_wld_fog_params[0] : 0.0f;
    float p1 = (g_wld_fog_params[1] < 1.0f) ? g_wld_fog_params[1] : 1.0f;
    float p2 = (g_wld_fog_params[2] > 0.0f) ? g_wld_fog_params[2] : 0.0f;
    float p3 = (g_wld_fog_params[3] < 1.0f) ? g_wld_fog_params[3] : 1.0f;
    float p4 = g_wld_fog_params[4];
    float p5 = g_wld_fog_params[5];
    if (p0 != cache->params[0] || p1 != cache->params[1] || p2 != cache->params[2] ||
        p3 != cache->params[3] || p4 != cache->params[4] || p5 != cache->params[5]) {
        cache->params[0] = p0;
        cache->params[1] = p1;
        cache->params[2] = p2;
        cache->params[3] = p3;
        cache->params[4] = p4;
        cache->params[5] = p5;
        cache->dirty = 1;
    }
}

// 0x141A88530 (real 0x141A89130, 184B)
bool wld_is_obj_visible(WldObjFlags* obj, WldObjQuery* query) {
    if (((query->flagBits >> 12) & 1ULL) != 0 && obj->overrideCount == 0) {
        return false;
    }
    if (((query->flagBits >> 23) & 1ULL) != 0 && (obj->auxFlags & 0x100000u) != 0) {
        return false;
    }
    if ((obj->flags & 0x8000u) != 0) {
        return false;
    }
    query->visNode = nullptr;
    u8* node = obj->visNode;
    if (g_wld_vis_hook != nullptr) {
        query->guid = obj->guid;
        if (g_wld_vis_hook(obj->lookupArg) != 0 && query->visNode == nullptr && node != nullptr) {
            query->visNode = node;
        }
        node = query->visNode;
    } else {
        query->visNode = node;
    }
    return node != nullptr && (node[8] & 1u) != 0;
}

// 0x141B52D80 (real 0x141B53980, 184B)
bool wld_is_tile_hole_set(const WldHoleGrid* grid, i32 x, i32 y) {
    if (grid->unpacked != nullptr) {
        u8 val = grid->unpacked[static_cast<std::size_t>(x) + static_cast<std::size_t>(y) * 8];
        return (val & 0x0Fu) != 0x0Fu;
    }
    if (static_cast<u32>(x) < grid->minRow || static_cast<u32>(y) < grid->minCol ||
        static_cast<u32>(x) >= grid->maxRow || static_cast<u32>(y) >= grid->maxCol) {
        return false;
    }
    auto* holder = static_cast<WldOwnerChildPtr*>(grid->parentObj);
    auto* maskMgr = static_cast<WldMaskHolder*>(holder->holder)->maskMgr;
    const u8* bits = wld_hole_bits(maskMgr, grid->packedKey);
    u32 stride = grid->maxRow - grid->minRow;
    u32 bitIdx = (static_cast<u32>(y) - grid->minCol) * stride + (static_cast<u32>(x) - grid->minRow);
    return (bits[bitIdx >> 3] & static_cast<u8>(1u << (bitIdx & 7u))) != 0;
}

// 0x141B79E00 (real 0x141B7AA00, 180B)
void wld_test_plane_polygon(const WldPlaneOwner* owner, const WldPlaneEntry* entry, u16* outFlags) {
    float dist = entry->plane.x * owner->eyePos.x +
                 entry->plane.y * owner->eyePos.y +
                 entry->plane.z * owner->eyePos.z +
                 entry->plane.w;
    if (dist < 0.0f) {
        dist = -dist;
    }
    if (dist >= 0.01f) {
        return;
    }
    u32 polyFlag = wld_get_poly_flag();
    auto* info = static_cast<WldMeshInfo*>(owner->meshInfo);
    if (wld_poly_test(&owner->eyePos, &info->vertices[entry->idxA], entry->idxB, polyFlag)) {
        outFlags[2] |= 0x20u;
    }
}

// 0x141A88480 (real 0x141A89080, 176B)
void wld_update_ground_height(WldHeightObj* obj) {
    u16 area = 0;
    float groundZ = 0.0f;
    if (!wld_terrain_height(obj->terrainMgr, &obj->pos, &area, &groundZ)) {
        return;
    }
    if (groundZ + 0.01f > obj->pos.z) {
        obj->flags |= 0x100u;
        u8 flag = wld_area_flag(area);
        obj->flags = (obj->flags & ~0x200u) | (static_cast<u32>(flag) << 9);
        obj->areaId = area;
        obj->groundZ = groundZ;
    }
    if (groundZ > obj->minWaterZ && groundZ < obj->maxWaterZ) {
        obj->flags |= 0x400u;
    }
}

// 0x141AEFBC0 (real 0x141AF07C0, 176B)
void wld_alloc_slot_array(WldSlotArray* arr) {
    if (arr->count == 0) {
        return;
    }
    arr->entries = static_cast<u64*>(wld_slot_alloc(arr->count * 0x38u, 1));
    auto* slots = reinterpret_cast<WldRawSlot*>(arr->entries);
    for (u32 i = 0; i < arr->count; ++i) {
        slots[i].kind = 0;
        for (int j = 0; j < 6; ++j) {
            slots[i].slots[j] = 0;
        }
    }
}

// 0x141AEE7F0 (real 0x141AEF3F0, 171B)
void wld_assign_and_apply_matrix(WldTransformObj* obj, const WldMat4* mat) {
    obj->worldMatA = *mat;
    obj->worldMatB = *mat;
    WldVec3 negOrigin = { -obj->origin.x, -obj->origin.y, -obj->origin.z };
    wld_mat_apply_origin(&obj->worldMatA, &negOrigin);
}

// 0x141B03FA0 (real 0x141B04BA0, 169B)
void wld_visit_overlapping_scene_objs(WldSceneLinkOwner* owner, void* box, void* arg) {
    u64 cur = wld_untag(owner->listHead);
    while (cur != 0) {
        auto* raw = reinterpret_cast<u8*>(cur);
        u64 next = wld_link_next(raw, owner->linkOffset);
        auto* entry = reinterpret_cast<WldObjPtrEntry*>(raw);
        if ((entry->flags & 0x8090u) == 0 && wld_box_overlap(entry->bounds, box, arg) != 0) {
            wld_obj_visit(owner, entry, box, arg);
        }
        cur = next;
    }
}

// 0x141B3C540 (real 0x141B3D140, 169B)
void wld_emit_slot_color(const WldSlotTable* table, u32 idx) {
    WldVec4 color = { 0.0f, 0.0f, 1.0f, 0.0f };
    if (table->colorTable != nullptr) {
        color = table->colorTable[idx];
    } else if (table->scalarTable != nullptr) {
        color.x = table->scalarTable[idx];
    }
    WldVec4 extra = {};
    if (table->extraTable != nullptr) {
        extra = table->extraTable[idx];
    }
    wld_slot_emit(table->idTableA[idx], table->idTableB[idx], &color, &extra);
}

// 0x141AD8770 (real 0x141AD9370, 166B)
void wld_draw_debug_bounds(const WldVec3* pos, float halfXY, float halfZ, void* arg) {
    WldVec3 adj = { pos->x, pos->y, pos->z - 1.0f };
    WldVec4 identQuat = { 0.0f, 0.0f, 0.0f, 1.0f };
    wld_dbg_box_a(&adj, &identQuat);
    wld_dbg_box_b(-halfXY, -halfXY, -halfZ, halfXY, halfXY, halfZ, arg);
}

// 0x141AB61A0 (real 0x141AB6DA0, 165B)
void wld_notify_intersecting_objs(WldSceneLinkOwner* owner, void* query, void* argA, void* argB) {
    u64 cur = wld_untag(owner->listHead);
    while (cur != 0) {
        auto* raw = reinterpret_cast<u8*>(cur);
        u64 next = wld_link_next(raw, owner->linkOffset);
        auto* entry = reinterpret_cast<WldObjPtrEntry*>(raw);
        if ((entry->flags & 0x8090u) == 0 && wld_bounds_hit(query, entry->bounds) != 0) {
            wld_obj_notify(entry, query, argA, argB);
        }
        cur = next;
    }
}

// 0x141B9D530 (real 0x141B9E130, 165B)
bool wld_check_guid_subtype(const WldGuid* guid) {
    WldQueryResult* res = wld_find_obj_a(guid, 1, "MapAnima.cpp", 0x63B);
    if (res != nullptr) {
        u32 flags = g_wld_type_flags[res->typeIdx];
        if (((flags >> 3) & 1u) != 0) {
            auto* detail = reinterpret_cast<WldTypeDetail*>(res->typeDetail);
            return detail->subtype == 9;
        }
        return ((flags >> 8) & 1u) != 0;
    }
    i8 slot = wld_get_map_slot();
    WldQueryFallback* fb = wld_find_obj_b(guid, slot, "MapAnima.cpp", 0x63F);
    if (fb == nullptr) {
        return false;
    }
    auto* elem = static_cast<WldPassElem*>(fb->subObj);
    using QueryFn = void* (*)(void*, u32);
    return reinterpret_cast<QueryFn>(elem->vtable[4])(elem, 0) != nullptr;
}

// 0x141A6DF50 (real 0x141A6EB50, 164B)
void wld_apply_global_bounds(WldBoundOwner* owner) {
    if (owner->target == nullptr) {
        return;
    }
    WldGlobalBounds* gb = g_wld_global_bounds;
    u8 dirty = g_wld_bounds_dirty;
    g_wld_bounds_dirty = 0;
    WldVec3 minPt = { gb->minX, gb->minY, gb->minZ };
    WldVec3 maxPt = { gb->maxX, gb->maxY, gb->maxZ };
    g_wld_bounds_dirty = dirty;
    wld_bound_apply(owner->target, &minPt, &maxPt, owner->paramA, owner->paramB, 1);
}

} // namespace

} // namespace wow
