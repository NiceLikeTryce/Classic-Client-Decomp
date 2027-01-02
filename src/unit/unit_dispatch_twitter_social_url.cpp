// 0x141515ac0 (502B) - unit_dispatch_twitter_social_url  [real=0x141515ac0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
struct UnitUrlPart {
    const char* data;
    uint64_t len;
};

struct UnitUrlString {
    void* data;
    uint64_t len;
    uint64_t capAndFlags;
    uint8_t inlineBuf[16];
};

void sub_141C38720(void* parsedUrl);
uint8_t sub_141C395D0(void* parsedUrl, const char* rawUrl);
uint64_t sub_141C39470(const void* parsedUrl);
const UnitUrlPart* sub_141C392F0(const void* parsedUrl, uint32_t index);
int32_t sub_140500070(const char* lhs, const char* rhs, size_t count);
const void* sub_141C39480(const void* parsedUrl, void* outStr);
void sub_141518160(const void* payloadStr);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_141C38820(void* parsedUrl);
}

namespace {

inline bool match_part(const void* parsedUrl, uint32_t index, const char* expected, uint64_t expectedLen) {
    const UnitUrlPart* const part = sub_141C392F0(parsedUrl, index);
    if (part->len != expectedLen) {
        return false;
    }
    if (part->len == 0u) {
        return true;
    }
    return sub_140500070(part->data, expected, static_cast<size_t>(expectedLen)) == 0;
}

} // namespace

void unit_dispatch_twitter_social_url(const char* rawUrl) {
    uint8_t parsedUrl[0x130];
    sub_141C38720(parsedUrl);

    if (sub_141C395D0(parsedUrl, rawUrl) != 0 &&
        sub_141C39470(parsedUrl) == 5u &&
        match_part(parsedUrl, 0u, "net", 3u) &&
        match_part(parsedUrl, 1u, "blizzard", 8u) &&
        match_part(parsedUrl, 2u, "wow", 3u) &&
        match_part(parsedUrl, 3u, "social", 6u) &&
        match_part(parsedUrl, 4u, "twitter", 7u)) {
        UnitUrlString payloadStr;
        const void* const res = sub_141C39480(parsedUrl, &payloadStr);
        sub_141518160(res);
        constexpr uint64_t kInlineBit = 0x8000000000000000ULL;
        if ((payloadStr.capAndFlags & kInlineBit) == 0u) {
            sub_14020B190(payloadStr.data, ".D", -6, 0u);
        }
        sub_141C38820(parsedUrl);
    }
}
