#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct PhysBodyPart {
    u32 f00[2];
    u32 f08;
    i32 index;
    u32 pad10[7];
};
static_assert(sizeof(PhysBodyPart) == 44, "PhysBodyPart size mismatch");

struct PhysBodyObj {
    u64 handle;
    u32 flags08;
    std::int16_t flags0C;
    u16 pad0E;
    u64 modelPtr;
    float scale;
    u32 pad1C;
    u64 parts[4];
};
static_assert(sizeof(PhysBodyObj) == 64, "PhysBodyObj size mismatch");

struct PhysBodyCreateDesc {
    PhysBodyObj* body;
    u64 pad08;
    float pos[4];
    float rot[4];
    std::int16_t groupFlags;
    std::int16_t extraFlags;
    u8 enabled;
    u8 pad35[3];
    u64 extra0;
    u64 extra1;
};
static_assert(offsetof(PhysBodyCreateDesc, pos) == 16, "PhysBodyCreateDesc::pos offset mismatch");
static_assert(offsetof(PhysBodyCreateDesc, rot) == 32, "PhysBodyCreateDesc::rot offset mismatch");
static_assert(offsetof(PhysBodyCreateDesc, groupFlags) == 48, "PhysBodyCreateDesc::groupFlags offset mismatch");

struct PhysShapeDef {
    i32 userId;
    u32 pad04;
    u64 pad08;
    std::int64_t pad10;
    float density;
    u32 pad1C;
    u8 matA[16];
    u8 matB[16];
    u8 matC[16];
    i32 flagsA;
    i32 flagsB;
    i32 flagsC;
    i32 flagsD;
    void* hullPtr;
    u8 pad78[16];
    float sphereRadius;
    u8 pad8C[12];
};

struct PhysSimpleShape {
    i32 userId;
    u32 pad04;
    u64 pad08;
    std::int64_t pad10;
    float density;
    u32 pad1C;
    u8 matA[16];
    u8 matB[16];
    u8 matC[16];
    i32 flagsA;
    i32 flagsB;
    u64 typeWord;
    float p0[4];
    float p1[4];
    float radius;
};

} // namespace

extern "C" {
extern const u8 g_w55f_physIdQuat[];                                                // 0x1427D6B00
extern const u8 g_w55f_physZero[];                                                  // 0x1427D6AF0
extern const u8 g_w55f_physDefA[];                                                  // 0x1427D6B40
extern const u8 g_w55f_physDefB[];                                                  // 0x1425E8310
extern const u8 g_w55f_physDefC[];                                                  // 0x1427D6B30

void w55f_QuatFromMat4(const float* mat, float* outQuat);                           // 0x1423B7450
u16* w55f_GetPhysScene(u64 owner);                                                  // 0x1401FF190
u64 w55f_PhysAllocActor(u16 sceneId, const PhysBodyCreateDesc* desc);               // 0x1423C4F30
void w55f_PhysAttachShape(u64 actor, const void* shape);                            // 0x1423C9D80
void w55f_PhysBuildConvexHull(void* outHull, const void* xform, const float* halfExtents); // 0x1423C6920
void w55f_PhysFinalizeHull(void* hull);                                             // 0x1423C7D90
void w55f_PhysDestroyHull(void* hull);                                              // 0x1423C62F0
i32 w55f_ModelGetPartCount(u64 model);                                              // 0x141139890
void w55f_BodyAddPart(void* partsVec, const PhysBodyPart* part);                    // 0x1414A8CF0
void w55f_ModelConfigurePart(u64 model, u32 partIdx, u32 flags);                    // 0x14114B310
const float* w55f_GetModelPhysParams(u64 physInfo, u32 idx);                        // 0x1414A6350
void w55f_PhysBodyApplyParams(PhysBodyObj* body, u32 flags, float a, float b, float c, float d); // 0x1414A7F60
}

