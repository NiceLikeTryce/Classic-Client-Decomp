#pragma once

#include <wow/types.h>
#include <wow/tact_cdn_parser.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct GxD3d12PlacedTexPage {
    u8 pad00[152];
    u32 totalBytes;
    u32 freeBytes;
};
static_assert(offsetof(GxD3d12PlacedTexPage, totalBytes) == 152, "totalBytes offset");
static_assert(offsetof(GxD3d12PlacedTexPage, freeBytes) == 156, "freeBytes offset");

struct GxD3d12BufferPage {
    u8 pad00[88];
    u32 totalBytes;
    u32 freeBytes;
};
static_assert(offsetof(GxD3d12BufferPage, totalBytes) == 88, "totalBytes offset");
static_assert(offsetof(GxD3d12BufferPage, freeBytes) == 92, "freeBytes offset");

struct GxD3d12TrackedBuffer {
    u32 sizeBytes;
    u8 pad04;
    u8 bufferKind;
    u16 pad06;
    void* nextLink;
};
static_assert(offsetof(GxD3d12TrackedBuffer, bufferKind) == 5, "bufferKind offset");
static_assert(offsetof(GxD3d12TrackedBuffer, nextLink) == 8, "nextLink offset");

struct GxDeviceD3d12MemState {
    u8 pad0000[1240];
    u64 gpuBudgetBytes;
    u64 gpuUsageBytes;
    u64 gpuAvailReservationBytes;
    u64 gpuCurrReservationBytes;
    u8 pad04F8[1496];
    GxD3d12PlacedTexPage** placedTexPages;
    size_t placedTexPageCount;
    u64 placedTexPageCap;
    GxD3d12BufferPage** indexBufPages;
    size_t indexBufPageCount;
    u64 indexBufPageCap;
    GxD3d12BufferPage** vertexConstBufPages;
    size_t vertexConstBufPageCount;
    u64 vertexConstBufPageCap;
    GxD3d12BufferPage** srvBufPages;
    size_t srvBufPageCount;
    u8 pad0B28[15136];
    u32 committedTexBytes;
    u32 committedRwBufBytes;
    u32 otherCommittedBytes;
    u32 extraUsageA;
    u32 extraUsageB;
    u32 extraUsageC;
    u32 committedTexCount;
    u32 placedTexCount;
    u32 committedRwBufCount;
};
static_assert(offsetof(GxDeviceD3d12MemState, gpuBudgetBytes) == 1240, "gpuBudgetBytes offset");
static_assert(offsetof(GxDeviceD3d12MemState, placedTexPages) == 2768, "placedTexPages offset");
static_assert(offsetof(GxDeviceD3d12MemState, indexBufPages) == 2792, "indexBufPages offset");
static_assert(offsetof(GxDeviceD3d12MemState, vertexConstBufPages) == 2816, "vertexConstBufPages offset");
static_assert(offsetof(GxDeviceD3d12MemState, srvBufPages) == 2840, "srvBufPages offset");
static_assert(offsetof(GxDeviceD3d12MemState, committedTexBytes) == 17992, "committedTexBytes offset");
static_assert(offsetof(GxDeviceD3d12MemState, committedRwBufCount) == 18024, "committedRwBufCount offset");

int64_t GxDeviceD3d12BuildMemoryReport(const GxDeviceD3d12MemState* device,
                                       TactInlineString* outReport);

} // namespace wow
