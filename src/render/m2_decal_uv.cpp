#include <wow/m2_decal_uv.h>
#include <intrin.h>
#include <cstring>

namespace wow {

struct M2TexLoadScope {
    void* vtbl;
    void* selfHead;
    void* selfTail;
    u64 reserved;
    int32_t flags;
};

extern void M2InitPrngState(u64* outState, u32 seed, const M2ModelInstance* model);
extern void* M2GetDefaultTextureHandle(void* existing);
extern u32 M2TextureGetFileId(void* texHandle);
extern void M2TextureRelease(void** texSlot);
extern void* M2TextureLoadByFileId(u32 fileId, M2TexLoadScope* scope);
extern void M2TexLoadScopeDtor(M2TexLoadScope* scope);

extern const u32 g_m2PrngTable[64];
extern void* g_m2TexLoadScopeVtbl;

namespace m2_decal_detail {

static float BitsToFloat(u32 bits) {
    float f = 0.0f;
    std::memcpy(&f, &bits, sizeof(f));
    return f;
}

static u32 StepPrng(u32* stateLo, u32* stateHi) {
    const u8 b3 = static_cast<u8>((*stateHi >> 24) & 0xFFU);
    const u8 b2 = static_cast<u8>((*stateHi >> 16) & 0xFFU);
    const u8 b1 = static_cast<u8>((*stateHi >> 8) & 0xFFU);
    const u8 b0 = static_cast<u8>(*stateHi & 0xFFU);

    const int32_t i3 = static_cast<int32_t>(b3) + ((b3 >= 4U) ? -4 : 184);
    const int32_t i2 = static_cast<int32_t>(b2) + ((b2 >= 12U) ? -12 : 200);
    const int32_t i1 = static_cast<int32_t>(b1) + ((b1 >= 24U) ? -24 : 212);
    const int32_t i0 = static_cast<int32_t>(b0) + ((b0 >= 28U) ? -28 : 216);

    const auto* tbl = reinterpret_cast<const u8*>(g_m2PrngTable);
    const u32 t3 = _rotl(*reinterpret_cast<const u32*>(tbl + i3), 1);
    const u32 t2 = _rotl(*reinterpret_cast<const u32*>(tbl + i2), 2);
    const u32 t1 = _rotl(*reinterpret_cast<const u32*>(tbl + i1), 3);
    const u32 t0 = *reinterpret_cast<const u32*>(tbl + i0);

    *stateHi = static_cast<u32>((i3 << 24) | (i2 << 16) | (i1 << 8) | i0);
    *stateLo = *stateLo + (t0 ^ t1 ^ t2 ^ t3);
    return *stateLo;
}

} // namespace m2_decal_detail

u8 M2ModelBuildProjectedTextureUVs(const M2ModelInstance* model,
                                   M2ProjectedTextureState* texState) {
    const u32 flags = texState->projectionFlags;
    if ((flags & 0x120U) != 0) {
        const u8 skinIdx = model->activeSkinIndex;
        const M2SharedModelData* shared = model->sharedData;
        const M2ModelFileData* fileData = shared->fileData;
        const M2SkinProfileData* skin = shared->skinSlots[skinIdx].skinProfile;

        const u64 vertBase = ((fileData->headerFlags & 0x2000U) != 0) ? skin->vertexBaseOffset : 0;
        const M2Vertex48* vertices = nullptr;
        if (fileData->vertexCount != 0) {
            vertices = reinterpret_cast<const M2Vertex48*>(
                reinterpret_cast<const u8*>(fileData) + 60 + fileData->vertexOffset) + vertBase;
        }

        const u32 axisMode = flags & 7U;
        if (axisMode == 7U) {
            texState->uvOffsetU = 0.0f;
            texState->uvOffsetV = 0.0f;
            texState->uvScaleU = 1.0f;
            texState->uvScaleV = 1.0f;
        } else {
            if (axisMode == 6U || skin->submeshCount == 0) {
                return 0;
            }
            const u8* visMask = model->geosetVisibilityMasks[skinIdx];
            const auto* submeshes = reinterpret_cast<const M2SkinSubmesh48*>(
                static_cast<u64>(skin->submeshPtrLow) | (static_cast<u64>(skin->submeshPtrHigh) << 32));
            const u16* indices = (skin->indexCount != 0)
                                     ? reinterpret_cast<const u16*>(
                                           reinterpret_cast<const u8*>(skin) + 4 + skin->indexOffset)
                                     : nullptr;

            float minX = 0.0f, minY = 0.0f, minZ = 0.0f;
            float maxX = 0.0f, maxY = 0.0f, maxZ = 0.0f;

            for (u32 sub = 0; sub < skin->submeshCount; ++sub) {
                if ((visMask[sub >> 3] & (1U << (sub & 7U))) != 0) {
                    const u32 start = submeshes[sub].vertexStart;
                    const u32 count = submeshes[sub].vertexCount;
                    for (u32 i = 0; i < count; ++i) {
                        const M2Vertex48& v = vertices[indices[start + i]];
                        if (v.x < minX) minX = v.x;
                        if (v.y < minY) minY = v.y;
                        if (v.z < minZ) minZ = v.z;
                        if (v.x > maxX) maxX = v.x;
                        if (v.y > maxY) maxY = v.y;
                        if (v.z > maxZ) maxZ = v.z;
                    }
                }
            }

            if ((maxX == minX && maxY == minY && maxZ == minZ) ||
                maxX < minX || maxY < minY || maxZ < minZ) {
                return 0;
            }

            switch (axisMode) {
                case 0U:
                    texState->uvOffsetU = -minY;
                    texState->uvOffsetV = -minZ;
                    texState->uvScaleU = 1.0f / (maxY - minY);
                    texState->uvScaleV = 1.0f / (maxZ - minZ);
                    break;
                case 1U:
                    texState->uvOffsetU = -minX;
                    texState->uvOffsetV = -minZ;
                    texState->uvScaleU = 1.0f / (maxX - minX);
                    texState->uvScaleV = 1.0f / (maxZ - minZ);
                    break;
                case 2U:
                    texState->uvOffsetU = -minX;
                    texState->uvOffsetV = -minY;
                    texState->uvScaleU = 1.0f / (maxX - minX);
                    texState->uvScaleV = 1.0f / (maxY - minY);
                    break;
                case 3U:
                    texState->uvOffsetU = 0.0f;
                    texState->uvOffsetV = -minX;
                    texState->uvScaleU = 1.0f;
                    texState->uvScaleV = 1.0f / (maxX - minX);
                    break;
                case 4U:
                    texState->uvOffsetU = 0.0f;
                    texState->uvOffsetV = -minY;
                    texState->uvScaleU = 1.0f;
                    texState->uvScaleV = 1.0f / (maxY - minY);
                    break;
                case 5U:
                    texState->uvOffsetU = 0.0f;
                    texState->uvOffsetV = -minZ;
                    texState->uvScaleU = 1.0f;
                    texState->uvScaleV = 1.0f / (maxZ - minZ);
                    break;
                default:
                    break;
            }
        }
    } else if (texState->uvOffsetU == 0.0f && texState->uvOffsetV == 0.0f) {
        u64 prngState = 0;
        M2InitPrngState(&prngState, model->seedInfo->randomSeed, model);
        u32 lo = static_cast<u32>(prngState & 0xFFFFFFFFULL);
        u32 hi = static_cast<u32>(prngState >> 32);
        const u32 r0 = m2_decal_detail::StepPrng(&lo, &hi);
        texState->uvOffsetU = m2_decal_detail::BitsToFloat((r0 & 0x7FFFFFU) | 0x3F800000U) - 1.0f;
        const u32 r1 = m2_decal_detail::StepPrng(&lo, &hi);
        texState->uvOffsetV = m2_decal_detail::BitsToFloat((r1 & 0x7FFFFFU) | 0x3F800000U) - 1.0f;
    }

    for (u32 slot = 0; slot < 3U; ++slot) {
        void* curHandle = texState->textureHandles[slot];
        const u32 wantFileId = texState->textureFileIds[slot];
        const bool isCustom = (curHandle != nullptr && curHandle != M2GetDefaultTextureHandle(curHandle));

        M2TexLoadScope scope{};
        scope.vtbl = g_m2TexLoadScopeVtbl;
        scope.selfHead = &scope.selfHead;
        scope.selfTail = &scope.selfHead;
        scope.reserved = 0;
        scope.flags = 0;

        if (wantFileId != 0) {
            if (!isCustom || M2TextureGetFileId(curHandle) != wantFileId) {
                if (isCustom) {
                    M2TextureRelease(&curHandle);
                }
                texState->textureHandles[slot] = M2TextureLoadByFileId(wantFileId, &scope);
            }
        } else if (curHandle == nullptr) {
            texState->textureHandles[slot] = M2GetDefaultTextureHandle(nullptr);
        } else if (isCustom) {
            M2TextureRelease(&texState->textureHandles[slot]);
        } else {
            texState->textureHandles[slot] = nullptr;
        }

        M2TexLoadScopeDtor(&scope);
    }

    return 1;
}

} // namespace wow
