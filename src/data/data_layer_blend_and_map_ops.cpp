#include "wow/data.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct TextureSurfaceLock {
    u32 offset;
    u32 rowPitch;
    u32 pad08;
    u32 pad0C;
};

struct BlpMipRect {
    u32 width;
    u32 height;
    i32 dims[6];
};

struct TextureSurfaceDesc {
    u8 baseMip;
    u8 maxMip;
    u8 targetMip;
    u8 pad03[0x05];
    const BlpMipRect* rects;
    u64 rectCount;
};

extern "C" u8 data_apply_equip_slot_1405d0d50(const u32* obj, const u8* target, u32 mode, u32 group, u32 subSlot, u32 outSlot); // 0x1405D0D50
extern "C" void ComputeTextureMipLock(const void* tex, TextureSurfaceLock* out, const TextureSurfaceDesc* desc, u32 slot, u8 mip); // 0x1406C3650
extern "C" u8* GetTextureMipData(const void* tex, u8 mip); // 0x1406C3A60

// 0x1405D7F01 (468B) - DataApplyAllEquipSlots
u32 DataApplyAllEquipSlots(const u32* obj, const u8* target, u32 mode, u32 baseOutSlot) {
    const u32 kind = obj[0];
    if (kind > 0x17u || ((0x00A00002u >> kind) & 1u) == 0) {
        return 0;
    }

    u32 outSlot = baseOutSlot + 1u;
    u32 applied = 0;

    for (u32 i = 0; i < 4u; ++i) {
        if (data_apply_equip_slot_1405d0d50(obj, target, mode, 0u, i, outSlot)) {
            ++applied;
            ++outSlot;
        }
    }
    for (u32 i = 0; i < 9u; ++i) {
        if (data_apply_equip_slot_1405d0d50(obj, target, mode, 1u, i, outSlot)) {
            ++applied;
            ++outSlot;
        }
    }
    if (data_apply_equip_slot_1405d0d50(obj, target, mode, 2u, 0u, outSlot)) {
        ++applied;
        ++outSlot;
    }
    for (u32 i = 0; i < 7u; ++i) {
        if (data_apply_equip_slot_1405d0d50(obj, target, mode, 3u, i, outSlot)) {
            ++applied;
            ++outSlot;
        }
    }
    for (u32 i = 0; i < 9u; ++i) {
        if (data_apply_equip_slot_1405d0d50(obj, target, mode, 4u, i, outSlot)) {
            ++applied;
            ++outSlot;
        }
    }
    const bool compact = (target[0x90] != 0);
    for (u32 i = 0; i < 6u; ++i) {
        if (compact && (i == 0u || i == 5u)) {
            continue;
        }
        if (data_apply_equip_slot_1405d0d50(obj, target, mode, 5u, i, outSlot)) {
            ++applied;
            ++outSlot;
        }
    }
    const u32 group6Start = compact ? 1u : 0u;
    const u32 group6End = compact ? 4u : 6u;
    for (u32 i = group6Start; i < group6End; ++i) {
        if (data_apply_equip_slot_1405d0d50(obj, target, mode, 6u, i, outSlot)) {
            ++applied;
            ++outSlot;
        }
    }
    return applied;
}

// 0x1406A9860 (543B) - DataBlpBlendMultiplyLayer
void DataBlpBlendMultiplyLayer(const TextureSurfaceDesc* desc, const void* srcTex, const void* midTex, void* dstTex, u8 mipLevel, u32 bpp) {
    TextureSurfaceLock srcPitch = {};
    TextureSurfaceLock midPitch = {};
    TextureSurfaceLock dstPitch = {};
    ComputeTextureMipLock(srcTex, &srcPitch, desc, 0u, mipLevel);
    ComputeTextureMipLock(midTex, &midPitch, desc, 1u, mipLevel);
    ComputeTextureMipLock(dstTex, &dstPitch, desc, 2u, mipLevel);

    (void)GetTextureMipData(srcTex, mipLevel);
    const u8* midPtr = GetTextureMipData(midTex, mipLevel) + midPitch.offset;
    u8* dstPtr = GetTextureMipData(dstTex, mipLevel) + dstPitch.offset;

    const BlpMipRect& rect = desc->rects[desc->targetMip];
    for (u32 y = 0; y < rect.height; ++y) {
        midPtr += midPitch.rowPitch;
        dstPtr += dstPitch.rowPitch;
        for (u32 x = 0; x < rect.width; ++x) {
            const u32 dr = dstPtr[0];
            const u32 dg = dstPtr[1];
            const u32 db = dstPtr[2];
            const u32 sr = midPtr[0];
            const u32 sg = midPtr[1];
            const u32 sb = midPtr[2];
            const u32 sa = midPtr[3];
            const u32 invA = 255u - sa;

            u32 mr = (sr * dr + 128u) >> 8;
            u32 mg = (sg * dg + 128u) >> 8;
            u32 mb = (sb * db + 128u) >> 8;
            if (mr > 255u) mr = 255u;
            if (mg > 255u) mg = 255u;
            if (mb > 255u) mb = 255u;

            dstPtr[0] = static_cast<u8>(((mr * sa + 127u) >> 8) + ((dr * invA + 127u) >> 8));
            dstPtr[1] = static_cast<u8>(((mg * sa + 127u) >> 8) + ((dg * invA + 127u) >> 8));
            dstPtr[2] = static_cast<u8>(((mb * sa + 127u) >> 8) + ((db * invA + 127u) >> 8));
            dstPtr[3] = 0xFFu;
            midPtr += bpp;
            dstPtr += bpp;
        }
    }
}

} // namespace wow
