#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct BundleGuid {
    u64 low;
    u64 high;
};

struct BundleByteBuffer {
    u8 pad00[0x18];
    u32 writePos;
    u32 readPos;
};

struct BundleIdSpan {
    BundleGuid id;
    u32 value;
    u32 pad14;
};

struct BundlePackedEntry {
    u32 itemId;
    u16 quantity;
    u8 flags;
    u8 pad07;
};

struct BundlePairEntry {
    u32 keyId;
    u8 firstByte;
    u8 secondByte;
    u16 pad06;
};

struct BundleGroupRecord {
    u8 pad00[0x38];
    u8* children;
    i32 childCount;
    u8 pad44[0x0C];
};

struct BundleHeaderPayload {
    BundleGuid ownerGuid;
    u8 modeFlag;
    u8 pad11[0x07];
    u32* primaryList;
    i32 primaryCount;
    u32 pad24[0x03];
    u32* secondaryList;
    i32 secondaryCount;
    u32 pad3C[0x03];
    BundleIdSpan* spanList;
    i32 spanCount;
    u32 pad54[0x03];
    u32 metricA;
    u32 metricB;
    u32 metricC;
    u32 metricD;
    u32 headerTag;
    u32 pad74;
    u32* alphaList;
    i32 alphaCount;
    u32 pad84[0x03];
    u32* betaList;
    i32 betaCount;
    u32 pad94[0x03];
    BundleGroupRecord* groups;
    i32 groupCount;
    u32 padB4[0x03];
    BundlePackedEntry* packedEntries;
    i32 packedCount;
    u32 padCC[0x03];
    BundlePairEntry* pairEntries;
    i32 pairCount;
    u32 padE4[0x03];
    u8 hasDetails;
    u8 padF1[0x07];
    u8 extraSection[0x50];
    u8 hasExtra;
};

extern "C" {
void bundle_read_guid(BundleByteBuffer* buf, BundleGuid* out); // 0x1402AA770
void bundle_read_u8(BundleByteBuffer* buf, u8* out); // 0x1405B8480
void bundle_read_u16(BundleByteBuffer* buf, u16* out); // 0x1405B84D0
void bundle_read_u32(BundleByteBuffer* buf, u32* out); // 0x1405B8520
void bundle_resize_u32(void* vec, u32 count); // 0x1402C90F0
void bundle_resize_spans(void* vec, u32 count); // 0x140C0F4E0
void bundle_resize_groups(void* vec, u32 count); // 0x140C119B0
bool bundle_read_group(BundleGroupRecord* rec, BundleByteBuffer* buf, u8 flag); // 0x140C077B0
void bundle_resize_packed(void* vec, u32 count); // 0x140C0F8D0
void bundle_resize_pairs(void* vec, u32 count); // 0x140C0F700
bool bundle_read_extra(void* extra, BundleByteBuffer* buf, u8 flag); // 0x140C0A390
bool bundle_validate_child(void* child); // 0x140BFFEE0
}

static bool has_remaining(const BundleByteBuffer* buf, u64 needed) {
    return static_cast<u64>(buf->writePos - buf->readPos) >= needed;
}

