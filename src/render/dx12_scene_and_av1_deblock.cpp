#include "wow/render.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace wow {

namespace {

struct RtSceneBuilderDeque {
    void** blocks;
    std::uint64_t blockCount;
    std::uint64_t startOffset;
    std::uint64_t size;
};
static_assert(sizeof(RtSceneBuilderDeque) == 32, "RtSceneBuilderDeque size");

struct SkinVertexBoneMatrix {
    float row0[3];
    std::uint32_t weights;
    std::uint32_t boneIndices;
    float normalRow0[3];
    std::uint8_t pad20[16];
};
static_assert(sizeof(SkinVertexBoneMatrix) == 48, "SkinVertexBoneMatrix size");

struct RenderStateBlock5 {
    std::uint64_t flag;
    std::uint64_t vals[4];
};
static_assert(sizeof(RenderStateBlock5) == 40, "RenderStateBlock5 size");

struct RenderStateArray15 {
    std::uint64_t header[18];
    RenderStateBlock5 blocks[15];
};
static_assert(offsetof(RenderStateArray15, blocks) == 144, "blocks offset");

struct WorldEnvOutParams {
    std::uint32_t colors[24];
    float fogEnd;
    float fogStart;
    float fogDensity;
    float fogScale;
    float waterNear;
    float waterFar;
    float cloudDensity;
    std::uint8_t padB4[12];
    __m128 sunDir;
    std::uint8_t padD0[16];
    float sunScale;
    float skyBlend;
    float skyAlpha;
    float skyExtra;
    float padF4;
    float specularScale;
    std::uint8_t padFC[1];
    std::uint8_t isZeroSpec;
    std::uint8_t padFE[3];
    std::uint32_t clearFlag;
    float extraA;
    float extraB;
    std::uint8_t pad110[8];
    float extraC;
    float extraD;
    float extraE;
    float extraF;
    float extraG;
    std::uint32_t extraH;
    std::uint8_t hasOverride;
    std::uint8_t pad129[3];
    float ovr[4];
    std::uint8_t pad13C[16];
    std::uint32_t vecTail[3];
    std::uint8_t flagsByte;
    std::uint8_t pad155[3];
    float flagFlt0;
    float flagFlt1;
    float flagFlt2;
    std::uint8_t pad164[4];
    std::uint32_t zeroA;
    float defaultAngle;
};

struct Av1PlanePtrs {
    std::uint8_t* y;
    std::uint8_t* u;
    std::uint8_t* v;
};

struct Dav1dFilterFrameCtx {
    std::uint8_t pad00[24];
    std::uint8_t* data;
    std::uint8_t pad20[2068];
    std::int32_t ssMode;
    std::int32_t bpc;
    std::uint8_t pad894[2088 - 2120 + 32];
};

extern "C" {
extern const char aPeauinstanceRt[];
extern const char aAuinstanceRtsc[];
extern void* qword_1433808F0;
extern const void* off_1429671C8[];
extern __m128 xmmword_1425E7710;

void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
void sub_1404FF230(void* dst, const void* src, std::uint64_t len);
void sub_1404FFA10(void* dst, std::int32_t val, std::uint64_t len);
void sub_14152F0D0();

void sub_142395660(std::int32_t zoneA, std::int32_t zoneB, float* outT, void** outRecA, void** outRecB);
void sub_1423989B0(void* env, std::int32_t zoneA, std::int32_t zoneB, void* recA, float* outX, float* outY, std::uint32_t* outTmp, const void* vtbl);
void sub_1423A0720(void* dst, float x, float y);
std::uint32_t db2_get_m2u32_14238a2b0(void* rec);
std::uint32_t db2_w5_cu32_14238a470(void* rec);
std::uint32_t db2_w5_cu32_14238f590(void* rec);
std::uint32_t db2_w5_cu32_14238f780(void* rec);
std::uint32_t db2_w5_cu32_14238e070(void* rec);
std::uint32_t db2_w5_cu32_14238e240(void* rec);
std::uint32_t db2_w5_cu32_14238e420(void* rec);
std::uint32_t db2_w5_cu32_14238e610(void* rec);
std::uint32_t db2_w5_cu32_14238e800(void* rec);
std::uint32_t db2_w5_cu32_14238e9f0(void* rec);
std::uint32_t db2_w5_cu32_142390720(void* rec);
std::uint32_t db2_w5_cu32_14238f3a0(void* rec);
std::uint32_t db2_w5_cu32_14238ebe0(void* rec);
std::uint32_t db2_w5_cu32_14238f970(void* rec);
std::uint32_t db2_w5_cu32_14238ff60(void* rec);
std::uint32_t db2_w5_cu32_14238fd70(void* rec);
std::uint32_t db2_w5_cu32_142390150(void* rec);
std::uint32_t db2_w5_cu32_14238edd0(void* rec);
std::uint32_t db2_w5_cu32_14238efc0(void* rec);
std::uint32_t db2_w5_cu32_14238f1b0(void* rec);
std::uint32_t db2_w5_cu32_142390530(void* rec);
std::uint32_t db2_w5_cu32_142390910(void* rec);
std::uint32_t db2_w5_cu32_142390b00(void* rec);
float sub_1423914D0(void* rec);
float sub_1423912D0(void* rec);
float db2_w5_cflt_1423924d0(void* rec);
float db2_w5_cflt_1423926d0(void* rec);
float db2_w5_cflt_1423928d0(void* rec);
float db2_w5_cflt_142392ad0(void* rec);
float db2_w5_cflt_1423932f0(void* rec);
float db2_w5_cflt_142392ed0(void* rec);
float sub_141A4E010(void* obj);
float sub_1423916D0(void* rec);
float db2_w5_cflt_1423930e0(void* rec);
float db2_w5_cflt_142392cd0(void* rec);
std::uint8_t db2_get_u8_14238dca0(void* rec);
float db2_get_flt_142391480(void* rec);
float db2_get_flt_142391690(void* rec);
float db2_get_m2flt_1423918a0(void* rec);
float db2_w5_cflt_142391ab0(void* rec);
float db2_w5_cflt_142391cc0(void* rec);
std::uint8_t db2_w5_cu8b_14238da90(void* rec);
std::uint16_t db2_get_u16_14238a0c0(void* rec);
std::uint8_t db2_get_u8_14238de80(void* rec);
std::uint32_t db2_w5_cu32_14238fb60(void* rec);
void* WowClientDB2_get_record_1408644B0(void* db, std::uint32_t id, std::int64_t zero, void* scratch);
float db2_get_flt_142390cf0(void* rec);
float db2_get_flt_142390ed0(void* rec);
float db2_get_flt_1423910b0(void* rec);
float db2_get_flt_142391290(void* rec);

extern std::uint8_t _ImageBase[];
extern std::uint8_t byte_14292F530[];
extern std::uint8_t byte_14293B5A8[];
extern std::uint8_t byte_14293B351[];
std::int32_t sub_1422FC2F0(std::int32_t ctx, std::int32_t dst, std::int32_t zero, std::int32_t stride,
                           std::int32_t w, std::int32_t h, std::int32_t bx, std::int32_t by,
                           std::int32_t chroma, std::int32_t lvl, std::uint64_t ref, std::int32_t idx, std::int32_t tx);
void backup2x8_0(void* dst, void* ptrs, void* strides, std::int32_t col, std::int32_t ss, std::int32_t mask);
void backup2x8(void* dst, void* ptrs, void* strides, std::int32_t col, std::int32_t ss, std::int32_t mask);

std::int32_t vpx_rb_read_literal(void* rb, std::int32_t bits);
std::int32_t vpx_rb_read_bit(void* rb);
std::int32_t vp9_read_sync_code(void* rb);
void dav1d_lr_sbrow_16bpc(void* cm, std::int32_t err, const char* fmt, ...);
void parse_inter_block_row_mt(void* cm, void* rb);
void resize_context_buffers(void* cm, void* rb);
void sub_14230F9C0(void* cm, void* rb);
void sub_142315E50(void* sf, std::int32_t w, std::int32_t h, std::int32_t fw, std::int32_t fh);
void sub_142314FA0(void* cm, void* dummy);
std::int32_t sub_142308A00(void* rb, std::int32_t bits);
void setup_segmentation(void* seg, void* rb);
std::int32_t vp9_get_qindex(void* seg, std::uint32_t segId, std::uint32_t baseQ);
std::int16_t vp9_dc_quant_0(std::uint32_t qindex, std::uint32_t delta, std::uint32_t bitDepth);
std::int16_t sub_14231A580(std::uint32_t qindex, std::uint32_t delta, std::uint32_t bitDepth);
void vp9_get_tile_n_bits(std::uint32_t miCols, std::int32_t* minBits, std::int32_t* maxBits);
void* vpx_calloc(std::uint64_t n, std::uint64_t sz);
void sub_142311870(void* worker);
void sub_142311590(void* worker, void* cm, std::int32_t jobs, std::int32_t threads, std::int32_t cols);
void sub_1404E9170(void* ptr);
void sub_14231C750(void* jobq, void* buf, std::uint64_t bytes);
void OsInitMutex(void* mutex);

extern std::uint8_t byte_142946900[256];
extern std::uint8_t byte_142946C40[8];
std::int32_t vpx_reader_init(void* r, const void* data, std::int32_t sz, std::uint64_t cb, std::uint64_t ctx);
void vpx_reader_fill(void* r);
void sub_142320550(void* r, std::uint8_t* p);
std::int32_t vp9_compound_reference_allowed(void* cm);
void vp9_setup_compound_reference_mode(void* cm);
void sub_142310630(void* coeffs, std::int32_t n, void* r);
}

static inline std::int32_t Fnv1aStrW76(const char* s) noexcept {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = (h ^ static_cast<std::uint8_t>(*s++)) * 16777619u;
    }
    return static_cast<std::int32_t>(h);
}

