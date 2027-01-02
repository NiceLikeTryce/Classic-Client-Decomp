// Clean Tier 2 animation reconstruction: M2 track-pair array init and bone transform transposition.

#include "wow/animation.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct M2ArrayHeader {
    u16 count;
    u16 addrHi;
    u32 addrLo;
};
static_assert(sizeof(M2ArrayHeader) == 8, "M2ArrayHeader size");

struct M2LoadContext {
    i32 cachedFlags;
    u8 pad04[0x3C];
    u8 isStreaming;
};

struct BoneMatrix4x4 {
    float m[16];
};

struct BoneRigState {
    BoneMatrix4x4* matrices;
    u8 pad08[0x18];
    i32 primaryBoneIdx;
    i32 secondaryBoneIdx;
    u8 pad28[0x10];
    u8 tailVecA[0x10];
    u8 tailVecB[0x10];
};

struct BoneOutputBlock {
    u8 pad00[0x90];
    float primaryRow0[4];
    float primaryRow1[4];
    float secondaryRow0[4];
    float secondaryRow1[4];
    float identityRow0[4];
    float identityRow1[4];
    u8 padF0[0x60];
    u8 tailVecA[0x10];
    u8 tailVecB[0x10];
};

extern void* g_m2ErrorLogSink;                                  // 0x142F42B90
extern float g_animIdentityRow0[4];                             // 0x1425E82E0
extern float g_animIdentityRow1[4];                             // 0x1425E82F0

extern "C" void w96e_cs_log_write_14020f6a0(void* sink, const char* fmt, ...); // 0x14020F6A0
extern "C" i32 M2InitTrackSubArray(u8* base, u32 fileSize, void* mapCtx, M2ArrayHeader* arr, M2LoadContext* loadCtx); // 0x1411175D0

// 0x14111AEB0 (386B)
i32 InitM2TrackPairArray(u8* base, u32 fileSize, void* mapCtx, M2ArrayHeader* arr, M2LoadContext* loadCtx) {
    if (loadCtx->cachedFlags == -1 && loadCtx->isStreaming == 0) {
        u32 offset = arr->addrLo;
        if (offset > fileSize) {
            if (g_m2ErrorLogSink != nullptr) {
                w96e_cs_log_write_14020f6a0(g_m2ErrorLogSink, "M2Init M2Array failure, offset():(%d) > size:(%d)", offset, fileSize);
            }
            return 0;
        }
        u32 totalBytes = static_cast<u32>(arr->count) * 0x1Cu;
        if (offset + totalBytes > fileSize) {
            if (g_m2ErrorLogSink != nullptr) {
                w96e_cs_log_write_14020f6a0(
                    g_m2ErrorLogSink,
                    "M2Init M2Array failure, offset():(%d) + size:(%d) > fileSize:(%d)",
                    offset, totalBytes, fileSize);
            }
            return 0;
        }
        u64 resolved = (arr->count != 0) ? reinterpret_cast<u64>(base + offset) : 0ULL;
        arr->addrLo = static_cast<u32>(resolved);
        arr->addrHi = static_cast<u16>(resolved >> 32);
    }

    u64 endAddr = reinterpret_cast<u64>(base + fileSize);
    for (u16 i = 0; i < arr->count; ++i) {
        u64 elemBase = (static_cast<u64>(arr->addrHi) << 32) | arr->addrLo;
        u8* elemPtr = reinterpret_cast<u8*>(elemBase + static_cast<u64>(i) * 0x1Cu);
        if (reinterpret_cast<u64>(elemPtr) > endAddr) {
            if (g_m2ErrorLogSink != nullptr) {
                w96e_cs_log_write_14020f6a0(g_m2ErrorLogSink, "M2Init M2Array element out of bounds", elemPtr, base, fileSize);
            }
            return 0;
        }
        M2ArrayHeader* trackA = reinterpret_cast<M2ArrayHeader*>(elemPtr + 0x0C);
        if (!M2InitTrackSubArray(base, fileSize, mapCtx, trackA, loadCtx)) {
            return 0;
        }
        M2ArrayHeader* trackB = reinterpret_cast<M2ArrayHeader*>(elemPtr + 0x14);
        if (!M2InitTrackSubArray(base, fileSize, mapCtx, trackB, loadCtx)) {
            return 0;
        }
    }
    return 1;
}

static inline void WriteTransposedTop2Rows(const BoneMatrix4x4& mat, float* outRow0, float* outRow1) {
    outRow0[0] = mat.m[0];
    outRow0[1] = mat.m[4];
    outRow0[2] = mat.m[8];
    outRow0[3] = mat.m[12];
    outRow1[0] = mat.m[1];
    outRow1[1] = mat.m[5];
    outRow1[2] = mat.m[9];
    outRow1[3] = mat.m[13];
}

// 0x141A76DF0 (367B)
void TransposeBoneTransformPair(const BoneRigState* rig, BoneOutputBlock* outBlock) {
    if (rig->primaryBoneIdx != -1) {
        WriteTransposedTop2Rows(rig->matrices[rig->primaryBoneIdx], outBlock->primaryRow0, outBlock->primaryRow1);
    } else {
        std::memcpy(outBlock->primaryRow0, g_animIdentityRow0, sizeof(outBlock->primaryRow0));
        std::memcpy(outBlock->primaryRow1, g_animIdentityRow1, sizeof(outBlock->primaryRow1));
    }

    if (rig->secondaryBoneIdx != -1) {
        WriteTransposedTop2Rows(rig->matrices[rig->secondaryBoneIdx], outBlock->secondaryRow0, outBlock->secondaryRow1);
    } else {
        std::memcpy(outBlock->secondaryRow0, g_animIdentityRow0, sizeof(outBlock->secondaryRow0));
        std::memcpy(outBlock->secondaryRow1, g_animIdentityRow1, sizeof(outBlock->secondaryRow1));
    }

    std::memcpy(outBlock->identityRow0, g_animIdentityRow0, sizeof(outBlock->identityRow0));
    std::memcpy(outBlock->identityRow1, g_animIdentityRow1, sizeof(outBlock->identityRow1));
    std::memcpy(outBlock->tailVecA, rig->tailVecA, sizeof(outBlock->tailVecA));
    std::memcpy(outBlock->tailVecB, rig->tailVecB, sizeof(outBlock->tailVecB));
}