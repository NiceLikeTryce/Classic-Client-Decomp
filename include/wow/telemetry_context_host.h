#pragma once
// TelemetryClient::PopulateContextHostInfo (0x140376C10, 2,941B)
// Populates Blizzard::Telemetry::Context and HostInfo protobuf string fields
// (sessionId, tag "client"/"server", hostId, hostName, region, os, osVersion,
// platform, arch) using lazy blz::string allocations.

#include <wow/types.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TelemetryHostInfoProto {
    uint8_t           pad00[48];   // +0x00
    uint32_t          hasBits;     // +0x30 (48)
    uint32_t          pad34;       // +0x34
    TactInlineString* hostId;      // +0x38 (56) bit 0x01
    TactInlineString* hostName;    // +0x40 (64) bit 0x02
    TactInlineString* hostTag;     // +0x48 (72) bit 0x04
    TactInlineString* hostRegion;  // +0x50 (80) bit 0x08
    TactInlineString* osName;      // +0x58 (88) bit 0x10
    TactInlineString* osVersion;   // +0x60 (96) bit 0x20
    TactInlineString* platform;    // +0x68 (104) bit 0x40
    TactInlineString* arch;        // +0x70 (112) bit 0x80
};
static_assert(offsetof(TelemetryHostInfoProto, hasBits) == 48, "hasBits");
static_assert(offsetof(TelemetryHostInfoProto, hostId) == 56, "hostId");
static_assert(offsetof(TelemetryHostInfoProto, hostTag) == 72, "hostTag");
static_assert(offsetof(TelemetryHostInfoProto, arch) == 112, "arch");

struct TelemetryContextProto {
    uint8_t           pad00[48];   // +0x00
    uint32_t          hasBits;     // +0x30 (48)
    uint8_t           pad34[44];   // +0x34
    TactInlineString* sessionId;   // +0x60 (96) bit 0x20
};
static_assert(offsetof(TelemetryContextProto, hasBits) == 48, "hasBits");
static_assert(offsetof(TelemetryContextProto, sessionId) == 96, "sessionId");

struct TelemetrySystemProviderVtbl {
    TactInlineString* (*getOsName)(void* self, TactInlineString* outStr);      // +0x00
    TactInlineString* (*getOsVersion)(void* self, TactInlineString* outStr);   // +0x08
    TactInlineString* (*getPlatform)(void* self, TactInlineString* outStr);    // +0x10
    TactInlineString* (*getArch)(void* self, TactInlineString* outStr);        // +0x18
    void*             slot20;                                                  // +0x20
    TactInlineString* (*getHostName)(void* self, TactInlineString* outStr);    // +0x28 (40)
    void*             slot30;                                                  // +0x30
    TactInlineString* (*getHostId)(void* self, TactInlineString* outStr, uint8_t isClient, uint64_t param); // +0x38 (56)
};
static_assert(offsetof(TelemetrySystemProviderVtbl, getHostName) == 40, "getHostName");
static_assert(offsetof(TelemetrySystemProviderVtbl, getHostId) == 56, "getHostId");

struct TelemetrySystemProvider {
    TelemetrySystemProviderVtbl* vtbl;
};

struct TelemetryContextBuilder {
    uint8_t                  pad00[496];     // +0x000
    TelemetrySystemProvider* sysProvider;    // +0x1F0 (496)
    uint64_t                 pad1F8;         // +0x1F8
    uint64_t                 hostIdParam;    // +0x200 (512)
};
static_assert(offsetof(TelemetryContextBuilder, sysProvider) == 496, "sysProvider");
static_assert(offsetof(TelemetryContextBuilder, hostIdParam) == 512, "hostIdParam");

void TelemetryPopulateContextHostInfo(TelemetryContextBuilder* builder,
                                      TelemetryContextProto* context,
                                      uint8_t isClient);

} // namespace wow
