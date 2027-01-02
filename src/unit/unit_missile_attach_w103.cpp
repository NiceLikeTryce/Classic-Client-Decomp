#include "wow/unit.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using GetPosFn = void (*)(uint8_t*, float*);
using CrossOrRotFn = void (*)(float*);
using GetParentModelFn = uint8_t* (*)(uint8_t*);
using IsReadyFn = uint8_t (*)(uint8_t*);
using GetTimeFn = int64_t (*)();
using ToMsFn = int32_t* (*)(int32_t*, int64_t);
using TouchFn = void (*)(uint8_t*);
using SetLinkFn = void (*)(uint8_t*, void*);
using SyncFn = void (*)(uint8_t*);
using ComposeFn = float* (*)(void*, float*);
using NormMatFn = void (*)(float*, float*, float);
using GetMatFn = void (*)(uint8_t*, float*);
using ApplyMatFn = void (*)(void*, const float*);

const auto fn_getCurPos = reinterpret_cast<GetPosFn>(0x14137D880ULL);
const auto fn_buildOrtho = reinterpret_cast<CrossOrRotFn>(0x14114ACB0ULL);
const auto fn_isModelReady = reinterpret_cast<IsReadyFn>(0x141A574E0ULL);
const auto fn_isModelValid = reinterpret_cast<IsReadyFn>(0x141A575B0ULL);
const auto fn_getParentObj = reinterpret_cast<GetParentModelFn>(0x141296140ULL);
const auto fn_getTime = reinterpret_cast<GetTimeFn>(0x140213FE0ULL);
const auto fn_toMs = reinterpret_cast<ToMsFn>(0x141A4E5B0ULL);
const auto fn_touchParent = reinterpret_cast<TouchFn>(0x141391810ULL);
const auto fn_linkParent = reinterpret_cast<SetLinkFn>(0x141380430ULL);
const auto fn_syncObj = reinterpret_cast<SyncFn>(0x141380CE0ULL);
const auto fn_composeMat = reinterpret_cast<ComposeFn>(0x1409CEA00ULL);
const auto fn_normMat = reinterpret_cast<NormMatFn>(0x141594FC0ULL);
const auto fn_getWorldMat = reinterpret_cast<GetMatFn>(0x141A57110ULL);
const auto fn_setPosMat = reinterpret_cast<ApplyMatFn>(0x1409D15F0ULL);
const auto fn_notifyMat = reinterpret_cast<SetLinkFn>(0x141391770ULL);

static const float* const g_minLenSq = reinterpret_cast<const float*>(0x1425E7980ULL);
static const float* const g_minScaleSq = reinterpret_cast<const float*>(0x1426AA760ULL);
static const float* const g_matId = reinterpret_cast<const float*>(0x1425E82E0ULL);

} // namespace

// 0x1413781D0 (1078B) - MissileApplyScriptTransform
void MissileApplyScriptTransform(uint8_t* missile, uint8_t* pkt, float* outPos) {
    float cur[4]{};
    fn_getCurPos(missile, cur);
    float dx = cur[0] - reinterpret_cast<const UnitMissileAttach_MissileLayout*>(missile)->off_0xA4_float;
    float dy = cur[1] - reinterpret_cast<const UnitMissileAttach_MissileLayout*>(missile)->off_0xA8_float;
    float dz = cur[2] - reinterpret_cast<const UnitMissileAttach_MissileLayout*>(missile)->off_0xAC_float;

    float xyLenSq = dx * dx + dy * dy;
    float tx = 1.0f, ty = 0.0f;
    if (xyLenSq > *g_minLenSq) {
        float inv = 1.0f / std::sqrt(xyLenSq);
        tx = dx * inv;
        ty = dy * inv;
    }
    float rx = -ty;
    float origX = outPos[0x30 / 4], origY = outPos[0x34 / 4], origZ = outPos[0x38 / 4];

    const auto* vals = reinterpret_cast<double*>(reinterpret_cast<const UnitMissileAttach_PktLayout*>(pkt)->off_0x10_void);
    if (vals[1] != 0.0) {
        float rad = static_cast<float>(vals[0]) * 0.0174532925f;
        float c = std::cos(rad), s = std::sin(rad), amt = static_cast<float>(vals[1]);
        outPos[0x30 / 4] += rx * c * amt;
        outPos[0x34 / 4] += tx * c * amt;
        outPos[0x38 / 4] += s * amt;
    }

    float fwd = static_cast<float>(vals[2]);
    outPos[0x30 / 4] += rx * fwd;
    outPos[0x34 / 4] += tx * fwd;

    float side = static_cast<float>(vals[3]);
    outPos[0x30 / 4] += tx * side;
    outPos[0x34 / 4] += ty * side;
    outPos[0x38 / 4] += static_cast<float>(vals[4]);

    float ox = static_cast<float>(vals[5]);
    float oy = static_cast<float>(vals[6]);
    float oz = static_cast<float>(vals[7]);
    if (ox * ox + oy * oy + oz * oz >= *g_minLenSq) {
        float nx = dx, ny = dy, nz = dz;
        float lenSq = xyLenSq + dz * dz;
        if (lenSq > *g_minLenSq) {
            float inv = 1.0f / std::sqrt(lenSq);
            nx *= inv; ny *= inv; nz *= inv;
        }
        float basis[9]{ rx, tx, 0.0f, -tx * nz, rx * nz, tx * nx - rx * ny, nx, ny, nz };
        fn_buildOrtho(basis + 3);
        float px = outPos[0x30 / 4], py = outPos[0x34 / 4], pz = outPos[0x38 / 4];
        outPos[0x30 / 4] = px + oy * basis[0] + oz * basis[3] + ox * nx;
        outPos[0x34 / 4] = py + oy * basis[1] + oz * basis[4] + ox * ny;
        outPos[0x38 / 4] = pz + oy * basis[2] + oz * basis[5] + ox * nz;
    }

    float ddx = outPos[0x30 / 4] - origX;
    float ddy = outPos[0x34 / 4] - origY;
    float ddz = outPos[0x38 / 4] - origZ;
    uint32_t flags = reinterpret_cast<UnitMissileAttach_MissileLayout*>(missile)->off_0xE0_uint32_t;
    if (ddx * ddx + ddy * ddy + ddz * ddz > 0.2f) flags |= (1u << 15);
    else flags &= ~(1u << 15);
    if (vals[16] > 0.0) flags |= (1u << 28);
    else flags &= ~(1u << 28);
    reinterpret_cast<UnitMissileAttach_MissileLayout*>(missile)->off_0xE0_uint32_t = flags;
}

