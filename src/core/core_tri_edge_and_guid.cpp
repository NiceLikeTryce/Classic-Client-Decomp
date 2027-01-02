#include "wow/core.h"

#include <cstdint>
#include <xmmintrin.h>

// 0x1425E7740
extern const __m128 g_hkSignMaskW;
// 0x14296B4B0
extern const __m128 g_hkZeroVec;

namespace {

struct CoreVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct CoreTriEdgeEntry {
    std::int8_t nextEdgeOffset;
    std::uint8_t vertexIndex;
    std::uint8_t pad02[2];
};

struct CoreTriMeshData {
    std::uint8_t pad00[0x10];
    const CoreVec4* vertices;      // 0x10
    const CoreVec4* normals;       // 0x18
    std::uint8_t pad20[0x08];
    const CoreTriEdgeEntry* edges; // 0x28
};

struct CoreTriQuery {
    CoreVec4 basis[3];    // 0x00
    std::uint8_t pad30[0x50];
    CoreVec4 triVerts[3]; // 0x80
    CoreVec4 triNormal;   // 0xB0
    std::uint8_t padC0[0x40];
    CoreTriMeshData* mesh;// 0x100
};
static_assert(offsetof(CoreTriQuery, triVerts) == 0x80, "triVerts offset");
static_assert(offsetof(CoreTriQuery, triNormal) == 0xB0, "triNormal offset");
static_assert(offsetof(CoreTriQuery, mesh) == 0x100, "mesh offset");

struct CoreTriEdgeKey {
    std::int32_t edgeIdx; // 0x00
    std::int32_t faceIdx; // 0x04
};

struct CoreWowGuid128 {
    std::uint64_t low;  // 0x00
    std::uint64_t high; // 0x08
};

inline __m128 Dot3Core(__m128 a, __m128 b) {
    const __m128 p = _mm_mul_ps(a, b);
    const __m128 yz = _mm_shuffle_ps(p, p, 0x99);
    const __m128 s = _mm_add_ss(_mm_add_ss(p, yz), _mm_shuffle_ps(yz, yz, 0x55));
    return _mm_shuffle_ps(s, s, 0x00);
}

inline __m128 TransformVec3Core(const CoreVec4 basis[3], __m128 v) {
    __m128 r = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), _mm_loadu_ps(&basis[0].x));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), _mm_loadu_ps(&basis[1].x)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), _mm_loadu_ps(&basis[2].x)));
    return r;
}

inline std::uint64_t ParseDecUpTo16(const char*& p, const char* end) {
    std::uint64_t val = 0u;
    for (int i = 0; i < 16 && p < end; ++i) {
        const unsigned char c = static_cast<unsigned char>(*p);
        if (c < '0' || c > '9') {
            break;
        }
        val = val * 10u + static_cast<std::uint64_t>(c - '0');
        ++p;
    }
    return val;
}

inline std::uint64_t ParseHexUpTo16(const char*& p, const char* end) {
    std::uint64_t val = 0u;
    for (int i = 0; i < 16 && p < end; ++i) {
        const unsigned char c = static_cast<unsigned char>(*p);
        std::uint64_t d = 0u;
        if (c >= '0' && c <= '9') {
            d = static_cast<std::uint64_t>(c - '0');
        } else if (c >= 'a' && c <= 'f') {
            d = static_cast<std::uint64_t>(c - 'a' + 10);
        } else if (c >= 'A' && c <= 'F') {
            d = static_cast<std::uint64_t>(c - 'A' + 10);
        } else {
            break;
        }
        val = (val << 4) | d;
        ++p;
    }
    return val;
}

} // namespace

// 0x142422A10 (468B)
bool CoreTriShape_TestEdgeNormals_142422A10(const void* queryPtr, const void* keyPtr) {
    const auto* query = reinterpret_cast<const CoreTriQuery*>(queryPtr);
    const auto* key = reinterpret_cast<const CoreTriEdgeKey*>(keyPtr);

    const CoreTriEdgeEntry* edge = query->mesh->edges + key->faceIdx;
    const __m128 nA = TransformVec3Core(query->basis, _mm_loadu_ps(&query->mesh->normals[edge[0].pad02[0]].x));
    const __m128 nB = TransformVec3Core(query->basis, _mm_loadu_ps(&query->mesh->normals[edge[1].pad02[0]].x));

    const __m128 v0 = _mm_loadu_ps(&query->mesh->vertices[edge->vertexIndex].x);
    const __m128 v1 = _mm_loadu_ps(&query->mesh->vertices[edge[edge->nextEdgeOffset].vertexIndex].x);
    const __m128 meshEdge = TransformVec3Core(query->basis, _mm_sub_ps(v1, v0));

    const std::int32_t nextIdx = (key->edgeIdx + 1) % 3;
    const __m128 triEdge = _mm_sub_ps(
        _mm_loadu_ps(&query->triVerts[nextIdx].x),
        _mm_loadu_ps(&query->triVerts[key->edgeIdx].x));

    const __m128 dotA = Dot3Core(nA, triEdge);
    const __m128 dotB = Dot3Core(nB, triEdge);
    if (_mm_movemask_ps(_mm_cmple_ps(g_hkZeroVec, _mm_mul_ps(dotB, dotA))) == 0xF) {
        return false;
    }

    const __m128 invTriN = _mm_xor_ps(g_hkSignMaskW, _mm_loadu_ps(&query->triNormal.x));
    const __m128 dotN = Dot3Core(meshEdge, invTriN);
    return _mm_movemask_ps(_mm_cmple_ps(g_hkZeroVec, _mm_mul_ps(dotN, dotA))) != 0xF;
}

// 0x1402AE140 (467B)
std::int32_t CoreWowGuid_ParseType33_1402AE140(
    void* outGuidPtr,
    const char* text,
    std::uint32_t textLen) {
    auto* guid = reinterpret_cast<CoreWowGuid128*>(outGuidPtr);
    const char* p = text;
    const char* end = text + textLen;

    guid->low = 0u;
    guid->high = 0xCC00000000000000ull;

    if (p + 2 < end && p[0] == '0' && (p[1] == 'x' || p[1] == 'X')) {
        p += 2;
    }

    const std::uint64_t highPart = ParseHexUpTo16(p, end);
    ++p;
    if (highPart > 0xFFFFFFFFull) {
        return 0;
    }
    guid->high += (highPart << 10);

    const std::uint64_t serverPart = ParseDecUpTo16(p, end);
    if (serverPart > 0x1FFu) {
        return 0;
    }
    guid->high ^= (serverPart & 0x1FFu);
    ++p;

    const std::uint64_t subType = ParseDecUpTo16(p, end);
    if (subType > 0xFFu) {
        return 0;
    }
    guid->low = (subType & 0xFFu) << 24;
    ++p;

    const std::uint64_t counter = ParseDecUpTo16(p, end);
    if (counter > 0x7FFFFFu) {
        return 0;
    }
    guid->low ^= (counter & 0x7FFFFFu);
    return static_cast<std::int32_t>(p - text);
}
