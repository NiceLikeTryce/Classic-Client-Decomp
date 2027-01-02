#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct WldAabb {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
};

struct WldCullQuery {
    void* target;
    WldAabb* bounds;
    void* userArg;
    u64 flags;
};

struct WldCullNode {
    void* vtable;
    u8 pad8[8];
    u32 flags;
    u16 kind;
    u8 pad16[0x2A];
    WldCullNode* childHead;
    u8 pad48[8];
    WldCullNode* nextSibling;
    u8* auxPtr;
    u8 pad60[0x5C];
    WldAabb box;
    u8 padD4[0xDC];
    u8 subList[8];
};

struct WldCullOwner {
    u8 pad0[0x78];
    u8 frustum[0x40];
    u8 padB8[0x130];
    i32 nextOffset;
    u8 pad1EC[0x0C];
    WldCullNode* head;
};

struct WldShadowTile {
    u8 pad0[0x40];
    u32 flags;
    u32 key;
    u8 pad48[0x28];
    u64 hash;
};

struct WldShadowKey {
    u64 x;
    u64 y;
};

struct WldShadowCell {
    u8 pad0[0x10];
    u8* entryA;
    u8* entryB;
    u8 pad20[0x20];
};

struct WldShadowGrid {
    u8 pad0[0x5C];
    u32 flags;
    u8 pad60[0x338];
    i32 minY;
    i32 minX;
    i32 maxY;
    i32 maxX;
    i32 stride;
    i32 rows;
    u8 pad3B0[0x08];
    WldShadowCell* cells;
};

struct WldShadowSrc {
    WldShadowGrid* gridPtr;
    u32 paramA;
    i32 paramB;
    u64 extraPtr;
    u64 x;
    i32 y;
};

struct WldQuadNode {
    u8 pad0[0x2C];
    u16 minX;
    u16 pad2E;
    u16 minY;
    u16 pad32;
    u16 maxX;
    u16 pad36;
    u16 maxY;
    u16 pad3A;
    u8 pad3C[0x3C];
    WldQuadNode* next;
};

struct WldQuadGpuBuf {
    u8 pad0[0x10];
    u8* vb;
    u8* ib;
};

struct WldQuadOwner {
    u8 pad0[0x10];
    WldQuadNode* head;
    WldQuadGpuBuf* gpuBuffers;
    u8 pad20[0x10];
    u8 flag;
};

struct WldRbEntryHdr {
    u8 pad0[0x11D4];
    u32 activeFlag;
    u8 pad11D8[0x21C];
    u32 stateFlags;
};

struct WldHeightMgr {
    u8 pad0[0x10];
    void* worlds[2];
    u32 worldIdx;
};

struct WldShadowTask {
    void* vtable;
    void* owner;
    u8 payload[0x80];
};

struct WldRbNode {
    WldRbNode* parent;
    WldRbNode* left;
    WldRbNode* right;
    u8 color;
    u8 pad19[7];
    u64 key;
    void* value;
};

struct WldRbTree {
    WldRbNode* root;
    WldRbNode* leftmost;
    WldRbNode* rightmost;
    u64 pad18;
    u64 size;
};

struct WldRbOwner {
    u8 pad0[0x68];
    WldRbTree tree;
};

struct WldHeightTile {
    float z[32][32];
    i32 baseX;
    i32 baseY;
};