// 0x141378610 (1086B) - MissileUpdateAttachmentMatrix
int32_t MissileUpdateAttachmentMatrix(uint8_t* node, uint8_t* owner, int32_t delayMs) {
    uint8_t* slot = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMissileAttach_NodeLayout*>(node)->off_0x40_void);
    if (!slot) return 0;
    uint8_t* model = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMissileAttach_SlotLayout*>(slot)->off_0x18_void);
    if (!fn_isModelReady(model) || !fn_isModelValid(model)) return 0;
    if (!owner) return 0;
    uint8_t* pModel = fn_getParentObj(owner);
    if (!pModel || !fn_isModelReady(pModel)) return 0;
    uint8_t* posNode = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMissileAttach_NodeLayout*>(node)->off_0x258_void);
    if (!posNode || !(reinterpret_cast<const UnitMissileAttach_PosnodeLayout*>(posNode)->off_0x8_uint32_t & 0x700u)) return 0;
    if (reinterpret_cast<const UnitMissileAttach_NodeLayout*>(node)->off_0x20C_uint32_t != 0) return 0;

    int32_t targetTime = 0;
    fn_toMs(&targetTime, fn_getTime());
    targetTime += delayMs;
    uint8_t** link = reinterpret_cast<uint8_t**>(owner + 0x308);
    while (*link && *reinterpret_cast<const int32_t*>(*link + 0x104) < targetTime) {
        link = reinterpret_cast<uint8_t**>(*link + 0x270);
    }
    fn_touchParent(slot);
    fn_linkParent(node, link);
    reinterpret_cast<UnitMissileAttach_NodeLayout*>(node)->off_0x104_int32_t = targetTime;
    fn_syncObj(node);

    float local[16]{};
    float* composed = fn_composeMat(posNode, local);
    float mat[16];
    std::memcpy(mat, composed, sizeof(mat));
    float scSq = mat[0] * mat[0] + mat[1] * mat[1] + mat[2] * mat[2];
    if (scSq <= *g_minScaleSq) return 0;

    fn_normMat(mat, local, std::sqrt(scSq));
    float world[16];
    std::memcpy(world, g_matId, sizeof(world));
    fn_getWorldMat(reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMissileAttach_SlotLayout*>(slot)->off_0x18_void), world);

    float out[16]{};
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            out[r * 4 + c] =
                local[0 * 4 + c] * world[r * 4 + 0] +
                local[1 * 4 + c] * world[r * 4 + 1] +
                local[2 * 4 + c] * world[r * 4 + 2] +
                local[3 * 4 + c] * world[r * 4 + 3];
        }
    }
    fn_setPosMat(posNode, out);
    fn_notifyMat(reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMissileAttach_NodeLayout*>(node)->off_0x40_void), node + 0x258);
    reinterpret_cast<UnitMissileAttach_NodeLayout*>(node)->off_0xE0_uint32_t |= 2u;
    return 1;
}

} // namespace wow
