#include "wow/animation.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

// 0x141417370 (1030B) - Actor_AttachRelative
int Anim_Actor_AttachRelative(std::uint64_t self, const void* relDesc) {
    using VoidFn = void(__fastcall*)();
    using FreePoolFn = void(__fastcall*)(std::uint64_t, std::uint64_t, int, int);
    using AllocPoolFn = std::uint64_t(__fastcall*)(std::uint64_t, int, const char*, int, int);
    using GetMapIdFn = std::uint8_t(__fastcall*)();
    using LookupFn = std::uint64_t(__fastcall*)(const void*, std::uint32_t, const char*, std::uint64_t);
    using GetModelFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using BoolFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using GetAttachMatFn = void(__fastcall*)(std::uint64_t, __m128*, std::uint64_t, std::uint32_t, std::uint8_t, std::uint8_t, std::uint64_t);
    using BoneMatFn = void(__fastcall*)(std::uint64_t, int, int, void*, void*, void*, void*);
    using InvertMatFn = const float*(__fastcall*)(const void*, void*);
    using NormMatFn = void(__fastcall*)(std::uint64_t);
    using RefreshFn = int(__fastcall*)(std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Actor.cpp";
    auto mulMat = [](const __m128* a, const __m128* b, __m128* out) {
        for (int r = 0; r < 4; ++r) {
            __m128 x = _mm_shuffle_ps(a[r], a[r], 0x00);
            __m128 y = _mm_shuffle_ps(a[r], a[r], 0x55);
            __m128 z = _mm_shuffle_ps(a[r], a[r], 0xAA);
            __m128 w = _mm_shuffle_ps(a[r], a[r], 0xFF);
            out[r] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(x, b[0]), _mm_mul_ps(y, b[1])),
                                _mm_add_ps(_mm_mul_ps(z, b[2]), _mm_mul_ps(w, b[3])));
        }
    };

    std::uint64_t oldRel = *reinterpret_cast<const std::uint64_t*>(self + 312);
    if (oldRel) {
        if (std::memcmp(reinterpret_cast<const void*>(oldRel), relDesc, 0x58) == 0) return 0;
        __m128 selfMat[4]{};
        __m128 relMat[4]{};
        std::memcpy(selfMat, reinterpret_cast<const void*>(self + 112), 64);
        std::memcpy(relMat, reinterpret_cast<const void*>(oldRel + 156), 64);
        __m128 res[4]{};
        mulMat(selfMat, relMat, res);
        std::memcpy(reinterpret_cast<void*>(self + 112), res, 64);
        reinterpret_cast<VoidFn>(0x141595AE0ULL)();
        reinterpret_cast<FreePoolFn>(0x142362B20ULL)(0x142FA5F70ULL, oldRel, 0, 0);
        *reinterpret_cast<std::uint64_t*>(self + 312) = 0;
    }

    auto fLookup = reinterpret_cast<LookupFn>(0x141484700ULL);
    std::uint32_t mapId = reinterpret_cast<GetMapIdFn>(0x1413E9D90ULL)();
    if (!fLookup(relDesc, mapId, kSrc, 3272)) return 0;

    std::uint64_t rel = reinterpret_cast<AllocPoolFn>(0x142362A20ULL)(0x142FA5F70ULL, 0, reinterpret_cast<const char*>(0x142C2ABB8ULL), -2, 1);
    std::memset(reinterpret_cast<void*>(rel), 0, 228);
    *reinterpret_cast<std::uint32_t*>(rel + 16) = 0xFFFFu;
    const int idOffs[] = {20, 40, 60, 80, 92, 112, 132, 152, 156, 176, 196, 216};
    for (int off : idOffs) *reinterpret_cast<float*>(rel + off) = 1.0f;
    std::memcpy(reinterpret_cast<void*>(rel), relDesc, 88);
    *reinterpret_cast<std::uint8_t*>(rel + 88) = 1;
    *reinterpret_cast<std::uint64_t*>(self + 312) = rel;

    std::uint64_t target = fLookup(reinterpret_cast<const void*>(rel), reinterpret_cast<GetMapIdFn>(0x1413E9D90ULL)(), kSrc, 3162);
    if (!target) return 0;
    std::uint64_t model = reinterpret_cast<GetModelFn>(0x141295540ULL)(target);
    if (!model) return 0;
    if (!reinterpret_cast<BoolFn>(0x141A568E0ULL)(model)) return 0;
    if (!reinterpret_cast<BoolFn>(0x141A569B0ULL)(model)) return 0;

    *reinterpret_cast<std::uint8_t*>(rel + 88) = 0;
    __m128 attachMat[4]{};
    const std::uint8_t hasBone = *reinterpret_cast<const std::uint8_t*>(rel + 19);
    reinterpret_cast<GetAttachMatFn>(0x141410090ULL)(
        self, attachMat, rel,
        *reinterpret_cast<const std::uint8_t*>(rel + 17),
        *reinterpret_cast<const std::uint8_t*>(rel + 18),
        *reinterpret_cast<const std::uint8_t*>(rel + 16),
        hasBone ? (rel + 20) : 0ULL);

    __m128 outMat[4]{attachMat[0], attachMat[1], attachMat[2], attachMat[3]};
    if (hasBone) {
        __m128 selfMat[4]{};
        std::memcpy(selfMat, reinterpret_cast<const void*>(self + 112), 64);
        std::uint64_t parent = *reinterpret_cast<const std::uint64_t*>(self + 304);
        if (parent) {
            int bone = *reinterpret_cast<const int*>(parent + 36);
            if (bone) {
                std::uint8_t d1[16]{}, d2[4]{}, d3[4]{};
                reinterpret_cast<BoneMatFn>(0x14140F980ULL)(self, bone - 1, 0, selfMat, d1, d2, d3);
            }
        }
        __m128 invSelf[4]{}, tmp[4]{}, invTmp[4]{};
        reinterpret_cast<InvertMatFn>(0x1415946C0ULL)(selfMat, invSelf);
        mulMat(attachMat, invSelf, tmp);
        reinterpret_cast<InvertMatFn>(0x1415946C0ULL)(tmp, invTmp);
        mulMat(invTmp, attachMat, outMat);
    }

    std::memcpy(reinterpret_cast<void*>(rel + 92), outMat, 64);
    reinterpret_cast<NormMatFn>(0x14140DFD0ULL)(rel + 92);
    const float radius = std::fmax(*reinterpret_cast<const float*>(rel + 84), 0.0f);
    *reinterpret_cast<float*>(rel + 220) = radius;
    *reinterpret_cast<float*>(rel + 224) = radius;
    return reinterpret_cast<RefreshFn>(0x14141A110ULL)(self);
}

