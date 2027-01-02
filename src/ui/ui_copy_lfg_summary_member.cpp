// 0x14186ec50 (321B) - ui_copy_lfg_summary_member  [real=0x14186ec50]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiLfgMemberSrc {
    uint8_t flag;
    uint8_t pad01[3];
    uint32_t roleMask;
    uint8_t partA[0x18];
    uint8_t partB[0x18];
    const uint8_t* rawData;
    uint64_t rawLen;
    uint64_t pad48;
    uint8_t trailingA;
    uint8_t trailingB;
};

struct UiLfgMemberDst {
    void* vtbl;
    uint32_t seqId;
    uint32_t roleMask;
    uint8_t flag;
    uint8_t pad11[7];
    uint8_t partA[0x18];
    uint8_t partB[0x18];
    uint8_t* rawData;
    uint64_t rawLen;
    uint64_t rawCapAndFlags;
    uint8_t trailingA;
    uint8_t trailingB;
};

extern void* g_uiLfgSummaryVtbl;
extern uint32_t g_uiLfgSummaryNextId;

void sub_140AC7FD0(void* dst, const void* src);
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(UiLfgMemberSrc, partA) == 0x08, "src partA offset");
static_assert(offsetof(UiLfgMemberSrc, partB) == 0x20, "src partB offset");
static_assert(offsetof(UiLfgMemberSrc, rawData) == 0x38, "src rawData offset");
static_assert(offsetof(UiLfgMemberSrc, trailingA) == 0x50, "src trailingA offset");
static_assert(offsetof(UiLfgMemberDst, seqId) == 0x08, "dst seqId offset");
static_assert(offsetof(UiLfgMemberDst, partA) == 0x18, "dst partA offset");
static_assert(offsetof(UiLfgMemberDst, partB) == 0x30, "dst partB offset");
static_assert(offsetof(UiLfgMemberDst, rawData) == 0x48, "dst rawData offset");
static_assert(offsetof(UiLfgMemberDst, trailingA) == 0x60, "dst trailingA offset");

constexpr const char kAllocTag[] = ".?AUJamCliLFGSummaryMember@@";

inline uint32_t fnv1a_lfg(const char* str) {
    uint32_t h = 0x811c9dc5u;
    for (const char* p = str; *p != '\0'; ++p) {
        h ^= static_cast<uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

void* ui_copy_lfg_summary_member(void* dstPtr, const void* srcPtr) {
    auto* dst = static_cast<UiLfgMemberDst*>(dstPtr);
    const auto* src = static_cast<const UiLfgMemberSrc*>(srcPtr);

    dst->seqId = ++g_uiLfgSummaryNextId;
    dst->roleMask = src->roleMask;
    dst->flag = src->flag;
    dst->vtbl = g_uiLfgSummaryVtbl;
    sub_140AC7FD0(dst->partA, src->partA);
    sub_140AC7FD0(dst->partB, src->partB);

    dst->rawData = nullptr;
    dst->rawLen = 0u;
    dst->rawCapAndFlags = 0u;

    const uint64_t len = src->rawLen;
    auto* buf = static_cast<uint8_t*>(
        sub_14020B0A0(len, 0x0bu, kAllocTag, -6, fnv1a_lfg(kAllocTag)));
    dst->rawData = buf;
    dst->rawCapAndFlags = len & 0x7FFFFFFFFFFFFFFFULL;

    for (uint64_t i = 0; i < len; ++i) {
        buf[i] = src->rawData[i];
    }
    dst->rawLen = len;
    dst->trailingA = src->trailingA;
    dst->trailingB = src->trailingB;
    return dst;
}
