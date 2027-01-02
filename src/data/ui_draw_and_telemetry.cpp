#include "wow/data.h"

#include <algorithm>
#include <cstdint>
#include <cstring>

extern "C" {

// 0x1404E0D10
void GfxLock_Acquire_1404E0D10(void* lock);
// 0x1404E0D40
void GfxLock_Release_1404E0D40(void* lock);
// 0x141F983C0
void* TelemVec_Realloc_141F983C0(void* alloc, void* oldPtr, std::size_t oldBytes, std::size_t newBytes);
// 0x14226E260
void TelemObj_SetStr_14226E260(void* obj, const char* key, const void* strSlice);
// 0x141FA9670
void TelemObj_BuildHeaderMap_141FA9670(void* outVal, const void* mapSrc, void* alloc);
// 0x14226E450
void TelemObj_Finalize_14226E450(void* obj, void* outHandle);

// 0x141FF3DE0
void UiDraw_PathLineTo_141FF3DE0(void* dl, const float pt[2]);
// 0x142035000
void UiDraw_PathArcTo_142035000(void* dl, const float center[2], float radius, std::int32_t aMin, std::int32_t aMax);
// 0x14202EB20
void UiDraw_AddConvexPolyFilled_14202EB20(void* dl, const void* pts, std::int32_t count, std::uint32_t col);
// 0x141FE81A0
std::uint32_t UiDraw_GetColorU32_141FE81A0(std::int32_t colIdx, float alpha);
// 0x142030840
void UiDraw_AddPolyline_142030840(void* dl, const void* pts, std::int32_t count, std::uint32_t col, std::int32_t flags, float thickness);

// 0x142002D00
void UiState_PushStyleVec4_142002D00(void* stack, const void* entry);
// 0x141FF5210
void UiState_PushStyleVarF_141FF5210(std::int32_t idx, float val);
// 0x141FF5180
void UiState_PushStyleColor_141FF5180(std::int32_t idx, const float col[4]);
// 0x141FD2B70
std::uint8_t UiState_BeginChild_141FD2B70(std::uint32_t id, std::int32_t flags, const void* size, std::uint8_t border, std::int32_t extraFlags);

} // extern "C"

struct UiStyleVarInfo {
    std::int32_t type;   // 0x00 (8 = float/vec)
    std::int32_t count;  // 0x04 (1 or 2)
    std::uint32_t offset;// 0x08
};
static_assert(sizeof(UiStyleVarInfo) == 12, "UiStyleVarInfo size");

struct UiStyleVarMod {
    std::int32_t idx;
    std::uint32_t val0;
    std::uint32_t val1;
};
static_assert(sizeof(UiStyleVarMod) == 12, "UiStyleVarMod size");

struct UiStyleColorMod {
    std::int32_t idx;
    float col[4];
};
static_assert(sizeof(UiStyleColorMod) == 20, "UiStyleColorMod size");

struct UiContext {
    std::uint8_t pad00[0x1638];
    std::uint8_t styleData[0x38]; // 0x1638
    union {
        float baseColor[4];       // 0x1670..0x167F
        struct {
            float baseColorXY[2]; // 0x1670..0x1677
            float roundingA;      // 0x1678
            float borderA;        // 0x167C
        };
    };
    std::uint8_t pad1680[0x40];
    float roundingB;              // 0x16C0
    float borderSize;             // 0x16C4
    std::uint8_t pad16C8[0x68];
    float activeRect[4];          // 0x1730
    std::uint8_t pad1740[0x30];
    float nextRect[4];            // 0x1770
    std::uint8_t pad1780[0x6F8];
    std::int32_t colorModCount;   // 0x1E78
    std::uint32_t pad1E7C;
    UiStyleColorMod* colorMods;   // 0x1E80
    std::int32_t varModCount;     // 0x1E88
    std::uint32_t pad1E8C;
    UiStyleVarMod* varMods;       // 0x1E90
};
static_assert(offsetof(UiContext, roundingB) == 0x16C0, "roundingB offset");
static_assert(offsetof(UiContext, borderSize) == 0x16C4, "borderSize offset");
static_assert(offsetof(UiContext, activeRect) == 0x1730, "activeRect offset");
static_assert(offsetof(UiContext, colorModCount) == 0x1E78, "colorModCount offset");
static_assert(offsetof(UiContext, varModCount) == 0x1E88, "varModCount offset");

// Extern globals anchored to original VAs
// 0x14329D1A8
extern UiContext* g_uiContext;
// 0x1428C6030
extern const UiStyleVarInfo g_uiStyleVarInfos[];

