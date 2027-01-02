#include "wow/unit.h"
#include <cmath>
#include <cstdint>

extern "C" {
void sub_141492BA0(void* emitter, const void* particle, float* outScaleVec);
void sub_14159A530(float* outPos, const float* inVec4);
}

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct Mat4f {
    Vec4f rows[4];
};

struct ParticleInput {
    Vec3f position;
    float phase;
    uint8_t pad10[0x0E];
    uint16_t seed;
};

struct ParticleOutput {
    Vec3f worldPos;
    uint8_t pad0C[0x04];
    float scaleX;
    float scaleY;
    uint8_t pad18[0x1C];
    float invArea;
};

struct EmitterConfig {
    uint8_t pad00[0x118];
    float globalScale;
    uint8_t pad11C[0x01];
    uint8_t flags11D;
    uint8_t pad11E[0xC2];
    uint32_t emitterFlags;
    float noiseFreq;
    float threshold;
    float noiseBias;
    float noiseAmp;
    uint8_t pad1F4[0xA4];
    float extraScale;
};

struct MatrixRefHolder {
    const Mat4f* matrix;
};

} // namespace

extern const float g_unitNoiseLut128[128]; // 0x14311E580

// 0x14148b890 (512B) - unit_eval_emitter_sample
bool unit_eval_emitter_sample(
    EmitterConfig* emitter,
    const ParticleInput* particle,
    ParticleOutput* outSample,
    const MatrixRefHolder* matHolder) {
    uint32_t lutIdx = 0;
    if (emitter->threshold >= 1.0f && emitter->noiseAmp != 0.0f) {
        const int32_t step = static_cast<int32_t>(emitter->noiseFreq * particle->phase);
        lutIdx = static_cast<uint32_t>(step + particle->seed) & 0x7Fu;
        if (emitter->threshold < g_unitNoiseLut128[lutIdx]) {
            return false;
        }
    }

    sub_141492BA0(emitter, particle, reinterpret_cast<float*>(&outSample->pad0C));

    if (emitter->noiseAmp != 0.0f) {
        const float factor = emitter->noiseAmp * g_unitNoiseLut128[lutIdx] + emitter->noiseBias;
        outSample->scaleX *= factor;
        outSample->scaleY *= factor;
    }

    if ((emitter->emitterFlags & 0x400u) != 0) {
        const float s = emitter->extraScale;
        outSample->scaleX *= s;
        outSample->scaleY *= s;
    }

    const float gs = emitter->globalScale;
    outSample->scaleX *= gs;
    outSample->scaleY *= gs;

    const Mat4f& m = *matHolder->matrix;
    const Vec3f& p = particle->position;
    const float v4[4] = {
        p.x * m.rows[0].x + p.y * m.rows[1].x + p.z * m.rows[2].x + m.rows[3].x,
        p.x * m.rows[0].y + p.y * m.rows[1].y + p.z * m.rows[2].y + m.rows[3].y,
        p.x * m.rows[0].z + p.y * m.rows[1].z + p.z * m.rows[2].z + m.rows[3].z,
        p.x * m.rows[0].w + p.y * m.rows[1].w + p.z * m.rows[2].w + m.rows[3].w,
    };
    float outPos[3] = {};
    sub_14159A530(outPos, v4);
    outSample->worldPos.x = outPos[0];
    outSample->worldPos.y = outPos[1];
    outSample->worldPos.z = outPos[2];

    if ((emitter->flags11D & 0x08u) != 0) {
        float areaRoot = std::sqrt(std::fabs(outSample->scaleX * outSample->scaleY));
        if (areaRoot >= 0.01f) {
            if (areaRoot > 2.5f) {
                areaRoot = 2.5f;
            }
            outSample->invArea = 1.0f / areaRoot;
        }
    }
    return true;
}