// 0x140C00CF0 (1528B) - Decode structured entity bundle payload from packet buffer
bool core_net_bundle_decode(BundleHeaderPayload* out, BundleByteBuffer* buf, u8 flag) {
    bundle_read_guid(buf, &out->ownerGuid);
    u64 ownerType = out->ownerGuid.high >> 58;
    if ((ownerType & 0xFDULL) != 0) {
        return false;
    }

    u8 mode = 0;
    bundle_read_u8(buf, &mode);
    out->modeFlag = mode;

    u32 count = 0;
    bundle_read_u32(buf, &count);
    if (!has_remaining(buf, static_cast<u64>(count) * 4ULL)) return false;
    bundle_resize_u32(&out->primaryList, count);

    count = 0;
    bundle_read_u32(buf, &count);
    if (!has_remaining(buf, static_cast<u64>(count) * 4ULL)) return false;
    bundle_resize_u32(&out->secondaryList, count);

    count = 0;
    bundle_read_u32(buf, &count);
    if (!has_remaining(buf, static_cast<u64>(count) * 6ULL)) return false;
    bundle_resize_spans(&out->spanList, count);

    u32 val = 0;
    bundle_read_u32(buf, &val); out->metricA = val;
    val = 0; bundle_read_u32(buf, &val); out->metricB = val;
    val = 0; bundle_read_u32(buf, &val); out->metricC = val;
    val = 0; bundle_read_u32(buf, &val); out->metricD = val;
    if (buf->readPos > buf->writePos) return false;

    val = 0; bundle_read_u32(buf, &val); out->headerTag = val;

    count = 0;
    bundle_read_u32(buf, &count);
    if (!has_remaining(buf, static_cast<u64>(count) * 4ULL)) return false;
    bundle_resize_u32(&out->alphaList, count);

    count = 0;
    bundle_read_u32(buf, &count);
    if (!has_remaining(buf, static_cast<u64>(count) * 4ULL)) return false;
    bundle_resize_u32(&out->betaList, count);

    for (i32 i = 0; i < out->alphaCount; ++i) {
        u32 elem = 0;
        bundle_read_u32(buf, &elem);
        out->alphaList[i] = elem;
    }
    for (i32 i = 0; i < out->betaCount; ++i) {
        u32 elem = 0;
        bundle_read_u32(buf, &elem);
        out->betaList[i] = elem;
    }
    if (buf->readPos > buf->writePos) return false;

    count = 0;
    bundle_read_u32(buf, &count);
    bundle_resize_groups(&out->groups, count);

    for (i32 i = 0; i < out->primaryCount; ++i) {
        u32 elem = 0;
        bundle_read_u32(buf, &elem);
        out->primaryList[i] = elem;
    }
    for (i32 i = 0; i < out->secondaryCount; ++i) {
        u32 elem = 0;
        bundle_read_u32(buf, &elem);
        out->secondaryList[i] = elem;
    }
    for (i32 i = 0; i < out->spanCount; ++i) {
        BundleIdSpan* span = &out->spanList[i];
        bundle_read_guid(buf, &span->id);
        if ((span->id.high >> 58) >= 0x35ULL) return false;
        u32 elem = 0;
        bundle_read_u32(buf, &elem);
        span->value = elem;
        if (buf->readPos > buf->writePos) return false;
    }
    for (i32 i = 0; i < out->groupCount; ++i) {
        if (!bundle_read_group(&out->groups[i], buf, flag)) return false;
    }

    u8 mask = 0;
    bundle_read_u8(buf, &mask);
    u8 wantDetails = (mask >= 0x80u) ? 1 : 0;
    u8 wantExtra = static_cast<u8>((mask << 1) >> 7);
    if (out->hasDetails != wantDetails) out->hasDetails = wantDetails;
    if (out->hasExtra != wantExtra) out->hasExtra = wantExtra;

    if (out->hasDetails) {
        count = 0;
        bundle_read_u32(buf, &count);
        if (!has_remaining(buf, static_cast<u64>(count) * 7ULL)) return false;
        bundle_resize_packed(&out->packedEntries, count);

        count = 0;
        bundle_read_u32(buf, &count);
        if (!has_remaining(buf, static_cast<u64>(count) * 6ULL)) return false;
        bundle_resize_pairs(&out->pairEntries, count);

        for (i32 i = 0; i < out->packedCount; ++i) {
            BundlePackedEntry* pe = &out->packedEntries[i];
            u32 id = 0; u16 qty = 0; u8 fl = 0;
            bundle_read_u32(buf, &id); pe->itemId = id;
            bundle_read_u16(buf, &qty); pe->quantity = qty;
            bundle_read_u8(buf, &fl); pe->flags = fl;
            if (buf->readPos > buf->writePos) return false;
        }
        for (i32 i = 0; i < out->pairCount; ++i) {
            BundlePairEntry* pr = &out->pairEntries[i];
            u32 id = 0; u8 b0 = 0; u8 b1 = 0;
            bundle_read_u32(buf, &id); pr->keyId = id;
            bundle_read_u8(buf, &b0); pr->firstByte = b0;
            bundle_read_u8(buf, &b1); pr->secondByte = b1;
            if (buf->readPos > buf->writePos) return false;
        }
    } else if (buf->readPos > buf->writePos) {
        return false;
    }

    if (out->hasExtra && !bundle_read_extra(out->extraSection, buf, flag)) {
        return false;
    }
    if (buf->readPos > buf->writePos) return false;

    for (i32 g = 0; g < out->groupCount; ++g) {
        const BundleGroupRecord* rec = &out->groups[g];
        for (i32 c = 0; c < rec->childCount; ++c) {
            if (!bundle_validate_child(rec->children + static_cast<u64>(c) * 0x50)) {
                return false;
            }
        }
    }
    return true;
}
