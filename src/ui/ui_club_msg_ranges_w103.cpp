// 0x141928E00 (435B) - Club_GetStreamMessageBounds
// 0x141928FC0 (639B) - Club_CollectMessageRanges
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct MsgId {
    uint64_t epoch;
    uint64_t ordinal;
};

struct MsgRange {
    MsgId lo;
    MsgId hi;
};

static_assert(sizeof(MsgRange) == 0x20, "MsgRange size");

struct ClubMsgRecord {
    MsgId id;
    uint8_t pad10[0x98 - 0x10];
};

static_assert(sizeof(ClubMsgRecord) == 0x98, "ClubMsgRecord size");

struct ClubMsgVec {
    ClubMsgRecord* data;
    uint64_t count;
};

struct RangeVec {
    MsgRange* data;
    uint64_t count;
    uint64_t capAndOwned;
};

using FnGetStreamMsgs = ClubMsgVec* (*)(void* mgr, const void* clubId, uint32_t streamId);
using FnGetMsgRanges = RangeVec* (*)(void* mgr, const void* clubId, const void* streamCtx);
using FnSMemAlloc = void* (*)(size_t size, uint32_t flags, const char* file, int32_t line, uint32_t tag);
using FnSMemFree = void (*)(void* ptr, const char* file, int32_t line, uint32_t tag);

constexpr uint64_t kMaxMsgVal = 0x1FFFFFFFFFFFFFULL;
constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;

inline bool MsgLess(const MsgId& a, const MsgId& b) {
    return a.epoch == b.epoch ? (a.ordinal < b.ordinal) : (a.epoch < b.epoch);
}

inline uint64_t ClampMsgVal(uint64_t v) {
    return v > kMaxMsgVal ? kMaxMsgVal : v;
}

} // namespace

void Club_GetStreamMessageBounds(void* mgr, const void* clubId, uint32_t streamId, MsgId* outMin, MsgId* outMax) {
    outMin->epoch = kMaxMsgVal;
    ClubMsgVec* vec = reinterpret_cast<FnGetStreamMsgs>(0x141925310)(mgr, clubId, streamId);
    if (!vec || vec->count == 0) {
        return;
    }

    ClubMsgRecord* first = vec->data;
    ClubMsgRecord* end = first + vec->count;
    ClubMsgRecord* minRec = first;
    ClubMsgRecord* maxRec = first;

    ClubMsgRecord* cur = first + 1;
    while (cur < end) {
        ClubMsgRecord* next = cur + 1;
        if (next < end) {
            if (MsgLess(cur->id, next->id)) {
                if (MsgLess(cur->id, minRec->id)) minRec = cur;
                if (!MsgLess(next->id, maxRec->id)) maxRec = next;
            } else {
                if (MsgLess(next->id, minRec->id)) minRec = next;
                if (!MsgLess(cur->id, maxRec->id)) maxRec = cur;
            }
            cur = next + 1;
        } else {
            if (MsgLess(cur->id, minRec->id)) minRec = cur;
            if (!MsgLess(cur->id, maxRec->id)) maxRec = cur;
            break;
        }
    }

    if (minRec != end) {
        *outMin = minRec->id;
    }
    if (maxRec != end) {
        *outMax = maxRec->id;
    }
}

RangeVec* Club_CollectMessageRanges(void* mgr, RangeVec* out, const void* clubId, const void* streamCtx) {
    out->data = nullptr;
    out->count = 0;
    out->capAndOwned = 0;

    RangeVec* src = reinterpret_cast<FnGetMsgRanges>(0x141925250)(mgr, clubId, streamCtx);
    if (!src || src->count == 0) {
        return out;
    }

    const auto smemAlloc = reinterpret_cast<FnSMemAlloc>(0x14020BCA0);
    const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90);
    const char* file = reinterpret_cast<const char*>(0x142C22360);

    for (uint64_t i = 0; i < src->count; ++i) {
        MsgRange clamped{};
        clamped.lo.epoch = ClampMsgVal(src->data[i].lo.epoch);
        clamped.lo.ordinal = ClampMsgVal(src->data[i].lo.ordinal);
        clamped.hi.epoch = ClampMsgVal(src->data[i].hi.epoch);
        clamped.hi.ordinal = ClampMsgVal(src->data[i].hi.ordinal);

        uint64_t cap = out->capAndOwned & kCapMask;
        if (out->count == cap && cap + 1 > cap) {
            uint64_t half = (out->capAndOwned >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            uint64_t grow = (cap + half >= cap + 1) ? half : 1;
            uint64_t newCap = cap + grow;
            out->capAndOwned = (newCap & kCapMask) | (out->capAndOwned & ~kCapMask);

            MsgRange* newBuf = static_cast<MsgRange*>(
                smemAlloc(newCap * sizeof(MsgRange), 0xB, file, -6, 0));
            for (uint64_t j = 0; j < out->count; ++j) {
                newBuf[j] = out->data[j];
            }
            if (static_cast<int64_t>(out->capAndOwned) >= 0 && out->data) {
                smemFree(out->data, file, -6, 0);
            }
            out->data = newBuf;
            out->capAndOwned &= kCapMask;
        }

        out->data[out->count] = clamped;
        ++out->count;
    }

    return out;
}

} // namespace wow
