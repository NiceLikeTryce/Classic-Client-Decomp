#include "wow/animation.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

// 0x1413964F0 (387B) - TextEffectMgr_SpawnOnObject
std::uint32_t __fastcall TextEffectMgr_SpawnOnObject(
    std::int32_t typeId, std::int32_t argA, std::int32_t argB, const std::uint8_t* guid) {
    using GetFlagFn = std::uint8_t(__fastcall*)(std::int32_t);
    using ResolveMaskFn = std::uint8_t*(__fastcall*)(const void*, std::uint32_t, const char*, std::int32_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t);
    using CtorFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::int32_t, std::int32_t, std::int32_t, const void*);
    using GetDispFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using GetAlphaFn = float(__fastcall*)(std::uint64_t);
    using InsertFn = void(__fastcall*)(void*, void*, void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\TextEffectManager.cpp";

    std::uint32_t mask = reinterpret_cast<GetFlagFn>(0x14020B5A0ULL)(typeId);
    std::uint8_t* obj = reinterpret_cast<ResolveMaskFn>(0x141485300ULL)(guid, mask, kSrcPath, 146);
    if (!obj) {
        return 0u;
    }

    std::uint8_t* mem = reinterpret_cast<AllocFn>(0x14020AC30ULL)(592ULL);
    std::uint8_t guidCopy[16]{};
    std::memcpy(guidCopy, guid, 16);
    std::uint8_t* fx = mem ? reinterpret_cast<CtorFn>(0x141396490ULL)(mem, typeId, argA, argB, guidCopy) : nullptr;

    void* mover = *reinterpret_cast<void**>(obj + 48);
    std::uint64_t* const* mVtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
    std::uint8_t mat[64]{};
    reinterpret_cast<void(__fastcall*)(void*, void*)>(mVtbl[9])(mover, mat);
    std::memcpy(fx + 424, mat, 64);
    std::memset(fx + 552, 0, 12);

    std::uint64_t disp = reinterpret_cast<GetDispFn>(0x141296140ULL)(obj);
    std::uint8_t alpha = 255u;
    if (disp) {
        float a = reinterpret_cast<GetAlphaFn>(0x141A56640ULL)(disp);
        std::int32_t ai = static_cast<std::int32_t>(a * 255.0f);
        alpha = (static_cast<std::uint32_t>(ai) > 255u) ? static_cast<std::uint8_t>(~(ai >> 31)) : static_cast<std::uint8_t>(ai);
    }
    fx[589] = alpha;

    auto* gNextId = reinterpret_cast<std::uint32_t*>(0x142F9DDA0ULL);
    struct MapEntry { std::uint32_t id; std::uint32_t pad; std::uint8_t* fx; };
    MapEntry entry{ ++(*gNextId), 0u, fx };
    std::uint8_t iterBuf[16]{};
    reinterpret_cast<InsertFn>(0x141396260ULL)(reinterpret_cast<void*>(0x142BAB0E8ULL), iterBuf, &entry);
    return *gNextId;
}

// 0x1408F7730 (383B) - CAnimatableObject_LinkChild
std::uint64_t __fastcall CAnimatableObject_LinkChild(std::uint8_t* self, std::uint8_t* child) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Frame\\CAnimatableObject.cpp";
    auto hashSrc = [&]() {
        std::uint32_t h = 0x811C9DC5u;
        for (const char* p = kSrcPath; *p; ++p) {
            h = 16777619u * (h ^ static_cast<std::uint8_t>(*p));
        }
        return h;
    };

    auto alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
    auto** holder = *reinterpret_cast<std::uint8_t***>(self + 8);
    if (!holder) {
        holder = reinterpret_cast<std::uint8_t**>(alloc(16ULL, 31, kSrcPath, hashSrc(), 45, 0));
        holder[0] = nullptr;
        holder[1] = nullptr;
        *reinterpret_cast<std::uint8_t***>(self + 8) = holder;
    }
    if (!holder[0]) {
        std::uint8_t* list = alloc(24ULL, 31, kSrcPath, hashSrc(), 49, 0);
        *reinterpret_cast<std::int32_t*>(list) = 40;
        *reinterpret_cast<std::uint64_t*>(list + 8) = reinterpret_cast<std::uint64_t>(list + 8);
        *reinterpret_cast<std::uint64_t*>(list + 16) = reinterpret_cast<std::uint64_t>(list + 8) | 1ULL;
        holder[0] = list;
    }

    std::uint8_t* list = holder[0];
    std::int32_t off = *reinterpret_cast<const std::int32_t*>(list);
    auto* link = child ? reinterpret_cast<std::uint64_t*>(child + off) : reinterpret_cast<std::uint64_t*>(list + 8);
    if (link[0]) {
        std::uint64_t prev = link[1];
        auto* prevSlot = ((prev & 1ULL) || !prev)
            ? reinterpret_cast<std::uint64_t*>(prev & ~1ULL)
            : reinterpret_cast<std::uint64_t*>(prev + static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link)) - *reinterpret_cast<const std::int32_t*>(link[0] + 8));
        *prevSlot = link[0];
        *reinterpret_cast<std::uint64_t*>(link[0] + 8) = link[1];
        link[0] = 0ULL;
        link[1] = 0ULL;
    }

    auto* head = *reinterpret_cast<std::uint64_t**>(list + 8);
    link[0] = reinterpret_cast<std::uint64_t>(head);
    std::uint64_t oldPrev = head[1];
    link[1] = oldPrev;
    head[1] = reinterpret_cast<std::uint64_t>(child);
    *reinterpret_cast<std::uint64_t**>(list + 8) = link;
    return oldPrev;
}

