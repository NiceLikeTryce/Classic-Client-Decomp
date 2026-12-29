#pragma once
// Battle.net Web Auth Login flow
// BnetWebAuthSubmitForm         (0x141BFF1F0, 4,282B)
// BnetWebAuthHandleHttpResponse (0x141BFB7B0, 3,091B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetWebAuthString {
    char*    data;
    uint64_t size;
    uint64_t capacityAndFlags;
    char     inlineBuf[16];
};
static_assert(sizeof(BnetWebAuthString) == 40, "BnetWebAuthString size");

struct BnetWebAuthHeaderVec {
    BnetWebAuthString* data;
    uint64_t           count;
    uint64_t           capacityAndFlags;
};
static_assert(sizeof(BnetWebAuthHeaderVec) == 24, "BnetWebAuthHeaderVec size");

struct BnetWebAuthCallbackBox {
    uint64_t storage;
};

struct BnetWebAuthRequestInfo {
    uint8_t  pad00[24];
    uint32_t token; // +0x18 (24)
};
static_assert(offsetof(BnetWebAuthRequestInfo, token) == 24, "token");

struct BnetWebAuthClient {
    uint8_t           pad00[760];
    BnetWebAuthString jsessionId;       // +0x2F8 (760)
    BnetWebAuthString webId;            // +0x320 (800)
    uint8_t           responseStream[40]; // +0x348 (840)
    uint64_t          respStreamBase;   // +0x370 (880)
    uint64_t          respStreamCur;    // +0x378 (888)
    uint64_t          pad380;
    char*             respStreamBuf;    // +0x388 (904)
    uint64_t          respStreamLen;    // +0x390 (912)
    uint8_t           pad398[192];
    const char*       tosInputId;       // +0x458 (1112)
    uint8_t           pad460[168];
    const char*       programId;        // +0x508 (1288)
    uint8_t           pad510[32];
    const char*       platformId;       // +0x530 (1328)
    uint8_t           pad538[32];
    uint32_t*         pendingTokens;    // +0x558 (1368)
    uint64_t          pendingCount;     // +0x560 (1376)
    uint64_t          pendingCapFlags;  // +0x568 (1384)
};
static_assert(offsetof(BnetWebAuthClient, jsessionId) == 760, "jsessionId");
static_assert(offsetof(BnetWebAuthClient, webId) == 800, "webId");
static_assert(offsetof(BnetWebAuthClient, responseStream) == 840, "responseStream");
static_assert(offsetof(BnetWebAuthClient, respStreamBase) == 880, "respStreamBase");
static_assert(offsetof(BnetWebAuthClient, respStreamCur) == 888, "respStreamCur");
static_assert(offsetof(BnetWebAuthClient, respStreamBuf) == 904, "respStreamBuf");
static_assert(offsetof(BnetWebAuthClient, respStreamLen) == 912, "respStreamLen");
static_assert(offsetof(BnetWebAuthClient, tosInputId) == 1112, "tosInputId");
static_assert(offsetof(BnetWebAuthClient, programId) == 1288, "programId");
static_assert(offsetof(BnetWebAuthClient, platformId) == 1328, "platformId");
static_assert(offsetof(BnetWebAuthClient, pendingTokens) == 1368, "pendingTokens");
static_assert(offsetof(BnetWebAuthClient, pendingCount) == 1376, "pendingCount");

void BnetWebAuthSubmitForm(
    BnetWebAuthClient*      client,
    uint32_t                requestTarget,
    uint8_t                 tosAccepted,
    const void*             localeArg,
    BnetWebAuthCallbackBox* onComplete);

void BnetWebAuthHandleHttpResponse(
    BnetWebAuthClient*            client,
    uint32_t                      httpError,
    const BnetWebAuthRequestInfo* reqInfo,
    BnetWebAuthHeaderVec*         headers,
    BnetWebAuthString*            outRegionCode,
    BnetWebAuthCallbackBox*       onComplete);

} // namespace wow
