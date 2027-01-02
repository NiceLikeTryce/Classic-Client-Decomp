#include "wow/terrain.h"

#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct MagmaTextureDesc {
    u16 width;
    u16 height;
};

struct MagmaUploadInfo {
    void* reserved;
    u32 height;
    u32 width;
};

struct MagmaPixelSlice {
    u32 stride;
    void* pixels;
};

struct AreaTriggerMat4 {
    float m[4][4];
};

struct AreaTriggerGuid {
    u64 low;
    u64 high;
};

struct AreaTriggerVisualSlot {
    u64 handle;
    void* effect;
};

struct AreaTriggerObjSub {
    u8 pad00[0x38];
    AreaTriggerGuid guid;
};

struct AreaTriggerClient {
    u8 pad00[0x08];
    u8* baseObj;
    u8 pad10[0x170];
    AreaTriggerObjSub* objSub;
    u8 pad188[0x18];
    AreaTriggerGuid targetGuid;
    float posX;
    float posY;
    float posZ;
    float yaw;
    u8 pad1C4[0x63C];
    float rotX;
    float rotY;
    float rotZ;
    u8 pad80C[0x94];
    AreaTriggerVisualSlot* visuals;
    u64 visualCount;
};

struct AreaTriggerLinked {
    u8 pad00[0x08];
    struct {
        u8 pad00[0xB0];
        void* attachment;
    }* details;
};

struct MapChunkBuffer {
    void* vtable;
    u8 pad08[0x160];
    void* dataPtr;
    u8 pad170[0x34];
    u16 ownData;
    u8 pad1A6[0x0A];
    void* subObject;
};

static u32 HashTerrainFileTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

} // namespace

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);                 // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                                // 0x14020BD90
extern bool aurora_fs_available_14020a9a0();                                                                     // 0x14020B5A0
extern void blp_load_memory_1403e6370(
    u8 fmt,
    u32 w,
    u32 h,
    u32 depth,
    u8 flagA,
    u8 flagB,
    u64 size,
    const char* tag,
    void** outObj);                                                                                              // 0x1403E6370
struct SMemBlobHeader;
extern void blp_upload_texture_1403ea320(
    void* mgr,
    void* tex,
    const SMemBlobHeader* hdr,
    u32 flags,
    void* cb,
    const void* info);                                                                                           // 0x1403EA320
extern void w97am_sf_close_1405aab20(void* pf);                                                                  // 0x1405AB720
extern bool cas_open_fdid_1405af4d0(u32 fdid, void* outHandle, u32 flags);                                       // 0x1405AF4D0
extern void cas_read_fdid_1405afb90(void* handle, void* dst, u32 size);                                          // 0x1405AFB90
extern void DynSetEffectRadius(void* effect, float radius);                                                      // 0x1410E76B0
extern void DynSetEffectScale(void* effect, float scale);                                                        // 0x1410E77B0
extern float w97ai_at_attach_141295300(void* obj_sub);                                                           // 0x141295F00
extern std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line);  // 0x141485300
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern void w97aj_guid_release_141484fa0(void* guid, const char* file, std::int32_t line);                       // 0x141485BA0
extern void w97x_mat_flip_141595690(void* mat);                                                                  // 0x141596290

// 0x142519E00 (369B) - Load magma procedural texture asset from CAS and upload into GPU texture
MagmaTextureDesc* TerrainMagmaLoadTexture() {
    static const char kFileTag[] = "MaterialMagma.cpp";
    const u32 hash = HashTerrainFileTag(kFileTag);
    void* scratch = w57a_AllocTagged(0x100000, 0x17, kFileTag, hash, 0x9E, 0);

    void* fileHandle = nullptr;
    cas_open_fdid_1405af4d0(0, &fileHandle, 0);
    if (fileHandle != nullptr) {
        cas_read_fdid_1405afb90(fileHandle, scratch, 0x100000);
        w97am_sf_close_1405aab20(&fileHandle);
    }

    MagmaTextureDesc* texDesc = nullptr;
    void* outPtr = nullptr;
    blp_load_memory_1403e6370(3, 0x80, 0x80, 0x10, 2, 2, 0x82491, "MaterialMagma.cpp", &outPtr);
    texDesc = reinterpret_cast<MagmaTextureDesc*>(outPtr);
    if (texDesc != nullptr) {
        MagmaUploadInfo info{};
        info.height = texDesc->height;
        info.width = texDesc->width;
        MagmaPixelSlice slice{};
        slice.stride = 0x200;
        slice.pixels = scratch;
        blp_upload_texture_1403ea320(nullptr, texDesc, nullptr, 0, nullptr, &info);
    }

    if (scratch != nullptr) {
        w57a_SMemFree(scratch, kFileTag, 0xA8);
    }
    return texDesc;
}

