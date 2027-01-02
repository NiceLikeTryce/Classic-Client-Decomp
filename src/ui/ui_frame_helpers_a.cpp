#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern void sub_14020A260(void* ptr, size_t size); // 0x14020a260
extern void sub_140200320(void* dst, const char* p, uint64_t n); // 0x140200320
extern uint8_t sub_1408C92B0(void* region, void* outRect); // 0x1408c92b0
extern void* sub_141B067B0(); // 0x141b067b0
extern void sub_141A8F390(void* scene, void* node); // 0x141a8f390
extern void sub_141B87810(void* sub); // 0x141b87810
extern void sub_141B04C40(void* base); // 0x141b04c40
extern void sub_140A424E0(void* p); // 0x140a424e0
extern void sub_141596A10(void* dst, const void* src); // 0x141596a10
extern uint8_t* sub_1411F6DE0(uint32_t pool_id, uint32_t* out_idx, uint32_t flags); // 0x1411f6de0
extern void sub_141A8D870(void* owner, void* node); // 0x141a8d870
extern int32_t sub_141B87560(void* bounds, void* a, void* b); // 0x141b87560
extern void sub_141B03DF0(void* mgr, void* node, void* a, void* b); // 0x141b03df0
extern void sub_141AA87C0(uint32_t a, uint32_t b, const void* c, const void* d); // 0x141aa87c0

extern uint8_t* g_uiCurrencyList_142BB9B60; // 0x142bb9b60
extern uint8_t g_uiGuidArray_1431C15F0[0x90]; // 0x1431c15f0
extern void* g_uiDoodadVtbl_1428325C0; // 0x1428325c0
extern uint8_t* g_uiRenderNodePool_143248960; // 0x143248960
}

namespace {
struct UiCurrencyNode {
    UiCurrencyNode* next;  // +0x00
    UiCurrencyNode* prev;  // +0x08
    uint32_t a;            // +0x10
    uint32_t b;            // +0x14
    uint32_t c;            // +0x18
    uint32_t d;            // +0x1c
    uint32_t e;            // +0x20
    uint32_t f;            // +0x24
    uint32_t g;            // +0x28
    uint32_t pad2c;        // +0x2c
};
static_assert(sizeof(UiCurrencyNode) == 0x30, "UiCurrencyNode size");

struct UiRegionQuadWidget {
    uint8_t pad000[0x28];
    uint8_t region[0x404];
    float quad[12];        // +0x42c..+0x45b
};

struct UiSceneCtx {
    uint8_t pad000[0x2a8];
    uint64_t clipMinPair;  // +0x2a8
    uint64_t pad2b0;       // +0x2b0
    uint64_t clipMaxPair;  // +0x2b8
    uint8_t pad2c0[0x64];
    uint32_t passFlags;    // +0x324
    uint32_t pad328;       // +0x328
    uint32_t sortKey;      // +0x32c
};

struct UiSceneObj {
    uint8_t pad00[0xf0];
    uint8_t mat[0x40];     // +0xf0
};

struct UiRenderItem {
    uint32_t flags;        // +0x00
    uint8_t pad04[0x08];
    uint8_t bounds[0x18];  // +0x0c
    uint8_t mat[0x40];     // +0x24
    uint32_t passFlags;    // +0x64
    uint32_t sortKey;      // +0x68
    uint32_t pad6c;        // +0x6c
    uint64_t clipMinPair;  // +0x70
    uint64_t clipMaxPair;  // +0x78
};

struct UiSceneRenderNode {
    uint8_t pad000[0x18];
    UiSceneObj* scene;     // +0x18
    uint8_t pad020[0x44];
    uint8_t bounds[0x18];  // +0x64
    uint8_t pad07c[0x2c];
    uint8_t flagsA8;       // +0xa8
    uint8_t pad0a9[0x7f];
    UiRenderItem* item;    // +0x128
};

struct UiTaggedStr118 {
    char* ptr;             // +0x00
    uint64_t len;          // +0x08
    uint64_t cap;          // +0x10
    uint8_t inlineBuf[0x100]; // +0x18
    uint32_t tag;          // +0x118
};

struct UiGuidEntry {
    uint64_t lo;
    uint64_t hi;
};

struct UiDoodadObj {
    void* vtbl;            // +0x00
    uint8_t pad008[0x1f8];
    uint8_t sub200[0x1c8]; // +0x200
    void* locData;         // +0x3c8
    uint64_t pad3d0;       // +0x3d0
    int64_t locCap;        // +0x3d8
    void* lightData;       // +0x3e0
    uint64_t pad3e8;       // +0x3e8
    int64_t lightCap;      // +0x3f0
};

struct UiChallengeFormInput {
    uint8_t pad00[0xe8];
    uint8_t strE8[0x18];
};
static_assert(sizeof(UiChallengeFormInput) == 0x100, "UiChallengeFormInput size");

struct UiChallengeForm {
    uint8_t pad00[0x28];
    void* dynStr;          // +0x28
    uint32_t pad30;        // +0x30
    uint8_t dynOwned;      // +0x34
    uint8_t pad35[3];
    uint8_t str38[0x18];   // +0x38
    UiChallengeFormInput* items; // +0x50
    uint64_t count;        // +0x58
    int64_t cap;           // +0x60
};

struct UiCameraView {
    uint8_t pad000[0x2b0];
    float pos[3];          // +0x2b0
    uint8_t pad2bc[0x64];
    uint8_t mat320[0x40];  // +0x320
    uint8_t mat360[0x40];  // +0x360
};

struct UiRenderPool {
    uint64_t pad00;
    uint32_t stride;       // +0x08
    uint32_t pad0c;
    volatile int64_t live; // +0x10
    volatile int64_t total;// +0x18
    uint64_t pad20;
    uint32_t poolId;       // +0x28
};

struct UiIdentityXform {
    uint8_t pad00[0x30];
    float m00;             // +0x30
    uint8_t pad34[0x10];
    float m11;             // +0x44
    uint8_t pad48[0x10];
    float m22;             // +0x58
    uint8_t pad5c[0x10];
    float m33;             // +0x6c
};

struct UiDualListLink {
    uint8_t* prev;         // +0x00
    uint8_t* next;         // +0x08
};

struct UiDoodadDualLink {
    UiDualListLink links[2]; // +0x00..+0x1f
    void* owner;             // +0x20
};

struct UiSceneVisMgr {
    uint8_t pad000[0x1e8];
    int32_t linkOff;       // +0x1e8
    uint8_t pad1ec[0x0c];
    uint64_t headRaw;      // +0x1f8
};

struct UiSceneVisNode {
    uint8_t pad00[0x10];
    uint32_t flags;        // +0x10
    uint8_t pad14[0xa8];
    uint8_t bounds[1];     // +0xbc
};

struct UiTerrainLayerChunk {
    uint8_t pad000[0x4b8];
    const uint32_t* arrA;  // +0x4b8
    const uint32_t* arrB;  // +0x4c0
    uint64_t pad4c8;       // +0x4c8
    const float* vals;     // +0x4d0
    const uint8_t* colors; // +0x4d8
    const uint8_t* extras; // +0x4e0
};
} // namespace

