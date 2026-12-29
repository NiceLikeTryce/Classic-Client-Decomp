#pragma once

#include <wow/types.h>
#include <wow/tact_cdn_parser.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BgsWideInlineString {
    wchar_t* data;
    size_t length;
    u64 capacityAndFlags;
    wchar_t inlineBuf[8];
};
static_assert(sizeof(BgsWideInlineString) == 40, "BgsWideInlineString size");

bool BgsResolveWinHttpProxyForUrl(const TactInlineString* targetUrl,
                                  TactInlineString* outProxyUrl);

} // namespace wow
