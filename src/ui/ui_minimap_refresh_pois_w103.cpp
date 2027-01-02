#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <malloc.h>

// 0x14185C360 (1086B) - MinimapFrame_RefreshPois
void __fastcall MinimapFrame_RefreshPois(std::int32_t minimapCtx) {
    using GetCountFn = std::int32_t(__fastcall*)();
    using InitIterFn = void(__fastcall*)(void*, void**);
    using GetEndFn = void(__fastcall*)(void*, void**);
    using GetWorldFn = std::uint8_t*(__fastcall*)();
    using HashFn = std::uint32_t(__fastcall*)();
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint32_t, const char*, std::uint64_t);
    using GetFallbackFn = std::uint8_t*(__fastcall*)();
    using DbGetFn = std::uint64_t(__fastcall*)(const void*, std::uint32_t, std::uint32_t, std::uint8_t*);
    using DbU32Fn = std::uint32_t(__fastcall*)(std::uint64_t);
    using DbFltFn = float(__fastcall*)(std::uint64_t);
    using IsHiddenFn = std::uint8_t(__fastcall*)(const void*, void*);
    using UpdatePoiFn = void(__fastcall*)(std::uint64_t, const void*, std::uint8_t, std::uint8_t);
    using QueryPoiFn = void(__fastcall*)(std::int32_t, std::uint64_t, std::uint8_t*, std::uint8_t*, void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\MinimapFrame.cpp";

    struct PoiEntry {
        std::uint64_t node;
        float dist;
        std::uint32_t pad;
    };

    std::int32_t cap = reinterpret_cast<GetCountFn>(0x1418808A0ULL)();
    auto* showList = static_cast<PoiEntry*>(_alloca(static_cast<std::size_t>(cap) * sizeof(PoiEntry)));
    auto* hideList = static_cast<PoiEntry*>(_alloca(static_cast<std::size_t>(cap) * sizeof(PoiEntry)));
    std::uint32_t showCount = 0u;
    std::uint32_t hideCount = 0u;

    struct BucketIter {
        std::uint64_t* cur;
        std::uint64_t* bucket;
        std::uint64_t* end;
    } it{};
    void* endMarker = nullptr;
    std::uint8_t stateBuf[8]{};
    reinterpret_cast<InitIterFn>(0x141881ED0ULL)(stateBuf, reinterpret_cast<void**>(&it));
    reinterpret_cast<GetEndFn>(0x141882010ULL)(stateBuf, &endMarker);

    auto dbGet = reinterpret_cast<DbGetFn>(0x1408644B0ULL);
    auto dbFlags = reinterpret_cast<DbU32Fn>(0x14184EB10ULL);
    auto dbMinZ = reinterpret_cast<DbFltFn>(0x14184EF10ULL);
    auto dbMaxZ = reinterpret_cast<DbFltFn>(0x14184ED00ULL);

    std::uint64_t* cur = it.cur;
    while (cur != endMarker) {
        std::uint64_t poi = cur[3] ? cur[3] : cur[4];
        PoiEntry entry{ poi, 0.0f, 0u };

        std::uint8_t* world = reinterpret_cast<GetWorldFn>(0x141BA16D0ULL)();
        std::uint8_t wGuid[16]{};
        std::memcpy(wGuid, world + 152, 16);
        std::uint32_t h = reinterpret_cast<HashFn>(0x14020B5A0ULL)();
        std::uint8_t* obj = reinterpret_cast<GetObjFn>(0x141485300ULL)(wGuid, h & 0xFFu, kSrcPath, 468ULL);
        float playerZ = 0.0f;
        if (obj) {
            std::uint64_t mover = *reinterpret_cast<const std::uint64_t*>(obj + 48);
            std::uint64_t* const* mVtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
            float pos[3]{};
            reinterpret_cast<void(__fastcall*)(std::uint64_t, float*)>(mVtbl[1])(mover, pos);
            playerZ = pos[2];
        } else {
            std::uint8_t* fb = reinterpret_cast<GetFallbackFn>(0x14194B840ULL)();
            playerZ = *reinterpret_cast<const float*>(fb + 56);
        }

        std::uint8_t dummy = 0u;
        std::uint64_t rec = dbGet(reinterpret_cast<const void*>(0x142CE8990ULL), *reinterpret_cast<const std::uint32_t*>(poi + 48), 0u, &dummy);
        bool forceHide = true;
        bool dedup = false;
        if (rec) {
            std::uint64_t body = rec + 4;
            std::uint32_t flags = dbFlags(body);
            if ((flags & 0x200u) == 0u) {
                dedup = (flags & 0x20u) != 0u;
                std::uint32_t posKey[2]{
                    *reinterpret_cast<const std::uint32_t*>(poi + 64),
                    *reinterpret_cast<const std::uint32_t*>(poi + 68)
                };
                if (reinterpret_cast<IsHiddenFn>(0x1409AE840ULL)(posKey, &entry.dist) == 0u) {
                    float zBase = ((flags & 0x10u) != 0u) ? 0.0f : *reinterpret_cast<const float*>(poi + 72);
                    float minZ = dbMinZ(body);
                    float maxZ = dbMaxZ(body);
                    bool outMin = (std::fabs(minZ) > 1.1920929e-7f && playerZ < minZ + zBase);
                    bool outMax = (std::fabs(maxZ) > 1.1920929e-7f && playerZ > maxZ + zBase);
                    forceHide = outMin || outMax;
                }
            }
        }

        if (forceHide) {
            hideList[hideCount++] = entry;
        } else {
            bool pushed = false;
            if (dedup) {
                for (std::uint32_t k = 0; k < showCount; ++k) {
                    std::uint64_t prev = showList[k].node;
                    if (*reinterpret_cast<const std::uint32_t*>(prev + 48) == *reinterpret_cast<const std::uint32_t*>(poi + 48)) {
                        bool curPri = (*reinterpret_cast<const std::uint8_t*>(poi + 88) & 4u) != 0u;
                        bool prevPri = (*reinterpret_cast<const std::uint8_t*>(prev + 88) & 4u) != 0u;
                        if ((!curPri && prevPri) || (curPri == prevPri && entry.dist < showList[k].dist)) {
                            hideList[hideCount++] = showList[k];
                            showList[k] = entry;
                        } else {
                            hideList[hideCount++] = entry;
                        }
                        pushed = true;
                    }
                }
            }
            if (!pushed) {
                showList[showCount++] = entry;
            }
        }

        cur = reinterpret_cast<std::uint64_t*>(cur[0]);
        while (!cur && it.bucket + 1 < it.end) {
            ++it.bucket;
            cur = reinterpret_cast<std::uint64_t*>(*it.bucket);
        }
    }

    auto updatePoi = reinterpret_cast<UpdatePoiFn>(0x141881C50ULL);
    for (std::uint32_t i = 0; i < hideCount; ++i) {
        float zero[3]{};
        updatePoi(hideList[i].node, zero, 0u, 0u);
    }
    for (std::uint32_t i = 0; i < showCount; ++i) {
        std::uint8_t visible = 0u, extra = 0u;
        float pos[3]{};
        reinterpret_cast<QueryPoiFn>(0x14185B8C0ULL)(minimapCtx, showList[i].node, &visible, &extra, pos);
        if (visible) {
            updatePoi(showList[i].node, pos, 1u, extra);
        } else {
            float zero[3]{};
            updatePoi(showList[i].node, zero, 0u, 0u);
        }
    }
}
