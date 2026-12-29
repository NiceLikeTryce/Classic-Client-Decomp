#include <wow/d3d12_mem_report.h>
#include <cstring>

namespace wow {

extern void GxMemReportLock(void* lockObj);
extern int64_t GxMemReportUnlock(void* lockObj);
extern void TactInlineStringReserve(TactInlineString* str, size_t len);
extern void TactCopyBytes(void* dst, const void* src, size_t len);
extern void GxInlineStringAppendf(TactInlineString* str, const char* fmt, ...);
extern void GxConsoleOutputString(const char* text);

extern u16 g_gxMemReportSpinLock;
extern void* g_gxTrackedBufListHead;

namespace d3d12_mem_detail {

static void AppendLiteral(TactInlineString* out, const char* lit, size_t len) {
    const size_t newLen = out->length + len;
    const size_t relOffset = static_cast<size_t>(lit - out->data);
    TactInlineStringReserve(out, newLen);
    const size_t curLen = out->length;
    char* dst = out->data + curLen;
    if (relOffset >= curLen) {
        std::memcpy(dst, lit, len);
    } else {
        TactCopyBytes(dst, out->data + relOffset, len);
    }
    out->data[newLen] = '\0';
    out->length = newLen;
}

static void ReportBufferPages(TactInlineString* out, GxD3d12BufferPage* const* pages, size_t count) {
    u64 totalUsedMb = 0;
    u64 totalCapMb = 0;
    for (size_t i = 0; i < count; ++i) {
        const u64 capMb = static_cast<u64>(pages[i]->totalBytes) >> 20;
        const u64 usedMb = capMb - (static_cast<u64>(pages[i]->freeBytes) >> 20);
        const float pct = (static_cast<float>(usedMb) / static_cast<float>(capMb)) * 100.0f;
        GxInlineStringAppendf(out, "        Page %zu: %zuMB / %zuMB (%.1f%%)\n",
                              static_cast<u32>(i + 1), usedMb, capMb, pct);
        totalUsedMb += usedMb;
        totalCapMb += capMb;
    }
    const float totalPct = (static_cast<float>(totalUsedMb) / static_cast<float>(totalCapMb)) * 100.0f;
    GxInlineStringAppendf(out, "    Total: %zuMB / %zuMB (%.1f%%)\n", totalUsedMb, totalCapMb, totalPct);
}

} // namespace d3d12_mem_detail

int64_t GxDeviceD3d12BuildMemoryReport(const GxDeviceD3d12MemState* device,
                                       TactInlineString* outReport) {
    GxMemReportLock(&g_gxMemReportSpinLock);

    outReport->data[0] = '\0';
    outReport->length = 0;
    d3d12_mem_detail::AppendLiteral(outReport, "----GxMemReport----\n", 20);

    const u32 totalCommittedBytes =
        device->committedRwBufBytes +
        device->committedTexBytes +
        device->extraUsageA +
        device->extraUsageB +
        device->extraUsageC +
        device->otherCommittedBytes;
    GxInlineStringAppendf(outReport, "Total Usage %zuMB\n", static_cast<u64>(totalCommittedBytes) >> 20);
    GxInlineStringAppendf(outReport, "Total GPU Usage: %zuMB (across all applications)\n",
                          device->gpuUsageBytes >> 20);
    GxInlineStringAppendf(outReport, "GPU Budget: %zuMB\n", device->gpuBudgetBytes >> 20);
    GxInlineStringAppendf(outReport, "GPU AvailableForReservation: %zuMB\n",
                          device->gpuAvailReservationBytes >> 20);
    GxInlineStringAppendf(outReport, "GPU CurrentReservation: %zuMB\n\n",
                          device->gpuCurrReservationBytes >> 20);

    GxInlineStringAppendf(outReport, "%d Committed Textures: %zuMB\n",
                          device->committedTexCount, static_cast<u64>(device->committedTexBytes) >> 20);
    GxInlineStringAppendf(outReport, "%d Committed RWBuffers: %zuMB\n",
                          device->committedRwBufCount, static_cast<u64>(device->committedRwBufBytes) >> 20);
    GxInlineStringAppendf(outReport, "Other Committed Resources: %zuKB\n",
                          static_cast<u64>(device->otherCommittedBytes) >> 10);
    GxInlineStringAppendf(outReport, "%d Placed Textures: \n", device->placedTexCount);

    u64 texUsedMb = 0;
    u64 texCapMb = 0;
    for (size_t i = 0; i < device->placedTexPageCount; ++i) {
        const GxD3d12PlacedTexPage* page = device->placedTexPages[i];
        const u64 capMb = static_cast<u64>(page->totalBytes) >> 20;
        const u64 usedMb = capMb - (static_cast<u64>(page->freeBytes) >> 20);
        const float pct = (static_cast<float>(usedMb) / static_cast<float>(capMb)) * 100.0f;
        GxInlineStringAppendf(outReport, "        Page %zu: %zuMB / %zuMB (%.1f%%)\n",
                              static_cast<u32>(i + 1), usedMb, capMb, pct);
        texUsedMb += usedMb;
        texCapMb += capMb;
    }
    GxInlineStringAppendf(outReport, "    Total: %zuMB / %zuMB (%.1f%%)\n\n",
                          texUsedMb, texCapMb,
                          (static_cast<float>(texUsedMb) / static_cast<float>(texCapMb)) * 100.0f);

    u64 staticBufCount = 0;
    u64 staticBufBytes = 0;
    u64 dynamicBufCount = 0;
    u64 dynamicBufBytes = 0;
    for (void** link = static_cast<void**>(g_gxTrackedBufListHead);
         link != &g_gxTrackedBufListHead;
         link = static_cast<void**>(*link)) {
        const auto* buf = reinterpret_cast<const GxD3d12TrackedBuffer*>(
            reinterpret_cast<const u8*>(link) - offsetof(GxD3d12TrackedBuffer, nextLink));
        if (buf->bufferKind == 0) {
            ++staticBufCount;
            staticBufBytes += buf->sizeBytes;
        } else if (buf->bufferKind == 1) {
            ++dynamicBufCount;
            dynamicBufBytes += buf->sizeBytes;
        }
    }

    GxInlineStringAppendf(outReport, "%zu Vertex and Constant Buffer Pages\n", device->vertexConstBufPageCount);
    d3d12_mem_detail::ReportBufferPages(outReport, device->vertexConstBufPages, device->vertexConstBufPageCount);
    const u64 staticMb = staticBufBytes >> 20;
    const u64 dynamicMb = dynamicBufBytes >> 20;
    GxInlineStringAppendf(outReport, "        %zu Static GxBufs (%zuMB)\n", staticBufCount, staticMb);
    GxInlineStringAppendf(outReport, "        %zu Dynamic GxBufs (%zuMB)\n\n", dynamicBufCount, dynamicMb);

    GxInlineStringAppendf(outReport, "%zu Index Buffer Pages\n", device->indexBufPageCount);
    d3d12_mem_detail::ReportBufferPages(outReport, device->indexBufPages, device->indexBufPageCount);

    GxInlineStringAppendf(outReport, "%zu SRV Buffer Pages\n", device->srvBufPageCount);
    d3d12_mem_detail::ReportBufferPages(outReport, device->srvBufPages, device->srvBufPageCount);
    GxInlineStringAppendf(outReport, "        %zu Static GxBufs (%zuMB)\n", staticBufCount, staticMb);
    GxInlineStringAppendf(outReport, "        %zu Dynamic GxBufs (%zuMB)\n\n", dynamicBufCount, dynamicMb);

    d3d12_mem_detail::AppendLiteral(outReport, "----End GxMemReport----\n", 24);
    GxConsoleOutputString(outReport->data);
    return GxMemReportUnlock(&g_gxMemReportSpinLock);
}

} // namespace wow
