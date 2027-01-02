// Clean Tier 2 world reconstruction: ParticulateVolumeManager child attach.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct ParticulateVolumeChild {
    u8 pad00[0x30];
    u64 extraCtx30;
    u64 slotPtr38;
    u64 slotPtr40;
    u64 slotPtr48;
    u64 slotPtr50;
    u64 slotPtr58;
};
static_assert(sizeof(ParticulateVolumeChild) == 0x60, "ParticulateVolumeChild");

struct ParticulateVolumeOwner {
    u8 pad00[0x10B8];
    ParticulateVolumeChild* child;
    u64 pad10C0;
    u32 ownerParam;
};
static_assert(offsetof(ParticulateVolumeOwner, child) == 0x10B8, "child");
static_assert(offsetof(ParticulateVolumeOwner, ownerParam) == 0x10C8, "ownerParam");

extern const char g_particulateSrcFile[];

extern "C" ParticulateVolumeOwner* ParticulateAcquireSlot(
    void* mgr,
    ParticulateVolumeOwner* owner,
    float scale,
    u32 ownerParam); // 0x141AA5070

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

extern "C" void ParticulateChildInit(
    ParticulateVolumeChild* child,
    ParticulateVolumeOwner* owner,
    const void* desc,
    u32 flags,
    const void* extraPtr,
    u32 extraFlags); // 0x141B312E0

static inline u32 HashParticulateSrcFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x141AA5300 (234B)
ParticulateVolumeOwner* CreateParticulateVolumeEntry(
    void* mgr,
    ParticulateVolumeOwner* owner,
    const void* desc,
    u32 flags,
    const void* extraPtr,
    u32 extraFlags,
    float scale) {
    ParticulateVolumeOwner* slot = ParticulateAcquireSlot(mgr, owner, scale, owner->ownerParam);
    const u32 tagHash = HashParticulateSrcFnv1a(g_particulateSrcFile);
    auto* child = static_cast<ParticulateVolumeChild*>(w57a_AllocTagged(
        sizeof(ParticulateVolumeChild), 0x27u, g_particulateSrcFile, 0x161u, tagHash, 0u));

    child->extraCtx30 = 0;
    child->slotPtr38 = 0;
    child->slotPtr40 = 0;
    child->slotPtr48 = 0;
    child->slotPtr50 = 0;
    child->slotPtr58 = 0;
    ParticulateChildInit(child, owner, desc, flags, extraPtr, extraFlags);
    slot->child = child;
    return slot;
}
