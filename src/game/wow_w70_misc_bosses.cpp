// Wave 70 clean bosses: visibility state update, Vorbis block decode, particle billboard transform.
// 3 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/game.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

struct VisSlot70 {
    i64 key;
    u32 pad08;
    u8  hidden;
    u8  pad0D[3];
};
static_assert(sizeof(VisSlot70) == 16, "VisSlot70 size mismatch");

struct VisList70 {
    VisSlot70* begin;
    u64        count;
};

struct VisNode70 {
    VisSlot70* slot;
    u8         prevFlag;
    u8         currFlag;
    u8         pad0A[6];
};

struct VisSet70 {
    u8         pad00[128];
    u8*        owner;        // +128
    u8         pad88[5];
    u8         activeIdx;    // +141
};
static_assert(offsetof(VisSet70, owner) == 128, "owner mismatch");
static_assert(offsetof(VisSet70, activeIdx) == 141, "activeIdx mismatch");

struct VorbisCodecInfo70 {
    i32 pad00;
    i32 channels;
    u8  pad08[24];
    u8* codecSetup;          // +32
};
static_assert(offsetof(VorbisCodecInfo70, channels) == 4, "channels mismatch");
static_assert(offsetof(VorbisCodecInfo70, codecSetup) == 32, "codecSetup mismatch");

struct VorbisModeTable70 {
    i32 blockSizes[2];       // +0..+7
    i32 modeCount;           // +8
    u8  pad0C[20];
    u8* modeParams;          // +32 (2B per mode: blockFlag, mapping)
    u8* mappingParams;       // +40 (40B per mapping)
};
static_assert(offsetof(VorbisModeTable70, modeCount) == 8, "modeCount mismatch");
static_assert(offsetof(VorbisModeTable70, modeParams) == 32, "modeParams mismatch");
static_assert(offsetof(VorbisModeTable70, mappingParams) == 40, "mappingParams mismatch");

struct VorbisState70 {
    VorbisCodecInfo70* info; // +0
    u8**               pcm;  // +8
    u8**               prev; // +16
    i32                pad18;// +24
    i32                lW;   // +28
    u8                 pad20[4];
    i32                prevW;// +36
    i32                curW; // +40
    u32                pad2C;
    i64                granulePos; // +48
    i64                sequence;   // +56
    i64                centerW;    // +64
};
static_assert(offsetof(VorbisState70, prevW) == 36, "prevW mismatch");
static_assert(offsetof(VorbisState70, curW) == 40, "curW mismatch");
static_assert(offsetof(VorbisState70, granulePos) == 48, "granulePos mismatch");
static_assert(offsetof(VorbisState70, sequence) == 56, "sequence mismatch");
static_assert(offsetof(VorbisState70, centerW) == 64, "centerW mismatch");

struct ParticleEmitter70 {
    u8    pad00[280];
    float baseScale;         // +280
    u8    pad11C;
    u8    flags285;          // +285
    u8    pad11E[194];
    u32   emitterFlags;      // +480
    float ageScale;          // +484
    float probThreshold;     // +488
    float sizeBias;          // +492
    float sizeRange;         // +496
    u8    pad1F4[164];
    float extraScale;        // +664
};
static_assert(offsetof(ParticleEmitter70, baseScale) == 280, "baseScale mismatch");
static_assert(offsetof(ParticleEmitter70, flags285) == 285, "flags285 mismatch");
static_assert(offsetof(ParticleEmitter70, emitterFlags) == 480, "emitterFlags mismatch");
static_assert(offsetof(ParticleEmitter70, extraScale) == 664, "extraScale mismatch");

struct ParticleSrc70 {
    float pos[3];
    float age;
    u8    pad10[14];
    u16   seed;              // +30
};
static_assert(offsetof(ParticleSrc70, seed) == 30, "seed mismatch");

struct ParticleOut70 {
    float screenPos[3];      // +0
    u8    pad0C[4];
    float sizeX;             // +16
    float sizeY;             // +20
    u8    pad18[28];
    float invSize;           // +52
};
static_assert(offsetof(ParticleOut70, sizeX) == 16, "sizeX mismatch");
static_assert(offsetof(ParticleOut70, sizeY) == 20, "sizeY mismatch");
static_assert(offsetof(ParticleOut70, invSize) == 52, "invSize mismatch");

extern "C" {
    void w70m_vis_insert(void* set, void* outRes, void* keyPair);
    void w70m_vis_notify(void* owner, i64 key, u8 oldFlag, u8 newFlag);
    i32  w70m_vorbis_read_bits(void* opb, i32 bits);
    void w70m_vorbis_decode_map(VorbisState70* v, void* opb, u8* mapping);
    void w70m_part_eval(ParticleEmitter70* em, const ParticleSrc70* src, float* outParams);
    void w70m_part_proj(float* outXyzw, const __m128* viewPos);
    extern const float g_w70m_rand_lut[128];
}