// 0x1414A7440 (1769B)
void* PhysBodyCreateFromModel(
    void* rawOutBody,
    i32 shapeType,
    const float* rawHalfExtents,
    std::int16_t groupFlags,
    const float* rawMatrix,
    u64 rawModel,
    void* rawOwner) {
    auto* body = static_cast<PhysBodyObj*>(rawOutBody);
    body->flags08 = static_cast<u32>(-65535);
    body->flags0C = 0;
    body->pad0E = 0;
    body->modelPtr = rawModel;
    body->scale = 1.0f;
    body->parts[0] = 0;
    body->parts[1] = 0;
    body->parts[2] = 0;
    body->parts[3] = 0;

    PhysBodyCreateDesc desc{};
    desc.body = body;
    desc.pos[0] = rawMatrix[12];
    desc.pos[1] = rawMatrix[13];
    desc.pos[2] = rawMatrix[14];
    desc.pos[3] = 0.0f;
    desc.groupFlags = groupFlags;
    desc.extraFlags = 0;
    desc.enabled = 1;

    float lenX = std::sqrt(rawMatrix[0] * rawMatrix[0] + rawMatrix[1] * rawMatrix[1] + rawMatrix[2] * rawMatrix[2]);
    float lenY = std::sqrt(rawMatrix[4] * rawMatrix[4] + rawMatrix[5] * rawMatrix[5] + rawMatrix[6] * rawMatrix[6]);
    float lenZ = std::sqrt(rawMatrix[8] * rawMatrix[8] + rawMatrix[9] * rawMatrix[9] + rawMatrix[10] * rawMatrix[10]);

    const float sx = lenX * rawHalfExtents[0];
    const float sy = lenY * rawHalfExtents[1];
    const float sz = lenZ * rawHalfExtents[2];

    std::memcpy(desc.rot, g_w55f_physIdQuat, sizeof(desc.rot));
    if (lenX > 1.1754944e-35f && lenY > 1.1754944e-35f && lenZ > 1.1754944e-35f) {
        float m[16]{};
        m[0] = rawMatrix[0] / lenX;
        m[1] = rawMatrix[1] / lenX;
        m[2] = rawMatrix[2] / lenX;
        m[4] = rawMatrix[4] / lenY;
        m[5] = rawMatrix[5] / lenY;
        m[6] = rawMatrix[6] / lenY;
        m[8] = rawMatrix[8] / lenZ;
        m[9] = rawMatrix[9] / lenZ;
        m[10] = rawMatrix[10] / lenZ;
        const float cx = m[1] * m[6] - m[2] * m[5];
        const float cy = m[2] * m[4] - m[0] * m[6];
        const float cz = m[0] * m[5] - m[1] * m[4];
        if (cx * m[8] + cy * m[9] + cz * m[10] < 0.0f) {
            m[8] = -m[8];
            m[9] = -m[9];
            m[10] = -m[10];
        }
        w55f_QuatFromMat4(m, desc.rot);
    }

    const u16* sceneIdPtr = w55f_GetPhysScene(reinterpret_cast<u64>(rawOwner));
    const u64 actor = w55f_PhysAllocActor(*sceneIdPtr, &desc);
    body->handle = actor;

    if ((actor >> 48) != 0xFFFFu || static_cast<u32>(actor) != 0xFFFFFFFFu || ((actor >> 32) & 0xFFFFu) != 0) {
        if (shapeType == 0) {
            u8 xform[32]{};
            std::memcpy(xform, g_w55f_physZero, 16);
            std::memcpy(xform + 16, g_w55f_physIdQuat, 16);
            const float halfExt[4] = {sx, sy, sz, 0.0f};
            u8 hull[128]{};
            w55f_PhysBuildConvexHull(hull, xform, halfExt);
            PhysShapeDef shape{};
            shape.userId = -1;
            shape.pad10 = -1;
            shape.density = 0.6f;
            std::memcpy(shape.matA, g_w55f_physDefA, 16);
            std::memcpy(shape.matB, g_w55f_physDefB, 16);
            std::memcpy(shape.matC, g_w55f_physDefC, 16);
            shape.flagsA = -65535;
            shape.flagsC = -65534;
            shape.flagsD = 33554688;
            shape.hullPtr = hull;
            w55f_PhysAttachShape(body->handle, &shape);
            w55f_PhysFinalizeHull(hull);
            w55f_PhysDestroyHull(hull);
        } else if (shapeType == 1) {
            PhysSimpleShape shape{};
            shape.userId = -1;
            shape.pad10 = -1;
            shape.density = 0.6f;
            std::memcpy(shape.matA, g_w55f_physDefA, 16);
            std::memcpy(shape.matB, g_w55f_physDefB, 16);
            std::memcpy(shape.matC, g_w55f_physDefC, 16);
            shape.flagsA = -65535;
            shape.typeWord = 0x100FFFF0002ULL;
            shape.radius = sx;
            w55f_PhysAttachShape(actor, &shape);
        } else if (shapeType == 2) {
            PhysSimpleShape shape{};
            shape.userId = -1;
            shape.pad10 = -1;
            shape.density = 0.6f;
            std::memcpy(shape.matA, g_w55f_physDefA, 16);
            std::memcpy(shape.matB, g_w55f_physDefB, 16);
            std::memcpy(shape.matC, g_w55f_physDefC, 16);
            shape.flagsA = -65535;
            shape.typeWord = 0x100FFFF0002ULL;
            const float diff = sy - sx;
            shape.p0[1] = sx;
            shape.p1[1] = (diff <= 0.0f) ? sx : diff;
            shape.radius = sx;
            w55f_PhysAttachShape(actor, &shape);
        }
    }

    if (body->modelPtr != 0) {
        const i32 partCount = w55f_ModelGetPartCount(body->modelPtr);
        for (i32 i = 1; i < partCount; ++i) {
            PhysBodyPart part{};
            part.index = i;
            w55f_BodyAddPart(body->parts, &part);
            w55f_ModelConfigurePart(body->modelPtr, static_cast<u32>(i), 0x200000u);
        }
        const u8* modelBytes = reinterpret_cast<const u8*>(body->modelPtr);
        if ((modelBytes[8] & 1) == 0) {
            using EnsureLoadedFn = void (*)(u64, u64);
            (*reinterpret_cast<EnsureLoadedFn* const*>(modelBytes))[1](body->modelPtr, 0);
        }
        const u8* skeleton = *reinterpret_cast<const u8* const*>(modelBytes + 976);
        const u64 physInfo = *reinterpret_cast<const u64*>(skeleton + 928);
        using GetFlagsFn = u32 (*)(void*);
        const u32 ownerFlags = (*reinterpret_cast<GetFlagsFn* const*>(rawOwner))[16](rawOwner);
        const float* p = (physInfo != 0) ? w55f_GetModelPhysParams(physInfo, 0) : nullptr;
        if (p != nullptr) {
            w55f_PhysBodyApplyParams(body, ownerFlags, p[4], p[3], p[2], p[5]);
        } else {
            w55f_PhysBodyApplyParams(body, ownerFlags, 20.0f, 0.1f, 8.0f, 8.0f);
        }
    }
    return body;
}

} // namespace wow
