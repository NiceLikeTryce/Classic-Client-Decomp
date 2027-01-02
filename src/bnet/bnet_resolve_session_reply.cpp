#include "wow/bnet.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct StringSpan {
    const char* data; // +0x00
    u64 length; // +0x08
};

struct RouteDescriptor {
    u8 pad00[0x20];
    const StringSpan* prefix; // +0x20
    u32 version; // +0x28
};

struct SessionEntry {
    u8 pad00[0x10];
    u8 keyData[8]; // +0x10
};

struct LookupResult {
    u8 pad00[0x408];
    u8 valid; // +0x408
};

struct TempReply {
    u8 pad00[0x18];
    u8 primaryPart[0x1F0]; // +0x18
    u8 secondaryPart[0x1F0]; // +0x208
    u8 hasSecondary; // +0x3F8
    u8 pad3F9[7];
};

extern "C" u32 g_bnetExpectedVersion; // 0x1428BBD3C
extern "C" const char g_bnetDefaultPrefix[]; // 0x1425F3CE8

extern "C" const RouteDescriptor* bnet_find_route(void* ctx, const void* key); // 0x141926120
extern "C" int bnet_memcmp(const char* a, const char* b, u64 len); // 0x140500070
extern "C" const SessionEntry* bnet_find_session(void* ctx, const void* key, const void* arg3,
                                                 const void* arg4); // 0x141924510
extern "C" bool bnet_session_is_blocked(void* ctx, const void* keyData); // 0x1419308C0
extern "C" const TempReply* bnet_build_reply(void* ctx, TempReply* outTemp, const void* key,
                                             u8 mode, const SessionEntry* session); // 0x141921860
extern "C" void bnet_result_assign(LookupResult* dst, const TempReply* src); // 0x140D42310
extern "C" void bnet_reply_part_destroy(void* part); // 0x140D426E0

} // namespace

// 0x1419280C0 (317B)
extern "C" LookupResult* bnet_resolve_session_reply(void* ctx,
                                                    LookupResult* outResult,
                                                    const void* routeKey,
                                                    const void* arg3,
                                                    const void* arg4,
                                                    u8 skipBlocked) {
    const RouteDescriptor* route = bnet_find_route(ctx, routeKey);
    if (route == nullptr) {
        outResult->valid = 0;
        return outResult;
    }

    u8 mode = 3;
    if (route->version == g_bnetExpectedVersion) {
        const StringSpan* span = route->prefix;
        const u64 cmpLen = (span->length <= 5) ? span->length : 5;
        if ((cmpLen == 0 || bnet_memcmp(span->data, g_bnetDefaultPrefix, cmpLen) == 0) &&
            span->length == 5) {
            mode = 0;
        }
    }

    const SessionEntry* session = bnet_find_session(ctx, routeKey, arg3, arg4);
    if (session == nullptr || (skipBlocked != 0 && bnet_session_is_blocked(ctx, session->keyData))) {
        outResult->valid = 0;
        return outResult;
    }

    TempReply temp{};
    const TempReply* built = bnet_build_reply(ctx, &temp, routeKey, mode, session);
    outResult->valid = 1;
    bnet_result_assign(outResult, built);
    if (temp.hasSecondary != 0) {
        bnet_reply_part_destroy(temp.secondaryPart);
    }
    temp.hasSecondary = 0;
    bnet_reply_part_destroy(temp.primaryPart);
    return outResult;
}