// 0x141474E50 (767B) - ScriptActor_PlayAnimKit
std::uint64_t* Anim_ScriptActor_PlayAnimKit(std::uint64_t self, float* params) {
    using GetMapIdFn = std::uint8_t(__fastcall*)();
    using LookupFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint64_t);
    using StopKitFn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using EvictFn = void(__fastcall*)(std::uint64_t, int);
    using CreateKitFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint32_t, void*);
    using GetStateFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using SetModeFn = void(__fastcall*)(std::uint64_t, int, std::uint32_t);
    using DestroyKitFn = void(__fastcall*)(std::uint64_t);
    using AllocPoolFn = std::uint64_t*(__fastcall*)(std::uint64_t, int, const char*, int, int);
    using InitHandleFn = void(__fastcall*)(std::uint64_t*);
    using SetCbFn = void(__fastcall*)(std::uint64_t, std::uint64_t, void*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ScriptActor.cpp";
    std::uint32_t mapId = reinterpret_cast<GetMapIdFn>(0x1413E9D90ULL)();
    std::uint64_t obj = reinterpret_cast<LookupFn>(0x141484700ULL)(self + 16, mapId, kSrc, 1111);
    if (!obj) return nullptr;

    std::uint64_t model = *reinterpret_cast<const std::uint64_t*>(obj + 440);
    auto* uParams = reinterpret_cast<std::uint32_t*>(params);
    reinterpret_cast<StopKitFn>(0x141479E10ULL)(self, uParams[0]);

    const int linkOff = *reinterpret_cast<const int*>(self + 48);
    const std::uint32_t maxKits = *reinterpret_cast<const std::uint32_t*>(0x142BAB4ACULL);
    std::uint16_t count = *reinterpret_cast<const std::uint16_t*>(self + 40);
    if (count >= maxKits) {
        count = 0;
        std::uint64_t node = *reinterpret_cast<const std::uint64_t*>(self + 64);
        while ((node & 1u) == 0u && node) {
            ++count;
            node = *reinterpret_cast<const std::uint64_t*>(node + linkOff + 8);
        }
        *reinterpret_cast<std::uint16_t*>(self + 40) = count;
    }
    if (count >= maxKits) {
        std::uint64_t node = *reinterpret_cast<const std::uint64_t*>(self + 64);
        if ((node & 1u) == 0u && node) {
            reinterpret_cast<EvictFn>(0x141479F00ULL)(node, 1);
            count = static_cast<std::uint16_t>(*reinterpret_cast<const std::uint16_t*>(self + 40) - 1);
        }
    }
    *reinterpret_cast<std::uint16_t*>(self + 40) = static_cast<std::uint16_t>(count + 1);

    std::uint32_t p2 = uParams[2];
    if (p2 >= 0x688u) { params[2] = std::nanf(""); p2 = 0xFFFFFFFFu; }
    std::uint32_t p3 = uParams[3];
    if (p3 > *reinterpret_cast<const std::uint32_t*>(0x142CFEEB8ULL)) { params[3] = std::nanf(""); p3 = 0xFFFFFFFFu; }
    std::uint32_t p4 = uParams[4];
    if (p4 > 0xFFu) { uParams[4] = 255u; p4 = 255u; }
    int p5 = static_cast<int>(uParams[5]);
    if (p5 < 0) p5 = 0;
    uParams[5] = static_cast<std::uint32_t>(p5);
    float speed = params[6] >= 0.0f ? std::fmin(params[6], 1.0f) : 0.0f;
    std::uint8_t mode = reinterpret_cast<const std::uint8_t*>(params)[28];
    if (mode >= 6u) mode = 0;
    std::uint32_t p9 = uParams[9];
    if (p9 >= 4u) p9 = 0;

    struct KitDesc {
        std::uint32_t a, b;
        int c;
        float speed;
        std::uint8_t pad0, mode;
        std::uint16_t flags;
        std::uint64_t zero;
        std::uint8_t pad1;
    } desc{};
    desc.a = p3; desc.b = p4; desc.c = p5; desc.speed = speed; desc.mode = mode;
    desc.flags = reinterpret_cast<const std::uint16_t*>(params)[16];

    std::uint64_t kit = reinterpret_cast<CreateKitFn>(0x141315F70ULL)(model, uParams[0], p2, &desc);
    if (!kit) return nullptr;
    if (!reinterpret_cast<GetStateFn>(0x141313C50ULL)(kit) && p9) {
        reinterpret_cast<SetModeFn>(0x14131A2C0ULL)(kit, 0, p9);
    }
    if (reinterpret_cast<GetStateFn>(0x141313C50ULL)(kit)) {
        reinterpret_cast<DestroyKitFn>(0x141317C30ULL)(kit);
        return nullptr;
    }

    auto fAlloc = reinterpret_cast<AllocPoolFn>(0x142362A20ULL);
    std::uint64_t* handle = fAlloc(0x142FADC38ULL, 0, reinterpret_cast<const char*>(0x142C2B080ULL), -2, 1);
    reinterpret_cast<InitHandleFn>(0x141436630ULL)(handle);
    handle[0] = 0x1427D45D8ULL;
    std::uint64_t* entry = fAlloc(0x142FADC10ULL, 0, reinterpret_cast<const char*>(0x142C2B0B0ULL), -2, 1);
    entry[0] = 0; entry[1] = 0; entry[2] = kit; entry[3] = reinterpret_cast<std::uint64_t>(handle);
    handle[2] = reinterpret_cast<std::uint64_t>(entry);

    auto* link = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(entry) + linkOff);
    auto* head = reinterpret_cast<std::uint64_t*>(self + 56);
    std::uint64_t oldFirst = *head;
    link[0] = oldFirst;
    link[1] = *reinterpret_cast<const std::uint64_t*>(oldFirst + 8);
    *reinterpret_cast<std::uint64_t*>(oldFirst + 8) = reinterpret_cast<std::uint64_t>(entry);
    *head = reinterpret_cast<std::uint64_t>(link);

    std::uint64_t cbCtx[2]{reinterpret_cast<std::uint64_t>(entry), 0};
    reinterpret_cast<SetCbFn>(0x14131A4E0ULL)(kit, 0x141479EE0ULL, cbCtx);
    return handle;
}

} // namespace wow
