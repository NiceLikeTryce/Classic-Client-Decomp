#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>

namespace wow {

namespace {

struct BlzStr40 {
    char* data;
    u64 size;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(BlzStr40) == 40, "BlzStr40 size");

struct PbTokenizer {
    u8 pad00[128];
    void* inputStream;      // +0x80 (128)
    void* errorCollector;   // +0x88 (136)
    u8 curChar;             // +0x90 (144)
    u8 pad91[7];
    const char* buffer;     // +0x98 (152)
    i32 bufferSize;         // +0xA0 (160)
    i32 bufferPos;          // +0xA4 (164)
    u8 readError;           // +0xA8 (168)
    u8 padA9[3];
    i32 line;               // +0xAC (172)
    i32 column;             // +0xB0 (176)
    u8 padB4[4];
    BlzStr40* commentDst;   // +0xB8 (184)
    i32 commentStart;       // +0xC0 (192)
    u8 allowFloatSuffix;    // +0xC4 (196)
    u8 padC5[7];
    u8 requireSpaceAfterNum;// +0xCC (204)
};
static_assert(offsetof(PbTokenizer, inputStream) == 128, "PbTokenizer::inputStream");
static_assert(offsetof(PbTokenizer, curChar) == 144, "PbTokenizer::curChar");
static_assert(offsetof(PbTokenizer, bufferPos) == 164, "PbTokenizer::bufferPos");
static_assert(offsetof(PbTokenizer, commentDst) == 184, "PbTokenizer::commentDst");
static_assert(offsetof(PbTokenizer, requireSpaceAfterNum) == 204, "PbTokenizer::requireSpaceAfterNum");

struct BvhTri96 {
    __m128 minPt;           // +0x00
    __m128 maxPt;           // +0x10
    __m128 center;          // +0x20
    u32 pad30;              // +0x30
    float halfArea;         // +0x34 (52)
    i32 i0, i1, i2;         // +0x38..+0x43 (56..64)
    i32 adj0, adj1, adj2;   // +0x44..+0x4F (68..76)
    u32 matId;              // +0x50 (80)
    u16 flags;              // +0x54 (84)
    u8 pad56[10];
};
static_assert(sizeof(BvhTri96) == 96, "BvhTri96 size");

struct BvhEdge32 {
    i32 v0;                 // +0x00
    i32 v1;                 // +0x04
    u64 key;                // +0x08
    i32 next;               // +0x10
    i32 tri0;               // +0x14
    i32 tri1;               // +0x18
    u32 pad1C;
};
static_assert(sizeof(BvhEdge32) == 32, "BvhEdge32 size");

struct BvhEdgeMap {
    BvhEdge32* nodes;       // +0x00
    i32 nodeCount;          // +0x08
    i32 nodeCap;            // +0x0C
    i32 pad10;              // +0x10
    i32 freeHead;           // +0x14
    i32* buckets;           // +0x18
    u64 bucketCount;        // +0x20
};
static_assert(offsetof(BvhEdgeMap, buckets) == 24, "BvhEdgeMap::buckets");

struct BvhMeshInput {
    __m128* verts;          // +0x00
    const u8* tris;         // +0x08
    i32 triCount;           // +0x10 (16)
};

struct BvhBuilder {
    u8 pad00[32];
    BvhTri96* tris;         // +0x20 (32)
    i32 triCap;             // +0x28 (40)
    i32 triCount;           // +0x2C (44)
    void* nodes;            // +0x30 (48)
    i32 nodeCursor;         // +0x38 (56)
    i32 maxNodes;           // +0x3C (60)
};
static_assert(offsetof(BvhBuilder, tris) == 32, "BvhBuilder::tris");
static_assert(offsetof(BvhBuilder, nodes) == 48, "BvhBuilder::nodes");

struct BvhOutMesh {
    u8 pad00[8];
    __m128* outVerts;       // +0x08
    u8 pad10[12];
    i32 outVertCount;       // +0x1C (28)
    u8 pad20[8];
    float totalArea;        // +0x28 (40)
    u32 pad2C;
};
static_assert(offsetof(BvhOutMesh, outVertCount) == 28, "BvhOutMesh::outVertCount");
static_assert(offsetof(BvhOutMesh, totalArea) == 40, "BvhOutMesh::totalArea");

struct PhysShapeInput {
    u8 pad00[48];
    i32 count;              // +0x30 (48)
    u32 pad34;
    u8* entries;            // +0x38 (56)
};

struct PhysShapeDesc {
    u8 pad00[32];
    u8 type;                // +0x20 (32)
    u8 pad21[3];
    i32 index;              // +0x24 (36)
};

struct PhysOutputBatch {
    u8 pad00[48];
    u8* shapes;             // +0x30 (48)
    i32 shapeCount;         // +0x38 (56)
};

struct PhysWorldRef {
    u8 pad00[1672];
    u8* tableType3;         // +0x688 (1672)
    u8 pad690[16];
    u8* tableOther;         // +0x6A0 (1696)
};
static_assert(offsetof(PhysWorldRef, tableType3) == 1672, "PhysWorldRef::tableType3");
static_assert(offsetof(PhysWorldRef, tableOther) == 1696, "PhysWorldRef::tableOther");

struct PhysTriBlock256 {
    u8 bytes[256];
};
static_assert(sizeof(PhysTriBlock256) == 256, "PhysTriBlock256 size");

struct PhysVertCtx {
    u8 pad00[96];
    u64 f60;                // +0x60
    u64 f68;                // +0x68
    u64 f70;                // +0x70
    u16 f78;                // +0x78
    u8 f7A;                 // +0x7A
    u8 pad7B;
    i32 f7C;                // +0x7C
    i32 tag80;              // +0x80
    std::int16_t f84;       // +0x84
};

__forceinline u64 w50a_EdgeHash(u64 k) {
    k = (~k) + (k << 18);
    k = k ^ (k >> 31);
    k = k * 21u;
    k = k ^ (k >> 11);
    k = k * 65u;
    return k ^ (k >> 22);
}

__forceinline __m128 w50a_RotateVecQuat(__m128 v, __m128 q) {
    __m128 qyzx = _mm_shuffle_ps(q, q, 201);
    __m128 t0 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(v, qyzx));
    __m128 t1 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(q, q, 255), v), _mm_shuffle_ps(t0, t0, 201));
    __m128 t2 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t1, t1, 201), q), _mm_mul_ps(t1, qyzx));
    __m128 t3 = _mm_shuffle_ps(t2, t2, 201);
    return _mm_add_ps(_mm_add_ps(t3, t3), v);
}

} // namespace

