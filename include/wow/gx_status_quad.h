#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct GxQuadItem {
    u32 field0;
    u8 useProgressWidth;
    u8 pad_05[3];
    float centerX;
    float pad_0C;
    float width;
    float height;
};
static_assert(sizeof(GxQuadItem) == 24, "GxQuadItem must be 24 bytes");
static_assert(offsetof(GxQuadItem, useProgressWidth) == 4, "GxQuadItem::useProgressWidth offset");
static_assert(offsetof(GxQuadItem, centerX) == 8, "GxQuadItem::centerX offset");
static_assert(offsetof(GxQuadItem, width) == 16, "GxQuadItem::width offset");
static_assert(offsetof(GxQuadItem, height) == 20, "GxQuadItem::height offset");

struct GxQuadDeviceVtable {
    void* pad_00[6];
    void(__fastcall* SetPixelTexture)(void* dev, u8 stage, u32 slot, void* tex);
    void* pad_38[31];
    void(__fastcall* SetIndexBuffer)(void* dev, void* ib, u8 fmt);
    void* pad_138;
    void(__fastcall* DrawPrimitives)(void* dev, u64 primType, u64 count, u64 a4, u32 a5, u32 a6, u8 a7);
    void* pad_148[5];
    u8*(__fastcall* LockVertexBuffer)(void* dev, void* vb);
    void(__fastcall* UnlockVertexBuffer)(void* dev, void* vb, u32 byteSize);
    void(__fastcall* UploadIndexBuffer)(void* dev, void* ib, const void* data, u64 size, u32 flags);
};
static_assert(offsetof(GxQuadDeviceVtable, SetPixelTexture) == 48, "GxQuadDeviceVtable::SetPixelTexture offset");
static_assert(offsetof(GxQuadDeviceVtable, SetIndexBuffer) == 304, "GxQuadDeviceVtable::SetIndexBuffer offset");
static_assert(offsetof(GxQuadDeviceVtable, DrawPrimitives) == 320, "GxQuadDeviceVtable::DrawPrimitives offset");
static_assert(offsetof(GxQuadDeviceVtable, LockVertexBuffer) == 368, "GxQuadDeviceVtable::LockVertexBuffer offset");
static_assert(offsetof(GxQuadDeviceVtable, UnlockVertexBuffer) == 376, "GxQuadDeviceVtable::UnlockVertexBuffer offset");
static_assert(offsetof(GxQuadDeviceVtable, UploadIndexBuffer) == 384, "GxQuadDeviceVtable::UploadIndexBuffer offset");

struct GxQuadDevice {
    GxQuadDeviceVtable* vtbl;
};

void __fastcall DrawGxStatusQuads(GxQuadDevice* device, u64 count, const GxQuadItem* items, void* const* textures);

}  // namespace wow
