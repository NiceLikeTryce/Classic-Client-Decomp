#include "wow/ui.h"

#include <cstdint>
#include <cstdlib>

namespace wow {

namespace {

template <typename T>
inline T& w101uk_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline void w101uk_parse_bool_attr(
    std::uintptr_t frame,
    const char* attrName,
    std::ptrdiff_t flagWordOff,
    std::uint32_t presentBit,
    std::uint32_t valueBitShift) {
    auto getAttr = reinterpret_cast<const char* (*)(std::uintptr_t, const char*)>(0x1409825D0ULL);
    auto parseBool = reinterpret_cast<std::uint8_t (*)(const char*)>(0x140981BC0ULL);

    const char* val = getAttr(w101uk_at<std::uintptr_t>(frame, 120), attrName);
    if (val && *val) {
        std::uint32_t& word = w101uk_at<std::uint32_t>(frame, flagWordOff);
        word |= presentBit;
        std::uint32_t bit = static_cast<std::uint32_t>(parseBool(val));
        word &= ~(1U << valueBitShift);
        word |= (bit << valueBitShift);
    }
}

inline void w101uk_drain_tslist(std::uintptr_t headAddr, std::uintptr_t tagAddr) {
    auto freeMem = reinterpret_cast<void (*)(void*, std::uintptr_t, std::uint64_t)>(0x14020BD90ULL);
    auto& head = *reinterpret_cast<std::uintptr_t*>(headAddr);
    while ((head & 1ULL) == 0 && head != 0) {
        std::uintptr_t* node = reinterpret_cast<std::uintptr_t*>(head);
        std::uintptr_t next = node[0];
        if (next != 0) {
            std::uintptr_t prev = node[1];
            std::uintptr_t* prevLink = ((prev & 1ULL) != 0 || prev == 0)
                                           ? reinterpret_cast<std::uintptr_t*>(prev & ~1ULL)
                                           : reinterpret_cast<std::uintptr_t*>(prev + static_cast<std::int32_t>(head) - w101uk_at<std::int32_t>(next, 8));
            *prevLink = next;
            w101uk_at<std::uintptr_t>(next, 8) = prev;
            node[0] = 0;
            node[1] = 0;
        }
        freeMem(node, tagAddr, 4294967294ULL);
    }
}

inline void w101uk_clear_and_rehash_umap(std::uintptr_t mapAddr, std::uintptr_t countAddr, std::uintptr_t loadAddr) {
    auto clearMap = reinterpret_cast<void (*)(void*)>(0x141761C40ULL);
    auto rehashMap = reinterpret_cast<void (*)(void*, std::uint64_t)>(0x141762290ULL);
    clearMap(reinterpret_cast<void*>(mapAddr));
    std::int64_t cnt = *reinterpret_cast<std::int64_t*>(countAddr);
    float cntF = (cnt < 0)
                     ? (static_cast<float>((cnt & 1LL) | (static_cast<std::uint64_t>(cnt) >> 1)) * 2.0f)
                     : static_cast<float>(static_cast<std::int32_t>(cnt));
    float target = (cntF / *reinterpret_cast<const float*>(loadAddr)) + 0.5f;
    std::uint64_t hi = 0;
    if (target >= 9.223372e18f) {
        target -= 9.223372e18f;
        if (target < 9.223372e18f) {
            hi = 0x8000000000000000ULL;
        }
    }
    rehashMap(reinterpret_cast<void*>(mapAddr), hi + static_cast<std::uint32_t>(static_cast<std::int32_t>(target)));
}

} // namespace

// 0x14098E4F0 (1931B) - XmlParseFrameAttributes
std::int64_t XmlParseFrameAttributes(std::uintptr_t frame, std::uintptr_t ctx) {
    auto getAttr = reinterpret_cast<const char* (*)(std::uintptr_t, const char*)>(0x1409825D0ULL);
    auto parseParent = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, const char*)>(0x140987520ULL);
    auto parseDrawLayer = reinterpret_cast<std::uint32_t (*)(const char*)>(0x140981DB0ULL);
    auto parseStrata = reinterpret_cast<std::uint32_t (*)(const char*)>(0x140981F70ULL);
    auto parseFloat = reinterpret_cast<double (*)(const char*)>(0x14020D730ULL);
    auto parseChildren = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(0x140990010ULL);
    auto finalizeNode = reinterpret_cast<std::int64_t (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t)>(0x14098C480ULL);
    auto crtStrtol = reinterpret_cast<long (*)(const char*, char**, int)>(0x140528928ULL);

    w101uk_at<std::uint32_t>(frame, 144) |= 0x40U;

    const char* parentStr = getAttr(w101uk_at<std::uintptr_t>(frame, 120), "parent");
    if (parentStr && *parentStr) {
        w101uk_at<std::uint32_t>(frame, 304) |= 0x4000000U;
        parseParent(frame, ctx, frame + 320, parentStr);
    }

