#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetAuthString {
    char* data;
    uint64_t length;
    uint64_t capacityAndFlags;
    char inlineBuf[16];
};

static_assert(sizeof(BnetAuthString) == 40, "BnetAuthString size mismatch");

struct BnetAuthHeaderVector {
    BnetAuthString* data;
    uint64_t count;
    uint64_t capacityAndFlags;
};

struct BnetAuthRequestIdVector {
    int32_t* data;
    uint64_t count;
    uint64_t capacityAndFlags;
};

struct BnetAuthHttpHeaders {
    uint8_t pad00[40];
    int32_t statusCode;
    uint8_t pad2C[124];
    BnetAuthHeaderVector headers;
    uint8_t keepAlive;
    uint8_t padC1[7];
};

static_assert(offsetof(BnetAuthHttpHeaders, statusCode) == 40, "BnetAuthHttpHeaders::statusCode offset mismatch");
static_assert(offsetof(BnetAuthHttpHeaders, headers) == 168, "BnetAuthHttpHeaders::headers offset mismatch");
static_assert(offsetof(BnetAuthHttpHeaders, keepAlive) == 192, "BnetAuthHttpHeaders::keepAlive offset mismatch");

struct BnetAuthClient {
    uint8_t pad00[760];
    BnetAuthString sessionCookie;
    BnetAuthString webIdCookie;
    uint8_t httpContext[448];
    BnetAuthString programId;
    BnetAuthString platformId;
    BnetAuthRequestIdVector pendingRequestIds;
};

static_assert(offsetof(BnetAuthClient, sessionCookie) == 760, "BnetAuthClient::sessionCookie offset mismatch");
static_assert(offsetof(BnetAuthClient, webIdCookie) == 800, "BnetAuthClient::webIdCookie offset mismatch");
static_assert(offsetof(BnetAuthClient, httpContext) == 840, "BnetAuthClient::httpContext offset mismatch");
static_assert(offsetof(BnetAuthClient, programId) == 1288, "BnetAuthClient::programId offset mismatch");
static_assert(offsetof(BnetAuthClient, platformId) == 1328, "BnetAuthClient::platformId offset mismatch");
static_assert(offsetof(BnetAuthClient, pendingRequestIds) == 1368, "BnetAuthClient::pendingRequestIds offset mismatch");

int64_t BnetAuthSubmitAuthenticatorCode(BnetAuthClient* client,
                                        int64_t endpointHandle,
                                        const BnetAuthString* authenticatorCode,
                                        int64_t localeContext,
                                        void* completionCallback);

} // namespace wow
