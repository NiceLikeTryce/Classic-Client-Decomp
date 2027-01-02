// Physics polygon/box hull builders, broadphase query, JSON string parser, and string splitter.
#include "wow/core.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow::core {

struct alignas(16) PhysVec3 {
    float x, y, z;
};
static_assert(sizeof(PhysVec3) == 0x10, "PhysVec3 size");

struct PhysVec3Packed {
    float x, y, z;
};
static_assert(sizeof(PhysVec3Packed) == 0x0C, "PhysVec3Packed size");

struct PhysPlane {
    PhysVec3Packed normal;
    float dist;
};
static_assert(sizeof(PhysPlane) == 0x10, "PhysPlane size");

struct PhysHalfEdge {
    uint8_t twin;
    uint8_t origin;
    uint8_t faceIndex;
    uint8_t next;
};
static_assert(sizeof(PhysHalfEdge) == 0x04, "PhysHalfEdge size");

struct PhysPolygonMesh {
    PhysVec3Packed* verts;
    PhysPlane* planes;
    PhysHalfEdge* halfEdges;
    uint8_t* faceEdgeStart;
    uint8_t pad20[0x0C];
    int32_t vertCount;
    int32_t faceCount;
    int32_t halfEdgeCount;
};
static_assert(offsetof(PhysPolygonMesh, planes) == 0x08, "PhysPolygonMesh::planes");
static_assert(offsetof(PhysPolygonMesh, halfEdges) == 0x10, "PhysPolygonMesh::halfEdges");
static_assert(offsetof(PhysPolygonMesh, faceEdgeStart) == 0x18, "PhysPolygonMesh::faceEdgeStart");
static_assert(offsetof(PhysPolygonMesh, vertCount) == 0x2C, "PhysPolygonMesh::vertCount");

struct PhysTransformXform {
    __m128 pos;
    __m128 rot;
};

struct PhysHullBuildDesc {
    const void* verts;
    int32_t vertCount;
    float tolerance;
    float epsilon;
    uint32_t flags;
};

struct PhysBroadphaseEntry {
    uint8_t pad00[0x10];
    uint32_t objectId;
    uint8_t pad14[0x04];
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
    uint8_t pad30[0x08];
    float weight;
    uint8_t pad3C[0x0C];
};
static_assert(sizeof(PhysBroadphaseEntry) == 0x48, "PhysBroadphaseEntry size");
static_assert(offsetof(PhysBroadphaseEntry, objectId) == 0x10, "PhysBroadphaseEntry::objectId");
static_assert(offsetof(PhysBroadphaseEntry, minX) == 0x18, "PhysBroadphaseEntry::minX");
static_assert(offsetof(PhysBroadphaseEntry, weight) == 0x38, "PhysBroadphaseEntry::weight");

struct PhysQueryState {
    uint8_t pad00[0x14];
    float qx, qy, qz;
    uint8_t pad20[0x620];
    uint8_t* resultBuf;
    size_t resultCount;
    uint8_t pad650[0x178];
    size_t auxCount;
    uint8_t pad7D0[0xB68];
    PhysBroadphaseEntry* entries;
    size_t entryCount;
};
static_assert(offsetof(PhysQueryState, qx) == 0x14, "PhysQueryState::qx");
static_assert(offsetof(PhysQueryState, resultBuf) == 0x640, "PhysQueryState::resultBuf");
static_assert(offsetof(PhysQueryState, resultCount) == 0x648, "PhysQueryState::resultCount");
static_assert(offsetof(PhysQueryState, entries) == 0x1338, "PhysQueryState::entries");
static_assert(offsetof(PhysQueryState, entryCount) == 0x1340, "PhysQueryState::entryCount");

struct JsonSlice {
    const char* cur;
    const char* begin;
};

struct JsonParseState {
    uint8_t pad00[0x30];
    int32_t errorCode;
    size_t errorOffset;
};
static_assert(offsetof(JsonParseState, errorCode) == 0x30, "JsonParseState::errorCode");
static_assert(offsetof(JsonParseState, errorOffset) == 0x38, "JsonParseState::errorOffset");