namespace {

struct TelemValue {
    std::uint32_t keyLen;      // 0x00
    std::uint32_t pad04;       // 0x04
    std::uint64_t keyTagged;   // 0x08 (low 48 = ptr, high 16 = flags)
    std::uint64_t valPayload;  // 0x10
    std::uint32_t pad18;       // 0x18
    std::uint16_t pad1C;       // 0x1C
    std::uint16_t valType;     // 0x1E
};
static_assert(sizeof(TelemValue) == 0x20, "TelemValue size");

struct TelemMemberVec {
    std::uint32_t count;      // 0x00
    std::uint32_t capacity;   // 0x04
    std::uint64_t ptrTagged;  // 0x08
};

struct TelemHttpClient {
    std::uint8_t pad00[0x7B0];
    std::uint8_t rootObj[0x20]; // 0x7B0
    void* allocator;            // 0x7D0
    TelemMemberVec* members;    // 0x7D8
    std::uint8_t pad7E0[0x08];
    std::uint8_t lock[0x28];    // 0x7E8
};
static_assert(offsetof(TelemHttpClient, allocator) == 0x7D0, "allocator offset");
static_assert(offsetof(TelemHttpClient, members) == 0x7D8, "members offset");
static_assert(offsetof(TelemHttpClient, lock) == 0x7E8, "lock offset");

struct TelemHttpRequest {
    std::uint8_t pad00[0x08];
    std::uint8_t urlSlice[0x28];   // 0x08
    std::uint8_t headerMap[0x20];  // 0x30
    std::uint64_t headerCount;     // 0x50
};

struct UiDrawList {
    std::uint8_t pad00[0x78];
    std::int32_t pathCount; // 0x78
    std::uint32_t pad7C;
    void* pathPoints;       // 0x80
};

inline void PushTelemMember(TelemHttpClient* client, TelemMemberVec* vec, const TelemValue& val) {
    constexpr std::uint64_t kPtrMask = 0x0000FFFFFFFFFFFFULL;
    constexpr std::uint64_t kTagMask = 0xFFFF000000000000ULL;

    if (vec->count >= vec->capacity) {
        std::uint32_t newCap = (vec->capacity == 0u) ? 16u : (vec->capacity + ((vec->capacity + 1u) >> 1u));
        if (vec->capacity == 0u || newCap > vec->capacity) {
            void* oldPtr = reinterpret_cast<void*>(vec->ptrTagged & kPtrMask);
            void* newPtr = TelemVec_Realloc_141F983C0(
                client->allocator,
                oldPtr,
                static_cast<std::size_t>(vec->capacity) * sizeof(TelemValue),
                static_cast<std::size_t>(newCap) * sizeof(TelemValue));
            vec->ptrTagged = (vec->ptrTagged & kTagMask) | (reinterpret_cast<std::uint64_t>(newPtr) & kPtrMask);
            vec->capacity = newCap;
        }
    }

    auto* dst = reinterpret_cast<TelemValue*>(vec->ptrTagged & kPtrMask);
    dst[vec->count] = val;
    ++vec->count;
}

inline void PopOneStyleVar(UiContext* ctx) {
    std::int32_t n = ctx->varModCount;
    const UiStyleVarMod& mod = ctx->varMods[n - 1];
    ctx->varModCount = n - 1;
    const UiStyleVarInfo& info = g_uiStyleVarInfos[mod.idx];
    if (info.type == 8) {
        std::uint32_t* dst = reinterpret_cast<std::uint32_t*>(ctx->styleData + info.offset);
        if (info.count == 1) {
            dst[0] = mod.val0;
        } else if (info.count == 2) {
            dst[0] = mod.val0;
            dst[1] = mod.val1;
        }
    }
}

} // namespace

// 0x141FB9080 (801B)
void* TelemHttp_BuildRequestObject(
    void* clientPtr,
    void* outHandle,
    std::int32_t requestId,
    const void* reqPtr) {
    auto* client = reinterpret_cast<TelemHttpClient*>(clientPtr);
    const auto* req = reinterpret_cast<const TelemHttpRequest*>(reqPtr);

    GfxLock_Acquire_1404E0D10(client->lock);

    constexpr std::uint64_t kPtrMask = 0x0000FFFFFFFFFFFFULL;
    {
        TelemValue typeVal{};
        typeVal.keyLen = 4u;
        typeVal.keyTagged = reinterpret_cast<std::uint64_t>("type") & kPtrMask;
        typeVal.valPayload = 0x2Cu;
        typeVal.valType = 0x01F6u;
        PushTelemMember(client, client->members, typeVal);
    }
    {
        TelemValue idVal{};
        idVal.keyLen = 10u;
        idVal.keyTagged = reinterpret_cast<std::uint64_t>("request_id") & kPtrMask;
        idVal.valPayload = static_cast<std::uint64_t>(static_cast<std::int64_t>(requestId));
        idVal.valType = (requestId < 0) ? 0x00B6u : 0x01F6u;
        PushTelemMember(client, client->members, idVal);
    }

    TelemObj_SetStr_14226E260(client->rootObj, "url", req->urlSlice);

    if (req->headerCount != 0u) {
        TelemValue hdrVal{};
        hdrVal.keyLen = 10u;
        hdrVal.keyTagged = reinterpret_cast<std::uint64_t>("header_map") & kPtrMask;
        TelemObj_BuildHeaderMap_141FA9670(&hdrVal.valPayload, req->headerMap, client->allocator);
        hdrVal.valType = 0u;
        PushTelemMember(client, client->members, hdrVal);
    }

    TelemObj_Finalize_14226E450(client->rootObj, outHandle);
    GfxLock_Release_1404E0D40(client->lock);
    return outHandle;
}

