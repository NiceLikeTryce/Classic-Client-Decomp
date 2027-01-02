#include "wow/world.h"

#include <cstdint>

extern "C" {

// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags);
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags);
// 0x14036E720
void BlzRbTree_RebalanceInsert_14036E720(void* tree, void* node);
// 0x141105410
void WorldEntry_CopyPayload_141105410(void* dst, const void* src);
// 0x141105790
void WorldEntry_DestroyAux_141105790(void* aux);

// 0x14020EE60
void M2Prof_PushScopeInt_14020EE60(void* scope, void* fn, std::int32_t val);
// 0x14020EE30
void M2Prof_PushScopePtr_14020EE30(void* scope, void* fn, void* ptr);
// 0x14020EE90
void M2Prof_PopScopePtr_14020EE90(void* scope);
// 0x14020EEC0
void M2Prof_PopScopeInt_14020EEC0(void* scope);
// 0x141159F80
std::uint16_t M2Particle_MapBlendMode_141159F80(std::uint8_t blendByte);
// 0x1414FC520
void M2Gfx_SetStateDesc_1414FC520(void* state, std::uint32_t flags, const void* desc);
// 0x14115D530
std::int32_t M2Particle_DrawInstanced_14115D530(void* emitter, std::int32_t mode, void* a, void* b, void* c);
// 0x141498950
bool M2Batch_IsReady_141498950(void* batch);
// 0x1411650C0
void M2Particle_UpdateUniforms_1411650C0(void* emitter, std::uint8_t slot, std::uint8_t flag);
// 0x141164F90
void M2Particle_UpdateGeom_141164F90(void* emitter);
// 0x141165850
void M2Particle_UpdateBuffers_141165850(void* emitter);
// 0x14149B5E0
void M2Batch_ApplyMaterial_14149B5E0(void* batch, void* gfx, void* state, void* tex);
// 0x1414FD180
void M2Gfx_BindShaders_1414FD180(void* state, void* gfx);
// 0x1414FCEB0
void M2Gfx_SetDrawFlags_1414FCEB0(void* state, void* gfx, std::uint32_t flags);
// 0x141499290
void M2Batch_Submit_141499290(void* batch, void* gfx, void* matA, void* ctx, void* matB, void* matC);

} // extern "C"