extern "C" {
bool wld_cull_test_node(WldCullNode* node, const WldCullQuery* query);
bool wld_cull_visit_sub(void* target, u8* subList, void* userArg);
i32 wld_frustum_test(void* frustum, const WldAabb* box);
WldAabb* wld_node_get_bounds_static(WldCullNode* node, WldAabb* out);
void wld_cull_visit_child(WldCullOwner* owner, WldCullNode* child);

void wld_shadow_build_key(u32* outKey, u8* gridPtr, u32 paramA, i32 paramB, u8* ptr);
WldShadowTile* wld_shadow_find(void* cache, const u32* key);
WldShadowTile* wld_shadow_alloc(void* cache, const u32* key);
void wld_shadow_mark(void* mgr, WldShadowTile* tile);
void wld_shadow_insert(void* cache, const u32* key, WldShadowTile* tile, u32 one);

void* wld_quad_alloc_buffers(u32 one, u16 vtxCount, u8 flag, u16 idxCount, u8 mode);
bool wld_quad_gpu_ready();
extern void* g_wld_quad_submit;
void wld_quad_upload_vb();
void wld_quad_upload_ib();

void* wld_tagged_alloc(u64 size, u32 tag, const char* file, u32 hash, u32 line);
void wld_tagged_free(void* ptr, const char* file, i32 line, u32 flags);
void wld_shadow_dispatch(void* taskSlot, void* out);
extern void* g_wld_shadow_add_vtbl;

void* wld_rb_create_entry(void* owner, const void* arg, float scale, u32 zero);
void wld_rb_rebalance(WldRbTree* tree);
extern const char g_wld_rb_file[];

i32 wld_terrain_sample(void* world, const float* pos, float zHint, float* outZ);
extern u32 g_wld_height_misses;
}

static u32 wld_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s++)) * 0x1000193u;
    }
    return h;
}

static inline WldCullNode* wld_untag_cull(WldCullNode* p) {
    auto v = reinterpret_cast<u64>(p);
    return ((v & 1ull) == 0 && v != 0) ? p : nullptr;
}

static inline bool wld_aabb_intersects(const WldAabb& q, const WldAabb& b) {
    return q.maxX >= b.minX && q.maxY >= b.minY && q.maxZ >= b.minZ &&
           q.minX <= b.maxX && q.minY <= b.maxY && q.minZ <= b.maxZ;
}

// 0x141AB6250 (real 0x141AB6E50, 364B)
bool wld_cull_walk_list(WldCullOwner* owner, const WldCullQuery* query) {
    WldCullNode* cur = wld_untag_cull(owner->head);
    while (cur != nullptr) {
        WldCullNode* next = *reinterpret_cast<WldCullNode**>(reinterpret_cast<u8*>(cur) + owner->nextOffset + 8);
        if ((cur->flags & 0x80u) == 0) {
            if (wld_aabb_intersects(*query->bounds, cur->box)) {
                bool ok = true;
                if ((cur->flags & 0x40u) != 0) {
                    ok = wld_cull_test_node(cur, query);
                } else {
                    if ((query->flags & (1ull << 27)) != 0 && cur->auxPtr != nullptr) {
                        cur->auxPtr[0x358] |= 0x20u;
                    }
                    ok = wld_cull_visit_sub(query->target, cur->subList, query->userArg);
                }
                if (!ok) {
                    return false;
                }
            }
        }
        cur = wld_untag_cull(next);
    }
    return true;
}

// 0x141B572F0 (real 0x141B57EF0, 358B)
void wld_shadow_update_tile(void* mgr, const u32* keyIn, void* cache, const WldShadowSrc* src) {
    u32 key = 0;
    wld_shadow_build_key(&key, reinterpret_cast<u8*>(src->gridPtr), src->paramA, src->paramB, reinterpret_cast<u8*>(const_cast<u64*>(&src->extraPtr)));
    WldShadowTile* tile = wld_shadow_find(cache, &key);
    if (tile == nullptr) {
        tile = wld_shadow_alloc(cache, &key);
        tile->hash = src->x;
        tile->key = *keyIn;
    }

    if ((tile->flags & 1u) == 0 && src->paramB >= 0) {
        WldShadowGrid* g = src->gridPtr;
        u32 gFlags = g->flags & 0x100u;
        i32 sx = static_cast<i32>(src->x);
        i32 sy = src->y;
        if (g->stride != 0 && g->rows != 0 && sx >= g->minX && sx <= g->maxX && sy >= g->minY && sy <= g->maxY) {
            i32 idx = (sy - g->minY) * g->stride + (sx - g->minX);
            const WldShadowCell* cell = &g->cells[idx];
            u8* entry = (gFlags != 0) ? cell->entryA : cell->entryB;
            if (entry != nullptr && (entry[0x10] & 0x40u) != 0) {
                wld_shadow_mark(mgr, tile);
                tile->flags |= 1u;
            }
        }
    }

    wld_shadow_insert(cache, keyIn, tile, 1);
}

