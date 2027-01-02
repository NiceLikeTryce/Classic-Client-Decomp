// 0x1419fa0d0 (596B) - ui_debug_collect_frames_at_point  [real=0x1419fa0d0]
// Matches 0x1419fa0d0: walks child UI frames, updates dirty flags, tests visibility/hit bounds, logs frame labels, and records matching frames.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiRect {
    float left;
    float bottom;
    float right;
    float top;
};
static_assert(sizeof(UiRect) == 0x10, "UiRect size");

struct UiFrameNode {
    uint8_t pad00[0x12];
    uint8_t visFlags;
    uint8_t pad13[0x15];
    uint8_t region[0x1A4];
    uint8_t hitFlags;
    uint8_t pad1CD[0x46];
    uint8_t dirtyFlags;
    uint8_t pad214[0x84];
    int32_t nextLinkOffset;
    uint8_t pad29C[0x0C];
    uintptr_t childHeadEncoded;
};
static_assert(offsetof(UiFrameNode, visFlags) == 0x12, "visFlags offset");
static_assert(offsetof(UiFrameNode, region) == 0x28, "region offset");
static_assert(offsetof(UiFrameNode, hitFlags) == 0x1CC, "hitFlags offset");
static_assert(offsetof(UiFrameNode, dirtyFlags) == 0x213, "dirtyFlags offset");
static_assert(offsetof(UiFrameNode, nextLinkOffset) == 0x298, "nextLinkOffset offset");
static_assert(offsetof(UiFrameNode, childHeadEncoded) == 0x2A8, "childHeadEncoded offset");

struct UiDebugHitRecord {
    uint8_t textBuf[0x408];
    uint8_t flag408;
    uint8_t matched;
    uint8_t flag40A;
    uint8_t pad40B;
    uint32_t activeFlag;
    UiFrameNode* frame;
};
static_assert(offsetof(UiDebugHitRecord, matched) == 0x409, "matched offset");
static_assert(offsetof(UiDebugHitRecord, activeFlag) == 0x40C, "activeFlag offset");
static_assert(offsetof(UiDebugHitRecord, frame) == 0x410, "frame offset");

struct UiDebugLuaHolder {
    void* luaState;
};

struct UiDebugHitContext {
    UiDebugHitRecord* record;
    uint8_t checkVisible;
    uint8_t pad09[3];
    float testY;
    float testX;
    uint8_t pad14[4];
    UiRect* rectBuf;
    char* nameBuf;
    UiDebugLuaHolder* luaHolder;
    uint8_t filterRect[0x10];
    uint32_t* hitCount;
    uint8_t* foundFlag;
    UiDebugHitRecord* primaryRecord;
};
static_assert(offsetof(UiDebugHitContext, checkVisible) == 0x08, "checkVisible offset");
static_assert(offsetof(UiDebugHitContext, testY) == 0x0C, "testY offset");
static_assert(offsetof(UiDebugHitContext, testX) == 0x10, "testX offset");
static_assert(offsetof(UiDebugHitContext, rectBuf) == 0x18, "rectBuf offset");
static_assert(offsetof(UiDebugHitContext, nameBuf) == 0x20, "nameBuf offset");
static_assert(offsetof(UiDebugHitContext, luaHolder) == 0x28, "luaHolder offset");
static_assert(offsetof(UiDebugHitContext, filterRect) == 0x30, "filterRect offset");
static_assert(offsetof(UiDebugHitContext, hitCount) == 0x40, "hitCount offset");
static_assert(offsetof(UiDebugHitContext, foundFlag) == 0x48, "foundFlag offset");
static_assert(offsetof(UiDebugHitContext, primaryRecord) == 0x50, "primaryRecord offset");

} // namespace

