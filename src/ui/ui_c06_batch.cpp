#include "wow/ui.h"

#include <cstdint>

namespace {

struct Mat3x3 {
    float row0[3];
    float row1[3];
    float row2[3];
};

struct CameraFrameVtbl {
    void* slot00;
    const char* (*getName)(void* self);
};

struct CameraFrame {
    CameraFrameVtbl* vtbl;
    uint8_t pad08[0x300];
    float orientRow0[3];
    uint32_t pad314;
    float orientRow1[3];
    uint32_t pad324;
    float orientRow2[3];
};

struct TileCellFlags {
    uint8_t pad00[0x10];
    uint8_t flags;
};

struct TileGridCell {
    uint8_t pad00[0x10];
    TileCellFlags* flagObjA;
    TileCellFlags* flagObjB;
};

struct TileOwnerMap {
    uint8_t pad00[0x5C];
    uint32_t renderFlags;
    uint8_t pad60[0x338];
    int32_t minY;
    int32_t minX;
    int32_t maxY;
    int32_t maxX;
    int32_t gridWidth;
    int32_t gridHeight;
    uint8_t pad3B0[0x08];
    TileGridCell* cells;
};

struct TileLinkQuery {
    TileOwnerMap* owner;
    uint32_t keyId;
    int32_t stateCode;
    uint8_t paramBlock[0x08];
    int32_t coordX;
    int32_t coordY;
};

struct TileLinkNode {
    uint8_t pad00[0x40];
    uint32_t nodeFlags;
    uint32_t tagId;
    uint8_t pad48[0x28];
    uint64_t packedCoord;
};

struct BoundsBox {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct CullNodeVtbl {
    void* slot00;
    void* slot08;
    const BoundsBox* (*getBounds)(void* self, BoundsBox* outBox);
};

struct CullNode {
    CullNodeVtbl* vtbl;
    uint32_t flags;
    uint16_t pad0C;
    uint16_t typeTag;
    uint8_t pad10[0x30];
    CullNode* firstChild;
    uint8_t pad48[0x08];
    CullNode* nextSibling;
};

struct FrustumCuller {
    uint8_t pad00[0x78];
    uint8_t frustumData[0x40];
};

static inline bool IsCullableNode(const CullNode* node) {
    const uint32_t f = node->flags;
    return ((f & 0x1001U) == 0x1001U) && ((f & 0x2000U) == 0U) && ((f & 4U) != 0U);
}

}  // namespace

extern "C" {
void* sub_1418DBC10(void* luaState, uint32_t zero);
int32_t sub_14058F500(void* luaState, int32_t idx);
double sub_1405909C0(void* luaState, int32_t idx);
void sub_1415A0880(Mat3x3* outMat, float yaw, float pitch, float roll);
void sub_140591520(void* luaState, const char* fmt, ...);

void sub_141B4EAF0(void* outKey, TileOwnerMap* owner, uint32_t keyId, uint32_t extra, void* paramPtr);
TileLinkNode* sub_141B4EDE0(void* cache, uint32_t* keyOut);
TileLinkNode* sub_141B4E800(void* cache, uint32_t* keyOut);
void sub_141B56A60(void* ctx, TileLinkNode* node);
void sub_141B50960(void* cache, const uint32_t* tagPtr, TileLinkNode* node, uint32_t flag);

const BoundsBox* sub_14113F3A0(CullNode* node, BoundsBox* outBox);
int32_t sub_14159CBF0(void* frustum, const BoundsBox* box);
void sub_141B82A70(FrustumCuller* culler, CullNode* node);
}

// 0x1418DACF0 (358B) - ui_lua_set_camera_orient_ypr
int32_t ui_lua_set_camera_orient_ypr(void* luaState) {
    CameraFrame* cam = static_cast<CameraFrame*>(sub_1418DBC10(luaState, 0));
    if (sub_14058F500(luaState, 2) == 0 ||
        sub_14058F500(luaState, 3) == 0 ||
        sub_14058F500(luaState, 4) == 0) {
        const char* name = cam->vtbl->getName(cam);
        sub_140591520(
            luaState,
            "Usage: %s:SetCameraOrientationByYawPitchRoll(yaw, pitch, roll)",
            name != nullptr ? name : "<unnamed>");
        return 0;
    }

    const float yaw = static_cast<float>(sub_1405909C0(luaState, 2));
    const float pitch = static_cast<float>(sub_1405909C0(luaState, 3));
    const float roll = static_cast<float>(sub_1405909C0(luaState, 4));

    Mat3x3 mat = {};
    mat.row2[2] = 1.0f;
    sub_1415A0880(&mat, yaw, pitch, roll);

    for (int i = 0; i < 3; ++i) {
        cam->orientRow0[i] = mat.row0[i];
        cam->orientRow1[i] = mat.row1[i];
        cam->orientRow2[i] = mat.row2[i];
    }
    return 0;
}

// 0x141B572F0 (358B) - ui_link_tile_node
void ui_link_tile_node(
    void* ctx,
    const uint32_t* tagPtr,
    void* cache,
    const TileLinkQuery* query,
    uint32_t extraParam) {
    uint32_t keySlot = 0;
    uint8_t keyBuf[0x20] = {};
    *reinterpret_cast<const void**>(keyBuf) = query->paramBlock;
    sub_141B4EAF0(keyBuf + 0x10, query->owner, query->keyId, extraParam, keyBuf);

    TileLinkNode* node = sub_141B4EDE0(cache, &keySlot);
    if (node == nullptr) {
        node = sub_141B4E800(cache, &keySlot);
    }

    node->packedCoord = static_cast<uint64_t>(static_cast<uint32_t>(query->coordX)) |
        (static_cast<uint64_t>(static_cast<uint32_t>(query->coordY)) << 32);
    node->tagId = *tagPtr;

    if ((node->nodeFlags & 1U) != 0 || query->stateCode < 0) {
        return;
    }

    TileOwnerMap* owner = query->owner;
    if (owner->gridWidth == 0 || owner->gridHeight == 0) {
        return;
    }
    if (query->coordX < owner->minX || query->coordX > owner->maxX ||
        query->coordY < owner->minY || query->coordY > owner->maxY) {
        return;
    }

    const int64_t row = query->coordY - owner->minY;
    const int64_t col = query->coordX - owner->minX;
    TileGridCell* cell = &owner->cells[row * owner->gridWidth + col];
    if (cell == nullptr) {
        return;
    }

    TileCellFlags* flagObj = ((owner->renderFlags & 0x100U) != 0) ? cell->flagObjA : cell->flagObjB;
    if (flagObj == nullptr || (flagObj->flags & 0x40U) == 0) {
        return;
    }

    sub_141B56A60(ctx, node);
    node->nodeFlags |= 1U;
    sub_141B50960(cache, tagPtr, node, 1);
}

// 0x141B82B30 (358B) - ui_cull_scene_subtree
void ui_cull_scene_subtree(FrustumCuller* culler, CullNode* root) {
    if (!IsCullableNode(root)) {
        return;
    }

    uint32_t visible = (root->flags >> 12) & 1U;
    BoundsBox tmp = {};
    const BoundsBox* boxPtr = (root->typeTag == 0)
        ? sub_14113F3A0(root, &tmp)
        : root->vtbl->getBounds(root, &tmp);

    BoundsBox localBox = *boxPtr;
    if (sub_14159CBF0(culler->frustumData, &localBox) != 0) {
        visible = 0;
    }
    root->flags = (root->flags & 0xFFFFF7FFU) | (visible << 11);

    for (CullNode* child = root->firstChild; child != nullptr; child = child->nextSibling) {
        if (!IsCullableNode(child)) {
            continue;
        }
        uint32_t childVis = (child->flags >> 12) & 1U;
        BoundsBox cbox = {};
        child->vtbl->getBounds(child, &cbox);
        if (cbox.maxX < cbox.minX) {
            continue;
        }
        if (sub_14159CBF0(culler->frustumData, &cbox) != 0) {
            childVis = 0;
        }
        child->flags = (child->flags & 0xFFFFF7FFU) | (childVis << 11);
        for (CullNode* sub = child->firstChild; sub != nullptr; sub = sub->nextSibling) {
            sub_141B82A70(culler, sub);
        }
    }
}
