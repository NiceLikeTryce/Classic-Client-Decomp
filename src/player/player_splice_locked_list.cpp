#include "wow/player.h"

#include <cstdint>

extern "C" {
extern void sub_1404E1320(void* lock); // 0x1404e1320
extern void sub_1404E1360(void* lock); // 0x1404e1360
}

namespace {

struct SplicedLink {
    SplicedLink* prev;
    uintptr_t nextTagged;
};

struct SplicedSrcList {
    uint8_t pad00[0x18];
    uintptr_t headRaw;    // 0x18
    uint8_t lock[0x2C];   // 0x20
    volatile long count;  // 0x4C
};

struct SplicedDstList {
    int32_t linkOffset;   // 0x00
    uint32_t pad04;
    SplicedLink* head;    // 0x08
};

} // namespace

// 0x1411e0430 (176B) - player_splice_locked_list
extern "C" uint8_t* sub_1411E0430(SplicedSrcList* srcList, SplicedDstList* dstList) {
    sub_1404E1320(srcList->lock);
    const int32_t linkOff = dstList->linkOffset;
    for (;;) {
        const uintptr_t rawHead = srcList->headRaw;
        if ((rawHead & 1u) != 0u || rawHead == 0u) {
            break;
        }
        auto* node = reinterpret_cast<uint8_t*>(rawHead);
        auto* link = reinterpret_cast<SplicedLink*>(node + linkOff);
        SplicedLink* prev = link->prev;
        if (prev != nullptr) {
            const uintptr_t nxtVal = link->nextTagged;
            SplicedLink** slot = nullptr;
            if ((nxtVal & 1u) == 0u && nxtVal != 0u) {
                const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                                      static_cast<int32_t>(prev->nextTagged);
                slot = reinterpret_cast<SplicedLink**>(nxtVal + delta);
            } else {
                slot = reinterpret_cast<SplicedLink**>(nxtVal & ~1ULL);
            }
            *slot = prev;
            prev->nextTagged = nxtVal;
            link->prev = nullptr;
            link->nextTagged = 0u;
        }
        SplicedLink* dstHead = dstList->head;
        link->prev = dstHead;
        link->nextTagged = dstHead->nextTagged;
        dstHead->nextTagged = reinterpret_cast<uintptr_t>(node);
        dstList->head = link;
        srcList->count -= 1;
    }
    sub_1404E1360(srcList->lock);
    return reinterpret_cast<uint8_t*>(dstList);
}