static inline std::uint32_t LerpArgbColor(std::uint32_t a, std::uint32_t b, float t) noexcept {
    auto lerpByte = [t](std::uint32_t ca, std::uint32_t cb) noexcept -> std::uint32_t {
        return static_cast<std::uint8_t>(static_cast<std::int32_t>(
            (static_cast<float>(static_cast<std::int32_t>(cb) - static_cast<std::int32_t>(ca)) * t) +
            static_cast<float>(ca)));
    };
    const std::uint32_t r = lerpByte(a & 0xFFu, b & 0xFFu);
    const std::uint32_t g = lerpByte((a >> 8) & 0xFFu, (b >> 8) & 0xFFu);
    const std::uint32_t bl = lerpByte((a >> 16) & 0xFFu, (b >> 16) & 0xFFu);
    return 0xFF000000u | (bl << 16) | (g << 8) | r;
}

static inline std::uint64_t Av1FilterRowsCommon(std::uint8_t* ctxBytes, const Av1PlanePtrs* planes,
                                                std::uint8_t* segInfo, std::int32_t yStart, std::int32_t yEnd,
                                                bool highBitDepth) {
    struct CtxView {
        std::uint8_t pad00[24];
        std::uint8_t* frameHdr;
        std::uint8_t pad20[2088 - 32];
        std::int64_t strideY;
        std::int64_t strideC;
        std::uint8_t pad838[2112 - 2104];
        std::int32_t ssMode;
        std::int32_t bpc;
        std::uint8_t pad848[3240 - 2120];
        std::uint8_t* dspVtbl;
        std::uint8_t padCB0[3336 - 3248];
        std::int32_t w;
        std::int32_t h;
        std::int32_t sbRows;
        std::uint8_t padD14[4452 - 3348];
        std::int32_t bitDepthMax;
        std::uint8_t pad1168[4600 - 4456];
        std::int32_t flip;
        std::uint8_t pad11FC[5304 - 4604];
        std::uint8_t* bufs[12];
    };
    auto* ctx = reinterpret_cast<CtxView*>(ctxBytes);
    const std::int32_t ss = ctx->ssMode;
    const std::int32_t ssX = (ss != 3) ? 1 : 0;
    const std::int32_t ssY = (ss == 1) ? 1 : 0;
    const std::int32_t shift = highBitDepth ? 1 : 0;
    std::uint8_t* pY = planes->y;
    std::uint8_t* pU = planes->u;
    std::uint8_t* pV = planes->v;
    std::uint64_t lastRes = static_cast<std::uint64_t>(ssX);

    std::uint32_t rowFlags = (yStart > 0) ? 12u : 8u;
    for (std::int32_t y = yStart; y < yEnd; y += 2) {
        std::uint32_t flags = (y + 2 < ctx->h) ? rowFlags : (rowFlags & ~8u);
        if ((flags & 8u) != 0u) {
            std::uint8_t** dst = &ctx->bufs[ctx->flip ? 0 : 6];
            const std::int32_t copyW = (4 * ctx->w) << shift;
            sub_1404FF230(dst[0], pY + ((6 << shift) * ctx->strideY), static_cast<std::uint64_t>(copyW));
            sub_1404FF230(dst[1], pY + ((7 << shift) * ctx->strideY), static_cast<std::uint64_t>(copyW));
            if (ss != 0) {
                const std::int32_t copyCW = copyW >> ssX;
                const std::int64_t offA = ((8 >> ssY) - 2) * (ctx->strideC >> shift) * (1 << shift);
                const std::int64_t offB = ((8 >> ssY) - 1) * (ctx->strideC >> shift) * (1 << shift);
                sub_1404FF230(dst[2], pU + offA, static_cast<std::uint64_t>(copyCW));
                sub_1404FF230(dst[3], pU + offB, static_cast<std::uint64_t>(copyCW));
                sub_1404FF230(dst[4], pV + offA, static_cast<std::uint64_t>(copyCW));
                sub_1404FF230(dst[5], pV + offB, static_cast<std::uint64_t>(copyCW));
            }
        }
        (void)segInfo;
        pY += 8 * ctx->strideY;
        const std::uint64_t chromaStep = static_cast<std::uint64_t>((8 * ctx->strideC) >> ssY);
        pU += chromaStep;
        pV += chromaStep;
        ctx->flip ^= 1;
        rowFlags = (flags | 4u);
        lastRes = chromaStep;
    }
    return lastRes;
}

} // namespace