struct JsonOutBuffer {
    uint8_t pad00[0x18];
    char* cur;
    char* end;
};

struct JsonValueStack {
    uint8_t pad00[0x10];
    void* allocator;
    uint8_t pad18[0x08];
    uint8_t stack[0x18];
    uint8_t* stackCur;
    uint8_t* stackEnd;
};
static_assert(offsetof(JsonValueStack, stackCur) == 0x38, "JsonValueStack::stackCur");
static_assert(offsetof(JsonValueStack, stackEnd) == 0x40, "JsonValueStack::stackEnd");

struct JsonBufAndLen {
    JsonOutBuffer* buf;
    uint32_t len;
};

struct CoreString {
    char* data;
    size_t len;
    size_t capAndFlag;
    char inlineBuf[16];
};
static_assert(sizeof(CoreString) == 0x28, "CoreString size");

struct CoreStringVec {
    CoreString* data;
    size_t size;
    size_t capAndFlag;
};
static_assert(sizeof(CoreStringVec) == 0x18, "CoreStringVec size");

extern "C" {
void* PhysPool_Alloc(uint32_t size, uint32_t align, const void* tag, uint32_t zero, const void* file); // 0x1423C5610
extern const uint8_t kPhysAllocTag[]; // 0x1425E1A15
extern const float kPhysEpsSq[4]; // 0x142967B20
extern const float kPhysHalf3[4]; // 0x142967B10
extern const float kPhysZero4[4]; // 0x142967AC0
extern const float kPhysNegSign4[4]; // 0x1425E7740
extern const float kPhysMinExtent4[4]; // 0x142967B40
extern const float kPhysHullTol; // 0x142967B30
extern const float kPhysHullEps; // 0x1427B6CE0
void PhysPolygon_Finalize(PhysPolygonMesh* mesh); // 0x1423C78B0
void PhysQuickHull_Init(void* qh); // 0x1423F6170
bool PhysQuickHull_Build(void* qh, const PhysHullBuildDesc* desc); // 0x1423F6C20
void PhysPolygon_CopyFromHull(PhysPolygonMesh* mesh, const void* qh); // 0x1423C7B30
void PhysQuickHull_Destroy(void* qh); // 0x1423F6720

extern const float kPhysQueryPad; // 0x1425E96F0
extern const float kPhysQueryMinWeight; // 0x1425E6D80
void PhysQuery_EvalEntry(
    const PhysBroadphaseEntry* entry, const float* pt,
    bool* outFlipA, bool* outFlipB, float* outDistA, float* outDistB); // 0x1423B52D0
void* PhysDb_LookupById(void* db, uint32_t id, uint32_t flag, void* tmp); // 0x1408638B0
extern uint8_t g_physObjectDb[]; // 0x142D1AEE0
void PhysQuery_AddHit(PhysQueryState* qs, void* obj, float dist, const PhysBroadphaseEntry* entry); // 0x1423A6C00
void PhysQuery_SortHits(void* begin, void* end, ptrdiff_t count, int32_t flag); // 0x1423B3F70

extern const uint8_t kJsonEscapeLut[256]; // 0x1425EE900
void JsonOutBuf_EncodeUtf8(JsonBufAndLen* ctx, uint32_t codepoint); // 0x1402871F0
void JsonOutBuf_Reserve(JsonOutBuffer* buf, uint32_t bytes); // 0x140287390
void JsonStack_Reserve(void* stack, uint32_t count); // 0x140287440
void JsonHandler_EmitString(void* slot, const char* str, uint32_t len, void* alloc); // 0x1402899F0

void CoreString_Reserve(CoreString* s, size_t cap); // 0x1401FEB10
void CoreStringVec_Grow(CoreStringVec* v, size_t needed); // 0x140213950
void CoreString_MoveCtor(CoreString* dst, CoreString* src); // 0x14027D160
void CoreMem_Free(void* ptr, const void* tag, int32_t line, uint32_t flags); // 0x14020B190
extern const uint8_t kCoreStringTag[]; // 0x142BE49A0
}

