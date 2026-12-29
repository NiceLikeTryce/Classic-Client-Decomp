#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetCertSmallStr {
    char*    data;
    uint64_t length;
    int64_t  capacityAndInlineFlag;
    char     inlineBuf[16];
};
static_assert(sizeof(BnetCertSmallStr) == 40, "BnetCertSmallStr size");

struct BnetCertJsonVal {
    uint32_t countOrLen;
    uint32_t pad4;
    uint64_t ptrAndType;
};
static_assert(sizeof(BnetCertJsonVal) == 16, "BnetCertJsonVal size");

struct BnetCertOutput {
    uint64_t          pad0[6];
    BnetCertSmallStr* certs;
    uint64_t          certCount;
    uint64_t          certCapAndFlag;
};
static_assert(offsetof(BnetCertOutput, certs) == 48, "certs offset");
static_assert(offsetof(BnetCertOutput, certCount) == 56, "certCount offset");
static_assert(offsetof(BnetCertOutput, certCapAndFlag) == 64, "certCapAndFlag offset");

// Reconstructed from sub_141F462F0 (REAL VA 0x141F46EF0, 3235 bytes)
bool BnetParseSigningCertificatesJson(BnetCertOutput* outCerts, const BnetCertJsonVal* rootObj);

}  // namespace wow
