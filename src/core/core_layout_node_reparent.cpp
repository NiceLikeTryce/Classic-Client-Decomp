#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct LayoutTreeNode;

struct LayoutTreeFrame {
    u8 pad00[0x08];
    u32 frameId;
    u8 pad0C[0x44];
    u64 posPair;
    u64 sizePair;
    u8 pad60[0x3F9];
    u8 dirtyByte;
    u8 pad45A[0x26];
    LayoutTreeNode* node;
    i32 frameTag;
};

struct LayoutTreeInfo {
    u8 pad00[0x08];
    u32* ownerFlags;
    u8 pad10[0x08];
    i32 tagA;
    i32 tagB;
};

struct LayoutTreeNode {
    u32 id;
    u8 pad04[0x04];
    u32 flags;
    u8 pad0C[0x04];
    LayoutTreeNode* parent;
    LayoutTreeNode* childA;
    LayoutTreeNode* childB;
    i32 childCount;
    u8 pad2C[0x04];
    LayoutTreeFrame** frames;
    LayoutTreeInfo* info;
    u64 posPair;
    u64 sizePair;
    u64 extraPair;
    i32 weight;
    u8 pad5C[0x24];
    void* hostPtr;
    LayoutTreeFrame* backFrame;
    LayoutTreeNode* linkedRoot;
    LayoutTreeNode* altTarget;
    u8 padA0[0x0C];
    u32 altId;
    u8 padB0[0x0C];
    u8 nodeState;
};

struct LayoutSplitReq {
    u8 pad00[0x08];
    LayoutTreeFrame* srcFrame;
    LayoutTreeNode* targetNode;
    LayoutTreeFrame* oldFrame;
    i32 splitAxis;
    float splitRatio;
};

struct LayoutDockCtx {
    u8 pad00[0x1C];
    i32 tickCount;
    u8 pad20[0x3248];
    u8 nodeMap[0x3C];
    i32 lastTick;
};

extern "C" {
i32 core_dock_next_id(); // 0x141FDCB80
void* core_dock_alloc(u32 size, void* heap); // 0x142BDBE50
LayoutTreeNode* core_dock_node_ctor(void* mem, i32 id); // 0x141FCCFD0
void core_dock_map_put(void* map, u32 id, LayoutTreeNode* node); // 0x141FFA760
void core_dock_attach_frame(LayoutTreeNode* node, LayoutTreeFrame* frame, u8 flag); // 0x141FDE600
void core_dock_split(LayoutDockCtx* ctx, LayoutTreeNode* node, i32 axis, i32 dir, float ratio, LayoutTreeNode* zero); // 0x141FE0720
void core_dock_init_info(LayoutTreeNode* node); // 0x141FDE5A0
void core_dock_add_frame(LayoutTreeInfo* info, i32 idx, LayoutTreeFrame* frame); // 0x14201DF20
void core_dock_merge_node(LayoutTreeNode* dst, LayoutTreeNode* src); // 0x141FDEE70
void core_dock_remap_id(u32 oldId, u32 newId); // 0x141FE4420
LayoutTreeNode* core_dock_map_get(void* map, u32 id); // 0x141FE9FA0
void core_dock_free_node(LayoutDockCtx* ctx, LayoutTreeNode* node, u8 flag); // 0x141FDE460
extern LayoutDockCtx* g_core_dock_ctx; // 0x14329D1A8
extern void* g_core_dock_heap; // 0x14329D1B8
}

// 0x141FDD080 (843B) - Reparent or split layout dock tree node for a frame request
void core_layout_node_reparent(LayoutDockCtx* ctx, const LayoutSplitReq* req) {
    LayoutTreeFrame* oldFrame = req->oldFrame;
    LayoutTreeFrame* srcFrame = req->srcFrame;
    LayoutTreeNode* node = req->targetNode;
    LayoutTreeNode* prevNode = nullptr;
    i32 inheritedTag = 0;

    if (oldFrame) {
        prevNode = oldFrame->node;
        oldFrame->node = nullptr;
        if (prevNode) {
            if (!prevNode->childA) {
                inheritedTag = prevNode->info->tagB ? prevNode->info->tagB : prevNode->info->tagA;
            }
        } else {
            inheritedTag = static_cast<i32>(oldFrame->frameId);
        }
    }

    if (!node) {
        i32 newId = core_dock_next_id();
        if (g_core_dock_ctx) {
            ++g_core_dock_ctx->tickCount;
        }
        void* mem = core_dock_alloc(0xC0, g_core_dock_heap);
        node = mem ? core_dock_node_ctor(mem, newId) : nullptr;
        core_dock_map_put(ctx->nodeMap, node->id, node);
        node->posPair = srcFrame->posPair;
        node->sizePair = srcFrame->sizePair;
        if (!srcFrame->node) {
            core_dock_attach_frame(node, srcFrame, 1);
            *node->info->ownerFlags &= ~0x400000u;
            srcFrame->dirtyByte |= 1u;
        }
    }

    if (req->splitAxis != -1) {
        i32 axis = req->splitAxis;
        i32 dir = (axis > 1) ? 1 : 0;
        i32 side = (axis == 0 || axis == 2) ? 1 : 0;
        core_dock_split(ctx, node, axis, side, req->splitRatio, prevNode);
        LayoutTreeNode* child = (side ^ 1) ? node->childB : node->childA;
        child->hostPtr = node->hostPtr;
        node = child;
    }

    node->flags &= ~0x2000u;
    if (node == prevNode) {
        node->nodeState |= 0x80u;
    } else {
        if (node->childCount > 0 && !node->info) {
            core_dock_init_info(node);
            for (i32 i = 0; i < node->childCount; ++i) {
                core_dock_add_frame(node->info, 0, node->frames[i]);
            }
        }
        if (prevNode) {
            if (prevNode->childA) {
                if (node->childCount > 0) {
                    LayoutTreeNode* alt = prevNode->altTarget;
                    core_dock_merge_node(node, alt);
                    core_dock_merge_node(alt, node);
                    core_dock_remap_id(node->id, alt->id);
                }
                if ((node->flags >> 11) & 1u) {
                    LayoutTreeNode* found = core_dock_map_get(ctx->nodeMap, prevNode->altId);
                    LayoutTreeNode* root = found;
                    while (root->parent) {
                        root = root->parent;
                    }
                    found->flags |= 0x800u;
                    node->flags &= ~0x800u;
                    root->linkedRoot = found;
                }
                node->childA = prevNode->childA;
                node->childB = prevNode->childB;
                if (node->childA) node->childA->parent = node;
                if (node->childB) node->childB->parent = node;
                node->weight = prevNode->weight;
                node->extraPair = prevNode->extraPair;
                prevNode->childB = nullptr;
                prevNode->childA = nullptr;
                core_dock_free_node(ctx, prevNode, 1);
            } else {
                u32 oldId = prevNode->id;
                core_dock_merge_node(node, prevNode);
                core_dock_remap_id(oldId, node->id);
                core_dock_free_node(ctx, prevNode, 1);
            }
        } else if (oldFrame) {
            i32 tag = oldFrame->frameTag;
            node->backFrame = oldFrame;
            core_dock_attach_frame(node, oldFrame, 1);
            if (tag != 0) {
                core_dock_remap_id(static_cast<u32>(tag), node->id);
            }
        }
    }

    if (node->info) {
        node->info->tagB = inheritedTag;
    }
    if (g_core_dock_ctx && g_core_dock_ctx->lastTick <= 0) {
        g_core_dock_ctx->lastTick = g_core_dock_ctx->tickCount;
    }
}
