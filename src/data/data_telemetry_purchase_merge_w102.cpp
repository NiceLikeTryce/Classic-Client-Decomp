#include "wow/data.h"

#include <cstdint>

namespace wow {

namespace {

using InitZeroStreamFn = void (*)(void*, int64_t);
using CodedOutCtorFn = void (*)(void*, void*);
using CodedOutDtorFn = void (*)(void*);
using ZeroStreamDtorFn = void (*)(void*);
using AllocLineFn = void* (*)(uint32_t, int32_t, const char*, int32_t, int32_t);
using ReadStrFn = uint8_t (*)(int64_t, void*);
using ReadVar64Fn = uint8_t (*)(int64_t, uint64_t*);
using ReadVar32Fn = uint8_t (*)(int64_t, uint32_t*);
using AddItemFn = int64_t (*)(int32_t*);
using PushLimitFn = int32_t (*)(int64_t, uint32_t);
using PopLimitFn = void (*)(int64_t, int32_t);
using MergeItemFn = uint8_t (*)(int64_t, int64_t);
using ReadTagFn = uint32_t (*)(int64_t);
using SkipFieldFn = uint8_t (*)(int64_t, uint32_t, void*);

const auto fn_initZero = reinterpret_cast<InitZeroStreamFn>(0x1403D2A50ULL);
const auto fn_outCtor = reinterpret_cast<CodedOutCtorFn>(0x1403CFBC0ULL);
const auto fn_outDtor = reinterpret_cast<CodedOutDtorFn>(0x1403CFCE0ULL);
const auto fn_zeroDtor = reinterpret_cast<ZeroStreamDtorFn>(0x1403D2B40ULL);
const auto fn_allocLine = reinterpret_cast<AllocLineFn>(0x14020ACE0ULL);
const auto fn_readStr = reinterpret_cast<ReadStrFn>(0x1403D1BA0ULL);
const auto fn_readVar64 = reinterpret_cast<ReadVar64Fn>(0x1403D0A70ULL);
const auto fn_readVar32 = reinterpret_cast<ReadVar32Fn>(0x1403D0940ULL);
const auto fn_addItem = reinterpret_cast<AddItemFn>(0x1403BF8B0ULL);
const auto fn_pushLimit = reinterpret_cast<PushLimitFn>(0x1403D0130ULL);
const auto fn_popLimit = reinterpret_cast<PopLimitFn>(0x1403D0070ULL);
const auto fn_mergeItem = reinterpret_cast<MergeItemFn>(0x1403C16E0ULL);
const auto fn_readTag = reinterpret_cast<ReadTagFn>(0x1403D0700ULL);
const auto fn_skipField = reinterpret_cast<SkipFieldFn>(0x1403D1E60ULL);

static const int64_t* const g_emptyStr = reinterpret_cast<const int64_t*>(0x142CB1008ULL);
static const char* const kPurchasePb =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\purchase.pb.h";

static inline uint32_t fnvPb() {
    uint32_t h = 2166136261u;
    for (const char* p = kPurchasePb + 1; *p; ++p) h = 16777619u * (h ^ static_cast<uint8_t>(*p));
    return h;
}

static uint8_t readPbString(uint8_t* msg, int32_t fieldOff, uint32_t bit, int32_t line, int64_t cis) {
    *reinterpret_cast<uint32_t*>(msg + 48) |= bit;
    auto** slot = reinterpret_cast<uint64_t**>(msg + fieldOff);
    if (*slot == reinterpret_cast<uint64_t*>(*g_emptyStr)) {
        auto* s = static_cast<uint64_t*>(fn_allocLine(40, 11, kPurchasePb, static_cast<int32_t>(fnvPb()), line));
        if (s) {
            s[1] = 0;
            s[0] = reinterpret_cast<uint64_t>(s + 3);
            s[2] = 0x800000000000000FULL;
            *reinterpret_cast<uint8_t*>(s + 3) = 0;
        }
        *slot = s;
    }
    return fn_readStr(cis, *slot);
}

static uint8_t readVar32Inline(int64_t cis, uint32_t* out) {
    auto* cur = *reinterpret_cast<uint8_t**>(cis + 8);
    auto* end = *reinterpret_cast<uint8_t**>(cis + 16);
    if (cur < end && *cur < 0x80u) {
        *out = *cur;
        *reinterpret_cast<uint8_t**>(cis + 8) = cur + 1;
        return 1;
    }
    return fn_readVar32(cis, out);
}

static uint8_t readVar64Inline(int64_t cis, uint64_t* out) {
    auto* cur = *reinterpret_cast<uint8_t**>(cis + 8);
    auto* end = *reinterpret_cast<uint8_t**>(cis + 16);
    if (cur < end && *cur < 0x80u) {
        *out = *cur;
        *reinterpret_cast<uint8_t**>(cis + 8) = cur + 1;
        return 1;
    }
    return fn_readVar64(cis, out);
}

} // namespace

// 0x1403C0D00 (2525B) - DataTelemetryPurchaseMergeFromStream
uint8_t DataTelemetryPurchaseMergeFromStream(int64_t msgPtr, int64_t cis) {
    auto* msg = reinterpret_cast<uint8_t*>(msgPtr);
    uint8_t zos[16]{};
    uint8_t cos[88]{};
    fn_initZero(zos, msgPtr + 8);
    fn_outCtor(cos, zos);

    uint8_t ok = 0;
    while (true) {
        auto* cur = *reinterpret_cast<uint8_t**>(cis + 8);
        auto* end = *reinterpret_cast<uint8_t**>(cis + 16);
        uint32_t tag = 0;
        if (cur < end && static_cast<int8_t>(*cur) > 0) {
            tag = *cur;
            *reinterpret_cast<uint32_t*>(cis + 32) = tag;
            *reinterpret_cast<uint8_t**>(cis + 8) = cur + 1;
        } else if (cur + 1 < end && ((cur[0] & static_cast<uint32_t>(~cur[1])) >= 0x80u)) {
            tag = cur[0] + (static_cast<uint32_t>(cur[1]) << 7) - 128u;
            *reinterpret_cast<uint32_t*>(cis + 32) = tag;
            *reinterpret_cast<uint8_t**>(cis + 8) = cur + 2;
        } else {
            tag = fn_readTag(cis);
            *reinterpret_cast<uint32_t*>(cis + 32) = tag;
            if (tag - 1 >= 0x3FFFu) {
                if (!tag || (tag & 7u) == 4u) { ok = 1; break; }
                if (!fn_skipField(cis, tag, cos)) break;
                continue;
            }
        }

        uint8_t r = 1;
        switch (tag) {
            case 82:   r = readPbString(msg, 56, 0x1u, 547, cis); break;
            case 162:  r = readPbString(msg, 64, 0x2u, 623, cis); break;
            case 240: {
                r = readVar64Inline(cis, reinterpret_cast<uint64_t*>(msg + 72));
                if (r) *reinterpret_cast<uint32_t*>(msg + 48) |= 0x4u;
                break;
            }
            case 320: {
                uint32_t v = 0;
                r = readVar32Inline(cis, &v);
                if (r) { *reinterpret_cast<uint32_t*>(msg + 48) |= 0x8u; *reinterpret_cast<uint32_t*>(msg + 96) = v; }
                break;
            }
            case 402:  r = readPbString(msg, 80, 0x10u, 747, cis); break;
            case 482:  r = readPbString(msg, 88, 0x20u, 823, cis); break;
            case 562:  r = readPbString(msg, 104, 0x40u, 899, cis); break;
            case 880: {
                uint32_t v = 0;
                r = readVar32Inline(cis, &v);
                if (r) { *reinterpret_cast<uint32_t*>(msg + 48) |= 0x80u; *reinterpret_cast<uint32_t*>(msg + 100) = v; }
                break;
            }
            case 1042: r = readPbString(msg, 112, 0x100u, 999, cis); break;
            case 1122: {
                int64_t item = fn_addItem(reinterpret_cast<int32_t*>(msg + 120));
                uint32_t len = 0;
                if (!readVar32Inline(cis, &len)) { r = 0; break; }
                if (++(*reinterpret_cast<int32_t*>(cis + 56)) > *reinterpret_cast<int32_t*>(cis + 60)) { r = 0; break; }
                int32_t lim = fn_pushLimit(cis, len);
                if (!fn_mergeItem(item, cis) || !*reinterpret_cast<uint8_t*>(cis + 36)) { r = 0; break; }
                fn_popLimit(cis, lim);
                if (*reinterpret_cast<int32_t*>(cis + 56) > 0) --(*reinterpret_cast<int32_t*>(cis + 56));
                break;
            }
            case 1202: {
                r = readPbString(msg, 144, 0x400u, 1105, cis);
                if (r && *reinterpret_cast<uint64_t*>(cis + 8) == *reinterpret_cast<uint64_t*>(cis + 16) &&
                    (*reinterpret_cast<int32_t*>(cis + 44) ||
                     *reinterpret_cast<int32_t*>(cis + 24) == *reinterpret_cast<int32_t*>(cis + 40))) {
                    *reinterpret_cast<uint32_t*>(cis + 32) = 0;
                    *reinterpret_cast<uint8_t*>(cis + 36) = 1;
                    ok = 1;
                }
                break;
            }
            default:
                if (!tag || (tag & 7u) == 4u) { ok = 1; }
                else r = fn_skipField(cis, tag, cos);
                break;
        }
        if (ok) break;
        if (!r) { ok = 0; break; }
    }

    fn_outDtor(cos);
    fn_zeroDtor(zos);
    return ok;
}

} // namespace wow
