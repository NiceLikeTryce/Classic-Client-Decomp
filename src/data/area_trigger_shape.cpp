#include "wow/area_trigger_shape.h"

#include <cstring>
#include <xmmintrin.h>

namespace wow {

extern "C" {
uint8_t  Db2AreaTriggerGetShapeType(const void* shapeData);
uint16_t Db2AreaTriggerGetShapeId(const void* shapeData);
double   Db2AreaTriggerGetRadius(const void* shapeData);
double   Db2AreaTriggerGetExtentX(const void* shapeData);
double   Db2AreaTriggerGetExtentY(const void* shapeData);
double   Db2AreaTriggerGetExtentZ(const void* shapeData);
float    Db2AreaTriggerGetYaw(const void* shapeData);
double   Db2AreaTriggerSphereGetRadius(const void* rec);
double   Db2AreaTriggerCylinderGetHeight(const void* rec);
void*    Db2GetRecordById(void* db, uint32_t id, uint64_t a3, void* outCtx);
void*    Db2CylinderGetTableMeta();
uint64_t Db2CylinderGetBitfield64(void* meta, const void* rec);
void     Db2SparseFloatLookup(const void* table, void* outPair, const float* key);
uint8_t  Db2PolygonTypeGetKind(const void* rec);
uint8_t  Db2PolygonPropGetKind(const void* rec);
uint32_t Db2PolygonPropGetHeightMm(const void* rec);
uint16_t Db2PolygonVertexMetaIsActive(const void* rec);
const AreaTriggerPolygonInfo* AreaTriggerGetPolygonInfo(uint32_t shapeId);

void  AreaTriggerMatTranslate(AreaTriggerMat4* mat, const AreaTriggerVec3* pos);
void  AreaTriggerMatRotateZ(AreaTriggerMat4* mat, float yaw);
const AreaTriggerMat4* AreaTriggerMatInvert(const AreaTriggerMat4* mat, AreaTriggerMat4* outInv);
void  AreaTriggerVec3FromSimd(AreaTriggerVec3* outVec, const __m128* v);
bool  AreaTriggerPolygonIsCcw(const AreaTriggerVec2* verts, uint32_t count);
bool  AreaTriggerPointInPolygonCcw(const AreaTriggerVec2* verts, uint32_t count, const AreaTriggerVec2* pt);
bool  AreaTriggerPointInPolygonCw(const AreaTriggerVec2* verts, uint32_t count, const AreaTriggerVec2* pt);

extern void* g_db2AreaTriggerSphere;
extern void* g_db2AreaTriggerBox;
extern void* g_db2AreaTriggerCylinder;
extern void* g_db2AreaTriggerPolygonType;
extern void* g_db2AreaTriggerPolygonProp;
extern void* g_db2AreaTriggerPolygonVertMeta;
extern void* g_db2AreaTriggerPolygonVertCoord;
}

namespace area_trigger_detail {

struct Db2SectionSpan {
    uint64_t pad00;
    uint64_t baseAddr;   // +0x08
    uint8_t  pad10[32];
    uint32_t rowCount;   // +0x30 (48)
    uint8_t  pad34[12];
    uint32_t rowStride;  // +0x40 (64)
};

struct Db2FieldLayout {
    uint64_t pad00;
    uint32_t storageType; // +0x08
    uint32_t bitOffset;   // +0x0C
    uint32_t bitSize;     // +0x10
};

struct Db2CylinderTableMeta {
    uint64_t        pad00;
    const void*     rawMeta;     // +0x08
    Db2FieldLayout* fieldLayout; // +0x10 (16)
    uint8_t         pad18[16];
    const float**   palletTable; // +0x28 (40)
    uint8_t         pad30[40];
    const uint64_t* sparseTable; // +0x58 (88)
    uint8_t         pad60[224];
    Db2SectionSpan* section;     // +0x140 (320)
};

static AreaTriggerMat4 IdentityMat4() {
    AreaTriggerMat4 m{};
    m.m[0] = 1.0f;
    m.m[5] = 1.0f;
    m.m[10] = 1.0f;
    m.m[15] = 1.0f;
    return m;
}

static AreaTriggerVec3 TransformPointToLocal(const AreaTriggerInstance* trigger, const AreaTriggerVec3* point) {
    AreaTriggerMat4 xform = IdentityMat4();
    AreaTriggerMatTranslate(&xform, &trigger->pos);
    float yaw = Db2AreaTriggerGetYaw(trigger->shapeData);
    AreaTriggerMatRotateZ(&xform, yaw);

    AreaTriggerMat4 invStorage{};
    const AreaTriggerMat4* inv = AreaTriggerMatInvert(&xform, &invStorage);
    const auto* cols = reinterpret_cast<const __m128*>(inv->m);

    __m128 px = _mm_set1_ps(point->x);
    __m128 py = _mm_set1_ps(point->y);
    __m128 pz = _mm_set1_ps(point->z);
    __m128 local4 = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(py, cols[1]), _mm_mul_ps(px, cols[0])),
        _mm_add_ps(_mm_mul_ps(pz, cols[2]), cols[3]));