static __m128 PhysVecCross(__m128 a, __m128 b) {
    __m128 aYzx = _mm_shuffle_ps(a, a, 0xC9);
    __m128 bYzx = _mm_shuffle_ps(b, b, 0xC9);
    return _mm_shuffle_ps(_mm_sub_ps(_mm_mul_ps(a, bYzx), _mm_mul_ps(aYzx, b)),
                          _mm_sub_ps(_mm_mul_ps(a, bYzx), _mm_mul_ps(aYzx, b)), 0xC9);
}

static __m128 PhysRotateVecByQuat(__m128 q, __m128 v) {
    __m128 qW = _mm_shuffle_ps(q, q, 0xFF);
    __m128 t = _mm_add_ps(PhysVecCross(q, v), _mm_mul_ps(qW, v));
    __m128 t2 = PhysVecCross(q, t);
    return _mm_add_ps(v, _mm_add_ps(t2, t2));
}

// 0x1423C6730 (831B)
void PhysicsPolygon_InitFromVertices(PhysPolygonMesh* mesh, const __m128* verts, int32_t count) {
    mesh->planes = static_cast<PhysPlane*>(PhysPool_Alloc(0x20, 16, kPhysAllocTag, 0, kPhysAllocTag));
    mesh->verts = static_cast<PhysVec3Packed*>(
        PhysPool_Alloc(static_cast<uint32_t>(count * 12), 16, kPhysAllocTag, 0, kPhysAllocTag));
    mesh->halfEdges = static_cast<PhysHalfEdge*>(
        PhysPool_Alloc(static_cast<uint32_t>(count * 8), 16, kPhysAllocTag, 0, kPhysAllocTag));
    mesh->faceEdgeStart = static_cast<uint8_t*>(
        PhysPool_Alloc(2, 16, kPhysAllocTag, 0, kPhysAllocTag));
    mesh->faceCount = 2;
    mesh->halfEdgeCount = count * 2;
    mesh->vertCount = count;

    for (int32_t i = 0; i < count; ++i) {
        alignas(16) float tmp[4];
        _mm_store_ps(tmp, verts[i]);
        mesh->verts[i].x = tmp[0];
        mesh->verts[i].y = tmp[1];
        mesh->verts[i].z = tmp[2];

        int32_t base = i * 2;
        mesh->halfEdges[base].twin = 1;
        mesh->halfEdges[base].origin = static_cast<uint8_t>(i);
        mesh->halfEdges[base].faceIndex = 0;
        mesh->halfEdges[base].next = (i == count - 1) ? 0 : static_cast<uint8_t>(base + 2);

        mesh->halfEdges[base + 1].twin = 0xFF;
        mesh->halfEdges[base + 1].origin = (i == count - 1) ? 0 : static_cast<uint8_t>(i + 1);
        mesh->halfEdges[base + 1].faceIndex = 1;
        mesh->halfEdges[base + 1].next = (i == 0)
            ? static_cast<uint8_t>(count * 2 - 1)
            : static_cast<uint8_t>(base - 1);
    }

    mesh->faceEdgeStart[0] = 0;
    mesh->faceEdgeStart[1] = 1;

    __m128 zero = _mm_load_ps(kPhysZero4);
    __m128 normalSum = zero;
    __m128 centerSum = zero;
    __m128 prevEdge = zero;
    __m128 v0 = verts[0];
    for (int32_t i = 1; i < count; ++i) {
        __m128 edge = _mm_sub_ps(verts[i], v0);
        centerSum = _mm_add_ps(centerSum, edge);
        normalSum = _mm_add_ps(normalSum, PhysVecCross(prevEdge, edge));
        prevEdge = edge;
    }

    __m128 sq = _mm_mul_ps(normalSum, normalSum);
    float lenSq = _mm_cvtss_f32(sq)
                + _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55))
                + _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xAA));
    __m128 lenSqV = _mm_set1_ps(lenSq);
    if (_mm_movemask_ps(_mm_cmplt_ps(_mm_load_ps(kPhysEpsSq), lenSqV)) == 0xF && count != 0) {
        __m128 half = _mm_load_ps(kPhysHalf3);
        __m128 inv = _mm_rsqrt_ps(lenSqV);
        inv = _mm_add_ps(inv, _mm_mul_ps(inv, _mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(lenSqV, half), _mm_mul_ps(inv, inv)))));
        __m128 n = _mm_mul_ps(normalSum, inv);
        __m128 c = _mm_add_ps(v0, _mm_mul_ps(centerSum, _mm_set1_ps(1.0f / static_cast<float>(count))));
        __m128 negN = _mm_xor_ps(n, _mm_load_ps(kPhysNegSign4));

        alignas(16) float nf[4], cf[4], nnf[4];
        _mm_store_ps(nf, n);
        _mm_store_ps(cf, c);
        _mm_store_ps(nnf, negN);
        mesh->planes[0].normal = {nf[0], nf[1], nf[2]};
        mesh->planes[0].dist = nf[0] * cf[0] + nf[1] * cf[1] + nf[2] * cf[2];
        mesh->planes[1].normal = {nnf[0], nnf[1], nnf[2]};
        mesh->planes[1].dist = nnf[0] * cf[0] + nnf[1] * cf[1] + nnf[2] * cf[2];
        PhysPolygon_Finalize(mesh);
    }
}