namespace {

struct WorldRbNode {
    WorldRbNode* parent;    // 0x00
    WorldRbNode* left;      // 0x08
    WorldRbNode* right;     // 0x10
    std::uint8_t color;     // 0x18
    std::uint8_t pad19[7];
    std::uint32_t key;      // 0x20
    std::uint32_t pad24;
    void* strData;          // 0x28
    std::uint64_t strLen;   // 0x30
    std::int64_t strCap;    // 0x38
    std::uint8_t aux[0x28]; // 0x40..0x67
};
static_assert(sizeof(WorldRbNode) == 0x68, "WorldRbNode size");
static_assert(offsetof(WorldRbNode, key) == 0x20, "key offset");
static_assert(offsetof(WorldRbNode, strCap) == 0x38, "strCap offset");

struct WorldRbTree {
    WorldRbNode* root;     // 0x00
    WorldRbNode* leftmost; // 0x08
    WorldRbNode* rightmost;// 0x10
    std::uint64_t pad18;
    std::uint64_t count;   // 0x20
};

struct WorldRbInsertResult {
    WorldRbNode* node;     // 0x00
    std::uint8_t inserted; // 0x08
};

struct M2ModelVtbl {
    void* slots[16];
    std::int32_t (*getModelId)(void* self); // 0x80
};

struct M2ModelRef {
    const M2ModelVtbl* vtbl;
    std::uint8_t pad08[0x528];
    void* drawCtx; // 0x530
};

struct M2GfxVtbl {
    void* slots[17];
    void (*setTexture)(void* self, void* tex); // 0x88
};

struct M2GfxCtx {
    const M2GfxVtbl* vtbl;
};

struct M2BatchMeta {
    std::uint8_t pad00[0x11C];
    std::uint8_t blendByte; // 0x11C
    std::uint8_t flagBits;  // 0x11D
};

struct M2BatchHolder {
    std::uint8_t pad00[0x30];
    M2BatchMeta* meta; // 0x30
    std::uint8_t pad38[0x18];
    void* texture;     // 0x50
};

struct M2FlagHolder {
    std::uint8_t pad00[0x1C];
    std::uint8_t flags; // 0x1C
};

struct M2ParticleEmitter {
    M2GfxCtx* gfx;              // 0x00
    void* tex;                  // 0x08
    std::uint8_t pad10[0x40];
    std::uint8_t* matBase;      // 0x50
    M2FlagHolder* flagHolder;   // 0x58
    std::uint8_t pad60[0x10];
    std::uint8_t uniformSlot;   // 0x70
    std::uint8_t pad71[0x07];
    M2BatchHolder* batchHolder; // 0x78
    std::uint8_t pad80[0x10];
    M2ModelRef* model;          // 0x90
    std::uint8_t pad98[0x70];
    const void* descPtr;        // 0x108
    std::uint64_t descAux;      // 0x110
    std::uint8_t pad118[0x08];
    std::uint8_t state[0x40];   // 0x120
};
static_assert(offsetof(M2ParticleEmitter, model) == 0x90, "model offset");
static_assert(offsetof(M2ParticleEmitter, descPtr) == 0x108, "descPtr offset");
static_assert(offsetof(M2ParticleEmitter, state) == 0x120, "state offset");

inline std::uint32_t Fnv1aWorldTag(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

} // namespace

// 0x141105070 (516B)
void* WorldRbTree_InsertUnique(void* treePtr, void* outResPtr, const void* entryPtr) {
    auto* tree = reinterpret_cast<WorldRbTree*>(treePtr);
    auto* out = reinterpret_cast<WorldRbInsertResult*>(outResPtr);
    static const char kNodeTag[] = "WorldRbNode68";

    auto* node = reinterpret_cast<WorldRbNode*>(
        sub_14020B0A0(sizeof(WorldRbNode), 0x0B, kNodeTag, Fnv1aWorldTag(kNodeTag), -6, 0));
    if (node) {
        node->key = *reinterpret_cast<const std::uint32_t*>(entryPtr);
        WorldEntry_CopyPayload_141105410(&node->strData, reinterpret_cast<const std::uint8_t*>(entryPtr) + 8);
    }

    WorldRbNode* parent = reinterpret_cast<WorldRbNode*>(tree);
    WorldRbNode* cur = tree->root;
    WorldRbNode** link = nullptr;
    WorldRbNode* existing = nullptr;

    if (cur) {
        std::uint32_t lastKey = 0u;
        while (cur) {
            parent = cur;
            lastKey = cur->key;
            cur = (node->key < lastKey) ? cur->left : cur->right;
        }
        if (node->key >= lastKey) {
            existing = parent;
            if (node->key == lastKey) {
                goto duplicate_found;
            }
            link = &parent->right;
            goto do_insert;
        }
    }

    if (parent == tree->leftmost) {
        link = &parent->left;
        existing = parent;
    } else {
        WorldRbNode* pred = nullptr;
        if (parent->color == 0u && parent->parent->parent == parent) {
            pred = parent->right;
        } else if (parent->left) {
            pred = parent->left;
            while (pred->right) {
                pred = pred->right;
            }
        } else {
            pred = parent->parent;
            WorldRbNode* step = parent;
            while (step == pred->left) {
                step = pred;
                pred = pred->parent;
            }
        }
        if (pred->key >= node->key) {
            existing = pred;
            goto duplicate_found;
        }
        link = &parent->left;
        existing = parent;
    }

do_insert:
    if (link) {
        ++tree->count;
        node->parent = parent;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0u;
        if (parent == reinterpret_cast<WorldRbNode*>(tree)) {
            tree->root = node;
            tree->leftmost = node;
            tree->rightmost = node;
        } else {
            *link = node;
            if (parent == tree->leftmost && link == &parent->left) {
                tree->leftmost = node;
            }
            if (parent == tree->rightmost && link == &parent->right) {
                tree->rightmost = node;
            }
        }
        BlzRbTree_RebalanceInsert_14036E720(tree, node);
        out->node = node;
        out->inserted = 1u;
        return out;
    }

duplicate_found:
    WorldEntry_DestroyAux_141105790(node->aux);
    if (node->strCap >= 0) {
        sub_14020B190(node->strData, ".H", -6, 0);
        node->strData = nullptr;
    }
    sub_14020B190(node, kNodeTag, -6, 0);
    out->node = existing;
    out->inserted = 0u;
    return out;
}

// 0x14115F1C0 (543B)
std::int32_t M2Particle_RenderBatch(
    void* emitterPtr,
    std::int32_t mode,
    void* argA,
    void* argB,
    void* argC) {
    auto* emitter = reinterpret_cast<M2ParticleEmitter*>(emitterPtr);
    std::int32_t modelId = emitter->model->vtbl->getModelId(emitter->model);

    std::uint8_t scopeInt[0x18]{};
    std::uint8_t scopePtr[0x18]{};
    M2Prof_PushScopeInt_14020EE60(scopeInt, nullptr, modelId);
    M2Prof_PushScopePtr_14020EE30(scopePtr, nullptr, emitter->model);

    M2BatchMeta* meta = emitter->batchHolder->meta;
    std::uint8_t f = meta->flagBits;
    std::uint16_t stateFlags = static_cast<std::uint16_t>(((~f) & 1u) + 4u);
    if ((f & 2u) == 0u) {
        stateFlags |= 2u;
    }
    if ((f & 4u) == 0u) {
        stateFlags |= 0x10u;
    }
    if ((f & 8u) != 0u) {
        stateFlags |= 0x1000u;
    }
    struct M2BlendDesc {
        std::uint16_t flags;
        std::uint16_t blendMode;
    } desc{};
    desc.flags = stateFlags;
    desc.blendMode = M2Particle_MapBlendMode_141159F80(meta->blendByte);

    emitter->descPtr = &desc;
    emitter->descAux = 0u;
    M2Gfx_SetStateDesc_1414FC520(emitter->state, 0u, &desc);

    std::int32_t result = 0;
    if ((emitter->flagHolder->flags & 0x40u) != 0u) {
        result = M2Particle_DrawInstanced_14115D530(emitter, mode, argA, argB, argC);
    } else if (M2Batch_IsReady_141498950(meta)) {
        emitter->model->vtbl->getModelId(emitter->model);
        M2Particle_UpdateUniforms_1411650C0(emitter, emitter->uniformSlot, 1u);
        M2Particle_UpdateGeom_141164F90(emitter);
        M2Particle_UpdateBuffers_141165850(emitter);
        M2Batch_ApplyMaterial_14149B5E0(meta, emitter->gfx, emitter->state, emitter->tex);
        M2Gfx_BindShaders_1414FD180(emitter->state, emitter->gfx);
        M2Gfx_SetDrawFlags_1414FCEB0(emitter->state, emitter->gfx, 0x160u);
        emitter->gfx->vtbl->setTexture(emitter->gfx, emitter->batchHolder->texture);
        M2Batch_Submit_141499290(
            meta,
            emitter->gfx,
            emitter->matBase + 0xD558,
            emitter->model->drawCtx,
            nullptr,
            emitter->matBase + 0x0F08);
    }

    M2Prof_PopScopePtr_14020EE90(scopePtr);
    M2Prof_PopScopeInt_14020EEC0(scopeInt);
    return result;
}