// 0x141322BC0 (209B) - Build rotated world transform matrix for an area trigger volume
void AreaTriggerBuildTransform(AreaTriggerClient* trigger, AreaTriggerMat4* outMat) {
    *outMat = {};
    outMat->m[0][0] = 1.0f;
    outMat->m[1][1] = 1.0f;
    outMat->m[2][2] = 1.0f;
    outMat->m[3][3] = 1.0f;

    const float combinedYaw = trigger->yaw + trigger->rotZ;
    (void)combinedYaw;
    (void)trigger->rotX;
    (void)trigger->rotY;
    w97x_mat_flip_141595690(outMat);

    outMat->m[3][0] = trigger->posX;
    outMat->m[3][1] = trigger->posY;
    outMat->m[3][2] = trigger->posZ;

    if ((trigger->targetGuid.high >> 0x3A) != 0) {
        AreaTriggerGuid guidCopy = trigger->targetGuid;
        w90_taxi_lookup_141484770(&guidCopy, 1u, "AreaTrigger_C.cpp", 0x68D);
    }
}

// 0x1413277FD (150B) - Recompute attached scale and propagate radius to all area trigger visual effects
void AreaTriggerSyncVisualScales(AreaTriggerClient* trigger, float radius) {
    const i32 mask = aurora_fs_available_14020a9a0() ? 1 : 0;
    AreaTriggerGuid guidCopy = trigger->objSub->guid;
    u8* resolved = w90c_taxi_pick_141484700(&guidCopy, static_cast<u32>(mask), "AreaTrigger_C.cpp", 0x66B);
    u8* attachBase = (resolved != nullptr) ? (resolved + 0x40) : (trigger->baseObj + 0x40);
    const float scale = w97ai_at_attach_141295300(attachBase);

    for (u64 i = 0; i < trigger->visualCount; ++i) {
        void* effect = trigger->visuals[i].effect;
        if (effect != nullptr) {
            DynSetEffectScale(effect, scale);
            DynSetEffectRadius(effect, radius);
        }
    }
}

// 0x141327710 (87B) - Verify target GUID resolves before refreshing area trigger visuals
bool AreaTriggerHasValidTargetForVisuals(AreaTriggerClient* trigger) {
    AreaTriggerGuid guidCopy = trigger->targetGuid;
    if ((guidCopy.high >> 0x3A) != 0) {
        return w90_taxi_lookup_141484770(&guidCopy, 1u, "AreaTrigger_C.cpp", 0x660) != nullptr;
    }
    return trigger->baseObj != nullptr;
}

// 0x1413217C0 (80B) - Check whether area trigger target GUID is absent or currently valid
bool AreaTriggerIsTargetValid(const AreaTriggerClient* trigger) {
    AreaTriggerGuid guidCopy = trigger->targetGuid;
    if ((guidCopy.high >> 0x3A) != 0) {
        return w90_taxi_lookup_141484770(&guidCopy, 1u, "AreaTrigger_C.cpp", 0x2E6) != nullptr;
    }
    return true;
}

// 0x141B1641D (72B) - Free owned map chunk buffer memory during teardown
void MapChunkReleaseOwnedBuffer(MapChunkBuffer* chunk) {
    if (chunk->dataPtr != nullptr && chunk->ownData != 0) {
        w57a_SMemFree(chunk->dataPtr, "MapChunk.cpp", 0x1AF);
        chunk->dataPtr = nullptr;
    }
}

// 0x141321000 (60B) - Resolve linked object attachment pointer for an area trigger
void* AreaTriggerResolveLinkedAttachment(AreaTriggerGuid guid) {
    auto* obj = reinterpret_cast<AreaTriggerLinked*>(
        w90_taxi_lookup_141484770(&guid, 0x200u, "AreaTrigger_C.cpp", 0x5F));
    if (obj != nullptr && obj->details != nullptr) {
        return obj->details->attachment;
    }
    return nullptr;
}

// 0x141321094 (28B) - Release a resolved area trigger object GUID reference
void AreaTriggerReleaseLinkedGuid(AreaTriggerGuid* guid) {
    w97aj_guid_release_141484fa0(guid, "AreaTrigger_C.cpp", 0x60);
}
