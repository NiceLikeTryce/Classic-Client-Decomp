#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101wk_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

static inline uint32_t floatBits(float v) {
    uint32_t b = 0;
    std::memcpy(&b, &v, sizeof(b));
    return b;
}

static inline uint32_t pointBoxOutcode(const float* pt, const float* box) {
    uint32_t code = 0;
    code |= (floatBits(pt[0] - box[0]) >> 31) & 0x01u;
    code |= (floatBits(pt[1] - box[1]) >> 30) & 0x02u;
    code |= (floatBits(pt[2] - box[2]) >> 29) & 0x04u;
    code |= (floatBits(box[3] - pt[0]) >> 28) & 0x08u;
    code |= (floatBits(box[4] - pt[1]) >> 27) & 0x10u;
    code |= (floatBits(box[5] - pt[2]) >> 26) & 0x20u;
    return code;
}

using CollectGroupFn = void (__fastcall*)(const float* queryBox, uintptr_t groupBox, uint32_t groupIdx, uint32_t* outList, uint32_t maxCount);
using GetGroupAreaFn = uint32_t (__fastcall*)(uintptr_t group);

static uint32_t resolveGroupAreaId(uintptr_t grp) {
    auto getArea = reinterpret_cast<GetGroupAreaFn>(0x141A85AD0ULL);
    uint32_t flags = w101wk_at<uint32_t>(grp + 44);
    if ((flags & 0x80u) == 0) {
        return w101wk_at<uint32_t>(grp + 52);
    }
    uintptr_t root = w101wk_at<uintptr_t>(grp + 24);
    uint16_t parentIdx = w101wk_at<uint16_t>(grp + 36);
    if ((w101wk_at<uint8_t>(root + 16) & 0x40u) != 0) {
        uintptr_t parent = w101wk_at<uintptr_t>(w101wk_at<uintptr_t>(root + 112) + 8ULL * parentIdx);
        if (parent) {
            if ((w101wk_at<uint8_t>(parent + 16) & 0x40u) == 0) {
                parent = 0;
            }
            return getArea(parent);
        }
    }
    return getArea(0);
}

} // namespace

// 0x141A8D100 (2022B) - WmoTraverseVisiblePortals
uint64_t __fastcall WmoTraverseVisiblePortals(
    uintptr_t wmo,
    uint32_t groupIdx,
    int32_t fromGroup,
    float* queryBox,
    uint32_t* outGroups,
    uint32_t maxGroups,
    int8_t checkFlag48,
    int32_t requiredFlags,
    uint32_t depth
) {
    if ((w101wk_at<uint8_t>(wmo + 16) & 0x40u) == 0) {
        return 2;
    }

    uintptr_t grp = w101wk_at<uintptr_t>(w101wk_at<uintptr_t>(wmo + 112) + 8ULL * groupIdx);
    if (!grp || (w101wk_at<uint8_t>(grp + 16) & 0x40u) == 0) {
        return 2;
    }

    uint32_t grpFlags = w101wk_at<uint32_t>(grp + 40);
    if (checkFlag48) {
        if (static_cast<int32_t>(grpFlags & 0x48u) != requiredFlags) {
            return 0;
        }
    } else if (static_cast<int32_t>(grpFlags & 0x08u) != requiredFlags) {
        return 0;
    }

    uint32_t stamp = w101wk_at<uint32_t>(0x1432476F0ULL);
    if (w101wk_at<uint32_t>(grp + 56) == stamp) {
        return 0;
    }
    w101wk_at<uint32_t>(grp + 56) = stamp;

    const float* grpBox = reinterpret_cast<const float*>(grp + 64);
    if (grpBox[3] < queryBox[0] || grpBox[4] < queryBox[1] ||
        grpBox[0] > queryBox[3] || grpBox[1] > queryBox[4]) {
        return 0;
    }

    reinterpret_cast<CollectGroupFn>(0x141A8B110ULL)(queryBox, grp + 64, groupIdx, outGroups, maxGroups);

    auto getArea = reinterpret_cast<GetGroupAreaFn>(0x141A85AD0ULL);
    uint32_t areaId = getArea(grp);
    uintptr_t sceneMgr = w101wk_at<uintptr_t>(0x143247230ULL);
    uint32_t portalRefCount = w101wk_at<uint32_t>(grp + 440);
    if (areaId == 23015u || areaId == 23016u || !portalRefCount || !sceneMgr ||
        depth >= w101wk_at<uint32_t>(sceneMgr + 92)) {
        return 0;
    }

    uint32_t result = 0;
    const uint16_t* portalRef = reinterpret_cast<const uint16_t*>(
        w101wk_at<uintptr_t>(wmo + 560) + 8ULL * w101wk_at<uint32_t>(grp + 436));

    for (uint32_t r = 0; r < portalRefCount; ++r, portalRef += 4) {
        uint16_t targetGroup = portalRef[1];
        if (targetGroup == 0xFFFFu || static_cast<int32_t>(targetGroup) == fromGroup) {
            continue;
        }
        uint32_t loadedMask = w101wk_at<uint32_t>(wmo + 16) & 0x40u;
        if (loadedMask) {
            int8_t groupInfoFlags = w101wk_at<int8_t>(w101wk_at<uintptr_t>(wmo + 528) + 32ULL * targetGroup);
            if (groupInfoFlags < 0) {
                continue;
            }
        }

        uintptr_t portalTable = w101wk_at<uintptr_t>(wmo + 552);
        uintptr_t portalEntry = portalTable + 20ULL * portalRef[0];
        uint16_t vertStart = w101wk_at<uint16_t>(portalEntry);
        uint16_t vertCount = w101wk_at<uint16_t>(portalEntry + 2);
        if (vertCount == 0) {
            continue;
        }

        uintptr_t vertsBase = w101wk_at<uintptr_t>(wmo + 544);
        uint32_t outcode = 0xFFu;
        for (uint32_t v = 0; v < vertCount; ++v) {
            const float* pt = reinterpret_cast<const float*>(vertsBase + 12ULL * (vertStart + v));
            outcode &= pointBoxOutcode(pt, queryBox);
        }

        if (outcode != 0) {
            continue;
        }

        bool recurse = true;
        if (loadedMask) {
            uintptr_t targetPtr = w101wk_at<uintptr_t>(w101wk_at<uintptr_t>(wmo + 112) + 8ULL * targetGroup);
            if (targetPtr && (w101wk_at<uint8_t>(targetPtr + 16) & 0x40u) != 0) {
                uint32_t targetArea = resolveGroupAreaId(targetPtr);
                if (targetArea == 23015u || targetArea == 23016u) {
                    recurse = false;
                }
            }
        }

        if (recurse) {
            ++depth;
            if (WmoTraverseVisiblePortals(
                    wmo, targetGroup, static_cast<int32_t>(groupIdx),
                    queryBox, outGroups, maxGroups,
                    checkFlag48, requiredFlags, depth) != 0) {
                result = 2;
            }
        }
    }

    return result;
}

} // namespace wow