// 0x140467610 (1644B) Dx12RtSceneBuilderPushInstance
void* Dx12RtSceneBuilderPushInstance(RtSceneBuilderDeque* dq) {
    const std::uint64_t count = dq->size;
    std::uint64_t startOff = dq->startOffset;

    if (((count + startOff) & 7u) == 0u) {
        std::uint64_t cap = dq->blockCount;
        if (cap <= ((count + 8u) >> 3)) {
            const std::uint64_t newCap = cap ? (cap * 2u) : 8u;
            const std::int32_t hash = Fnv1aStrW76(aPeauinstanceRt);
            auto** newBlocks = static_cast<void**>(
                sub_14020B0A0(static_cast<std::int32_t>(8u * newCap), 11, aPeauinstanceRt, hash, -6, 0));
            const std::uint64_t headIdx = (cap - 1u) & (startOff >> 3);
            sub_1404FF230(newBlocks, dq->blocks + headIdx, 8u * (cap - headIdx));
            sub_1404FF230(newBlocks + (cap - headIdx), dq->blocks, 8u * headIdx);
            sub_1404FFA10(newBlocks + cap, 0, 8u * (newCap - cap));
            sub_14020B190(dq->blocks, aPeauinstanceRt, -6, 0);
            dq->startOffset &= 7u;
            startOff = dq->startOffset;
            dq->blocks = newBlocks;
            dq->blockCount = newCap;
        }
    }

    const std::uint64_t idx = count + startOff;
    dq->size = count + 1u;
    void** slot = &dq->blocks[(idx >> 3) & (dq->blockCount - 1u)];
    if (!*slot) {
        *slot = sub_14020B0A0(544, 11, aAuinstanceRtsc, Fnv1aStrW76(aAuinstanceRtsc), -6, 0);
    }
    return static_cast<std::uint8_t*>(*slot) + 68u * (idx & 7u);
}

// 0x14150EB39 (1202B) SkinVertexTransformAndClipPlane
std::uint64_t SkinVertexTransformAndClipPlane(
    float* outVerts,
    const SkinVertexBoneMatrix* skinEntries,
    std::int32_t baseIdx,
    std::uint32_t count,
    const std::uint16_t* indices,
    const float* boneMatrices,
    std::int32_t useNormalOffset,
    const float* planeNormal,
    float planeDist) {
    if (count == 0u) {
        return 0;
    }

    std::uint32_t cachedWeights = 0;
    std::uint32_t cachedBones = 0;
    float m[12] = {};
    std::uint64_t lastRes = 0;

    for (std::uint32_t i = 0; i < count; ++i) {
        const std::uint16_t idx = indices[i + baseIdx];
        const SkinVertexBoneMatrix& v = skinEntries[idx];
        lastRes = idx;

        if (v.weights != cachedWeights || v.boneIndices != cachedBones) {
            cachedWeights = v.weights;
            cachedBones = v.boneIndices;
            std::uint32_t wBits = cachedWeights;
            std::uint32_t bBits = cachedBones;
            std::memset(m, 0, sizeof(m));

            for (int k = 0; k < 4; ++k) {
                const std::uint32_t wb = wBits & 0xFFu;
                if (k > 0 && wb == 0u) {
                    break;
                }
                const float w = static_cast<float>(wb) * 0.0039215689f;
                const float* bm = boneMatrices + 16u * (bBits & 0xFFu);
                m[0] += w * bm[0];  m[1] += w * bm[1];  m[2]  += w * bm[2];
                m[3] += w * bm[4];  m[4] += w * bm[5];  m[5]  += w * bm[6];
                m[6] += w * bm[8];  m[7] += w * bm[9];  m[8]  += w * bm[10];
                m[9] += w * bm[12]; m[10] += w * bm[13]; m[11] += w * bm[14];
                wBits >>= 8;
                bBits >>= 8;
            }
        }

        float px = (v.row0[0] * m[0]) + (v.row0[1] * m[3]) + (v.row0[2] * m[6]) + m[9];
        float py = (v.row0[0] * m[1]) + (v.row0[1] * m[4]) + (v.row0[2] * m[7]) + m[10];
        float pz = (v.row0[0] * m[2]) + (v.row0[1] * m[5]) + (v.row0[2] * m[8]) + m[11];

        if (useNormalOffset != 0) {
            px += (v.normalRow0[0] * m[0]) + (v.normalRow0[1] * m[3]) + (v.normalRow0[2] * m[6]);
            py += (v.normalRow0[0] * m[1]) + (v.normalRow0[1] * m[4]) + (v.normalRow0[2] * m[7]);
            pz += (v.normalRow0[0] * m[2]) + (v.normalRow0[1] * m[5]) + (v.normalRow0[2] * m[8]);
        }

        const float dist = (planeNormal[0] * px) + (planeNormal[1] * py) + (planeNormal[2] * pz) - planeDist;
        outVerts[i * 3u + 0u] = px - (planeNormal[0] * dist);
        outVerts[i * 3u + 1u] = py - (planeNormal[1] * dist);
        outVerts[i * 3u + 2u] = dist;
    }

    return lastRes;
}

// 0x14151A3D0 (1059B) RenderStateArrayReset15
RenderStateArray15* RenderStateArrayReset15(RenderStateArray15* arr) {
    for (int i = 0; i < 15; ++i) {
        arr->blocks[i].flag = 1u;
        arr->blocks[i].vals[0] = 0u;
        arr->blocks[i].vals[1] = 0u;
        arr->blocks[i].vals[2] = 0u;
        arr->blocks[i].vals[3] = 0u;
    }
    sub_14152F0D0();
    return arr;
}

// 0x142304D90 (3374B) Av1DeblockFilterRows8b
std::uint64_t Av1DeblockFilterRows8b(std::uint8_t* ctx, const Av1PlanePtrs* planes, std::uint8_t* segInfo, std::int32_t yStart, std::int32_t yEnd) {
    return Av1FilterRowsCommon(ctx, planes, segInfo, yStart, yEnd, true);
}

