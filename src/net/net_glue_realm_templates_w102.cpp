#include "wow/net.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FreeFn = void (*)(void*, const char*, uint32_t);
using AllocFn = uint64_t (*)(int32_t, int32_t, const char*, int32_t, int32_t, int32_t);
using GetTimeFn = int32_t (*)(void*, uint32_t);
using AssignVecFn = void (*)(void*, const void*);
using ClearListFn = void (*)(void*);
using ReserveListFn = void (*)(void*, uint64_t);
using AssignStrFn = void (*)(void*, uint64_t);
using MemcpyFn = void (*)(void*, const void*, uint64_t);

const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_getTime = reinterpret_cast<GetTimeFn>(0x1411CEFD0ULL);
const auto fn_assignVec = reinterpret_cast<AssignVecFn>(0x140B04740ULL);
const auto fn_clearList = reinterpret_cast<ClearListFn>(0x141C37D10ULL);
const auto fn_reserveList = reinterpret_cast<ReserveListFn>(0x141C39140ULL);
const auto fn_assignStr = reinterpret_cast<AssignStrFn>(0x1401FF710ULL);
const auto fn_memcpy = reinterpret_cast<MemcpyFn>(0x1404FFE30ULL);

using CbPtrFn = void (*)(uint64_t);
using CbU32Fn = void (*)(uint32_t);
static const CbPtrFn* const g_cbRealm = reinterpret_cast<const CbPtrFn*>(0x1432557A0ULL);
static const CbU32Fn* const g_cbFlag = reinterpret_cast<const CbU32Fn*>(0x143255798ULL);

const char* const kTagFixedRealm = reinterpret_cast<const char*>(0x142C4C080ULL);
const char* const kTagGrowRealm = reinterpret_cast<const char*>(0x142C4C110ULL);
const char* const kTagCharClass = reinterpret_cast<const char*>(0x142C4C160ULL);

static inline uint32_t roundGran(uint32_t need, uint32_t& gran, uint32_t maxG) {
    if (!gran) {
        gran = need;
        if (need >= maxG) {
            gran = maxG;
        } else {
            for (uint32_t t = need & (need - 1); t; t &= t - 1) gran = t;
            if (!gran) gran = 1;
        }
    }
    return (need % gran) ? (need + gran - need % gran) : need;
}

} // namespace