extern "C" {
void w50a_BlzFree(void* ptr, const char* tag, u32 line);                             // 0x14020BD90
void* w50a_MemMove(void* dst, const void* src, u64 size);                            // 0x1404FFE30
void* w50a_MemSet(void* dst, i32 val, u64 size);                                     // 0x140500610
void w50a_StrReserve(void* str, u64 len);                                            // 0x1401FF710
void w50a_StrAppend(void* str, const char* s, u64 len);                              // 0x140200E90
void w50a_StrErase(void* str, u64 pos, std::int64_t count);                                   // 0x141F66D00

void w50a_TokRefresh(void* tok);                                                     // 0x142259960
void w50a_TokNextChar(void* tok);                                                    // 0x1422580F0
void w50a_TokAddError(void* tok, const char* msg);                                   // 0x142254CF0
void w50a_TokConsumeDigits(void* tok);                                               // 0x142254EE0
void w50a_TokConsumeExponent(void* tok, const char* msg);                            // 0x142254B40

void* w50a_PhysAlloc(u64 size, u64 align, const char* tag);                          // 0x1423C6210
void w50a_PhysFree(void* ptr);                                                       // 0x1423C6280
u8 w50a_PhysTriDegenerate(const __m128* a, const __m128* b, const __m128* c);        // 0x1423E05B0
void w50a_BvhEdgeMapReserve(void* map, u32 cap);                                     // 0x142425A10
u32 w50a_BvhBuildSah(void* bvh, void* tris, i32 count, void* scratchA, void* scratchB); // 0x142425B60
void w50a_BvhFinalize(void* bvh, void* outMesh, u32 rootIdx);                        // 0x142425750
void w50a_PhysFetchShape3(void* src, void* outCtx, u32 id, u32 mask);                // 0x1423F4E80
void w50a_PhysFetchShapeN(void* src, void* outCtx, u32 id, u32 mask);                // 0x1423F14F0
void w50a_PhysBuildBlockA(void* outBlock, void* shapeEntry, void* ctx, std::int64_t a4, std::int64_t a5); // 0x142424120
void w50a_PhysBuildBlockB(void* outBlock, void* shapeEntry, void* ctx, std::int64_t a4);      // 0x142421D40
void w50a_PhysEmitBatch(void* s1, void* s2, void* outBatch, void* blocks, i32 count,
                        __m128* rot, std::int64_t extra);                                     // 0x1423EE280

extern const float* w50a_dctTw0;        // 0x142BCE830
extern const float* w50a_dctTw1;        // 0x142BCE838
extern const float* w50a_dctTw2;        // 0x142BCE840
extern const float* w50a_dctTw3;        // 0x142BCE848
extern const float* w50a_dctTw4;        // 0x142BCE850
extern const __m128 w50a_halfVec;       // 0x14296C150
extern const __m128i w50a_edgeInit;     // 0x1427FDEC0
extern const __m128i w50a_triInit;      // 0x14296AB70
} // extern "C"

