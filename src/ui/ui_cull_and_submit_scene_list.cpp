#include "wow/ui.h"

#include <cstdint>

namespace {

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct CullFrustum {
    Vec4f vec00;
    Vec4f vec10;
    Vec4f vec20;
    Vec4f vec30;
    Vec4f vec40;
    uint32_t tail50;
};

struct ClipPlane {
    uint64_t normalXy;
    uint32_t normalZ;
    float dist;
};

struct CullPlanesSet {
    ClipPlane planes[6];
    uint8_t extra[8 * 12];
};

struct SceneGroupList {
    uint8_t pad00[0x1C8];
    int32_t nextOffset;
    uint8_t pad1CC[0x0C];
    void* headNode;
};

struct SceneItemNode {
    uint8_t pad00[0x10];
    uint32_t nodeFlags;
    uint8_t pad14[0x28];
    uint32_t drawFlags;
    uint8_t pad40[0x10];
    uint8_t boundsData[0x84];
    uint32_t touchedFlag;
    uint32_t skipFlag;
};

struct SceneCullContext {
    uint8_t pad00[0x10];
    void* camera;
    uint8_t pad18[0x08];
    SceneGroupList* groupList;
    uint8_t pad28[0x18];
    void* viewData;
    uint8_t pad48[0x10];
    uint8_t cullModeFlags;
};

static inline void* UntagPtr(void* p) {
    const uint64_t v = reinterpret_cast<uint64_t>(p);
    return ((v & 1ULL) != 0) ? nullptr : p;
}

}  // namespace

extern "C" {
extern Vec4f g_cullFrustumInit;  // 0x142832CA0

float sub_141A68210(void* camera);
void* sub_141A681E0(void* camera, uint8_t* outBuf);
void sub_141ADA5F0(void* view, float farClip, CullFrustum* outFrustum);
void sub_141ADA0F0(void* view, float farClip, CullFrustum* outFrustum);
void sub_14159C5B0(CullPlanesSet* outSet, void* viewData);
void sub_141B6FD60(SceneCullContext* ctx);
int32_t sub_141B70160(SceneCullContext* ctx, const void* bounds);
bool sub_141B6FB90(SceneCullContext* ctx, const void* bounds, uint8_t flagA, uint8_t flagB, uint32_t mask);
void sub_141B70D70(SceneCullContext* ctx, SceneItemNode* node, uint32_t zero);
void sub_141B5FA30(SceneCullContext* ctx, SceneItemNode* node, const CullFrustum* frustumA, const CullFrustum* frustumB);
}

// 0x141B5F5B0 (609B) - ui_cull_and_submit_scene_list
void ui_cull_and_submit_scene_list(SceneCullContext* ctx) {
    CullFrustum frustumA = {};
    frustumA.vec10 = g_cullFrustumInit;
    uint8_t camBuf[0x10] = {};
    float farA = sub_141A68210(ctx->camera);
    void* viewA = sub_141A681E0(ctx->camera, camBuf);
    sub_141ADA5F0(viewA, farA, &frustumA);

    CullFrustum frustumB = {};
    frustumB.vec10 = g_cullFrustumInit;
    float farB = sub_141A68210(ctx->camera);
    void* viewB = sub_141A681E0(ctx->camera, camBuf);
    sub_141ADA0F0(viewB, farB, &frustumB);

    CullPlanesSet planes = {};
    for (int i = 0; i < 6; ++i) {
        planes.planes[i].normalXy = 0;
        planes.planes[i].normalZ = 0;
        planes.planes[i].dist = 1.0f;
    }
    sub_14159C5B0(&planes, ctx->viewData);
    sub_141B6FD60(ctx);

    void* curRaw = UntagPtr(ctx->groupList->headNode);
    while (curRaw != nullptr) {
        SceneItemNode* node = static_cast<SceneItemNode*>(curRaw);
        uint8_t* rawBytes = static_cast<uint8_t*>(curRaw);
        void* nextRaw = *reinterpret_cast<void**>(rawBytes + ctx->groupList->nextOffset + 8);

        if ((node->nodeFlags & 0x8010U) == 0 && node->skipFlag == 0) {
            bool visible = true;
            if ((node->drawFlags & (1U << 29)) != 0) {
                node->touchedFlag = 1;
                visible = (sub_141B70160(ctx, node->boundsData) != 0);
            } else if ((node->drawFlags & 4U) != 0 && (node->drawFlags & (1U << 22)) != 0) {
                node->touchedFlag = 1;
                const uint8_t modeFlag = (ctx->cullModeFlags >> 2) & 1U;
                visible = !sub_141B6FB90(ctx, node->boundsData, 1, modeFlag, 0x3F);
            }
            if (visible) {
                sub_141B70D70(ctx, node, 0);
                sub_141B5FA30(ctx, node, &frustumA, &frustumB);
            }
        }
        curRaw = UntagPtr(nextRaw);
    }
}