// 0x1413405F0 (383B) - Effect_ClearActiveSlot
std::int32_t __fastcall Effect_ClearActiveSlot(std::uint8_t* self) {
    using GetFlagFn = std::uint8_t(__fastcall*)();
    using ResolveMaskFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, const char*, std::int32_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetAnimRecFn = const std::uint8_t*(__fastcall*)(std::int32_t*, std::uint32_t);
    using ReleaseSlotFn = std::int32_t(__fastcall*)(void*, std::uint64_t, std::uint64_t, std::uint64_t);
    using ClearDispFn = void(__fastcall*)(std::uint8_t*);
    using UpdateSlotFn = std::int32_t(__fastcall*)(std::uint8_t*, std::uint32_t, std::uint64_t*);
    using SetAnimFn = void(__fastcall*)(std::uint8_t*, std::uint32_t);
    using NotifyFn = std::int32_t(__fastcall*)(void*, std::uint64_t);
    using ReleaseDbFn = std::int32_t(__fastcall*)(void*, std::uint32_t, std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";

    std::uint32_t flags = *reinterpret_cast<const std::uint32_t*>(self + 100);
    std::int32_t res = static_cast<std::int32_t>(flags);
    if ((flags & 0x40000u) == 0u) {
        return res;
    }

    std::uint8_t prevSlot = self[156];
    self[156] = 29u;
    *reinterpret_cast<std::uint32_t*>(self + 100) = flags & ~0x40000u;

    if (static_cast<std::int8_t>(prevSlot) < 29) {
        std::uint32_t mask = reinterpret_cast<GetFlagFn>(0x1413EA990ULL)();
        std::uint8_t* obj = reinterpret_cast<ResolveMaskFn>(0x141485300ULL)(self + 8, mask, kSrcPath, 3190);
        if (obj) {
            std::int32_t animBuf[2]{};
            const std::uint8_t* rec = reinterpret_cast<GetAnimRecFn>(0x1405E0960ULL)(animBuf, prevSlot);
            std::uint32_t animId = rec[4] ? *reinterpret_cast<const std::uint32_t*>(rec) : 129u;
            std::uint64_t slotPtr = *reinterpret_cast<const std::uint64_t*>(self + 136);
            if (slotPtr) {
                std::uint8_t* unit = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(self + 8, 16ULL, kSrcPath, 3196);
                std::uint64_t saved = *reinterpret_cast<const std::uint64_t*>(slotPtr + 4);
                reinterpret_cast<ReleaseSlotFn>(0x142363720ULL)(reinterpret_cast<void*>(0x142F92190ULL), slotPtr, 0ULL, 0ULL);
                *reinterpret_cast<std::uint64_t*>(self + 136) = 0ULL;
                reinterpret_cast<ClearDispFn>(0x1413F67D0ULL)(obj);
                res = reinterpret_cast<UpdateSlotFn>(0x14125A338ULL)(unit, animId, &saved);
            } else if (animId <= 0x12u) {
                reinterpret_cast<SetAnimFn>(0x1413F0970ULL)(obj, animId);
                res = reinterpret_cast<NotifyFn>(0x1415F36C0ULL)(self + 8, 3ULL);
            }
        }
    }

    std::uint64_t slotPtr = *reinterpret_cast<const std::uint64_t*>(self + 136);
    if (slotPtr) {
        res = reinterpret_cast<ReleaseSlotFn>(0x142363720ULL)(reinterpret_cast<void*>(0x142F92190ULL), slotPtr, 0ULL, 0ULL);
        *reinterpret_cast<std::uint64_t*>(self + 136) = 0ULL;
    }

    std::uint32_t dbId = *reinterpret_cast<const std::uint32_t*>(self + 144);
    if (dbId) {
        res = reinterpret_cast<ReleaseDbFn>(0x1408632D0ULL)(reinterpret_cast<void*>(0x142CD47F0ULL), dbId, self);
        *reinterpret_cast<std::uint32_t*>(self + 144) = 0u;
    }
    return res;
}

// 0x141386950 (382B) - ObjectEffect_TransformPoint
float* __fastcall ObjectEffect_TransformPoint(
    std::uint8_t* self, float* outPos, std::uint32_t attachId, const float* localPt) {
    using GetFlagFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using ResolveMaskFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, const char*, std::int32_t);
    using CheckFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using HasAttachFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetMatFn = void(__fastcall*)(std::uint64_t, void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ObjectEffect.cpp";

    std::uint32_t mask = reinterpret_cast<GetFlagFn>(0x14020B5A0ULL)(self);
    std::uint8_t* obj = reinterpret_cast<ResolveMaskFn>(0x141485300ULL)(self + 24, mask, kSrcPath, 609);
    if (!obj) {
        outPos[0] = 0.0f;
        outPos[1] = 0.0f;
        outPos[2] = 0.0f;
        return outPos;
    }

    std::uint64_t* const* oVtbl = *reinterpret_cast<std::uint64_t* const* const*>(obj);
    std::uint64_t model = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint8_t*)>(oVtbl[3])(obj);
    alignas(16) float mat[16]{};
    std::memcpy(mat, reinterpret_cast<const void*>(0x1425E82E0ULL), 32);
    std::memcpy(mat + 8, reinterpret_cast<const void*>(0x1425E8310ULL), 16);
    std::memcpy(mat + 12, reinterpret_cast<const void*>(0x1425E8320ULL), 16);

    if (model && reinterpret_cast<CheckFn>(0x141A574E0ULL)(model) && reinterpret_cast<CheckFn>(0x141A575B0ULL)(model)) {
        if (reinterpret_cast<HasAttachFn>(0x141A571D0ULL)(model, attachId)) {
            reinterpret_cast<void(__fastcall*)(std::uint64_t)>(0x141A566D0ULL)(model);
        } else {
            reinterpret_cast<GetMatFn>(0x141A57120ULL)(model, mat);
        }
    } else {
        void* mover = *reinterpret_cast<void**>(obj + 48);
        std::uint64_t* const* mVtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
        reinterpret_cast<void(__fastcall*)(void*, void*)>(mVtbl[9])(mover, mat);
    }

    __m128 r0 = _mm_loadu_ps(mat);
    __m128 r1 = _mm_loadu_ps(mat + 4);
    __m128 r2 = _mm_loadu_ps(mat + 8);
    __m128 r3 = _mm_loadu_ps(mat + 12);
    __m128 res = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(localPt[1]), r1), _mm_mul_ps(_mm_set1_ps(localPt[0]), r0)),
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(localPt[2]), r2), r3));
    _mm_store_ss(outPos, res);
    outPos[1] = _mm_shuffle_ps(res, res, 85).m128_f32[0];
    outPos[2] = _mm_shuffle_ps(res, res, 170).m128_f32[0];
    return outPos;
}

