#include "wow/sound.h"

#include <cstdint>
#include <cstddef>

using wow::u8;
using wow::u32;
using wow::u64;
using wow::i32;
using wow::f32;

extern f32 sub_1405471D0(f32 val); // 0x1405471D0
extern void sub_141D4C180(void* ctx, void* cb, void* a, void* b, void* c); // 0x141D4C180
extern void sub_141CDADA0(void* ctx, void* a, void* b); // 0x141CDADA0
extern void sub_141C81830(void* sys, u8 flag, void* dsp); // 0x141C81830
extern void sub_141CA04F0(void* lock); // 0x141CA04F0
extern void sub_141CA0570(void* lock); // 0x141CA0570
extern i32 sub_141C9D940(void* dstDsp, void* srcDsp, void* conn, u8 lockMode); // 0x141C9D940

extern f32 g_sndPiOverSampleRate_1425EB8C0; // 0x1425EB8C0
extern f32 g_sndUnityOne_1425E4858; // 0x1425E4858
extern f32 g_sndFilterScaleA_1425E96C8; // 0x1425E96C8
extern f32 g_sndFilterScaleB_1425EA640; // 0x1425EA640

namespace {

struct FmodTransformVec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct FmodListenerRay {
    FmodTransformVec3 pos;      // +0x00
    FmodTransformVec3 vel;      // +0x0C
    u8 pad18[0x08];             // +0x18
    u64 outTag;                 // +0x20
};

struct FmodListenerTransform {
    u8 pad00[0x9C];             // +0x00
    f32 originX;                // +0x9C
    f32 originY;                // +0xA0
    f32 originZ;                // +0xA4
    u8 padA8[0x3C];             // +0xA8
    f32 row0[3];                // +0xE4
    f32 padF0;                  // +0xF0
    f32 row1[3];                // +0xF4
    f32 pad100;                 // +0x100
    f32 row2[3];                // +0x104
    u8 pad110[0x10];            // +0x110
    u8 innerState[0x20];        // +0x120
};

struct FmodDspGraphSys {
    u8 pad00[0x20D0];           // +0x0000
    void* graphLock;            // +0x20D0
};

struct FmodDspConnNode {
    FmodDspConnNode* next;      // +0x00
    FmodDspConnNode* prev;      // +0x08
    void* conn;                 // +0x10
};

struct FmodDspConnInfo {
    u8 pad00[0x1D0];            // +0x000
    void* inputDsp;             // +0x1D0
    void* outputDsp;            // +0x1D8
};

struct FmodDspGraphNode {
    u8 pad00[0x28];             // +0x00
    FmodDspGraphSys* sys;       // +0x28
    u8 pad30[0x28];             // +0x30
    FmodDspConnNode inputs;     // +0x58
    FmodDspConnNode outputs;    // +0x70
    i32 numInputs;              // +0x88
    i32 numOutputs;             // +0x8C
};

} // namespace

// 0x141CC0510 (582B) - Sound_ComputeBilinearBiquadCascade
i32 Sound_ComputeBilinearBiquadCascade(
    void* /*unused*/, f32* lpB0, f32* lpB1, f32* hpB0,
    f32* a1, f32* a2, f32* lpA0,
    f32 freqHz, f32 sampleScale, f32* outScale, f32* outCoeffs) {
    const f32 w = sub_1405471D0((freqHz * g_sndPiOverSampleRate_1425EB8C0) / sampleScale);
    const f32 one = g_sndUnityOne_1425E4858;
    const f32 wp = w * (sampleScale + sampleScale);
    const f32 invWp = one / wp;
    const f32 invWp2 = one / (wp * wp);
    *hpB0 *= invWp2;
    *lpB1 *= invWp;
    *a2 *= invWp2;
    *a1 *= invWp;

    const f32 cA1 = *a1;
    const f32 cA2 = *a2;
    const f32 cLpB1 = *lpB1;
    const f32 cHpB0 = *hpB0;
    const f32 cLpB0 = *lpB0;
    const f32 cLpA0 = *lpA0;

    const f32 twoA1 = cA1 + cA1;
    const f32 twoB1 = cLpB1 + cLpB1;
    const f32 a2Scaled = cA2 * g_sndFilterScaleA_1425E96C8;
    const f32 b0Scaled = cHpB0 * g_sndFilterScaleA_1425E96C8;
    const f32 a2Alt = cA2 * g_sndFilterScaleB_1425EA640;
    const f32 b0Alt = cHpB0 * g_sndFilterScaleB_1425EA640;

    const f32 tA = a2Scaled * sampleScale;
    const f32 tB = b0Scaled * sampleScale;
    const f32 denomLp = (twoA1 + tA) * sampleScale + cLpA0;
    const f32 denomHp = (twoB1 + tB) * sampleScale + cLpB0;
    const f32 invLp = one / denomLp;
    const f32 invHp = one / denomHp;

    *outScale *= invLp * denomHp;
    outCoeffs[0] = ((cLpA0 + cLpA0) - (sampleScale * sampleScale) * a2Alt) * invLp;
    outCoeffs[1] = (tA * sampleScale - twoA1 * sampleScale + cLpA0) * invLp;
    outCoeffs[2] = ((cLpB0 + cLpB0) - (sampleScale * sampleScale) * b0Alt) * invHp;
    outCoeffs[3] = (tB * sampleScale - twoB1 * sampleScale + cLpB0) * invHp;
    return 0;
}