// 0x1423C5D20 (743B)
void PhysicsBox_BuildConvexHull(PhysPolygonMesh* mesh, const PhysTransformXform* xf, const __m128* halfExtents) {
    __m128 ext = _mm_max_ps(*halfExtents, _mm_load_ps(kPhysMinExtent4));
    alignas(16) float ef[4];
    _mm_store_ps(ef, ext);
    float ex = ef[0], ey = ef[1], ez = ef[2];

    alignas(16) __m128 corners[8] = {
        _mm_setr_ps(-ex, -ey, -ez, 0.0f),
        _mm_setr_ps( ex, -ey, -ez, 0.0f),
        _mm_setr_ps( ex, -ey,  ez, 0.0f),
        _mm_setr_ps(-ex, -ey,  ez, 0.0f),
        _mm_setr_ps(-ex,  ey, -ez, 0.0f),
        _mm_setr_ps( ex,  ey, -ez, 0.0f),
        _mm_setr_ps( ex,  ey,  ez, 0.0f),
        _mm_setr_ps(-ex,  ey,  ez, 0.0f),
    };
    for (int i = 0; i < 8; ++i) {
        corners[i] = _mm_add_ps(PhysRotateVecByQuat(xf->rot, corners[i]), xf->pos);
    }

    PhysHullBuildDesc desc{};
    desc.verts = corners;
    desc.vertCount = 8;
    desc.tolerance = kPhysHullTol;
    desc.epsilon = kPhysHullEps;
    desc.flags = 0xFF;

    uint8_t qhBuf[0xD00] = {};
    PhysQuickHull_Init(qhBuf);
    if (PhysQuickHull_Build(qhBuf, &desc)) {
        PhysPolygon_CopyFromHull(mesh, qhBuf);
    }
    PhysQuickHull_Destroy(qhBuf);
}

