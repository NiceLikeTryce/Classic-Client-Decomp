#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetSubjSmallStr {
    char*    data;
    uint64_t length;
    int64_t  capacityAndInlineFlag;
    char     inlineBuf[16];
};
static_assert(sizeof(BnetSubjSmallStr) == 40, "BnetSubjSmallStr size");

struct BnetSubjStrVec {
    BnetSubjSmallStr* items;
    uint64_t          count;
    uint64_t          capacityAndFlag;
};
static_assert(sizeof(BnetSubjStrVec) == 24, "BnetSubjStrVec size");

struct BnetSubjJsonVal {
    uint32_t countOrLen;
    uint32_t pad4;
    uint64_t ptrAndType;
};
static_assert(sizeof(BnetSubjJsonVal) == 16, "BnetSubjJsonVal size");

struct BnetCertSubjectInfo {
    BnetSubjSmallStr displayName;
    BnetSubjSmallStr commonName;
    BnetSubjSmallStr localityName;
    BnetSubjSmallStr stateOrProvinceName;
    BnetSubjSmallStr countryName;
    BnetSubjStrVec   addresses;
    BnetSubjStrVec   organizationNames;
    BnetSubjStrVec   organizationUnitNames;
    BnetSubjStrVec   domainComponents;
};

static_assert(offsetof(BnetCertSubjectInfo, displayName) == 0, "displayName offset");
static_assert(offsetof(BnetCertSubjectInfo, commonName) == 40, "commonName offset");
static_assert(offsetof(BnetCertSubjectInfo, localityName) == 80, "localityName offset");
static_assert(offsetof(BnetCertSubjectInfo, stateOrProvinceName) == 120, "stateOrProvinceName offset");
static_assert(offsetof(BnetCertSubjectInfo, countryName) == 160, "countryName offset");
static_assert(offsetof(BnetCertSubjectInfo, addresses) == 200, "addresses offset");
static_assert(offsetof(BnetCertSubjectInfo, organizationNames) == 224, "organizationNames offset");
static_assert(offsetof(BnetCertSubjectInfo, organizationUnitNames) == 248, "organizationUnitNames offset");
static_assert(offsetof(BnetCertSubjectInfo, domainComponents) == 272, "domainComponents offset");

// Reconstructed from sub_141FB65F0 (REAL VA 0x141FB71F0, 3226 bytes)
BnetCertSubjectInfo* BnetParseCertSubjectJson(BnetCertSubjectInfo* outSubject, const BnetSubjJsonVal* jsonObj);

}  // namespace wow