// 0x141B82B30 (real 0x141B83730, 358B)
void wld_cull_node_hierarchy(WldCullOwner* owner, WldCullNode* node) {
    u32 flags = node->flags;
    bool vis = ((flags >> 12) & 1u) != 0;
    if ((flags & 0x1001u) == 0x1001u && ((flags >> 13) & 1u) == 0 && (flags & 4u) != 0) {
        WldAabb box{};
        if (node->kind == 0) {
            wld_node_get_bounds_static(node, &box);
        } else {
            auto** vtbl = *reinterpret_cast<void***>(node->vtable);
            reinterpret_cast<WldAabb* (*)(WldCullNode*, WldAabb*)>(vtbl[2])(node, &box);
        }
        if (wld_frustum_test(owner->frustum, &box) != 0) {
            vis = false;
        }
    }

    node->flags = (node->flags & ~0x800u) | (vis ? 0x800u : 0u);
    for (WldCullNode* child = node->childHead; child != nullptr; child = child->nextSibling) {
        u32 cf = child->flags;
        bool cvis = ((cf >> 12) & 1u) != 0;
        if ((cf & 0x1001u) == 0x1001u && ((cf >> 13) & 1u) == 0 && (cf & 4u) != 0) {
            WldAabb box{};
            auto** vtbl = *reinterpret_cast<void***>(child->vtable);
            reinterpret_cast<WldAabb* (*)(WldCullNode*, WldAabb*)>(vtbl[2])(child, &box);
            if (box.maxX >= box.minX && wld_frustum_test(owner->frustum, &box) != 0) {
                cvis = false;
            }
        }
        child->flags = (child->flags & ~0x800u) | (cvis ? 0x800u : 0u);
        for (WldCullNode* sub = child->childHead; sub != nullptr; sub = sub->nextSibling) {
            wld_cull_visit_child(owner, sub);
        }
    }
}

// 0x141AC4A20 (real 0x141AC5620, 353B)
void wld_quad_prepare_uploads(WldQuadOwner* owner, u8 flag, u32 tag) {
    owner->flag = flag;
    u16 vtxCount = 0;
    u16 idxCount = 0;
    for (WldQuadNode* cur = owner->head; cur != nullptr; cur = cur->next) {
        u16 dx = static_cast<u16>(cur->maxX - cur->minX);
        u16 dy = static_cast<u16>(cur->maxY - cur->minY);
        vtxCount = static_cast<u16>(vtxCount + static_cast<u16>((dx + 1) * (dy + 1)));
        idxCount = static_cast<u16>(idxCount + static_cast<u16>(dx * dy * 6));
    }

    if (owner->gpuBuffers == nullptr) {
        owner->gpuBuffers = static_cast<WldQuadGpuBuf*>(wld_quad_alloc_buffers(1, vtxCount, flag, idxCount, 1));
    }
    u8* vb = owner->gpuBuffers->vb;
    u8* ib = owner->gpuBuffers->ib;

    struct UploadCmd {
        void* owner;
        u16 val;
        u16 pad;
        u32 tag;
    };
    using SubmitFn = void (*)(void*, u8*, u32, void (*)(void*), UploadCmd*);
    if (wld_quad_gpu_ready() && (vb[6] == 0 || vb[7] == 0)) {
        UploadCmd cmd{owner, flag, 0, tag};
        auto** vtbl = *reinterpret_cast<void***>(g_wld_quad_submit);
        reinterpret_cast<SubmitFn>(vtbl[0])(g_wld_quad_submit, vb, 0, reinterpret_cast<void (*)(void*)>(wld_quad_upload_vb), &cmd);
    }
    if (wld_quad_gpu_ready() && (ib[6] == 0 || ib[7] == 0)) {
        UploadCmd cmd{owner, vtxCount, 0, 0};
        auto** vtbl = *reinterpret_cast<void***>(g_wld_quad_submit);
        reinterpret_cast<SubmitFn>(vtbl[0])(g_wld_quad_submit, ib, 0, reinterpret_cast<void (*)(void*)>(wld_quad_upload_ib), &cmd);
    }
    owner->flag = flag;
}