// 0x141D2EEC0 (3719B)
void Dct16ButterflySplitPair(float* outHi, float* outLo, const float* in) {
    float s0[16];
    float d0[16];
    for (i32 i = 0; i < 16; ++i) {
        s0[i] = in[i] + in[31 - i];
        d0[i] = (in[i] - in[31 - i]) * w50a_dctTw0[i];
    }

    float s1[8], d1[8], sd1[8], dd1[8];
    for (i32 i = 0; i < 8; ++i) {
        s1[i] = s0[i] + s0[15 - i];
        d1[i] = (s0[i] - s0[15 - i]) * w50a_dctTw1[i];
        sd1[i] = d0[i] + d0[15 - i];
        dd1[i] = (d0[i] - d0[15 - i]) * w50a_dctTw1[i];
    }

    float s2[4], d2[4], sd2[4], dd2[4], ds2[4], dd2b[4], ds2b[4], ddd2[4];
    for (i32 i = 0; i < 4; ++i) {
        s2[i] = s1[i] + s1[7 - i];
        d2[i] = (s1[i] - s1[7 - i]) * w50a_dctTw2[i];
        sd2[i] = d1[i] + d1[7 - i];
        dd2[i] = (d1[i] - d1[7 - i]) * w50a_dctTw2[i];
        ds2[i] = sd1[i] + sd1[7 - i];
        dd2b[i] = (sd1[i] - sd1[7 - i]) * w50a_dctTw2[i];
        ds2b[i] = dd1[i] + dd1[7 - i];
        ddd2[i] = (dd1[i] - dd1[7 - i]) * w50a_dctTw2[i];
    }

    auto stage3 = [&](const float a[4], float outA[2], float outB[2]) {
        outA[0] = a[0] + a[3];
        outA[1] = a[1] + a[2];
        outB[0] = (a[0] - a[3]) * w50a_dctTw3[0];
        outB[1] = (a[1] - a[2]) * w50a_dctTw3[1];
    };

    float e[8][2], o[8][2];
    stage3(s2, e[0], o[0]);
    stage3(d2, e[1], o[1]);
    stage3(sd2, e[2], o[2]);
    stage3(dd2, e[3], o[3]);
    stage3(ds2, e[4], o[4]);
    stage3(dd2b, e[5], o[5]);
    stage3(ds2b, e[6], o[6]);
    stage3(ddd2, e[7], o[7]);

    float t4 = w50a_dctTw4[0];
    auto leaf = [&](const float a[2], float& sumOut, float& diffOut) {
        sumOut = a[0] + a[1];
        diffOut = (a[0] - a[1]) * t4;
    };

    float r[16][2];
    for (i32 i = 0; i < 8; ++i) {
        leaf(e[i], r[i * 2][0], r[i * 2][1]);
        leaf(o[i], r[i * 2 + 1][0], r[i * 2 + 1][1]);
    }

    float c0 = r[0][0], c16 = r[0][1];
    float c8 = r[1][0], c24 = r[1][0] + r[1][1];
    float c4 = r[2][0] + r[3][0], c12 = r[2][1] + r[3][0] + r[3][1];
    float c20 = r[2][1] + r[3][1], c28 = r[3][1];
    (void)c24;

    outHi[256] = c0;
    outHi[192] = c4;
    outHi[128] = c8;
    outHi[64] = c12;
    outHi[0] = c16;

    outLo[0] = c16;
    outLo[64] = r[2][1] + r[3][1];
    outLo[128] = r[1][1];
    outLo[192] = r[2][1];
    outLo[224] = r[7][1];

    float b0 = r[4][0] + r[5][0];
    float b1 = r[4][1] + r[5][0] + r[5][1];
    float b2 = r[4][1] + r[5][1];
    outHi[224] = b0 + r[6][0] + r[7][0];
    outHi[160] = b1 + r[6][0] + r[7][0];
    outHi[96] = b1 + r[6][1] + r[7][0] + r[7][1];
    outHi[32] = r[4][1] + r[6][1] + r[7][0] + r[7][1];
    outLo[32] = r[4][1] + r[6][1] + r[7][1];
    outLo[96] = r[5][1] + r[6][1] + r[7][1];
    outLo[160] = r[5][1] + r[7][1];
    (void)b2; (void)c20; (void)c28;

    float d2s = r[12][0] + r[13][0];
    float d2d = r[12][1] + r[13][1];
    float d3s = r[14][0] + r[15][0];
    float d3d = r[14][1] + r[15][1];
    outHi[240] = r[8][0] + r[9][0] + r[10][0] + r[11][0] + d2s + d3s;
    outHi[208] = r[8][1] + r[9][0] + r[10][0] + r[11][0] + d2s + d3s;
    outHi[176] = r[8][1] + r[9][0] + r[10][1] + r[11][0] + d2s + d3s;
    outHi[144] = r[9][1] + r[10][1] + r[11][0] + d2s + d3s;
    outHi[112] = r[9][1] + r[10][1] + r[11][1] + d2s + d3s;
    outHi[80] = r[10][1] + r[11][1] + d2s + d3s;
    outHi[48] = r[10][1] + r[11][1] + d2d + d3s;
    outHi[16] = r[11][1] + d2d + d3s;
    outLo[16] = r[11][1] + d2d + d3d;
    outLo[48] = r[10][1] + r[11][1] + d2d + d3d;
    outLo[80] = r[10][1] + d2d + d3d;
    outLo[112] = r[10][1] + d3d;
    outLo[144] = r[12][1] + r[14][1] + r[15][1];
    outLo[176] = r[13][1] + r[14][1] + r[15][1];
    outLo[208] = r[13][1] + r[15][1];
    outLo[240] = r[15][1];
}