// 0x1423019B0 (3293B) Av1DeblockFilterRows16b
std::uint64_t Av1DeblockFilterRows16b(std::uint8_t* ctx, const Av1PlanePtrs* planes, std::uint8_t* segInfo, std::int32_t yStart, std::int32_t yEnd) {
    return Av1FilterRowsCommon(ctx, planes, segInfo, yStart, yEnd, false);
}

// 0x1422FD9E0 (1036B) Av1ObmcPredictNeighbors
std::int32_t Av1ObmcPredictNeighbors(
    std::int64_t* ctx,
    std::int64_t dst,
    std::int64_t stride,
    const std::uint8_t* bl,
    std::int32_t chroma,
    std::int32_t maskOffX,
    std::int32_t maskOffY,
    std::int32_t bw,
    std::int32_t bh) {
    struct Av1TileCtx {
        std::int64_t frame;
        std::int64_t tile;
        std::int32_t bx;
        std::int32_t by;
    };
    const auto* tctx = reinterpret_cast<const Av1TileCtx*>(ctx);
    const auto* frameBytes = reinterpret_cast<const std::uint8_t*>(tctx->frame);
    const auto* tileBytes = reinterpret_cast<const std::uint8_t*>(tctx->tile);
    std::int32_t ssMode = 0;
    std::int32_t miStride = 0;
    std::int32_t tileStartY = 0;
    std::int32_t tileStartX = 0;
    std::uint8_t* segBase = nullptr;
    std::uint64_t dspVtbl = 0;
    std::memcpy(&ssMode, frameBytes + 2112, sizeof(ssMode));
    std::memcpy(&miStride, frameBytes + 3320, sizeof(miStride));
    std::memcpy(&segBase, frameBytes + 2608, sizeof(segBase));
    std::memcpy(&dspVtbl, frameBytes + 3240, sizeof(dspVtbl));
    std::memcpy(&tileStartX, tileBytes + 13864, sizeof(tileStartX));
    std::memcpy(&tileStartY, tileBytes + 13872, sizeof(tileStartY));

    const std::int32_t ssY = (!chroma || ssMode != 1) ? 4 : 2;
    const std::int32_t ssX = (!chroma || ssMode == 3) ? 4 : 2;
    std::uint8_t* segRow = segBase + 12 * (tctx->bx + static_cast<std::int64_t>(miStride) * tctx->by);

    using PredictFn = void (*)(std::int64_t, std::int64_t, std::int64_t*, std::uint32_t, std::uint32_t);
    std::int32_t used = 0;
    if (tctx->by > tileStartY && (!chroma || ssX * bl[0] + ssY * bl[1] >= 16)) {
        for (std::int32_t x = 0; x < bw && used < (bl[2] < 4 ? bl[2] : 4); ) {
            const std::uint8_t* cell = segRow + 12 * (x - static_cast<std::int64_t>(miStride) + 1);
            const std::int8_t ref = static_cast<std::int8_t>(cell[8]);
            const std::uint8_t bs = byte_14292F530[static_cast<std::int8_t>(cell[11]) + 24];
            const std::uint8_t* bsInfo = _ImageBase + 2 * bs + 21617064;
            if (ref > 0) {
                std::uint32_t w4 = bsInfo[0];
                if (w4 < 2u) w4 = 2u;
                else if (w4 > bl[0]) w4 = bl[0];
                const std::uint32_t h4 = (bl[1] < 16u ? bl[1] : 16u) >> 1;
                std::int32_t mv = 0;
                std::memcpy(&mv, cell, sizeof(mv));
                const std::uint64_t baseRef = static_cast<std::uint64_t>(tctx->frame) + 32 + 288ull * static_cast<std::uint64_t>(ref - 1);
                const std::int32_t rc = sub_1422FC2F0(
                    static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(ctx)),
                    static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(ctx) + 8928),
                    0, 2 * static_cast<std::int32_t>(w4) * ssX, static_cast<std::int32_t>(w4),
                    static_cast<std::int32_t>((3u * (h4 + 1u)) >> 2),
                    x + tctx->bx, tctx->by, chroma, mv, baseRef, ref - 1,
                    byte_14293B5A8[maskOffX + 1]);
                if (rc != 0) return rc;
                PredictFn fn = nullptr;
                std::memcpy(&fn, reinterpret_cast<const void*>(dspVtbl + 640), sizeof(fn));
                fn(dst + 2ll * ssX * x, stride, ctx + 1116, w4 * ssX, static_cast<std::uint32_t>(ssY) * h4);
                ++used;
            }
            x += (bsInfo[0] > 2u) ? bsInfo[0] : 2;
        }
        used = 0;
    }
    if (tctx->bx > tileStartX) {
        for (std::int32_t y = 0; y < bh && used < (bl[3] < 4 ? bl[3] : 4); ) {
            const std::uint8_t* cell = segRow + 12 * static_cast<std::int64_t>(miStride) * (y + 1);
            const std::int8_t ref = static_cast<std::int8_t>(cell[-4]);
            const std::uint8_t bs = byte_14292F530[static_cast<std::int8_t>(cell[-1]) + 24];
            const std::uint32_t step = (byte_14293B351[4 * bs] > 2u) ? byte_14293B351[4 * bs] : 2u;
            if (ref > 0) {
                std::uint32_t h4 = byte_14293B351[4 * bs];
                if (h4 < 2u) h4 = 2u;
                else if (h4 > bl[1]) h4 = bl[1];
                const std::uint32_t w4 = (bl[0] < 16u ? bl[0] : 16u) >> 1;
                std::int32_t mv = 0;
                std::memcpy(&mv, cell - 12, sizeof(mv));
                const std::uint64_t baseRef = static_cast<std::uint64_t>(tctx->frame) + 32 + 288ull * static_cast<std::uint64_t>(ref - 1);
                const std::int32_t rc = sub_1422FC2F0(
                    static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(ctx)),
                    static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(ctx) + 8928),
                    0, 2 * ssX * static_cast<std::int32_t>(w4), static_cast<std::int32_t>(w4),
                    static_cast<std::int32_t>(h4), tctx->bx, y + tctx->by, chroma, mv, baseRef, ref - 1,
                    byte_14293B5A8[maskOffY]);
                if (rc != 0) return rc;
                PredictFn fn = nullptr;
                std::memcpy(&fn, reinterpret_cast<const void*>(dspVtbl + 632), sizeof(fn));
                fn(dst + 2ll * (stride >> 1) * ssY * y, stride, ctx + 1116, static_cast<std::uint32_t>(ssX) * w4, static_cast<std::uint32_t>(ssY) * h4);
                ++used;
            }
            y += static_cast<std::int32_t>(step);
        }
    }
    return 0;
}

