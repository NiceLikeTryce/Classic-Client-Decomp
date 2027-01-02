#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr const char* kCapturePointTag = ".?AUBattlegroundCapturePointInfo@@";

struct BattlegroundCapturePointInfo {
    uint64_t words[6];
};

static_assert(sizeof(BattlegroundCapturePointInfo) == 0x30, "BattlegroundCapturePointInfo size mismatch");

struct CapturePointVec {
    BattlegroundCapturePointInfo* data;
    uint64_t size;
    uint64_t capAndFlag;
};

static inline uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

}  // namespace

extern "C" {
void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
void sub_1404FF230(void* dst, const void* src, uint64_t size);
}

// 0x1416CFBA0 (547B) - ui_assign_bg_capture_point_vec
CapturePointVec* ui_assign_bg_capture_point_vec(
    CapturePointVec* dst,
    const CapturePointVec* src) {
    if (dst == src) {
        return dst;
    }

    const uint64_t srcSize = src->size;
    const uint64_t dstSize = dst->size;
    if (srcSize <= dstSize) {
        sub_1404FF230(dst->data, src->data, srcSize * sizeof(BattlegroundCapturePointInfo));
        dst->size = srcSize;
        return dst;
    }

    const uint64_t dstCap = dst->capAndFlag & kCapMask;
    if (srcSize <= dstCap) {
        sub_1404FF230(dst->data, src->data, dstSize * sizeof(BattlegroundCapturePointInfo));
        for (uint64_t i = dstSize; i < srcSize; ++i) {
            dst->data[i] = src->data[i];
        }
        dst->size = srcSize;
        return dst;
    }

    if (static_cast<int64_t>(dst->capAndFlag) >= 0) {
        sub_14020B190(dst->data, kCapturePointTag, -6, 0);
    }
    dst->data = nullptr;

    BattlegroundCapturePointInfo* newBuf = static_cast<BattlegroundCapturePointInfo*>(
        sub_14020B0A0(srcSize * sizeof(BattlegroundCapturePointInfo), 0x0B, kCapturePointTag, Fnv1a(kCapturePointTag), -6, 0));
    for (uint64_t i = 0; i < srcSize; ++i) {
        newBuf[i] = src->data[i];
    }
    dst->data = newBuf;
    dst->size = srcSize;
    dst->capAndFlag = srcSize & kCapMask;
    return dst;
}