    w101uk_at<std::int32_t>(frame, 316) = -1;
    const char* idStr = getAttr(w101uk_at<std::uintptr_t>(frame, 120), "id");
    if (idStr) {
        int base = (idStr[0] == '0' && ((idStr[1] - 'X') & 0xDF) == 0) ? 16 : 10;
        w101uk_at<std::int32_t>(frame, 316) = static_cast<std::int32_t>(crtStrtol(idStr, nullptr, base));
        w101uk_at<std::uint32_t>(frame, 304) |= 0x8000000U;
    }

    const char* drawLayer = getAttr(w101uk_at<std::uintptr_t>(frame, 120), "drawLayer");
    if (drawLayer && *drawLayer && parseDrawLayer(drawLayer) != 0) {
        w101uk_at<std::uint32_t>(frame, 304) |= 0x10000000U;
    }

    w101uk_parse_bool_attr(frame, "toplevel", 304, 0x400U, 11);
    w101uk_parse_bool_attr(frame, "useParentLevel", 304, 0x20000000U, 30);
    w101uk_parse_bool_attr(frame, "movable", 304, 0x1000U, 13);
    w101uk_parse_bool_attr(frame, "resizable", 304, 0x4000U, 15);

    const char* strata = getAttr(w101uk_at<std::uintptr_t>(frame, 120), "frameStrata");
    if (strata && parseStrata(strata) != 0) {
        w101uk_at<std::uint32_t>(frame, 304) |= 0x10000U;
    }

    const char* levelStr = getAttr(w101uk_at<std::uintptr_t>(frame, 120), "frameLevel");
    if (levelStr) {
        w101uk_at<std::uint32_t>(frame, 304) |= 1U;
        int base = (levelStr[0] == '0' && ((levelStr[1] - 'X') & 0xDF) == 0) ? 16 : 10;
        w101uk_at<std::int16_t>(frame, 344) = static_cast<std::int16_t>(crtStrtol(levelStr, nullptr, base));
    }

    w101uk_parse_bool_attr(frame, "fixedFrameStrata", 308, 0x8000U, 16);
    w101uk_parse_bool_attr(frame, "fixedFrameLevel", 308, 0x20000U, 18);
    w101uk_parse_bool_attr(frame, "enableMouse", 304, 0x20000U, 18);
    w101uk_parse_bool_attr(frame, "enableMouseClicks", 304, 0x80000U, 20);
    w101uk_parse_bool_attr(frame, "enableMouseMotion", 304, 0x200000U, 22);
    w101uk_parse_bool_attr(frame, "enableKeyboard", 304, 0x800000U, 24);
    w101uk_parse_bool_attr(frame, "clampedToScreen", 304, 2U, 2);
    w101uk_parse_bool_attr(frame, "protected", 304, 8U, 4);
    w101uk_parse_bool_attr(frame, "jumpNavigateEnabled", 304, 0x20U, 6);
    w101uk_parse_bool_attr(frame, "jumpNavigateStart", 304, 0x80U, 8);

    const char* depthStr = getAttr(w101uk_at<std::uintptr_t>(frame, 120), "depth");
    if (depthStr) {
        w101uk_at<std::uint32_t>(frame, 304) |= 0x200U;
        double d = parseFloat(depthStr);
        w101uk_at<float>(frame, 340) = static_cast<float>(d);
    }

    const char* dontSave = getAttr(w101uk_at<std::uintptr_t>(frame, 120), "dontSavePosition");
    if (dontSave && *dontSave) {
        auto parseBool = reinterpret_cast<std::uint8_t (*)(const char*)>(0x140981BC0ULL);
        w101uk_at<std::uint32_t>(frame, 304) |= 0x80000000U;
        std::uint32_t b = parseBool(dontSave);
        w101uk_at<std::uint32_t>(frame, 308) &= ~1U;
        w101uk_at<std::uint32_t>(frame, 308) |= b;
    }

    w101uk_parse_bool_attr(frame, "propagateKeyboardInput", 308, 2U, 2);
    w101uk_parse_bool_attr(frame, "ignoreParentAlpha", 308, 8U, 4);
    w101uk_parse_bool_attr(frame, "ignoreParentScale", 308, 0x2000U, 14);
    w101uk_parse_bool_attr(frame, "flattenRenderLayers", 308, 0x20U, 6);
    w101uk_parse_bool_attr(frame, "clipChildren", 308, 0x80U, 8);
    w101uk_parse_bool_attr(frame, "hyperlinksEnabled", 308, 0x200U, 10);
    w101uk_parse_bool_attr(frame, "propagateHyperlinksToParent", 308, 0x800U, 12);
    w101uk_parse_bool_attr(frame, "frameBuffer", 308, 0x80000U, 20);