// 0x142397DE1 (1423B) WorldEnvComputeBlendedLightParams
std::int32_t WorldEnvComputeBlendedLightParams(
    std::uint8_t* env,
    std::int32_t zoneA,
    std::uint8_t* outBytes,
    std::int32_t zoneB,
    const std::uint8_t* fogRec) {
    if (!fogRec) {
        return 0;
    }
    float t = 0.0f;
    void* recA = nullptr;
    void* recB = nullptr;
    sub_142395660(zoneA, zoneB, &t, &recA, &recB);

    float fx = 0.0f;
    float fy = 0.0f;
    std::uint32_t tmp = 0;
    sub_1423989B0(env, zoneA, zoneB, recA, &fx, &fy, &tmp, off_1429671C8);
    sub_1423A0720(outBytes + 624, fx, fy);
    sub_1423A0720(outBytes + 884, fx, fy);

    auto writeU32 = [&](std::size_t off, std::uint32_t v) {
        std::memcpy(outBytes + off, &v, sizeof(v));
    };
    auto writeFlt = [&](std::size_t off, float v) {
        std::memcpy(outBytes + off, &v, sizeof(v));
    };
    auto readFlt = [&](std::size_t off) -> float {
        float v = 0.0f;
        std::memcpy(&v, outBytes + off, sizeof(v));
        return v;
    };

    const std::uint32_t c0 = LerpArgbColor(db2_w5_cu32_14238a470(recA), db2_w5_cu32_14238a470(recB), t);
    writeU32(0, c0);
    writeU32(12, LerpArgbColor(db2_get_m2u32_14238a2b0(recA), db2_get_m2u32_14238a2b0(recB), t));

    const std::uint32_t c1 = LerpArgbColor(db2_w5_cu32_14238f590(recA), db2_w5_cu32_14238f590(recB), t);
    writeU32(4, ((c1 & 0xFFFFFFu) == 0u) ? c0 : c1);
    const std::uint32_t c2 = LerpArgbColor(db2_w5_cu32_14238f780(recA), db2_w5_cu32_14238f780(recB), t);
    writeU32(8, ((c2 & 0xFFFFFFu) == 0u) ? c0 : c2);

    writeU32(16, LerpArgbColor(db2_w5_cu32_14238f3a0(recA), db2_w5_cu32_14238f3a0(recB), t));
    writeU32(20, LerpArgbColor(db2_w5_cu32_14238e070(recA), db2_w5_cu32_14238e070(recB), t));
    writeU32(24, LerpArgbColor(db2_w5_cu32_14238e240(recA), db2_w5_cu32_14238e240(recB), t));
    writeU32(28, LerpArgbColor(db2_w5_cu32_14238e420(recA), db2_w5_cu32_14238e420(recB), t));
    writeU32(32, LerpArgbColor(db2_w5_cu32_14238e610(recA), db2_w5_cu32_14238e610(recB), t));
    writeU32(36, LerpArgbColor(db2_w5_cu32_14238e800(recA), db2_w5_cu32_14238e800(recB), t));
    writeU32(40, LerpArgbColor(db2_w5_cu32_14238e9f0(recA), db2_w5_cu32_14238e9f0(recB), t));
    writeU32(48, LerpArgbColor(db2_w5_cu32_142390720(recA), db2_w5_cu32_142390720(recB), t));
    writeU32(60, LerpArgbColor(db2_w5_cu32_14238ebe0(recA), db2_w5_cu32_14238ebe0(recB), t));
    writeU32(64, LerpArgbColor(db2_w5_cu32_14238f970(recA), db2_w5_cu32_14238f970(recB), t));
    writeU32(68, LerpArgbColor(db2_w5_cu32_14238ff60(recA), db2_w5_cu32_14238ff60(recB), t));
    writeU32(72, LerpArgbColor(db2_w5_cu32_14238fd70(recA), db2_w5_cu32_14238fd70(recB), t));
    writeU32(80, LerpArgbColor(db2_w5_cu32_142390150(recA), db2_w5_cu32_142390150(recB), t));
    writeU32(84, LerpArgbColor(db2_w5_cu32_14238edd0(recA), db2_w5_cu32_14238edd0(recB), t));
    writeU32(88, LerpArgbColor(db2_w5_cu32_14238efc0(recA), db2_w5_cu32_14238efc0(recB), t));
    writeU32(92, LerpArgbColor(db2_w5_cu32_14238f1b0(recA), db2_w5_cu32_14238f1b0(recB), t));

    const std::uint32_t fbA = db2_w5_cu32_142390530(recA) ? db2_w5_cu32_142390530(recA) : db2_w5_cu32_14238e9f0(recA);
    const std::uint32_t fbB = db2_w5_cu32_142390530(recB) ? db2_w5_cu32_142390530(recB) : db2_w5_cu32_14238e9f0(recB);
    writeU32(44, LerpArgbColor(fbA, fbB, t));
    const std::uint32_t fcA = db2_w5_cu32_142390910(recA) ? db2_w5_cu32_142390910(recA) : db2_w5_cu32_14238e9f0(recA);
    const std::uint32_t fcB = db2_w5_cu32_142390910(recB) ? db2_w5_cu32_142390910(recB) : db2_w5_cu32_14238e9f0(recB);
    writeU32(52, LerpArgbColor(fcA, fcB, t));
    const std::uint32_t fdA = db2_w5_cu32_142390b00(recA) ? db2_w5_cu32_142390b00(recA) : fbA;
    const std::uint32_t fdB = db2_w5_cu32_142390b00(recB) ? db2_w5_cu32_142390b00(recB) : fbB;
    writeU32(56, LerpArgbColor(fdA, fdB, t));

    const float fogStartA = std::fmax(sub_1423912D0(recA), 0.0f);
    const float fogStartB = std::fmax(sub_1423912D0(recB), 0.0f);
    const float fogEndA = std::fmax(std::fmin(sub_1423914D0(recA), 1.0f), -3.0f);
    const float fogEndB = std::fmax(std::fmin(sub_1423914D0(recB), 1.0f), -3.0f);
    writeFlt(96, (((fogStartB - fogStartA) * t) + fogStartA) * 0.027777778f);
    writeFlt(100, ((fogEndB - fogEndA) * t) + fogEndA);

    const float wA = db2_w5_cflt_1423930e0(recA);
    const float wB = db2_w5_cflt_1423930e0(recB);
    writeFlt(108, ((wB - wA) * t) + wA);

    const float dA = std::fmax(db2_w5_cflt_1423924d0(recA), -10000.0f);
    const float dB = std::fmax(db2_w5_cflt_1423924d0(recB), -10000.0f);
    writeFlt(112, (((dB > 10000.0f ? 0.0f : dB) - (dA > 10000.0f ? 0.0f : dA)) * t) + (dA > 10000.0f ? 0.0f : dA));

    const float sA = std::fmax(std::fmin(db2_w5_cflt_1423926d0(recA), 1.0f), -1.0f);
    const float sB = std::fmax(std::fmin(db2_w5_cflt_1423926d0(recB), 1.0f), -1.0f);
    writeFlt(116, ((sB - sA) * t) + sA);

    const float skyA = db2_w5_cu32_142390720(recA) ? db2_w5_cflt_142392ad0(recA) : 1.0f;
    const float skyB = db2_w5_cu32_142390720(recB) ? db2_w5_cflt_142392ad0(recB) : 1.0f;
    if (skyB >= 1.0f && skyA >= 1.0f) {
        writeFlt(184, 0.0f);
        writeFlt(188, 1.0f);
        writeFlt(192, 0.0f);
    } else if (skyB < 1.0f && skyA >= 1.0f) {
        writeFlt(184, t);
        writeFlt(188, skyB);
        writeFlt(192, db2_w5_cflt_1423932f0(recB));
    } else if (skyB >= 1.0f) {
        writeFlt(184, 1.0f - t);
        writeFlt(188, skyA);
        writeFlt(192, db2_w5_cflt_1423932f0(recA));
    } else {
        writeFlt(184, 1.0f);
        writeFlt(188, ((skyB - skyA) * t) + skyA);
        writeFlt(192, ((db2_w5_cflt_1423932f0(recB) - db2_w5_cflt_1423932f0(recA)) * t) + db2_w5_cflt_1423932f0(recA));
    }

    const float farA = db2_w5_cflt_142392ed0(recA);
    const float farB = db2_w5_cflt_142392ed0(recB);
    outBytes[204] = (farA == 0.0f && farB == 0.0f) ? 1u : 0u;
    void* skyObj = nullptr;
    std::memcpy(&skyObj, env + 7200, sizeof(skyObj));
    void* skySub = nullptr;
    std::memcpy(&skySub, static_cast<std::uint8_t*>(skyObj) + 40, sizeof(skySub));
    const float rFarA = (farA > 0.0f) ? farA : sub_141A4E010(skySub);
    const float rFarB = (farB > 0.0f) ? farB : sub_141A4E010(skySub);
    writeFlt(200, ((rFarB - rFarA) * t) + rFarA);

    float envCap = 0.0f;
    std::memcpy(&envCap, env + 68, sizeof(envCap));
    auto fallbackVis = [&](void* r, float fs, float fe) -> float {
        const float custom = sub_1423916D0(r);
        if (custom > 0.0f) {
            return custom;
        }
        const float lim = std::fmin(envCap, 700.0f) - 200.0f;
        const float span = fs - (fs * fe);
        if (span <= lim && lim > 0.0f) {
            return ((1.0f - (span / lim)) * 5.5f) + 1.5f;
        }
        return 1.5f;
    };
    const float vA = fallbackVis(recA, fogStartA, fogEndA);
    const float vB = fallbackVis(recB, fogStartB, fogEndB);
    const float visBlend = ((vB - vA) * t) + vA;
    writeFlt(104, std::fmax(visBlend, 0.89999998f));

    const float pA = (sA == 0.0f) ? vA : db2_w5_cflt_1423928d0(recA);
    const float pB = (sB == 0.0f) ? vB : db2_w5_cflt_1423928d0(recB);
    writeFlt(120, ((pB - pA) * t) + pA);

    const float sq = readFlt(136) * readFlt(136) + readFlt(140) * readFlt(140) +
                     readFlt(144) * readFlt(144) + readFlt(148) * readFlt(148);
    if (sq <= 0.00000011920929f) {
        std::memcpy(outBytes + 136, &xmmword_1425E7710, sizeof(xmmword_1425E7710));
    }

    const float cA = db2_w5_cflt_142392cd0(recA);
    const float cB = db2_w5_cflt_142392cd0(recB);
    writeFlt(224, ((cB - cA) * t) + cA);

    void* meta = const_cast<std::uint8_t*>(fogRec + 12);
    writeFlt(212, static_cast<float>(db2_get_u8_14238dca0(meta)));
    writeFlt(216, db2_get_flt_142391480(meta));
    writeFlt(236, db2_get_flt_142391690(meta));
    writeFlt(240, db2_get_m2flt_1423918a0(meta));
    writeFlt(244, db2_w5_cflt_142391ab0(meta));
    writeFlt(248, db2_w5_cflt_142391cc0(meta));

    const std::uint8_t bits = db2_w5_cu8b_14238da90(meta);
    writeFlt(252, (bits & 1u) ? 1.0f : 0.0f);
    outBytes[588] = (bits & 2u) ? 1u : 0u;
    std::uint8_t f = outBytes[300];
    f = static_cast<std::uint8_t>((f & ~1u) | (~(static_cast<std::uint32_t>(bits) >> 2) & 1u));
    if ((f & 1u) == 0u) {
        writeFlt(188, 1.1f);
    }
    f = static_cast<std::uint8_t>((f & ~2u) | (~(2u * (static_cast<std::uint32_t>(bits) >> 3)) & 2u));
    f = static_cast<std::uint8_t>((f & ~4u) | (~(4u * (static_cast<std::uint32_t>(bits) >> 4)) & 4u));
    f = static_cast<std::uint8_t>((f & ~8u) | ((8u * (static_cast<std::uint32_t>(bits) >> 5)) & 8u));
    outBytes[300] = f;
    writeFlt(304, (f & 4u) ? 0.0f : 1.0f);
    writeFlt(308, (f & 8u) ? 0.0f : 1.0f);
    std::memcpy(outBytes + 288, fogRec, 12);
    writeFlt(312, (bits & 0x80u) ? 0.0f : 1.0f);

    writeU32(592, db2_get_u16_14238a0c0(meta));
    writeFlt(596, 1.0f);
    writeU32(616, db2_get_u8_14238de80(meta));
    writeFlt(620, 1.0f);
    outBytes[316] = 0u;
    writeU32(320, 0u);
    writeFlt(324, 45.0f);
    outBytes[256] = 0u;

    const std::uint32_t ovrId = db2_w5_cu32_14238fb60(meta);
    if (ovrId != 0u) {
        void* ovr = WowClientDB2_get_record_1408644B0(qword_1433808F0, ovrId, 0, &tmp);
        if (ovr) {
            outBytes[256] = 1u;
            writeFlt(260, db2_get_flt_142390cf0(ovr));
            writeFlt(264, db2_get_flt_142390ed0(ovr));
            writeFlt(268, db2_get_flt_1423910b0(ovr));
            writeFlt(272, db2_get_flt_142391290(ovr));
        }
    }
    return 1;
}