// 0x141ADB790 (real 0x141ADC390, 353B)
void* wld_shadow_add_enqueue(void* out, const WldShadowTask* src) {
    u64 slot = 1;
    auto* heap = static_cast<WldShadowTask*>(wld_tagged_alloc(sizeof(WldShadowTask), 0x0B, "", 0, 0xFFFFFFFAu));
    slot = reinterpret_cast<u64>(heap) | 1ull;
    if (heap != nullptr) {
        heap->vtable = g_wld_shadow_add_vtbl;
        heap->owner = src->owner;
        std::memcpy(heap->payload, src->payload, sizeof(heap->payload));
    }

    wld_shadow_dispatch(&slot, out);
    void* obj = ((slot & 1u) != 0) ? reinterpret_cast<void*>(slot & ~1ull) : &slot;
    if (obj != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*, u32)>(vtbl[0])(obj, 0);
        if ((slot & 1u) != 0) {
            wld_tagged_free(obj, nullptr, -6, 0);
        }
    }
    return out;
}

// 0x141A9B1D0 (real 0x141A9BDD0, 343B)
float wld_height_tile_sample(WldHeightTile* tile, const void* mgr, const float* pos) {
    float relX = pos[0] - static_cast<float>(tile->baseX) * (533.3333f / 1.0f);
    float relY = pos[1] - static_cast<float>(tile->baseY) * (533.3333f / 1.0f);
    if (relX < 0.0f || relY < 0.0f) {
        return -100000.0f;
    }

    i32 gx = static_cast<i32>(relX * (1.0f / 16.666666f));
    i32 gy = static_cast<i32>(relY * (1.0f / 16.666666f));
    if (gx < 0 || gy < 0 || gx >= 32 || gy >= 32) {
        return -100000.0f;
    }

    float cached = tile->z[gy][gx];
    if (cached != -100000.0f) {
        return cached;
    }

    if (++g_wld_height_misses >= 20u) {
        return -100000.0f;
    }

    const auto* hmgr = static_cast<const WldHeightMgr*>(mgr);
    void* world = hmgr->worlds[hmgr->worldIdx];
    float outZ = pos[2];
    if (world != nullptr) {
        if (wld_terrain_sample(world, pos, 1.0f, &outZ) == 0) {
            return pos[2] - 1.0f;
        }
    } else {
        outZ = pos[2] - 1.0f;
    }
    tile->z[gy][gx] = outZ;
    return outZ;
}

// 0x141AA47F0 (real 0x141AA53F0, 343B)
void* wld_rb_insert_entry(WldRbOwner* owner, u64 key, const void* arg, float scale) {
    auto* entry = static_cast<WldRbEntryHdr*>(wld_rb_create_entry(owner, arg, scale, 0));
    entry->activeFlag = 1;
    entry->stateFlags |= 2u;

    auto* node = static_cast<WldRbNode*>(
        wld_tagged_alloc(sizeof(WldRbNode), 0x0B, g_wld_rb_file, wld_fnv1a(g_wld_rb_file), 0xFFFFFFFAu));
    if (node != nullptr) {
        node->key = key;
        node->value = entry;
    }

    WldRbTree* tree = &owner->tree;
    WldRbNode* head = reinterpret_cast<WldRbNode*>(tree);
    WldRbNode* cur = tree->root;
    WldRbNode* parent = head;
    bool goRight = false;
    while (cur != nullptr) {
        parent = cur;
        goRight = (key >= cur->key);
        cur = goRight ? cur->right : cur->left;
    }

    ++tree->size;
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->color = 0;

    if (parent == head) {
        tree->root = node;
        tree->leftmost = node;
        tree->rightmost = node;
    } else {
        WldRbNode** link = goRight ? &parent->right : &parent->left;
        *link = node;
        if (parent == tree->leftmost && !goRight) {
            tree->leftmost = node;
        }
        if (parent == tree->rightmost && goRight) {
            tree->rightmost = node;
        }
    }

    wld_rb_rebalance(tree);
    return entry;
}

} // namespace
