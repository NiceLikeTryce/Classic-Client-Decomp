#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct SsoStr {
    char* data;
    uint64_t len;
    uint64_t capFlags;
    char inlineBuf[0x10];
};

using GetRegionFn = int32_t (*)();
using IsSpecialRegionFn = uint8_t (*)();
using Db2IterInitFn = uint32_t* (*)(void* db, uint32_t* out);
using GetU8Fn = uint8_t (*)(const void* rec);
using GetU16Fn = uint16_t (*)(const void* rec);
using StrnicmpFn = int32_t (*)(const char* a, const char* b, size_t n);
using ReserveStrFn = void (*)(SsoStr* s, uint64_t len);
using ApplyOptAFn = void (*)(SsoStr* s);
using ApplyOptBFn = void (*)(SsoStr* s);
using ApplyOptCFn = void (*)(SsoStr* s);
using ApplyOptDFn = void (*)(SsoStr* s);
using RegisterUrlFn = void (*)(SsoStr* s, uint32_t zero, uint32_t flags);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);

const auto fn_getRegion = reinterpret_cast<GetRegionFn>(0x1408A5AD0ULL);
const auto fn_isSpecial = reinterpret_cast<IsSpecialRegionFn>(0x141BB5390ULL);
const auto fn_db2IterInit = reinterpret_cast<Db2IterInitFn>(0x1408830F0ULL);
const auto fn_getRegionCol = reinterpret_cast<GetU8Fn>(0x1418299C0ULL);
const auto fn_getHiddenCol = reinterpret_cast<GetU8Fn>(0x1418297D0ULL);
const auto fn_getFlagCol = reinterpret_cast<GetU8Fn>(0x1418295F0ULL);
const auto fn_getMaskCol = reinterpret_cast<GetU16Fn>(0x141829BB0ULL);
const auto fn_strnicmp = reinterpret_cast<StrnicmpFn>(0x14051E3E8ULL);
const auto fn_reserveStr = reinterpret_cast<ReserveStrFn>(0x1401FF710ULL);
const auto fn_applyA = reinterpret_cast<ApplyOptAFn>(0x14242EE60ULL);
const auto fn_applyB = reinterpret_cast<ApplyOptBFn>(0x14242EE70ULL);
const auto fn_applyC = reinterpret_cast<ApplyOptCFn>(0x14242EE50ULL);
const auto fn_applyD = reinterpret_cast<ApplyOptDFn>(0x14242EE80ULL);
const auto fn_registerUrl = reinterpret_cast<RegisterUrlFn>(0x14242ECD0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);

static void* const* const g_urlDb = reinterpret_cast<void* const*>(0x142CEBB40ULL);
static const char* const g_strTag = reinterpret_cast<const char*>(0x142BE55A0ULL);

} // namespace

// 0x141829F90 (844B) - UiHelp_LoadLinksFromDb2
void UiHelp_LoadLinksFromDb2() {
    int32_t region = fn_getRegion();
    if (region == 2 && fn_isSpecial()) {
        region = 4;
    }
    void* db = *g_urlDb;
    if (!db) {
        return;
    }
    uint32_t tmp = 0;
    uint32_t cur = *fn_db2IterInit(db, &tmp);
    void** vtbl = *reinterpret_cast<void***>(db);
    auto getRec = reinterpret_cast<uint8_t* (*)(void*, uint32_t*)>(vtbl[0x58 / 8]);
    auto nextRec = reinterpret_cast<void (*)(void*, uint32_t*)>(vtbl[0x50 / 8]);

    while (cur != 0xFFFFFFFEu) {
        uint8_t* rec = getRec(db, &cur);
        const void* col = rec + 4;
        if (fn_getRegionCol(col) != 0 && fn_getRegionCol(col) == region && fn_getHiddenCol(col) == 0) {
            int32_t off = *reinterpret_cast<const int32_t*>(rec);
            const char* url = off ? reinterpret_cast<const char*>(rec + off) : "";
            if (fn_strnicmp(url, "file:", 5) != 0) {
                uint8_t flag = fn_getFlagCol(col);
                uint16_t mask = fn_getMaskCol(col);
                SsoStr s{};
                s.data = s.inlineBuf;
                s.capFlags = 0x800000000000000FULL;
                uint64_t len = url[0] ? std::strlen(url) : 0;
                fn_reserveStr(&s, len);
                if (len != 0) {
                    std::memmove(s.data, url, static_cast<size_t>(len));
                }
                s.data[len] = '\0';
                s.len = len;
                if ((mask & 1u) == 0) {
                    uint32_t opts = 0;
                    if (mask & 2u) {
                        uint32_t extra = ((mask & 0x2000u) == 0) ? 8u : 0u;
                        if (mask & 0x100u) {
                            extra = 0;
                        }
                        if (flag & 2u) {
                            extra = 0;
                        }
                        opts = extra;
                    }
                    if (mask & 0x800u) {
                        fn_applyA(&s);
                        opts |= 4u;
                    }
                    if (mask & 0x4000u) {
                        fn_applyB(&s);
                        opts |= 4u;
                    }
                    if (mask & 0x8000u) {
                        fn_applyC(&s);
                    }
                    if (mask & 0x2000u) {
                        SsoStr trimmed{};
                        trimmed.data = trimmed.inlineBuf;
                        trimmed.capFlags = 0x800000000000000FULL;
                        fn_reserveStr(&trimmed, s.len);
                        if (s.len != 0) {
                            std::memmove(trimmed.data, s.data, static_cast<size_t>(s.len));
                        }
                        trimmed.data[s.len] = '\0';
                        trimmed.len = s.len;
                        if (trimmed.len != 0 && trimmed.data[trimmed.len - 1] == '/') {
                            trimmed.data[--trimmed.len] = '\0';
                        }
                        fn_applyD(&trimmed);
                        opts |= 8u;
                        if ((trimmed.capFlags & 0x8000000000000000ULL) == 0) {
                            fn_sMemFree(trimmed.data, g_strTag, -6, 0);
                        }
                    }
                    fn_registerUrl(&s, 0, opts);
                }
                if ((s.capFlags & 0x8000000000000000ULL) == 0) {
                    fn_sMemFree(s.data, g_strTag, -6, 0);
                }
            }
        }
        nextRec(db, &cur);
    }
}

} // namespace wow