static void w50a_TokFlushComment(PbTokenizer* tok, i32 endPos) {
    if (!tok->commentDst) return;
    if (endPos > tok->commentStart) {
        w50a_StrAppend(tok->commentDst, tok->buffer + tok->commentStart,
                       static_cast<u64>(endPos - tok->commentStart));
    }
    tok->commentStart = 0;
}

static u8 w50a_TokAdvanceChar(PbTokenizer* tok) {
    ++tok->bufferPos;
    if (tok->bufferPos < tok->bufferSize) {
        tok->curChar = static_cast<u8>(tok->buffer[tok->bufferPos]);
        return tok->curChar;
    }
    if (!tok->readError) {
        w50a_TokFlushComment(tok, tok->bufferSize);
        tok->buffer = nullptr;
        tok->bufferPos = 0;
        const char* data = nullptr;
        using NextFn = u8 (*)(void*, const char**, i32*);
        while (reinterpret_cast<NextFn>((*static_cast<void***>(tok->inputStream))[1])(
                   tok->inputStream, &data, &tok->bufferSize)) {
            if (tok->bufferSize != 0) {
                tok->buffer = data;
                tok->curChar = static_cast<u8>(data[0]);
                return tok->curChar;
            }
        }
        tok->bufferSize = 0;
        tok->readError = 1;
    }
    tok->curChar = 0;
    return 0;
}

static void w50a_TokReportErr(PbTokenizer* tok, i32 line, i32 col, const char* msg) {
    constexpr char kDTag[] = ".D";
    BlzStr40 s{};
    s.data = s.inlineBuf;
    s.cap = static_cast<std::int64_t>(0x800000000000000FuLL);
    u64 len = std::strlen(msg);
    w50a_StrReserve(&s, len);
    std::memcpy(s.data, msg, len);
    s.data[len] = '\0';
    s.size = len;
    using ErrFn = void (*)(void*, i32, i32, BlzStr40*);
    reinterpret_cast<ErrFn>((*static_cast<void***>(tok->errorCollector))[1])(tok->errorCollector, line, col, &s);
    if (s.cap >= 0) w50a_BlzFree(s.data, kDTag, 0xFFFFFFFAu);
}