    AreaTriggerVec3 local{};
    AreaTriggerVec3FromSimd(&local, &local4);
    return local;
}

static float ReadCylinderRadiusFromRecord(const void* rec) {
    auto* meta = static_cast<Db2CylinderTableMeta*>(Db2CylinderGetTableMeta());
    auto recAddr = reinterpret_cast<uint64_t>(rec);
    if (meta->section != nullptr &&
        (recAddr - meta->section->baseAddr) <
            static_cast<uint64_t>(meta->section->rowCount * meta->section->rowStride)) {
        const Db2FieldLayout* fl = meta->fieldLayout;
        uint32_t bitOff = fl->bitOffset;
        uint32_t bitSz = fl->bitSize;
        const auto* rawPtr = reinterpret_cast<const uint64_t*>(recAddr + (static_cast<uint64_t>(bitOff) >> 3));

        switch (fl->storageType) {
            case 1: {
                uint64_t bits = (*rawPtr << (64U - static_cast<uint8_t>(bitSz) - (bitOff & 7U))) >>
                                (64U - static_cast<uint8_t>(bitSz));
                uint32_t u = static_cast<uint32_t>(bits);
                float f = 0.0f;
                std::memcpy(&f, &u, sizeof(f));
                return f;
            }
            case 2: {
                uint32_t keyBits = static_cast<uint32_t>(Db2CylinderGetBitfield64(meta, rec));
                float keyF = 0.0f;
                std::memcpy(&keyF, &keyBits, sizeof(keyF));
                uint64_t pair[2]{};
                Db2SparseFloatLookup(meta->sparseTable, pair, &keyF);
                uint64_t endAddr = meta->sparseTable[1] + 8ULL * meta->sparseTable[0];
                if (pair[1] == endAddr) {
                    float defVal = 0.0f;
                    std::memcpy(&defVal, &fl->bitOffset, sizeof(defVal));
                    return defVal;
                }
                return *reinterpret_cast<const float*>(pair[1] + 4);
            }
            case 3: {
                uint64_t idx = (*rawPtr << (64U - static_cast<uint8_t>(bitSz) - (bitOff & 7U))) >>
                               (64U - static_cast<uint8_t>(bitSz));
                return (*meta->palletTable)[static_cast<uint32_t>(idx)];
            }
            case 5: {
                uint64_t raw = (*rawPtr << (64U - bitSz - (bitOff & 7U))) >>
                               (64U - static_cast<uint8_t>(bitSz));
                uint32_t signBit = 1U << (bitSz - 1U);
                uint32_t signedBits = (static_cast<uint32_t>(raw) ^ signBit) - signBit;
                float f = 0.0f;
                std::memcpy(&f, &signedBits, sizeof(f));
                return f;
            }
            default:
                return 0.0f;
        }
    }

    const auto* offsetPtr = *reinterpret_cast<const uint32_t* const*>(
        reinterpret_cast<const uint8_t*>(meta->rawMeta) + 32);
    return *reinterpret_cast<const float*>(recAddr + *offsetPtr);
}

} // namespace area_trigger_detail