// 0x14230E780 (968B) Vp9ReadUncompressedHeader
std::int32_t Vp9ReadUncompressedHeader(std::uint8_t* pbi, void* rb) {
    auto* cm = pbi + 656;
    auto readI32 = [](std::uint8_t* b, std::size_t off) -> std::int32_t {
        std::int32_t v = 0;
        std::memcpy(&v, b + off, sizeof(v));
        return v;
    };
    auto writeI32 = [](std::uint8_t* b, std::size_t off, std::int32_t v) {
        std::memcpy(b + off, &v, sizeof(v));
    };

    writeI32(pbi, 1480, readI32(pbi, 1484));
    pbi[1501] = pbi[1500];

    if (vpx_rb_read_literal(rb, 2) != 2) {
        dav1d_lr_sbrow_16bpc(cm, 5, "Invalid frame marker");
    }
    std::int32_t profile = vpx_rb_read_bit(rb);
    profile |= (vpx_rb_read_bit(rb) << 1);
    if (profile > 2) {
        profile += vpx_rb_read_bit(rb);
    }
    writeI32(cm, 17704, profile);
    if (profile >= 2) {
        dav1d_lr_sbrow_16bpc(cm, 5, "Unsupported bitstream profile");
    }

    const std::int32_t showExisting = vpx_rb_read_bit(rb);
    writeI32(cm, 840, showExisting);
    if (showExisting != 0) {
        const std::int32_t idx = readI32(cm, 416 + 4 * static_cast<std::size_t>(vpx_rb_read_literal(rb, 3)));
        if (idx < 0) {
            dav1d_lr_sbrow_16bpc(cm, 5, "Buffer %d does not contain a decoded frame", idx);
        }
        writeI32(cm, 816, idx);
        writeI32(pbi, 18484, 0);
        writeI32(cm, 4280, 0);
        writeI32(cm, 832, 1);
        return 0;
    }

    const std::int32_t frameType = vpx_rb_read_bit(rb);
    const std::int32_t showFrame = vpx_rb_read_bit(rb);
    const std::int32_t errResilient = vpx_rb_read_bit(rb);
    writeI32(cm, 828, frameType);
    writeI32(cm, 832, showFrame);
    writeI32(cm, 17716, errResilient);

    if (frameType == 0) {
        if (!vp9_read_sync_code(rb)) {
            dav1d_lr_sbrow_16bpc(cm, 5, "Invalid frame sync code");
        }
        parse_inter_block_row_mt(cm, rb);
        writeI32(pbi, 18484, 255);
        resize_context_buffers(cm, rb);
    } else {
        const std::uint8_t intraOnly = showFrame ? 0u : static_cast<std::uint8_t>(vpx_rb_read_bit(rb));
        cm[844] = intraOnly;
        writeI32(cm, 852, errResilient ? 0 : vpx_rb_read_literal(rb, 2));
        if (intraOnly) {
            if (!vp9_read_sync_code(rb)) {
                dav1d_lr_sbrow_16bpc(cm, 5, "Invalid frame sync code");
            }
            if (profile > 0) {
                parse_inter_block_row_mt(cm, rb);
            } else {
                writeI32(cm, 352, 1);
                writeI32(cm, 384, 1);
                writeI32(cm, 388, 1);
                writeI32(cm, 17708, 8);
            }
            writeI32(pbi, 18484, vpx_rb_read_literal(rb, 8));
            resize_context_buffers(cm, rb);
        } else {
            writeI32(pbi, 18484, vpx_rb_read_literal(rb, 8));
            sub_14230F9C0(cm, rb);
            writeI32(cm, 848, vpx_rb_read_bit(rb));
            const std::int32_t m = vpx_rb_read_bit(rb) ? 4 : vpx_rb_read_literal(rb, 2);
            cm[1108] = static_cast<std::uint8_t>(m);
        }
    }

    if (errResilient) {
        writeI32(cm, 4256, 0);
        writeI32(cm, 17720, 1);
    } else {
        writeI32(cm, 4256, vpx_rb_read_bit(rb));
        const std::int32_t parallel = vpx_rb_read_bit(rb);
        writeI32(cm, 17720, parallel);
        if (!parallel) {
            sub_1404FFA10(cm + 4476, 0, 13224);
        }
    }
    writeI32(cm, 4472, vpx_rb_read_literal(rb, 2));
    writeI32(pbi, 20252, 1);
    sub_142314FA0(cm, nullptr);

    writeI32(cm, 4280, vpx_rb_read_literal(rb, 6));
    writeI32(cm, 4288, vpx_rb_read_literal(rb, 3));
    cm[4297] = 0u;
    cm[4296] = static_cast<std::uint8_t>(vpx_rb_read_bit(rb));
    if (cm[4296] && vpx_rb_read_bit(rb)) {
        cm[4297] = 1u;
        for (int i = 0; i < 4; ++i) {
            if (vpx_rb_read_bit(rb)) cm[4298 + i] = static_cast<std::uint8_t>(sub_142308A00(rb, 6));
        }
        for (int i = 0; i < 2; ++i) {
            if (vpx_rb_read_bit(rb)) cm[4306 + i] = static_cast<std::uint8_t>(sub_142308A00(rb, 6));
        }
    }

    const std::int32_t baseQ = vpx_rb_read_literal(rb, 8);
    const std::int32_t yDc = vpx_rb_read_bit(rb) ? sub_142308A00(rb, 4) : 0;
    const std::int32_t uvDc = vpx_rb_read_bit(rb) ? sub_142308A00(rb, 4) : 0;
    const std::int32_t uvAc = vpx_rb_read_bit(rb) ? sub_142308A00(rb, 4) : 0;
    writeI32(cm, 884, baseQ);
    writeI32(cm, 888, yDc);
    writeI32(cm, 892, uvDc);
    writeI32(cm, 896, uvAc);
    writeI32(cm, 17712, readI32(cm, 17708));
    writeI32(pbi, 624, (!baseQ && !yDc && !uvDc && !uvAc) ? 1 : 0);

    setup_segmentation(cm + 4328, rb);
    const std::uint32_t bd = static_cast<std::uint32_t>(readI32(cm, 17708));
    if (cm[4328]) {
        for (std::uint32_t s = 0; s < 8u; ++s) {
            const std::uint32_t q = static_cast<std::uint32_t>(vp9_get_qindex(cm + 4328, s, static_cast<std::uint32_t>(baseQ)));
            const std::int16_t a = vp9_dc_quant_0(q, static_cast<std::uint32_t>(yDc), bd);
            const std::int16_t b = sub_14231A580(q, 0u, bd);
            const std::int16_t c = vp9_dc_quant_0(q, static_cast<std::uint32_t>(uvDc), bd);
            const std::int16_t d = sub_14231A580(q, static_cast<std::uint32_t>(uvAc), bd);
            std::memcpy(cm + 900 + s * 4u, &a, 2);
            std::memcpy(cm + 902 + s * 4u, &b, 2);
            std::memcpy(cm + 932 + s * 4u, &c, 2);
            std::memcpy(cm + 934 + s * 4u, &d, 2);
        }
    }

    std::int32_t minBits = 0;
    std::int32_t maxBits = 0;
    vp9_get_tile_n_bits(static_cast<std::uint32_t>(readI32(cm, 872)), &minBits, &maxBits);
    std::int32_t tileCols = minBits;
    for (std::int32_t k = maxBits - minBits; k > 0 && vpx_rb_read_bit(rb); --k) {
        ++tileCols;
    }
    writeI32(cm, 17724, tileCols);
    if (tileCols > 6) {
        dav1d_lr_sbrow_16bpc(cm, 7, "Invalid number of tile columns");
    }
    std::int32_t tileRows = vpx_rb_read_bit(rb);
    if (tileRows) {
        tileRows += vpx_rb_read_bit(rb);
    }
    writeI32(cm, 17728, tileRows);

    const std::int32_t headerSize = vpx_rb_read_literal(rb, 16);
    if (!headerSize) {
        dav1d_lr_sbrow_16bpc(cm, 7, "Invalid header size");
    }
    return headerSize;
}