// 0x1422551F0 (3127B)
void PbTokenizerConsumeComment(void* rawTok, void* rawOutComment) {
    auto* tok = static_cast<PbTokenizer*>(rawTok);
    auto* outComment = static_cast<BlzStr40*>(rawOutComment);
    i32 startLine = tok->line;
    i32 startCol = tok->column - 2;
    if (outComment) {
        tok->commentStart = tok->bufferPos;
        tok->commentDst = outComment;
    }

    for (;;) {
        while (tok->curChar != 0 && tok->curChar != '*' && tok->curChar != '/' && tok->curChar != '\n') {
            tok->column = (tok->curChar == '\t') ? (tok->column - (tok->column % 8) + 8) : (tok->column + 1);
            ++tok->bufferPos;
            if (tok->bufferPos >= tok->bufferSize) w50a_TokRefresh(tok);
            else tok->curChar = static_cast<u8>(tok->buffer[tok->bufferPos]);
        }

        if (tok->curChar == '\n') {
            ++tok->line;
            tok->column = 0;
            ++tok->bufferPos;
            if (tok->bufferPos >= tok->bufferSize) w50a_TokRefresh(tok);
            else tok->curChar = static_cast<u8>(tok->buffer[tok->bufferPos]);
            if (outComment) {
                w50a_TokFlushComment(tok, tok->bufferPos);
                tok->commentDst = nullptr;
                tok->commentStart = -1;
            }
            while (tok->curChar == ' ' || tok->curChar == '\t' || tok->curChar == '\r') {
                tok->column = (tok->curChar == '\t') ? (tok->column - (tok->column % 8) + 8) : (tok->column + 1);
                w50a_TokAdvanceChar(tok);
            }
            if (tok->curChar == '\f') {
                ++tok->column;
                w50a_TokAdvanceChar(tok);
            }
            if (tok->curChar == '*') {
                ++tok->column;
                if (w50a_TokAdvanceChar(tok) == '/') {
                    ++tok->column;
                    w50a_TokAdvanceChar(tok);
                    return;
                }
            }
            if (outComment) {
                tok->commentStart = tok->bufferPos;
                tok->commentDst = outComment;
            }
            continue;
        }

        if (tok->curChar == '*') {
            ++tok->column;
            u8 next = w50a_TokAdvanceChar(tok);
            if (next == '/') {
                ++tok->column;
                w50a_TokAdvanceChar(tok);
                if (outComment) {
                    w50a_TokFlushComment(tok, tok->bufferPos);
                    tok->commentDst = nullptr;
                    tok->commentStart = -1;
                    w50a_StrErase(outComment, outComment->size - 2u, -1);
                }
                return;
            }
            if (next == 0) {
                w50a_TokReportErr(tok, tok->line, tok->column, "End-of-file inside block comment.");
                w50a_TokReportErr(tok, startLine, startCol, "  Comment started here.");
                if (outComment) {
                    w50a_TokFlushComment(tok, tok->bufferPos);
                    tok->commentDst = nullptr;
                    tok->commentStart = -1;
                }
                return;
            }
            continue;
        }

        if (tok->curChar == '/') {
            ++tok->column;
            if (w50a_TokAdvanceChar(tok) == '*') {
                w50a_TokReportErr(tok, tok->line, tok->column,
                                  "\"/*\" inside block comment.  Block comments cannot be nested.");
            }
            continue;
        }

        w50a_TokReportErr(tok, tok->line, tok->column, "End-of-file inside block comment.");
        w50a_TokReportErr(tok, startLine, startCol, "  Comment started here.");
        if (outComment) {
            w50a_TokFlushComment(tok, tok->bufferPos);
            tok->commentDst = nullptr;
            tok->commentStart = -1;
        }
        return;
    }
}

