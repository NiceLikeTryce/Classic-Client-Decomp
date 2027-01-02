#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct ClubHeapItem {
    uint32_t id;
    uint32_t flags;
    char* data;
    uint64_t len;
    uint64_t capFlags;
    char inlineBuf[0x10];
};
static_assert(sizeof(ClubHeapItem) == 0x30, "ClubHeapItem size");

using GetMgrFn = void* (*)();
using FindMemberFn = uint8_t* (*)(void* mgr, const ClubHeapItem* item);
using FindExtraFn = uint8_t* (*)(void* mgr, const ClubHeapItem* item);
using HasVoiceFn = uint8_t (*)(const void* rec);
using GetNameFn = const char* const* (*)(void* ctx, const uint8_t* member);
using IsOnlineFn = uint8_t (*)(const void* extra);
using GetSelfRoleFn = uint32_t (*)();
using StrCmpFn = int32_t (*)(const char* a, const char* b, int32_t limit);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using CopyStrFn = void (*)(void* dst, const char* src, uint64_t len);
using SwapItemFn = void (*)(ClubHeapItem* a, ClubHeapItem* b);
using SiftUpFn = void (*)(ClubHeapItem* base, int64_t hole, int64_t top, ClubHeapItem* val, void* ctx);

const auto fn_getMgr = reinterpret_cast<GetMgrFn>(0x141934BB0ULL);
const auto fn_findMember = reinterpret_cast<FindMemberFn>(0x141938360ULL);
const auto fn_findExtra = reinterpret_cast<FindExtraFn>(0x1419383F0ULL);
const auto fn_hasVoice = reinterpret_cast<HasVoiceFn>(0x141BB4850ULL);
const auto fn_getName = reinterpret_cast<GetNameFn>(0x14193EE70ULL);
const auto fn_isOnline = reinterpret_cast<IsOnlineFn>(0x14193F360ULL);
const auto fn_getSelfRole = reinterpret_cast<GetSelfRoleFn>(0x141BB4180ULL);
const auto fn_strCmp = reinterpret_cast<StrCmpFn>(0x14020C4F0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_copyStr = reinterpret_cast<CopyStrFn>(0x140200F20ULL);
const auto fn_swapItem = reinterpret_cast<SwapItemFn>(0x14193DDD0ULL);
const auto fn_siftUp = reinterpret_cast<SiftUpFn>(0x14193C0D0ULL);

static const char* const g_strTag = reinterpret_cast<const char*>(0x142BE55A0ULL);

inline bool CompareClubItems(const ClubHeapItem* a, const ClubHeapItem* b, void* ctx) {
    uint8_t* ma = fn_findMember(fn_getMgr(), a);
    uint8_t* mb = fn_findMember(fn_getMgr(), b);
    if (!ma || !mb) {
        return a->id < b->id;
    }
    auto countVoice = [](uint8_t* m) -> uint64_t {
        const uint8_t* p = *reinterpret_cast<const uint8_t* const*>(m + 0xA8);
        uint64_t n = *reinterpret_cast<const uint64_t*>(m + 0xB0);
        uint64_t c = 0;
        for (uint64_t i = 0; i < n; ++i) {
            if (fn_hasVoice(p + i * 0x0C)) {
                ++c;
            }
        }
        return c;
    };
    bool va = countVoice(ma) != 0;
    bool vb = countVoice(mb) != 0;
    const char* na = *fn_getName(ctx, ma);
    const char* nb = *fn_getName(ctx, mb);
    if (va != vb) {
        return va;
    }
    uint8_t* ea = fn_findExtra(fn_getMgr(), a);
    uint8_t* eb = fn_findExtra(fn_getMgr(), b);
    if ((ea != nullptr) != (eb != nullptr)) {
        return ea != nullptr;
    }
    if (ea && eb) {
        bool oa = fn_isOnline(ea) != 0;
        bool ob = fn_isOnline(eb) != 0;
        if (oa != ob) {
            return oa;
        }
        bool ra = (*reinterpret_cast<const uint32_t*>(ea + 4) == fn_getSelfRole());
        bool rb = (*reinterpret_cast<const uint32_t*>(eb + 4) == fn_getSelfRole());
        if (ra != rb) {
            return ra;
        }
    }
    return fn_strCmp(na, nb, 0x7FFFFFFF) < 0;
}

inline void MoveClubItem(ClubHeapItem& dst, ClubHeapItem& src) {
    dst.id = src.id;
    dst.flags = src.flags;
    if (static_cast<int64_t>(src.capFlags) >= 0) {
        if (static_cast<int64_t>(dst.capFlags) >= 0) {
            fn_sMemFree(dst.data, g_strTag, -6, 0);
        }
        dst.data = src.data;
        dst.len = src.len;
        dst.capFlags = src.capFlags & 0x7FFFFFFFFFFFFFFFULL;
        src.data = src.inlineBuf;
        src.len = 0;
        src.capFlags = 0x800000000000000FULL;
        src.inlineBuf[0] = '\0';
    } else {
        fn_copyStr(&dst.data, src.data, src.len);
    }
}

} // namespace

// 0x14193C6E0 (858B) - ClubMember_HeapSiftDown
void ClubMember_HeapSiftDown(ClubHeapItem* base, int64_t hole, int64_t count, ClubHeapItem* val, void* ctx) {
    int64_t top = hole;
    int64_t child = hole * 2 + 2;
    while (child < count) {
        if (CompareClubItems(&base[child], &base[child - 1], ctx)) {
            --child;
        }
        MoveClubItem(base[hole], base[child]);
        hole = child;
        child = hole * 2 + 2;
    }
    if (child == count) {
        fn_swapItem(&base[hole], &base[child - 1]);
        hole = child - 1;
    }
    fn_siftUp(base, top, hole, val, ctx);
}

} // namespace wow