// 0x140453A60 (2701B) visibility set batch flag update
std::int64_t __fastcall VisSetUpdateFlags70(VisSet70* set, const VisList70* list, u8 flag) {
    u8* const bucket = reinterpret_cast<u8*>(set) + 80 * static_cast<std::size_t>(set->activeIdx) + 48;
    if (!list->begin || list->begin->hidden)
        return 0;
    const u16 packedFlag = static_cast<u16>(flag) | (static_cast<u16>(flag) << 8);
    VisSlot70* const end = list->begin + list->count;
    for (VisSlot70* cur = list->begin; cur != end; ++cur) {
        if (cur->hidden) continue;
        struct { VisSlot70* slot; u16 flags; } key{ cur, packedFlag };
        struct { u64 pad; VisNode70* node; u64 pad10; u8 inserted; } res{};
        w70m_vis_insert(bucket, &res, &key);
        if (res.inserted) {
            res.node->slot = cur;
            res.node->prevFlag = flag;
            res.node->currFlag = flag;
        } else if (res.node->currFlag != flag) {
            w70m_vis_notify(set->owner + 32, cur->key, res.node->currFlag, flag);
            res.node->currFlag = flag;
        }
    }
    return 1;
}

// 0x141D5B9E0 (2645B) Vorbis synthesis block decode entry
i32 __fastcall VorbisDecodeBlock70(VorbisState70* v, void* opb, i32 decodeMap) {
    VorbisCodecInfo70* info = v->info;
    VorbisModeTable70* tbl = reinterpret_cast<VorbisModeTable70*>(info->codecSetup);
    if (w70m_vorbis_read_bits(opb, 1))
        return -135;
    i32 modeBits = 0;
    u32 tmp = (tbl->modeCount > 0) ? static_cast<u32>(tbl->modeCount - 1) : 0u;
    while (tmp) {
        ++modeBits;
        tmp >>= 1;
    }
    const i32 mode = w70m_vorbis_read_bits(opb, modeBits);
    if (mode == -1 || mode >= tbl->modeCount)
        return -136;
    v->prevW = v->curW;
    v->curW = tbl->modeParams[mode * 2];
    for (i32 ch = 0; ch < info->channels; ++ch) {
        const i32 half = tbl->blockSizes[v->prevW] >> 2;
        std::memcpy(v->prev[ch], v->pcm[ch] + half * 4, static_cast<std::size_t>(half) * 4);
    }
    if (v->curW) {
        w70m_vorbis_read_bits(opb, 1);
        if (w70m_vorbis_read_bits(opb, 1) == -1)
            return -136;
    }
    if (decodeMap)
        w70m_vorbis_decode_map(v, opb, tbl->mappingParams + 40 * tbl->modeParams[mode * 2 + 1]);
    const i32 prevL = v->lW;
    v->lW = 0;
    const i32 curQuarter = tbl->blockSizes[v->curW] / 4;
    const i32 prevQuarter = tbl->blockSizes[v->prevW] / 4;
    v->granulePos = (prevL == -1) ? 0 : (prevQuarter + curQuarter);
    if (v->sequence == -1) {
        v->granulePos = 0;
        v->centerW = -1;
        v->sequence = 0;
        v->granulePos = 0;
    } else {
        ++v->sequence;
        v->centerW = (v->centerW == -1) ? 0 : (v->centerW + prevQuarter + curQuarter);
    }
    return 0;
}

// 0x14148C760 (2661B) particle billboard visibility test and view projection
char __fastcall ParticleEvalBillboard70(ParticleEmitter70* em, void* /*a2*/, const ParticleSrc70* src, ParticleOut70* out, const __m128* const* matPtr) {
    u32 idx = 0;
    if (em->probThreshold < 1.0f || em->sizeRange != 0.0f)
        idx = (static_cast<u8>(src->seed) + static_cast<u8>(static_cast<i32>(em->ageScale * src->age))) & 0x7Fu;
    if (em->probThreshold < g_w70m_rand_lut[idx])
        return 0;
    w70m_part_eval(em, src, &out->screenPos[3]);
    if (em->sizeRange != 0.0f) {
        const float k = em->sizeRange * g_w70m_rand_lut[idx] + em->sizeBias;
        out->sizeX *= k;
        out->sizeY *= k;
    }
    if (em->emitterFlags & 0x400u) {
        out->sizeX *= em->extraScale;
        out->sizeY *= em->extraScale;
    }
    out->sizeX *= em->baseScale;
    out->sizeY *= em->baseScale;
    const __m128* m = *matPtr;
    const __m128 vp = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_set1_ps(src->pos[1]), m[1]),
            _mm_mul_ps(_mm_set1_ps(src->pos[0]), m[0])),
        _mm_add_ps(
            _mm_mul_ps(_mm_set1_ps(src->pos[2]), m[2]),
            m[3]));
    float proj[4];
    w70m_part_proj(proj, &vp);
    out->screenPos[0] = proj[0];
    out->screenPos[1] = proj[1];
    out->screenPos[2] = proj[2];
    float inv = 1.0f;
    if (em->flags285 & 8u) {
        float mag = std::sqrt(std::fabs(out->sizeX * out->sizeY));
        if (mag < 0.01f) mag = 0.01f;
        else if (mag > 2.5f) mag = 2.5f;
        inv = 1.0f / mag;
    }
    out->invSize = inv;
    return 1;
}

} // extern "C"

} // namespace wow