// 0x142424EA0 (2223B)
bool PhysicsBvhBuildMesh(void* rawBvh, void* rawOutMesh, const void* rawInput) {
    constexpr char kBufTag[] = "";
    auto* bvh = static_cast<BvhBuilder*>(rawBvh);
    auto* outMesh = static_cast<BvhOutMesh*>(rawOutMesh);
    auto* input = static_cast<const BvhMeshInput*>(rawInput);

    std::memset(outMesh, 0, sizeof(BvhOutMesh));
    i32 triCount = input->triCount;
    if (triCount > 0x4000000) triCount = 0x4000000;
    if (bvh->triCap < triCount) {
        bvh->triCap = triCount;
        w50a_PhysFree(bvh->tris);
        bvh->tris = static_cast<BvhTri96*>(w50a_PhysAlloc(static_cast<u64>(triCount) * 96u, 16u, kBufTag));
    }

    i32 maxVert = 0;
    for (i32 i = 0; i < triCount; ++i) {
        const u8* row = input->tris + static_cast<u64>(i) * 20u;
        i32 i0 = 0, i1 = 0, i2 = 0;
        u32 matId = 0;
        u16 flags = 0;
        std::memcpy(&i0, row, 4);
        std::memcpy(&i1, row + 4, 4);
        std::memcpy(&i2, row + 8, 4);
        std::memcpy(&matId, row + 12, 4);
        std::memcpy(&flags, row + 16, 2);

        __m128 v0 = input->verts[i0];
        __m128 v1 = input->verts[i1];
        __m128 v2 = input->verts[i2];
        if (w50a_PhysTriDegenerate(&v0, &v1, &v2)) continue;

        __m128 minPt = _mm_min_ps(_mm_min_ps(v0, v1), v2);
        __m128 maxPt = _mm_max_ps(_mm_max_ps(v0, v1), v2);
        __m128 center = _mm_mul_ps(_mm_add_ps(maxPt, minPt), w50a_halfVec);
        __m128 e0 = _mm_sub_ps(v1, v0);
        __m128 e1 = _mm_sub_ps(v2, v0);
        __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(e1, e1, 201), e0),
                              _mm_mul_ps(_mm_shuffle_ps(e0, e0, 201), e1));
        c = _mm_shuffle_ps(c, c, 201);
        __m128 sq = _mm_mul_ps(c, c);
        __m128 sh = _mm_shuffle_ps(sq, sq, 153);
        sq.m128_f32[0] = sq.m128_f32[0] + sh.m128_f32[0] + _mm_shuffle_ps(sh, sh, 85).m128_f32[0];
        float area = _mm_sqrt_ps(_mm_shuffle_ps(sq, sq, 0)).m128_f32[0] * 0.5f;

        if (bvh->triCount == bvh->triCap) {
            i32 grow = bvh->triCap + (bvh->triCap >> 1);
            i32 newCap = (grow > 2) ? grow : 2;
            bvh->triCap = newCap;
            auto* mem = static_cast<BvhTri96*>(w50a_PhysAlloc(static_cast<u64>(newCap) * 96u, 16u, kBufTag));
            w50a_MemMove(mem, bvh->tris, static_cast<u64>(bvh->triCount) * 96u);
            w50a_PhysFree(bvh->tris);
            bvh->tris = mem;
        }
        BvhTri96& dst = bvh->tris[bvh->triCount++];
        dst.minPt = minPt;
        dst.maxPt = maxPt;
        dst.center = center;
        dst.halfArea = area;
        dst.i0 = i0; dst.i1 = i1; dst.i2 = i2;
        dst.adj0 = -1; dst.adj1 = -1; dst.adj2 = -1;
        dst.matId = matId;
        dst.flags = flags;
        if (i0 + 1 > maxVert) maxVert = i0 + 1;
        if (i1 + 1 > maxVert) maxVert = i1 + 1;
        if (i2 + 1 > maxVert) maxVert = i2 + 1;
        outMesh->totalArea += area;
    }

    if (bvh->triCount == 0) {
        std::memset(outMesh, 0, sizeof(BvhOutMesh));
        return triCount <= 0;
    }

    BvhEdgeMap edgeMap{};
    std::memcpy(&edgeMap.nodeCount, &w50a_edgeInit, sizeof(w50a_edgeInit));
    w50a_BvhEdgeMapReserve(&edgeMap, static_cast<u32>(3 * bvh->triCount));
    u64 bMask = edgeMap.bucketCount - 1u;

    for (i32 ti = 0; ti < bvh->triCount; ++ti) {
        BvhTri96& tri = bvh->tris[ti];
        const i32 idx[3] = {tri.i0, tri.i1, tri.i2};
        i32* adj[3] = {&tri.adj0, &tri.adj1, &tri.adj2};
        for (i32 e = 0; e < 3; ++e) {
            i32 v0 = idx[e];
            i32 v1 = idx[(e + 1) % 3];
            u64 key = static_cast<u32>(v0) | (static_cast<u64>(static_cast<u32>(v1)) << 32);
            i32 cur = edgeMap.buckets[w50a_EdgeHash(key) & bMask];
            while (cur != -1 && edgeMap.nodes[cur].key != key) cur = edgeMap.nodes[cur].next;
            if (cur != -1) {
                BvhEdge32& en = edgeMap.nodes[cur];
                if (en.tri1 == -1) {
                    en.tri1 = ti;
                    *adj[e] = en.tri0;
                    BvhTri96& other = bvh->tris[en.tri0];
                    if (other.i0 == v1) other.adj0 = ti;
                    else if (other.i1 == v1) other.adj1 = ti;
                    else other.adj2 = ti;
                }
                continue;
            }
            u64 rkey = static_cast<u32>(v1) | (static_cast<u64>(static_cast<u32>(v0)) << 32);
            u64 rslot = w50a_EdgeHash(rkey) & bMask;
            i32 rcur = edgeMap.buckets[rslot];
            while (rcur != -1 && edgeMap.nodes[rcur].key != rkey) rcur = edgeMap.nodes[rcur].next;
            if (rcur == -1) {
                if (edgeMap.freeHead == -1) {
                    i32 newCap = (edgeMap.nodeCap + edgeMap.nodeCap / 2 > 2)
                               ? (edgeMap.nodeCap + edgeMap.nodeCap / 2) : 2;
                    auto* mem = static_cast<BvhEdge32*>(w50a_PhysAlloc(static_cast<u64>(newCap) * 32u, 16u, kBufTag));
                    w50a_MemSet(mem, 0, static_cast<u64>(newCap) * 32u);
                    w50a_MemMove(mem, edgeMap.nodes, static_cast<u64>(edgeMap.nodeCap) * 32u);
                    for (i32 k = edgeMap.nodeCap; k < newCap - 1; ++k) mem[k].next = k + 1;
                    mem[newCap - 1].next = -1;
                    w50a_PhysFree(edgeMap.nodes);
                    edgeMap.nodes = mem;
                    edgeMap.freeHead = edgeMap.nodeCap;
                    edgeMap.nodeCap = newCap;
                }
                rcur = edgeMap.freeHead;
                edgeMap.freeHead = edgeMap.nodes[rcur].next;
                edgeMap.nodes[rcur].key = rkey;
                edgeMap.nodes[rcur].next = edgeMap.buckets[rslot];
                edgeMap.buckets[rslot] = rcur;
            }
            BvhEdge32& en = edgeMap.nodes[rcur];
            en.v0 = v0;
            en.v1 = v1;
            en.tri0 = ti;
            en.tri1 = -1;
        }
    }

    outMesh->outVertCount = maxVert;
    outMesh->outVerts = static_cast<__m128*>(w50a_PhysAlloc(static_cast<u64>(maxVert) * 16u, 16u, kBufTag));
    w50a_MemSet(outMesh->outVerts, 0, static_cast<u64>(maxVert) * 16u);
    for (i32 i = 0; i < maxVert; ++i) {
        __m128 v = _mm_shuffle_ps(input->verts[i], input->verts[i], 39);
        v.m128_f32[0] = 0.0f;
        outMesh->outVerts[i] = _mm_shuffle_ps(v, v, 39);
    }

    bvh->nodeCursor = 0;
    bvh->maxNodes = 2 * bvh->triCount - 1;
    bvh->nodes = w50a_PhysAlloc(static_cast<u64>(bvh->maxNodes) * 80u, 16u, kBufTag);
    u8 scratchA[0xC00]{};
    u8 scratchB[5040]{};
    u32 root = w50a_BvhBuildSah(bvh, bvh->tris, bvh->triCount, scratchA, scratchB);
    w50a_BvhFinalize(bvh, outMesh, root);
    w50a_PhysFree(edgeMap.buckets);
    w50a_PhysFree(edgeMap.nodes);
    return true;
}

