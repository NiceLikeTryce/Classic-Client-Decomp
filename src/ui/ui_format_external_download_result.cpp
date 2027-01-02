// 0x141706000 (363B) - ui_format_external_download_result  [real=0x141706000]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
int32_t sub_1405290C0(const char* a, const char* b, size_t maxLen);
const char* sub_1402A5B90(int32_t downloadCode);
void sub_14020C530(char* dst, size_t dstSize, const char* fmt, ...);
}

namespace {

struct ExternalDownloadStatus {
    int32_t resultCode;
    int32_t downloadCode;
    int32_t metric0;
    int32_t metric1;
    int32_t metric2;
    int32_t metric3;
    int32_t parseErrorCode;
    uint8_t pad1C[0x0c];
    int32_t parseErrorDetail;
};

static_assert(offsetof(ExternalDownloadStatus, downloadCode) == 0x04, "downloadCode offset");
static_assert(offsetof(ExternalDownloadStatus, metric0) == 0x08, "metric0 offset");
static_assert(offsetof(ExternalDownloadStatus, parseErrorCode) == 0x18, "parseErrorCode offset");
static_assert(offsetof(ExternalDownloadStatus, parseErrorDetail) == 0x28, "parseErrorDetail offset");

static const char* const kExtResultNames[11] = {
    "EXT_RESULT_OK",
    "EXT_RESULT_NO_WOWDOWNLOAD",
    "EXT_RESULT_WOWDOWNLOAD_ERROR",
    "EXT_RESULT_CANCELLED",
    "EXT_RESULT_OVERFLOW",
    "EXT_RESULT_CONTENT_ISNT_JSON",
    "EXT_RESULT_JSON_PARSE_ERROR",
    "EXT_RESULT_JSON_FACTORY_FAILED",
    "EXT_RESULT_UNAUTH_INITIAL_URL",
    "EXT_RESULT_UNAUTH_REDIRECT_URL",
    "EXT_RESULT_OTHER_ERROR",
};

static const char* const kJsonErrorNames[17] = {
    "OK",
    "DOCUMENT_INVALID",
    "FIELD_IS_NOT_A_STRUCT",
    "FIELD_IS_NOT_AN_ARRAY",
    "FIELD_IS_NOT_A_BOOL",
    "FIELD_IS_NOT_NULLABLE",
    "EXPECTED_VALUE",
    "EXPECTED_FLOAT_VALUE",
    "EXPECTED_UINT_VALUE",
    "EXPECTED_INT_VALUE",
    "EXPECTED_NULL",
    "BUFFER_OVERFLOW",
    "NUMERIC_OVERFLOW",
    "UNEXPECTED_END_OF_MESSAGE",
    "BAD_MESSAGE_TYPE",
    "ARRAY_OVERFLOW",
    "DECOMPRESSION_FAILURE",
};

} // namespace

void ui_format_external_download_result(const void* statusPtr, char* outBuf, size_t outSize) {
    const auto* status = static_cast<const ExternalDownloadStatus*>(statusPtr);
    const char* resultName = (static_cast<uint32_t>(status->resultCode) <= 10u)
                           ? kExtResultNames[status->resultCode]
                           : "EXT_RESULT_UNKNOWN";
    if (sub_1405290C0(resultName, "EXT_RESULT_", 11) == 0) {
        resultName += 11;
    }

    if (status->resultCode == 2) {
        const char* dlName = sub_1402A5B90(status->downloadCode);
        if (sub_1405290C0(dlName, "DOWNLOAD_", 9) == 0) {
            dlName += 9;
        }
        sub_14020C530(outBuf, outSize, "%s;%s=%lld,%lld,%lld,%lld",
                      resultName, dlName,
                      static_cast<int64_t>(status->metric0),
                      static_cast<int64_t>(status->metric1),
                      static_cast<int64_t>(status->metric2),
                      static_cast<int64_t>(status->metric3));
        return;
    }

    if (status->resultCode == 6) {
        const uint32_t errIdx = static_cast<uint32_t>(status->parseErrorCode);
        if (errIdx <= 16u) {
            sub_14020C530(outBuf, outSize, "%s;%s=%d",
                          resultName, kJsonErrorNames[errIdx], status->parseErrorDetail);
        } else {
            sub_14020C530(outBuf, outSize, "%s;%d=%d",
                          resultName, status->parseErrorCode, status->parseErrorDetail);
        }
        return;
    }

    if (outSize == 0) {
        return;
    }
    size_t i = 0;
    while (i + 1 < outSize) {
        const char ch = resultName[i];
        outBuf[i] = ch;
        if (ch == '\0') {
            return;
        }
        ++i;
    }
    outBuf[i] = '\0';
}
