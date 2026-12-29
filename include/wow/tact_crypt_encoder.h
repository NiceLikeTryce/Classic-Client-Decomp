#pragma once
// TACT Encoder::CreateCryptEncoder (0x14216A100, 1,152B)
// Validates key/IV hex strings and cipher algorithm ("salsa20", "arc4", "rc4"),
// decodes keys, constructs the underlying crypt stream, and wraps it in a
// pooled encoder node.

#include <wow/types.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactCryptEncoderArgs {
    const char* keyHex;    // +0x00
    const char* ivHex;     // +0x08
    uint64_t    blockSize; // +0x10
    const char* algoName;  // +0x18
};

struct TactCryptEncoderNode {
    uint32_t encoderKind; // +0x00 (3 = crypt)
    uint32_t pad04;       // +0x04
    void*    cryptHandle; // +0x08
    uint64_t streamArg;   // +0x10
    uint64_t field18;     // +0x18
    uint64_t field20;     // +0x20
    uint64_t keyringArg;  // +0x28
};
static_assert(sizeof(TactCryptEncoderNode) == 48, "TactCryptEncoderNode size");

uint32_t TactCreateCryptEncoder(TactCryptEncoderNode** outNode,
                                uint64_t streamArg,
                                const TactCryptEncoderArgs* args,
                                uint64_t argCount,
                                uint64_t keyringArg,
                                uint64_t extraArg);

} // namespace wow