extern "C" uint8_t sub_140963340(UiFrameNode* frame, void* L);
extern "C" uint8_t sub_1408C92B0(void* region, void* outRect);
extern "C" uint8_t sub_1408F2330(UiFrameNode* frame, char* outBuf, uint32_t maxLen, uint32_t arg3);
extern "C" void sub_140221730(void* dst, const char* fmt, ...);
extern "C" uint32_t sub_140963850(UiFrameNode* frame);
extern "C" void sub_14058FEF0(void* L, int32_t tableIdx, uint32_t ref);
extern "C" void* sub_140590A00(void* L, int32_t idx);
extern "C" int32_t sub_140590AD0(void* L, int32_t idx);
extern "C" const char* sub_140590B00(void* L, int32_t typeId);
extern "C" void sub_140590650(void* L, int32_t count);
extern "C" uint8_t sub_1419FBF60(const UiRect* rect, const void* filterRect);
extern "C" void sub_1419FDF40(void* outList, uint32_t flag, UiDebugHitRecord* rec);
extern "C" void sub_1408FE190(UiFrameNode* frame, UiDebugHitContext* ctx);

extern "C" uint8_t g_ui_debug_hit_list[];

extern "C" void ui_debug_collect_frames_at_point(UiFrameNode* root, UiDebugHitContext* ctx) {
    uintptr_t headEnc = root->childHeadEncoded;
    UiFrameNode* cur = ((headEnc & 1u) != 0 || headEnc == 0)
        ? nullptr
        : reinterpret_cast<UiFrameNode*>(headEnc);

    while ((reinterpret_cast<uintptr_t>(cur) & 1u) == 0 && cur != nullptr) {
        auto* next = *reinterpret_cast<UiFrameNode**>(
            reinterpret_cast<uint8_t*>(cur) + root->nextLinkOffset + 8);
        if ((reinterpret_cast<uintptr_t>(next) & 1u) == 0 && next != nullptr) {
            next->dirtyFlags |= 8u;
        }
        cur->dirtyFlags &= static_cast<uint8_t>(~8u);

        if ((cur->hitFlags & 1u) == 0) {
            if (ctx->checkVisible == 0u || (cur->visFlags & 8u) != 0 || (cur->visFlags & 0x20u) == 0) {
                cur = next;
                continue;
            }
        }

        UiDebugLuaHolder* lua = ctx->luaHolder;
        if (sub_140963340(cur, lua->luaState) == 0) {
            cur = next;
            continue;
        }

        UiRect* rect = ctx->rectBuf;
        if (sub_1408C92B0(cur->region, rect) == 0) {
            cur = next;
            continue;
        }

        if (ctx->testY < rect->bottom || ctx->testY > rect->top ||
            ctx->testX > rect->right || ctx->testX < rect->left) {
            cur = next;
            continue;
        }

        char* nameBuf = ctx->nameBuf;
        UiDebugHitRecord* rec = ctx->record;
        if (sub_1408F2330(cur, nameBuf, 0x400u, 0u) != 0 && nameBuf[0] != '\0') {
            sub_140221730(rec, "    %s", nameBuf);
        } else {
            uint32_t ref = sub_140963850(cur);
            sub_14058FEF0(lua->luaState, -10000, ref);
            void* ptr = sub_140590A00(lua->luaState, -1);
            int32_t typeId = sub_140590AD0(lua->luaState, -1);
            const char* typeName = sub_140590B00(lua->luaState, typeId);
            sub_140221730(rec, "    %s: %p", typeName, ptr);
            sub_140590650(lua->luaState, -2);
        }

        rec->flag408 = 0u;
        rec->activeFlag = cur->hitFlags & 1u;
        rec->frame = cur;

        if (sub_1419FBF60(rect, ctx->filterRect) != 0) {
            ++(*ctx->hitCount);
            rec->matched = 1u;
            rec->flag40A = 0u;
            sub_1419FDF40(g_ui_debug_hit_list, 1u, rec);
            if (*ctx->foundFlag == 0u) {
                *ctx->foundFlag = 1u;
                ctx->primaryRecord->activeFlag = 0u;
            }
        }

        cur = next;
    }

    sub_1408FE190(root, ctx);
}
