// Engine/Source/Model2/M2Skeleton.cpp
// Rebuilt 1-to-1 from 0x14118AE10 (1,230B)

#include "wow/animation.h"
#include <cstdint>

namespace wow {

struct M2ArrayRef {
    u16 count;    // +0x00
    u16 pad02;    // +0x02 (high bits of offset)
    u32 offset;   // +0x04
    u16 extra;    // +0x08
};

struct M2SkeletonTables {
    u8 pad00[0x08];
    const M2ArrayRef* lookup;      // +0x08
    const M2ArrayRef* bones;       // +0x10
    const M2ArrayRef* attachments; // +0x18
};

struct M2ModelShared {
    u8 pad00[0x10];
    u32 flags;                  // +0x10
    u8 pad14[0x194];
    const M2SkeletonTables* skel; // +0x1A8
};

struct M2BoneDesc {
    u8 pad00[0x04];
    u16 parentIndex; // +0x04
    u8 pad06[0x0A];
    u8 transTrack[0x14]; // +0x10
    u8 rotTrack[0x14];   // +0x24
    u8 scaleTrack[0x14]; // +0x38
    u8 pad4C[0x0C];
};
static_assert(sizeof(M2BoneDesc) == 0x58, "M2BoneDesc size mismatch");

struct M2BoneRuntime {
    u8 pad00[0x14];
    u8 rotTrack[0x18];     // +0x14
    float scaleInit[3];    // +0x2C
    u8 pad38[0x20];
    u32 parentIndex;       // +0x58
    i32 keyBoneId;         // +0x5C
    u32 packedFlags;       // +0x60
    u8 pad64[0x0C];
    u64 pad70;             // +0x70
    float mat[3];          // +0x78..0x84
    u8 pad84[0x04];
    u8 state;              // +0x88
    u8 pad89;
    u16 flags;             // +0x8A
    u8 pad8C[0x04];
};
static_assert(sizeof(M2BoneRuntime) == 0x90, "M2BoneRuntime size mismatch");

struct M2BoneMatrix {
    float cols[16];
};
static_assert(sizeof(M2BoneMatrix) == 0x40, "M2BoneMatrix size mismatch");

struct M2AttachRuntime {
    u32 pad00[2];
    u8 active;
    u8 pad09[3];
};
static_assert(sizeof(M2AttachRuntime) == 0x0C, "M2AttachRuntime size mismatch");

struct M2AttachDesc {
    u8 pad00[0x14];
    u8 data[0x14];
};
static_assert(sizeof(M2AttachDesc) == 0x28, "M2AttachDesc size mismatch");

struct M2SkeletonState {
    u8 pad00[0x28];
    u32 flags;                  // +0x28
    u8 pad2C[0x02];
    u8 dirtyByteCount;          // +0x2E
    u8 pad2F[0x09];
    M2ModelShared* model;       // +0x38
    void* parentSkel;           // +0x40
    u8 pad48[0x10];
    M2AttachRuntime* attach;    // +0x58
    u8 pad60[0x08];
    u32* lookupTable;           // +0x68
    u8 pad70[0x08];
    void* mainBlock;            // +0x78
    void* matrixBlock;          // +0x80
    M2BoneRuntime* bones;       // +0x88
    M2BoneMatrix* matrices;     // +0x90
    u8* dirtyBits;              // +0x98
};

struct M2TransformBlock;

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
void m2_track_copy_vec3_14112bf90(const void* src, void* dst, const float* defVal); // 0x14112BF90
void m2_attach_track_init_141185a70(const void* src, void* dst, const u8* defVal); // 0x141185A70
void m2_track_copy_quat_141185af0(const void* src, void* dst, const float* defVal); // 0x141185AF0
M2TransformBlock* M2AllocTransformBlock(u32 size, const char* file, u32 line, u32 tag, u32 zero); // 0x14150CA60
}

static const char* kSkelFile = "M2Skeleton.cpp";

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static const u8* ResolveArrayBase(const M2ArrayRef* ref) {
    const u64 addr = (static_cast<u64>(ref->pad02) << 32) | ref->offset;
    return reinterpret_cast<const u8*>(addr);
}

