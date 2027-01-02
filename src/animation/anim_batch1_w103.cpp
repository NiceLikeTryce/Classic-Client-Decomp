#include "wow/animation.h"

#include <cstdint>
#include <cstring>

// 0x14133E0B0 (446B) - Effect_AttachSpellVisual
std::uint64_t __fastcall Effect_AttachSpellVisual(
    std::uint8_t* self, std::int32_t spellId, std::int32_t visualId,
    const std::uint8_t* pos, const std::int32_t* extra, const std::uint8_t* targetGuid,
    float durationSec, std::uint8_t persist) {
    using GetFlagFn = std::uint8_t(__fastcall*)();
    using ResolveMaskFn = std::uint8_t*(__fastcall*)(const void*, std::uint32_t, const char*, std::int32_t);
    using CheckKindFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t);
    using IsLoopFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using SetDurFn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using CreateVisFn = std::uint64_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using BindFn = void(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using EnableFn = std::uint64_t(__fastcall*)(std::uint8_t*, std::uint8_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";

    std::uint32_t mask = reinterpret_cast<GetFlagFn>(0x1404759D0ULL)();
    std::uint8_t* target = reinterpret_cast<ResolveMaskFn>(0x141485300ULL)(targetGuid, mask, kSrcPath, 2313);
    if (!target) {
        return 0ULL;
    }

    std::uint8_t kind = reinterpret_cast<GetFlagFn>(0x1413EA990ULL)();
    bool match = reinterpret_cast<CheckKindFn>(0x1412978A0ULL)(target, kind) != 0u;
    std::uint32_t durMs = (durationSec > 0.0f) ? static_cast<std::uint32_t>(static_cast<std::int32_t>(durationSec * 1000.0f)) : 0xFFFFFFFFu;
    auto isLoop = reinterpret_cast<IsLoopFn>(0x141314830ULL);
    auto setDur = reinterpret_cast<SetDurFn>(0x1413118A0ULL);

    if (match) {
        *reinterpret_cast<std::uint32_t*>(self + 104) &= ~8u;
        std::uint64_t vis = *reinterpret_cast<const std::uint64_t*>(target + 472);
        if (vis) {
            if (!isLoop(vis)) {
                *reinterpret_cast<std::uint32_t*>(self + 104) |= 8u;
            }
            setDur(vis, durMs);
        }
    }

    *reinterpret_cast<std::uint32_t*>(self + 104) &= ~4u;
    std::uint64_t ownVis = reinterpret_cast<CreateVisFn>(0x141348300ULL)(self, target);
    if (ownVis) {
        if (!isLoop(ownVis)) {
            *reinterpret_cast<std::uint32_t*>(self + 104) |= 4u;
        }
        setDur(ownVis, durMs);
    }

    *reinterpret_cast<std::int32_t*>(self + 56) = spellId;
    *reinterpret_cast<std::int32_t*>(self + 60) = visualId;
    std::memcpy(self + 24, pos, 16);
    *reinterpret_cast<std::int32_t*>(self + 112) = *extra;
    *reinterpret_cast<std::uint32_t*>(self + 356) = 0u;
    std::memcpy(self + 8, targetGuid, 16);
    std::memcpy(self + 40, targetGuid, 16);
    std::uint32_t f = *reinterpret_cast<const std::uint32_t*>(self + 100);
    if (persist) {
        f |= 0x100000u;
    }
    *reinterpret_cast<std::uint32_t*>(self + 108) |= 0x100u;
    *reinterpret_cast<std::uint32_t*>(self + 100) = f | 4u;
    reinterpret_cast<BindFn>(0x141346AA0ULL)(self, target);
    return reinterpret_cast<EnableFn>(0x14024F0A0ULL)(self + 440, 1u);
}

// 0x141173B70 (438B) - M2Model_ResetAndAddBatches
std::uint64_t __fastcall M2Model_ResetAndAddBatches(
    std::uint8_t* model, std::uint8_t mode, std::uint64_t ctx, const std::uint64_t* items, std::int32_t count) {
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using GetSeqFn = std::uint32_t(__fastcall*)();
    using AddItemFn = std::uint64_t(__fastcall*)(std::uint8_t*, std::uint64_t, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Model.h";
    auto freeFn = reinterpret_cast<FreeFn>(0x14020BD90ULL);

    *reinterpret_cast<std::uint64_t*>(model + 104) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(model + 112) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(model + 136) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(model + 144) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(model + 168) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(model + 176) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(model + 200) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(model + 208) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(model + 232) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(model + 240) = 0ULL;

    std::uint64_t start1 = *reinterpret_cast<const std::uint64_t*>(model + 264);
    std::uint64_t end1 = start1 + *reinterpret_cast<const std::uint64_t*>(model + 272);
    std::uint64_t map1 = *reinterpret_cast<const std::uint64_t*>(model + 248);
    std::uint64_t mask1 = *reinterpret_cast<const std::uint64_t*>(model + 256) - 1ULL;
    for (std::uint64_t i = start1; i != end1; ++i) {
        std::uint64_t bucket = *reinterpret_cast<const std::uint64_t*>(map1 + 8ULL * (mask1 & (i >> 3)));
        std::uint64_t ptr = *reinterpret_cast<const std::uint64_t*>(bucket + 16ULL * (i & 7ULL));
        if (ptr) {
            freeFn(ptr, kSrcPath, 1048ULL);
        }
    }
    *reinterpret_cast<std::uint64_t*>(model + 264) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(model + 272) = 0ULL;

    std::uint64_t start2 = *reinterpret_cast<const std::uint64_t*>(model + 296);
    std::uint64_t end2 = start2 + *reinterpret_cast<const std::uint64_t*>(model + 304);
    std::uint64_t map2 = *reinterpret_cast<const std::uint64_t*>(model + 280);
    std::uint64_t mask2 = *reinterpret_cast<const std::uint64_t*>(model + 288) - 1ULL;
    for (std::uint64_t i = start2; i != end2; ++i) {
        std::uint64_t bucket = *reinterpret_cast<const std::uint64_t*>(map2 + 8ULL * (mask2 & (i >> 3)));
        std::uint64_t ptr = *reinterpret_cast<const std::uint64_t*>(bucket + 8ULL * (i & 7ULL));
        if (ptr) {
            freeFn(ptr, kSrcPath, 1048ULL);
        }
    }
    *reinterpret_cast<std::uint64_t*>(model + 296) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(model + 304) = 0ULL;

    model[25] = mode;
    std::uint64_t res = reinterpret_cast<GetSeqFn>(0x1403E40F0ULL)();
    *reinterpret_cast<std::uint32_t*>(model) = static_cast<std::uint32_t>(res);
    auto addItem = reinterpret_cast<AddItemFn>(0x141173D30ULL);
    for (std::int32_t i = 0; i < count; ++i) {
        res = addItem(model, items[i], ctx);
    }
    return res;
}

// 0x14117A850 (417B) - M2Skeleton_AllocateBoneBuffers
std::int32_t __fastcall M2Skeleton_AllocateBoneBuffers(std::uint8_t* skel, const std::uint8_t* header) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using InitBoneFn = void(__fastcall*)(std::uint64_t, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SkeletonShared.cpp";

    std::uint8_t* oldHdr = *reinterpret_cast<std::uint8_t**>(skel + 424);
    std::uint32_t layerCount = *reinterpret_cast<const std::uint32_t*>(skel + 512);
    std::uint64_t layerBytes = layerCount ? (32ULL * layerCount) : 0ULL;
    std::uint32_t weightBytes = layerCount ? (2u * layerCount * (**reinterpret_cast<const std::uint16_t* const*>(oldHdr + 16))) : 0u;
    std::uint32_t idBytes = 4u * (*reinterpret_cast<const std::uint16_t*>(*reinterpret_cast<const std::uint64_t*>(oldHdr + 8) + 8ULL));
    std::uint32_t total = idBytes + weightBytes + static_cast<std::uint32_t>(layerBytes) + 32u;

    if (total) {
        std::uint32_t hash = 0x811C9DC5u;
        for (const char* p = kSrcPath; *p; ++p) {
            hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
        }
        std::uint8_t* buf = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(total, 18, kSrcPath, hash, 1960, 8);
        *reinterpret_cast<std::uint8_t**>(skel + 472) = buf;
        std::memcpy(buf, header, 32);
        *reinterpret_cast<std::uint8_t**>(skel + 424) = buf;
        std::uint8_t* cur = buf + 32;

        if (idBytes) {
            *reinterpret_cast<std::uint8_t**>(skel + 480) = cur;
            std::uint16_t boneCount = *reinterpret_cast<const std::uint16_t*>(*reinterpret_cast<const std::uint64_t*>(buf + 8) + 8ULL);
            for (std::uint32_t i = 0; i < boneCount; ++i) {
                reinterpret_cast<std::uint32_t*>(cur)[i] = 0u;
            }
            cur += idBytes;
        }
        if (layerBytes) {
            std::uint64_t weights = reinterpret_cast<std::uint64_t>(cur) + layerBytes;
            *reinterpret_cast<std::uint8_t**>(skel + 520) = cur;
            std::uint32_t curLayer = 0u;
            auto initBone = reinterpret_cast<InitBoneFn>(0x1411225D0ULL);
            while (curLayer < *reinterpret_cast<const std::uint32_t*>(skel + 512)) {
                initBone(reinterpret_cast<std::uint64_t>(cur) + 32ULL * curLayer, weights);
                ++curLayer;
                weights += 2ULL * (**reinterpret_cast<const std::uint16_t* const*>(*reinterpret_cast<const std::uint64_t*>(skel + 424) + 16ULL));
            }
        }
    }
    return 1;
}

// 0x1413BBA80 (410B) - ActorScene_SpawnFromUnit
std::uint64_t __fastcall ActorScene_SpawnFromUnit(
    std::uint8_t* scene, const std::uint8_t* desc, void* unitGuid, std::uint8_t flag) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using InitChoicesFn = void(__fastcall*)(void*);
    using ResetChoicesFn = void(__fastcall*)(void*);
    using ApplyUnitFn = void(__fastcall*)(void*, std::uint8_t*, std::uint8_t, void*);
    using SpawnFn = std::uint64_t(__fastcall*)(std::uint8_t*, void*);
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ActorScene.cpp";

    std::uint8_t* unit = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(unitGuid, 16ULL, kSrcPath, 1404);
    if (!unit) {
        return 0ULL;
    }

    std::uint8_t descCopy[240]{};
    std::memcpy(descCopy, desc, 240);

    std::uint8_t choices[232]{};
    reinterpret_cast<InitChoicesFn>(0x1405F64F0ULL)(choices);
    *reinterpret_cast<std::int32_t*>(choices + 216) = -1;
    *reinterpret_cast<std::int64_t*>(choices + 224) = 1672LL;
    reinterpret_cast<ResetChoicesFn>(0x1405FBBF0ULL)(choices);

    reinterpret_cast<ApplyUnitFn>(0x141415A10ULL)(descCopy, unit, flag, choices);
    std::uint64_t actor = reinterpret_cast<SpawnFn>(0x1413BC530ULL)(scene, descCopy);
    if (*reinterpret_cast<const std::int64_t*>(choices + 56) >= 0) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(*reinterpret_cast<const std::uint64_t*>(choices + 40), 0ULL, 0xFFFFFFFAULL);
    }
    return actor;
}