// 0x14112AE10 (365B) - M2Shared_OnSkinProfileLoaded
std::uint64_t __fastcall M2Shared_OnSkinProfileLoaded(std::uint64_t* node, std::uint64_t data, std::uint32_t size) {
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using ParseSkinFn = std::int32_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t);
    using InitSkinFn = std::int32_t(__fastcall*)(std::uint8_t*, std::uint32_t);
    using FinalizeFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using LogCtxFn = void(__fastcall*)(const char*, std::int32_t);
    using GetNameFn = const char*(__fastcall*)(std::uint8_t*);
    using LogMsgFn = std::uint64_t(__fastcall*)(const char*, const char*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shared.cpp";

    std::uint8_t* inst = reinterpret_cast<std::uint8_t*>(node[3]);
    std::uint32_t lod = *reinterpret_cast<const std::uint32_t*>(node + 4);
    node[2] = 0ULL;
    if (node[0]) {
        std::uint64_t prev = node[1];
        auto* prevSlot = ((prev & 1ULL) || !prev)
            ? reinterpret_cast<std::uint64_t*>(prev & ~1ULL)
            : reinterpret_cast<std::uint64_t*>(prev + static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(node)) - *reinterpret_cast<const std::int32_t*>(node[0] + 8));
        *prevSlot = node[0];
        *reinterpret_cast<std::uint64_t*>(node[0] + 8) = node[1];
        node[0] = 0ULL;
        node[1] = 0ULL;
    }
    reinterpret_cast<FreeFn>(0x14020BD90ULL)(node, ".?AV?$TSList@UCM2SkinProfileLoad@@V?$TSGetLink@UCM2SkinProfileLoad@@@@$07@@", 0xFFFFFFFEULL);

    *reinterpret_cast<std::uint64_t*>(inst + 72ULL * lod + 616) = data;
    if (!reinterpret_cast<ParseSkinFn>(0x14112A620ULL)(data, size, *reinterpret_cast<const std::uint64_t*>(inst + 472), data)) {
        reinterpret_cast<LogCtxFn>(0x141137D20ULL)(kSrcPath, 1962);
        const char* name = (inst[16] & 1u) ? reinterpret_cast<GetNameFn>(0x1401FFFB0ULL)(inst + 76) : "Model not loaded";
        *reinterpret_cast<std::uint32_t*>(inst + 16) |= 0x40u;
        return reinterpret_cast<LogMsgFn>(0x141137C70ULL)("Corrupt skin profile data: %s", name);
    }
    if (!reinterpret_cast<InitSkinFn>(0x141128B60ULL)(inst, lod)) {
        reinterpret_cast<LogCtxFn>(0x141137D20ULL)(kSrcPath, 1969);
        const char* name = (inst[16] & 1u) ? reinterpret_cast<GetNameFn>(0x1401FFFB0ULL)(inst + 76) : "Model not loaded";
        *reinterpret_cast<std::uint32_t*>(inst + 16) |= 0x40u;
        return reinterpret_cast<LogMsgFn>(0x141137C70ULL)("Failed to initialize model skin profile: %s", name);
    }
    inst[21] |= static_cast<std::uint8_t>(1u << lod);
    std::uint64_t pending = *reinterpret_cast<const std::uint64_t*>(inst + 448);
    if (((pending & 1ULL) || !pending) && (inst[16] & 1u) != 0u) {
        return reinterpret_cast<FinalizeFn>(0x1411261B0ULL)(inst);
    }
    return pending;
}

