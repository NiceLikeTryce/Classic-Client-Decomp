#include "wow/player.h"

#include <cstdint>

using i32 = int32_t;
using u32 = uint32_t;

struct UnitMissilePoolObj;

extern "C" {
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void sub_1411F7D80(UnitMissilePoolObj* pool); // 0x1411f7d80
extern int32_t sub_1411F6E50(uint32_t itemSize, uint32_t align, const char* name, uint32_t flags, uint8_t zero); // 0x1411f6e50
extern void* sub_1408A96D0(uint32_t a, uint32_t b, void* owner, void* c,
                           void* cb0, void* cb1, void* cb2, void* cb3, void* cb4); // 0x1408a96d0
extern void sub_14112AA60(); // 0x14112aa60
extern void sub_14116EA60(); // 0x14116ea60
extern void sub_14116F1F0(); // 0x14116f1f0
extern void sub_14116F130(uint8_t*, void*); // 0x14116f130
extern void bone_load_cb_141122930(); // 0x141122930

extern void* g_playerSkelPoolVtblInit_1425E9C90; // 0x1425e9c90
extern void* g_playerSkelPoolVtbl_1425E9C98; // 0x1425e9c98
extern void* g_playerSkelPool_142F41F70; // 0x142f41f70
}

namespace {

struct SkelCallbackPool {
    void* vtable;         // 0x00
    uint32_t itemSize;    // 0x08
    uint32_t pad0C;
    uint64_t activeCount; // 0x10
    uint64_t totalCount;  // 0x18
    const char* name;     // 0x20
    int32_t poolId;       // 0x28
    uint32_t pad2C;
    uint64_t extraFlags;  // 0x30
};
static_assert(sizeof(SkelCallbackPool) == 0x38, "SkelCallbackPool size");

struct AsyncM2Req {
    uint8_t pad00[0x10];
    uint32_t flags;       // 0x10
    uint8_t priority;     // 0x14
    uint8_t pad15[0x123];
    void* handle;         // 0x138
};

struct BoneLookupHdr {
    uint16_t count;       // 0x00
    uint16_t defHi;       // 0x02
    uint32_t defLo;       // 0x04
    uint16_t mapCount;    // 0x08
    uint16_t mapHi;       // 0x0A
    uint32_t mapLo;       // 0x0C

    inline const uint8_t* defs() const noexcept {
        return reinterpret_cast<const uint8_t*>((static_cast<uint64_t>(defHi) << 32) | defLo);
    }
    inline const uint16_t* slotMap() const noexcept {
        return reinterpret_cast<const uint16_t*>((static_cast<uint64_t>(mapHi) << 32) | mapLo);
    }
};

struct BoneLookupSkel {
    uint8_t pad00[0x10];
    const BoneLookupHdr* hdr; // 0x10
};

struct BoneLookupHolder {
    uint8_t pad00[0x1A8];
    const BoneLookupSkel* skel; // 0x1A8
};

struct BoneLookupModel {
    uint8_t pad00[0x28];
    uint8_t readyFlags;   // 0x28
    uint8_t pad29[0x0F];
    const BoneLookupHolder* holder; // 0x38
    uint8_t pad40[0x50];
    const uint8_t* mats;  // 0x90
};

} // namespace

// 0x141179e00 (216B) - player_init_m2_skeleton_callback_pool
extern "C" void sub_141179E00() {
    static const char kFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SkeletonShared.cpp";
    uint32_t hash = 0x811c9dc5u;
    for (const char* p = kFile; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x1000193u;
    }
    auto* pool = static_cast<SkelCallbackPool*>(sub_14020B0A0(0x38u, 0x12u, kFile, hash, 0x9d2u, 0u));
    pool->vtable = &g_playerSkelPoolVtblInit_1425E9C90;
    pool->itemSize = 0u;
    pool->activeCount = 0u;
    pool->totalCount = 0u;
    pool->name = nullptr;
    sub_1411F7D80(reinterpret_cast<UnitMissilePoolObj*>(pool));
    pool->vtable = &g_playerSkelPoolVtbl_1425E9C98;
    pool->poolId = -1;
    pool->name = "M2Skeleton Callback Pool";
    pool->extraFlags = 0u;
    pool->itemSize = 0x38u;
    pool->poolId = sub_1411F6E50(0x38u, 0x10u, pool->name, 0x12u, 0u);
    pool->vtable = &g_playerSkelPoolVtbl_1425E9C98;
    pool->extraFlags = 0u;
    g_playerSkelPool_142F41F70 = pool;
}

// 0x14116ee20 (177B) - player_begin_async_m2_load_flags
extern "C" void sub_14116EE20(AsyncM2Req* req, uint32_t fileId, uint32_t flags, uint8_t priority) {
    req->priority = priority;
    const uint32_t packed = ((flags >> 5) & 4u) | ((flags & 4u) << 9) | ((flags >> 2) & 0x500u) | (flags & 2u);
    req->flags = (req->flags & 0xfffff2f1u) | packed;
    req->handle = sub_1408A96D0(
        fileId,
        priority,
        req,
        reinterpret_cast<void*>(&sub_14112AA60),
        reinterpret_cast<void*>(&sub_14116EA60),
        nullptr,
        reinterpret_cast<void*>(&sub_14116F1F0),
        reinterpret_cast<void*>(&sub_14116F130),
        reinterpret_cast<void*>(&bone_load_cb_141122930));
}

// 0x141189970 (177B) - player_lookup_bone_entry
extern "C" bool sub_141189970(const BoneLookupModel* model, uint32_t boneKey, const uint8_t** outDef, const uint8_t** outMat) {
    const BoneLookupHdr* hdr = model->holder->skel->hdr;
    uint16_t idx = 0;
    if (boneKey != 0xffffffffu) {
        idx = (boneKey >= hdr->mapCount) ? 0xffffu : hdr->slotMap()[boneKey];
    }
    const uint32_t count = ((model->readyFlags & 1u) != 0u) ? hdr->count : 0u;
    if (idx >= count) {
        return false;
    }
    *outDef = hdr->defs() + 0x4c + static_cast<size_t>(idx) * 0x58u;
    *outMat = model->mats + static_cast<size_t>(idx) * 0x40u;
    return true;
}
