#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PhysPrisVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(PhysPrisVec4) == 16, "PhysPrisVec4 size mismatch");

struct PhysPrisMat4 {
    PhysPrisVec4 cols[4];
};
static_assert(sizeof(PhysPrisMat4) == 64, "PhysPrisMat4 size mismatch");

struct PhysPrisBody {
    PhysPrisVec4 pad00[5];      // +0x00..0x4F
    PhysPrisVec4 position;      // +0x50 (body[5])
    PhysPrisVec4 pad60;         // +0x60
    PhysPrisVec4 localCom;      // +0x70 (body[7])
};
static_assert(offsetof(PhysPrisBody, position) == 80, "position offset mismatch");
static_assert(offsetof(PhysPrisBody, localCom) == 112, "localCom offset mismatch");

struct PhysPrisPosePair {
    PhysPrisVec4 position;      // +0x00
    PhysPrisVec4 rotationQuat;  // +0x10
};
static_assert(sizeof(PhysPrisPosePair) == 32, "PhysPrisPosePair size mismatch");

struct PhysPrisVelocityPair {
    PhysPrisVec4 linearVel;     // +0x00
    PhysPrisVec4 angularVel;    // +0x10
};
static_assert(sizeof(PhysPrisVelocityPair) == 32, "PhysPrisVelocityPair size mismatch");

struct PhysPrisPairMeta {
    uint8_t pad00[128];
    float invMassA;             // +0x80 (128)
    float invMassB;             // +0x84 (132)
    uint8_t pad88[48];
    int32_t bodyIndexA;         // +0xB8 (184)
    int32_t bodyIndexB;         // +0xBC (188)
};
static_assert(offsetof(PhysPrisPairMeta, invMassA) == 128, "invMassA offset mismatch");
static_assert(offsetof(PhysPrisPairMeta, bodyIndexA) == 184, "bodyIndexA offset mismatch");

struct PhysPrisStepContext {
    PhysPrisVec4 deltaTime;             // +0x00 (a5[0])
    PhysPrisVec4 pad10;                 // +0x10 (a5[1])
    PhysPrisVec4 dtRatio;               // +0x20 (a5[2])
    uint64_t pad30;                     // +0x30
    uint8_t warmStarting;               // +0x38 (a5[3].i8[8])
    uint8_t pad39[7];
    PhysPrisPosePair* poses;            // +0x40 (a5[4].u64[0])
    PhysPrisVelocityPair* velocities;   // +0x48 (a5[4].u64[1])
    PhysPrisMat4* worldInvInertias;     // +0x50 (a5[5].u64[0])
};
static_assert(offsetof(PhysPrisStepContext, warmStarting) == 56, "warmStarting offset mismatch");
static_assert(offsetof(PhysPrisStepContext, poses) == 64, "poses offset mismatch");
static_assert(offsetof(PhysPrisStepContext, velocities) == 72, "velocities offset mismatch");
static_assert(offsetof(PhysPrisStepContext, worldInvInertias) == 80, "worldInvInertias offset mismatch");

struct PhysPrisJoint {
    uint8_t pad00[16];
    PhysPrisVec4 localAnchorA;      // +0x10 (16)
    PhysPrisVec4 localFrameQuatA;   // +0x20 (32)
    PhysPrisVec4 localAnchorB;      // +0x30 (48)
    uint8_t pad40[16];
    PhysPrisVec4 savedComA;         // +0x50 (80)
    PhysPrisVec4 savedComB;         // +0x60 (96)
    PhysPrisVec4 axisU;             // +0x70 (112)
    PhysPrisVec4 axisV;             // +0x80 (128)
    PhysPrisVec4 axisSlide;         // +0x90 (144)
    PhysPrisVec4 zeroVecA0;         // +0xA0 (160)
    PhysPrisVec4 jRotUA;            // +0xB0 (176)
    PhysPrisVec4 jRotUB;            // +0xC0 (192)
    PhysPrisVec4 jRotVA;            // +0xD0 (208)
    PhysPrisVec4 jRotVB;            // +0xE0 (224)
    PhysPrisVec4 invMass2x2;        // +0xF0 (240)
    PhysPrisVec4 accumLinearImp;    // +0x100 (256)
    PhysPrisMat4 invMassRot3x3;     // +0x110 (272..335)
    PhysPrisVec4 accumAngularImp;   // +0x150 (336)
    uint8_t motorMode;              // +0x160 (352)
    uint8_t pad161[3];
    float motorSpeed;               // +0x164 (356)
    float motorMaxImpulse;          // +0x168 (360)
    float motorEffMass;             // +0x16C (364)
    float motorBias;                // +0x170 (368)
    float motorCfm;                 // +0x174 (372)
    float springFreqHz;             // +0x178 (376)
    float springDamping;            // +0x17C (380)
    float springTarget;             // +0x180 (384)
    uint8_t pad184[12];
    PhysPrisVec4 jSlideA;           // +0x190 (400)
    PhysPrisVec4 jSlideB;           // +0x1A0 (416)
    float accumMotorImp;            // +0x1B0 (432)
    float slideEffMass;             // +0x1B4 (436)
    uint8_t limitState;             // +0x1B8 (440)
    uint8_t pad1B9[3];
    float lowerLimit;               // +0x1BC (444)
    float upperLimit;               // +0x1C0 (448)
    float accumLimitImp;            // +0x1C4 (452)
    float activeMotorMaxImp;        // +0x1C8 (456)
};
static_assert(offsetof(PhysPrisJoint, axisU) == 112, "axisU offset mismatch");
static_assert(offsetof(PhysPrisJoint, invMass2x2) == 240, "invMass2x2 offset mismatch");
static_assert(offsetof(PhysPrisJoint, invMassRot3x3) == 272, "invMassRot3x3 offset mismatch");
static_assert(offsetof(PhysPrisJoint, motorMode) == 352, "motorMode offset mismatch");
static_assert(offsetof(PhysPrisJoint, jSlideA) == 400, "jSlideA offset mismatch");
static_assert(offsetof(PhysPrisJoint, limitState) == 440, "limitState offset mismatch");
static_assert(offsetof(PhysPrisJoint, activeMotorMaxImp) == 456, "activeMotorMaxImp offset mismatch");

struct PhysPrisJointEnv {
    const PhysPrisMat4* (*InvertSym3x3)(void* scratchOut, const PhysPrisMat4* inMat);
};

void PhysicsPrismaticJointPrepareSolve(
    PhysPrisJoint* joint,
    const PhysPrisBody* bodyA,
    const PhysPrisBody* bodyB,
    const PhysPrisPairMeta* pairMeta,
    const PhysPrisStepContext* stepCtx,
    const PhysPrisJointEnv* env);

} // namespace wow
