#pragma once
// WoW Classic 1.14.2 Tier 1 Core: Telemetry Default Context & HTTP Content-Type Lookup.
// Covers:
//   - Telemetry::CreateDefaultContext: IDA 0x1403749B0 -> REAL_VA ~0x1403755B0 (3,629B chunk)
//   - HttpHeaders::GetContentType:     IDA 0x140395D10 -> REAL_VA ~0x140396910 (2,371B chunk)
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct TelemetryRefBlock {
    void*       vtable;        // +0x00
    volatile i32 strong_refs;  // +0x08 (8)
    volatile i32 weak_refs;    // +0x0C (12)
    void*       ctx_vtable;    // +0x10 (16)
    u8          pad_18[40];    // +0x18..0x3F
    u32         flags;         // +0x40 (64: bit 1=source_time, bit 2=time_offset, bit 3=has_host)
    u32         pad_44;        // +0x44
    u8          pad_48[8];     // +0x48..0x4F
    u64         source_time;   // +0x50 (80)
    u64         time_offset;   // +0x58 (88)
    u8*         host_info;     // +0x60 (96)
    u8          pad_68[80];    // +0x68..0xB7
};
static_assert(sizeof(TelemetryRefBlock) == 184, "TelemetryRefBlock size");
static_assert(offsetof(TelemetryRefBlock, strong_refs) == 8, "TelemetryRefBlock::strong_refs");
static_assert(offsetof(TelemetryRefBlock, weak_refs) == 12, "TelemetryRefBlock::weak_refs");
static_assert(offsetof(TelemetryRefBlock, ctx_vtable) == 16, "TelemetryRefBlock::ctx_vtable");
static_assert(offsetof(TelemetryRefBlock, flags) == 64, "TelemetryRefBlock::flags");
static_assert(offsetof(TelemetryRefBlock, host_info) == 96, "TelemetryRefBlock::host_info");

struct TelemetrySharedCtxResult {
    void*              ctx;    // +0x00
    TelemetryRefBlock* ctrl;   // +0x08
    u8                 ok;     // +0x10
    u8                 pad[7];
};
static_assert(offsetof(TelemetrySharedCtxResult, ctrl) == 8, "TelemetrySharedCtxResult::ctrl");
static_assert(offsetof(TelemetrySharedCtxResult, ok) == 16, "TelemetrySharedCtxResult::ok");

struct HttpSmallStr {
    char* data;
    u64   length;
    u64   capacity_bits;
    char  inline_buf[16];
};
static_assert(sizeof(HttpSmallStr) == 40, "HttpSmallStr size");

struct HttpHeaderNode {
    HttpHeaderNode* next;     // +0x00
    const char*     key;      // +0x08
    u8              pad_10[32];
    const char*     val_data; // +0x30 (48)
    u64             val_len;  // +0x38 (56)
};
static_assert(offsetof(HttpHeaderNode, val_data) == 48, "HttpHeaderNode::val_data");
static_assert(offsetof(HttpHeaderNode, val_len) == 56, "HttpHeaderNode::val_len");

struct HttpHeaderMap {
    u64              bucket_count; // +0x00
    HttpHeaderNode** buckets;      // +0x08
};

TelemetrySharedCtxResult* telemetry_create_default_context_1403755B0(
    TelemetrySharedCtxResult* out, const u8* cfg);
HttpSmallStr* http_get_content_type_140396910(
    HttpSmallStr* out, const HttpHeaderMap* headers);

} // namespace wow
