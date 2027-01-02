#include "wow/animation.h"

#include <cstdint>

namespace wow {

namespace {

using AllocFn = uint64_t (*)(int64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using FreeFn = void (*)(uint64_t, const char*, int64_t);
using PushChunkFn = uint64_t* (*)(uint64_t*);
using PushLargeFn = uint64_t* (*)(uint64_t*);

const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_pushChunk = reinterpret_cast<PushChunkFn>(0x141176180ULL);
const auto fn_pushLarge = reinterpret_cast<PushLargeFn>(0x1411769C0ULL);

static const char* const kShadowSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shadow.cpp";
static const char* const kModelHdr =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Model.h";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

} // namespace

// 0x141173290 (516B) - AnimM2ShadowArenaAlloc
uint64_t __fastcall AnimM2ShadowArenaAlloc(uint64_t* self, uint32_t size) {
    uint32_t aligned = (size + 15u) & ~15u;
    if (aligned > 0x1000u) {
        uint64_t mem = fn_alloc(aligned, 18, kShadowSrc, fnv1a(kShadowSrc), 1522, 0);
        uint64_t* slot = fn_pushLarge(self + 35);
        if (slot) *slot = mem;
        uint64_t idx = self[38] - 1ULL + self[37];
        uint64_t block = *reinterpret_cast<const uint64_t*>(self[35] + 8ULL * ((self[36] - 1ULL) & (idx >> 3)));
        return *reinterpret_cast<const uint64_t*>(block + 8ULL * (idx & 7ULL));
    }

    uint64_t* dq = self + 31;
    bool needNew = (dq[3] == 0);
    if (!needNew) {
        uint64_t idx = dq[2] + dq[3] - 1ULL;
        uint64_t block = *reinterpret_cast<const uint64_t*>(dq[0] + 8ULL * ((dq[1] - 1ULL) & (idx >> 3)));
        const uint64_t* pair = reinterpret_cast<const uint64_t*>(block + 16ULL * (idx & 7ULL));
        needNew = (pair[0] + 0x2000ULL < pair[1] + aligned);
    }
    if (needNew) {
        uint64_t page = fn_alloc(0x2000, 18, kShadowSrc, fnv1a(kShadowSrc), 1529, 0);
        uint64_t* slot = fn_pushChunk(dq);
        if (slot) {
            slot[0] = page;
            slot[1] = page;
        } else if (page) {
            fn_free(page, kModelHdr, 1048);
        }
    }
    uint64_t idx = dq[2] + dq[3] - 1ULL;
    uint64_t block = *reinterpret_cast<const uint64_t*>(dq[0] + 8ULL * ((dq[1] - 1ULL) & (idx >> 3)));
    auto* pair = reinterpret_cast<uint64_t*>(block + 16ULL * (idx & 7ULL));
    uint64_t out = pair[1];
    pair[1] = out + aligned;
    return out;
}

} // namespace wow