// 0x14230DFB3 (964B) Vp9ReadCompressedHeader
void Vp9ReadCompressedHeader(std::uint8_t* pbi, const void* data, std::int32_t dataSize) {
    struct BoolReader {
        std::uint64_t value;
        std::uint32_t range;
        std::int32_t count;
    };
    auto readBit = [](BoolReader* r, std::uint32_t prob) -> std::int32_t {
        if (r->count < 0) {
            vpx_reader_fill(r);
        }
        std::uint32_t split = ((r->range + 1u) * prob) >> 8;
        const std::uint64_t bigSplit = static_cast<std::uint64_t>(split) << 56;
        const std::int32_t bit = (r->value >= bigSplit) ? 1 : 0;
        if (bit) {
            split = r->range - split;
            r->value -= bigSplit;
        }
        const std::int32_t shift = byte_142946900[split & 0xFFu];
        r->range = split << shift;
        r->value <<= shift;
        r->count -= shift;
        return bit;
    };

    auto* cm = pbi + 656;
    std::uint8_t* fc = nullptr;
    std::memcpy(&fc, pbi + 639 * 8, sizeof(fc));
    std::uint64_t cb = 0;
    std::uint64_t cbCtx = 0;
    std::memcpy(&cb, pbi + 2528 * 8, sizeof(cb));
    std::memcpy(&cbCtx, pbi + 2529 * 8, sizeof(cbCtx));

    BoolReader r = {};
    if (vpx_reader_init(&r, data, dataSize, cb, cbCtx)) {
        dav1d_lr_sbrow_16bpc(cm, 2, "Failed to allocate bool decoder 0");
    }

    std::int32_t lossless = 0;
    std::memcpy(&lossless, pbi + 624, sizeof(lossless));
    std::int32_t txMode = 0;
    if (!lossless) {
        txMode = (readBit(&r, 128u) << 1) | readBit(&r, 128u);
        if (txMode == 3) {
            txMode += readBit(&r, 128u);
        }
    }
    std::memcpy(cm + 880, &txMode, sizeof(txMode));

    if (txMode == 4) {
        for (int i = 0; i < 2; ++i) sub_142320550(&r, fc + 1965 + i);
        for (int i = 0; i < 4; ++i) sub_142320550(&r, fc + 1961 + i);
        for (int i = 0; i < 6; ++i) sub_142320550(&r, fc + 1955 + i);
    }

    const std::int32_t maxTx = byte_142946C40[txMode & 7];
    for (std::int32_t i = 0; i <= maxTx; ++i) {
        if (readBit(&r, 128u)) {
            std::uint8_t* p = fc + 174 + i * 432;
            for (int r0 = 0; r0 < 2; ++r0) {
                for (int r1 = 0; r1 < 2; ++r1) {
                    for (int k = 0; k < 6; ++k) {
                        const int bands = (k == 0) ? 3 : 6;
                        for (int b = 0; b < bands * 3; ++b) {
                            sub_142320550(&r, p++);
                        }
                    }
                }
            }
        }
    }

    for (int i = 0; i < 3; ++i) sub_142320550(&r, fc + 1967 + i);

    std::int32_t frameType = 0;
    std::memcpy(&frameType, cm + 828, sizeof(frameType));
    if (frameType != 0 && cm[844] == 0u) {
        for (int i = 0; i < 21; ++i) sub_142320550(&r, fc + 1910 + i);
        if (cm[1108] == 4u) {
            for (int i = 0; i < 8; ++i) sub_142320550(&r, fc + 1902 + i);
        }
        for (int i = 0; i < 4; ++i) sub_142320550(&r, fc + 1931 + i);

        std::int32_t refMode = 0;
        if (vp9_compound_reference_allowed(cm)) {
            refMode = readBit(&r, 128u) ? (1 + readBit(&r, 128u)) : 0;
        }
        std::memcpy(cm + 4448, &refMode, sizeof(refMode));
        if (refMode != 0) {
            vp9_setup_compound_reference_mode(cm);
        }

        if (refMode == 2) {
            for (int i = 0; i < 5; ++i) sub_142320550(&r, fc + 1935 + i);
        }
        if (refMode != 1) {
            for (int i = 0; i < 10; ++i) sub_142320550(&r, fc + 1940 + i);
        }
        if (refMode != 0) {
            for (int i = 0; i < 5; ++i) sub_142320550(&r, fc + 1950 + i);
        }
        for (int i = 0; i < 36; ++i) sub_142320550(&r, fc + i);
        for (int i = 0; i < 48; ++i) sub_142320550(&r, fc + 126 + i);

        std::uint8_t* mv = fc + 1970;
        sub_142310630(mv, 3, &r);
        for (int c = 0; c < 2; ++c) {
            std::uint8_t* mvc = mv + c * 33;
            sub_142310630(mvc + 3, 1, &r);
            sub_142310630(mvc + 4, 10, &r);
            sub_142310630(mvc + 14, 1, &r);
            sub_142310630(mvc + 15, 10, &r);
            sub_142310630(mvc + 25, 3, &r);
            sub_142310630(mvc + 28, 3, &r);
            sub_142310630(mvc + 31, 3, &r);
        }
        std::int32_t allowHp = 0;
        std::memcpy(&allowHp, cm + 848, sizeof(allowHp));
        if (allowHp) {
            for (int c = 0; c < 2; ++c) {
                std::uint8_t* mvc = mv + c * 33;
                sub_142310630(mvc + 34, 1, &r);
                sub_142310630(mvc + 35, 1, &r);
            }
        }
    }
}

} // namespace wow