// 0x141385ED0 (351B) - ObjectEffect_InitById
bool __fastcall ObjectEffect_InitById(std::uint8_t* self, std::int32_t effectId, const std::uint8_t* guid) {
    using AllocFn = std::uint64_t(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using FreeFn = void(__fastcall*)(std::uint64_t);
    using ApplyFn = void(__fastcall*)(std::uint8_t*, std::uint32_t, std::uint8_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ObjectEffect.cpp";
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    std::uint64_t buf = reinterpret_cast<AllocFn>(0x14020AFF0ULL)(110ULL, 3, kSrcPath, hash, 524, 8);
    if (self[20] && self[21]) {
        reinterpret_cast<FreeFn>(0x14020B000ULL)(*reinterpret_cast<const std::uint64_t*>(self + 8));
    }
    *reinterpret_cast<std::uint64_t*>(self + 8) = buf;
    *reinterpret_cast<std::uint32_t*>(self + 16) = 880u;
    *reinterpret_cast<std::uint16_t*>(self + 20) = 257u;
    *reinterpret_cast<std::int32_t*>(self) = effectId;

    std::uint64_t table = *reinterpret_cast<const std::uint64_t*>(0x142BAAEC8ULL);
    if (!table) {
        return false;
    }
    std::uint64_t mask = *reinterpret_cast<const std::uint64_t*>(0x142BAAEC0ULL) - 1ULL;
    std::uint64_t k = static_cast<std::uint64_t>(static_cast<std::int64_t>(effectId));
    k = 0xFF51AFD7ED558CCDULL * (k ^ (k >> 33));
    k = 0xC4CEB9FE1A85EC53ULL * (k ^ (k >> 33));
    k ^= (k >> 33);
    std::uint64_t bucketIdx = k & mask;

    auto** prev = reinterpret_cast<std::uint64_t**>(table + 8ULL * bucketIdx);
    auto* cur = *prev;
    while (cur) {
        if (*reinterpret_cast<const std::int32_t*>(cur + 1) == effectId) {
            break;
        }
        prev = reinterpret_cast<std::uint64_t**>(cur);
        cur = reinterpret_cast<std::uint64_t*>(*cur);
    }
    if (!*prev) {
        return false;
    }
    *reinterpret_cast<std::uint64_t*>(self + 40) = reinterpret_cast<std::uint64_t>(*prev) + 16ULL;
    std::memcpy(self + 24, guid, 16);
    auto apply = reinterpret_cast<ApplyFn>(0x1413861F0ULL);
    apply(self, 1u, 1u);
    apply(self, 38u, 1u);
    return true;
}
