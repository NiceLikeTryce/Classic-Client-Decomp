#include "wow/ui.h"

#include <cstdint>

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

struct Transform3x4 {
    Vec4f row0;
    Vec4f row1;
    Vec4f row2;
    Vec4f row3;
    float originX;
    float originY;
    float originZ;
};

struct AaBspTri {
    uint16_t v0;
    uint16_t v1;
    uint16_t v2;
};

struct AaBspState {
    void* activeNodes;
    void* nodesBuf;
    void* planesBuf;
    uint32_t nodeCount;
    uint32_t planeCount;
    const Vec3f* vertices;
    uint32_t triCount;
    uint32_t pad2C;
    const AaBspTri* triangles;
    uint32_t vertexCount;
    uint32_t nodeCapacity;
    uint32_t pad40;
    uint32_t planeCapacity;
    uint32_t pad48;
    uint32_t pad4C;
    uint16_t* workIndices;
    uint32_t workCapacity;
    uint32_t workCount;
    uint32_t pad60;
    uint32_t splitCursor;
    uint32_t stateFlag;
    uint8_t boundsData[0x18];
    uint32_t pad84;
    void (*onBuildCallback)(void* ctx, uint16_t* indices, uint32_t count);
    void* onBuildCtx;
};

struct AaBspBounds {
    uint8_t data[0x18];
};

constexpr const char* kAaBspFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldCommon\\AaBsp.cpp";

static inline uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

static inline uint64_t LocalStrLen(const char* s) {
    uint64_t n = 0;
    while (s[n] != '\0') {
        ++n;
    }
    return n;
}

static inline void AppendText(char* dst, uint32_t cap, const char* src) {
    if (cap == 0) {
        return;
    }
    char* cur = dst;
    uint64_t rem = cap;
    while (rem != 0 && *cur != '\0') {
        ++cur;
        --rem;
    }
    if (rem == 0 || *src == '\0') {
        return;
    }
    while (rem > 1 && *src != '\0') {
        *cur++ = *src++;
        --rem;
    }
    *cur = '\0';
}

static inline Vec4f TransformPoint(const Transform3x4* xform, const Vec3f& pt) {
    const float dx = pt.x - xform->originX;
    const float dy = pt.y - xform->originY;
    const float dz = pt.z - xform->originZ;
    Vec4f out = {};
    out.x = dx * xform->row0.x + dy * xform->row1.x + dz * xform->row2.x + xform->row3.x;
    out.y = dx * xform->row0.y + dy * xform->row1.y + dz * xform->row2.y + xform->row3.y;
    out.z = dx * xform->row0.z + dy * xform->row1.z + dz * xform->row2.z + xform->row3.z;
    out.w = dx * xform->row0.w + dy * xform->row1.w + dz * xform->row2.w + xform->row3.w;
    return out;
}

}  // namespace

extern "C" {
extern Vec3f g_aabspAxisNormals[3];  // 0x142BCB5B0

const char* sub_1404FF180(const char* str, int32_t ch);
bool sub_1412C9B90(void* ctx, void* arg);
bool sub_1412C96C0(void* ctx, void* arg);

const Vec3f* sub_14116B4F0(void* obj, Vec3f* outPos);
void sub_14159A530(Vec4f* outProjected, const Vec4f* inVec);

void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
AaBspBounds* sub_1415A6380(AaBspBounds* outBounds);
void sub_141B879D0(AaBspState* bsp, uint16_t* indices, uint32_t count);
}

// 0x141634D50 (511B) - ui_parse_conditional_text_clause
bool ui_parse_conditional_text_clause(
    char* outBuf,
    uint32_t outCap,
    uint8_t useFirst,
    void* ctx,
    void* arg,
    const char** cursorPtr) {
    const char* cur = *cursorPtr;
    while (*cur == ' ') {
        ++cur;
        *cursorPtr = cur;
    }
    if (*cur == '\0') {
        return false;
    }

    const char* firstColon = sub_1404FF180(cur, ':');
    if (firstColon == nullptr) {
        return false;
    }

    const char* firstStart = firstColon + 1;
    const char* secondColon = sub_1404FF180(firstStart, ':');
    const char* endSemi = sub_1404FF180(firstColon, ';');
    if (endSemi == nullptr) {
        return false;
    }

    if (secondColon != nullptr) {
        const char* modePtr = secondColon + 1;
        if (modePtr < endSemi) {
            const unsigned char modeCh = static_cast<unsigned char>(*modePtr);
            if (modeCh == 'r' || modeCh == 'R') {
                useFirst = sub_1412C9B90(ctx, arg) ? 1 : 0;
            } else if (modeCh == 'c' || modeCh == 'C') {
                useFirst = sub_1412C96C0(ctx, arg) ? 1 : 0;
            }
        } else {
            secondColon = nullptr;
        }
    }

    const char* src = nullptr;
    uint64_t copyLen = 0;
    if (useFirst != 0) {
        src = firstStart;
        copyLen = static_cast<uint64_t>(endSemi - firstStart);
        if (secondColon != nullptr) {
            copyLen = static_cast<uint64_t>(secondColon - firstStart);
        }
    } else {
        src = *cursorPtr;
        while (*src == ' ') {
            ++src;
            *cursorPtr = src;
        }
        if (secondColon != nullptr) {
            copyLen = static_cast<uint64_t>(secondColon - src);
        } else {
            copyLen = static_cast<uint64_t>(endSemi - src);
        }
    }

    if (copyLen != 0) {
        const uint64_t baseLen = LocalStrLen(outBuf);
        AppendText(outBuf, outCap, src);
        const uint64_t endIdx = baseLen + copyLen;
        if (endIdx < outCap) {
            outBuf[endIdx] = '\0';
            uint64_t rem = copyLen;
            char* tail = outBuf + endIdx - 1;
            while (rem != 0 && *tail == ' ') {
                *tail = '\0';
                --tail;
                --rem;
            }
        }
    }

    *cursorPtr = endSemi;
    return true;
}