// 0x141773e10 (173B) - ui_add_player_currency_node
extern "C" uint8_t* sub_141773E10(uint32_t a, uint32_t b, uint32_t c, uint32_t d,
                                  uint32_t e, uint32_t f, uint32_t g) {
    auto* node = static_cast<UiCurrencyNode*>(sub_14020B0A0(
        0x30u, 8u, ".?AV?$TSList@UPlayerCurrency@@V?$TSGetLink@UPlayerCurrency@@@@$07@@", 0u, 0xfffffffeu, 8u));
    node->next = nullptr;
    node->prev = nullptr;
    auto* head = reinterpret_cast<UiCurrencyNode*>(g_uiCurrencyList_142BB9B60);
    node->next = head;
    node->prev = head->prev;
    head->prev = node;
    g_uiCurrencyList_142BB9B60 = reinterpret_cast<uint8_t*>(node);

    node->a = a;
    node->b = b;
    node->c = c;
    node->d = d;
    node->e = e;
    node->f = f;
    node->g = g;
    return reinterpret_cast<uint8_t*>(node);
}

// 0x1418b3560 (173B) - ui_sync_region_quad_corners
extern "C" void sub_1418B3560(uint8_t* widgetRaw) {
    auto* widget = reinterpret_cast<UiRegionQuadWidget*>(widgetRaw);
    float rect[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    if (sub_1408C92B0(widget->region, rect) != 0u) {
        widget->quad[0] = rect[1];
        widget->quad[1] = rect[2];
        widget->quad[2] = 1.0f;
        widget->quad[3] = rect[3];
        widget->quad[4] = rect[2];
        widget->quad[5] = 1.0f;
        widget->quad[6] = rect[1];
        widget->quad[7] = rect[0];
        widget->quad[8] = 1.0f;
        widget->quad[9] = rect[3];
        widget->quad[10] = rect[0];
        widget->quad[11] = 1.0f;
    }
}

// 0x141b27cc0 (173B) - ui_scene_enqueue_render_item
extern "C" void sub_141B27CC0(uint8_t* nodeRaw, const uint8_t* ctxRaw) {
    auto* node = reinterpret_cast<UiSceneRenderNode*>(nodeRaw);
    const auto* ctx = reinterpret_cast<const UiSceneCtx*>(ctxRaw);
    if ((node->flagsA8 & 1u) == 0u) {
        return;
    }
    auto* item = static_cast<UiRenderItem*>(sub_141B067B0());
    item->flags |= 1u;
    memcpy(item->bounds, node->bounds, 0x18u);
    UiSceneObj* scene = node->scene;
    memcpy(item->mat, scene->mat, 0x40u);
    item->clipMaxPair = ctx->clipMaxPair;
    item->clipMinPair = ctx->clipMinPair;
    item->sortKey = ctx->sortKey;
    item->passFlags = ctx->passFlags;
    node->item = item;
    sub_141A8F390(scene, item);
}

// 0x14161ba40 (172B) - ui_move_assign_tagged_string
extern "C" uint8_t* sub_14161BA40(uint8_t* dstRaw, uint8_t* srcRaw) {
    auto* dst = reinterpret_cast<UiTaggedStr118*>(dstRaw);
    auto* src = reinterpret_cast<UiTaggedStr118*>(srcRaw);
    const int64_t srcCap = static_cast<int64_t>(src->cap);
    if (srcCap >= 0) {
        if (static_cast<int64_t>(dst->cap) >= 0) {
            sub_14020B190(dst->ptr, ".D", -6, 0u);
        }
        dst->ptr = src->ptr;
        dst->len = src->len;
        dst->cap = static_cast<uint64_t>(srcCap) & 0x7fffffffffffffffULL;
        src->ptr = reinterpret_cast<char*>(src->inlineBuf);
        src->len = 0u;
        src->cap = 0x800000000000000fULL;
        src->inlineBuf[0] = 0u;
    } else {
        sub_140200320(dst, src->ptr, src->len);
    }
    dst->tag = src->tag;
    return dstRaw;
}

// 0x1418171e0 (172B) - ui_any_cached_guid_valid
extern "C" bool sub_1418171E0() {
    UiGuidEntry local[9];
    memcpy(local, g_uiGuidArray_1431C15F0, sizeof(local));
    for (int i = 0; i < 9; ++i) {
        if (static_cast<uint8_t>(local[i].hi >> 0x3a) != 0u) {
            return true;
        }
    }
    return false;
}

// 0x141ae9fd0 (172B) - ui_heap_sift_down_float_key
extern "C" void sub_141AE9FD0(uint64_t* heap, int64_t hole, int64_t count, const uint64_t* item) {
    const int64_t top = hole;
    int64_t child = hole * 2 + 2;
    while (child < count) {
        const float left = *reinterpret_cast<const float*>(&heap[child - 1]);
        const float right = *reinterpret_cast<const float*>(&heap[child]);
        if (left > right) {
            --child;
        }
        heap[hole] = heap[child];
        hole = child;
        child = child * 2 + 2;
    }
    if (child == count) {
        heap[hole] = heap[child - 1];
        hole = child - 1;
    }
    const float val = *reinterpret_cast<const float*>(item);
    while (hole > top) {
        const int64_t parent = (hole - 1) >> 1;
        const float parentVal = *reinterpret_cast<const float*>(&heap[parent]);
        if (val <= parentVal) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *item;
}

// 0x141b1ca40 (172B) - ui_map_obj_doodad_scalar_dtor
extern "C" uint8_t* sub_141B1CA40(uint8_t* selfRaw, uint32_t flags) {
    auto* self = reinterpret_cast<UiDoodadObj*>(selfRaw);
    self->vtbl = &g_uiDoodadVtbl_1428325C0;
    if (self->lightCap >= 0) {
        sub_14020B190(self->lightData, ".?AUSDoodadOverrideLightVolume@@", -6, 0u);
        self->lightData = nullptr;
    }
    if (self->locCap >= 0) {
        sub_14020B190(self->locData, ".?AUCMapObjDetailDoodadLoc@@", -6, 0u);
        self->locData = nullptr;
    }
    sub_141B87810(self->sub200);
    sub_141B04C40(self);
    if ((flags & 1u) != 0u) {
        sub_14020A260(self, 0x410u);
    }
    return selfRaw;
}

// 0x141703080 (171B) - ui_bnet_challenge_form_dtor
extern "C" void sub_141703080(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiChallengeForm*>(selfRaw);
    for (uint64_t i = 0; i < self->count; ++i) {
        sub_140A424E0(self->items[i].strE8);
    }
    if (self->cap >= 0) {
        sub_14020B190(self->items, ".?AUJSONBnetChallengeFormInput@@", -6, 0u);
        self->items = nullptr;
    }
    sub_140A424E0(self->str38);
    if (self->dynStr != nullptr && self->dynOwned != 0u) {
        sub_14020B190(self->dynStr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h", 0x82, 0u);
    }
}

// 0x141aee7f0 (171B) - ui_set_camera_view_matrix_neg_pos
extern "C" void sub_141AEE7F0(uint8_t* camRaw, const uint8_t* mat) {
    auto* cam = reinterpret_cast<UiCameraView*>(camRaw);
    memcpy(cam->mat320, mat, 0x40u);
    memcpy(cam->mat360, mat, 0x40u);
    const float negPos[3] = {
        -cam->pos[0],
        -cam->pos[1],
        -cam->pos[2],
    };
    sub_141596A10(cam->mat320, negPos);
}

// 0x141b062b0 (171B) - ui_alloc_pool_identity_transform
extern "C" uint8_t* sub_141B062B0() {
    auto* pool = reinterpret_cast<UiRenderPool*>(g_uiRenderNodePool_143248960);
    uint32_t uidx = 0;
    uint8_t* nodeRaw = sub_1411F6DE0(pool->poolId, &uidx, 0u);
    if (nodeRaw != nullptr) {
        *reinterpret_cast<int32_t*>(nodeRaw + pool->stride - 4) = static_cast<int32_t>(uidx);
        pool->live += 1;
        pool->total += 1;
    }
    memset(nodeRaw, 0, 0x80u);
    auto* node = reinterpret_cast<UiIdentityXform*>(nodeRaw);
    node->m00 = 1.0f;
    node->m11 = 1.0f;
    node->m22 = 1.0f;
    node->m33 = 1.0f;
    return nodeRaw;
}

// 0x141a88960 (169B) - ui_unlink_doodad_dual_list
extern "C" void sub_141A88960(uint8_t* linkRaw) {
    auto* dual = reinterpret_cast<UiDoodadDualLink*>(linkRaw);
    if (dual->owner != nullptr) {
        sub_141A8D870(dual->owner, linkRaw - 0x18);
    }
    for (int i = 1; i >= 0; --i) {
        UiDualListLink* l = &dual->links[i];
        uint8_t* prev = l->prev;
        if (prev != nullptr) {
            uint8_t* nxt = l->next;
            uint8_t** slot = nullptr;
            if ((reinterpret_cast<uintptr_t>(nxt) & 1u) == 0u && nxt != nullptr) {
                const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(l)) -
                                      *reinterpret_cast<int32_t*>(&reinterpret_cast<UiDualListLink*>(prev)->next);
                slot = reinterpret_cast<uint8_t**>(nxt + delta);
            } else {
                slot = reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(nxt) & ~1ULL);
            }
            *slot = prev;
            prev[8] = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(l->next));
            l->prev = nullptr;
            l->next = nullptr;
        }
    }
}