    w101uk_at<std::int32_t>(frame, 112) = w101uk_at<std::int32_t>(ctx, 8) - static_cast<std::int32_t>(frame);
    parseChildren(frame, ctx);
    return finalizeNode(frame, 0x140989970ULL, ctx);
}

// 0x14175E790 (1938B) - TransmogShutdownAndClearState
std::int64_t TransmogShutdownAndClearState() {
    auto unregListener = reinterpret_cast<void (*)(void*, void*)>(0x141677710ULL);
    auto clearCache = reinterpret_cast<void (*)(void*)>(0x1417532A0ULL);
    auto removeDb2Cb = reinterpret_cast<void (*)(void*, std::uintptr_t)>(0x1408634E0ULL);
    auto clearFilters = reinterpret_cast<void (*)()>(0x141754C70ULL);
    auto clearTable = reinterpret_cast<std::int64_t (*)(void*)>(0x140270D80ULL);

    std::uint64_t evtSpec[5]{1ULL, 0, 0, 0, 0};
    unregListener(reinterpret_cast<void*>(0x142BBA2B0ULL), evtSpec);
    *reinterpret_cast<std::uint64_t*>(0x142BBA2B8ULL) = 0;
    clearCache(reinterpret_cast<void*>(0x142BBA2C8ULL));

    static const std::uintptr_t kZeroGlobals[] = {
        0x142F30950ULL, 0x142F30918ULL, 0x142F30710ULL, 0x142F301D0ULL, 0x142F2FD28ULL,
        0x142F30368ULL, 0x142F302A0ULL, 0x142F30308ULL, 0x142F2FBE0ULL, 0x142F312A8ULL,
        0x142F312E0ULL, 0x142F312B8ULL, 0x142F312D0ULL, 0x142F31300ULL, 0x142F311C0ULL,
    };
    for (std::size_t i = 0; i < sizeof(kZeroGlobals) / sizeof(kZeroGlobals[0]); ++i) {
        *reinterpret_cast<std::uint64_t*>(kZeroGlobals[i]) = 0;
    }

    removeDb2Cb(reinterpret_cast<void*>(0x142CEDAF0ULL), 0x14174EC0BULL + 5ULL);
    removeDb2Cb(reinterpret_cast<void*>(0x142CF31D0ULL), 0x14175BF10ULL);

    *reinterpret_cast<std::uint32_t*>(0x1431B09ECULL) = 0;
    *reinterpret_cast<std::uint32_t*>(0x1431B09F0ULL) = 0;

    w101uk_drain_tslist(0x142BBA3B8ULL, 0x142C33AF0ULL);
    w101uk_drain_tslist(0x142BBA3D0ULL, 0x142C33AF0ULL);
    w101uk_clear_and_rehash_umap(0x142BBA3F0ULL, 0x142BBA400ULL, 0x142BBA408ULL);
    w101uk_drain_tslist(0x142BBA3E8ULL, 0x142C33A90ULL);
    w101uk_drain_tslist(0x142BBA420ULL, 0x142C33AF0ULL);
    w101uk_drain_tslist(0x142BBA438ULL, 0x142C33AF0ULL);
    w101uk_drain_tslist(0x142BBA450ULL, 0x142C33A90ULL);
    w101uk_clear_and_rehash_umap(0x142BBA458ULL, 0x142BBA468ULL, 0x142BBA470ULL);
    w101uk_drain_tslist(0x142BBA488ULL, 0x142C33A90ULL);

    clearFilters();
    std::int64_t res = clearTable(reinterpret_cast<void*>(0x142BBA148ULL));

    std::uint32_t bucketCount = *reinterpret_cast<std::uint32_t*>(0x142BBA168ULL);
    auto* tableObj = reinterpret_cast<std::uintptr_t*>(0x142BBA140ULL);
    for (std::uint32_t i = 0; i < bucketCount; ++i) {
        while (true) {
            std::uintptr_t buckets = *reinterpret_cast<std::uintptr_t*>(0x142BBA170ULL);
            res = static_cast<std::int64_t>(buckets);
            std::uintptr_t head = *reinterpret_cast<std::uintptr_t*>(buckets + 24ULL * i + 16);
            if ((head & 1ULL) != 0 || head == 0) {
                break;
            }
            auto removeEntry = reinterpret_cast<void (*)(void*)>(*reinterpret_cast<std::uintptr_t*>(*tableObj));
            removeEntry(tableObj);
            bucketCount = *reinterpret_cast<std::uint32_t*>(0x142BBA168ULL);
        }
    }
    *reinterpret_cast<std::uint32_t*>(0x142BBA160ULL) = 0;
    return res;
}

} // namespace wow