// 0x141ADCC00 (511B) - ui_insertion_sort_by_depth
void ui_insertion_sort_by_depth(
    void** begin,
    void** end,
    const Transform3x4* xform) {
    for (void** it = begin + 1; it != end; ++it) {
        void* val = *it;
        void** hole = it;
        while (hole != begin) {
            void** prev = hole - 1;
            Vec3f posA = {};
            Vec3f posB = {};
            const Vec4f tA = TransformPoint(xform, *sub_14116B4F0(val, &posA));
            const Vec4f tB = TransformPoint(xform, *sub_14116B4F0(*prev, &posB));
            Vec4f pA = {};
            Vec4f pB = {};
            sub_14159A530(&pA, &tA);
            sub_14159A530(&pB, &tB);
            if (pA.z <= pB.z) {
                break;
            }
            *hole = *prev;
            hole = prev;
        }
        *hole = val;
    }
}

// 0x141B87F80 (511B) - ui_init_aabsp_buffers
void* ui_init_aabsp_buffers(
    AaBspState* bsp,
    const AaBspTri* triangles,
    uint32_t triCount,
    const Vec3f* vertices,
    uint32_t vertexCount) {
    bsp->vertexCount = vertexCount;
    bsp->stateFlag = 1;
    bsp->triangles = triangles;
    bsp->triCount = triCount;
    bsp->vertices = vertices;

    AaBspBounds bounds = {};
    sub_1415A6380(&bounds);
    for (int i = 0; i < 0x18; ++i) {
        bsp->boundsData[i] = bounds.data[i];
    }

    const uint32_t tagHash = Fnv1a(kAaBspFile);
    if (bsp->nodesBuf == nullptr) {
        bsp->nodesBuf = sub_14020B0A0(0x100000, 3, kAaBspFile, tagHash, 0x96, 0);
        bsp->nodeCapacity = 0x10000;
        bsp->nodeCount = 0;
    }
    if (bsp->planesBuf == nullptr) {
        bsp->planesBuf = sub_14020B0A0(0x80000, 3, kAaBspFile, tagHash, 0x9E, 0);
        bsp->planeCapacity = 0x40000;
        bsp->planeCount = 0;
    }
    if (bsp->workIndices == nullptr) {
        bsp->workIndices = static_cast<uint16_t*>(
            sub_14020B0A0(0x400000, 3, kAaBspFile, tagHash, 0xA6, 0));
        bsp->workCapacity = 0x200000;
    }

    const uint32_t faceCount = vertexCount / 3U;
    bsp->workCount = faceCount;
    for (uint16_t i = 0; i < faceCount; ++i) {
        bsp->workIndices[i] = i;
    }

    if (bsp->onBuildCallback != nullptr) {
        bsp->onBuildCallback(bsp->onBuildCtx, bsp->workIndices, faceCount);
    }

    sub_141B879D0(bsp, bsp->workIndices, faceCount);
    bsp->workCount -= faceCount;
    bsp->splitCursor /= bsp->nodeCount;
    bsp->activeNodes = bsp->nodesBuf;
    return bsp->activeNodes;
}

// 0x141B88920 (511B) - ui_classify_aabsp_triangles
void ui_classify_aabsp_triangles(
    const AaBspState* bsp,
    uint32_t axisIdx,
    float planeDist,
    const uint16_t* indices,
    uint32_t count,
    uint16_t* outFront,
    uint32_t* outFrontCount,
    uint16_t* outBack,
    uint32_t* outBackCount) {
    const Vec3f normal = g_aabspAxisNormals[axisIdx];
    const AaBspTri* tris = bsp->triangles;
    const Vec3f* verts = bsp->vertices;

    for (uint32_t i = 0; i < count; ++i) {
        const uint16_t triIdx = indices[i];
        const AaBspTri& tri = tris[triIdx];
        uint32_t frontHits = 0;
        uint32_t backHits = 0;

        const uint16_t vIdx[3] = { tri.v0, tri.v1, tri.v2 };
        for (int k = 0; k < 3; ++k) {
            const Vec3f& v = verts[vIdx[k]];
            const float d = v.x * normal.x + v.y * normal.y + v.z * normal.z - planeDist;
            if (d > 0.0f) {
                ++frontHits;
            } else if (d < 0.0f) {
                ++backHits;
            } else {
                ++frontHits;
                ++backHits;
            }
        }

        if (backHits != 0 && frontHits != 0) {
            outFront[(*outFrontCount)++] = triIdx;
            outBack[(*outBackCount)++] = triIdx;
        } else if (backHits != 0) {
            outBack[(*outBackCount)++] = triIdx;
        } else {
            outFront[(*outFrontCount)++] = triIdx;
        }
    }
}