// 0x141CDAAA0 (546B) - Sound_TransformListenerRayAndNotify
void Sound_TransformListenerRayAndNotify(FmodListenerTransform* xform, FmodListenerRay* ray) {
    const FmodTransformVec3 savedPos = ray->pos;
    const FmodTransformVec3 savedVel = ray->vel;

    const f32 px = savedPos.x - xform->originX;
    const f32 py = savedPos.y - xform->originY;
    const f32 pz = savedPos.z - xform->originZ;
    ray->pos.x = px * xform->row0[0] + py * xform->row0[1] + pz * xform->row0[2];
    ray->pos.y = px * xform->row1[0] + py * xform->row1[1] + pz * xform->row1[2];
    ray->pos.z = px * xform->row2[0] + py * xform->row2[1] + pz * xform->row2[2];

    const f32 vx = savedVel.x - xform->originX;
    const f32 vy = savedVel.y - xform->originY;
    const f32 vz = savedVel.z - xform->originZ;
    ray->vel.x = vx * xform->row0[0] + vy * xform->row0[1] + vz * xform->row0[2];
    ray->vel.y = vx * xform->row1[0] + vy * xform->row1[1] + vz * xform->row1[2];
    ray->vel.z = vx * xform->row2[0] + vy * xform->row2[1] + vz * xform->row2[2];

    sub_141D4C180(xform->innerState, reinterpret_cast<void*>(&sub_141CDADA0), &ray->pos, &ray->pos, &ray->vel);
    ray->pos = savedPos;
    ray->vel = savedVel;
    ray->outTag = 0u;
}

// 0x141C9D610 (541B) - Sound_DisconnectAllDspConnections
i32 Sound_DisconnectAllDspConnections(FmodDspGraphNode* node, u8 doInputs, u8 doOutputs, u8 locked) {
    if (doInputs != 0) {
        i32 count = node->numInputs;
        if (locked != 0) {
            sub_141C81830(node->sys, 1u, node);
            sub_141CA04F0(node->sys->graphLock);
            count = node->numInputs;
            sub_141CA0570(node->sys->graphLock);
        }
        for (i32 i = 0; i < count; ++i) {
            void* lock = node->sys->graphLock;
            u8 held = 0u;
            if (locked != 0) {
                sub_141C81830(node->sys, 1u, nullptr);
                sub_141CA04F0(lock);
                held = 1u;
            }
            if (node->numInputs <= 0) {
                if (held != 0u) sub_141CA0570(lock);
                return 0x25;
            }
            if (node->inputs.next == &node->inputs) {
                if (held != 0u) sub_141CA0570(lock);
                return 0x21;
            }
            auto* ci = static_cast<FmodDspConnInfo*>(node->inputs.next->conn);
            if (locked != 0 || held != 0u) {
                sub_141CA0570(lock);
            }
            const i32 err = sub_141C9D940(node, ci->inputDsp, ci, locked);
            if (err != 0) return err;
        }
    }
    if (doOutputs != 0) {
        i32 count = node->numOutputs;
        if (locked != 0) {
            sub_141C81830(node->sys, 1u, node);
            sub_141CA04F0(node->sys->graphLock);
            count = node->numOutputs;
            sub_141CA0570(node->sys->graphLock);
        }
        for (i32 i = 0; i < count; ++i) {
            void* lock = node->sys->graphLock;
            u8 held = 0u;
            if (locked != 0) {
                sub_141C81830(node->sys, 1u, nullptr);
                sub_141CA04F0(lock);
                held = 1u;
            }
            if (node->numOutputs <= 0) {
                if (held != 0u) sub_141CA0570(lock);
                return 0x25;
            }
            if (node->outputs.next == &node->outputs) {
                if (held != 0u) sub_141CA0570(lock);
                return 0x21;
            }
            auto* ci = static_cast<FmodDspConnInfo*>(node->outputs.next->conn);
            if (locked != 0 || held != 0u) {
                sub_141CA0570(lock);
            }
            const i32 err = sub_141C9D940(ci->outputDsp, node, ci, locked);
            if (err != 0) return err;
        }
    }
    return 0;
}