// 0x14118AE10 (1230B) - M2SkeletonParentDataInit_14118AE10
u32 M2SkeletonParentDataInit_14118AE10(M2SkeletonState* skel) {
    const M2SkeletonTables* tbl = skel->model->skel;
    const u32 boneCount = tbl->bones->count;
    const u32 attachCount = tbl->attachments->count;
    const u32 lookupCount = tbl->lookup->count;

    u32 dirtyBytes = (boneCount + 7u) >> 3;
    const u32 mainBytes = ((attachCount + boneCount * 12u) * 3u + lookupCount) * 4u;
    if ((dirtyBytes & 3u) != 0) {
        dirtyBytes = (dirtyBytes + 4u) & ~3u;
    }

    const u32 totalBytes = mainBytes + dirtyBytes;
    const u32 matrixBytes = boneCount << 6;

    u8* mainBlock = static_cast<u8*>(
        w57a_AllocTagged(totalBytes, 0x12u, kSkelFile, HashTag(kSkelFile), 0x15D, 0));
    if (!mainBlock) {
        return 0;
    }

    M2TransformBlock* matBlock = M2AllocTransformBlock(matrixBytes, kSkelFile, 0x164, 0x12u, 0);
    if (!matBlock) {
        return 0;
    }

    skel->mainBlock = mainBlock;
    skel->matrixBlock = matBlock;

    u8* cursor = mainBlock;
    if (boneCount != 0 && (skel->flags & 0x40u) == 0) {
        skel->bones = reinterpret_cast<M2BoneRuntime*>(cursor);
        cursor += static_cast<std::size_t>(boneCount) * sizeof(M2BoneRuntime);

        for (u32 i = 0; i < boneCount; ++i) {
            M2BoneRuntime& b = skel->bones[i];
            b = {};
            b.scaleInit[0] = 0.0f;
            b.scaleInit[1] = 0.0f;
            b.scaleInit[2] = 0.0f;
            b.pad38[0] = 0;
            b.keyBoneId = -1;
            b.packedFlags = 0xFFFF0000u;
            b.mat[0] = 1.0f;
            b.mat[1] = 1.0f;
            b.mat[2] = 1.0f;
            b.state = 5;
            b.flags = 0;
        }

        const M2BoneDesc* boneSrc = reinterpret_cast<const M2BoneDesc*>(ResolveArrayBase(tbl->bones));
        const float defQuat[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
        const float defScale[3] = { 1.0f, 1.0f, 1.0f };
        const float defTrans[3] = { 0.0f, 0.0f, 0.0f };

        for (u32 i = 0; i < boneCount; ++i) {
            m2_track_copy_quat_141185af0(boneSrc[i].rotTrack, skel->bones[i].rotTrack, defQuat);
            m2_track_copy_vec3_14112bf90(boneSrc[i].scaleTrack, skel->bones[i].scaleInit, defScale);
            m2_track_copy_vec3_14112bf90(boneSrc[i].transTrack, &skel->bones[i], defTrans);
            skel->bones[i].parentIndex = boneSrc[i].parentIndex;
        }

        skel->matrices = reinterpret_cast<M2BoneMatrix*>(matBlock);
        static const M2BoneMatrix kIdentity = {
            1.0f, 0.0f, 0.0f, 0.0f,
            0.0f, 1.0f, 0.0f, 0.0f,
            0.0f, 0.0f, 1.0f, 0.0f,
            0.0f, 0.0f, 0.0f, 1.0f
        };
        for (u32 i = 0; i < boneCount; ++i) {
            skel->matrices[i] = kIdentity;
        }
    }

    if (lookupCount != 0) {
        skel->lookupTable = reinterpret_cast<u32*>(cursor);
        for (u32 i = 0; i < lookupCount; ++i) {
            skel->lookupTable[i] = 0;
        }
        cursor += static_cast<std::size_t>(lookupCount) * sizeof(u32);
    }

    if (attachCount != 0) {
        skel->attach = reinterpret_cast<M2AttachRuntime*>(cursor);
        const M2AttachDesc* attachSrc = reinterpret_cast<const M2AttachDesc*>(ResolveArrayBase(tbl->attachments));
        const u8 defByte = 1;
        for (u32 i = 0; i < attachCount; ++i) {
            skel->attach[i] = {};
            m2_attach_track_init_141185a70(attachSrc[i].data, &skel->attach[i], &defByte);
        }
    }

    skel->dirtyBits = mainBlock + mainBytes;
    skel->dirtyByteCount = static_cast<u8>(dirtyBytes);
    w93_memset_140500610(skel->dirtyBits, 0, dirtyBytes);

    u32 skelFlags = skel->flags;
    skelFlags = (skelFlags & ~2u) | ((skel->model->flags >> 6) & 2u);
    if (boneCount == 1 && tbl->lookup->extra == 1 && skel->parentSkel == nullptr) {
        const u32* firstBoneFlags = reinterpret_cast<const u32*>(ResolveArrayBase(tbl->bones) + 4);
        if ((*firstBoneFlags & 0x040002F8u) == 0) {
            skelFlags |= 8u;
        }
    }
    skel->flags = skelFlags | 5u;
    return 1;
}

} // namespace wow