// 0x141b03fa0 (169B) - ui_scene_dispatch_visible_nodes
extern "C" void sub_141B03FA0(uint8_t* sceneRaw, void* argA, void* argB) {
    auto* scene = reinterpret_cast<UiSceneVisMgr*>(sceneRaw);
    const uint64_t rawHead = scene->headRaw;
    uint8_t* nodeRaw = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    const int32_t linkOff = scene->linkOff;
    while (nodeRaw != nullptr && (reinterpret_cast<uintptr_t>(nodeRaw) & 1u) == 0u) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(nodeRaw + linkOff + 8);
        auto* node = reinterpret_cast<UiSceneVisNode*>(nodeRaw);
        if ((node->flags & 0x8090u) == 0u && sub_141B87560(node->bounds, argA, argB) != 0) {
            sub_141B03DF0(scene, node, argA, argB);
        }
        nodeRaw = next;
    }
}

// 0x141b3c540 (169B) - ui_submit_terrain_layer_draw
extern "C" void sub_141B3C540(uint8_t* chunkRaw, uint32_t idx) {
    auto* chunk = reinterpret_cast<UiTerrainLayerChunk*>(chunkRaw);
    float color[4];
    if (chunk->colors != nullptr) {
        memcpy(color, chunk->colors + static_cast<size_t>(idx) * 16u, 16u);
    } else {
        color[0] = (chunk->vals != nullptr) ? chunk->vals[idx] : 0.0f;
        color[1] = 0.0f;
        color[2] = 1.0f;
        color[3] = 0.0f;
    }
    uint8_t extra[16];
    if (chunk->extras != nullptr) {
        memcpy(extra, chunk->extras + static_cast<size_t>(idx) * 16u, 16u);
    } else {
        memset(extra, 0, sizeof(extra));
    }
    sub_141AA87C0(chunk->arrA[idx], chunk->arrB[idx], color, extra);
}