// 0x141C381E0 (1718B) - NetApplyGlueRealmAndTemplates
void NetApplyGlueRealmAndTemplates(int64_t dst, int64_t src) {
    auto* d = reinterpret_cast<uint8_t*>(dst);
    const auto* s = reinterpret_cast<const uint8_t*>(src);

    if (!*reinterpret_cast<const uint32_t*>(s + 32) && s[192]) {
        d[872] = 1;
    }

    if (d[872] && s[192]) {
        if (*reinterpret_cast<void**>(d + 928)) {
            fn_free(*reinterpret_cast<void**>(d + 928), kTagFixedRealm, 0xFFFFFFFEu);
        }
        *reinterpret_cast<uint32_t*>(d + 936) = 0;
        *reinterpret_cast<uint32_t*>(d + 920) = 0;
        *reinterpret_cast<uint64_t*>(d + 928) = 0;

        uint64_t realmCount = *reinterpret_cast<const uint64_t*>(s + 56);
        uint64_t srcRealms = *reinterpret_cast<const uint64_t*>(s + 48);
        for (uint64_t i = 0; i < realmCount; ++i) {
            uint32_t cur = *reinterpret_cast<uint32_t*>(d + 920);
            uint32_t need = cur + 1;
            if (need > *reinterpret_cast<uint32_t*>(d + 936)) {
                uint32_t cap = roundGran(need, *reinterpret_cast<uint32_t*>(d + 944), 8u);
                uint64_t oldP = *reinterpret_cast<uint64_t*>(d + 928);
                *reinterpret_cast<uint64_t*>(d + 928) = 0;
                *reinterpret_cast<uint32_t*>(d + 936) = cap;
                if (cap) {
                    *reinterpret_cast<uint64_t*>(d + 928) =
                        fn_alloc(static_cast<int32_t>(520 * cap), 8, nullptr, 0, -7, 0);
                }
                if (oldP) {
                    uint32_t copyN = (cap < cur) ? cap : cur;
                    std::memcpy(*reinterpret_cast<void**>(d + 928), reinterpret_cast<const void*>(oldP), 520ULL * copyN);
                    fn_free(reinterpret_cast<void*>(oldP), kTagGrowRealm, 0xFFFFFFFEu);
                }
            }
            uint64_t dstBase = *reinterpret_cast<uint64_t*>(d + 928) + 520ULL * cur;
            std::memcpy(reinterpret_cast<void*>(dstBase), reinterpret_cast<const void*>(srcRealms + 520ULL * i), 520);
            *reinterpret_cast<uint32_t*>(d + 920) = cur + 1;
        }

        std::memcpy(d + 884, s + 152, 16);
        *reinterpret_cast<uint32_t*>(d + 900) = *reinterpret_cast<const uint32_t*>(s + 72);
        d[904] = s[76]; d[905] = s[77]; d[906] = s[78];
        *reinterpret_cast<uint32_t*>(d + 908) = *reinterpret_cast<const uint32_t*>(s + 80);
        *reinterpret_cast<int32_t*>(d + 912) = fn_getTime(nullptr, 1);

        if (*g_cbRealm) (*g_cbRealm)(*reinterpret_cast<const uint64_t*>(s + 168));
        fn_assignVec(d + 952, s + 88);
        fn_clearList(d + 976);
        *reinterpret_cast<uint32_t*>(d + 992) = 0;
        *reinterpret_cast<uint32_t*>(d + 976) = 0;
        *reinterpret_cast<uint64_t*>(d + 984) = 0;

        uint64_t tmplCount = *reinterpret_cast<const uint64_t*>(s + 120);
        fn_reserveList(d + 976, tmplCount);
        uint64_t srcTmpl = *reinterpret_cast<const uint64_t*>(s + 112);
        for (uint64_t i = 0; i < tmplCount; ++i) {
            uint8_t* dt = *reinterpret_cast<uint8_t**>(d + 984) + 144ULL * i;
            const uint8_t* st = reinterpret_cast<const uint8_t*>(srcTmpl + 1120ULL * i);
            *reinterpret_cast<uint32_t*>(dt) = *reinterpret_cast<const uint32_t*>(st);
            std::strncpy(reinterpret_cast<char*>(dt + 4), reinterpret_cast<const char*>(st + 4), 64);

            const char* desc = reinterpret_cast<const char*>(st + 69);
            uint64_t dlen = desc[0] ? std::strlen(desc) : 0;
            fn_assignStr(dt + 72, dlen);
            char* dp = *reinterpret_cast<char**>(dt + 72);
            if (dlen) fn_memcpy(dp, desc, dlen);
            dp[dlen] = '\0';
            *reinterpret_cast<uint64_t*>(dt + 80) = dlen;

            uint32_t cCount = *reinterpret_cast<const uint32_t*>(st + 1104);
            uint32_t oldC = *reinterpret_cast<uint32_t*>(dt + 112);
            if (cCount > oldC && cCount > *reinterpret_cast<uint32_t*>(dt + 128)) {
                uint32_t cap = roundGran(cCount, *reinterpret_cast<uint32_t*>(dt + 136), 32u);
                uint64_t oldP = *reinterpret_cast<uint64_t*>(dt + 120);
                *reinterpret_cast<uint64_t*>(dt + 120) = 0;
                *reinterpret_cast<uint32_t*>(dt + 128) = cap;
                if (cap) {
                    *reinterpret_cast<uint64_t*>(dt + 120) =
                        fn_alloc(static_cast<int32_t>(8 * cap), 8, nullptr, 0, -7, 0);
                }
                if (oldP) {
                    uint32_t copyN = (cap < oldC) ? cap : oldC;
                    std::memcpy(*reinterpret_cast<void**>(dt + 120), reinterpret_cast<const void*>(oldP), 8ULL * copyN);
                    fn_free(reinterpret_cast<void*>(oldP), kTagCharClass, 0xFFFFFFFEu);
                }
            }
            *reinterpret_cast<uint32_t*>(dt + 112) = cCount;
            auto* dstCls = *reinterpret_cast<uint32_t**>(dt + 120);
            const auto* srcCls = *reinterpret_cast<const uint8_t* const*>(st + 1096);
            for (uint64_t j = 0; j < cCount; ++j) {
                dstCls[j * 2] = srcCls[j * 2];
                dstCls[j * 2 + 1] = srcCls[j * 2 + 1];
            }
        }

        d[1008] = s[136];
        if (s[140]) {
            *reinterpret_cast<uint16_t*>(d + 1024) = *reinterpret_cast<const uint16_t*>(s + 138);
            const uint16_t* p = s[144] ? reinterpret_cast<const uint16_t*>(s + 142) : nullptr;
            *reinterpret_cast<uint16_t*>(d + 1026) = *p;
        }
        if (*g_cbFlag) (*g_cbFlag)(*reinterpret_cast<const uint32_t*>(s + 148));
        if (s[184]) {
            *reinterpret_cast<uint64_t*>(d + 1032) = *reinterpret_cast<const uint64_t*>(s + 176);
        }
    }

    if (d[872] && s[212]) {
        *reinterpret_cast<uint32_t*>(d + 876) = *reinterpret_cast<const uint32_t*>(s + 200);
        *reinterpret_cast<uint32_t*>(d + 880) = s[208];
    }
}

} // namespace wow