// 0x1423B4FF0 (736B)
void PhysicsQuery_FindNearbyBodies(PhysQueryState* qs) {
    qs->resultCount = 0;
    qs->auxCount = 0;
    float px = qs->qx, py = qs->qy, pz = qs->qz;
    float pad = kPhysQueryPad;
    PhysBroadphaseEntry* end = qs->entries + qs->entryCount;

    for (PhysBroadphaseEntry* e = qs->entries; e != end; ++e) {
        if (px < e->minX - pad || py < e->minY - pad) {
            continue;
        }
        if (pz < e->minZ - pad && (e->minZ != 0.0f || e->maxZ != 0.0f)) {
            continue;
        }
        if (px <= e->maxX + pad && py <= e->maxY + pad && pz > e->maxZ + pad) {
            if (e->minZ != 0.0f || e->maxZ != 0.0f) {
                continue;
            }
        }
        if (std::fabs(e->weight) < kPhysQueryMinWeight) {
            continue;
        }

        bool flipA = false, flipB = false;
        float distA = 3.402823466e+38f;
        float distB = 3.402823466e+38f;
        float queryPt[3] = {px, py, pz};
        PhysQuery_EvalEntry(e, queryPt, &flipA, &flipB, &distA, &distB);
        if (flipA) distA = -distA;
        if (flipB) distB = -distB;
        distA -= pad;
        distB -= pad;
        if (distA < 0.0f && distB < 0.0f) {
            uint64_t tmp = 0;
            void* obj = PhysDb_LookupById(g_physObjectDb, e->objectId, 0, &tmp);
            if (!obj) {
                break;
            }
            float best = std::fmin(std::fabs(distA), std::fabs(distB));
            PhysQuery_AddHit(qs, obj, best, e);
        }
    }

    size_t byteSpan = qs->resultCount * sizeof(PhysBroadphaseEntry);
    PhysQuery_SortHits(qs->resultBuf, qs->resultBuf + byteSpan, static_cast<ptrdiff_t>(qs->resultCount), 0);
}

static bool ParseHex4(const char*& cur, uint32_t& outVal) {
    uint32_t v = 0;
    for (int i = 0; i < 4; ++i) {
        char c = *cur;
        v <<= 4;
        if (c >= '0' && c <= '9') {
            v += static_cast<uint32_t>(c - '0');
        } else if (c >= 'A' && c <= 'F') {
            v += static_cast<uint32_t>(c - 'A' + 10);
        } else if (c >= 'a' && c <= 'f') {
            v += static_cast<uint32_t>(c - 'a' + 10);
        } else {
            return false;
        }
        ++cur;
    }
    outVal = v;
    return true;
}

// 0x140288770 (789B)
void RapidJson_ParseString(
    JsonParseState* state, JsonSlice* slice, JsonValueStack* dstStack, bool /*copy*/) {
    const char* cur = slice->cur + 1;
    const char* begin = slice->begin;
    JsonBufAndLen out{};
    out.buf = reinterpret_cast<JsonOutBuffer*>(state);
    out.len = 0;

    for (;;) {
        uint8_t ch = static_cast<uint8_t>(*cur);
        if (ch == '\\') {
            size_t errOff = static_cast<size_t>(cur - begin);
            uint8_t esc = static_cast<uint8_t>(cur[1]);
            ++cur;
            uint8_t mapped = kJsonEscapeLut[esc];
            if (mapped != 0) {
                ++cur;
                if (out.buf->end - out.buf->cur < 1) {
                    JsonOutBuf_Reserve(out.buf, 1);
                }
                *out.buf->cur++ = static_cast<char>(mapped);
                ++out.len;
                continue;
            }
            if (esc != 'u') {
                state->errorCode = 9;
                state->errorOffset = errOff;
                return;
            }
            ++cur;
            uint32_t cp = 0;
            if (!ParseHex4(cur, cp)) {
                state->errorCode = 8;
                state->errorOffset = errOff;
                return;
            }
            if (state->errorCode != 0) {
                return;
            }
            if (cp >= 0xD800u && cp <= 0xDBFFu) {
                if (cur[0] != '\\' || cur[1] != 'u') {
                    state->errorCode = 10;
                    state->errorOffset = errOff;
                    return;
                }
                cur += 2;
                uint32_t low = 0;
                if (!ParseHex4(cur, low) || state->errorCode != 0) {
                    state->errorCode = 8;
                    state->errorOffset = errOff;
                    return;
                }
                if (low < 0xDC00u || low > 0xDFFFu) {
                    state->errorCode = 10;
                    state->errorOffset = errOff;
                    return;
                }
                cp = (((cp - 0xD800u) << 10) | (low - 0xDC00u)) + 0x10000u;
            }
            JsonOutBuf_EncodeUtf8(&out, cp);
            continue;
        }
        if (ch == '"') {
            ++cur;
            if (out.buf->end - out.buf->cur < 1) {
                JsonOutBuf_Reserve(out.buf, 1);
            }
            *out.buf->cur++ = '\0';
            ++out.len;
            if (state->errorCode != 0) {
                return;
            }
            out.buf->cur -= out.len;
            if (dstStack->stackEnd - dstStack->stackCur < 0x10) {
                JsonStack_Reserve(dstStack->stack, 1);
            }
            void* slot = dstStack->stackCur;
            dstStack->stackCur += 0x10;
            JsonHandler_EmitString(slot, out.buf->cur, out.len - 1, dstStack->allocator);
            slice->cur = cur;
            slice->begin = begin;
            return;
        }
        if (ch < 0x20) {
            state->errorOffset = static_cast<size_t>(cur - begin);
            state->errorCode = (ch == 0) ? 11 : 12;
            return;
        }
        ++cur;
        if (out.buf->end - out.buf->cur < 1) {
            JsonOutBuf_Reserve(out.buf, 1);
        }
        *out.buf->cur++ = static_cast<char>(ch);
        ++out.len;
    }
}

