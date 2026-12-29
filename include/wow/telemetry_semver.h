#pragma once
// Build-Packages/telemetry-standard-messages-blizzard/1.0.1/src/telemetry_context.pb.h
// TelemetryParseSemanticVersion (0x140375ED0, 2,703B)

#include <wow/types.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TelemetryContextVersion {
    uint8_t           pad00[48];   // +0x00
    uint32_t          hasBits;     // +0x30 (48: bit0=major, bit1=minor, bit2=patch, bit3=extra)
    uint32_t          pad34;       // +0x34
    int32_t           major;       // +0x38 (56)
    int32_t           minor;       // +0x3C (60)
    TactInlineString* extraTag;    // +0x40 (64)
    int32_t           patch;       // +0x48 (72)
};
static_assert(offsetof(TelemetryContextVersion, hasBits) == 48, "hasBits");
static_assert(offsetof(TelemetryContextVersion, major) == 56, "major");
static_assert(offsetof(TelemetryContextVersion, minor) == 60, "minor");
static_assert(offsetof(TelemetryContextVersion, extraTag) == 64, "extraTag");
static_assert(offsetof(TelemetryContextVersion, patch) == 72, "patch");

bool TelemetryParseSemanticVersion(const TactInlineString* versionStr, TelemetryContextVersion* outVersion);

} // namespace wow