static u8 w50a_TransformShapeBatchImpl(
    PhysShapeInput* src, PhysWorldRef* world, PhysOutputBatch* outBatch, const PhysShapeDesc* desc,
    std::int64_t extraA, std::int16_t tagVal, std::int64_t extraB, __m128* xform, std::int64_t extraC, char clearFlag, bool modeA) {
    PhysTriBlock256 inlineBlocks[16]{};
    PhysTriBlock256* blocks = inlineBlocks;
    i32 cap = 16;
    i32 count = 0;

    for (i32 i = 0; i < src->count; ++i) {
        u8* entry = src->entries + static_cast<u64>(i) * 32u;
        u32 shapeId = 0;
        std::memcpy(&shapeId, entry, 4);
        PhysVertCtx ctx{};
        ctx.f60 = ~0uLL; ctx.f68 = ~0uLL; ctx.f70 = ~0uLL;
        ctx.f7C = -1; ctx.f84 = -1;
        if (desc->type == 3) {
            w50a_PhysFetchShape3(world->tableType3 + static_cast<u64>(desc->index) * 80u, &ctx, shapeId, 0xFFFFu);
        } else {
            w50a_PhysFetchShapeN(world->tableOther + static_cast<u64>(desc->index) * 48u, &ctx, shapeId, 0xFFFFu);
        }
        if (modeA && clearFlag) entry[22] = 0;

        PhysTriBlock256 blk{};
        std::memcpy(blk.bytes + 208, &w50a_triInit, 16);
        std::memcpy(blk.bytes + 224, &w50a_triInit, 16);
        for (i32 k = 0; k < 4; ++k) {
            i32 one = 0x10000;
            std::memcpy(blk.bytes + 48 + k * 48, &one, 4);
        }
        if (modeA) w50a_PhysBuildBlockA(&blk, entry + 16, &ctx, extraA, extraB);
        else w50a_PhysBuildBlockB(&blk, entry + 4, &ctx, extraA);

        std::int16_t numV = 0;
        std::memcpy(&numV, blk.bytes + 246, 2);
        if (numV <= 0) continue;

        std::memcpy(blk.bytes + 244, &tagVal, 2);
        auto tag16 = static_cast<std::int16_t>(ctx.tag80);
        for (i32 v = 0; v < numV; ++v) std::memcpy(blk.bytes + 48 + v * 48, &tag16, 2);

        if (count == cap) {
            cap *= 2;
            auto* mem = static_cast<PhysTriBlock256*>(w50a_PhysAlloc(static_cast<u64>(cap) * 256u, 16u, ""));
            w50a_MemMove(mem, blocks, static_cast<u64>(count) * 256u);
            if (blocks != inlineBlocks) w50a_PhysFree(blocks);
            blocks = mem;
        }
        blocks[count++] = blk;
    }

    if (count == 0) {
        if (blocks != inlineBlocks) w50a_PhysFree(blocks);
        return 0;
    }

    __m128 rot = xform[1];
    w50a_PhysEmitBatch(src, world, outBatch, blocks, count, &rot, extraC);

    for (i32 i = 0; i < outBatch->shapeCount; ++i) {
        auto* vPtr = reinterpret_cast<__m128*>(outBatch->shapes + static_cast<u64>(i) * 256u);
        vPtr[12] = w50a_RotateVecQuat(vPtr[12], xform[1]);
        std::int16_t vc = vPtr[15].m128_i16[3];
        for (i32 v = 0; v < vc; ++v) {
            vPtr[v * 3] = _mm_add_ps(w50a_RotateVecQuat(vPtr[v * 3], xform[1]), xform[0]);
        }
    }

    if (blocks != inlineBlocks) w50a_PhysFree(blocks);
    return 1;
}

