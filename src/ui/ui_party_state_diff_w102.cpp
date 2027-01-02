#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using SwapVecFn = void (*)(void*, void*);
using CopyVecFn = void (*)(void*, const void*);
using CopyObjVecFn = void (*)(void*, const void*);
using FreeFn = void (*)(void*, const char*, uint32_t);
using GetCtxFn = int64_t (*)();
using VisitCtxFn = void (*)(int64_t, void*);
using ReserveFn = void (*)(void*, uint64_t);
using NotifyFn = void (*)(void*, const void*, void*, uint32_t);
using ShouldMarkFn = int32_t (*)();

const auto fn_swapVec = reinterpret_cast<SwapVecFn>(0x140B0C070ULL);
const auto fn_copyVec = reinterpret_cast<CopyVecFn>(0x140A5E4C0ULL);
const auto fn_copyObjVec = reinterpret_cast<CopyObjVecFn>(0x140B01080ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_getCtx = reinterpret_cast<GetCtxFn>(0x141934B30ULL);
const auto fn_visitCtx = reinterpret_cast<VisitCtxFn>(0x14193EB50ULL);
const auto fn_reserve = reinterpret_cast<ReserveFn>(0x140299540ULL);
const auto fn_notify = reinterpret_cast<NotifyFn>(0x1409BD090ULL);
const auto fn_shouldMark = reinterpret_cast<ShouldMarkFn>(0x14160DB00ULL);

static void* const g_notifyCtx = reinterpret_cast<void*>(0x142B8EA90ULL);
static void* const g_notifyCb = reinterpret_cast<void*>(0x141798B90ULL);
static void* const g_visitorVtbl = reinterpret_cast<void*>(0x1428079E0ULL);
const char* const kTagPlayerGuid = reinterpret_cast<const char*>(0x142C202C8ULL);

struct VecHdr {
    uint64_t ptr;
    uint64_t count;
    int64_t cap;
};

static inline void removeMatching(VecHdr* target, const VecHdr* ref) {
    auto* tData = reinterpret_cast<uint64_t*>(target->ptr);
    auto* rData = reinterpret_cast<const uint64_t*>(ref->ptr);
    uint64_t idx = 0;
    while (idx < target->count) {
        bool found = false;
        for (uint64_t j = 0; j < ref->count; ++j) {
            if (tData[idx * 2] == rData[j * 2] && tData[idx * 2 + 1] == rData[j * 2 + 1]) {
                found = true;
                break;
            }
        }
        if (found) {
            uint64_t last = target->count - 1;
            if (idx != last) {
                tData[idx * 2] = tData[last * 2];
                tData[idx * 2 + 1] = tData[last * 2 + 1];
            }
            target->count = last;
        } else {
            ++idx;
        }
    }
}

} // namespace

// 0x141795D40 (1740B) - UiPartyStateCopyAndDiff
int32_t UiPartyStateCopyAndDiff(int64_t dst, int64_t src, uint8_t keepLists) {
    auto* d = reinterpret_cast<uint8_t*>(dst);
    const auto* s = reinterpret_cast<const uint8_t*>(src);

    if (*reinterpret_cast<const int32_t*>(s + 32) >= *reinterpret_cast<const int32_t*>(d + 32)) {
        VecHdr saved[3]{};
        if (keepLists) {
            fn_swapVec(&saved[0], d + 1064);
            fn_swapVec(&saved[1], d + 1088);
            fn_swapVec(&saved[2], d + 1112);
        }

        std::memcpy(d, s, 968);
        std::memcpy(d + 968, s + 968, 92);
        fn_copyVec(d + 1064, s + 1064);
        fn_copyVec(d + 1088, s + 1088);
        fn_copyVec(d + 1112, s + 1112);
        fn_copyObjVec(d + 1136, s + 1136);
        *reinterpret_cast<uint32_t*>(d + 1160) = *reinterpret_cast<const uint32_t*>(s + 1160);
        *reinterpret_cast<uint64_t*>(d + 1168) = *reinterpret_cast<const uint64_t*>(s + 1168);
        d[1176] = s[1176];
        std::memcpy(d + 1184, s + 1184, 16);

        if (keepLists) {
            fn_swapVec(d + 1064, &saved[0]);
            fn_swapVec(d + 1088, &saved[1]);
            fn_swapVec(d + 1112, &saved[2]);
        }

        for (int i = 2; i >= 0; --i) {
            if (saved[i].cap >= 0) {
                fn_free(reinterpret_cast<void*>(saved[i].ptr), kTagPlayerGuid, 0xFFFFFFFAu);
            }
        }
    } else if (!keepLists) {
        fn_copyVec(d + 1064, s + 1064);
        fn_copyVec(d + 1088, s + 1088);
        fn_copyVec(d + 1112, s + 1112);
    }

    auto* outIds = reinterpret_cast<VecHdr*>(d + 1200);
    outIds->count = 0;

    auto* list0 = reinterpret_cast<VecHdr*>(d + 1064);
    auto* list1 = reinterpret_cast<VecHdr*>(d + 1088);
    auto* list2 = reinterpret_cast<VecHdr*>(d + 1112);

    for (uint64_t i = 0; i < list0->count; ++i) {
        int32_t id = 0;
        struct { void* vtbl; uint64_t guidPtr; int32_t* outId; } visitor{};
        visitor.vtbl = g_visitorVtbl;
        visitor.guidPtr = list0->ptr + i * 16;
        visitor.outId = &id;
        fn_visitCtx(fn_getCtx(), &visitor);
        if (id) {
            uint64_t cap = static_cast<uint64_t>(outIds->cap) & 0x7FFFFFFFFFFFFFFFULL;
            if (outIds->count == cap) {
                fn_reserve(outIds, cap + 1);
            }
            auto* arr = reinterpret_cast<int32_t*>(outIds->ptr);
            arr[outIds->count++] = id;
        }
    }

    removeMatching(list1, list0);
    removeMatching(list2, list0);
    removeMatching(list2, list1);

    uint32_t tag = *reinterpret_cast<const uint32_t*>(d + 1224);
    for (uint64_t i = 0; i < list1->count; ++i) {
        fn_notify(g_notifyCtx, reinterpret_cast<const void*>(list1->ptr + i * 16), g_notifyCb, tag);
    }
    for (uint64_t i = 0; i < list2->count; ++i) {
        fn_notify(g_notifyCtx, reinterpret_cast<const void*>(list2->ptr + i * 16), g_notifyCb, tag);
    }

    auto* list3 = reinterpret_cast<VecHdr*>(d + 1136);
    for (uint64_t i = 0; i < list3->count; ++i) {
        const auto* entry = reinterpret_cast<const uint64_t*>(list3->ptr + i * 24);
        if (entry[1] >> 58) {
            fn_notify(g_notifyCtx, entry, g_notifyCb, tag);
        }
    }
    if (*reinterpret_cast<const uint64_t*>(d + 976) >> 58) {
        fn_notify(g_notifyCtx, d + 968, g_notifyCb, tag);
    }

    int32_t mark = fn_shouldMark();
    if (mark) d[1230] |= 7u;
    return mark;
}

} // namespace wow