// 0x14201F610 (675B)
void UiTab_DrawRoundedHeader(void* dlPtr, const float rect[4], std::uint32_t flags, std::uint32_t fillColor) {
    auto* dl = reinterpret_cast<UiDrawList*>(dlPtr);
    UiContext* ctx = g_uiContext;

    float maxR = (flags & (1u << 21)) ? ctx->roundingA : ctx->roundingB;
    float rounding = std::min((rect[2] - rect[0]) * 0.5f - 1.0f, maxR);
    rounding = std::max(rounding, 0.0f);

    float yTop = rect[1] + 1.0f;
    float yBot = rect[3] + ((flags & (1u << 23)) ? 0.0f : -1.0f);

    float pt[2]{};
    pt[0] = rect[0];
    pt[1] = yBot;
    UiDraw_PathLineTo_141FF3DE0(dl, pt);

    pt[0] = rect[0] + rounding;
    pt[1] = yTop + rounding;
    UiDraw_PathArcTo_142035000(dl, pt, rounding, 6, 9);

    pt[0] = rect[2] - rounding;
    pt[1] = yTop + rounding;
    UiDraw_PathArcTo_142035000(dl, pt, rounding, 9, 12);

    pt[0] = rect[2];
    pt[1] = yBot;
    UiDraw_PathLineTo_141FF3DE0(dl, pt);

    UiDraw_AddConvexPolyFilled_14202EB20(dl, dl->pathPoints, dl->pathCount, fillColor);
    dl->pathCount = 0;

    if (ctx->borderSize > 0.0f) {
        pt[0] = rect[0] + 0.5f;
        pt[1] = yBot;
        UiDraw_PathLineTo_141FF3DE0(dl, pt);

        pt[0] = rect[0] + rounding + 0.5f;
        pt[1] = rect[1] + 1.5f + rounding;
        UiDraw_PathArcTo_142035000(dl, pt, rounding, 6, 9);

        pt[0] = rect[2] - rounding - 0.5f;
        pt[1] = rect[1] + 1.5f + rounding;
        UiDraw_PathArcTo_142035000(dl, pt, rounding, 9, 12);

        pt[0] = rect[2] - 0.5f;
        pt[1] = yBot;
        UiDraw_PathLineTo_141FF3DE0(dl, pt);

        std::uint32_t borderCol = UiDraw_GetColorU32_141FE81A0(5, 1.0f);
        UiDraw_AddPolyline_142030840(dl, dl->pathPoints, dl->pathCount, borderCol, 0, ctx->borderSize);
        dl->pathCount = 0;
    }
}

// 0x141FD2D90 (575B)
bool UiChild_BeginWithStyle(std::uint32_t id, const void* size, std::int32_t flags) {
    UiContext* ctx = g_uiContext;

    struct SavedStyleEntry {
        std::int32_t kind;
        float rect[4];
    } saved{};
    saved.kind = 3;
    std::memcpy(saved.rect, ctx->activeRect, sizeof(saved.rect));
    UiState_PushStyleVec4_142002D00(ctx->pad16C8 + 0x7B0, &saved);

    std::memcpy(ctx->activeRect, ctx->nextRect, sizeof(ctx->activeRect));
    UiState_PushStyleVarF_141FF5210(6, ctx->roundingA);
    UiState_PushStyleVarF_141FF5210(7, ctx->borderA);
    UiState_PushStyleColor_141FF5180(1, ctx->baseColor);

    std::uint8_t open = UiState_BeginChild_141FD2B70(id, 0, size, 1u, flags | 0x10004);

    ctx = g_uiContext;
    PopOneStyleVar(ctx);
    PopOneStyleVar(ctx);
    PopOneStyleVar(ctx);

    ctx = g_uiContext;
    std::int32_t ci = ctx->colorModCount - 1;
    const UiStyleColorMod& cm = ctx->colorMods[ci];
    std::memcpy(ctx->styleData + static_cast<std::size_t>(cm.idx) * 16u, cm.col, sizeof(cm.col));
    ctx->colorModCount = ci;

    return open != 0u;
}