// 0x1423ED5D0 (1289B)
u64 PhysicsTransformShapeBatchA(
    void* src, void* world, void* outBatch, const void* desc, std::int64_t a5,
    std::int16_t a6, std::int64_t a7, void* xform, std::int64_t a9, char clearFlag) {
    return w50a_TransformShapeBatchImpl(
        static_cast<PhysShapeInput*>(src), static_cast<PhysWorldRef*>(world),
        static_cast<PhysOutputBatch*>(outBatch), static_cast<const PhysShapeDesc*>(desc),
        a5, a6, a7, static_cast<__m128*>(xform), a9, clearFlag, true);
}

// 0x1423ED0E0 (1257B)
u64 PhysicsTransformShapeBatchB(
    void* src, void* world, void* outBatch, const void* desc, std::int64_t a5,
    std::int16_t a6, void* xform, std::int64_t a8) {
    return w50a_TransformShapeBatchImpl(
        static_cast<PhysShapeInput*>(src), static_cast<PhysWorldRef*>(world),
        static_cast<PhysOutputBatch*>(outBatch), static_cast<const PhysShapeDesc*>(desc),
        a5, a6, 0, static_cast<__m128*>(xform), a8, 0, false);
}

// 0x142255F30 (1016B)
u32 PbTokenizerConsumeNumber(void* rawTok, char startsWithZero, char startsWithDot) {
    auto* tok = static_cast<PbTokenizer*>(rawTok);
    bool isFloat = false;

    if (startsWithZero) {
        if (tok->curChar == 'x' || tok->curChar == 'X') {
            w50a_TokNextChar(tok);
            w50a_TokAddError(tok, "\"0x\" must be followed by hex digits.");
            goto tail_check;
        }
        if (static_cast<u8>(tok->curChar - '0') <= 9u) {
            while (static_cast<u8>(tok->curChar - '0') <= 7u) {
                if (tok->curChar == '\n') {
                    ++tok->line;
                    tok->column = 0;
                } else if (tok->curChar == '\t') {
                    tok->column = tok->column - (tok->column % 8) + 8;
                } else {
                    ++tok->column;
                }
                ++tok->bufferPos;
                if (tok->bufferPos >= tok->bufferSize) w50a_TokRefresh(tok);
                else tok->curChar = static_cast<u8>(tok->buffer[tok->bufferPos]);
            }
            if (static_cast<u8>(tok->curChar - '0') <= 9u) {
                w50a_TokReportErr(tok, tok->line, tok->column,
                                  "Numbers starting with leading zero must be in octal.");
                w50a_TokConsumeDigits(tok);
            }
            goto tail_check;
        }
    }

    if (!startsWithDot) {
        w50a_TokConsumeDigits(tok);
        if (tok->curChar != '.') goto check_exp;
        w50a_TokNextChar(tok);
    }
    isFloat = true;
    w50a_TokConsumeDigits(tok);

check_exp:
    if (tok->curChar == 'e' || tok->curChar == 'E') {
        w50a_TokNextChar(tok);
        isFloat = true;
        if (((tok->curChar - '+') & 0xFDu) == 0) w50a_TokNextChar(tok);
        w50a_TokConsumeExponent(tok, "\"e\" must be followed by exponent.");
    }
    if (tok->allowFloatSuffix && (tok->curChar == 'f' || tok->curChar == 'F')) {
        w50a_TokNextChar(tok);
        isFloat = true;
    }

tail_check: {
    u8 ch = tok->curChar;
    u64 letterMask = 0x3FFFFFF43FFFFFFuLL;
    bool isIdentChar = (static_cast<u8>(ch - 'A') <= 0x39u) &&
                       ((letterMask >> (ch - 'A')) & 1uLL);
    if (isIdentChar && tok->requireSpaceAfterNum) {
        w50a_TokReportErr(tok, tok->line, tok->column,
                          "Need space between number and identifier.");
    } else if (ch == '.') {
        if (isFloat) {
            w50a_TokReportErr(tok, tok->line, tok->column,
                              "Already saw decimal point or exponent; can't have another one.");
        } else {
            w50a_TokReportErr(tok, tok->line, tok->column,
                              "Hex and octal numbers must be integers.");
        }
    }
}
    return isFloat ? 4u : 3u;
}

} // namespace wow