static void CoreString_InitAssign(CoreString* s, const char* src, size_t len) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->capAndFlag = 0x800000000000000Full;
    s->inlineBuf[0] = '\0';
    CoreString_Reserve(s, len);
    if (len > 0) {
        std::memcpy(s->data, src, len);
    }
    s->data[len] = '\0';
    s->len = len;
}

static void CoreString_PushToVec(CoreStringVec* out, CoreString* tmp) {
    size_t idx = static_cast<size_t>(tmp - out->data);
    size_t cap = out->capAndFlag & 0x7FFFFFFFFFFFFFFFull;
    if (out->size == cap) {
        CoreStringVec_Grow(out, cap + 1);
    }
    CoreString* slot = out->data + out->size;
    if (slot) {
        CoreString* src = (idx < out->size) ? (out->data + idx) : tmp;
        CoreString_MoveCtor(slot, src);
    }
    ++out->size;
    if ((tmp->capAndFlag & 0x8000000000000000ull) == 0) {
        CoreMem_Free(tmp->data, kCoreStringTag, -6, 0);
    }
}

// 0x1402A8A20 (755B)
CoreStringVec* CoreString_SplitByDelim(
    CoreStringVec* out, const CoreString* input, const CoreString* delims, bool skipEmpty) {
    out->data = nullptr;
    out->size = 0;
    out->capAndFlag = 0;

    size_t pos = 0;
    for (;;) {
        size_t found = SIZE_MAX;
        if (pos <= input->len && delims->len > 0) {
            for (size_t i = pos; i < input->len; ++i) {
                char c = input->data[i];
                for (size_t j = 0; j < delims->len; ++j) {
                    if (c == delims->data[j]) {
                        found = i;
                        break;
                    }
                }
                if (found != SIZE_MAX) {
                    break;
                }
            }
        }
        if (found == SIZE_MAX) {
            if (input->len != pos || !skipEmpty) {
                CoreString tok{};
                CoreString_InitAssign(&tok, input->data + pos, input->len - pos);
                CoreString_PushToVec(out, &tok);
            }
            return out;
        }
        if (found != pos || !skipEmpty) {
            CoreString tok{};
            CoreString_InitAssign(&tok, input->data + pos, found - pos);
            CoreString_PushToVec(out, &tok);
        }
        pos = found + 1;
    }
}

} // namespace wow::core
