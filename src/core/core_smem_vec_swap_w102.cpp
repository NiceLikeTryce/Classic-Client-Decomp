#include "wow/core.h"

#include <cstdint>

namespace wow {

namespace {

using GrowFn = int64_t* (*)(int64_t*, uint64_t);
using FreeFn = void (*)(int64_t, const char*, int64_t);

const auto fn_grow = reinterpret_cast<GrowFn>(0x140402890ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);

static const char* const kUniqueTag = ".?AV?$unique_ptr@XUsmem_free_deleter@@@blz@@";
static const char* const kSMemPath = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";

constexpr uint64_t kInlineBit = 0x8000000000000000ULL;
constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;

} // namespace

// 0x140404E50 (400B) - CoreSMemUniqueVecSwap
uint64_t __fastcall CoreSMemUniqueVecSwap(int64_t* a, int64_t* b) {
    if (a[2] >= 0 && b[2] >= 0) {
        int64_t tmpPtr = a[0]; a[0] = b[0]; b[0] = tmpPtr;
        int64_t tmpLen = a[1]; a[1] = b[1]; b[1] = tmpLen;
        int64_t tmpCap = a[2];
        a[2] = (a[2] & static_cast<int64_t>(kInlineBit)) | (b[2] & static_cast<int64_t>(kCapMask));
        b[2] = (b[2] & static_cast<int64_t>(kInlineBit)) | (tmpCap & static_cast<int64_t>(kCapMask));
        return kInlineBit;
    }

    uint64_t lenB = static_cast<uint64_t>(b[1]);
    int64_t* big = (lenB > static_cast<uint64_t>(a[1])) ? b : a;
    int64_t* sml = (lenB > static_cast<uint64_t>(a[1])) ? a : b;

    if (static_cast<uint64_t>(a[1]) <= (static_cast<uint64_t>(b[2]) & kCapMask) &&
        lenB <= (static_cast<uint64_t>(a[2]) & kCapMask)) {
        auto* sp = reinterpret_cast<int64_t*>(sml[0]);
        auto* bp = reinterpret_cast<int64_t*>(big[0]);
        uint64_t sLen = static_cast<uint64_t>(sml[1]);
        uint64_t bLen = static_cast<uint64_t>(big[1]);
        for (uint64_t i = 0; i < sLen; ++i) {
            int64_t t = sp[i]; sp[i] = bp[i]; bp[i] = t;
        }
        for (uint64_t i = sLen; i < bLen; ++i) {
            sp[i] = bp[i];
            bp[i] = 0;
        }
        for (uint64_t i = sLen; i < bLen; ++i) {
            if (bp[i]) fn_free(bp[i], kSMemPath, 168);
        }
    } else if (big[2] >= 0) {
        int64_t* buf = fn_grow(sml, static_cast<uint64_t>(sml[1]));
        auto* sp = reinterpret_cast<int64_t*>(sml[0]);
        for (uint64_t i = 0; i < static_cast<uint64_t>(sml[1]); ++i) {
            buf[i] = sp[i];
            sp[i] = 0;
        }
        sml[0] = big[0];
        sml[2] = big[2] & static_cast<int64_t>(kCapMask);
        big[0] = reinterpret_cast<int64_t>(buf);
        big[2] = sml[1] & static_cast<int64_t>(kCapMask);
    } else {
        int64_t* buf = fn_grow(sml, static_cast<uint64_t>(big[1]));
        auto* bp = reinterpret_cast<int64_t*>(big[0]);
        auto* sp = reinterpret_cast<int64_t*>(sml[0]);
        for (uint64_t i = 0; i < static_cast<uint64_t>(big[1]); ++i) {
            buf[i] = bp[i];
            bp[i] = 0;
        }
        for (uint64_t i = 0; i < static_cast<uint64_t>(sml[1]); ++i) {
            bp[i] = sp[i];
            sp[i] = 0;
        }
        if (sml[2] >= 0) fn_free(sml[0], kUniqueTag, -6);
        sml[0] = reinterpret_cast<int64_t>(buf);
        sml[2] = big[1] & static_cast<int64_t>(kCapMask);
    }

    int64_t tmp = a[1];
    a[1] = b[1];
    b[1] = tmp;
    return static_cast<uint64_t>(a[1]);
}

} // namespace wow