bool AreaTriggerShapeContainsPoint(const AreaTriggerInstance* trigger, const AreaTriggerVec3* point, float margin) {
    uint8_t shapeType = Db2AreaTriggerGetShapeType(trigger->shapeData);
    uint64_t dbCtx = 0;

    if (shapeType == 0) {
        float radius = 0.0f;
        uint16_t shapeId = Db2AreaTriggerGetShapeId(trigger->shapeData);
        if (shapeId != 0) {
            void* rec = Db2GetRecordById(g_db2AreaTriggerSphere, shapeId, 0, &dbCtx);
            if (rec != nullptr) {
                radius = static_cast<float>(Db2AreaTriggerSphereGetRadius(rec));
            }
        } else {
            radius = static_cast<float>(Db2AreaTriggerGetRadius(trigger->shapeData));
        }
        float dx = trigger->pos.x - point->x;
        float dy = trigger->pos.y - point->y;
        float dz = trigger->pos.z - point->z;
        float lim = radius + margin;
        return (lim * lim) >= (dy * dy + dx * dx + dz * dz);
    }

    if (shapeType == 1) {
        float hx = 0.0f;
        float hy = 0.0f;
        float hz = 0.0f;
        uint16_t shapeId = Db2AreaTriggerGetShapeId(trigger->shapeData);
        if (shapeId != 0) {
            const auto* boxRec = static_cast<const AreaTriggerVec3*>(
                Db2GetRecordById(g_db2AreaTriggerBox, shapeId, 0, &dbCtx));
            if (boxRec != nullptr) {
                hx = boxRec->x;
                hy = boxRec->y;
                hz = boxRec->z;
            }
        } else {
            float fullZ = static_cast<float>(Db2AreaTriggerGetExtentZ(trigger->shapeData));
            float fullY = static_cast<float>(Db2AreaTriggerGetExtentY(trigger->shapeData));
            float fullX = static_cast<float>(Db2AreaTriggerGetExtentX(trigger->shapeData));
            hx = fullX * 0.5f;
            hy = fullY * 0.5f;
            hz = fullZ * 0.5f;
        }
        float limX = hx + margin;
        float limY = hy + margin;
        float limZ = hz + margin;
        AreaTriggerVec3 local = area_trigger_detail::TransformPointToLocal(trigger, point);
        return local.x > -limX && local.y > -limY && local.z > -limZ &&
               local.x < limX && local.y < limY && local.z < limZ;
    }

    if (shapeType == 3) {
        uint16_t shapeId = Db2AreaTriggerGetShapeId(trigger->shapeData);
        const AreaTriggerPolygonInfo* poly = AreaTriggerGetPolygonInfo(shapeId);
        if (poly == nullptr) {
            return false;
        }
        void* typeRec = Db2GetRecordById(g_db2AreaTriggerPolygonType, poly->typeRecordId, 0, &dbCtx);
        if (typeRec == nullptr || Db2PolygonTypeGetKind(typeRec) != 5U) {
            return false;
        }

        float maxHeight = 0.0f;
        for (uint32_t i = 0; i < poly->propCount; ++i) {
            void* propRec = Db2GetRecordById(g_db2AreaTriggerPolygonProp, poly->propIds[i], 0, &dbCtx);
            if (propRec != nullptr && Db2PolygonPropGetKind(propRec) == 5U) {
                maxHeight = static_cast<float>(static_cast<int32_t>(Db2PolygonPropGetHeightMm(propRec))) * 0.001f;
            }
        }

        AreaTriggerVec3 local = area_trigger_detail::TransformPointToLocal(trigger, point);
        if (maxHeight > 1.1920929e-7f && local.z > (maxHeight + 0.02f)) {
            return false;
        }

        AreaTriggerVec2 verts[512]{};
        uint32_t vertCount = 0;
        for (uint32_t i = 0; i < poly->vertexCount; ++i) {
            void* metaRec = Db2GetRecordById(g_db2AreaTriggerPolygonVertMeta, poly->vertices[i].vertexMetaId, 0, &dbCtx);
            float coordCtx = 0.0f;
            const auto* coordRec = static_cast<const AreaTriggerVec2*>(
                Db2GetRecordById(g_db2AreaTriggerPolygonVertCoord, poly->vertices[i].vertexCoordId, 0, &coordCtx));
            if (coordRec != nullptr && metaRec != nullptr && Db2PolygonVertexMetaIsActive(metaRec) != 0) {
                verts[vertCount++] = *coordRec;
            }
        }

        AreaTriggerVec2 pt2d{local.x, local.y};
        if (AreaTriggerPolygonIsCcw(verts, vertCount)) {
            return AreaTriggerPointInPolygonCcw(verts, vertCount, &pt2d);
        }
        return AreaTriggerPointInPolygonCw(verts, vertCount, &pt2d);
    }

    if (shapeType == 4) {
        float radius = 0.0f;
        float height = 0.0f;
        uint16_t shapeId = Db2AreaTriggerGetShapeId(trigger->shapeData);
        if (shapeId != 0) {
            void* cylRec = Db2GetRecordById(g_db2AreaTriggerCylinder, shapeId, 0, &dbCtx);
            if (cylRec != nullptr) {
                radius = area_trigger_detail::ReadCylinderRadiusFromRecord(cylRec);
                height = static_cast<float>(Db2AreaTriggerCylinderGetHeight(cylRec));
            }
        } else {
            radius = static_cast<float>(Db2AreaTriggerGetRadius(trigger->shapeData));
            height = static_cast<float>(Db2AreaTriggerGetExtentZ(trigger->shapeData));
        }
        float limR = radius + margin;
        float dx = point->x - trigger->pos.x;
        float dy = point->y - trigger->pos.y;
        return point->z >= (trigger->pos.z - margin) &&
               point->z <= ((height + margin) + trigger->pos.z) &&
               (dy * dy + dx * dx) <= (limR * limR);
    }

    return false;
}

} // namespace wow
