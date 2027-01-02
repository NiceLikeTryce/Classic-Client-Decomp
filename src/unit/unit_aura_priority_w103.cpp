#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

struct SmallPtrList {
    uint8_t* inlinePtrs[128];
    int32_t count;
    uint32_t pad;
};

using GrowListFn = void (*)(void* list, uint32_t add, void* ctx);
using SpillListFn = void (*)(void* list);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);

const auto fn_growList = reinterpret_cast<GrowListFn>(0x14129D8B0ULL);
const auto fn_spillList = reinterpret_cast<SpillListFn>(0x141292970ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);

static const char* const g_listTag = reinterpret_cast<const char*>(0x142C28F50ULL);

inline void PushPtr(SmallPtrList& list, uint8_t* item) {
    if (list.count == -1) {
        fn_growList(&list, 1, nullptr);
        uint32_t& cnt = *reinterpret_cast<uint32_t*>(&list.inlinePtrs[0]);
        uint8_t** data = reinterpret_cast<uint8_t**>(list.inlinePtrs[1]);
        data[cnt++] = item;
    } else if (list.count == 0x80) {
        fn_spillList(&list);
        fn_growList(&list, 1, nullptr);
        uint32_t& cnt = *reinterpret_cast<uint32_t*>(&list.inlinePtrs[0]);
        uint8_t** data = reinterpret_cast<uint8_t**>(list.inlinePtrs[1]);
        data[cnt++] = item;
    } else {
        list.inlinePtrs[list.count++] = item;
    }
}

inline void FreeList(SmallPtrList& list) {
    if (list.count == -1) {
        if (list.inlinePtrs[1]) {
            fn_sMemFree(list.inlinePtrs[1], g_listTag, -2, 0);
        }
    } else {
        list.count = 0;
    }
}

} // namespace

// 0x14129FB10 (878B) - UnitAura_ResolvePriorityLayers
void UnitAura_ResolvePriorityLayers(uint8_t* owner) {
    *reinterpret_cast<uint32_t*>(owner + 0xCC) &= ~8u;
    uint8_t* node = *reinterpret_cast<uint8_t**>(owner + 0xB0);
    bool anyActive = false;
    int32_t bestPri = -1;
    int32_t lastMaskPri = -1;

    SmallPtrList masked{};
    SmallPtrList visible{};

    while (node) {
        if (((*reinterpret_cast<const uint32_t*>(node + 0x64) >> 27) & 1u) != 0) {
            node[0x12C] &= ~8u;
            if ((node[0x12C] & 4u) != 0) {
                PushPtr(masked, node);
                lastMaskPri = *reinterpret_cast<const int32_t*>(node + 0x128);
            } else if ((node[0x12C] & 0x40u) == 0) {
                int32_t pri = *reinterpret_cast<const int32_t*>(node + 0x128);
                if (pri > bestPri) {
                    anyActive = false;
                    bestPri = pri;
                    if (visible.count != -1) {
                        visible.count = 0;
                    } else {
                        *reinterpret_cast<uint32_t*>(&visible.inlinePtrs[0]) = 0;
                    }
                    PushPtr(visible, node);
                    if (node[0x12C] & 0x10u) {
                        anyActive = true;
                    }
                } else if (pri == bestPri) {
                    PushPtr(visible, node);
                    if (node[0x12C] & 0x10u) {
                        anyActive = true;
                    }
                }
            }
        }
        node = *reinterpret_cast<uint8_t**>(node + 0x200);
    }

    uint32_t visCnt = (visible.count == -1) ? *reinterpret_cast<const uint32_t*>(&visible.inlinePtrs[0])
                                            : static_cast<uint32_t>(visible.count);
    uint8_t** visPtrs = (visible.count == -1) ? reinterpret_cast<uint8_t**>(visible.inlinePtrs[1])
                                              : visible.inlinePtrs;
    uint32_t maskCnt = (masked.count == -1) ? *reinterpret_cast<const uint32_t*>(&masked.inlinePtrs[0])
                                            : static_cast<uint32_t>(masked.count);
    uint8_t** maskPtrs = (masked.count == -1) ? reinterpret_cast<uint8_t**>(masked.inlinePtrs[1])
                                              : masked.inlinePtrs;

    for (uint32_t i = 0; i < visCnt; ++i) {
        uint8_t* v = visPtrs[i];
        if (maskCnt == 0) {
            v[0x12C] |= 8u;
            *reinterpret_cast<uint64_t*>(v + 0x88) = 0;
            *reinterpret_cast<uint32_t*>(v + 0x9C) = 0;
        } else if (lastMaskPri == bestPri) {
            v[0x12C] |= 8u;
        } else {
            *reinterpret_cast<uint32_t*>(owner + 0xCC) |= 8u;
        }
    }

    if (anyActive) {
        for (uint32_t i = 0; i < maskCnt; ++i) {
            maskPtrs[i][0x12C] |= 0x20u;
        }
    }

    FreeList(masked);
    FreeList(visible);
}

} // namespace wow
